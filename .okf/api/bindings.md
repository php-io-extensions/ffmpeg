---
type: API
title: Bindings
description: FFmpeg bound 1:1 by header — demux, mux, decode, encode, packets, frames, buffers, scale, resample and libavutil's utilities — with the handle and value classes, their fields and lifetimes.
resource: stubs/libavformat.stub.php
tags: [ffmpeg, api, decode, mux]
status: draft
generated: { by: claude-opus/5.5, at: 2026-12-05T06:00:00Z }
sources:
  - id: stubs
    resource: stubs/libavformat.stub.php
    title: The five stubs
  - id: support
    resource: SUPPORT.md
    title: Every counted function, bound or not
  - id: decode
    resource: tests/DecodeTest.php
    title: Video and audio decode
  - id: demux
    resource: tests/DemuxTest.php
    title: Open, streams, seek, close
  - id: frames
    resource: tests/FrameTest.php
    title: Frames, side data, buffers
  - id: mux
    resource: tests/MuxTest.php
    title: Formats, remux to the null muxer, programs
  - id: util
    resource: tests/UtilTest.php
    title: libavutil
---

# Overview

295 of FFmpeg's functions and the macro `AVERROR`, one stub per library. Each function is declared in both FFmpeg 7.1 and 9.0.2; SUPPORT.md lists them all.[^stubs][^support]

| Library | Headers bound in full | Headers bound in part |
|---|---|---|
| libavformat | — | `avformat.h`: version, network, demuxer and muxer iteration, contexts, streams, programs, open, stream info, read, seek, flush, pause, header, frames, trailer, guessing formats, codecs and rates, frame file names, dispositions |
| libavcodec | `codec_desc.h`, `codec_id.h`, `codec_par.h` | `avcodec.h` (decode and encode, contexts, parameters, version), `codec.h`, `packet.h` |
| libavutil | `avutil.h`, `error.h`, `time.h` | `buffer.h`, `channel_layout.h`, `dict.h`, `frame.h`, `imgutils.h`, `log.h`, `mathematics.h`, `mem.h`, `pixdesc.h`, `rational.h`, `samplefmt.h` |
| libswscale | — | `swscale.h`: contexts, cached contexts, scale, frames and slices, filters and vectors, colorspace details, support queries |
| libswresample | — | `swresample.h`: contexts, convert and config by frame, timing, compensation, drop and inject |

Left out on purpose:

- **Raw arrays.** `av_packet_from_data`, `av_packet_add_side_data`, `av_packet_unpack_dictionary`, `sws_convertPalette8ToPacked24`, `sws_convertPalette8ToPacked32`, `sws_getCoefficients`, `sws_setColorspaceDetails`, `swr_build_matrix2`, `swr_set_channel_mapping`, `swr_set_matrix` and `avcodec_align_dimensions2` each take or return a raw `uint8_t`, `int` or `double` array. The only list translation is plane addresses and strides.
- **Deprecated.** `av_init_packet` is deprecated in both versions.
- **Classes.** No `*_get_class` function is bound.

626 constants, each declared in both versions:

- **libavutil (561):**
  - every member of these enums, except the `_NB` counts, whose value changes:
    - `AVMediaType`, `AVSampleFormat`, `AVPixelFormat`, `AVChannelOrder`
    - `AVChannel` (`AV_CHAN_*`), `AVFrameSideDataType` (`AV_FRAME_DATA_*`), `AVPictureType`
    - `AVColorRange`, `AVColorPrimaries`, `AVColorTransferCharacteristic`, `AVColorSpace`, `AVChromaLocation`
    - `AVRounding`, `AVClassCategory`
  - the `AV_CH_*` masks and `AV_CH_LAYOUT_*` layouts
  - `AV_LOG_*`, `FF_LOSS_*`, `AV_FRAME_FLAG_*` and the `AV_CHANNEL_LAYOUT_RETYPE_FLAG_*` flags
  - 28 `AVERROR_*`
  - 5 `AV_DICT_*`: not the two `DONT_STRDUP` flags, because the strings are PHP's. `av_dict_set` and `av_dict_copy` clear both bits. `av_dict_set_int` clears the key's bit, and FFmpeg clears the value's itself.
  - `AV_NOPTS_VALUE`, `AV_TIME_BASE`
- **libavcodec (43):** 38 `AV_PKT_DATA_*`, not `AV_PKT_DATA_NB`, and 5 `AV_PKT_FLAG_*`.
- **libavformat (4):** `AVSEEK_FLAG_*`.
- **libswscale (18):** `SWS_*`.

# Handles and fields

