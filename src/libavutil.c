/* libavutil: frames, buffers, dictionaries, errors, rationals, samples, images, pixel and channel formats, memory, time, logging. */

#include "runtime.h"

#define zim_AVFrame_width ffmpeg_field
#define zim_AVFrame_height ffmpeg_field
#define zim_AVFrame_format ffmpeg_field
#define zim_AVFrame_data ffmpeg_field
#define zim_AVFrame_linesize ffmpeg_field
#define zim_AVFrame_nb_samples ffmpeg_field
#define zim_AVFrame_sample_rate ffmpeg_field
#define zim_AVFrame_ch_layout ffmpeg_field
#define zim_AVFrame_pts ffmpeg_field
#define zim_AVFrame_best_effort_timestamp ffmpeg_field
#define zim_AVFrame_duration ffmpeg_field
#define zim_AVFrame_time_base ffmpeg_field

#include "../stubs/libavutil_arginfo.h"

zend_class_entry *ffmpeg_ce_AVRational;
zend_class_entry *ffmpeg_ce_AVChannelLayout;
zend_class_entry *ffmpeg_ce_AVFrame;
zend_class_entry *ffmpeg_ce_AVDictionary;
zend_class_entry *ffmpeg_ce_AVPixFmtDescriptor;
zend_class_entry *ffmpeg_ce_AVSideDataDescriptor;
zend_class_entry *ffmpeg_ce_AVFrameSideData;
zend_class_entry *ffmpeg_ce_AVBufferRef;

FFMPEG_HANDLE_METHODS(AVFrame)
FFMPEG_HANDLE_METHODS(AVDictionary)
FFMPEG_HANDLE_METHODS(AVPixFmtDescriptor)
FFMPEG_HANDLE_METHODS(AVSideDataDescriptor)
FFMPEG_HANDLE_METHODS(AVFrameSideData)
FFMPEG_HANDLE_METHODS(AVBufferRef)

/* A list of plane addresses as the C array FFmpeg reads: `planes` entries, the missing ones NULL. False (and a TypeError) for a non-int element. */
static bool ffmpeg_planes_from(HashTable *list, uint32_t arg_num, uint32_t planes, uint8_t ***out)
{
	int64_t *addresses;
	uint32_t count, size, i;

	if (!ffmpeg_list_longs(list, arg_num, planes, &addresses, &count)) {
		return false;
	}
	size = MAX(count, planes);
	*out = safe_emalloc(MAX(size, 1), sizeof(uint8_t *), 0);
	for (i = 0; i < size; i++) {
		(*out)[i] = (uint8_t *) (uintptr_t) addresses[i];
	}
	efree(addresses);

	return true;
}

/* The planes av_samples_* read: one per channel when planar, else one. */
static uint32_t ffmpeg_sample_planes(zend_long nb_channels, zend_long sample_fmt)
{
	if (av_sample_fmt_is_planar((enum AVSampleFormat) sample_fmt) && nb_channels > 0 && nb_channels <= INT_MAX) {
		return (uint32_t) nb_channels;
	}

	return 1;
}

ZEND_METHOD(AVRational, __construct)
{
	zend_long num = 0, den = 0;

	ZEND_PARSE_PARAMETERS_START(0, 2)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(num)
		Z_PARAM_LONG(den)
	ZEND_PARSE_PARAMETERS_END();

	zend_update_property_long(ffmpeg_ce_AVRational, Z_OBJ_P(ZEND_THIS), "num", sizeof("num") - 1, num);
	zend_update_property_long(ffmpeg_ce_AVRational, Z_OBJ_P(ZEND_THIS), "den", sizeof("den") - 1, den);
}

ZEND_METHOD(AVChannelLayout, __construct)
{
	zend_long order = 0, nb_channels = 0, u = 0, opaque = 0;

	ZEND_PARSE_PARAMETERS_START(0, 4)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(order)
		Z_PARAM_LONG(nb_channels)
		Z_PARAM_LONG(u)
		Z_PARAM_LONG(opaque)
	ZEND_PARSE_PARAMETERS_END();

	zend_update_property_long(ffmpeg_ce_AVChannelLayout, Z_OBJ_P(ZEND_THIS), "order", sizeof("order") - 1, order);
	zend_update_property_long(ffmpeg_ce_AVChannelLayout, Z_OBJ_P(ZEND_THIS), "nb_channels", sizeof("nb_channels") - 1, nb_channels);
	zend_update_property_long(ffmpeg_ce_AVChannelLayout, Z_OBJ_P(ZEND_THIS), "u", sizeof("u") - 1, u);
	zend_update_property_long(ffmpeg_ce_AVChannelLayout, Z_OBJ_P(ZEND_THIS), "opaque", sizeof("opaque") - 1, opaque);
}

/* libavutil/dict.h */
PHP_FUNCTION(av_dict_count)
{
	zend_object *m = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(m, ffmpeg_ce_AVDictionary)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_dict_count(ffmpeg_ptr_or_null(m)));
}

