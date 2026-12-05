/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 6beda996ba7f986d45bcd8d20bfda87470c874ae */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_version, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_configuration, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_avformat_license arginfo_avformat_configuration

#define arginfo_avformat_network_init arginfo_avformat_version

#define arginfo_avformat_network_deinit arginfo_avformat_version

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_muxer_iterate, 0, 1, AVOutputFormat, 1)
	ZEND_ARG_TYPE_INFO(1, opaque, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_demuxer_iterate, 0, 1, AVInputFormat, 1)
	ZEND_ARG_TYPE_INFO(1, opaque, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avformat_alloc_context, 0, 0, AVFormatContext, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_free_context, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_avformat_new_stream, 0, 2, AVStream, 1)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, c, AVCodec, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_new_program, 0, 2, AVProgram, 1)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_alloc_output_context2, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, ctx, AVFormatContext, 1)
	ZEND_ARG_OBJ_INFO(0, oformat, AVOutputFormat, 1)
	ZEND_ARG_TYPE_INFO(0, format_name, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, filename, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_find_input_format, 0, 1, AVInputFormat, 1)
	ZEND_ARG_TYPE_INFO(0, short_name, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_open_input, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, ps, AVFormatContext, 1)
	ZEND_ARG_TYPE_INFO(0, url, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, fmt, AVInputFormat, 1)
	ZEND_ARG_OBJ_INFO(1, options, AVDictionary, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_find_stream_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, ic, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, options, IS_ARRAY, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_find_program_from_stream, 0, 3, AVProgram, 1)
	ZEND_ARG_OBJ_INFO(0, ic, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, last, AVProgram, 1)
	ZEND_ARG_TYPE_INFO(0, s, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_program_add_stream_index, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, ac, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, progid, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, idx, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_find_best_stream, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, ic, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, wanted_stream_nb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, related_stream, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, decoder_ret, AVCodec, 1)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_read_frame, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_seek_frame, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, stream_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, timestamp, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_seek_file, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, stream_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, min_ts, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ts, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, max_ts, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_flush, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_read_play arginfo_avformat_flush

#define arginfo_av_read_pause arginfo_avformat_flush

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_close_input, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, s, AVFormatContext, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_write_header, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(1, options, AVDictionary, 1)
ZEND_END_ARG_INFO()

#define arginfo_avformat_init_output arginfo_avformat_write_header

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_write_frame, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, pkt, AVPacket, 1)
ZEND_END_ARG_INFO()

#define arginfo_av_interleaved_write_frame arginfo_av_write_frame

#define arginfo_av_write_trailer arginfo_avformat_flush

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_guess_format, 0, 3, AVOutputFormat, 1)
	ZEND_ARG_TYPE_INFO(0, short_name, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, filename, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, mime_type, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_guess_codec, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, fmt, AVOutputFormat, 0)
	ZEND_ARG_TYPE_INFO(0, short_name, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, filename, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, mime_type, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_output_timestamp, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, stream, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, dts, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, wall, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_av_find_default_stream_index arginfo_avformat_flush

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_index_get_entries_count, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, st, AVStream, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_frame_filename2, 0, 5, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, path, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, number, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_frame_filename, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, path, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, number, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_filename_number_test, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filename, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dump_format, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, ic, AVFormatContext, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, url, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, is_output, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_match_ext, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filename, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, extensions, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_query_codec, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, ofmt, AVOutputFormat, 0)
	ZEND_ARG_TYPE_INFO(0, codec_id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, std_compliance, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_avformat_queue_attached_pictures arginfo_avformat_flush

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_guess_sample_aspect_ratio, 0, 3, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, format, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, stream, AVStream, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_guess_frame_rate, 0, 3, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, ctx, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, stream, AVStream, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_avformat_match_stream_specifier, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, s, AVFormatContext, 0)
	ZEND_ARG_OBJ_INFO(0, st, AVStream, 0)
	ZEND_ARG_TYPE_INFO(0, spec, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_disposition_from_string, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, disp, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_disposition_to_string, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, disposition, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_AVInputFormat___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVInputFormat_pointer arginfo_avformat_version

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVInputFormat_fromPointer, 0, 1, IS_STATIC, 1)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVInputFormat_name arginfo_avformat_configuration

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVInputFormat_long_name, 0, 0, IS_STRING, 1)
ZEND_END_ARG_INFO()

#define arginfo_class_AVFormatContext___construct arginfo_class_AVInputFormat___construct

#define arginfo_class_AVFormatContext_pointer arginfo_avformat_version

