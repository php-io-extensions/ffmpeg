/* libavcodec: codecs and their descriptors, codec contexts and parameters, decoding, encoding, packets. */

#include "runtime.h"

#define zim_AVCodec_name ffmpeg_field
#define zim_AVCodec_long_name ffmpeg_field
#define zim_AVCodec_type ffmpeg_field
#define zim_AVCodec_id ffmpeg_field
#define zim_AVCodecContext_codec_type ffmpeg_field
#define zim_AVCodecContext_codec_id ffmpeg_field
#define zim_AVCodecContext_width ffmpeg_field
#define zim_AVCodecContext_height ffmpeg_field
#define zim_AVCodecContext_pix_fmt ffmpeg_field
#define zim_AVCodecContext_sample_fmt ffmpeg_field
#define zim_AVCodecContext_sample_rate ffmpeg_field
#define zim_AVCodecContext_ch_layout ffmpeg_field
#define zim_AVCodecContext_time_base ffmpeg_field
#define zim_AVCodecParameters_codec_type ffmpeg_field
#define zim_AVCodecParameters_codec_id ffmpeg_field
#define zim_AVCodecParameters_format ffmpeg_field
#define zim_AVCodecParameters_width ffmpeg_field
#define zim_AVCodecParameters_height ffmpeg_field
#define zim_AVCodecParameters_sample_rate ffmpeg_field
#define zim_AVCodecParameters_ch_layout ffmpeg_field
#define zim_AVPacket_stream_index ffmpeg_field
#define zim_AVPacket_pts ffmpeg_field
#define zim_AVPacket_dts ffmpeg_field
#define zim_AVPacket_duration ffmpeg_field
#define zim_AVPacket_size ffmpeg_field
#define zim_AVPacket_flags ffmpeg_field

#include "../stubs/libavcodec_arginfo.h"

zend_class_entry *ffmpeg_ce_AVCodec;
zend_class_entry *ffmpeg_ce_AVCodecContext;
zend_class_entry *ffmpeg_ce_AVCodecParameters;
zend_class_entry *ffmpeg_ce_AVPacket;
zend_class_entry *ffmpeg_ce_AVCodecDescriptor;

FFMPEG_HANDLE_METHODS(AVCodec)
FFMPEG_HANDLE_METHODS(AVCodecContext)
FFMPEG_HANDLE_METHODS(AVCodecParameters)
FFMPEG_HANDLE_METHODS(AVPacket)
FFMPEG_HANDLE_METHODS(AVCodecDescriptor)

/* libavcodec/codec.h */
PHP_FUNCTION(av_codec_iterate)
{
	zval *opaque;
	void *iterator;
	const AVCodec *codec;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(opaque)
	ZEND_PARSE_PARAMETERS_END();

	iterator = (void *) (uintptr_t) zval_get_long(Z_REFVAL_P(opaque));
	codec = av_codec_iterate(&iterator);
	ZEND_TRY_ASSIGN_REF_LONG(opaque, (zend_long) (uintptr_t) iterator);
	ffmpeg_box(return_value, (void *) codec, ffmpeg_ce_AVCodec);
}

PHP_FUNCTION(avcodec_find_decoder)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_find_decoder((enum AVCodecID) id), ffmpeg_ce_AVCodec);
}

PHP_FUNCTION(avcodec_find_decoder_by_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_find_decoder_by_name(ZSTR_VAL(name)), ffmpeg_ce_AVCodec);
}

PHP_FUNCTION(avcodec_find_encoder)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_find_encoder((enum AVCodecID) id), ffmpeg_ce_AVCodec);
}

PHP_FUNCTION(avcodec_find_encoder_by_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_find_encoder_by_name(ZSTR_VAL(name)), ffmpeg_ce_AVCodec);
}

PHP_FUNCTION(av_codec_is_encoder)
{
	zend_object *codec;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(codec, ffmpeg_ce_AVCodec)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_codec_is_encoder(ffmpeg_ptr(codec)));
}