PHP_FUNCTION(av_dict_set)
{
	zval *pm;
	zend_string *key, *value = NULL;
	zend_long flags;
	zend_object *before;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_ZVAL(pm)
		Z_PARAM_STR(key)
		Z_PARAM_STR_OR_NULL(value)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(pm, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	/* The strings are PHP's: FFmpeg copies them, so the two flags that hand it ownership are not passed on. */
	result = av_dict_set(&dictionary, ZSTR_VAL(key), value != NULL ? ZSTR_VAL(value) : NULL, (int) flags & ~(AV_DICT_DONT_STRDUP_KEY | AV_DICT_DONT_STRDUP_VAL));
	ffmpeg_ref_result(pm, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_dict_set_int)
{
	zval *pm;
	zend_string *key;
	zend_long value, flags;
	zend_object *before;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_ZVAL(pm)
		Z_PARAM_STR(key)
		Z_PARAM_LONG(value)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(pm, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	/* The key is PHP's: FFmpeg copies it, so the flag that hands it ownership is not passed on. FFmpeg drops the value's flag itself. */
	result = av_dict_set_int(&dictionary, ZSTR_VAL(key), (int64_t) value, (int) flags & ~AV_DICT_DONT_STRDUP_KEY);
	ffmpeg_ref_result(pm, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_dict_parse_string)
{
	zval *pm;
	zend_string *str, *key_val_sep, *pairs_sep;
	zend_long flags;
	zend_object *before;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_ZVAL(pm)
		Z_PARAM_STR(str)
		Z_PARAM_STR(key_val_sep)
		Z_PARAM_STR(pairs_sep)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(pm, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	result = av_dict_parse_string(&dictionary, ZSTR_VAL(str), ZSTR_VAL(key_val_sep), ZSTR_VAL(pairs_sep), (int) flags);
	ffmpeg_ref_result(pm, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_dict_copy)
{
	zval *dst;
	zend_object *src = NULL, *before;
	zend_long flags;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(dst)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(src, ffmpeg_ce_AVDictionary)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(dst, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	/* The strings stay src's: the two flags that would hand them to dst as well are not passed on. */
	result = av_dict_copy(&dictionary, ffmpeg_ptr_or_null(src), (int) flags & ~(AV_DICT_DONT_STRDUP_KEY | AV_DICT_DONT_STRDUP_VAL));
	ffmpeg_ref_result(dst, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_dict_free)
{
	zval *ref;
	zend_object *before;
	AVDictionary *dictionary;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	av_dict_free(&dictionary);
	ffmpeg_ref_result(ref, before, dictionary, ffmpeg_ce_AVDictionary);
}

PHP_FUNCTION(av_dict_get_string)
{
	zend_object *m = NULL;
	zval *buffer;
	zend_long key_val_sep, pairs_sep;
	char *text = NULL;
	int result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(m, ffmpeg_ce_AVDictionary)
		Z_PARAM_ZVAL(buffer)
		Z_PARAM_LONG(key_val_sep)
		Z_PARAM_LONG(pairs_sep)
	ZEND_PARSE_PARAMETERS_END();

	result = av_dict_get_string(ffmpeg_ptr_or_null(m), &text, (char) key_val_sep, (char) pairs_sep);
	if (text == NULL) {
		ZEND_TRY_ASSIGN_REF_NULL(buffer);
	} else {
		ZEND_TRY_ASSIGN_REF_STRING(buffer, text);
		av_freep(&text);
	}
	RETURN_LONG(result);
}

/* libavutil/frame.h */
PHP_FUNCTION(av_frame_alloc)
{
	ZEND_PARSE_PARAMETERS_NONE();
	ffmpeg_box(return_value, av_frame_alloc(), ffmpeg_ce_AVFrame);
}

PHP_FUNCTION(av_frame_free)
{
	zval *ref;
	zend_object *before;
	AVFrame *frame;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVFrame);
	frame = ffmpeg_ptr_or_null(before);
	av_frame_free(&frame);
	ffmpeg_ref_result(ref, before, frame, ffmpeg_ce_AVFrame);
}

PHP_FUNCTION(av_frame_ref)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_release_kept(dst);
	RETURN_LONG(av_frame_ref(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_frame_replace)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	if (dst != src) {
		ffmpeg_release_kept(dst);
	}
	RETURN_LONG(av_frame_replace(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_frame_clone)
{
	zend_object *src;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, av_frame_clone(ffmpeg_ptr(src)), ffmpeg_ce_AVFrame);
}

PHP_FUNCTION(av_frame_unref)
{
	zend_object *frame;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_release_kept(frame);
	av_frame_unref(ffmpeg_ptr(frame));
}

PHP_FUNCTION(av_frame_move_ref)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_release_kept(dst);
	ffmpeg_release_kept(src);
	av_frame_move_ref(ffmpeg_ptr(dst), ffmpeg_ptr(src));
}

PHP_FUNCTION(av_frame_get_buffer)
{
	zend_object *frame;
	zend_long align;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(align)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_frame_get_buffer(ffmpeg_ptr(frame), (int) align));
}

PHP_FUNCTION(av_frame_is_writable)
{
	zend_object *frame;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_frame_is_writable(ffmpeg_ptr(frame)));
}

PHP_FUNCTION(av_frame_make_writable)
{
	zend_object *frame;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	/* A frame made writable holds new buffers and new side data. */
	ffmpeg_release_kept(frame);
	RETURN_LONG(av_frame_make_writable(ffmpeg_ptr(frame)));
}

PHP_FUNCTION(av_frame_copy)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_frame_copy(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_frame_copy_props)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	/* dst's side data is replaced by src's. */
	if (dst != src) {
		ffmpeg_release_kept(dst);
	}
	RETURN_LONG(av_frame_copy_props(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_frame_get_plane_buffer)
{
	zend_object *frame;
	zend_long plane;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(plane)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box_kept(return_value, frame, av_frame_get_plane_buffer(ffmpeg_ptr(frame), (int) plane), ffmpeg_ce_AVBufferRef);
}

PHP_FUNCTION(av_frame_new_side_data)
{
	zend_object *frame;
	zend_long type, size;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box_kept(return_value, frame, av_frame_new_side_data(ffmpeg_ptr(frame), (enum AVFrameSideDataType) type, (size_t) size), ffmpeg_ce_AVFrameSideData);
}

PHP_FUNCTION(av_frame_new_side_data_from_buf)
{
	zend_object *frame, *buf;
	zend_long type;
	AVFrameSideData *side_data;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(type)
		Z_PARAM_OBJ_OF_CLASS(buf, ffmpeg_ce_AVBufferRef)
	ZEND_PARSE_PARAMETERS_END();

	side_data = av_frame_new_side_data_from_buf(ffmpeg_ptr(frame), (enum AVFrameSideDataType) type, ffmpeg_ptr(buf));
	if (side_data != NULL) {
		/* The frame owns the buffer now: its handle is released with the frame's side data. */
		zval kept;

		ffmpeg_box_kept(&kept, frame, side_data->buf, ffmpeg_ce_AVBufferRef);
		zval_ptr_dtor(&kept);
	}
	ffmpeg_box_kept(return_value, frame, side_data, ffmpeg_ce_AVFrameSideData);
}

PHP_FUNCTION(av_frame_get_side_data)
{
	zend_object *frame;
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box_kept(return_value, frame, av_frame_get_side_data(ffmpeg_ptr(frame), (enum AVFrameSideDataType) type), ffmpeg_ce_AVFrameSideData);
}

PHP_FUNCTION(av_frame_remove_side_data)
{
	zend_object *frame, *boxed;
	zend_long type;
	AVFrame *native;
	int i;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	native = ffmpeg_ptr(frame);
	/* FFmpeg frees every entry of the type, and each one's buffer: their handles are released first. */
	for (i = 0; native != NULL && i < native->nb_side_data; i++) {
		if (native->side_data[i]->type != (enum AVFrameSideDataType) type) {
			continue;
		}
		boxed = zend_hash_index_find_ptr(&FFMPEG_G(boxes), (zend_ulong) (uintptr_t) native->side_data[i]);
		if (boxed != NULL && boxed->ce == ffmpeg_ce_AVFrameSideData) {
			ffmpeg_release(boxed);
		}
		boxed = zend_hash_index_find_ptr(&FFMPEG_G(boxes), (zend_ulong) (uintptr_t) native->side_data[i]->buf);
		if (boxed != NULL && boxed->ce == ffmpeg_ce_AVBufferRef) {
			ffmpeg_release(boxed);
		}
	}
	av_frame_remove_side_data(native, (enum AVFrameSideDataType) type);
}

PHP_FUNCTION(av_frame_side_data_name)
{
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_frame_side_data_name((enum AVFrameSideDataType) type));
}

PHP_FUNCTION(av_frame_side_data_desc)
{
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) av_frame_side_data_desc((enum AVFrameSideDataType) type), ffmpeg_ce_AVSideDataDescriptor);
}

PHP_FUNCTION(av_frame_apply_cropping)
{
	zend_object *frame;
	zend_long flags;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_frame_apply_cropping(ffmpeg_ptr(frame), (int) flags));
}

/* libavutil/error.h */
PHP_FUNCTION(av_strerror)
{
	zend_long errnum, size;
	zval *errbuf;
	char *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(errnum)
		Z_PARAM_ZVAL(errbuf)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) size, 1), 1);
	result = av_strerror((int) errnum, buffer, (size_t) size);
	ffmpeg_assign_buffer(errbuf, buffer, (size_t) size);
	efree(buffer);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_make_error_string)
{
	zval *errbuf;
	zend_long size, errnum;
	char *buffer;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(errbuf)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(errnum)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) size, 1), 1);
	av_make_error_string(buffer, (size_t) size, (int) errnum);
	ffmpeg_assign_buffer(errbuf, buffer, (size_t) size);
	RETVAL_STRINGL(buffer, size > 0 ? strnlen(buffer, (size_t) size) : 0);
	efree(buffer);
}

