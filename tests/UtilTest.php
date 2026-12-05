<?php

declare(strict_types=1);

it('binds the error macro, error text and rationals', function (): void {
    $text = null;

    expect(AVERROR(11))->toBe(-11)
        ->and(av_strerror(AVERROR_EOF, $text, 64))->toBe(0)
        ->and($text)->toBe('End of file')
        ->and(av_strerror(AVERROR_EOF, $text, 4))->toBe(0)
        ->and($text)->toBe('End')
        ->and(av_q2d(new AVRational(1, 25)))->toBe(0.04)
        ->and(new AVRational())->toEqual(new AVRational(0, 0));
});

it('sets dictionary entries into a dictionary it makes, and frees it', function (): void {
    $options = null;

    expect(av_dict_set($options, 'threads', 'auto', 0))->toBeGreaterThanOrEqual(0)
        ->and($options)->toBeInstanceOf(AVDictionary::class)
        ->and(av_dict_set($options, 'refcounted_frames', '1', AV_DICT_DONT_OVERWRITE))->toBeGreaterThanOrEqual(0);

    $held = $options;
    av_dict_free($options);

    expect($options)->toBeNull()
        ->and($held->pointer())->toBe(0);
});

it('opens a decoder with the options of a dictionary and gets back the ones it did not take', function (): void {
    $context = openFixture();
    $codec = null;
    $index = av_find_best_stream($context, AVMEDIA_TYPE_VIDEO, -1, -1, $codec, 0);
    $decoder = avcodec_alloc_context3($codec);
    avcodec_parameters_to_context($decoder, $context->streams()[$index]->codecpar());
    $options = null;
    av_dict_set($options, 'threads', '2', 0);
    av_dict_set($options, 'not-an-option', '1', 0);

    expect(avcodec_open2($decoder, $codec, $options))->toBe(0)
        ->and($options)->toBeInstanceOf(AVDictionary::class);

    av_dict_free($options);
    avcodec_free_context($decoder);
    avformat_close_input($context);
});

it('names pixel and sample formats and reports sample sizes', function (): void {
    expect(av_get_pix_fmt_name(AV_PIX_FMT_RGBA))->toBe('rgba')
        ->and(av_get_pix_fmt_name(-1))->toBeNull()
        ->and(av_get_sample_fmt_name(AV_SAMPLE_FMT_FLTP))->toBe('fltp')
        ->and(av_get_bytes_per_sample(AV_SAMPLE_FMT_S16))->toBe(2)
        ->and(av_sample_fmt_is_planar(AV_SAMPLE_FMT_FLTP))->toBe(1)
        ->and(av_sample_fmt_is_planar(AV_SAMPLE_FMT_S16))->toBe(0);
});

it('fills a channel layout in place', function (): void {
    $layout = new AVChannelLayout();
    av_channel_layout_default($layout, 2);

    expect($layout->order)->toBe(AV_CHANNEL_ORDER_NATIVE)
        ->and($layout->nb_channels)->toBe(2)
        ->and($layout->u)->toBe(3);

    av_channel_layout_uninit($layout);
    expect($layout->nb_channels)->toBe(0);
});

it('allocates one plane per channel for a planar format and one for a packed format', function (): void {
    $planar = null;
    $packed = null;
    $linesize = null;

    expect(av_samples_alloc($planar, $linesize, 2, 1024, AV_SAMPLE_FMT_FLTP, 0))->toBeGreaterThan(0)
        ->and($planar)->toHaveCount(2)
        ->and($linesize)->toBe(4096)
        ->and(av_samples_alloc($packed, $linesize, 2, 1024, AV_SAMPLE_FMT_S16, 0))->toBeGreaterThan(0)
        ->and($packed)->toHaveCount(1);

    av_free($planar[0]);
    av_free($packed[0]);
});