PHP_FUNCTION(av_codec_is_decoder)
{
	zend_object *codec;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(codec, ffmpeg_ce_AVCodec)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_codec_is_decoder(ffmpeg_ptr(codec)));
}

PHP_FUNCTION(av_get_profile_name)
{
	zend_object *codec;
	zend_long profile;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(codec, ffmpeg_ce_AVCodec)
		Z_PARAM_LONG(profile)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_get_profile_name(ffmpeg_ptr(codec), (int) profile));
}

/* libavcodec/codec_id.h */
PHP_FUNCTION(avcodec_get_type)
{
	zend_long codec_id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(codec_id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_get_type((enum AVCodecID) codec_id));
}

PHP_FUNCTION(avcodec_get_name)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(avcodec_get_name((enum AVCodecID) id));
}

PHP_FUNCTION(av_get_bits_per_sample)
{
	zend_long codec_id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(codec_id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_bits_per_sample((enum AVCodecID) codec_id));
}

PHP_FUNCTION(av_get_exact_bits_per_sample)
{
	zend_long codec_id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(codec_id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_exact_bits_per_sample((enum AVCodecID) codec_id));
}

PHP_FUNCTION(avcodec_profile_name)
{
	zend_long codec_id, profile;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(codec_id)
		Z_PARAM_LONG(profile)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, avcodec_profile_name((enum AVCodecID) codec_id, (int) profile));
}

PHP_FUNCTION(av_get_pcm_codec)
{
	zend_long fmt, be;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(fmt)
		Z_PARAM_LONG(be)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_pcm_codec((enum AVSampleFormat) fmt, (int) be));
}

/* libavcodec/codec_desc.h */
PHP_FUNCTION(avcodec_descriptor_get)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_descriptor_get((enum AVCodecID) id), ffmpeg_ce_AVCodecDescriptor);
}

PHP_FUNCTION(avcodec_descriptor_next)
{
	zend_object *prev = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(prev, ffmpeg_ce_AVCodecDescriptor)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_descriptor_next(ffmpeg_ptr_or_null(prev)), ffmpeg_ce_AVCodecDescriptor);
}

PHP_FUNCTION(avcodec_descriptor_get_by_name)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, (void *) avcodec_descriptor_get_by_name(ZSTR_VAL(name)), ffmpeg_ce_AVCodecDescriptor);
}

/* libavcodec/codec_par.h */
PHP_FUNCTION(avcodec_parameters_alloc)
{
	ZEND_PARSE_PARAMETERS_NONE();
	ffmpeg_box(return_value, avcodec_parameters_alloc(), ffmpeg_ce_AVCodecParameters);
}

PHP_FUNCTION(avcodec_parameters_free)
{
	zval *ref;
	zend_object *before;
	AVCodecParameters *par;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVCodecParameters);
	par = ffmpeg_ptr_or_null(before);
	avcodec_parameters_free(&par);
	ffmpeg_ref_result(ref, before, par, ffmpeg_ce_AVCodecParameters);
}

PHP_FUNCTION(avcodec_parameters_copy)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVCodecParameters)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVCodecParameters)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_parameters_copy(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_get_audio_frame_duration2)
{
	zend_object *par;
	zend_long frame_bytes;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(par, ffmpeg_ce_AVCodecParameters)
		Z_PARAM_LONG(frame_bytes)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_audio_frame_duration2(ffmpeg_ptr(par), (int) frame_bytes));
}

/* libavcodec/avcodec.h */
PHP_FUNCTION(avcodec_version)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG((zend_long) avcodec_version());
}

PHP_FUNCTION(avcodec_configuration)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(avcodec_configuration());
}

PHP_FUNCTION(avcodec_license)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING(avcodec_license());
}

PHP_FUNCTION(avcodec_alloc_context3)
{
	zend_object *codec = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(codec, ffmpeg_ce_AVCodec)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, avcodec_alloc_context3(ffmpeg_ptr_or_null(codec)), ffmpeg_ce_AVCodecContext);
}

