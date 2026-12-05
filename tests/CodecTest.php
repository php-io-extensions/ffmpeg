<?php

declare(strict_types=1);

it('iterates the codecs and finds them by id and name', function (): void {
    $opaque = 0;
    $count = 0;
    while (($codec = av_codec_iterate($opaque)) !== null) {
        $count++;
    }
    $h264 = avcodec_find_decoder_by_name('h264');

    expect($count)->toBeGreaterThan(10)
        ->and($h264)->toBeInstanceOf(AVCodec::class)
        ->and(av_codec_is_decoder($h264))->toBe(1)
        ->and(av_codec_is_encoder($h264))->toBe(0)
        ->and(avcodec_find_decoder($h264->id()))->toBe($h264)
        ->and(avcodec_find_decoder_by_name('no-such-codec'))->toBeNull()
        ->and(avcodec_find_encoder_by_name('no-such-codec'))->toBeNull()
        ->and(av_get_profile_name($h264, 100))->toBe('High')
        ->and(av_get_profile_name($h264, -99))->toBeNull();

    $encoder = avcodec_find_encoder_by_name('rawvideo');
    expect($encoder)->toBeInstanceOf(AVCodec::class)
        ->and(av_codec_is_encoder($encoder))->toBe(1)
        ->and(avcodec_find_encoder($encoder->id()))->toBe($encoder);
});

it('reads a codec id\'s type, sizes, profiles and descriptor', function (): void {
    $h264 = avcodec_find_decoder_by_name('h264')->id();
    $s16 = av_get_pcm_codec(AV_SAMPLE_FMT_S16, 0);
    $descriptor = avcodec_descriptor_get($h264);

    expect(avcodec_get_type($h264))->toBe(AVMEDIA_TYPE_VIDEO)
        ->and(avcodec_get_type($s16))->toBe(AVMEDIA_TYPE_AUDIO)
        ->and(avcodec_get_name($s16))->toBe('pcm_s16le')
        ->and(av_get_bits_per_sample($s16))->toBe(16)
        ->and(av_get_exact_bits_per_sample($s16))->toBe(16)
        ->and(avcodec_profile_name($h264, 100))->toBe('High')
        ->and(avcodec_profile_name($h264, -99))->toBeNull()
        ->and($descriptor)->toBeInstanceOf(AVCodecDescriptor::class)
        ->and(avcodec_descriptor_get_by_name('h264'))->toBe($descriptor)
        ->and(avcodec_descriptor_get_by_name('no-such-codec'))->toBeNull()
        ->and(avcodec_descriptor_next(null))->toBeInstanceOf(AVCodecDescriptor::class);
});

it('allocates, copies and frees codec parameters, and fills them from an opened decoder', function (): void {
    $context = openFixture();
    [$decoder, $index] = openDecoder($context, AVMEDIA_TYPE_AUDIO);
    $parameters = avcodec_parameters_alloc();
    $copy = avcodec_parameters_alloc();

    expect($parameters)->toBeInstanceOf(AVCodecParameters::class)
        ->and(avcodec_parameters_from_context($parameters, $decoder))->toBe(0)
        ->and($parameters->sample_rate())->toBe(48000)
        ->and(avcodec_parameters_copy($copy, $context->streams()[$index]->codecpar()))->toBe(0)
        ->and($copy->sample_rate())->toBe(48000)
        ->and(av_get_audio_frame_duration2($copy, 0))->toBe(0)
        ->and(av_get_audio_frame_duration2($copy, 100))->toBe(1024)
        ->and(av_get_audio_frame_duration($decoder, 100))->toBe(1024)
        ->and(avcodec_is_open($decoder))->toBe(1);

    $held = $parameters;
    avcodec_parameters_free($parameters);
    expect($parameters)->toBeNull()
        ->and($held->pointer())->toBe(0);

    avcodec_parameters_free($copy);
    avcodec_free_context($decoder);
    avformat_close_input($context);
});

it('describes an opened decoder, aligns its dimensions and refuses encoding calls on it', function (): void {
    $context = openFixture();
    [$decoder] = openDecoder($context, AVMEDIA_TYPE_VIDEO);
    $text = null;
    $width = 63;
    $height = 47;
    $packet = av_packet_alloc();

    avcodec_string($text, 256, $decoder, 0);
    avcodec_align_dimensions($decoder, $width, $height);

    expect($text)->toStartWith('Video: h264')
        ->and($width)->toBeGreaterThanOrEqual(64)
        ->and($height)->toBeGreaterThanOrEqual(48)
        ->and(avcodec_send_frame($decoder, null))->toBe(AVERROR(22))
        ->and(avcodec_receive_packet($decoder, $packet))->toBe(AVERROR(22))
        ->and(avcodec_pix_fmt_to_codec_tag(AV_PIX_FMT_YUV420P))->toBe(0x30323449)
        ->and(avcodec_version() >> 16)->toBeGreaterThanOrEqual(61)
        ->and(avcodec_configuration())->toBeString()
        ->and(avcodec_license())->not->toBe('');

    av_packet_free($packet);
    avcodec_free_context($decoder);
    avformat_close_input($context);
});

it('grows padded memory through the address of a pointer', function (): void {
    // Four zeroed s16 samples are 8 bytes: a NULL pointer FFmpeg reads and replaces.
    $planes = null;
    $linesize = null;
    av_samples_alloc($planes, $linesize, 1, 4, AV_SAMPLE_FMT_S16, 1);
    av_samples_set_silence($planes, 0, 4, 1, AV_SAMPLE_FMT_S16);
    $slot = $planes[0];
    $size = 0;

    av_fast_padded_malloc($slot, $size, 100);
    expect($size)->toBeGreaterThanOrEqual(100);

    av_fast_padded_mallocz($slot, $size, 300);
    expect($size)->toBeGreaterThanOrEqual(300);

    av_freep($slot);
    av_free($slot);
});