PHP_FUNCTION(AVERROR)
{
	zend_long e;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(e)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AVERROR(e));
}

/* libavutil/rational.h */
PHP_FUNCTION(av_make_q)
{
	zend_long num, den;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(num)
		Z_PARAM_LONG(den)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_rational_new(return_value, av_make_q((int) num, (int) den));
}

PHP_FUNCTION(av_cmp_q)
{
	zend_object *a, *b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(a, ffmpeg_ce_AVRational)
		Z_PARAM_OBJ_OF_CLASS(b, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_cmp_q(ffmpeg_rational_read(a), ffmpeg_rational_read(b)));
}

PHP_FUNCTION(av_q2d)
{
	zend_object *a;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(a, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(av_q2d(ffmpeg_rational_read(a)));
}

PHP_FUNCTION(av_reduce)
{
	zval *dst_num, *dst_den;
	zend_long num, den, max;
	int out_num = 0, out_den = 0, result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_ZVAL(dst_num)
		Z_PARAM_ZVAL(dst_den)
		Z_PARAM_LONG(num)
		Z_PARAM_LONG(den)
		Z_PARAM_LONG(max)
	ZEND_PARSE_PARAMETERS_END();

	result = av_reduce(&out_num, &out_den, (int64_t) num, (int64_t) den, (int64_t) max);
	ZEND_TRY_ASSIGN_REF_LONG(dst_num, out_num);
	ZEND_TRY_ASSIGN_REF_LONG(dst_den, out_den);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_inv_q)
{
	zend_object *q;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(q, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_rational_new(return_value, av_inv_q(ffmpeg_rational_read(q)));
}

PHP_FUNCTION(av_nearer_q)
{
	zend_object *q, *q1, *q2;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(q, ffmpeg_ce_AVRational)
		Z_PARAM_OBJ_OF_CLASS(q1, ffmpeg_ce_AVRational)
		Z_PARAM_OBJ_OF_CLASS(q2, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_nearer_q(ffmpeg_rational_read(q), ffmpeg_rational_read(q1), ffmpeg_rational_read(q2)));
}

PHP_FUNCTION(av_q2intfloat)
{
	zend_object *q;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(q, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) av_q2intfloat(ffmpeg_rational_read(q)));
}

PHP_FUNCTION(av_gcd_q)
{
	zend_object *a, *b, *def;
	zend_long max_den;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(a, ffmpeg_ce_AVRational)
		Z_PARAM_OBJ_OF_CLASS(b, ffmpeg_ce_AVRational)
		Z_PARAM_LONG(max_den)
		Z_PARAM_OBJ_OF_CLASS(def, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_rational_new(return_value, av_gcd_q(ffmpeg_rational_read(a), ffmpeg_rational_read(b), (int) max_den, ffmpeg_rational_read(def)));
}

/* libavutil/samplefmt.h */
PHP_FUNCTION(av_get_sample_fmt_name)
{
	zend_long sample_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_get_sample_fmt_name((enum AVSampleFormat) sample_fmt));
}

PHP_FUNCTION(av_get_sample_fmt)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_sample_fmt(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_get_alt_sample_fmt)
{
	zend_long sample_fmt, planar;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(sample_fmt)
		Z_PARAM_LONG(planar)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_alt_sample_fmt((enum AVSampleFormat) sample_fmt, (int) planar));
}

PHP_FUNCTION(av_get_packed_sample_fmt)
{
	zend_long sample_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_packed_sample_fmt((enum AVSampleFormat) sample_fmt));
}

PHP_FUNCTION(av_get_planar_sample_fmt)
{
	zend_long sample_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_planar_sample_fmt((enum AVSampleFormat) sample_fmt));
}

PHP_FUNCTION(av_get_sample_fmt_string)
{
	zval *buf;
	zend_long buf_size, sample_fmt;
	char *buffer;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	av_get_sample_fmt_string(buffer, (int) buf_size, (enum AVSampleFormat) sample_fmt);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	RETVAL_STRINGL(buffer, buf_size > 0 ? strnlen(buffer, (size_t) buf_size) : 0);
	efree(buffer);
}

