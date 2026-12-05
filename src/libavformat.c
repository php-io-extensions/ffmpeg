/* libavformat: demuxing, muxing, formats, streams and programs. */

#include "runtime.h"

#define zim_AVInputFormat_name ffmpeg_field
#define zim_AVInputFormat_long_name ffmpeg_field
#define zim_AVFormatContext_nb_streams ffmpeg_field
#define zim_AVFormatContext_streams ffmpeg_field
#define zim_AVFormatContext_iformat ffmpeg_field
#define zim_AVFormatContext_duration ffmpeg_field
#define zim_AVFormatContext_start_time ffmpeg_field
#define zim_AVFormatContext_bit_rate ffmpeg_field
#define zim_AVStream_index ffmpeg_field
#define zim_AVStream_id ffmpeg_field
#define zim_AVStream_time_base ffmpeg_field
#define zim_AVStream_start_time ffmpeg_field
#define zim_AVStream_duration ffmpeg_field
#define zim_AVStream_nb_frames ffmpeg_field
#define zim_AVStream_avg_frame_rate ffmpeg_field
#define zim_AVStream_codecpar ffmpeg_field

#include "../stubs/libavformat_arginfo.h"

zend_class_entry *ffmpeg_ce_AVInputFormat;
zend_class_entry *ffmpeg_ce_AVFormatContext;
zend_class_entry *ffmpeg_ce_AVStream;
zend_class_entry *ffmpeg_ce_AVOutputFormat;
zend_class_entry *ffmpeg_ce_AVProgram;

FFMPEG_HANDLE_METHODS(AVInputFormat)
FFMPEG_HANDLE_METHODS(AVFormatContext)
FFMPEG_HANDLE_METHODS(AVStream)
FFMPEG_HANDLE_METHODS(AVOutputFormat)
FFMPEG_HANDLE_METHODS(AVProgram)

/* libavformat/avformat.h */
PHP_FUNCTION(avformat_version)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG((zend_long) avformat_version());
}

PHP_FUNCTION(avformat_configuration)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(avformat_configuration());
}

PHP_FUNCTION(avformat_license)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(avformat_license());
}

PHP_FUNCTION(avformat_network_init)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(avformat_network_init());
}

PHP_FUNCTION(avformat_network_deinit)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(avformat_network_deinit());
}

PHP_FUNCTION(av_muxer_iterate)
{
	zval *opaque;
	void *iterator;
	const AVOutputFormat *format;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(opaque)
	ZEND_PARSE_PARAMETERS_END();

	iterator = (void *) (uintptr_t) zval_get_long(Z_REFVAL_P(opaque));
	format = av_muxer_iterate(&iterator);
	ZEND_TRY_ASSIGN_REF_LONG(opaque, (zend_long) (uintptr_t) iterator);
	ffmpeg_box(return_value, (void *) format, ffmpeg_ce_AVOutputFormat);
}

PHP_FUNCTION(av_demuxer_iterate)
{
	zval *opaque;
	void *iterator;
	const AVInputFormat *format;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(opaque)
	ZEND_PARSE_PARAMETERS_END();

	iterator = (void *) (uintptr_t) zval_get_long(Z_REFVAL_P(opaque));
	format = av_demuxer_iterate(&iterator);
	ZEND_TRY_ASSIGN_REF_LONG(opaque, (zend_long) (uintptr_t) iterator);
	ffmpeg_box(return_value, (void *) format, ffmpeg_ce_AVInputFormat);
}

PHP_FUNCTION(avformat_alloc_context)
{
	ZEND_PARSE_PARAMETERS_NONE();
	ffmpeg_box(return_value, avformat_alloc_context(), ffmpeg_ce_AVFormatContext);
}

PHP_FUNCTION(avformat_free_context)
{
	zend_object *s = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	avformat_free_context(ffmpeg_ptr_or_null(s));
	if (s != NULL) {
		ffmpeg_release(s);
	}
}

PHP_FUNCTION(avformat_new_stream)
{
	zend_object *s, *c = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(c, ffmpeg_ce_AVCodec)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box_kept(return_value, s, avformat_new_stream(ffmpeg_ptr(s), ffmpeg_ptr_or_null(c)), ffmpeg_ce_AVStream);
}

PHP_FUNCTION(av_new_program)
{
	zend_object *s;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box_kept(return_value, s, av_new_program(ffmpeg_ptr(s), (int) id), ffmpeg_ce_AVProgram);
}