it('keeps one object per native pointer and releases it on free', function (): void {
    $frame = av_frame_alloc();
    $copy = $frame;

    expect(AVFrame::fromPointer($frame->pointer()))->toBe($frame)
        ->and(AVFrame::fromPointer(0))->toBeNull()
        ->and($frame->data())->toHaveCount(8)
        ->and($frame->linesize())->toBe(array_fill(0, 8, 0));

    av_frame_free($frame);
    expect($frame)->toBeNull()
        ->and($copy->pointer())->toBe(0)
        ->and(fn () => $copy->width())->toThrow(ValueError::class, 'AVFrame has been released');
});

it('refuses a list element of the wrong type before the native call', function (): void {
    $scaler = sws_getContext(4, 4, AV_PIX_FMT_RGBA, 4, 4, AV_PIX_FMT_RGBA, SWS_POINT, null, null, null);

    expect(fn () => sws_scale($scaler, ['x'], [16], 0, 4, [0], [16]))->toThrow(TypeError::class, 'must be a list of int, string given at index 0')
        ->and(fn () => sws_getContext(4, 4, AV_PIX_FMT_RGBA, 4, 4, AV_PIX_FMT_RGBA, SWS_BICUBIC, null, null, ['a']))->toThrow(TypeError::class, 'must be a list of float');

    sws_freeContext($scaler);
});

it('parses, counts, copies and prints a dictionary', function (): void {
    $parsed = null;
    $copy = null;
    $text = null;

    expect(av_dict_parse_string($parsed, 'a=1:b=2', '=', ':', 0))->toBe(0)
        ->and(av_dict_count($parsed))->toBe(2)
        ->and(av_dict_count(null))->toBe(0)
        ->and(av_dict_set_int($parsed, 'c', 3, 0))->toBe(0)
        ->and(av_dict_copy($copy, $parsed, 0))->toBe(0)
        ->and($copy)->toBeInstanceOf(AVDictionary::class)->not->toBe($parsed)
        ->and(av_dict_get_string($copy, $text, ord('='), ord(';')))->toBe(0)
        ->and($text)->toBe('a=1;b=2;c=3')
        ->and(av_dict_get_string(null, $text, ord('='), ord(';')))->toBe(0)
        ->and($text)->toBe('');

    av_dict_free($parsed);
    av_dict_free($copy);
});

it('makes, compares, reduces and inverts rationals', function (): void {
    $num = null;
    $den = null;

    expect(av_make_q(2, 4))->toEqual(new AVRational(2, 4))
        ->and(av_cmp_q(av_make_q(1, 2), av_make_q(2, 4)))->toBe(0)
        ->and(av_cmp_q(av_make_q(1, 3), av_make_q(1, 2)))->toBe(-1)
        ->and(av_reduce($num, $den, 30, 60, 100))->toBe(1)
        ->and([$num, $den])->toBe([1, 2])
        ->and(av_inv_q(av_make_q(1, 25)))->toEqual(new AVRational(25, 1))
        ->and(av_nearer_q(av_make_q(1, 3), av_make_q(1, 2), av_make_q(1, 4)))->toBe(-1)
        ->and(av_q2intfloat(av_make_q(1, 2)))->toBe(0x3F000000)
        ->and(av_gcd_q(av_make_q(1, 2), av_make_q(1, 3), 100, av_make_q(1, 1)))->toEqual(new AVRational(1, 6))
        ->and(av_get_time_base_q())->toEqual(new AVRational(1, AV_TIME_BASE));
});

it('converts between sample formats and sizes sample buffers', function (): void {
    $text = null;
    $linesize = null;

    expect(av_get_sample_fmt('fltp'))->toBe(AV_SAMPLE_FMT_FLTP)
        ->and(av_get_sample_fmt('no-such-format'))->toBe(AV_SAMPLE_FMT_NONE)
        ->and(av_get_alt_sample_fmt(AV_SAMPLE_FMT_S16, 1))->toBe(AV_SAMPLE_FMT_S16P)
        ->and(av_get_packed_sample_fmt(AV_SAMPLE_FMT_FLTP))->toBe(AV_SAMPLE_FMT_FLT)
        ->and(av_get_planar_sample_fmt(AV_SAMPLE_FMT_S16))->toBe(AV_SAMPLE_FMT_S16P)
        ->and(av_get_sample_fmt_string($text, 64, AV_SAMPLE_FMT_S16))->toStartWith('s16')
        ->and($text)->toStartWith('s16')
        ->and(av_samples_get_buffer_size($linesize, 2, 1024, AV_SAMPLE_FMT_S16, 1))->toBe(4096)
        ->and($linesize)->toBe(4096);
});