| Class | Fields (getters) | Lifetime |
|---|---|---|
| `AVFormatContext` | `nb_streams`, `streams`, `iformat`, `duration`, `start_time`, `bit_rate` | `avformat_close_input`, `avformat_free_context` |
| `AVStream` | `index`, `id`, `time_base`, `start_time`, `duration`, `nb_frames`, `avg_frame_rate`, `codecpar` | released with its context |
| `AVProgram` | — | released with its context |
| `AVCodecParameters` | `codec_type`, `codec_id`, `format`, `width`, `height`, `sample_rate`, `ch_layout` | released with its stream; `avcodec_parameters_free` for one of `avcodec_parameters_alloc` |
| `AVCodec`, `AVInputFormat` | `name`, `long_name`, (`type`, `id`) | static: never freed |
| `AVOutputFormat`, `AVCodecDescriptor`, `AVPixFmtDescriptor`, `AVSideDataDescriptor` | — | static: never freed |
| `AVCodecContext` | `codec_type`, `codec_id`, `width`, `height`, `pix_fmt`, `sample_fmt`, `sample_rate`, `ch_layout`, `time_base` | `avcodec_free_context` |
| `AVPacket` | `stream_index`, `pts`, `dts`, `duration`, `size`, `flags` | `av_packet_free` |
| `AVFrame` | `width`, `height`, `format`, `data` (8 addresses), `linesize` (8), `nb_samples`, `sample_rate`, `ch_layout`, `pts`, `best_effort_timestamp`, `duration`, `time_base` | `av_frame_free` |
| `AVFrameSideData`, and an `AVBufferRef` the frame owns | — | released with the frame, by `av_frame_remove_side_data`, and by any call that frees what the frame holds |
| `AVBufferRef` | — | `av_buffer_unref` |
| `SwsContext`, `SwsFilter`, `SwsVector`, `SwrContext`, `AVDictionary` | — | their free functions |

A frame keeps the handles of what it owns: its plane buffers (`av_frame_get_plane_buffer`), its side data, and a buffer it took through `av_frame_new_side_data_from_buf`. A call that frees what a frame holds, but not the frame, releases those handles first (`ffmpeg_release_kept`). These calls are:

- `av_frame_unref`, `av_frame_ref`, `av_frame_replace`, `av_frame_move_ref` (both frames)
- `av_frame_make_writable`, `av_frame_copy_props`, `avcodec_receive_frame`

A function that frees an `X *` releases its handle: `sws_freeContext`, `sws_freeVec`, `sws_freeFilter`, `avformat_free_context`. `sws_getCachedContext` releases the context it was given when it returns another one. An `AVBufferRef` keeps its address through `av_buffer_make_writable`: FFmpeg copies the new reference into it.

A `void **opaque` iterator (`av_codec_iterate`, `av_muxer_iterate`, `av_demuxer_iterate`, `av_channel_layout_standard`) is a by-reference `int`: 0 to start.

A getter on a released handle throws `ValueError` ("AVFrame has been released"): site `ffmpeg-field-released`. `AVRational` (`num`, `den`) and `AVChannelLayout` (`order`, `nb_channels`, `u`, `opaque`) are value classes. Functions that take a layout read it, and functions that write one write its properties back. A custom layout's `u` is the address of its map, freed by `av_channel_layout_uninit`.

# Measured

Mac, FFmpeg 9.0.2, PHP 8.4 NTS and ZTS: 55 passed; the 2 probe tests skip on a release build and pass on a probe build.

- **Decode.** A 1 s 64 × 48 H.264 fixture decodes to 25 `yuv420p` frames. `sws_scale` into an ext-fb buffer's `pointer()` gives red RGBA pixels. Its 48 kHz stereo AAC (`fltp`) converts to `s16` with as many samples out as in.[^decode]
- **Demux.** `avformat_open_input` on a missing file answers `AVERROR(2)` ("No such file or directory") and leaves the context null. Closing a context releases its streams and their parameters.[^demux]
- **Mux.** The fixture remuxes to the `null` muxer: streams made with `avformat_new_stream`, their parameters copied, header, every packet rescaled and interleaved, trailer. `avformat_free_context` releases the streams it kept.[^mux]
- **Frames.** Side data is released when it is removed or when the frame is unreferenced.[^frames]
- **Calls whose behavior differs from what one might expect:**
  - `av_get_audio_frame_duration` answers 0 for `frame_bytes` 0.
  - `sws_isSupportedEndiannessConversion` is 0 for `rgb48le` and nonzero for `rgba64le`.
  - `sws_receive_slice` answers the lines it wrote.
  - `av_channel_layout_retype` with `AV_CHANNEL_LAYOUT_RETYPE_FLAG_CANONICAL` turns a custom layout of unknown channels into `AV_CHANNEL_ORDER_UNSPEC`.
  - FFmpeg 9.0.2's `sws_init_context` accepts a context with no sizes set.[^util]

[^stubs]: The five stubs
[^support]: Every counted function, bound or not
[^decode]: Video and audio decode
[^demux]: Open, streams, seek, close
[^frames]: Frames, side data, buffers
[^mux]: Formats, remux to the null muxer, programs
[^util]: libavutil
