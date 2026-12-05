<?php

declare(strict_types=1);

it('clones, references, moves and copies a decoded frame', function (): void {
    $frame = firstVideoFrame();
    $clone = av_frame_clone($frame);
    $ref = av_frame_alloc();
    $moved = av_frame_alloc();

    expect($clone)->toBeInstanceOf(AVFrame::class)->not->toBe($frame)
        ->and([$clone->width(), $clone->height(), $clone->format()])->toBe([64, 48, AV_PIX_FMT_YUV420P])
        ->and(av_frame_is_writable($frame))->toBe(0)
        ->and(av_frame_ref($ref, $frame))->toBe(0)
        ->and($ref->data()[0])->toBe($frame->data()[0])
        ->and(av_frame_make_writable($ref))->toBe(0)
        ->and(av_frame_is_writable($ref))->toBe(1)
        ->and($ref->data()[0])->not->toBe($frame->data()[0])
        ->and(av_frame_copy($ref, $frame))->toBe(0)
        ->and(av_frame_copy_props($ref, $frame))->toBe(0)
        ->and($ref->pts())->toBe($frame->pts());

    av_frame_move_ref($moved, $ref);
    expect($moved->width())->toBe(64)
        ->and($ref->width())->toBe(0);

    av_frame_replace($ref, $moved);
    expect($ref->width())->toBe(64)
        ->and(av_frame_apply_cropping($ref, 0))->toBe(0);

    foreach ([$frame, $clone, $ref, $moved] as $f) {
        av_frame_free($f);
    }
});

it('answers a frame without buffers an error and gives a frame with buffers its planes', function (): void {
    $frame = av_frame_alloc();

    expect(av_frame_get_buffer($frame, 0))->toBe(AVERROR(22))
        ->and(av_frame_get_plane_buffer($frame, 0))->toBeNull();

    $decoded = firstVideoFrame();
    $plane = av_frame_get_plane_buffer($decoded, 0);
    expect($plane)->toBeInstanceOf(AVBufferRef::class)
        ->and(av_frame_get_plane_buffer($decoded, 0))->toBe($plane)
        ->and(av_buffer_get_ref_count($plane))->toBeGreaterThanOrEqual(1);

    av_frame_unref($decoded);
    expect($plane->pointer())->toBe(0);

    av_frame_free($frame);
    av_frame_free($decoded);
});

it('adds, finds, names and removes side data, releasing the handles the frame owned', function (): void {
    $frame = av_frame_alloc();
    $data = av_frame_new_side_data($frame, AV_FRAME_DATA_MOTION_VECTORS, 16);

    expect($data)->toBeInstanceOf(AVFrameSideData::class)
        ->and(av_frame_get_side_data($frame, AV_FRAME_DATA_MOTION_VECTORS))->toBe($data)
        ->and(av_frame_get_side_data($frame, AV_FRAME_DATA_A53_CC))->toBeNull()
        ->and(av_frame_side_data_name(AV_FRAME_DATA_MOTION_VECTORS))->toBe('Motion vectors')
        ->and(av_frame_side_data_desc(AV_FRAME_DATA_MOTION_VECTORS))->toBeInstanceOf(AVSideDataDescriptor::class)
        ->and(av_frame_side_data_desc(AV_FRAME_DATA_MOTION_VECTORS))->toBe(av_frame_side_data_desc(AV_FRAME_DATA_MOTION_VECTORS));

    av_frame_remove_side_data($frame, AV_FRAME_DATA_MOTION_VECTORS);
    expect($data->pointer())->toBe(0)
        ->and(av_frame_get_side_data($frame, AV_FRAME_DATA_MOTION_VECTORS))->toBeNull();

    $buffer = av_buffer_alloc(8);
    $added = av_frame_new_side_data_from_buf($frame, AV_FRAME_DATA_A53_CC, $buffer);
    expect($added)->toBeInstanceOf(AVFrameSideData::class);

    av_frame_unref($frame);
    expect($added->pointer())->toBe(0)
        ->and($buffer->pointer())->toBe(0);

    av_frame_free($frame);
    expect($frame)->toBeNull();
});

it('allocates, references, makes writable, reallocates and replaces buffers', function (): void {
    $buffer = av_buffer_allocz(32);
    $second = av_buffer_ref($buffer);

    expect($buffer)->toBeInstanceOf(AVBufferRef::class)
        ->and(av_buffer_get_ref_count($buffer))->toBe(2)
        ->and(av_buffer_is_writable($buffer))->toBe(0)
        ->and(av_buffer_get_opaque($buffer))->toBe(0);

    // FFmpeg copies the new buffer into the same AVBufferRef: the reference keeps its address and its handle.
    $shared = $second;
    expect(av_buffer_make_writable($second))->toBe(0)
        ->and($second)->toBe($shared)
        ->and(av_buffer_is_writable($second))->toBe(1)
        ->and(av_buffer_get_ref_count($buffer))->toBe(1)
        ->and(av_buffer_realloc($second, 4096))->toBe(0)
        ->and(av_buffer_replace($second, $buffer))->toBe(0)
        ->and(av_buffer_get_ref_count($buffer))->toBe(2);

    $none = null;
    expect(av_buffer_realloc($none, 16))->toBe(0)
        ->and($none)->toBeInstanceOf(AVBufferRef::class);

    av_buffer_unref($none);
    av_buffer_unref($second);
    av_buffer_unref($buffer);
    expect($buffer)->toBeNull()
        ->and($second)->toBeNull()
        ->and($none)->toBeNull();
});
