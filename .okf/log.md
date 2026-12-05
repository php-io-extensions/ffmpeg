# Log

## 2026-12-05

* **253 more functions, 295 / 955 (30.9%).**
  - **Functions by library:**
    - libavutil +129: buffers, dictionaries, frames and side data, rationals, samples, pixel formats and colors, channels and layouts, memory, mathematics, time, log, images, version
    - libavcodec +48: codec lookup and iteration, descriptors, codec ids, parameters, encoding calls, packets and their side data
    - libavformat +41: version, network, muxer and demuxer iteration, contexts, streams, programs, seeking, the muxing path, guessing, frame file names, dispositions
    - libswscale +23
    - libswresample +12
  - **Constants:** +314, 271 in libavutil and 43 `AV_PKT_*` in libavcodec.
  - **Classes:** `AVPixFmtDescriptor`, `AVSideDataDescriptor`, `AVFrameSideData`, `AVBufferRef`, `AVCodecDescriptor`, `AVOutputFormat`, `AVProgram`, `SwsVector`.
  - **Runtime:**
    - `ffmpeg_release_kept` releases the handles a frame keeps when a call frees what the frame holds but not the frame.
    - `ffmpeg_ref_handle`, `ffmpeg_assign_buffer` and `ffmpeg_return_name` moved to `src/runtime.h`.
  - **Left out:**
    - 11 functions whose raw `uint8_t`, `int` or `double` array has no translation: ext-guard reads a non-const `uint8_t *` or `double *` as a scalar out-parameter.
    - `av_init_packet`, which is deprecated.
  - **Tests:** CodecTest, FrameTest, MuxTest, PacketTest and ResampleScaleTest are new, and UtilTest has 10 more tests.
  - **Measured:** Mac, FFmpeg 9.0.2, PHP 8.4 NTS and ZTS: 55 passed, 2 skipped (the probes, on a release build); probe build 1 passed.
  - **Not run:** the Pi and CI.

## 2026-11-11

* **`av_dict_set`, `av_dict_free`**, and 5 `AV_DICT_*` flags. A dictionary is how `avcodec_open2` takes `threads`: without it a decoder runs on one thread (a 30 Mb/s 2160p H.264 frame took 31 ms). The binding clears `AV_DICT_DONT_STRDUP_KEY` and `_VAL`: the key and value are PHP strings FFmpeg must copy.

* **The decode path, 1:1** (`ddada9e`): 40 functions over the five libraries and the macro `AVERROR`, 300 constants, each declared in both FFmpeg 7.1 and 9.0.2. Handles box one PHP object per pointer; free functions release them and null the reference; `AVFormatContext` keeps its `AVStream`s and each stream its `AVCodecParameters`. Field getters (glue) all run through `ffmpeg_field` in `src/fields.c`, where site `ffmpeg-field-released` refuses a released handle; probe `tests/Probes/FieldReleasedTest.php` (SIGSEGV with the site off). List arguments are padded with NULL to what FFmpeg reads (marshal helpers `ffmpeg_list_longs`, `ffmpeg_list_doubles`, `ffmpeg_list_dictionaries`). Both installers take `FFMPEG_CONFIGURE=--enable-ffmpeg-probes`. Mac, FFmpeg 9.0.2: NTS and ZTS 24 passed, 1 skipped (the probe, on a release build); probe build 1 passed. 40 / 955. Not run: the Pi and CI.
* **Build skeleton**, no bindings yet. `config.m4` (the five libraries at the FFmpeg 7.1 floor), `php_ffmpeg.h` (0.11.0), `src/ffmpeg.c` (module entry; `php --ri ffmpeg` shows FFmpeg's version and each library's version and license), both installers, CI (macOS 15; Linux in `debian:trixie`), Pest with `ModuleTest` and `SupportTest`. `scripts/support.php` counts 955 functions that FFmpeg 7.1 and 9.0.2 both declare in the public headers of the five libraries: 0 / 955.