PHP_FUNCTION(av_get_bytes_per_sample)
{
	zend_long sample_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_bytes_per_sample((enum AVSampleFormat) sample_fmt));
}

PHP_FUNCTION(av_sample_fmt_is_planar)
{
	zend_long sample_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_sample_fmt_is_planar((enum AVSampleFormat) sample_fmt));
}

PHP_FUNCTION(av_samples_get_buffer_size)
{
	zval *linesize;
	zend_long nb_channels, nb_samples, sample_fmt, align;
	int line = 0, result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_ZVAL(linesize)
		Z_PARAM_LONG(nb_channels)
		Z_PARAM_LONG(nb_samples)
		Z_PARAM_LONG(sample_fmt)
		Z_PARAM_LONG(align)
	ZEND_PARSE_PARAMETERS_END();

	result = av_samples_get_buffer_size(&line, (int) nb_channels, (int) nb_samples, (enum AVSampleFormat) sample_fmt, (int) align);
	ZEND_TRY_ASSIGN_REF_LONG(linesize, line);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_samples_alloc)
{
	zval *audio_data, *linesize;
	zend_long nb_channels, nb_samples, sample_fmt, align;
	uint8_t **planes;
	int line = 0, result, count, i;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_ZVAL(audio_data)
		Z_PARAM_ZVAL(linesize)
		Z_PARAM_LONG(nb_channels)
		Z_PARAM_LONG(nb_samples)
		Z_PARAM_LONG(sample_fmt)
		Z_PARAM_LONG(align)
	ZEND_PARSE_PARAMETERS_END();

	/* FFmpeg writes one plane address per channel when planar, else one: the caller's array holds nb_channels. */
	count = nb_channels > 0 && nb_channels <= INT_MAX ? (int) nb_channels : 1;
	planes = safe_emalloc(count, sizeof(uint8_t *), 0);
	memset(planes, 0, count * sizeof(uint8_t *));
	result = av_samples_alloc(planes, &line, (int) nb_channels, (int) nb_samples, (enum AVSampleFormat) sample_fmt, (int) align);

	if (result >= 0) {
		zval list;
		int written = av_sample_fmt_is_planar((enum AVSampleFormat) sample_fmt) ? count : 1;

		array_init_size(&list, written);
		for (i = 0; i < written; i++) {
			add_next_index_long(&list, (zend_long) (uintptr_t) planes[i]);
		}
		ZEND_TRY_ASSIGN_REF_TMP(audio_data, &list);
		ZEND_TRY_ASSIGN_REF_LONG(linesize, line);
	}
	efree(planes);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_samples_copy)
{
	HashTable *dst_list, *src_list;
	zend_long dst_offset, src_offset, nb_samples, nb_channels, sample_fmt;
	uint8_t **dst = NULL, **src = NULL;
	uint32_t planes;
	int result;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_ARRAY_HT(dst_list)
		Z_PARAM_ARRAY_HT(src_list)
		Z_PARAM_LONG(dst_offset)
		Z_PARAM_LONG(src_offset)
		Z_PARAM_LONG(nb_samples)
		Z_PARAM_LONG(nb_channels)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	planes = ffmpeg_sample_planes(nb_channels, sample_fmt);
	if (!ffmpeg_planes_from(dst_list, 1, planes, &dst) || !ffmpeg_planes_from(src_list, 2, planes, &src)) {
		if (dst != NULL) {
			efree(dst);
		}
		RETURN_THROWS();
	}
	result = av_samples_copy(dst, src, (int) dst_offset, (int) src_offset, (int) nb_samples, (int) nb_channels, (enum AVSampleFormat) sample_fmt);
	efree(dst);
	efree(src);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_samples_set_silence)
{
	HashTable *list;
	zend_long offset, nb_samples, nb_channels, sample_fmt;
	uint8_t **audio_data;
	int result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_ARRAY_HT(list)
		Z_PARAM_LONG(offset)
		Z_PARAM_LONG(nb_samples)
		Z_PARAM_LONG(nb_channels)
		Z_PARAM_LONG(sample_fmt)
	ZEND_PARSE_PARAMETERS_END();

	if (!ffmpeg_planes_from(list, 1, ffmpeg_sample_planes(nb_channels, sample_fmt), &audio_data)) {
		RETURN_THROWS();
	}
	result = av_samples_set_silence(audio_data, (int) offset, (int) nb_samples, (int) nb_channels, (enum AVSampleFormat) sample_fmt);
	efree(audio_data);
	RETURN_LONG(result);
}

/* libavutil/pixdesc.h */
PHP_FUNCTION(av_get_bits_per_pixel)
{
	zend_object *pixdesc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pixdesc, ffmpeg_ce_AVPixFmtDescriptor)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_bits_per_pixel(ffmpeg_ptr(pixdesc)));
}

PHP_FUNCTION(av_get_padded_bits_per_pixel)
{
	zend_object *pixdesc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pixdesc, ffmpeg_ce_AVPixFmtDescriptor)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_padded_bits_per_pixel(ffmpeg_ptr(pixdesc)));
}

PHP_FUNCTION(av_pix_fmt_desc_get)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) av_pix_fmt_desc_get((enum AVPixelFormat) pix_fmt), ffmpeg_ce_AVPixFmtDescriptor);
}

PHP_FUNCTION(av_pix_fmt_desc_next)
{
	zend_object *prev = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(prev, ffmpeg_ce_AVPixFmtDescriptor)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) av_pix_fmt_desc_next(ffmpeg_ptr_or_null(prev)), ffmpeg_ce_AVPixFmtDescriptor);
}

PHP_FUNCTION(av_pix_fmt_desc_get_id)
{
	zend_object *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(desc, ffmpeg_ce_AVPixFmtDescriptor)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_pix_fmt_desc_get_id(ffmpeg_ptr(desc)));
}