PHP_FUNCTION(avformat_alloc_output_context2)
{
	zval *ctx;
	zend_object *oformat = NULL;
	zend_string *format_name = NULL, *filename = NULL;
	AVFormatContext *context = NULL;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_ZVAL(ctx)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(oformat, ffmpeg_ce_AVOutputFormat)
		Z_PARAM_STR_OR_NULL(format_name)
		Z_PARAM_PATH_STR_OR_NULL(filename)
	ZEND_PARSE_PARAMETERS_END();

	/* FFmpeg writes *ctx without reading or freeing what it held: a handle the reference held stays live. */
	result = avformat_alloc_output_context2(&context, ffmpeg_ptr_or_null(oformat), format_name != NULL ? ZSTR_VAL(format_name) : NULL,
		filename != NULL ? ZSTR_VAL(filename) : NULL);
	ffmpeg_ref_result(ctx, NULL, context, ffmpeg_ce_AVFormatContext);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_find_input_format)
{
	zend_string *short_name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(short_name)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) av_find_input_format(ZSTR_VAL(short_name)), ffmpeg_ce_AVInputFormat);
}

PHP_FUNCTION(avformat_open_input)
{
	zval *ps, *options;
	zend_string *url;
	zend_object *fmt = NULL, *context_before, *options_before;
	AVFormatContext *context;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_ZVAL(ps)
		Z_PARAM_PATH_STR(url)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(fmt, ffmpeg_ce_AVInputFormat)
		Z_PARAM_ZVAL(options)
	ZEND_PARSE_PARAMETERS_END();

	context_before = ffmpeg_ref_handle(ps, ffmpeg_ce_AVFormatContext);
	options_before = ffmpeg_ref_handle(options, ffmpeg_ce_AVDictionary);
	context = ffmpeg_ptr_or_null(context_before);
	dictionary = ffmpeg_ptr_or_null(options_before);
	/* On failure FFmpeg frees a context the caller allocated and sets *ps to NULL. */
	result = avformat_open_input(&context, ZSTR_VAL(url), ffmpeg_ptr_or_null(fmt), &dictionary);
	ffmpeg_ref_result(ps, context_before, context, ffmpeg_ce_AVFormatContext);
	ffmpeg_ref_result(options, options_before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(avformat_find_stream_info)
{
	zend_object *ic;
	HashTable *list = NULL;
	AVFormatContext *context;
	AVDictionary **options = NULL;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(ic, ffmpeg_ce_AVFormatContext)
		Z_PARAM_ARRAY_HT_OR_NULL(list)
	ZEND_PARSE_PARAMETERS_END();

	context = ffmpeg_ptr(ic);
	/* FFmpeg reads one entry per stream: shorter lists end in NULL entries. */
	if (list != NULL && !ffmpeg_list_dictionaries(list, 2, context != NULL ? context->nb_streams : 0, &options)) {
		RETURN_THROWS();
	}
	result = avformat_find_stream_info(context, options);
	if (options != NULL) {
		efree(options);
	}
	RETURN_LONG(result);
}

PHP_FUNCTION(av_find_best_stream)
{
	zend_object *ic;
	zend_long type, wanted, related, flags;
	zval *decoder_ret;
	const AVCodec *decoder = NULL;
	int result;
	zval boxed;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJ_OF_CLASS(ic, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(wanted)
		Z_PARAM_LONG(related)
		Z_PARAM_ZVAL(decoder_ret)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	result = av_find_best_stream(ffmpeg_ptr(ic), (enum AVMediaType) type, (int) wanted, (int) related, &decoder, (int) flags);
	ffmpeg_box(&boxed, (void *) decoder, ffmpeg_ce_AVCodec);
	ZEND_TRY_ASSIGN_REF_TMP(decoder_ret, &boxed);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_read_frame)
{
	zend_object *s, *pkt;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_read_frame(ffmpeg_ptr(s), ffmpeg_ptr(pkt)));
}

PHP_FUNCTION(av_seek_frame)
{
	zend_object *s;
	zend_long stream_index, timestamp, flags;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(stream_index)
		Z_PARAM_LONG(timestamp)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_seek_frame(ffmpeg_ptr(s), (int) stream_index, (int64_t) timestamp, (int) flags));
}

PHP_FUNCTION(avformat_close_input)
{
	zval *ref;
	zend_object *before;
	AVFormatContext *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVFormatContext);
	context = ffmpeg_ptr_or_null(before);
	avformat_close_input(&context);
	ffmpeg_ref_result(ref, before, context, ffmpeg_ce_AVFormatContext);
}

