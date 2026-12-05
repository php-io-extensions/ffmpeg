/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 3d4661842e065b1f31cd063035a081e61890e60b */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_codec_iterate, 0, 1, AVCodec, 1)
	ZEND_ARG_TYPE_INFO(1, opaque, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_find_decoder, 0, 1, AVCodec, 1)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_find_decoder_by_name, 0, 1, AVCodec, 1)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_avcodec_find_encoder arginfo_avcodec_find_decoder

#define arginfo_avcodec_find_encoder_by_name arginfo_avcodec_find_decoder_by_name

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_codec_is_encoder, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codec, AVCodec, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_codec_is_decoder arginfo_av_codec_is_encoder

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_profile_name, 0, 2, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, codec, AVCodec, 0)
	ZEND_ARG_TYPE_INFO(0, profile, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_get_type, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, codec_id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_get_name, 0, 1, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_get_bits_per_sample arginfo_avcodec_get_type

#define arginfo_av_get_exact_bits_per_sample arginfo_avcodec_get_type

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_profile_name, 0, 2, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, codec_id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, profile, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_pcm_codec, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, be, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_descriptor_get, 0, 1, AVCodecDescriptor, 1)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_descriptor_next, 0, 1, AVCodecDescriptor, 1)
	ZEND_ARG_OBJ_INFO(0, prev, AVCodecDescriptor, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_descriptor_get_by_name, 0, 1, AVCodecDescriptor, 1)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_parameters_alloc, 0, 0, AVCodecParameters, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_parameters_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, par, AVCodecParameters, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_parameters_copy, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVCodecParameters, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVCodecParameters, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_audio_frame_duration2, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, par, AVCodecParameters, 0)
	ZEND_ARG_TYPE_INFO(0, frame_bytes, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_version, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_configuration, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_avcodec_license arginfo_avcodec_configuration

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avcodec_alloc_context3, 0, 1, AVCodecContext, 1)
	ZEND_ARG_OBJ_INFO(0, codec, AVCodec, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_parameters_from_context, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, par, AVCodecParameters, 0)
	ZEND_ARG_OBJ_INFO(0, codec, AVCodecContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_parameters_to_context, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codec, AVCodecContext, 0)
	ZEND_ARG_OBJ_INFO(0, par, AVCodecParameters, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_open2, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
	ZEND_ARG_OBJ_INFO(0, codec, AVCodec, 1)
	ZEND_ARG_OBJ_INFO(1, options, AVDictionary, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_send_packet, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
	ZEND_ARG_OBJ_INFO(0, avpkt, AVPacket, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_receive_frame, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_flush_buffers, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_free_context, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, avctx, AVCodecContext, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_is_open, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVCodecContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_send_frame, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_receive_packet, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
	ZEND_ARG_OBJ_INFO(0, avpkt, AVPacket, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_align_dimensions, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVCodecContext, 0)
	ZEND_ARG_TYPE_INFO(1, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_pix_fmt_to_codec_tag, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avcodec_string, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, enc, AVCodecContext, 0)
	ZEND_ARG_TYPE_INFO(0, encode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_audio_frame_duration, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, avctx, AVCodecContext, 0)
	ZEND_ARG_TYPE_INFO(0, frame_bytes, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_fast_padded_malloc, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, min_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_fast_padded_mallocz arginfo_av_fast_padded_malloc

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_packet_alloc, 0, 0, AVPacket, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_packet_clone, 0, 1, AVPacket, 1)
	ZEND_ARG_OBJ_INFO(0, src, AVPacket, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, pkt, AVPacket, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_new_packet, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_shrink_packet, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_grow_packet, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
	ZEND_ARG_TYPE_INFO(0, grow_by, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_new_side_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_packet_shrink_side_data arginfo_av_packet_new_side_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_get_side_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_side_data_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_pack_dictionary, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dict, AVDictionary, 1)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_free_side_data, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_ref, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVPacket, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVPacket, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_packet_unref arginfo_av_packet_free_side_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_move_ref, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVPacket, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVPacket, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_packet_copy_props arginfo_av_packet_ref

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_make_refcounted, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_packet_make_writable arginfo_av_packet_make_refcounted

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_packet_rescale_ts, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
	ZEND_ARG_OBJ_INFO(0, tb_src, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, tb_dst, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_AVCodec___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVCodec_pointer arginfo_avcodec_version

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVCodec_fromPointer, 0, 1, IS_STATIC, 1)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVCodec_name arginfo_avcodec_configuration

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVCodec_long_name, 0, 0, IS_STRING, 1)
ZEND_END_ARG_INFO()

#define arginfo_class_AVCodec_type arginfo_avcodec_version

#define arginfo_class_AVCodec_id arginfo_avcodec_version

#define arginfo_class_AVCodecContext___construct arginfo_class_AVCodec___construct

#define arginfo_class_AVCodecContext_pointer arginfo_avcodec_version

#define arginfo_class_AVCodecContext_fromPointer arginfo_class_AVCodec_fromPointer

#define arginfo_class_AVCodecContext_codec_type arginfo_avcodec_version

#define arginfo_class_AVCodecContext_codec_id arginfo_avcodec_version

#define arginfo_class_AVCodecContext_width arginfo_avcodec_version

#define arginfo_class_AVCodecContext_height arginfo_avcodec_version

#define arginfo_class_AVCodecContext_pix_fmt arginfo_avcodec_version

#define arginfo_class_AVCodecContext_sample_fmt arginfo_avcodec_version

#define arginfo_class_AVCodecContext_sample_rate arginfo_avcodec_version

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_AVCodecContext_ch_layout, 0, 0, AVChannelLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_AVCodecContext_time_base, 0, 0, AVRational, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVCodecParameters___construct arginfo_class_AVCodec___construct

#define arginfo_class_AVCodecParameters_pointer arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_fromPointer arginfo_class_AVCodec_fromPointer

#define arginfo_class_AVCodecParameters_codec_type arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_codec_id arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_format arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_width arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_height arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_sample_rate arginfo_avcodec_version

#define arginfo_class_AVCodecParameters_ch_layout arginfo_class_AVCodecContext_ch_layout

#define arginfo_class_AVPacket___construct arginfo_class_AVCodec___construct

#define arginfo_class_AVPacket_pointer arginfo_avcodec_version

#define arginfo_class_AVPacket_fromPointer arginfo_class_AVCodec_fromPointer

#define arginfo_class_AVPacket_stream_index arginfo_avcodec_version

#define arginfo_class_AVPacket_pts arginfo_avcodec_version

#define arginfo_class_AVPacket_dts arginfo_avcodec_version

#define arginfo_class_AVPacket_duration arginfo_avcodec_version

#define arginfo_class_AVPacket_size arginfo_avcodec_version

#define arginfo_class_AVPacket_flags arginfo_avcodec_version

#define arginfo_class_AVCodecDescriptor___construct arginfo_class_AVCodec___construct

#define arginfo_class_AVCodecDescriptor_pointer arginfo_avcodec_version

#define arginfo_class_AVCodecDescriptor_fromPointer arginfo_class_AVCodec_fromPointer

ZEND_FUNCTION(av_codec_iterate);
ZEND_FUNCTION(avcodec_find_decoder);
ZEND_FUNCTION(avcodec_find_decoder_by_name);
ZEND_FUNCTION(avcodec_find_encoder);
ZEND_FUNCTION(avcodec_find_encoder_by_name);
ZEND_FUNCTION(av_codec_is_encoder);
ZEND_FUNCTION(av_codec_is_decoder);
ZEND_FUNCTION(av_get_profile_name);
ZEND_FUNCTION(avcodec_get_type);
ZEND_FUNCTION(avcodec_get_name);
ZEND_FUNCTION(av_get_bits_per_sample);
ZEND_FUNCTION(av_get_exact_bits_per_sample);
ZEND_FUNCTION(avcodec_profile_name);
ZEND_FUNCTION(av_get_pcm_codec);
ZEND_FUNCTION(avcodec_descriptor_get);
ZEND_FUNCTION(avcodec_descriptor_next);
ZEND_FUNCTION(avcodec_descriptor_get_by_name);
ZEND_FUNCTION(avcodec_parameters_alloc);
ZEND_FUNCTION(avcodec_parameters_free);
ZEND_FUNCTION(avcodec_parameters_copy);
ZEND_FUNCTION(av_get_audio_frame_duration2);
ZEND_FUNCTION(avcodec_version);
ZEND_FUNCTION(avcodec_configuration);
ZEND_FUNCTION(avcodec_license);
ZEND_FUNCTION(avcodec_alloc_context3);
ZEND_FUNCTION(avcodec_parameters_from_context);
ZEND_FUNCTION(avcodec_parameters_to_context);
ZEND_FUNCTION(avcodec_open2);
ZEND_FUNCTION(avcodec_send_packet);
ZEND_FUNCTION(avcodec_receive_frame);
ZEND_FUNCTION(avcodec_flush_buffers);
ZEND_FUNCTION(avcodec_free_context);
ZEND_FUNCTION(avcodec_is_open);
ZEND_FUNCTION(avcodec_send_frame);
ZEND_FUNCTION(avcodec_receive_packet);
ZEND_FUNCTION(avcodec_align_dimensions);
ZEND_FUNCTION(avcodec_pix_fmt_to_codec_tag);
ZEND_FUNCTION(avcodec_string);
ZEND_FUNCTION(av_get_audio_frame_duration);
ZEND_FUNCTION(av_fast_padded_malloc);
ZEND_FUNCTION(av_fast_padded_mallocz);
ZEND_FUNCTION(av_packet_alloc);
ZEND_FUNCTION(av_packet_clone);
ZEND_FUNCTION(av_packet_free);
ZEND_FUNCTION(av_new_packet);
ZEND_FUNCTION(av_shrink_packet);
ZEND_FUNCTION(av_grow_packet);
ZEND_FUNCTION(av_packet_new_side_data);
ZEND_FUNCTION(av_packet_shrink_side_data);
ZEND_FUNCTION(av_packet_get_side_data);
ZEND_FUNCTION(av_packet_side_data_name);
ZEND_FUNCTION(av_packet_pack_dictionary);
ZEND_FUNCTION(av_packet_free_side_data);
ZEND_FUNCTION(av_packet_ref);
ZEND_FUNCTION(av_packet_unref);
ZEND_FUNCTION(av_packet_move_ref);
ZEND_FUNCTION(av_packet_copy_props);
ZEND_FUNCTION(av_packet_make_refcounted);
ZEND_FUNCTION(av_packet_make_writable);
ZEND_FUNCTION(av_packet_rescale_ts);
ZEND_METHOD(AVCodec, __construct);
ZEND_METHOD(AVCodec, pointer);
ZEND_METHOD(AVCodec, fromPointer);
ZEND_METHOD(AVCodec, name);
ZEND_METHOD(AVCodec, long_name);
ZEND_METHOD(AVCodec, type);
ZEND_METHOD(AVCodec, id);
ZEND_METHOD(AVCodecContext, __construct);
ZEND_METHOD(AVCodecContext, pointer);
ZEND_METHOD(AVCodecContext, fromPointer);
ZEND_METHOD(AVCodecContext, codec_type);
ZEND_METHOD(AVCodecContext, codec_id);
ZEND_METHOD(AVCodecContext, width);
ZEND_METHOD(AVCodecContext, height);
ZEND_METHOD(AVCodecContext, pix_fmt);
ZEND_METHOD(AVCodecContext, sample_fmt);
ZEND_METHOD(AVCodecContext, sample_rate);
ZEND_METHOD(AVCodecContext, ch_layout);
ZEND_METHOD(AVCodecContext, time_base);
ZEND_METHOD(AVCodecParameters, __construct);
ZEND_METHOD(AVCodecParameters, pointer);
ZEND_METHOD(AVCodecParameters, fromPointer);
ZEND_METHOD(AVCodecParameters, codec_type);
ZEND_METHOD(AVCodecParameters, codec_id);
ZEND_METHOD(AVCodecParameters, format);
ZEND_METHOD(AVCodecParameters, width);
ZEND_METHOD(AVCodecParameters, height);
ZEND_METHOD(AVCodecParameters, sample_rate);
ZEND_METHOD(AVCodecParameters, ch_layout);
ZEND_METHOD(AVPacket, __construct);
ZEND_METHOD(AVPacket, pointer);
ZEND_METHOD(AVPacket, fromPointer);
ZEND_METHOD(AVPacket, stream_index);
ZEND_METHOD(AVPacket, pts);
ZEND_METHOD(AVPacket, dts);
ZEND_METHOD(AVPacket, duration);
ZEND_METHOD(AVPacket, size);
ZEND_METHOD(AVPacket, flags);
ZEND_METHOD(AVCodecDescriptor, __construct);
ZEND_METHOD(AVCodecDescriptor, pointer);
ZEND_METHOD(AVCodecDescriptor, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(av_codec_iterate, arginfo_av_codec_iterate)
	ZEND_FE(avcodec_find_decoder, arginfo_avcodec_find_decoder)
	ZEND_FE(avcodec_find_decoder_by_name, arginfo_avcodec_find_decoder_by_name)
	ZEND_FE(avcodec_find_encoder, arginfo_avcodec_find_encoder)
	ZEND_FE(avcodec_find_encoder_by_name, arginfo_avcodec_find_encoder_by_name)
	ZEND_FE(av_codec_is_encoder, arginfo_av_codec_is_encoder)
	ZEND_FE(av_codec_is_decoder, arginfo_av_codec_is_decoder)
	ZEND_FE(av_get_profile_name, arginfo_av_get_profile_name)
	ZEND_FE(avcodec_get_type, arginfo_avcodec_get_type)
	ZEND_FE(avcodec_get_name, arginfo_avcodec_get_name)
	ZEND_FE(av_get_bits_per_sample, arginfo_av_get_bits_per_sample)
	ZEND_FE(av_get_exact_bits_per_sample, arginfo_av_get_exact_bits_per_sample)
	ZEND_FE(avcodec_profile_name, arginfo_avcodec_profile_name)
	ZEND_FE(av_get_pcm_codec, arginfo_av_get_pcm_codec)
	ZEND_FE(avcodec_descriptor_get, arginfo_avcodec_descriptor_get)
	ZEND_FE(avcodec_descriptor_next, arginfo_avcodec_descriptor_next)
	ZEND_FE(avcodec_descriptor_get_by_name, arginfo_avcodec_descriptor_get_by_name)
	ZEND_FE(avcodec_parameters_alloc, arginfo_avcodec_parameters_alloc)
	ZEND_FE(avcodec_parameters_free, arginfo_avcodec_parameters_free)
	ZEND_FE(avcodec_parameters_copy, arginfo_avcodec_parameters_copy)
	ZEND_FE(av_get_audio_frame_duration2, arginfo_av_get_audio_frame_duration2)
	ZEND_FE(avcodec_version, arginfo_avcodec_version)
	ZEND_FE(avcodec_configuration, arginfo_avcodec_configuration)
	ZEND_FE(avcodec_license, arginfo_avcodec_license)
	ZEND_FE(avcodec_alloc_context3, arginfo_avcodec_alloc_context3)
	ZEND_FE(avcodec_parameters_from_context, arginfo_avcodec_parameters_from_context)
	ZEND_FE(avcodec_parameters_to_context, arginfo_avcodec_parameters_to_context)
	ZEND_FE(avcodec_open2, arginfo_avcodec_open2)
	ZEND_FE(avcodec_send_packet, arginfo_avcodec_send_packet)
	ZEND_FE(avcodec_receive_frame, arginfo_avcodec_receive_frame)
	ZEND_FE(avcodec_flush_buffers, arginfo_avcodec_flush_buffers)
	ZEND_FE(avcodec_free_context, arginfo_avcodec_free_context)
	ZEND_FE(avcodec_is_open, arginfo_avcodec_is_open)
	ZEND_FE(avcodec_send_frame, arginfo_avcodec_send_frame)
	ZEND_FE(avcodec_receive_packet, arginfo_avcodec_receive_packet)
	ZEND_FE(avcodec_align_dimensions, arginfo_avcodec_align_dimensions)
	ZEND_FE(avcodec_pix_fmt_to_codec_tag, arginfo_avcodec_pix_fmt_to_codec_tag)
	ZEND_FE(avcodec_string, arginfo_avcodec_string)
	ZEND_FE(av_get_audio_frame_duration, arginfo_av_get_audio_frame_duration)
	ZEND_FE(av_fast_padded_malloc, arginfo_av_fast_padded_malloc)
	ZEND_FE(av_fast_padded_mallocz, arginfo_av_fast_padded_mallocz)
	ZEND_FE(av_packet_alloc, arginfo_av_packet_alloc)
	ZEND_FE(av_packet_clone, arginfo_av_packet_clone)
	ZEND_FE(av_packet_free, arginfo_av_packet_free)
	ZEND_FE(av_new_packet, arginfo_av_new_packet)
	ZEND_FE(av_shrink_packet, arginfo_av_shrink_packet)
	ZEND_FE(av_grow_packet, arginfo_av_grow_packet)
	ZEND_FE(av_packet_new_side_data, arginfo_av_packet_new_side_data)
	ZEND_FE(av_packet_shrink_side_data, arginfo_av_packet_shrink_side_data)
	ZEND_FE(av_packet_get_side_data, arginfo_av_packet_get_side_data)
	ZEND_FE(av_packet_side_data_name, arginfo_av_packet_side_data_name)
	ZEND_FE(av_packet_pack_dictionary, arginfo_av_packet_pack_dictionary)
	ZEND_FE(av_packet_free_side_data, arginfo_av_packet_free_side_data)
	ZEND_FE(av_packet_ref, arginfo_av_packet_ref)
	ZEND_FE(av_packet_unref, arginfo_av_packet_unref)
	ZEND_FE(av_packet_move_ref, arginfo_av_packet_move_ref)
	ZEND_FE(av_packet_copy_props, arginfo_av_packet_copy_props)
	ZEND_FE(av_packet_make_refcounted, arginfo_av_packet_make_refcounted)
	ZEND_FE(av_packet_make_writable, arginfo_av_packet_make_writable)
	ZEND_FE(av_packet_rescale_ts, arginfo_av_packet_rescale_ts)
	ZEND_FE_END
};

static const zend_function_entry class_AVCodec_methods[] = {
	ZEND_ME(AVCodec, __construct, arginfo_class_AVCodec___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVCodec, pointer, arginfo_class_AVCodec_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodec, fromPointer, arginfo_class_AVCodec_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVCodec, name, arginfo_class_AVCodec_name, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodec, long_name, arginfo_class_AVCodec_long_name, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodec, type, arginfo_class_AVCodec_type, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodec, id, arginfo_class_AVCodec_id, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVCodecContext_methods[] = {
	ZEND_ME(AVCodecContext, __construct, arginfo_class_AVCodecContext___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVCodecContext, pointer, arginfo_class_AVCodecContext_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, fromPointer, arginfo_class_AVCodecContext_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVCodecContext, codec_type, arginfo_class_AVCodecContext_codec_type, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, codec_id, arginfo_class_AVCodecContext_codec_id, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, width, arginfo_class_AVCodecContext_width, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, height, arginfo_class_AVCodecContext_height, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, pix_fmt, arginfo_class_AVCodecContext_pix_fmt, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, sample_fmt, arginfo_class_AVCodecContext_sample_fmt, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, sample_rate, arginfo_class_AVCodecContext_sample_rate, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, ch_layout, arginfo_class_AVCodecContext_ch_layout, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecContext, time_base, arginfo_class_AVCodecContext_time_base, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVCodecParameters_methods[] = {
	ZEND_ME(AVCodecParameters, __construct, arginfo_class_AVCodecParameters___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVCodecParameters, pointer, arginfo_class_AVCodecParameters_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, fromPointer, arginfo_class_AVCodecParameters_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVCodecParameters, codec_type, arginfo_class_AVCodecParameters_codec_type, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, codec_id, arginfo_class_AVCodecParameters_codec_id, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, format, arginfo_class_AVCodecParameters_format, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, width, arginfo_class_AVCodecParameters_width, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, height, arginfo_class_AVCodecParameters_height, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, sample_rate, arginfo_class_AVCodecParameters_sample_rate, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecParameters, ch_layout, arginfo_class_AVCodecParameters_ch_layout, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVPacket_methods[] = {
	ZEND_ME(AVPacket, __construct, arginfo_class_AVPacket___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVPacket, pointer, arginfo_class_AVPacket_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPacket, fromPointer, arginfo_class_AVPacket_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVPacket, stream_index, arginfo_class_AVPacket_stream_index, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPacket, pts, arginfo_class_AVPacket_pts, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPacket, dts, arginfo_class_AVPacket_dts, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPacket, duration, arginfo_class_AVPacket_duration, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPacket, size, arginfo_class_AVPacket_size, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPacket, flags, arginfo_class_AVPacket_flags, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVCodecDescriptor_methods[] = {
	ZEND_ME(AVCodecDescriptor, __construct, arginfo_class_AVCodecDescriptor___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVCodecDescriptor, pointer, arginfo_class_AVCodecDescriptor_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVCodecDescriptor, fromPointer, arginfo_class_AVCodecDescriptor_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static void register_libavcodec_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_PALETTE", AV_PKT_DATA_PALETTE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_NEW_EXTRADATA", AV_PKT_DATA_NEW_EXTRADATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_PARAM_CHANGE", AV_PKT_DATA_PARAM_CHANGE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_H263_MB_INFO", AV_PKT_DATA_H263_MB_INFO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_REPLAYGAIN", AV_PKT_DATA_REPLAYGAIN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_DISPLAYMATRIX", AV_PKT_DATA_DISPLAYMATRIX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_STEREO3D", AV_PKT_DATA_STEREO3D, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_AUDIO_SERVICE_TYPE", AV_PKT_DATA_AUDIO_SERVICE_TYPE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_QUALITY_STATS", AV_PKT_DATA_QUALITY_STATS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_FALLBACK_TRACK", AV_PKT_DATA_FALLBACK_TRACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_CPB_PROPERTIES", AV_PKT_DATA_CPB_PROPERTIES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_SKIP_SAMPLES", AV_PKT_DATA_SKIP_SAMPLES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_JP_DUALMONO", AV_PKT_DATA_JP_DUALMONO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_STRINGS_METADATA", AV_PKT_DATA_STRINGS_METADATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_SUBTITLE_POSITION", AV_PKT_DATA_SUBTITLE_POSITION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_MATROSKA_BLOCKADDITIONAL", AV_PKT_DATA_MATROSKA_BLOCKADDITIONAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_WEBVTT_IDENTIFIER", AV_PKT_DATA_WEBVTT_IDENTIFIER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_WEBVTT_SETTINGS", AV_PKT_DATA_WEBVTT_SETTINGS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_METADATA_UPDATE", AV_PKT_DATA_METADATA_UPDATE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_MPEGTS_STREAM_ID", AV_PKT_DATA_MPEGTS_STREAM_ID, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_MASTERING_DISPLAY_METADATA", AV_PKT_DATA_MASTERING_DISPLAY_METADATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_SPHERICAL", AV_PKT_DATA_SPHERICAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_CONTENT_LIGHT_LEVEL", AV_PKT_DATA_CONTENT_LIGHT_LEVEL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_A53_CC", AV_PKT_DATA_A53_CC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_ENCRYPTION_INIT_INFO", AV_PKT_DATA_ENCRYPTION_INIT_INFO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_ENCRYPTION_INFO", AV_PKT_DATA_ENCRYPTION_INFO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_AFD", AV_PKT_DATA_AFD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_PRFT", AV_PKT_DATA_PRFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_ICC_PROFILE", AV_PKT_DATA_ICC_PROFILE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_DOVI_CONF", AV_PKT_DATA_DOVI_CONF, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_S12M_TIMECODE", AV_PKT_DATA_S12M_TIMECODE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_DYNAMIC_HDR10_PLUS", AV_PKT_DATA_DYNAMIC_HDR10_PLUS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_IAMF_MIX_GAIN_PARAM", AV_PKT_DATA_IAMF_MIX_GAIN_PARAM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_IAMF_DEMIXING_INFO_PARAM", AV_PKT_DATA_IAMF_DEMIXING_INFO_PARAM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_IAMF_RECON_GAIN_INFO_PARAM", AV_PKT_DATA_IAMF_RECON_GAIN_INFO_PARAM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_AMBIENT_VIEWING_ENVIRONMENT", AV_PKT_DATA_AMBIENT_VIEWING_ENVIRONMENT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_FRAME_CROPPING", AV_PKT_DATA_FRAME_CROPPING, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_DATA_LCEVC", AV_PKT_DATA_LCEVC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_FLAG_KEY", AV_PKT_FLAG_KEY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_FLAG_CORRUPT", AV_PKT_FLAG_CORRUPT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_FLAG_DISCARD", AV_PKT_FLAG_DISCARD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_FLAG_TRUSTED", AV_PKT_FLAG_TRUSTED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PKT_FLAG_DISPOSABLE", AV_PKT_FLAG_DISPOSABLE, CONST_PERSISTENT);
}

static zend_class_entry *register_class_AVCodec(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVCodec", class_AVCodec_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVCodecContext(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVCodecContext", class_AVCodecContext_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVCodecParameters(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVCodecParameters", class_AVCodecParameters_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVPacket(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVPacket", class_AVPacket_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVCodecDescriptor(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVCodecDescriptor", class_AVCodecDescriptor_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