#define arginfo_class_AVFormatContext_fromPointer arginfo_class_AVInputFormat_fromPointer

#define arginfo_class_AVFormatContext_nb_streams arginfo_avformat_version

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVFormatContext_streams, 0, 0, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_AVFormatContext_iformat, 0, 0, AVInputFormat, 1)
ZEND_END_ARG_INFO()

#define arginfo_class_AVFormatContext_duration arginfo_avformat_version

#define arginfo_class_AVFormatContext_start_time arginfo_avformat_version

#define arginfo_class_AVFormatContext_bit_rate arginfo_avformat_version

#define arginfo_class_AVStream___construct arginfo_class_AVInputFormat___construct

#define arginfo_class_AVStream_pointer arginfo_avformat_version

#define arginfo_class_AVStream_fromPointer arginfo_class_AVInputFormat_fromPointer

#define arginfo_class_AVStream_index arginfo_avformat_version

#define arginfo_class_AVStream_id arginfo_avformat_version

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_AVStream_time_base, 0, 0, AVRational, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVStream_start_time arginfo_avformat_version

#define arginfo_class_AVStream_duration arginfo_avformat_version

#define arginfo_class_AVStream_nb_frames arginfo_avformat_version

#define arginfo_class_AVStream_avg_frame_rate arginfo_class_AVStream_time_base

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_AVStream_codecpar, 0, 0, AVCodecParameters, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVOutputFormat___construct arginfo_class_AVInputFormat___construct

#define arginfo_class_AVOutputFormat_pointer arginfo_avformat_version

#define arginfo_class_AVOutputFormat_fromPointer arginfo_class_AVInputFormat_fromPointer

#define arginfo_class_AVProgram___construct arginfo_class_AVInputFormat___construct

#define arginfo_class_AVProgram_pointer arginfo_avformat_version

#define arginfo_class_AVProgram_fromPointer arginfo_class_AVInputFormat_fromPointer

