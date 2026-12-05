/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: b362f9137bddc6920c8d643d62abcd8e48ec568f */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sws_getContext, 0, 10, SwsContext, 1)
	ZEND_ARG_TYPE_INFO(0, srcW, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, srcH, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, srcFormat, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dstW, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dstH, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dstFormat, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, srcFilter, SwsFilter, 1)
	ZEND_ARG_OBJ_INFO(0, dstFilter, SwsFilter, 1)
	ZEND_ARG_TYPE_INFO(0, param, IS_ARRAY, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_scale, 0, 7, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, c, SwsContext, 0)
	ZEND_ARG_TYPE_INFO(0, srcSlice, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, srcStride, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, srcSliceY, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, srcSliceH, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, dstStride, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_freeContext, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, swsContext, SwsContext, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_swscale_version, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_swscale_configuration, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_swscale_license arginfo_swscale_configuration

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_isSupportedInput, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_sws_isSupportedOutput arginfo_sws_isSupportedInput

#define arginfo_sws_isSupportedEndiannessConversion arginfo_sws_isSupportedInput

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sws_alloc_context, 0, 0, SwsContext, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_init_context, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sws_context, SwsContext, 0)
	ZEND_ARG_OBJ_INFO(0, srcFilter, SwsFilter, 1)
	ZEND_ARG_OBJ_INFO(0, dstFilter, SwsFilter, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_scale_frame, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, c, SwsContext, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVFrame, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVFrame, 0)
ZEND_END_ARG_INFO()

#define arginfo_sws_frame_start arginfo_sws_scale_frame

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_frame_end, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, c, SwsContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_send_slice, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, c, SwsContext, 0)
	ZEND_ARG_TYPE_INFO(0, slice_start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, slice_height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_sws_receive_slice arginfo_sws_send_slice

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_receive_slice_alignment, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, c, SwsContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_getColorspaceDetails, 0, 8, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, c, SwsContext, 0)
	ZEND_ARG_TYPE_INFO(1, inv_table, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, srcRange, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, table, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, dstRange, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, brightness, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, contrast, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, saturation, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sws_allocVec, 0, 1, SwsVector, 1)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sws_getGaussianVec, 0, 2, SwsVector, 1)
	ZEND_ARG_TYPE_INFO(0, variance, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, quality, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_scaleVec, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, a, SwsVector, 0)
	ZEND_ARG_TYPE_INFO(0, scalar, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_normalizeVec, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, a, SwsVector, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_freeVec, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, a, SwsVector, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sws_getDefaultFilter, 0, 7, SwsFilter, 1)
	ZEND_ARG_TYPE_INFO(0, lumaGBlur, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, chromaGBlur, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, lumaSharpen, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, chromaSharpen, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, chromaHShift, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, chromaVShift, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, verbose, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sws_freeFilter, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, filter, SwsFilter, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sws_getCachedContext, 0, 11, SwsContext, 1)
	ZEND_ARG_OBJ_INFO(0, context, SwsContext, 1)
	ZEND_ARG_TYPE_INFO(0, srcW, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, srcH, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, srcFormat, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dstW, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dstH, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dstFormat, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, srcFilter, SwsFilter, 1)
	ZEND_ARG_OBJ_INFO(0, dstFilter, SwsFilter, 1)
	ZEND_ARG_TYPE_INFO(0, param, IS_ARRAY, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_SwsContext___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_SwsContext_pointer arginfo_swscale_version

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_SwsContext_fromPointer, 0, 1, IS_STATIC, 1)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_SwsFilter___construct arginfo_class_SwsContext___construct

#define arginfo_class_SwsFilter_pointer arginfo_swscale_version

#define arginfo_class_SwsFilter_fromPointer arginfo_class_SwsContext_fromPointer

#define arginfo_class_SwsVector___construct arginfo_class_SwsContext___construct

#define arginfo_class_SwsVector_pointer arginfo_swscale_version

#define arginfo_class_SwsVector_fromPointer arginfo_class_SwsContext_fromPointer