PHP_FUNCTION(avcodec_parameters_from_context)
{
	zend_object *par, *codec;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(par, ffmpeg_ce_AVCodecParameters)
		Z_PARAM_OBJ_OF_CLASS(codec, ffmpeg_ce_AVCodecContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_parameters_from_context(ffmpeg_ptr(par), ffmpeg_ptr(codec)));
}

PHP_FUNCTION(avcodec_parameters_to_context)
{
	zend_object *codec, *par;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(codec, ffmpeg_ce_AVCodecContext)
		Z_PARAM_OBJ_OF_CLASS(par, ffmpeg_ce_AVCodecParameters)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_parameters_to_context(ffmpeg_ptr(codec), ffmpeg_ptr(par)));
}

PHP_FUNCTION(avcodec_open2)
{
	zend_object *avctx, *codec = NULL, *before;
	zval *options;
	AVDictionary *dictionary;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(codec, ffmpeg_ce_AVCodec)
		Z_PARAM_ZVAL(options)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(options, ffmpeg_ce_AVDictionary);
	dictionary = ffmpeg_ptr_or_null(before);
	result = avcodec_open2(ffmpeg_ptr(avctx), ffmpeg_ptr_or_null(codec), &dictionary);
	ffmpeg_ref_result(options, before, dictionary, ffmpeg_ce_AVDictionary);
	RETURN_LONG(result);
}

PHP_FUNCTION(avcodec_send_packet)
{
	zend_object *avctx, *avpkt = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(avpkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_send_packet(ffmpeg_ptr(avctx), ffmpeg_ptr_or_null(avpkt)));
}

PHP_FUNCTION(avcodec_receive_frame)
{
	zend_object *avctx, *frame;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
		Z_PARAM_OBJ_OF_CLASS(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	/* The frame is unreferenced first: what it owned is freed. */
	ffmpeg_release_kept(frame);
	RETURN_LONG(avcodec_receive_frame(ffmpeg_ptr(avctx), ffmpeg_ptr(frame)));
}

PHP_FUNCTION(avcodec_flush_buffers)
{
	zend_object *avctx;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
	ZEND_PARSE_PARAMETERS_END();

	avcodec_flush_buffers(ffmpeg_ptr(avctx));
}

PHP_FUNCTION(avcodec_free_context)
{
	zval *ref;
	zend_object *before;
	AVCodecContext *avctx;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVCodecContext);
	avctx = ffmpeg_ptr_or_null(before);
	avcodec_free_context(&avctx);
	ffmpeg_ref_result(ref, before, avctx, ffmpeg_ce_AVCodecContext);
}

PHP_FUNCTION(avcodec_is_open)
{
	zend_object *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVCodecContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_is_open(ffmpeg_ptr(s)));
}

PHP_FUNCTION(avcodec_send_frame)
{
	zend_object *avctx, *frame = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(frame, ffmpeg_ce_AVFrame)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_send_frame(ffmpeg_ptr(avctx), ffmpeg_ptr_or_null(frame)));
}

PHP_FUNCTION(avcodec_receive_packet)
{
	zend_object *avctx, *avpkt;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
		Z_PARAM_OBJ_OF_CLASS(avpkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(avcodec_receive_packet(ffmpeg_ptr(avctx), ffmpeg_ptr(avpkt)));
}

PHP_FUNCTION(avcodec_align_dimensions)
{
	zend_object *s;
	zval *width, *height;
	int w, h;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(s, ffmpeg_ce_AVCodecContext)
		Z_PARAM_ZVAL(width)
		Z_PARAM_ZVAL(height)
	ZEND_PARSE_PARAMETERS_END();

	w = (int) zval_get_long(Z_REFVAL_P(width));
	h = (int) zval_get_long(Z_REFVAL_P(height));
	avcodec_align_dimensions(ffmpeg_ptr(s), &w, &h);
	ZEND_TRY_ASSIGN_REF_LONG(width, w);
	ZEND_TRY_ASSIGN_REF_LONG(height, h);
}

PHP_FUNCTION(avcodec_pix_fmt_to_codec_tag)
{
	zend_long pix_fmt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pix_fmt)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) avcodec_pix_fmt_to_codec_tag((enum AVPixelFormat) pix_fmt));
}