ZEND_FUNCTION(avformat_version);
ZEND_FUNCTION(avformat_configuration);
ZEND_FUNCTION(avformat_license);
ZEND_FUNCTION(avformat_network_init);
ZEND_FUNCTION(avformat_network_deinit);
ZEND_FUNCTION(av_muxer_iterate);
ZEND_FUNCTION(av_demuxer_iterate);
ZEND_FUNCTION(avformat_alloc_context);
ZEND_FUNCTION(avformat_free_context);
ZEND_FUNCTION(avformat_new_stream);
ZEND_FUNCTION(av_new_program);
ZEND_FUNCTION(avformat_alloc_output_context2);
ZEND_FUNCTION(av_find_input_format);
ZEND_FUNCTION(avformat_open_input);
ZEND_FUNCTION(avformat_find_stream_info);
ZEND_FUNCTION(av_find_program_from_stream);
ZEND_FUNCTION(av_program_add_stream_index);
ZEND_FUNCTION(av_find_best_stream);
ZEND_FUNCTION(av_read_frame);
ZEND_FUNCTION(av_seek_frame);
ZEND_FUNCTION(avformat_seek_file);
ZEND_FUNCTION(avformat_flush);
ZEND_FUNCTION(av_read_play);
ZEND_FUNCTION(av_read_pause);
ZEND_FUNCTION(avformat_close_input);
ZEND_FUNCTION(avformat_write_header);
ZEND_FUNCTION(avformat_init_output);
ZEND_FUNCTION(av_write_frame);
ZEND_FUNCTION(av_interleaved_write_frame);
ZEND_FUNCTION(av_write_trailer);
ZEND_FUNCTION(av_guess_format);
ZEND_FUNCTION(av_guess_codec);
ZEND_FUNCTION(av_get_output_timestamp);
ZEND_FUNCTION(av_find_default_stream_index);
ZEND_FUNCTION(avformat_index_get_entries_count);
ZEND_FUNCTION(av_get_frame_filename2);
ZEND_FUNCTION(av_get_frame_filename);
ZEND_FUNCTION(av_filename_number_test);
ZEND_FUNCTION(av_dump_format);
ZEND_FUNCTION(av_match_ext);
ZEND_FUNCTION(avformat_query_codec);
ZEND_FUNCTION(avformat_queue_attached_pictures);
ZEND_FUNCTION(av_guess_sample_aspect_ratio);
ZEND_FUNCTION(av_guess_frame_rate);
ZEND_FUNCTION(avformat_match_stream_specifier);
ZEND_FUNCTION(av_disposition_from_string);
ZEND_FUNCTION(av_disposition_to_string);
ZEND_METHOD(AVInputFormat, __construct);
ZEND_METHOD(AVInputFormat, pointer);
ZEND_METHOD(AVInputFormat, fromPointer);
ZEND_METHOD(AVInputFormat, name);
ZEND_METHOD(AVInputFormat, long_name);
ZEND_METHOD(AVFormatContext, __construct);
ZEND_METHOD(AVFormatContext, pointer);
ZEND_METHOD(AVFormatContext, fromPointer);
ZEND_METHOD(AVFormatContext, nb_streams);
ZEND_METHOD(AVFormatContext, streams);
ZEND_METHOD(AVFormatContext, iformat);
ZEND_METHOD(AVFormatContext, duration);
ZEND_METHOD(AVFormatContext, start_time);
ZEND_METHOD(AVFormatContext, bit_rate);
ZEND_METHOD(AVStream, __construct);
ZEND_METHOD(AVStream, pointer);
ZEND_METHOD(AVStream, fromPointer);
ZEND_METHOD(AVStream, index);
ZEND_METHOD(AVStream, id);
ZEND_METHOD(AVStream, time_base);
ZEND_METHOD(AVStream, start_time);
ZEND_METHOD(AVStream, duration);
ZEND_METHOD(AVStream, nb_frames);
ZEND_METHOD(AVStream, avg_frame_rate);
ZEND_METHOD(AVStream, codecpar);
ZEND_METHOD(AVOutputFormat, __construct);
ZEND_METHOD(AVOutputFormat, pointer);
ZEND_METHOD(AVOutputFormat, fromPointer);
ZEND_METHOD(AVProgram, __construct);
ZEND_METHOD(AVProgram, pointer);
ZEND_METHOD(AVProgram, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(avformat_version, arginfo_avformat_version)
	ZEND_FE(avformat_configuration, arginfo_avformat_configuration)
	ZEND_FE(avformat_license, arginfo_avformat_license)
	ZEND_FE(avformat_network_init, arginfo_avformat_network_init)
	ZEND_FE(avformat_network_deinit, arginfo_avformat_network_deinit)
	ZEND_FE(av_muxer_iterate, arginfo_av_muxer_iterate)
	ZEND_FE(av_demuxer_iterate, arginfo_av_demuxer_iterate)
	ZEND_FE(avformat_alloc_context, arginfo_avformat_alloc_context)
	ZEND_FE(avformat_free_context, arginfo_avformat_free_context)
	ZEND_FE(avformat_new_stream, arginfo_avformat_new_stream)
	ZEND_FE(av_new_program, arginfo_av_new_program)
	ZEND_FE(avformat_alloc_output_context2, arginfo_avformat_alloc_output_context2)
	ZEND_FE(av_find_input_format, arginfo_av_find_input_format)
	ZEND_FE(avformat_open_input, arginfo_avformat_open_input)
	ZEND_FE(avformat_find_stream_info, arginfo_avformat_find_stream_info)
	ZEND_FE(av_find_program_from_stream, arginfo_av_find_program_from_stream)
	ZEND_FE(av_program_add_stream_index, arginfo_av_program_add_stream_index)
	ZEND_FE(av_find_best_stream, arginfo_av_find_best_stream)
	ZEND_FE(av_read_frame, arginfo_av_read_frame)
	ZEND_FE(av_seek_frame, arginfo_av_seek_frame)
	ZEND_FE(avformat_seek_file, arginfo_avformat_seek_file)
	ZEND_FE(avformat_flush, arginfo_avformat_flush)
	ZEND_FE(av_read_play, arginfo_av_read_play)
	ZEND_FE(av_read_pause, arginfo_av_read_pause)
	ZEND_FE(avformat_close_input, arginfo_avformat_close_input)
	ZEND_FE(avformat_write_header, arginfo_avformat_write_header)
	ZEND_FE(avformat_init_output, arginfo_avformat_init_output)
	ZEND_FE(av_write_frame, arginfo_av_write_frame)
	ZEND_FE(av_interleaved_write_frame, arginfo_av_interleaved_write_frame)
	ZEND_FE(av_write_trailer, arginfo_av_write_trailer)
	ZEND_FE(av_guess_format, arginfo_av_guess_format)
	ZEND_FE(av_guess_codec, arginfo_av_guess_codec)
	ZEND_FE(av_get_output_timestamp, arginfo_av_get_output_timestamp)
	ZEND_FE(av_find_default_stream_index, arginfo_av_find_default_stream_index)
	ZEND_FE(avformat_index_get_entries_count, arginfo_avformat_index_get_entries_count)
	ZEND_FE(av_get_frame_filename2, arginfo_av_get_frame_filename2)
	ZEND_FE(av_get_frame_filename, arginfo_av_get_frame_filename)
	ZEND_FE(av_filename_number_test, arginfo_av_filename_number_test)
	ZEND_FE(av_dump_format, arginfo_av_dump_format)
	ZEND_FE(av_match_ext, arginfo_av_match_ext)
	ZEND_FE(avformat_query_codec, arginfo_avformat_query_codec)
	ZEND_FE(avformat_queue_attached_pictures, arginfo_avformat_queue_attached_pictures)
	ZEND_FE(av_guess_sample_aspect_ratio, arginfo_av_guess_sample_aspect_ratio)
	ZEND_FE(av_guess_frame_rate, arginfo_av_guess_frame_rate)
	ZEND_FE(avformat_match_stream_specifier, arginfo_avformat_match_stream_specifier)
	ZEND_FE(av_disposition_from_string, arginfo_av_disposition_from_string)
	ZEND_FE(av_disposition_to_string, arginfo_av_disposition_to_string)
	ZEND_FE_END
};

