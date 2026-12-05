<?php

declare(strict_types=1);

it('iterates the muxers and demuxers and finds them by name', function (): void {
    $muxers = 0;
    $demuxers = 0;
    $opaque = 0;
    while (av_muxer_iterate($opaque) !== null) {
        $muxers++;
    }
    $opaque = 0;
    while (av_demuxer_iterate($opaque) !== null) {
        $demuxers++;
    }
    $mp4 = av_guess_format(null, 'out.mp4', null);

    expect($muxers)->toBeGreaterThan(10)
        ->and($demuxers)->toBeGreaterThan(10)
        ->and(av_find_input_format('mov'))->toBeInstanceOf(AVInputFormat::class)
        ->and(av_find_input_format('no-such-format'))->toBeNull()
        ->and($mp4)->toBeInstanceOf(AVOutputFormat::class)
        ->and(av_guess_format('mp4', null, null))->toBe($mp4)
        ->and(av_guess_format('no-such-format', null, null))->toBeNull()
        ->and(av_guess_codec($mp4, null, 'out.mp4', null, AVMEDIA_TYPE_VIDEO))->toBe(avcodec_find_decoder_by_name('h264')->id())
        ->and(avformat_query_codec($mp4, avcodec_find_decoder_by_name('h264')->id(), 0))->toBe(1)
        ->and(av_match_ext('clip.MP4', 'mov,mp4'))->toBe(1)
        ->and(av_match_ext('clip.mkv', 'mov,mp4'))->toBe(0)
        ->and(avformat_version() >> 16)->toBeGreaterThanOrEqual(61)
        ->and(avformat_configuration())->toBeString()
        ->and(avformat_license())->not->toBe('')
        ->and(avformat_network_init())->toBe(0)
        ->and(avformat_network_deinit())->toBe(0);
});

it('numbers frame file names and names dispositions', function (): void {
    $name = null;

    expect(av_get_frame_filename($name, 64, 'frame-%03d.png', 7))->toBe(0)
        ->and($name)->toBe('frame-007.png')
        ->and(av_get_frame_filename2($name, 64, 'frame-%d.png', 12, 0))->toBe(0)
        ->and($name)->toBe('frame-12.png')
        ->and(av_get_frame_filename($name, 64, 'frame.png', 1))->toBeLessThan(0)
        ->and(av_filename_number_test('frame-%03d.png'))->toBe(1)
        ->and(av_filename_number_test('frame.png'))->toBe(0)
        ->and(av_disposition_to_string(av_disposition_from_string('default')))->toBe('default')
        ->and(av_disposition_from_string('no-such-disposition'))->toBeLessThan(0)
        ->and(av_disposition_to_string(0))->toBeNull();
});

it('remuxes the fixture to the null muxer, keeping the new streams with the context', function (): void {
    $input = openFixture();
    $output = null;

    expect(avformat_alloc_output_context2($output, null, 'null', null))->toBe(0)
        ->and($output)->toBeInstanceOf(AVFormatContext::class);

    $streams = [];
    foreach ($input->streams() as $source) {
        $stream = avformat_new_stream($output, null);
        avcodec_parameters_copy($stream->codecpar(), $source->codecpar());
        $streams[] = $stream;
    }
    $options = null;

    expect($output->nb_streams())->toBe(2)
        ->and($output->streams())->toBe($streams)
        ->and(avformat_match_stream_specifier($output, $streams[1], 'a'))->toBe(1)
        ->and(avformat_match_stream_specifier($output, $streams[0], 'a'))->toBe(0)
        ->and(avformat_init_output($output, $options))->toBeGreaterThanOrEqual(0)
        ->and(avformat_write_header($output, $options))->toBeGreaterThanOrEqual(0);

    $packet = av_packet_alloc();
    $written = 0;
    while (av_read_frame($input, $packet) >= 0) {
        $from = $input->streams()[$packet->stream_index()]->time_base();
        av_packet_rescale_ts($packet, $from, $streams[$packet->stream_index()]->time_base());
        $written += av_interleaved_write_frame($output, $packet) === 0 ? 1 : 0;
    }
    $dts = null;
    $wall = null;

    expect($written)->toBeGreaterThan(25)
        ->and(av_interleaved_write_frame($output, null))->toBe(0)
        ->and(av_write_frame($output, null))->toBeGreaterThanOrEqual(0)
        ->and(av_write_trailer($output))->toBe(0)
        ->and(av_get_output_timestamp($output, 0, $dts, $wall))->toBeLessThan(0);

    avformat_free_context($output);
    expect($streams[0]->pointer())->toBe(0)
        ->and($output->pointer())->toBe(0);

    av_packet_free($packet);
    avformat_close_input($input);
});

it('adds programs to a context and finds a stream\'s program', function (): void {
    $context = avformat_alloc_context();
    $stream = avformat_new_stream($context, null);
    $program = av_new_program($context, 7);

    av_program_add_stream_index($context, 7, $stream->index());

    expect($program)->toBeInstanceOf(AVProgram::class)
        ->and(av_new_program($context, 7))->toBe($program)
        ->and(av_find_program_from_stream($context, null, $stream->index()))->toBe($program)
        ->and(av_find_program_from_stream($context, $program, $stream->index()))->toBeNull()
        ->and(av_find_default_stream_index($context))->toBe(0)
        ->and(avformat_index_get_entries_count($stream))->toBe(0);

    avformat_free_context($context);
    expect($program->pointer())->toBe(0)
        ->and($stream->pointer())->toBe(0);
});

it('seeks, flushes, pauses and guesses the rates of an opened file', function (): void {
    $context = openFixture();
    $video = $context->streams()[0];

    expect(avformat_seek_file($context, -1, PHP_INT_MIN, 0, 0, 0))->toBeGreaterThanOrEqual(0)
        ->and(avformat_flush($context))->toBeGreaterThanOrEqual(0)
        ->and(av_read_pause($context))->toBeLessThan(0)
        ->and(av_read_play($context))->toBeLessThan(0)
        ->and(av_guess_frame_rate($context, $video, null))->toEqual(new AVRational(25, 1))
        ->and(av_guess_sample_aspect_ratio($context, $video, null))->toEqual(new AVRational(1, 1))
        ->and(avformat_queue_attached_pictures($context))->toBe(0)
        ->and(avformat_index_get_entries_count($video))->toBeGreaterThan(0);

    av_log_set_level(AV_LOG_QUIET);
    av_dump_format($context, 0, videoFixture(), 0);
    av_log_set_level(AV_LOG_INFO);

    avformat_close_input($context);
});