PHP_FUNCTION(avcodec_string)
{
	zval *buf;
	zend_long buf_size, encode;
	zend_object *enc;
	char *buffer;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_ZVAL(buf)
		Z_PARAM_LONG(buf_size)
		Z_PARAM_OBJ_OF_CLASS(enc, ffmpeg_ce_AVCodecContext)
		Z_PARAM_LONG(encode)
	ZEND_PARSE_PARAMETERS_END();

	buffer = ecalloc(MAX((size_t) buf_size, 1), 1);
	avcodec_string(buffer, (int) buf_size, ffmpeg_ptr(enc), (int) encode);
	ffmpeg_assign_buffer(buf, buffer, (size_t) buf_size);
	efree(buffer);
}

PHP_FUNCTION(av_get_audio_frame_duration)
{
	zend_object *avctx;
	zend_long frame_bytes;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(avctx, ffmpeg_ce_AVCodecContext)
		Z_PARAM_LONG(frame_bytes)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_get_audio_frame_duration(ffmpeg_ptr(avctx), (int) frame_bytes));
}

PHP_FUNCTION(av_fast_padded_malloc)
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
	av_fast_padded_malloc((void *) (uintptr_t) ptr, &allocated, (size_t) min_size);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) allocated);
}

PHP_FUNCTION(av_fast_padded_mallocz)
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
	av_fast_padded_mallocz((void *) (uintptr_t) ptr, &allocated, (size_t) min_size);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) allocated);
}

/* libavcodec/packet.h */
PHP_FUNCTION(av_packet_alloc)
{
	ZEND_PARSE_PARAMETERS_NONE();
	ffmpeg_box(return_value, av_packet_alloc(), ffmpeg_ce_AVPacket);
}

PHP_FUNCTION(av_packet_clone)
{
	zend_object *src;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_box(return_value, av_packet_clone(ffmpeg_ptr(src)), ffmpeg_ce_AVPacket);
}

PHP_FUNCTION(av_packet_free)
{
	zval *ref;
	zend_object *before;
	AVPacket *pkt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(ref)
	ZEND_PARSE_PARAMETERS_END();

	before = ffmpeg_ref_handle(ref, ffmpeg_ce_AVPacket);
	pkt = ffmpeg_ptr_or_null(before);
	av_packet_free(&pkt);
	ffmpeg_ref_result(ref, before, pkt, ffmpeg_ce_AVPacket);
}

PHP_FUNCTION(av_new_packet)
{
	zend_object *pkt;
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_new_packet(ffmpeg_ptr(pkt), (int) size));
}

PHP_FUNCTION(av_shrink_packet)
{
	zend_object *pkt;
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	av_shrink_packet(ffmpeg_ptr(pkt), (int) size);
}

PHP_FUNCTION(av_grow_packet)
{
	zend_object *pkt;
	zend_long grow_by;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_LONG(grow_by)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_grow_packet(ffmpeg_ptr(pkt), (int) grow_by));
}

PHP_FUNCTION(av_packet_new_side_data)
{
	zend_object *pkt;
	zend_long type, size;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) av_packet_new_side_data(ffmpeg_ptr(pkt), (enum AVPacketSideDataType) type, (size_t) size));
}

PHP_FUNCTION(av_packet_shrink_side_data)
{
	zend_object *pkt;
	zend_long type, size;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_packet_shrink_side_data(ffmpeg_ptr(pkt), (enum AVPacketSideDataType) type, (size_t) size));
}