it('silences and copies samples between planes it is given by address', function (): void {
    $source = null;
    $target = null;
    $linesize = null;
    av_samples_alloc($source, $linesize, 2, 256, AV_SAMPLE_FMT_FLTP, 0);
    av_samples_alloc($target, $linesize, 2, 256, AV_SAMPLE_FMT_FLTP, 0);

    expect(av_samples_set_silence($source, 0, 256, 2, AV_SAMPLE_FMT_FLTP))->toBe(0)
        ->and(av_samples_copy($target, $source, 0, 0, 256, 2, AV_SAMPLE_FMT_FLTP))->toBe(0)
        ->and(fn () => av_samples_copy(['x'], $source, 0, 0, 256, 2, AV_SAMPLE_FMT_FLTP))->toThrow(TypeError::class, 'must be a list of int');

    av_free($source[0]);
    av_free($target[0]);
});

it('describes pixel formats and color properties', function (): void {
    $yuv = av_pix_fmt_desc_get(AV_PIX_FMT_YUV420P);
    $h = null;
    $v = null;
    $x = null;
    $y = null;
    $text = null;
    $loss = 0;

    expect($yuv)->toBeInstanceOf(AVPixFmtDescriptor::class)
        ->and(av_pix_fmt_desc_get(AV_PIX_FMT_YUV420P))->toBe($yuv)
        ->and(av_pix_fmt_desc_get_id($yuv))->toBe(AV_PIX_FMT_YUV420P)
        ->and(av_get_bits_per_pixel($yuv))->toBe(12)
        ->and(av_get_padded_bits_per_pixel($yuv))->toBe(12)
        ->and(av_pix_fmt_desc_next(null))->toBeInstanceOf(AVPixFmtDescriptor::class)
        ->and(av_pix_fmt_get_chroma_sub_sample(AV_PIX_FMT_YUV420P, $h, $v))->toBe(0)
        ->and([$h, $v])->toBe([1, 1])
        ->and(av_pix_fmt_count_planes(AV_PIX_FMT_YUV420P))->toBe(3)
        ->and(av_get_pix_fmt('rgba'))->toBe(AV_PIX_FMT_RGBA)
        ->and(av_get_pix_fmt_string($text, 64, AV_PIX_FMT_RGBA))->toStartWith('rgba')
        ->and(av_pix_fmt_swap_endianness(AV_PIX_FMT_RGB48LE))->toBe(AV_PIX_FMT_RGB48BE)
        ->and(av_get_pix_fmt_loss(AV_PIX_FMT_GRAY8, AV_PIX_FMT_RGBA, 1) & FF_LOSS_ALPHA)->toBe(FF_LOSS_ALPHA)
        ->and(av_find_best_pix_fmt_of_2(AV_PIX_FMT_GRAY8, AV_PIX_FMT_RGBA, AV_PIX_FMT_RGBA, 1, $loss))->toBe(AV_PIX_FMT_RGBA)
        ->and($loss)->toBe(0)
        ->and(av_color_range_name(AVCOL_RANGE_JPEG))->toBe('pc')
        ->and(av_color_range_from_name('tv'))->toBe(AVCOL_RANGE_MPEG)
        ->and(av_color_primaries_name(AVCOL_PRI_BT709))->toBe('bt709')
        ->and(av_color_primaries_from_name('bt709'))->toBe(AVCOL_PRI_BT709)
        ->and(av_color_transfer_name(AVCOL_TRC_BT709))->toBe('bt709')
        ->and(av_color_transfer_from_name('bt709'))->toBe(AVCOL_TRC_BT709)
        ->and(av_color_space_name(AVCOL_SPC_BT709))->toBe('bt709')
        ->and(av_color_space_from_name('bt709'))->toBe(AVCOL_SPC_BT709)
        ->and(av_color_range_from_name('no-such-range'))->toBeLessThan(0)
        ->and(av_chroma_location_name(AVCHROMA_LOC_LEFT))->toBe('left')
        ->and(av_chroma_location_from_name('center'))->toBe(AVCHROMA_LOC_CENTER)
        ->and(av_chroma_location_enum_to_pos($x, $y, AVCHROMA_LOC_CENTER))->toBe(0)
        ->and(av_chroma_location_pos_to_enum($x, $y))->toBe(AVCHROMA_LOC_CENTER);
});