PHP_FUNCTION(av_pix_fmt_get_chroma_sub_sample)
{
	zend_long pix_fmt;
	zval *h_shift, *v_shift;
	int h = 0, v = 0, result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(pix_fmt)
		Z_PARAM_ZVAL(h_shift)
		Z_PARAM_ZVAL(v_shift)
	ZEND_PARSE_PARAMETERS_END();

	result = av_pix_fmt_get_chroma_sub_sample((enum AVPixelFormat) pix_fmt, &h, &v);
	ZEND_TRY_ASSIGN_REF_LONG(h_shift, h);
	ZEND_TRY_ASSIGN_REF_LONG(v_shift, v);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_pix_fmt_count_planes)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_pix_fmt_count_planes((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(av_color_range_name)
{
	zend_long range;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(range)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_color_range_name((enum AVColorRange) range));
}

PHP_FUNCTION(av_color_range_from_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_color_range_from_name(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_color_primaries_name)
{
	zend_long primaries;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(primaries)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_color_primaries_name((enum AVColorPrimaries) primaries));
}

PHP_FUNCTION(av_color_primaries_from_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_color_primaries_from_name(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_color_transfer_name)
{
	zend_long transfer;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(transfer)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_color_transfer_name((enum AVColorTransferCharacteristic) transfer));
}

PHP_FUNCTION(av_color_transfer_from_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_color_transfer_from_name(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_color_space_name)
{
	zend_long space;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(space)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_color_space_name((enum AVColorSpace) space));
}

PHP_FUNCTION(av_color_space_from_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_color_space_from_name(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_chroma_location_name)
{
	zend_long location;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(location)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_chroma_location_name((enum AVChromaLocation) location));
}

PHP_FUNCTION(av_chroma_location_from_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_chroma_location_from_name(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_chroma_location_enum_to_pos)
{
	zval *xpos, *ypos;
	zend_long pos;
	int x = 0, y = 0, result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(xpos)
		Z_PARAM_ZVAL(ypos)
		Z_PARAM_LONG(pos)
	ZEND_PARSE_PARAMETERS_END();

	result = av_chroma_location_enum_to_pos(&x, &y, (enum AVChromaLocation) pos);
	ZEND_TRY_ASSIGN_REF_LONG(xpos, x);
	ZEND_TRY_ASSIGN_REF_LONG(ypos, y);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_chroma_location_pos_to_enum)
{
	zend_long xpos, ypos;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(xpos)
		Z_PARAM_LONG(ypos)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_chroma_location_pos_to_enum((int) xpos, (int) ypos));
}

PHP_FUNCTION(av_get_pix_fmt)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_pix_fmt(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_get_pix_fmt_name)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_get_pix_fmt_name((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(av_get_pix_fmt_string)
{
	zval *buf;
	zend_long buf_size, pix_fmt;
	char *buffer;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	av_get_pix_fmt_string(buffer, (int) buf_size, (enum AVPixelFormat) pix_fmt);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	RETVAL_STRINGL(buffer, buf_size > 0 ? strnlen(buffer, (size_t) buf_size) : 0);
	efree(buffer);
}

PHP_FUNCTION(av_pix_fmt_swap_endianness)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_pix_fmt_swap_endianness((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(av_get_pix_fmt_loss)
{
	zend_long dst_pix_fmt, src_pix_fmt, has_alpha;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(dst_pix_fmt)
		Z_PARAM_LONG(src_pix_fmt)
		Z_PARAM_LONG(has_alpha)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_pix_fmt_loss((enum AVPixelFormat) dst_pix_fmt, (enum AVPixelFormat) src_pix_fmt, (int) has_alpha));
}

PHP_FUNCTION(av_find_best_pix_fmt_of_2)
{
	zend_long dst_pix_fmt1, dst_pix_fmt2, src_pix_fmt, has_alpha;
	zval *loss_ptr;
	int loss;
	enum AVPixelFormat result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(dst_pix_fmt1)
		Z_PARAM_LONG(dst_pix_fmt2)
		Z_PARAM_LONG(src_pix_fmt)
		Z_PARAM_LONG(has_alpha)
		Z_PARAM_ZVAL(loss_ptr)
	ZEND_PARSE_PARAMETERS_END();

	/* FFmpeg reads *loss_ptr as the losses to ignore, then writes the loss: null is NULL. */
	if (Z_TYPE_P(Z_REFVAL_P(loss_ptr)) == IS_NULL) {
		RETURN_LONG(av_find_best_pix_fmt_of_2((enum AVPixelFormat) dst_pix_fmt1, (enum AVPixelFormat) dst_pix_fmt2, (enum AVPixelFormat) src_pix_fmt, (int) has_alpha, NULL));
	}
	loss = (int) zval_get_long(Z_REFVAL_P(loss_ptr));
	result = av_find_best_pix_fmt_of_2((enum AVPixelFormat) dst_pix_fmt1, (enum AVPixelFormat) dst_pix_fmt2, (enum AVPixelFormat) src_pix_fmt, (int) has_alpha, &loss);
	ZEND_TRY_ASSIGN_REF_LONG(loss_ptr, loss);
	RETURN_LONG(result);
}

/* libavutil/mem.h */
PHP_FUNCTION(av_free)
{
	zend_long ptr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(ptr)
	ZEND_PARSE_PARAMETERS_END();

	av_free((void *) (uintptr_t) ptr);
}

PHP_FUNCTION(av_freep)
{
	zend_long ptr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(ptr)
	ZEND_PARSE_PARAMETERS_END();

	av_freep((void *) (uintptr_t) ptr);
}

PHP_FUNCTION(av_realloc_f)
{
	zend_long ptr, nelem, elsize;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(ptr)
		Z_PARAM_LONG(nelem)
		Z_PARAM_LONG(elsize)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) av_realloc_f((void *) (uintptr_t) ptr, (size_t) nelem, (size_t) elsize));
}

PHP_FUNCTION(av_reallocp)
{
	zend_long ptr, size;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(ptr)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_reallocp((void *) (uintptr_t) ptr, (size_t) size));
}

PHP_FUNCTION(av_reallocp_array)
{
	zend_long ptr, nmemb, size;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(ptr)
		Z_PARAM_LONG(nmemb)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_reallocp_array((void *) (uintptr_t) ptr, (size_t) nmemb, (size_t) size));
}

PHP_FUNCTION(av_fast_realloc)
{
	zend_long ptr, min_size;
	zval *size;
	unsigned int allocated;
	void *result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(ptr)
		Z_PARAM_ZVAL(size)
		Z_PARAM_LONG(min_size)
	ZEND_PARSE_PARAMETERS_END();

	allocated = (unsigned int) zval_get_long(Z_REFVAL_P(size));
	result = av_fast_realloc((void *) (uintptr_t) ptr, &allocated, (size_t) min_size);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) allocated);
	RETURN_LONG((zend_long) (uintptr_t) result);
}