PHP_FUNCTION(av_find_program_from_stream)
{
	zend_object *ic, *last = NULL;
	zend_long s;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(ic, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(last, ffmpeg_ce_AVProgram)
		Z_PARAM_LONG(s)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box_kept(return_value, ic, av_find_program_from_stream(ffmpeg_ptr(ic), ffmpeg_ptr_or_null(last), (int) s), ffmpeg_ce_AVProgram);
}

PHP_FUNCTION(av_program_add_stream_index)
{
	zend_object *ac;
	zend_long progid, idx;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(ac, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(progid)
		Z_PARAM_LONG(idx)
	ZEND_PARSE_PARAMETERS_END();

	av_program_add_stream_index(ffmpeg_ptr(ac), (int) progid, (unsigned int) idx);
}

PHP_FUNCTION(avformat_seek_file)
{
	zend_object *s;
	zend_long stream_index, min_ts, ts, max_ts, flags;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(stream_index)
		Z_PARAM_LONG(min_ts)
		Z_PARAM_LONG(ts)
		Z_PARAM_LONG(max_ts)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avformat_seek_file(ffmpeg_ptr(s), (int) stream_index, (int64_t) min_ts, (int64_t) ts, (int64_t) max_ts, (int) flags));
}

PHP_FUNCTION(avformat_flush)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avformat_flush(ffmpeg_ptr(s)));
}

PHP_FUNCTION(av_read_play)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_read_play(ffmpeg_ptr(s)));
}

PHP_FUNCTION(av_read_pause)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_read_pause(ffmpeg_ptr(s)));
}

PHP_FUNCTION(avformat_write_header)
{
	zend_object *s, *before;
	zval *options;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_ZVAL(options)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(options, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	result = avformat_write_header(ffmpeg_ptr(s), &dictionary);
	ffmpeg_ref_result(options, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(avformat_init_output)
{
	zend_object *s, *before;
	zval *options;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_ZVAL(options)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(options, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	result = avformat_init_output(ffmpeg_ptr(s), &dictionary);
	ffmpeg_ref_result(options, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_write_frame)
{
	zend_object *s, *pkt = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_write_frame(ffmpeg_ptr(s), ffmpeg_ptr_or_null(pkt)));
}

PHP_FUNCTION(av_interleaved_write_frame)
{
	zend_object *s, *pkt = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_interleaved_write_frame(ffmpeg_ptr(s), ffmpeg_ptr_or_null(pkt)));
}

PHP_FUNCTION(av_write_trailer)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_write_trailer(ffmpeg_ptr(s)));
}

PHP_FUNCTION(av_guess_format)
{
	zend_string *short_name = NULL, *filename = NULL, *mime_type = NULL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR_OR_NULL(short_name)
		Z_PARAM_PATH_STR_OR_NULL(filename)
		Z_PARAM_STR_OR_NULL(mime_type)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) av_guess_format(short_name != NULL ? ZSTR_VAL(short_name) : NULL, filename != NULL ? ZSTR_VAL(filename) : NULL,
		mime_type != NULL ? ZSTR_VAL(mime_type) : NULL), ffmpeg_ce_AVOutputFormat);
}

PHP_FUNCTION(av_guess_codec)
{
	zend_object *fmt;
	zend_string *short_name = NULL, *filename = NULL, *mime_type = NULL;
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(fmt, ffmpeg_ce_AVOutputFormat)
		Z_PARAM_STR_OR_NULL(short_name)
		Z_PARAM_PATH_STR_OR_NULL(filename)
		Z_PARAM_STR_OR_NULL(mime_type)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_guess_codec(ffmpeg_ptr(fmt), short_name != NULL ? ZSTR_VAL(short_name) : NULL, filename != NULL ? ZSTR_VAL(filename) : NULL,
		mime_type != NULL ? ZSTR_VAL(mime_type) : NULL, (enum AVMediaType) type));
}

PHP_FUNCTION(av_get_output_timestamp)
{
	zend_object *s;
	zend_long stream;
	zval *dts, *wall;
	int64_t decoded = 0, clock = 0;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(stream)
		Z_PARAM_ZVAL(dts)
		Z_PARAM_ZVAL(wall)
	ZEND_PARSE_PARAMETERS_END();

	result = av_get_output_timestamp(ffmpeg_ptr(s), (int) stream, &decoded, &clock);
	ZEND_TRY_ASSIGN_REF_LONG(dts, (zend_long) decoded);
	ZEND_TRY_ASSIGN_REF_LONG(wall, (zend_long) clock);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_find_default_stream_index)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_find_default_stream_index(ffmpeg_ptr(s)));
}

PHP_FUNCTION(avformat_index_get_entries_count)
{
	zend_object *st;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(st, ffmpeg_ce_AVStream)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avformat_index_get_entries_count(ffmpeg_ptr(st)));
}