static const zend_function_entry class_AVInputFormat_methods[] = {
	ZEND_ME(AVInputFormat, __construct, arginfo_class_AVInputFormat___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVInputFormat, pointer, arginfo_class_AVInputFormat_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVInputFormat, fromPointer, arginfo_class_AVInputFormat_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVInputFormat, name, arginfo_class_AVInputFormat_name, ZEND_ACC_PUBLIC)
	ZEND_ME(AVInputFormat, long_name, arginfo_class_AVInputFormat_long_name, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVFormatContext_methods[] = {
	ZEND_ME(AVFormatContext, __construct, arginfo_class_AVFormatContext___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVFormatContext, pointer, arginfo_class_AVFormatContext_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFormatContext, fromPointer, arginfo_class_AVFormatContext_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVFormatContext, nb_streams, arginfo_class_AVFormatContext_nb_streams, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFormatContext, streams, arginfo_class_AVFormatContext_streams, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFormatContext, iformat, arginfo_class_AVFormatContext_iformat, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFormatContext, duration, arginfo_class_AVFormatContext_duration, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFormatContext, start_time, arginfo_class_AVFormatContext_start_time, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFormatContext, bit_rate, arginfo_class_AVFormatContext_bit_rate, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVStream_methods[] = {
	ZEND_ME(AVStream, __construct, arginfo_class_AVStream___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVStream, pointer, arginfo_class_AVStream_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, fromPointer, arginfo_class_AVStream_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVStream, index, arginfo_class_AVStream_index, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, id, arginfo_class_AVStream_id, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, time_base, arginfo_class_AVStream_time_base, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, start_time, arginfo_class_AVStream_start_time, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, duration, arginfo_class_AVStream_duration, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, nb_frames, arginfo_class_AVStream_nb_frames, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, avg_frame_rate, arginfo_class_AVStream_avg_frame_rate, ZEND_ACC_PUBLIC)
	ZEND_ME(AVStream, codecpar, arginfo_class_AVStream_codecpar, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVOutputFormat_methods[] = {
	ZEND_ME(AVOutputFormat, __construct, arginfo_class_AVOutputFormat___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVOutputFormat, pointer, arginfo_class_AVOutputFormat_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVOutputFormat, fromPointer, arginfo_class_AVOutputFormat_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVProgram_methods[] = {
	ZEND_ME(AVProgram, __construct, arginfo_class_AVProgram___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVProgram, pointer, arginfo_class_AVProgram_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVProgram, fromPointer, arginfo_class_AVProgram_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static void register_libavformat_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("AVSEEK_FLAG_BACKWARD", AVSEEK_FLAG_BACKWARD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVSEEK_FLAG_BYTE", AVSEEK_FLAG_BYTE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVSEEK_FLAG_ANY", AVSEEK_FLAG_ANY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVSEEK_FLAG_FRAME", AVSEEK_FLAG_FRAME, CONST_PERSISTENT);
}

static zend_class_entry *register_class_AVInputFormat(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVInputFormat", class_AVInputFormat_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVFormatContext(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVFormatContext", class_AVFormatContext_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVStream(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVStream", class_AVStream_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVOutputFormat(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVOutputFormat", class_AVOutputFormat_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVProgram(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVProgram", class_AVProgram_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
