/* libswscale: image scaling and pixel format conversion. */

#include "runtime.h"
#include "../stubs/libswscale_arginfo.h"

zend_class_entry *ffmpeg_ce_SwsContext;
zend_class_entry *ffmpeg_ce_SwsFilter;
zend_class_entry *ffmpeg_ce_SwsVector;

FFMPEG_HANDLE_METHODS(SwsContext)
FFMPEG_HANDLE_METHODS(SwsFilter)
FFMPEG_HANDLE_METHODS(SwsVector)

/* sws_scale reads four plane addresses and four strides from each array (swscale.h: "the array containing the pointers to the planes"). */
#define FFMPEG_SWS_PLANES 4
/* sws_getContext reads two parameters when param is not NULL. */
#define FFMPEG_SWS_PARAMS 2

PHP_FUNCTION(sws_getContext)
{
	zend_long src_w, src_h, src_format, dst_w, dst_h, dst_format, flags;
	zend_object *src_filter = NULL, *dst_filter = NULL;
	HashTable *list = NULL;
	double *param = NULL;
	struct SwsContext *context;  /* FFmpeg 7.1 declares no SwsContext typedef */

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_w)
		Z_PARAM_LONG(src_h)
		Z_PARAM_LONG(src_format)
		Z_PARAM_LONG(dst_w)
		Z_PARAM_LONG(dst_h)
		Z_PARAM_LONG(dst_format)
		Z_PARAM_LONG(flags)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(src_filter, ffmpeg_ce_SwsFilter)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(dst_filter, ffmpeg_ce_SwsFilter)
		Z_PARAM_ARRAY_HT_OR_NULL(list)
	ZEND_PARSE_PARAMETERS_END();

	if (list != NULL && !ffmpeg_list_doubles(list, 10, FFMPEG_SWS_PARAMS, &param)) {
		RETURN_THROWS();
	}
	context = sws_getContext((int) src_w, (int) src_h, (enum AVPixelFormat) src_format, (int) dst_w, (int) dst_h, (enum AVPixelFormat) dst_format,
		(int) flags, ffmpeg_ptr_or_null(src_filter), ffmpeg_ptr_or_null(dst_filter), param);
	if (param != NULL) {
		efree(param);
	}
	ffmpeg_box(return_value, context, ffmpeg_ce_SwsContext);
}

PHP_FUNCTION(sws_scale)
{
	zend_object *c;
	HashTable *src_slice, *src_stride, *dst, *dst_stride;
	zend_long src_slice_y, src_slice_h;
	int64_t *src_addresses = NULL, *src_strides = NULL, *dst_addresses = NULL, *dst_strides = NULL;
	const uint8_t **src_planes;
	uint8_t **dst_planes;
	int *src_lines, *dst_lines;
	uint32_t src_count, src_stride_count, dst_count, dst_stride_count, i;
	int result;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
		Z_PARAM_ARRAY_HT(src_slice)
		Z_PARAM_ARRAY_HT(src_stride)
		Z_PARAM_LONG(src_slice_y)
		Z_PARAM_LONG(src_slice_h)
		Z_PARAM_ARRAY_HT(dst)
		Z_PARAM_ARRAY_HT(dst_stride)
	ZEND_PARSE_PARAMETERS_END();

	if (!ffmpeg_list_longs(src_slice, 2, FFMPEG_SWS_PLANES, &src_addresses, &src_count)
		|| !ffmpeg_list_longs(src_stride, 3, FFMPEG_SWS_PLANES, &src_strides, &src_stride_count)
		|| !ffmpeg_list_longs(dst, 6, FFMPEG_SWS_PLANES, &dst_addresses, &dst_count)
		|| !ffmpeg_list_longs(dst_stride, 7, FFMPEG_SWS_PLANES, &dst_strides, &dst_stride_count)) {
		if (src_addresses) efree(src_addresses);
		if (src_strides) efree(src_strides);
		if (dst_addresses) efree(dst_addresses);
		RETURN_THROWS();
	}

	src_count = MAX(src_count, FFMPEG_SWS_PLANES);
	src_stride_count = MAX(src_stride_count, FFMPEG_SWS_PLANES);
	dst_count = MAX(dst_count, FFMPEG_SWS_PLANES);
	dst_stride_count = MAX(dst_stride_count, FFMPEG_SWS_PLANES);
	src_planes = ecalloc(src_count, sizeof(uint8_t *));
	src_lines = ecalloc(src_stride_count, sizeof(int));
	dst_planes = ecalloc(dst_count, sizeof(uint8_t *));
	dst_lines = ecalloc(dst_stride_count, sizeof(int));
	for (i = 0; i < src_count; i++) src_planes[i] = (const uint8_t *) (uintptr_t) src_addresses[i];
	for (i = 0; i < src_stride_count; i++) src_lines[i] = (int) src_strides[i];
	for (i = 0; i < dst_count; i++) dst_planes[i] = (uint8_t *) (uintptr_t) dst_addresses[i];
	for (i = 0; i < dst_stride_count; i++) dst_lines[i] = (int) dst_strides[i];

	result = sws_scale(ffmpeg_ptr(c), src_planes, src_lines, (int) src_slice_y, (int) src_slice_h, dst_planes, dst_lines);

	efree(src_addresses);
	efree(src_strides);
	efree(dst_addresses);
	efree(dst_strides);
	efree(src_planes);
	efree(src_lines);
	efree(dst_planes);
	efree(dst_lines);
	RETURN_LONG(result);
}