PHP_FUNCTION(av_get_frame_filename2)
{
	zval *buf;
	zend_long buf_size, number, flags;
	zend_string *path;
	char *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_PATH_STR(path)
		Z_PARAM_LONG(number)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	result = av_get_frame_filename2(buffer, (int) buf_size, ZSTR_VAL(path), (int) number, (int) flags);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	efree(buffer);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_get_frame_filename)
{
	zval *buf;
	zend_long buf_size, number;
	zend_string *path;
	char *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_PATH_STR(path)
		Z_PARAM_LONG(number)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	result = av_get_frame_filename(buffer, (int) buf_size, ZSTR_VAL(path), (int) number);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	efree(buffer);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_filename_number_test)
{
	zend_string *filename;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_PATH_STR(filename)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_filename_number_test(ZSTR_VAL(filename)));
}

PHP_FUNCTION(av_dump_format)
{
	zend_object *ic;
	zend_long index, is_output;
	zend_string *url;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(ic, ffmpeg_ce_AVFormatContext)
		Z_PARAM_LONG(index)
		Z_PARAM_STR(url)
		Z_PARAM_LONG(is_output)
	ZEND_PARSE_PARAMETERS_END();

	av_dump_format(ffmpeg_ptr(ic), (int) index, ZSTR_VAL(url), (int) is_output);
}

PHP_FUNCTION(av_match_ext)
{
	zend_string *filename, *extensions;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_PATH_STR(filename)
		Z_PARAM_STR(extensions)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_match_ext(ZSTR_VAL(filename), ZSTR_VAL(extensions)));
}

PHP_FUNCTION(avformat_query_codec)
{
	zend_object *ofmt;
	zend_long codec_id, std_compliance;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(ofmt, ffmpeg_ce_AVOutputFormat)
		Z_PARAM_LONG(codec_id)
		Z_PARAM_LONG(std_compliance)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avformat_query_codec(ffmpeg_ptr(ofmt), (enum AVCodecID) codec_id, (int) std_compliance));
}

PHP_FUNCTION(avformat_queue_attached_pictures)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avformat_queue_attached_pictures(ffmpeg_ptr(s)));
}

PHP_FUNCTION(av_guess_sample_aspect_ratio)
{
	zend_object *format, *stream, *frame = NULL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(format, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS(stream, ffmpeg_ce_AVStream)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_rational_new(return_value, av_guess_sample_aspect_ratio(ffmpeg_ptr(format), ffmpeg_ptr(stream), ffmpeg_ptr_or_null(frame)));
}

PHP_FUNCTION(av_guess_frame_rate)
{
	zend_object *ctx, *stream, *frame = NULL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(ctx, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS(stream, ffmpeg_ce_AVStream)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_rational_new(return_value, av_guess_frame_rate(ffmpeg_ptr(ctx), ffmpeg_ptr(stream), ffmpeg_ptr_or_null(frame)));
}

PHP_FUNCTION(avformat_match_stream_specifier)
{
	zend_object *s, *st;
	zend_string *spec;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVFormatContext)
		Z_PARAM_OBJ_OF_CLASS(st, ffmpeg_ce_AVStream)
		Z_PARAM_STR(spec)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avformat_match_stream_specifier(ffmpeg_ptr(s), ffmpeg_ptr(st), ZSTR_VAL(spec)));
}

PHP_FUNCTION(av_disposition_from_string)
{
	zend_string *disp;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(disp)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_disposition_from_string(ZSTR_VAL(disp)));
}

PHP_FUNCTION(av_disposition_to_string)
{
	zend_long disposition;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(disposition)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_disposition_to_string((int) disposition));
}

void ffmpeg_register_libavformat(int module_number)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	register_libavformat_symbols(module_number);
	ffmpeg_ce_AVInputFormat = register_class_AVInputFormat();
	ffmpeg_handle_setup(ffmpeg_ce_AVInputFormat);
	ffmpeg_ce_AVFormatContext = register_class_AVFormatContext();
	ffmpeg_handle_setup(ffmpeg_ce_AVFormatContext);
	ffmpeg_ce_AVStream = register_class_AVStream();
	ffmpeg_handle_setup(ffmpeg_ce_AVStream);
	ffmpeg_ce_AVOutputFormat = register_class_AVOutputFormat();
	ffmpeg_handle_setup(ffmpeg_ce_AVOutputFormat);
	ffmpeg_ce_AVProgram = register_class_AVProgram();
	ffmpeg_handle_setup(ffmpeg_ce_AVProgram);
}
