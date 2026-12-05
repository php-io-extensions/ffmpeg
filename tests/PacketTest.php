<?php

declare(strict_types=1);

it('allocates, grows, shrinks, clones and moves a packet\'s data', function (): void {
    $packet = av_packet_alloc();
    $moved = av_packet_alloc();
    $ref = av_packet_alloc();

    expect(av_new_packet($packet, 64))->toBe(0)
        ->and($packet->size())->toBe(64)
        ->and(av_grow_packet($packet, 16))->toBe(0)
        ->and($packet->size())->toBe(80);

    av_shrink_packet($packet, 32);
    $clone = av_packet_clone($packet);

    expect($packet->size())->toBe(32)
        ->and($clone)->toBeInstanceOf(AVPacket::class)->not->toBe($packet)
        ->and($clone->size())->toBe(32)
        ->and(av_packet_ref($ref, $packet))->toBe(0)
        ->and(av_packet_make_writable($ref))->toBe(0)
        ->and(av_packet_make_refcounted($ref))->toBe(0)
        ->and(av_packet_copy_props($ref, $packet))->toBe(0);

    av_packet_move_ref($moved, $packet);
    expect($moved->size())->toBe(32)
        ->and($packet->size())->toBe(0);

    foreach ([$packet, $moved, $ref, $clone] as $p) {
        av_packet_free($p);
    }
});

it('rescales a packet\'s timestamps', function (): void {
    $context = openFixture();
    $packet = av_packet_alloc();
    av_read_frame($context, $packet);
    $stream = $context->streams()[$packet->stream_index()];
    $pts = $packet->pts();

    av_packet_rescale_ts($packet, $stream->time_base(), av_make_q(1, AV_TIME_BASE));
    expect($packet->pts())->toBe(intdiv($pts * AV_TIME_BASE * $stream->time_base()->num, $stream->time_base()->den));

    av_packet_free($packet);
    avformat_close_input($context);
});

it('adds, finds, shrinks, names and frees side data by address', function (): void {
    $packet = av_packet_alloc();
    $size = null;
    $dictionary = null;
    av_dict_set($dictionary, 'key', 'value', 0);

    $data = av_packet_new_side_data($packet, AV_PKT_DATA_SKIP_SAMPLES, 10);
    expect($data)->not->toBe(0)
        ->and(av_packet_get_side_data($packet, AV_PKT_DATA_SKIP_SAMPLES, $size))->toBe($data)
        ->and($size)->toBe(10)
        ->and(av_packet_shrink_side_data($packet, AV_PKT_DATA_SKIP_SAMPLES, 4))->toBe(0)
        ->and(av_packet_get_side_data($packet, AV_PKT_DATA_SKIP_SAMPLES, $size))->toBe($data)
        ->and($size)->toBe(4)
        ->and(av_packet_get_side_data($packet, AV_PKT_DATA_PALETTE, $size))->toBe(0)
        ->and($size)->toBe(0)
        ->and(av_packet_side_data_name(AV_PKT_DATA_SKIP_SAMPLES))->toBe('Skip Samples');

    av_packet_free_side_data($packet);
    expect(av_packet_get_side_data($packet, AV_PKT_DATA_SKIP_SAMPLES, $size))->toBe(0);

    $packed = av_packet_pack_dictionary($dictionary, $size);
    expect($packed)->not->toBe(0)
        ->and($size)->toBe(strlen("key\0value\0"))
        ->and(av_packet_pack_dictionary(null, $size))->toBe(0);

    av_free($packed);
    av_dict_free($dictionary);
    av_packet_free($packet);
});