PHP_FUNCTION(av_fast_malloc)
{
	zend_long ptr, min_size;
	zval *size;
	unsigned int allocated;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(ptr)
		Z_PARAM_ZVAL(size)
		Z_PARAM_LONG(min_size)
	ZEND_PARSE_PARAMETERS_END();

	allocated = (unsigned int) zval_get_long(Z_REFVAL_P(size));
	av_fast_malloc((void *) (uintptr_t) ptr, &allocated, (size_t) min_size);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) allocated);
}

PHP_FUNCTION(av_fast_mallocz)
{
	zend_long ptr, min_size;
	zval *size;
	unsigned int allocated;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(ptr)
		Z_PARAM_ZVAL(size)
		Z_PARAM_LONG(min_size)
	ZEND_PARSE_PARAMETERS_END();

	allocated = (unsigned int) zval_get_long(Z_REFVAL_P(size));
	av_fast_mallocz((void *) (uintptr_t) ptr, &allocated, (size_t) min_size);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) allocated);
}

PHP_FUNCTION(av_memdup)
{
	zend_long p, size;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(p)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) av_memdup((const void *) (uintptr_t) p, (size_t) size));
}

PHP_FUNCTION(av_max_alloc)
{
	zend_long max;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(max)
	ZEND_PARSE_PARAMETERS_END();

	av_max_alloc((size_t) max);
}

PHP_FUNCTION(av_size_mult)
{
	zend_long a, b;
	zval *r;
	size_t product = 0;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(a)
		Z_PARAM_LONG(b)
		Z_PARAM_ZVAL(r)
	ZEND_PARSE_PARAMETERS_END();

	result = av_size_mult((size_t) a, (size_t) b, &product);
	ZEND_TRY_ASSIGN_REF_LONG(r, (zend_long) product);
	RETURN_LONG(result);
}

/* libavutil/channel_layout.h */
PHP_FUNCTION(av_channel_name)
{
	zval *buf;
	zend_long buf_size, channel;
	char *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_LONG(channel)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	result = av_channel_name(buffer, (size_t) buf_size, (enum AVChannel) channel);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	efree(buffer);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_description)
{
	zval *buf;
	zend_long buf_size, channel;
	char *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_LONG(channel)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	result = av_channel_description(buffer, (size_t) buf_size, (enum AVChannel) channel);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	efree(buffer);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_from_string)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_channel_from_string(ZSTR_VAL(name)));
}

PHP_FUNCTION(av_channel_layout_custom_init)
{
	zend_object *object;
	zend_long nb_channels;
	AVChannelLayout layout;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(nb_channels)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	result = av_channel_layout_custom_init(&layout, (int) nb_channels);
	ffmpeg_layout_write(object, &layout);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_layout_from_mask)
{
	zend_object *object;
	zend_long mask;
	AVChannelLayout layout;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(mask)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	result = av_channel_layout_from_mask(&layout, (uint64_t) mask);
	ffmpeg_layout_write(object, &layout);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_layout_from_string)
{
	zend_object *object;
	zend_string *str;
	AVChannelLayout layout;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_STR(str)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	result = av_channel_layout_from_string(&layout, ZSTR_VAL(str));
	ffmpeg_layout_write(object, &layout);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_layout_default)
{
	zend_object *object;
	zend_long nb_channels;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(nb_channels)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	av_channel_layout_default(&layout, (int) nb_channels);
	ffmpeg_layout_write(object, &layout);
}

PHP_FUNCTION(av_channel_layout_standard)
{
	zval *opaque;
	void *iterator;
	const AVChannelLayout *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(opaque)
	ZEND_PARSE_PARAMETERS_END();

	iterator = (void *) (uintptr_t) zval_get_long(Z_REFVAL_P(opaque));
	layout = av_channel_layout_standard(&iterator);
	ZEND_TRY_ASSIGN_REF_LONG(opaque, (zend_long) (uintptr_t) iterator);
	if (layout == NULL) {
		RETURN_NULL();
	}
	ffmpeg_layout_new(return_value, layout);
}

PHP_FUNCTION(av_channel_layout_uninit)
{
	zend_object *object;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	av_channel_layout_uninit(&layout);
	ffmpeg_layout_write(object, &layout);
}

PHP_FUNCTION(av_channel_layout_copy)
{
	zend_object *dst, *src;
	AVChannelLayout to, from;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVChannelLayout)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(dst, &to);
	ffmpeg_layout_read(src, &from);
	result = av_channel_layout_copy(&to, &from);
	ffmpeg_layout_write(dst, &to);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_layout_describe)
{
	zend_object *object;
	zval *buf;
	zend_long buf_size;
	AVChannelLayout layout;
	char *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	result = av_channel_layout_describe(&layout, buffer, (size_t) buf_size);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	efree(buffer);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_channel_layout_channel_from_index)
{
	zend_object *object;
	zend_long idx;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(idx)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG(av_channel_layout_channel_from_index(&layout, (unsigned int) idx));
}

PHP_FUNCTION(av_channel_layout_index_from_channel)
{
	zend_object *object;
	zend_long channel;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(channel)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG(av_channel_layout_index_from_channel(&layout, (enum AVChannel) channel));
}

PHP_FUNCTION(av_channel_layout_index_from_string)
{
	zend_object *object;
	zend_string *name;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG(av_channel_layout_index_from_string(&layout, ZSTR_VAL(name)));
}

PHP_FUNCTION(av_channel_layout_channel_from_string)
{
	zend_object *object;
	zend_string *name;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG(av_channel_layout_channel_from_string(&layout, ZSTR_VAL(name)));
}

PHP_FUNCTION(av_channel_layout_subset)
{
	zend_object *object;
	zend_long mask;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(mask)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG((zend_long) av_channel_layout_subset(&layout, (uint64_t) mask));
}

PHP_FUNCTION(av_channel_layout_check)
{
	zend_object *object;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG(av_channel_layout_check(&layout));
}