it('builds, describes and queries channel layouts', function (): void {
    $layout = new AVChannelLayout();
    $copy = new AVChannelLayout();
    $name = null;
    $opaque = 0;

    expect(av_channel_layout_from_string($layout, 'stereo'))->toBe(0)
        ->and(av_channel_layout_describe($layout, $name, 64))->toBeGreaterThan(0)
        ->and($name)->toBe('stereo')
        ->and(av_channel_layout_check($layout))->toBe(1)
        ->and(av_channel_layout_channel_from_index($layout, 1))->toBe(AV_CHAN_FRONT_RIGHT)
        ->and(av_channel_layout_index_from_channel($layout, AV_CHAN_FRONT_LEFT))->toBe(0)
        ->and(av_channel_layout_index_from_string($layout, 'FR'))->toBe(1)
        ->and(av_channel_layout_channel_from_string($layout, 'FL'))->toBe(AV_CHAN_FRONT_LEFT)
        ->and(av_channel_layout_subset($layout, AV_CH_FRONT_LEFT | AV_CH_FRONT_LEFT_OF_CENTER))->toBe(AV_CH_FRONT_LEFT)
        ->and(av_channel_layout_copy($copy, $layout))->toBe(0)
        ->and(av_channel_layout_compare($copy, $layout))->toBe(0)
        ->and(av_channel_layout_ambisonic_order($layout))->toBeLessThan(0)
        ->and(av_channel_layout_from_mask($copy, AV_CH_LAYOUT_STEREO))->toBe(0)
        ->and(av_channel_layout_compare($copy, $layout))->toBe(0)
        ->and(av_channel_name($name, 16, AV_CHAN_FRONT_LEFT))->toBeGreaterThan(0)
        ->and($name)->toBe('FL')
        ->and(av_channel_description($name, 64, AV_CHAN_FRONT_LEFT))->toBeGreaterThan(0)
        ->and($name)->toBe('front left')
        ->and(av_channel_from_string('FR'))->toBe(AV_CHAN_FRONT_RIGHT)
        ->and(av_channel_layout_standard($opaque))->toBeInstanceOf(AVChannelLayout::class)
        ->and($opaque)->not->toBe(0);

    expect(av_channel_layout_custom_init($copy, 2))->toBe(0)
        ->and($copy->order)->toBe(AV_CHANNEL_ORDER_CUSTOM)
        ->and($copy->u)->not->toBe(0)
        ->and(av_channel_layout_retype($copy, AV_CHANNEL_ORDER_NATIVE, AV_CHANNEL_LAYOUT_RETYPE_FLAG_LOSSLESS))->toBeLessThan(0)
        ->and(av_channel_layout_retype($copy, AV_CHANNEL_ORDER_NATIVE, AV_CHANNEL_LAYOUT_RETYPE_FLAG_CANONICAL))->toBe(0)
        ->and($copy->order)->toBe(AV_CHANNEL_ORDER_UNSPEC)
        ->and($copy->nb_channels)->toBe(2);

    av_channel_layout_uninit($copy);
    av_channel_layout_uninit($layout);
    expect($copy->nb_channels)->toBe(0);
});

