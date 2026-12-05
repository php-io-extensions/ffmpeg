<?php

declare(strict_types=1);

it('reports what it can scale, and builds, caches and frees scalers, filters and vectors', function (): void {
    $scaler = sws_getContext(64, 48, AV_PIX_FMT_YUV420P, 32, 24, AV_PIX_FMT_RGBA, SWS_BILINEAR, null, null, null);
    $inverse = null;
    $source = null;
    $table = null;
    $target = null;
    $brightness = null;
    $contrast = null;
    $saturation = null;

    expect(sws_isSupportedInput(AV_PIX_FMT_YUV420P))->toBeGreaterThan(0)
        ->and(sws_isSupportedOutput(AV_PIX_FMT_RGBA))->toBeGreaterThan(0)
        ->and(sws_isSupportedEndiannessConversion(AV_PIX_FMT_RGBA64LE))->toBeGreaterThan(0)
        ->and(sws_getCachedContext($scaler, 64, 48, AV_PIX_FMT_YUV420P, 32, 24, AV_PIX_FMT_RGBA, SWS_BILINEAR, null, null, null))->toBe($scaler)
        ->and(sws_getColorspaceDetails($scaler, $inverse, $source, $table, $target, $brightness, $contrast, $saturation))->toBe(0)
        ->and($inverse)->not->toBe(0)
        ->and($table)->not->toBe(0)
        ->and([$source, $target])->toBe([0, 1])
        ->and(sws_receive_slice_alignment($scaler))->toBeGreaterThanOrEqual(1)
        ->and(swscale_version() >> 16)->toBeGreaterThanOrEqual(8)
        ->and(swscale_configuration())->toBeString()
        ->and(swscale_license())->not->toBe('');

    $old = $scaler;
    $scaler = sws_getCachedContext($scaler, 64, 48, AV_PIX_FMT_YUV420P, 16, 12, AV_PIX_FMT_RGBA, SWS_BILINEAR, null, null, null);
    expect($scaler)->toBeInstanceOf(SwsContext::class)->not->toBe($old)
        ->and($old->pointer())->toBe(0);

    $filter = sws_getDefaultFilter(1.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0);
    $vector = sws_getGaussianVec(2.0, 3.0);
    $plain = sws_allocVec(4);
    sws_scaleVec($vector, 2.0);
    sws_normalizeVec($vector, 1.0);

    expect($filter)->toBeInstanceOf(SwsFilter::class)
        ->and($vector)->toBeInstanceOf(SwsVector::class)
        ->and($plain)->toBeInstanceOf(SwsVector::class)
        ->and(sws_allocVec(-1))->toBeNull();

    sws_freeVec($vector);
    sws_freeVec($plain);
    sws_freeFilter($filter);
    sws_freeContext($scaler);
    expect($vector->pointer())->toBe(0)
        ->and($filter->pointer())->toBe(0);

    $unset = sws_alloc_context();
    expect($unset)->toBeInstanceOf(SwsContext::class)
        ->and(sws_init_context($unset, null, null))->toBeLessThanOrEqual(0);
    sws_freeContext($unset);
});

it('scales a decoded frame into another frame, whole and by slices', function (): void {
    $source = firstVideoFrame();
    $target = av_frame_clone($source);
    av_frame_make_writable($target);
    $scaler = sws_getContext(64, 48, AV_PIX_FMT_YUV420P, 64, 48, AV_PIX_FMT_YUV420P, SWS_POINT, null, null, null);

    expect(sws_scale_frame($scaler, $target, $source))->toBeGreaterThanOrEqual(0)
        ->and(sws_frame_start($scaler, $target, $source))->toBe(0)
        ->and(sws_send_slice($scaler, 0, 48))->toBe(0)
        ->and(sws_receive_slice($scaler, 0, 48))->toBeGreaterThanOrEqual(0);

    sws_frame_end($scaler);
    sws_freeContext($scaler);
    av_frame_free($target);
    av_frame_free($source);
});

it('resamples a decoded audio frame into another frame and drives the resampler', function (): void {
    $context = openFixture();
    [$decoder, $index] = openDecoder($context, AVMEDIA_TYPE_AUDIO);
    $input = null;
    decodeAll($context, $decoder, $index, function (AVFrame $frame) use (&$input): void {
        $input ??= av_frame_clone($frame);
    });
    $output = av_frame_clone($input);
    av_frame_make_writable($output);
    $resampler = swr_alloc();

    expect($resampler)->toBeInstanceOf(SwrContext::class)
        ->and(swr_is_initialized($resampler))->toBe(0)
        ->and(swr_config_frame($resampler, $output, $input))->toBe(0)
        ->and(swr_convert_frame($resampler, $output, $input))->toBe(0)
        ->and(swr_is_initialized($resampler))->toBe(1)
        ->and(swr_next_pts($resampler, 0))->toBeGreaterThanOrEqual(0)
        ->and(swr_set_compensation($resampler, 0, 0))->toBeGreaterThanOrEqual(0)
        ->and(swr_drop_output($resampler, 1))->toBe(0)
        ->and(swr_inject_silence($resampler, 1))->toBe(0)
        ->and(swresample_version() >> 16)->toBeGreaterThanOrEqual(5)
        ->and(swresample_configuration())->toBeString()
        ->and(swresample_license())->not->toBe('');

    swr_close($resampler);
    expect(swr_is_initialized($resampler))->toBe(0);

    swr_free($resampler);
    av_frame_free($output);
    av_frame_free($input);
    avcodec_free_context($decoder);
    avformat_close_input($context);
});