PHP_FUNCTION(sws_freeContext)
{
	zend_object *context = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(context, ffmpeg_ce_SwsContext)
	ZEND_PARSE_PARAMETERS_END();

	sws_freeContext(ffmpeg_ptr_or_null(context));
	if (context != NULL) {
		ffmpeg_release(context);
	}
}

PHP_FUNCTION(swscale_version)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG((zend_long) swscale_version());
}

PHP_FUNCTION(swscale_configuration)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(swscale_configuration());
}

PHP_FUNCTION(swscale_license)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(swscale_license());
}

PHP_FUNCTION(sws_isSupportedInput)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_isSupportedInput((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(sws_isSupportedOutput)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_isSupportedOutput((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(sws_isSupportedEndiannessConversion)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_isSupportedEndiannessConversion((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(sws_alloc_context)
{
	ZEND_PARSE_PARAMETERS_NONE();
	ffmpeg_box(return_value, sws_alloc_context(), ffmpeg_ce_SwsContext);
}

PHP_FUNCTION(sws_init_context)
{
	zend_object *context, *src_filter = NULL, *dst_filter = NULL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(context, ffmpeg_ce_SwsContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(src_filter, ffmpeg_ce_SwsFilter)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(dst_filter, ffmpeg_ce_SwsFilter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_init_context(ffmpeg_ptr(context), ffmpeg_ptr_or_null(src_filter), ffmpeg_ptr_or_null(dst_filter)));
}

PHP_FUNCTION(sws_scale_frame)
{
	zend_object *c, *dst, *src;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_scale_frame(ffmpeg_ptr(c), ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(sws_frame_start)
{
	zend_object *c, *dst, *src;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVFrame)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_frame_start(ffmpeg_ptr(c), ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(sws_frame_end)
{
	zend_object *c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
	ZEND_PARSE_PARAMETERS_END();

	sws_frame_end(ffmpeg_ptr(c));
}

PHP_FUNCTION(sws_send_slice)
{
	zend_object *c;
	zend_long slice_start, slice_height;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
		Z_PARAM_LONG(slice_start)
		Z_PARAM_LONG(slice_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_send_slice(ffmpeg_ptr(c), (unsigned int) slice_start, (unsigned int) slice_height));
}

PHP_FUNCTION(sws_receive_slice)
{
	zend_object *c;
	zend_long slice_start, slice_height;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
		Z_PARAM_LONG(slice_start)
		Z_PARAM_LONG(slice_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(sws_receive_slice(ffmpeg_ptr(c), (unsigned int) slice_start, (unsigned int) slice_height));
}

PHP_FUNCTION(sws_receive_slice_alignment)
{
	zend_object *c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) sws_receive_slice_alignment(ffmpeg_ptr(c)));
}

PHP_FUNCTION(sws_getColorspaceDetails)
{
	zend_object *c;
	zval *inv_table, *src_range, *table, *dst_range, *brightness, *contrast, *saturation;
	int *inverse = NULL, *forward = NULL;
	int source = 0, destination = 0, bright = 0, contr = 0, satur = 0, result;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_OBJ_OF_CLASS(c, ffmpeg_ce_SwsContext)
		Z_PARAM_ZVAL(inv_table)
		Z_PARAM_ZVAL(src_range)
		Z_PARAM_ZVAL(table)
		Z_PARAM_ZVAL(dst_range)
		Z_PARAM_ZVAL(brightness)
		Z_PARAM_ZVAL(contrast)
		Z_PARAM_ZVAL(saturation)
	ZEND_PARSE_PARAMETERS_END();

	result = sws_getColorspaceDetails(ffmpeg_ptr(c), &inverse, &source, &forward, &destination, &bright, &contr, &satur);
	if (result < 0) {
		RETURN_LONG(result);
	}
	ZEND_TRY_ASSIGN_REF_LONG(inv_table, (zend_long) (uintptr_t) inverse);
	ZEND_TRY_ASSIGN_REF_LONG(src_range, source);
	ZEND_TRY_ASSIGN_REF_LONG(table, (zend_long) (uintptr_t) forward);
	ZEND_TRY_ASSIGN_REF_LONG(dst_range, destination);
	ZEND_TRY_ASSIGN_REF_LONG(brightness, bright);
	ZEND_TRY_ASSIGN_REF_LONG(contrast, contr);
	ZEND_TRY_ASSIGN_REF_LONG(saturation, satur);
	RETURN_LONG(result);
}

PHP_FUNCTION(sws_allocVec)
{
	zend_long length;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(length)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, sws_allocVec((int) length), ffmpeg_ce_SwsVector);
}

PHP_FUNCTION(sws_getGaussianVec)
{
	double variance, quality;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(variance)
		Z_PARAM_DOUBLE(quality)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, sws_getGaussianVec(variance, quality), ffmpeg_ce_SwsVector);
}

PHP_FUNCTION(sws_scaleVec)
{
	zend_object *a;
	double scalar;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(a, ffmpeg_ce_SwsVector)
		Z_PARAM_DOUBLE(scalar)
	ZEND_PARSE_PARAMETERS_END();

	sws_scaleVec(ffmpeg_ptr(a), scalar);
}

PHP_FUNCTION(sws_normalizeVec)
{
	zend_object *a;
	double height;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(a, ffmpeg_ce_SwsVector)
		Z_PARAM_DOUBLE(height)
	ZEND_PARSE_PARAMETERS_END();

	sws_normalizeVec(ffmpeg_ptr(a), height);
}

PHP_FUNCTION(sws_freeVec)
{
	zend_object *a = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(a, ffmpeg_ce_SwsVector)
	ZEND_PARSE_PARAMETERS_END();

	sws_freeVec(ffmpeg_ptr_or_null(a));
	if (a != NULL) {
		ffmpeg_release(a);
	}
}

PHP_FUNCTION(sws_getDefaultFilter)
{
	double luma_blur, chroma_blur, luma_sharpen, chroma_sharpen, chroma_h_shift, chroma_v_shift;
	zend_long verbose;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_DOUBLE(luma_blur)
		Z_PARAM_DOUBLE(chroma_blur)
		Z_PARAM_DOUBLE(luma_sharpen)
		Z_PARAM_DOUBLE(chroma_sharpen)
		Z_PARAM_DOUBLE(chroma_h_shift)
		Z_PARAM_DOUBLE(chroma_v_shift)
		Z_PARAM_LONG(verbose)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, sws_getDefaultFilter((float) luma_blur, (float) chroma_blur, (float) luma_sharpen, (float) chroma_sharpen,
		(float) chroma_h_shift, (float) chroma_v_shift, (int) verbose), ffmpeg_ce_SwsFilter);
}

PHP_FUNCTION(sws_freeFilter)
{
	zend_object *filter = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(filter, ffmpeg_ce_SwsFilter)
	ZEND_PARSE_PARAMETERS_END();

	sws_freeFilter(ffmpeg_ptr_or_null(filter));
	if (filter != NULL) {
		ffmpeg_release(filter);
	}
}

PHP_FUNCTION(sws_getCachedContext)
{
	zend_object *before = NULL, *src_filter = NULL, *dst_filter = NULL;
	zend_long src_w, src_h, src_format, dst_w, dst_h, dst_format, flags;
	HashTable *list = NULL;
	double *param = NULL;
	struct SwsContext *context;  /* FFmpeg 7.1 declares no SwsContext typedef */

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(before, ffmpeg_ce_SwsContext)
		Z_PARAM_LONG(src_w)
		Z_PARAM_LONG(src_h)
		Z_PARAM_LONG(src_format)
		Z_PARAM_LONG(dst_w)
		Z_PARAM_LONG(dst_h)
		Z_PARAM_LONG(dst_format)
		Z_PARAM_LONG(flags)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(src_filter, ffmpeg_ce_SwsFilter)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(dst_filter, ffmpeg_ce_SwsFilter)
		Z_PARAM_ARRAY_HT_OR_NULL(list)
	ZEND_PARSE_PARAMETERS_END();

	if (list != NULL && !ffmpeg_list_doubles(list, 11, FFMPEG_SWS_PARAMS, &param)) {
		RETURN_THROWS();
	}
	context = sws_getCachedContext(ffmpeg_ptr_or_null(before), (int) src_w, (int) src_h, (enum AVPixelFormat) src_format, (int) dst_w, (int) dst_h,
		(enum AVPixelFormat) dst_format, (int) flags, ffmpeg_ptr_or_null(src_filter), ffmpeg_ptr_or_null(dst_filter), param);
	if (param != NULL) {
		efree(param);
	}
	/* FFmpeg frees the context it was given when it returns another one, or NULL. */
	if (before != NULL && ffmpeg_ptr(before) != context) {
		ffmpeg_release(before);
	}
	ffmpeg_box(return_value, context, ffmpeg_ce_SwsContext);
}

void ffmpeg_register_libswscale(int module_number)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	register_libswscale_symbols(module_number);
	ffmpeg_ce_SwsContext = register_class_SwsContext();
	ffmpeg_handle_setup(ffmpeg_ce_SwsContext);
	ffmpeg_ce_SwsFilter = register_class_SwsFilter();
	ffmpeg_handle_setup(ffmpeg_ce_SwsFilter);
	ffmpeg_ce_SwsVector = register_class_SwsVector();
	ffmpeg_handle_setup(ffmpeg_ce_SwsVector);
}