it('compares and rescales timestamps', function (): void {
    $last = AV_NOPTS_VALUE;
    $ms = av_make_q(1, 1000);
    $s = av_make_q(1, 1);

    expect(av_compare_ts(1, $s, 999, $ms))->toBe(1)
        ->and(av_compare_ts(1, $s, 1000, $ms))->toBe(0)
        ->and(av_compare_mod(1, 2, 16))->toBe(-1)
        ->and(av_rescale_delta($s, 1, $s, 1, $last, $ms))->toBe(1000)
        ->and($last)->not->toBe(AV_NOPTS_VALUE)
        ->and(av_add_stable($ms, 1000, $ms, 500))->toBe(1500)
        ->and(av_bessel_i0(0.0))->toBe(1.0);
});

it('reads the clock, the library\'s build and the log settings', function (): void {
    $level = av_log_get_level();
    $flags = av_log_get_flags();
    $fourcc = null;
    $error = null;

    av_log_set_level(AV_LOG_ERROR);
    av_log_set_flags(AV_LOG_SKIP_REPEATED);

    expect(av_log_get_level())->toBe(AV_LOG_ERROR)
        ->and(av_log_get_flags())->toBe(AV_LOG_SKIP_REPEATED)
        ->and(av_gettime())->toBeGreaterThan(0)
        ->and(av_gettime_relative())->toBeGreaterThan(0)
        ->and(av_gettime_relative_is_monotonic())->toBeIn([0, 1])
        ->and(av_usleep(1))->toBe(0)
        ->and(avutil_version() >> 16)->toBeGreaterThanOrEqual(59)
        ->and(av_version_info())->not->toBe('')
        ->and(avutil_configuration())->toBeString()
        ->and(avutil_license())->not->toBe('')
        ->and(av_get_media_type_string(AVMEDIA_TYPE_AUDIO))->toBe('audio')
        ->and(av_get_media_type_string(-5))->toBeNull()
        ->and(chr(av_get_picture_type_char(AV_PICTURE_TYPE_I)))->toBe('I')
        ->and(av_x_if_null(0, 7))->toBe(7)
        ->and(av_x_if_null(5, 7))->toBe(5)
        ->and(av_fourcc_make_string($fourcc, 0x34363248))->toBe('H264')
        ->and($fourcc)->toBe('H264')
        ->and(av_make_error_string($error, 64, AVERROR_EOF))->toBe('End of file')
        ->and($error)->toBe('End of file');

    av_log_set_level($level);
    av_log_set_flags($flags);
});

it('sizes and checks images', function (): void {
    expect(av_image_get_linesize(AV_PIX_FMT_RGBA, 64, 0))->toBe(256)
        ->and(av_image_get_buffer_size(AV_PIX_FMT_YUV420P, 64, 48, 1))->toBe(64 * 48 * 3 / 2)
        ->and(av_image_check_size(64, 48, 0, 0))->toBe(0)
        ->and(av_image_check_size(0, 48, AV_LOG_QUIET, 0))->toBeLessThan(0)
        ->and(av_image_check_size2(64, 48, 64 * 48, AV_PIX_FMT_RGBA, 0, 0))->toBe(0)
        ->and(av_image_check_size2(64, 48, 100, AV_PIX_FMT_RGBA, AV_LOG_QUIET, 0))->toBeLessThan(0)
        ->and(av_image_check_sar(64, 48, av_make_q(1, 1)))->toBe(0);
});

it('grows, duplicates and frees memory it is given by address', function (): void {
    $planes = null;
    $linesize = null;
    av_samples_alloc($planes, $linesize, 1, 16, AV_SAMPLE_FMT_S16, 1);
    $duplicate = av_memdup($planes[0], 32);
    $product = null;

    expect($duplicate)->not->toBe(0)
        ->and(av_size_mult(6, 7, $product))->toBe(0)
        ->and($product)->toBe(42)
        ->and(av_size_mult(PHP_INT_MAX, 4, $product))->toBeLessThan(0);

    $grown = av_realloc_f($duplicate, 64, 1);
    expect($grown)->not->toBe(0);

    av_free($grown);
    av_free($planes[0]);
});