PHP_FUNCTION(av_channel_layout_compare)
{
	zend_object *chl, *chl1;
	AVChannelLayout a, b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(chl, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_OBJ_OF_CLASS(chl1, ffmpeg_ce_AVChannelLayout)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(chl, &a);
	ffmpeg_layout_read(chl1, &b);
	RETURN_LONG(av_channel_layout_compare(&a, &b));
}

PHP_FUNCTION(av_channel_layout_ambisonic_order)
{
	zend_object *object;
	AVChannelLayout layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	RETURN_LONG(av_channel_layout_ambisonic_order(&layout));
}

PHP_FUNCTION(av_channel_layout_retype)
{
	zend_object *object;
	zend_long order, flags;
	AVChannelLayout layout;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(object, ffmpeg_ce_AVChannelLayout)
		Z_PARAM_LONG(order)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_layout_read(object, &layout);
	result = av_channel_layout_retype(&layout, (enum AVChannelOrder) order, (int) flags);
	ffmpeg_layout_write(object, &layout);
	RETURN_LONG(result);
}

/* libavutil/mathematics.h */
PHP_FUNCTION(av_compare_ts)
{
	zend_long ts_a, ts_b;
	zend_object *tb_a, *tb_b;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(ts_a)
		Z_PARAM_OBJ_OF_CLASS(tb_a, ffmpeg_ce_AVRational)
		Z_PARAM_LONG(ts_b)
		Z_PARAM_OBJ_OF_CLASS(tb_b, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_compare_ts((int64_t) ts_a, ffmpeg_rational_read(tb_a), (int64_t) ts_b, ffmpeg_rational_read(tb_b)));
}

PHP_FUNCTION(av_compare_mod)
{
	zend_long a, b, mod;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(a)
		Z_PARAM_LONG(b)
		Z_PARAM_LONG(mod)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_compare_mod((uint64_t) a, (uint64_t) b, (uint64_t) mod));
}

PHP_FUNCTION(av_rescale_delta)
{
	zend_object *in_tb, *fs_tb, *out_tb;
	zend_long in_ts, duration;
	zval *last;
	int64_t previous, result;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJ_OF_CLASS(in_tb, ffmpeg_ce_AVRational)
		Z_PARAM_LONG(in_ts)
		Z_PARAM_OBJ_OF_CLASS(fs_tb, ffmpeg_ce_AVRational)
		Z_PARAM_LONG(duration)
		Z_PARAM_ZVAL(last)
		Z_PARAM_OBJ_OF_CLASS(out_tb, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	previous = (int64_t) zval_get_long(Z_REFVAL_P(last));
	result = av_rescale_delta(ffmpeg_rational_read(in_tb), (int64_t) in_ts, ffmpeg_rational_read(fs_tb), (int) duration, &previous, ffmpeg_rational_read(out_tb));
	ZEND_TRY_ASSIGN_REF_LONG(last, (zend_long) previous);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_add_stable)
{
	zend_object *ts_tb, *inc_tb;
	zend_long ts, inc;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(ts_tb, ffmpeg_ce_AVRational)
		Z_PARAM_LONG(ts)
		Z_PARAM_OBJ_OF_CLASS(inc_tb, ffmpeg_ce_AVRational)
		Z_PARAM_LONG(inc)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_add_stable(ffmpeg_rational_read(ts_tb), (int64_t) ts, ffmpeg_rational_read(inc_tb), (int64_t) inc));
}

PHP_FUNCTION(av_bessel_i0)
{
	double x;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(x)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(av_bessel_i0(x));
}

/* libavutil/time.h */
PHP_FUNCTION(av_gettime)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(av_gettime());
}

PHP_FUNCTION(av_gettime_relative)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(av_gettime_relative());
}

PHP_FUNCTION(av_gettime_relative_is_monotonic)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(av_gettime_relative_is_monotonic());
}

PHP_FUNCTION(av_usleep)
{
	zend_long usec;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(usec)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_usleep((unsigned int) usec));
}

/* libavutil/avutil.h */
PHP_FUNCTION(avutil_version)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG((zend_long) avutil_version());
}

PHP_FUNCTION(av_version_info)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(av_version_info());
}

PHP_FUNCTION(avutil_configuration)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(avutil_configuration());
}

PHP_FUNCTION(avutil_license)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(avutil_license());
}

PHP_FUNCTION(av_get_media_type_string)
{
	zend_long media_type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(media_type)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_get_media_type_string((enum AVMediaType) media_type));
}

PHP_FUNCTION(av_get_picture_type_char)
{
	zend_long pict_type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pict_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_picture_type_char((enum AVPictureType) pict_type));
}

PHP_FUNCTION(av_x_if_null)
{
	zend_long p, x;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(p)
		Z_PARAM_LONG(x)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) av_x_if_null((const void *) (uintptr_t) p, (const void *) (uintptr_t) x));
}

PHP_FUNCTION(av_get_time_base_q)
{
	ZEND_PARSE_PARAMETERS_NONE();
	ffmpeg_rational_new(return_value, av_get_time_base_q());
}

PHP_FUNCTION(av_fourcc_make_string)
{
	zval *buf;
	zend_long fourcc;
	char buffer[AV_FOURCC_MAX_STRING_SIZE] = {0};

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(fourcc)
	ZEND_PARSE_PARAMETERS_END();

	/* FFmpeg writes up to AV_FOURCC_MAX_STRING_SIZE bytes into buf. */
	av_fourcc_make_string(buffer, (uint32_t) fourcc);
	ffmpeg_assign_buffer(buf, buffer, sizeof(buffer));
	RETURN_STRINGL(buffer, strnlen(buffer, sizeof(buffer)));
}

/* libavutil/log.h */
PHP_FUNCTION(av_log_get_level)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(av_log_get_level());
}

PHP_FUNCTION(av_log_set_level)
{
	zend_long level;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(level)
	ZEND_PARSE_PARAMETERS_END();

	av_log_set_level((int) level);
}

PHP_FUNCTION(av_log_get_flags)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG(av_log_get_flags());
}

PHP_FUNCTION(av_log_set_flags)
{
	zend_long arg;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(arg)
	ZEND_PARSE_PARAMETERS_END();

	av_log_set_flags((int) arg);
}

PHP_FUNCTION(av_default_item_name)
{
	zend_long ctx;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(ctx)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_default_item_name((void *) (uintptr_t) ctx));
}