ZEND_FUNCTION(sws_getContext);
ZEND_FUNCTION(sws_scale);
ZEND_FUNCTION(sws_freeContext);
ZEND_FUNCTION(swscale_version);
ZEND_FUNCTION(swscale_configuration);
ZEND_FUNCTION(swscale_license);
ZEND_FUNCTION(sws_isSupportedInput);
ZEND_FUNCTION(sws_isSupportedOutput);
ZEND_FUNCTION(sws_isSupportedEndiannessConversion);
ZEND_FUNCTION(sws_alloc_context);
ZEND_FUNCTION(sws_init_context);
ZEND_FUNCTION(sws_scale_frame);
ZEND_FUNCTION(sws_frame_start);
ZEND_FUNCTION(sws_frame_end);
ZEND_FUNCTION(sws_send_slice);
ZEND_FUNCTION(sws_receive_slice);
ZEND_FUNCTION(sws_receive_slice_alignment);
ZEND_FUNCTION(sws_getColorspaceDetails);
ZEND_FUNCTION(sws_allocVec);
ZEND_FUNCTION(sws_getGaussianVec);
ZEND_FUNCTION(sws_scaleVec);
ZEND_FUNCTION(sws_normalizeVec);
ZEND_FUNCTION(sws_freeVec);
ZEND_FUNCTION(sws_getDefaultFilter);
ZEND_FUNCTION(sws_freeFilter);
ZEND_FUNCTION(sws_getCachedContext);
ZEND_METHOD(SwsContext, __construct);
ZEND_METHOD(SwsContext, pointer);
ZEND_METHOD(SwsContext, fromPointer);
ZEND_METHOD(SwsFilter, __construct);
ZEND_METHOD(SwsFilter, pointer);
ZEND_METHOD(SwsFilter, fromPointer);
ZEND_METHOD(SwsVector, __construct);
ZEND_METHOD(SwsVector, pointer);
ZEND_METHOD(SwsVector, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(sws_getContext, arginfo_sws_getContext)
	ZEND_FE(sws_scale, arginfo_sws_scale)
	ZEND_FE(sws_freeContext, arginfo_sws_freeContext)
	ZEND_FE(swscale_version, arginfo_swscale_version)
	ZEND_FE(swscale_configuration, arginfo_swscale_configuration)
	ZEND_FE(swscale_license, arginfo_swscale_license)
	ZEND_FE(sws_isSupportedInput, arginfo_sws_isSupportedInput)
	ZEND_FE(sws_isSupportedOutput, arginfo_sws_isSupportedOutput)
	ZEND_FE(sws_isSupportedEndiannessConversion, arginfo_sws_isSupportedEndiannessConversion)
	ZEND_FE(sws_alloc_context, arginfo_sws_alloc_context)
	ZEND_FE(sws_init_context, arginfo_sws_init_context)
	ZEND_FE(sws_scale_frame, arginfo_sws_scale_frame)
	ZEND_FE(sws_frame_start, arginfo_sws_frame_start)
	ZEND_FE(sws_frame_end, arginfo_sws_frame_end)
	ZEND_FE(sws_send_slice, arginfo_sws_send_slice)
	ZEND_FE(sws_receive_slice, arginfo_sws_receive_slice)
	ZEND_FE(sws_receive_slice_alignment, arginfo_sws_receive_slice_alignment)
	ZEND_FE(sws_getColorspaceDetails, arginfo_sws_getColorspaceDetails)
	ZEND_FE(sws_allocVec, arginfo_sws_allocVec)
	ZEND_FE(sws_getGaussianVec, arginfo_sws_getGaussianVec)
	ZEND_FE(sws_scaleVec, arginfo_sws_scaleVec)
	ZEND_FE(sws_normalizeVec, arginfo_sws_normalizeVec)
	ZEND_FE(sws_freeVec, arginfo_sws_freeVec)
	ZEND_FE(sws_getDefaultFilter, arginfo_sws_getDefaultFilter)
	ZEND_FE(sws_freeFilter, arginfo_sws_freeFilter)
	ZEND_FE(sws_getCachedContext, arginfo_sws_getCachedContext)
	ZEND_FE_END
};

static const zend_function_entry class_SwsContext_methods[] = {
	ZEND_ME(SwsContext, __construct, arginfo_class_SwsContext___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(SwsContext, pointer, arginfo_class_SwsContext_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(SwsContext, fromPointer, arginfo_class_SwsContext_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_SwsFilter_methods[] = {
	ZEND_ME(SwsFilter, __construct, arginfo_class_SwsFilter___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(SwsFilter, pointer, arginfo_class_SwsFilter_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(SwsFilter, fromPointer, arginfo_class_SwsFilter_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_SwsVector_methods[] = {
	ZEND_ME(SwsVector, __construct, arginfo_class_SwsVector___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(SwsVector, pointer, arginfo_class_SwsVector_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(SwsVector, fromPointer, arginfo_class_SwsVector_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static void register_libswscale_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("SWS_FAST_BILINEAR", SWS_FAST_BILINEAR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_BILINEAR", SWS_BILINEAR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_BICUBIC", SWS_BICUBIC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_X", SWS_X, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_POINT", SWS_POINT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_AREA", SWS_AREA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_BICUBLIN", SWS_BICUBLIN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_GAUSS", SWS_GAUSS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_SINC", SWS_SINC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_LANCZOS", SWS_LANCZOS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_SPLINE", SWS_SPLINE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_PRINT_INFO", SWS_PRINT_INFO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_FULL_CHR_H_INT", SWS_FULL_CHR_H_INT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_FULL_CHR_H_INP", SWS_FULL_CHR_H_INP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_DIRECT_BGR", SWS_DIRECT_BGR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_ACCURATE_RND", SWS_ACCURATE_RND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_BITEXACT", SWS_BITEXACT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("SWS_ERROR_DIFFUSION", SWS_ERROR_DIFFUSION, CONST_PERSISTENT);
}

static zend_class_entry *register_class_SwsContext(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "SwsContext", class_SwsContext_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_SwsFilter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "SwsFilter", class_SwsFilter_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_SwsVector(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "SwsVector", class_SwsVector_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