PHP_FUNCTION(av_packet_get_side_data)
{
	zend_object *pkt;
	zend_long type;
	zval *size;
	size_t length = 0;
	uint8_t *data;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_LONG(type)
		Z_PARAM_ZVAL(size)
	ZEND_PARSE_PARAMETERS_END();

	data = av_packet_get_side_data(ffmpeg_ptr(pkt), (enum AVPacketSideDataType) type, &length);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) length);
	RETURN_LONG((zend_long) (uintptr_t) data);
}

PHP_FUNCTION(av_packet_side_data_name)
{
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	ffmpeg_return_name(return_value, av_packet_side_data_name((enum AVPacketSideDataType) type));
}

PHP_FUNCTION(av_packet_pack_dictionary)
{
	zend_object *dict = NULL;
	zval *size;
	size_t length = 0;
	uint8_t *data;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(dict, ffmpeg_ce_AVDictionary)
		Z_PARAM_ZVAL(size)
	ZEND_PARSE_PARAMETERS_END();

	data = av_packet_pack_dictionary(ffmpeg_ptr_or_null(dict), &length);
	ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) length);
	RETURN_LONG((zend_long) (uintptr_t) data);
}

PHP_FUNCTION(av_packet_free_side_data)
{
	zend_object *pkt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	av_packet_free_side_data(ffmpeg_ptr(pkt));
}

PHP_FUNCTION(av_packet_ref)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVPacket)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_packet_ref(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_packet_unref)
{
	zend_object *pkt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	av_packet_unref(ffmpeg_ptr(pkt));
}

PHP_FUNCTION(av_packet_move_ref)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVPacket)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	av_packet_move_ref(ffmpeg_ptr(dst), ffmpeg_ptr(src));
}

PHP_FUNCTION(av_packet_copy_props)
{
	zend_object *dst, *src;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(dst, ffmpeg_ce_AVPacket)
		Z_PARAM_OBJ_OF_CLASS(src, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_packet_copy_props(ffmpeg_ptr(dst), ffmpeg_ptr(src)));
}

PHP_FUNCTION(av_packet_make_refcounted)
{
	zend_object *pkt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_packet_make_refcounted(ffmpeg_ptr(pkt)));
}

PHP_FUNCTION(av_packet_make_writable)
{
	zend_object *pkt;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(av_packet_make_writable(ffmpeg_ptr(pkt)));
}

PHP_FUNCTION(av_packet_rescale_ts)
{
	zend_object *pkt, *tb_src, *tb_dst;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(pkt, ffmpeg_ce_AVPacket)
		Z_PARAM_OBJ_OF_CLASS(tb_src, ffmpeg_ce_AVRational)
		Z_PARAM_OBJ_OF_CLASS(tb_dst, ffmpeg_ce_AVRational)
	ZEND_PARSE_PARAMETERS_END();

	av_packet_rescale_ts(ffmpeg_ptr(pkt), ffmpeg_rational_read(tb_src), ffmpeg_rational_read(tb_dst));
}

void ffmpeg_register_libavcodec(int module_number)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	register_libavcodec_symbols(module_number);
	ffmpeg_ce_AVCodec = register_class_AVCodec();
	ffmpeg_handle_setup(ffmpeg_ce_AVCodec);
	ffmpeg_ce_AVCodecContext = register_class_AVCodecContext();
	ffmpeg_handle_setup(ffmpeg_ce_AVCodecContext);
	ffmpeg_ce_AVCodecParameters = register_class_AVCodecParameters();
	ffmpeg_handle_setup(ffmpeg_ce_AVCodecParameters);
	ffmpeg_ce_AVPacket = register_class_AVPacket();
	ffmpeg_handle_setup(ffmpeg_ce_AVPacket);
	ffmpeg_ce_AVCodecDescriptor = register_class_AVCodecDescriptor();
	ffmpeg_handle_setup(ffmpeg_ce_AVCodecDescriptor);
}
