<?php

/** @generate-class-entries */

/**
 * @var int
 * @cvalue AVSEEK_FLAG_BACKWARD
 */
const AVSEEK_FLAG_BACKWARD = UNKNOWN;

/**
 * @var int
 * @cvalue AVSEEK_FLAG_BYTE
 */
const AVSEEK_FLAG_BYTE = UNKNOWN;

/**
 * @var int
 * @cvalue AVSEEK_FLAG_ANY
 */
const AVSEEK_FLAG_ANY = UNKNOWN;

/**
 * @var int
 * @cvalue AVSEEK_FLAG_FRAME
 */
const AVSEEK_FLAG_FRAME = UNKNOWN;

/**
 * Static: FFmpeg never frees a demuxer. Fields read live.
 *
 * @not-serializable
 */
final class AVInputFormat
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): ?static {}

    public function name(): string {}

    public function long_name(): ?string {}
}

/**
 * Fields read live. streams() are the nb_streams AVStream handles; they are released with the context.
 *
 * @not-serializable
 */
final class AVFormatContext
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): ?static {}

    public function nb_streams(): int {}

    public function streams(): array {}

    public function iformat(): ?AVInputFormat {}

    public function duration(): int {}

    public function start_time(): int {}

    public function bit_rate(): int {}
}

/**
 * Owned by its AVFormatContext and released with it. Fields read live.
 *
 * @not-serializable
 */
final class AVStream
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): ?static {}

    public function index(): int {}

    public function id(): int {}

    public function time_base(): AVRational {}

    public function start_time(): int {}

    public function duration(): int {}

    public function nb_frames(): int {}

    public function avg_frame_rate(): AVRational {}

    public function codecpar(): AVCodecParameters {}
}

/**
 * Static: FFmpeg never frees a muxer.
 *
 * @not-serializable
 */
final class AVOutputFormat
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): ?static {}
}

/**
 * Owned by its AVFormatContext and released with it.
 *
 * @not-serializable
 */
final class AVProgram
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): ?static {}
}

/** libavformat/avformat.h */
function avformat_version(): int {}

function avformat_configuration(): string {}

function avformat_license(): string {}

function avformat_network_init(): int {}

function avformat_network_deinit(): int {}

/** $opaque: 0 to start, then the value it holds after each call. */
function av_muxer_iterate(int &$opaque): ?AVOutputFormat {}

/** $opaque: 0 to start, then the value it holds after each call. */
function av_demuxer_iterate(int &$opaque): ?AVInputFormat {}

function avformat_alloc_context(): ?AVFormatContext {}

/** Releases the context, its streams and programs. */
function avformat_free_context(?AVFormatContext $s): void {}

/** The stream is owned by $s and released with it. */
function avformat_new_stream(AVFormatContext $s, ?AVCodec $c): ?AVStream {}

/** The program is owned by $s and released with it. */
function av_new_program(AVFormatContext $s, int $id): ?AVProgram {}

/** $ctx receives the allocated context. */
function avformat_alloc_output_context2(?AVFormatContext &$ctx, ?AVOutputFormat $oformat, ?string $format_name, ?string $filename): int {}

function av_find_input_format(string $short_name): ?AVInputFormat {}

/** $ps receives the opened context; $options: one AVDictionary in and out, null for none. */
function avformat_open_input(?AVFormatContext &$ps, string $url, ?AVInputFormat $fmt, ?AVDictionary &$options): int {}

/** $options: null, or one AVDictionary per stream. */
function avformat_find_stream_info(AVFormatContext $ic, ?array $options): int {}

/** The program is owned by $ic and released with it. */
function av_find_program_from_stream(AVFormatContext $ic, ?AVProgram $last, int $s): ?AVProgram {}

function av_program_add_stream_index(AVFormatContext $ac, int $progid, int $idx): void {}

/** $decoder_ret receives the stream's decoder. */
function av_find_best_stream(AVFormatContext $ic, int $type, int $wanted_stream_nb, int $related_stream, ?AVCodec &$decoder_ret, int $flags): int {}

function av_read_frame(AVFormatContext $s, AVPacket $pkt): int {}

function av_seek_frame(AVFormatContext $s, int $stream_index, int $timestamp, int $flags): int {}

function avformat_seek_file(AVFormatContext $s, int $stream_index, int $min_ts, int $ts, int $max_ts, int $flags): int {}

function avformat_flush(AVFormatContext $s): int {}

function av_read_play(AVFormatContext $s): int {}

function av_read_pause(AVFormatContext $s): int {}

/** Releases the context, its streams and their parameters, and sets $s to null. */
function avformat_close_input(?AVFormatContext &$s): void {}

/** $options: one AVDictionary in and out; null for none. */
function avformat_write_header(AVFormatContext $s, ?AVDictionary &$options): int {}

/** $options: one AVDictionary in and out; null for none. */
function avformat_init_output(AVFormatContext $s, ?AVDictionary &$options): int {}

/** A null $pkt flushes the muxer. */
function av_write_frame(AVFormatContext $s, ?AVPacket $pkt): int {}

/** A null $pkt flushes the muxer. */
function av_interleaved_write_frame(AVFormatContext $s, ?AVPacket $pkt): int {}

function av_write_trailer(AVFormatContext $s): int {}

function av_guess_format(?string $short_name, ?string $filename, ?string $mime_type): ?AVOutputFormat {}

function av_guess_codec(AVOutputFormat $fmt, ?string $short_name, ?string $filename, ?string $mime_type, int $type): int {}

function av_get_output_timestamp(AVFormatContext $s, int $stream, ?int &$dts, ?int &$wall): int {}

function av_find_default_stream_index(AVFormatContext $s): int {}

function avformat_index_get_entries_count(AVStream $st): int {}

function av_get_frame_filename2(?string &$buf, int $buf_size, string $path, int $number, int $flags): int {}

function av_get_frame_filename(?string &$buf, int $buf_size, string $path, int $number): int {}

function av_filename_number_test(string $filename): int {}

function av_dump_format(AVFormatContext $ic, int $index, string $url, int $is_output): void {}

function av_match_ext(string $filename, string $extensions): int {}

function avformat_query_codec(AVOutputFormat $ofmt, int $codec_id, int $std_compliance): int {}

function avformat_queue_attached_pictures(AVFormatContext $s): int {}

function av_guess_sample_aspect_ratio(AVFormatContext $format, AVStream $stream, ?AVFrame $frame): AVRational {}

function av_guess_frame_rate(AVFormatContext $ctx, AVStream $stream, ?AVFrame $frame): AVRational {}

function avformat_match_stream_specifier(AVFormatContext $s, AVStream $st, string $spec): int {}

function av_disposition_from_string(string $disp): int {}

function av_disposition_to_string(int $disposition): ?string {}