PHP_FUNCTION(av_default_get_category)
{
	zend_long ptr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(ptr)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_default_get_category((void *) (uintptr_t) ptr));
}

/* libavutil/imgutils.h */
PHP_FUNCTION(av_image_get_linesize)
{
	zend_long pix_fmt, width, plane;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(pix_fmt)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(plane)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_image_get_linesize((enum AVPixelFormat) pix_fmt, (int) width, (int) plane));
}

PHP_FUNCTION(av_image_get_buffer_size)
{
	zend_long pix_fmt, width, height, align;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(pix_fmt)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(align)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_image_get_buffer_size((enum AVPixelFormat) pix_fmt, (int) width, (int) height, (int) align));
}

PHP_FUNCTION(av_image_check_size)
{
	zend_long w, h, log_offset, log_ctx;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
		Z_PARAM_LONG(log_offset)
		Z_PARAM_LONG(log_ctx)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_image_check_size((unsigned int) w, (unsigned int) h, (int) log_offset, (void *) (uintptr_t) log_ctx));
}

PHP_FUNCTION(av_image_check_size2)
{
	zend_long w, h, max_pixels, pix_fmt, log_offset, log_ctx;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
		Z_PARAM_LONG(max_pixels)
		Z_PARAM_LONG(pix_fmt)
		Z_PARAM_LONG(log_offset)
		Z_PARAM_LONG(log_ctx)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_image_check_size2((unsigned int) w, (unsigned int) h, (int64_t) max_pixels, (enum AVPixelFormat) pix_fmt, (int) log_offset, (void *) (uintptr_t) log_ctx));
}

PHP_FUNCTION(av_image_check_sar)
{
	zend_long w, h;
	zend_object *sar;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
		Z_PARAM_OBJ_OF_CLASS(sar, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_image_check_sar((unsigned int) w, (unsigned int) h, ffmpeg_rational_read(sar)));
}

/* libavutil/buffer.h */
PHP_FUNCTION(av_buffer_alloc)
{
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, av_buffer_alloc((size_t) size), ffmpeg_ce_AVBufferRef);
}

PHP_FUNCTION(av_buffer_allocz)
{
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, av_buffer_allocz((size_t) size), ffmpeg_ce_AVBufferRef);
}

PHP_FUNCTION(av_buffer_ref)
{
	zend_object *buf;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(buf, ffmpeg_ce_AVBufferRef)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, av_buffer_ref(ffmpeg_ptr(buf)), ffmpeg_ce_AVBufferRef);
}

PHP_FUNCTION(av_buffer_unref)
{
	zval *ref;
	zend_object *before;
	AVBufferRef *buffer;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVBufferRef);
	buffer = ffmpeg_ptr_or_null(before);
	av_buffer_unref(&buffer);
	ffmpeg_ref_result(ref, before, buffer, ffmpeg_ce_AVBufferRef);
}

PHP_FUNCTION(av_buffer_is_writable)
{
	zend_object *buf;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(buf, ffmpeg_ce_AVBufferRef)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_buffer_is_writable(ffmpeg_ptr(buf)));
}

PHP_FUNCTION(av_buffer_get_opaque)
{
	zend_object *buf;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(buf, ffmpeg_ce_AVBufferRef)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) av_buffer_get_opaque(ffmpeg_ptr(buf)));
}

PHP_FUNCTION(av_buffer_get_ref_count)
{
	zend_object *buf;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(buf, ffmpeg_ce_AVBufferRef)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_buffer_get_ref_count(ffmpeg_ptr(buf)));
}

PHP_FUNCTION(av_buffer_make_writable)
{
	zval *ref;
	zend_object *before;
	AVBufferRef *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVBufferRef);
	buffer = ffmpeg_ptr_or_null(before);
	result = av_buffer_make_writable(&buffer);
	ffmpeg_ref_result(ref, before, buffer, ffmpeg_ce_AVBufferRef);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_buffer_realloc)
{
	zval *ref;
	zend_long size;
	zend_object *before;
	AVBufferRef *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_ZVAL(ref)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVBufferRef);
	buffer = ffmpeg_ptr_or_null(before);
	result = av_buffer_realloc(&buffer, (size_t) size);
	ffmpeg_ref_result(ref, before, buffer, ffmpeg_ce_AVBufferRef);
	RETURN_LONG(result);
}

PHP_FUNCTION(av_buffer_replace)
{
	zval *dst;
	zend_object *src = NULL, *before;
	AVBufferRef *buffer;
	int result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_ZVAL(dst)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(src, ffmpeg_ce_AVBufferRef)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(dst, ffmpeg_ce_AVBufferRef);
	buffer = ffmpeg_ptr_or_null(before);
	result = av_buffer_replace(&buffer, ffmpeg_ptr_or_null(src));
	ffmpeg_ref_result(dst, before, buffer, ffmpeg_ce_AVBufferRef);
	RETURN_LONG(result);
}

void ffmpeg_register_libavutil(int module_number)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	register_libavutil_symbols(module_number);
	ffmpeg_ce_AVRational = register_class_AVRational();
	ffmpeg_struct_setup(ffmpeg_ce_AVRational);
	ffmpeg_ce_AVChannelLayout = register_class_AVChannelLayout();
	ffmpeg_struct_setup(ffmpeg_ce_AVChannelLayout);
	ffmpeg_ce_AVFrame = register_class_AVFrame();
	ffmpeg_handle_setup(ffmpeg_ce_AVFrame);
	ffmpeg_ce_AVDictionary = register_class_AVDictionary();
	ffmpeg_handle_setup(ffmpeg_ce_AVDictionary);
	ffmpeg_ce_AVPixFmtDescriptor = register_class_AVPixFmtDescriptor();
	ffmpeg_handle_setup(ffmpeg_ce_AVPixFmtDescriptor);
	ffmpeg_ce_AVSideDataDescriptor = register_class_AVSideDataDescriptor();
	ffmpeg_handle_setup(ffmpeg_ce_AVSideDataDescriptor);
	ffmpeg_ce_AVFrameSideData = register_class_AVFrameSideData();
	ffmpeg_handle_setup(ffmpeg_ce_AVFrameSideData);
	ffmpeg_ce_AVBufferRef = register_class_AVBufferRef();
	ffmpeg_handle_setup(ffmpeg_ce_AVBufferRef);
}
