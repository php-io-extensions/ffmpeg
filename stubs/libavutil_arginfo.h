/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 510947820cb236d7f52fbf1aa3c534f80426d355 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_set, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, pm, AVDictionary, 1)
	ZEND_ARG_TYPE_INFO(0, key, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, m, AVDictionary, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_count, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, m, AVDictionary, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_set_int, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, pm, AVDictionary, 1)
	ZEND_ARG_TYPE_INFO(0, key, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_parse_string, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, pm, AVDictionary, 1)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, key_val_sep, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, pairs_sep, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_copy, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, dst, AVDictionary, 1)
	ZEND_ARG_OBJ_INFO(0, src, AVDictionary, 1)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_dict_get_string, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, m, AVDictionary, 1)
	ZEND_ARG_TYPE_INFO(1, buffer, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, key_val_sep, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pairs_sep, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_alloc, 0, 0, AVFrame, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_unref, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, frame, AVFrame, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_ref, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVFrame, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVFrame, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_frame_replace arginfo_av_frame_ref

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_clone, 0, 1, AVFrame, 1)
	ZEND_ARG_OBJ_INFO(0, src, AVFrame, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_move_ref, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVFrame, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVFrame, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_get_buffer, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, align, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_is_writable, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_frame_make_writable arginfo_av_frame_is_writable

#define arginfo_av_frame_copy arginfo_av_frame_ref

#define arginfo_av_frame_copy_props arginfo_av_frame_ref

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_get_plane_buffer, 0, 2, AVBufferRef, 1)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, plane, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_new_side_data, 0, 3, AVFrameSideData, 1)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_new_side_data_from_buf, 0, 3, AVFrameSideData, 1)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, buf, AVBufferRef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_get_side_data, 0, 2, AVFrameSideData, 1)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_remove_side_data, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_side_data_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_frame_side_data_desc, 0, 1, AVSideDataDescriptor, 1)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_frame_apply_cropping, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, frame, AVFrame, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_strerror, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, errnum, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, errbuf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, errbuf_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_AVERROR, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, e, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_make_error_string, 0, 3, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, errbuf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, errbuf_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, errnum, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_q2d, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_make_q, 0, 2, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, num, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, den, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_cmp_q, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, a, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, b, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_reduce, 0, 5, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, dst_num, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, dst_den, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, num, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, den, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, max, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_inv_q, 0, 1, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, q, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_nearer_q, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, q, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, q1, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, q2, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_q2intfloat, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, q, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_gcd_q, 0, 4, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, a, AVRational, 0)
	ZEND_ARG_OBJ_INFO(0, b, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, max_den, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, def, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_samples_alloc, 0, 6, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, audio_data, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, linesize, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, nb_channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb_samples, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, align, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_bytes_per_sample, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_sample_fmt_is_planar arginfo_av_get_bytes_per_sample

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_sample_fmt_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_sample_fmt, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_alt_sample_fmt, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, planar, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_get_packed_sample_fmt arginfo_av_get_bytes_per_sample

#define arginfo_av_get_planar_sample_fmt arginfo_av_get_bytes_per_sample

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_sample_fmt_string, 0, 3, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_samples_get_buffer_size, 0, 5, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, linesize, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, nb_channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb_samples, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, align, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_samples_copy, 0, 7, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, src, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, dst_offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb_samples, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb_channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_samples_set_silence, 0, 5, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, audio_data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb_samples, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb_channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sample_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_pix_fmt_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_bits_per_pixel, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pixdesc, AVPixFmtDescriptor, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_get_padded_bits_per_pixel arginfo_av_get_bits_per_pixel

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_pix_fmt_desc_get, 0, 1, AVPixFmtDescriptor, 1)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_pix_fmt_desc_next, 0, 1, AVPixFmtDescriptor, 1)
	ZEND_ARG_OBJ_INFO(0, prev, AVPixFmtDescriptor, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_pix_fmt_desc_get_id, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, desc, AVPixFmtDescriptor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_pix_fmt_get_chroma_sub_sample, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, h_shift, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, v_shift, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_pix_fmt_count_planes, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_color_range_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, range, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_color_range_from_name arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_color_primaries_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, primaries, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_color_primaries_from_name arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_color_transfer_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, transfer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_color_transfer_from_name arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_color_space_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, space, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_color_space_from_name arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_chroma_location_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, location, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_chroma_location_from_name arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_chroma_location_enum_to_pos, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, xpos, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, ypos, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, pos, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_chroma_location_pos_to_enum, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, xpos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ypos, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_get_pix_fmt arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_pix_fmt_string, 0, 3, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_pix_fmt_swap_endianness arginfo_av_pix_fmt_count_planes

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_pix_fmt_loss, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, has_alpha, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_find_best_pix_fmt_of_2, 0, 5, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_pix_fmt1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_pix_fmt2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, has_alpha, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, loss_ptr, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_freep arginfo_av_free

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_realloc_f, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nelem, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, elsize, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_reallocp, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_reallocp_array, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nmemb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_fast_realloc, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, min_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_fast_malloc, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, min_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_fast_mallocz arginfo_av_fast_malloc

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_memdup, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, p, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_max_alloc, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, max, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_size_mult, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, r, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_default, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, ch_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, nb_channels, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_uninit, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, ch_layout, AVChannelLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_name, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, channel, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_channel_description arginfo_av_channel_name

#define arginfo_av_channel_from_string arginfo_av_get_sample_fmt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_custom_init, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, nb_channels, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_from_mask, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, mask, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_from_string, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_channel_layout_standard, 0, 1, AVChannelLayout, 1)
	ZEND_ARG_TYPE_INFO(1, opaque, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_describe, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, buf_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_channel_from_index, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, idx, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_index_from_channel, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, channel, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_index_from_string, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_channel_layout_channel_from_string arginfo_av_channel_layout_index_from_string

#define arginfo_av_channel_layout_subset arginfo_av_channel_layout_from_mask

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_check, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_compare, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, chl, AVChannelLayout, 0)
	ZEND_ARG_OBJ_INFO(0, chl1, AVChannelLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_copy, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, AVChannelLayout, 0)
	ZEND_ARG_OBJ_INFO(0, src, AVChannelLayout, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_channel_layout_ambisonic_order arginfo_av_channel_layout_check

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_channel_layout_retype, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, channel_layout, AVChannelLayout, 0)
	ZEND_ARG_TYPE_INFO(0, order, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_compare_ts, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ts_a, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tb_a, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, ts_b, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tb_b, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_compare_mod, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mod, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_rescale_delta, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, in_tb, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, in_ts, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, fs_tb, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, duration, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, last, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, out_tb, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_add_stable, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, ts_tb, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, ts, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, inc_tb, AVRational, 0)
	ZEND_ARG_TYPE_INFO(0, inc, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_bessel_i0, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_gettime, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_gettime_relative arginfo_av_gettime

#define arginfo_av_gettime_relative_is_monotonic arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_usleep, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, usec, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_avutil_version arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_version_info, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_avutil_configuration arginfo_av_version_info

#define arginfo_avutil_license arginfo_av_version_info

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_media_type_string, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, media_type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_get_picture_type_char, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pict_type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_x_if_null, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, p, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_get_time_base_q, 0, 0, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_fourcc_make_string, 0, 2, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, buf, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, fourcc, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_log_get_level arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_log_set_level, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, level, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_log_get_flags arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_log_set_flags, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, arg, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_default_item_name, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, ctx, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_default_get_category, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_image_get_linesize, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, plane, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_image_get_buffer_size, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, align, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_image_check_size, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, log_offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, log_ctx, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_image_check_size2, 0, 6, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, max_pixels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pix_fmt, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, log_offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, log_ctx, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_image_check_sar, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sar, AVRational, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_buffer_alloc, 0, 1, AVBufferRef, 1)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_buffer_allocz arginfo_av_buffer_alloc

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_av_buffer_ref, 0, 1, AVBufferRef, 1)
	ZEND_ARG_OBJ_INFO(0, buf, AVBufferRef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_buffer_unref, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(1, buf, AVBufferRef, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_buffer_is_writable, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, buf, AVBufferRef, 0)
ZEND_END_ARG_INFO()

#define arginfo_av_buffer_get_opaque arginfo_av_buffer_is_writable

#define arginfo_av_buffer_get_ref_count arginfo_av_buffer_is_writable

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_buffer_make_writable, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, buf, AVBufferRef, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_buffer_realloc, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, buf, AVBufferRef, 1)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_av_buffer_replace, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, dst, AVBufferRef, 1)
	ZEND_ARG_OBJ_INFO(0, src, AVBufferRef, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_AVRational___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, num, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, den, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_AVChannelLayout___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, order, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, nb_channels, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, u, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, opaque, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_AVFrame___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVFrame_pointer arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVFrame_fromPointer, 0, 1, IS_STATIC, 1)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVFrame_width arginfo_av_gettime

#define arginfo_class_AVFrame_height arginfo_av_gettime

#define arginfo_class_AVFrame_format arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_AVFrame_data, 0, 0, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVFrame_linesize arginfo_class_AVFrame_data

#define arginfo_class_AVFrame_nb_samples arginfo_av_gettime

#define arginfo_class_AVFrame_sample_rate arginfo_av_gettime

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_AVFrame_ch_layout, 0, 0, AVChannelLayout, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_AVFrame_pts arginfo_av_gettime

#define arginfo_class_AVFrame_best_effort_timestamp arginfo_av_gettime

#define arginfo_class_AVFrame_duration arginfo_av_gettime

#define arginfo_class_AVFrame_time_base arginfo_av_get_time_base_q

#define arginfo_class_AVDictionary___construct arginfo_class_AVFrame___construct

#define arginfo_class_AVDictionary_pointer arginfo_av_gettime

#define arginfo_class_AVDictionary_fromPointer arginfo_class_AVFrame_fromPointer

#define arginfo_class_AVPixFmtDescriptor___construct arginfo_class_AVFrame___construct

#define arginfo_class_AVPixFmtDescriptor_pointer arginfo_av_gettime

#define arginfo_class_AVPixFmtDescriptor_fromPointer arginfo_class_AVFrame_fromPointer

#define arginfo_class_AVSideDataDescriptor___construct arginfo_class_AVFrame___construct

#define arginfo_class_AVSideDataDescriptor_pointer arginfo_av_gettime

#define arginfo_class_AVSideDataDescriptor_fromPointer arginfo_class_AVFrame_fromPointer

#define arginfo_class_AVFrameSideData___construct arginfo_class_AVFrame___construct

#define arginfo_class_AVFrameSideData_pointer arginfo_av_gettime

#define arginfo_class_AVFrameSideData_fromPointer arginfo_class_AVFrame_fromPointer

#define arginfo_class_AVBufferRef___construct arginfo_class_AVFrame___construct

#define arginfo_class_AVBufferRef_pointer arginfo_av_gettime

#define arginfo_class_AVBufferRef_fromPointer arginfo_class_AVFrame_fromPointer

ZEND_FUNCTION(av_dict_set);
ZEND_FUNCTION(av_dict_free);
ZEND_FUNCTION(av_dict_count);
ZEND_FUNCTION(av_dict_set_int);
ZEND_FUNCTION(av_dict_parse_string);
ZEND_FUNCTION(av_dict_copy);
ZEND_FUNCTION(av_dict_get_string);
ZEND_FUNCTION(av_frame_alloc);
ZEND_FUNCTION(av_frame_unref);
ZEND_FUNCTION(av_frame_free);
ZEND_FUNCTION(av_frame_ref);
ZEND_FUNCTION(av_frame_replace);
ZEND_FUNCTION(av_frame_clone);
ZEND_FUNCTION(av_frame_move_ref);
ZEND_FUNCTION(av_frame_get_buffer);
ZEND_FUNCTION(av_frame_is_writable);
ZEND_FUNCTION(av_frame_make_writable);
ZEND_FUNCTION(av_frame_copy);
ZEND_FUNCTION(av_frame_copy_props);
ZEND_FUNCTION(av_frame_get_plane_buffer);
ZEND_FUNCTION(av_frame_new_side_data);
ZEND_FUNCTION(av_frame_new_side_data_from_buf);
ZEND_FUNCTION(av_frame_get_side_data);
ZEND_FUNCTION(av_frame_remove_side_data);
ZEND_FUNCTION(av_frame_side_data_name);
ZEND_FUNCTION(av_frame_side_data_desc);
ZEND_FUNCTION(av_frame_apply_cropping);
ZEND_FUNCTION(av_strerror);
ZEND_FUNCTION(AVERROR);
ZEND_FUNCTION(av_make_error_string);
ZEND_FUNCTION(av_q2d);
ZEND_FUNCTION(av_make_q);
ZEND_FUNCTION(av_cmp_q);
ZEND_FUNCTION(av_reduce);
ZEND_FUNCTION(av_inv_q);
ZEND_FUNCTION(av_nearer_q);
ZEND_FUNCTION(av_q2intfloat);
ZEND_FUNCTION(av_gcd_q);
ZEND_FUNCTION(av_samples_alloc);
ZEND_FUNCTION(av_get_bytes_per_sample);
ZEND_FUNCTION(av_sample_fmt_is_planar);
ZEND_FUNCTION(av_get_sample_fmt_name);
ZEND_FUNCTION(av_get_sample_fmt);
ZEND_FUNCTION(av_get_alt_sample_fmt);
ZEND_FUNCTION(av_get_packed_sample_fmt);
ZEND_FUNCTION(av_get_planar_sample_fmt);
ZEND_FUNCTION(av_get_sample_fmt_string);
ZEND_FUNCTION(av_samples_get_buffer_size);
ZEND_FUNCTION(av_samples_copy);
ZEND_FUNCTION(av_samples_set_silence);
ZEND_FUNCTION(av_get_pix_fmt_name);
ZEND_FUNCTION(av_get_bits_per_pixel);
ZEND_FUNCTION(av_get_padded_bits_per_pixel);
ZEND_FUNCTION(av_pix_fmt_desc_get);
ZEND_FUNCTION(av_pix_fmt_desc_next);
ZEND_FUNCTION(av_pix_fmt_desc_get_id);
ZEND_FUNCTION(av_pix_fmt_get_chroma_sub_sample);
ZEND_FUNCTION(av_pix_fmt_count_planes);
ZEND_FUNCTION(av_color_range_name);
ZEND_FUNCTION(av_color_range_from_name);
ZEND_FUNCTION(av_color_primaries_name);
ZEND_FUNCTION(av_color_primaries_from_name);
ZEND_FUNCTION(av_color_transfer_name);
ZEND_FUNCTION(av_color_transfer_from_name);
ZEND_FUNCTION(av_color_space_name);
ZEND_FUNCTION(av_color_space_from_name);
ZEND_FUNCTION(av_chroma_location_name);
ZEND_FUNCTION(av_chroma_location_from_name);
ZEND_FUNCTION(av_chroma_location_enum_to_pos);
ZEND_FUNCTION(av_chroma_location_pos_to_enum);
ZEND_FUNCTION(av_get_pix_fmt);
ZEND_FUNCTION(av_get_pix_fmt_string);
ZEND_FUNCTION(av_pix_fmt_swap_endianness);
ZEND_FUNCTION(av_get_pix_fmt_loss);
ZEND_FUNCTION(av_find_best_pix_fmt_of_2);
ZEND_FUNCTION(av_free);
ZEND_FUNCTION(av_freep);
ZEND_FUNCTION(av_realloc_f);
ZEND_FUNCTION(av_reallocp);
ZEND_FUNCTION(av_reallocp_array);
ZEND_FUNCTION(av_fast_realloc);
ZEND_FUNCTION(av_fast_malloc);
ZEND_FUNCTION(av_fast_mallocz);
ZEND_FUNCTION(av_memdup);
ZEND_FUNCTION(av_max_alloc);
ZEND_FUNCTION(av_size_mult);
ZEND_FUNCTION(av_channel_layout_default);
ZEND_FUNCTION(av_channel_layout_uninit);
ZEND_FUNCTION(av_channel_name);
ZEND_FUNCTION(av_channel_description);
ZEND_FUNCTION(av_channel_from_string);
ZEND_FUNCTION(av_channel_layout_custom_init);
ZEND_FUNCTION(av_channel_layout_from_mask);
ZEND_FUNCTION(av_channel_layout_from_string);
ZEND_FUNCTION(av_channel_layout_standard);
ZEND_FUNCTION(av_channel_layout_describe);
ZEND_FUNCTION(av_channel_layout_channel_from_index);
ZEND_FUNCTION(av_channel_layout_index_from_channel);
ZEND_FUNCTION(av_channel_layout_index_from_string);
ZEND_FUNCTION(av_channel_layout_channel_from_string);
ZEND_FUNCTION(av_channel_layout_subset);
ZEND_FUNCTION(av_channel_layout_check);
ZEND_FUNCTION(av_channel_layout_compare);
ZEND_FUNCTION(av_channel_layout_copy);
ZEND_FUNCTION(av_channel_layout_ambisonic_order);
ZEND_FUNCTION(av_channel_layout_retype);
ZEND_FUNCTION(av_compare_ts);
ZEND_FUNCTION(av_compare_mod);
ZEND_FUNCTION(av_rescale_delta);
ZEND_FUNCTION(av_add_stable);
ZEND_FUNCTION(av_bessel_i0);
ZEND_FUNCTION(av_gettime);
ZEND_FUNCTION(av_gettime_relative);
ZEND_FUNCTION(av_gettime_relative_is_monotonic);
ZEND_FUNCTION(av_usleep);
ZEND_FUNCTION(avutil_version);
ZEND_FUNCTION(av_version_info);
ZEND_FUNCTION(avutil_configuration);
ZEND_FUNCTION(avutil_license);
ZEND_FUNCTION(av_get_media_type_string);
ZEND_FUNCTION(av_get_picture_type_char);
ZEND_FUNCTION(av_x_if_null);
ZEND_FUNCTION(av_get_time_base_q);
ZEND_FUNCTION(av_fourcc_make_string);
ZEND_FUNCTION(av_log_get_level);
ZEND_FUNCTION(av_log_set_level);
ZEND_FUNCTION(av_log_get_flags);
ZEND_FUNCTION(av_log_set_flags);
ZEND_FUNCTION(av_default_item_name);
ZEND_FUNCTION(av_default_get_category);
ZEND_FUNCTION(av_image_get_linesize);
ZEND_FUNCTION(av_image_get_buffer_size);
ZEND_FUNCTION(av_image_check_size);
ZEND_FUNCTION(av_image_check_size2);
ZEND_FUNCTION(av_image_check_sar);
ZEND_FUNCTION(av_buffer_alloc);
ZEND_FUNCTION(av_buffer_allocz);
ZEND_FUNCTION(av_buffer_ref);
ZEND_FUNCTION(av_buffer_unref);
ZEND_FUNCTION(av_buffer_is_writable);
ZEND_FUNCTION(av_buffer_get_opaque);
ZEND_FUNCTION(av_buffer_get_ref_count);
ZEND_FUNCTION(av_buffer_make_writable);
ZEND_FUNCTION(av_buffer_realloc);
ZEND_FUNCTION(av_buffer_replace);
ZEND_METHOD(AVRational, __construct);
ZEND_METHOD(AVChannelLayout, __construct);
ZEND_METHOD(AVFrame, __construct);
ZEND_METHOD(AVFrame, pointer);
ZEND_METHOD(AVFrame, fromPointer);
ZEND_METHOD(AVFrame, width);
ZEND_METHOD(AVFrame, height);
ZEND_METHOD(AVFrame, format);
ZEND_METHOD(AVFrame, data);
ZEND_METHOD(AVFrame, linesize);
ZEND_METHOD(AVFrame, nb_samples);
ZEND_METHOD(AVFrame, sample_rate);
ZEND_METHOD(AVFrame, ch_layout);
ZEND_METHOD(AVFrame, pts);
ZEND_METHOD(AVFrame, best_effort_timestamp);
ZEND_METHOD(AVFrame, duration);
ZEND_METHOD(AVFrame, time_base);
ZEND_METHOD(AVDictionary, __construct);
ZEND_METHOD(AVDictionary, pointer);
ZEND_METHOD(AVDictionary, fromPointer);
ZEND_METHOD(AVPixFmtDescriptor, __construct);
ZEND_METHOD(AVPixFmtDescriptor, pointer);
ZEND_METHOD(AVPixFmtDescriptor, fromPointer);
ZEND_METHOD(AVSideDataDescriptor, __construct);
ZEND_METHOD(AVSideDataDescriptor, pointer);
ZEND_METHOD(AVSideDataDescriptor, fromPointer);
ZEND_METHOD(AVFrameSideData, __construct);
ZEND_METHOD(AVFrameSideData, pointer);
ZEND_METHOD(AVFrameSideData, fromPointer);
ZEND_METHOD(AVBufferRef, __construct);
ZEND_METHOD(AVBufferRef, pointer);
ZEND_METHOD(AVBufferRef, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(av_dict_set, arginfo_av_dict_set)
	ZEND_FE(av_dict_free, arginfo_av_dict_free)
	ZEND_FE(av_dict_count, arginfo_av_dict_count)
	ZEND_FE(av_dict_set_int, arginfo_av_dict_set_int)
	ZEND_FE(av_dict_parse_string, arginfo_av_dict_parse_string)
	ZEND_FE(av_dict_copy, arginfo_av_dict_copy)
	ZEND_FE(av_dict_get_string, arginfo_av_dict_get_string)
	ZEND_FE(av_frame_alloc, arginfo_av_frame_alloc)
	ZEND_FE(av_frame_unref, arginfo_av_frame_unref)
	ZEND_FE(av_frame_free, arginfo_av_frame_free)
	ZEND_FE(av_frame_ref, arginfo_av_frame_ref)
	ZEND_FE(av_frame_replace, arginfo_av_frame_replace)
	ZEND_FE(av_frame_clone, arginfo_av_frame_clone)
	ZEND_FE(av_frame_move_ref, arginfo_av_frame_move_ref)
	ZEND_FE(av_frame_get_buffer, arginfo_av_frame_get_buffer)
	ZEND_FE(av_frame_is_writable, arginfo_av_frame_is_writable)
	ZEND_FE(av_frame_make_writable, arginfo_av_frame_make_writable)
	ZEND_FE(av_frame_copy, arginfo_av_frame_copy)
	ZEND_FE(av_frame_copy_props, arginfo_av_frame_copy_props)
	ZEND_FE(av_frame_get_plane_buffer, arginfo_av_frame_get_plane_buffer)
	ZEND_FE(av_frame_new_side_data, arginfo_av_frame_new_side_data)
	ZEND_FE(av_frame_new_side_data_from_buf, arginfo_av_frame_new_side_data_from_buf)
	ZEND_FE(av_frame_get_side_data, arginfo_av_frame_get_side_data)
	ZEND_FE(av_frame_remove_side_data, arginfo_av_frame_remove_side_data)
	ZEND_FE(av_frame_side_data_name, arginfo_av_frame_side_data_name)
	ZEND_FE(av_frame_side_data_desc, arginfo_av_frame_side_data_desc)
	ZEND_FE(av_frame_apply_cropping, arginfo_av_frame_apply_cropping)
	ZEND_FE(av_strerror, arginfo_av_strerror)
	ZEND_FE(AVERROR, arginfo_AVERROR)
	ZEND_FE(av_make_error_string, arginfo_av_make_error_string)
	ZEND_FE(av_q2d, arginfo_av_q2d)
	ZEND_FE(av_make_q, arginfo_av_make_q)
	ZEND_FE(av_cmp_q, arginfo_av_cmp_q)
	ZEND_FE(av_reduce, arginfo_av_reduce)
	ZEND_FE(av_inv_q, arginfo_av_inv_q)
	ZEND_FE(av_nearer_q, arginfo_av_nearer_q)
	ZEND_FE(av_q2intfloat, arginfo_av_q2intfloat)
	ZEND_FE(av_gcd_q, arginfo_av_gcd_q)
	ZEND_FE(av_samples_alloc, arginfo_av_samples_alloc)
	ZEND_FE(av_get_bytes_per_sample, arginfo_av_get_bytes_per_sample)
	ZEND_FE(av_sample_fmt_is_planar, arginfo_av_sample_fmt_is_planar)
	ZEND_FE(av_get_sample_fmt_name, arginfo_av_get_sample_fmt_name)
	ZEND_FE(av_get_sample_fmt, arginfo_av_get_sample_fmt)
	ZEND_FE(av_get_alt_sample_fmt, arginfo_av_get_alt_sample_fmt)
	ZEND_FE(av_get_packed_sample_fmt, arginfo_av_get_packed_sample_fmt)
	ZEND_FE(av_get_planar_sample_fmt, arginfo_av_get_planar_sample_fmt)
	ZEND_FE(av_get_sample_fmt_string, arginfo_av_get_sample_fmt_string)
	ZEND_FE(av_samples_get_buffer_size, arginfo_av_samples_get_buffer_size)
	ZEND_FE(av_samples_copy, arginfo_av_samples_copy)
	ZEND_FE(av_samples_set_silence, arginfo_av_samples_set_silence)
	ZEND_FE(av_get_pix_fmt_name, arginfo_av_get_pix_fmt_name)
	ZEND_FE(av_get_bits_per_pixel, arginfo_av_get_bits_per_pixel)
	ZEND_FE(av_get_padded_bits_per_pixel, arginfo_av_get_padded_bits_per_pixel)
	ZEND_FE(av_pix_fmt_desc_get, arginfo_av_pix_fmt_desc_get)
	ZEND_FE(av_pix_fmt_desc_next, arginfo_av_pix_fmt_desc_next)
	ZEND_FE(av_pix_fmt_desc_get_id, arginfo_av_pix_fmt_desc_get_id)
	ZEND_FE(av_pix_fmt_get_chroma_sub_sample, arginfo_av_pix_fmt_get_chroma_sub_sample)
	ZEND_FE(av_pix_fmt_count_planes, arginfo_av_pix_fmt_count_planes)
	ZEND_FE(av_color_range_name, arginfo_av_color_range_name)
	ZEND_FE(av_color_range_from_name, arginfo_av_color_range_from_name)
	ZEND_FE(av_color_primaries_name, arginfo_av_color_primaries_name)
	ZEND_FE(av_color_primaries_from_name, arginfo_av_color_primaries_from_name)
	ZEND_FE(av_color_transfer_name, arginfo_av_color_transfer_name)
	ZEND_FE(av_color_transfer_from_name, arginfo_av_color_transfer_from_name)
	ZEND_FE(av_color_space_name, arginfo_av_color_space_name)
	ZEND_FE(av_color_space_from_name, arginfo_av_color_space_from_name)
	ZEND_FE(av_chroma_location_name, arginfo_av_chroma_location_name)
	ZEND_FE(av_chroma_location_from_name, arginfo_av_chroma_location_from_name)
	ZEND_FE(av_chroma_location_enum_to_pos, arginfo_av_chroma_location_enum_to_pos)
	ZEND_FE(av_chroma_location_pos_to_enum, arginfo_av_chroma_location_pos_to_enum)
	ZEND_FE(av_get_pix_fmt, arginfo_av_get_pix_fmt)
	ZEND_FE(av_get_pix_fmt_string, arginfo_av_get_pix_fmt_string)
	ZEND_FE(av_pix_fmt_swap_endianness, arginfo_av_pix_fmt_swap_endianness)
	ZEND_FE(av_get_pix_fmt_loss, arginfo_av_get_pix_fmt_loss)
	ZEND_FE(av_find_best_pix_fmt_of_2, arginfo_av_find_best_pix_fmt_of_2)
	ZEND_FE(av_free, arginfo_av_free)
	ZEND_FE(av_freep, arginfo_av_freep)
	ZEND_FE(av_realloc_f, arginfo_av_realloc_f)
	ZEND_FE(av_reallocp, arginfo_av_reallocp)
	ZEND_FE(av_reallocp_array, arginfo_av_reallocp_array)
	ZEND_FE(av_fast_realloc, arginfo_av_fast_realloc)
	ZEND_FE(av_fast_malloc, arginfo_av_fast_malloc)
	ZEND_FE(av_fast_mallocz, arginfo_av_fast_mallocz)
	ZEND_FE(av_memdup, arginfo_av_memdup)
	ZEND_FE(av_max_alloc, arginfo_av_max_alloc)
	ZEND_FE(av_size_mult, arginfo_av_size_mult)
	ZEND_FE(av_channel_layout_default, arginfo_av_channel_layout_default)
	ZEND_FE(av_channel_layout_uninit, arginfo_av_channel_layout_uninit)
	ZEND_FE(av_channel_name, arginfo_av_channel_name)
	ZEND_FE(av_channel_description, arginfo_av_channel_description)
	ZEND_FE(av_channel_from_string, arginfo_av_channel_from_string)
	ZEND_FE(av_channel_layout_custom_init, arginfo_av_channel_layout_custom_init)
	ZEND_FE(av_channel_layout_from_mask, arginfo_av_channel_layout_from_mask)
	ZEND_FE(av_channel_layout_from_string, arginfo_av_channel_layout_from_string)
	ZEND_FE(av_channel_layout_standard, arginfo_av_channel_layout_standard)
	ZEND_FE(av_channel_layout_describe, arginfo_av_channel_layout_describe)
	ZEND_FE(av_channel_layout_channel_from_index, arginfo_av_channel_layout_channel_from_index)
	ZEND_FE(av_channel_layout_index_from_channel, arginfo_av_channel_layout_index_from_channel)
	ZEND_FE(av_channel_layout_index_from_string, arginfo_av_channel_layout_index_from_string)
	ZEND_FE(av_channel_layout_channel_from_string, arginfo_av_channel_layout_channel_from_string)
	ZEND_FE(av_channel_layout_subset, arginfo_av_channel_layout_subset)
	ZEND_FE(av_channel_layout_check, arginfo_av_channel_layout_check)
	ZEND_FE(av_channel_layout_compare, arginfo_av_channel_layout_compare)
	ZEND_FE(av_channel_layout_copy, arginfo_av_channel_layout_copy)
	ZEND_FE(av_channel_layout_ambisonic_order, arginfo_av_channel_layout_ambisonic_order)
	ZEND_FE(av_channel_layout_retype, arginfo_av_channel_layout_retype)
	ZEND_FE(av_compare_ts, arginfo_av_compare_ts)
	ZEND_FE(av_compare_mod, arginfo_av_compare_mod)
	ZEND_FE(av_rescale_delta, arginfo_av_rescale_delta)
	ZEND_FE(av_add_stable, arginfo_av_add_stable)
	ZEND_FE(av_bessel_i0, arginfo_av_bessel_i0)
	ZEND_FE(av_gettime, arginfo_av_gettime)
	ZEND_FE(av_gettime_relative, arginfo_av_gettime_relative)
	ZEND_FE(av_gettime_relative_is_monotonic, arginfo_av_gettime_relative_is_monotonic)
	ZEND_FE(av_usleep, arginfo_av_usleep)
	ZEND_FE(avutil_version, arginfo_avutil_version)
	ZEND_FE(av_version_info, arginfo_av_version_info)
	ZEND_FE(avutil_configuration, arginfo_avutil_configuration)
	ZEND_FE(avutil_license, arginfo_avutil_license)
	ZEND_FE(av_get_media_type_string, arginfo_av_get_media_type_string)
	ZEND_FE(av_get_picture_type_char, arginfo_av_get_picture_type_char)
	ZEND_FE(av_x_if_null, arginfo_av_x_if_null)
	ZEND_FE(av_get_time_base_q, arginfo_av_get_time_base_q)
	ZEND_FE(av_fourcc_make_string, arginfo_av_fourcc_make_string)
	ZEND_FE(av_log_get_level, arginfo_av_log_get_level)
	ZEND_FE(av_log_set_level, arginfo_av_log_set_level)
	ZEND_FE(av_log_get_flags, arginfo_av_log_get_flags)
	ZEND_FE(av_log_set_flags, arginfo_av_log_set_flags)
	ZEND_FE(av_default_item_name, arginfo_av_default_item_name)
	ZEND_FE(av_default_get_category, arginfo_av_default_get_category)
	ZEND_FE(av_image_get_linesize, arginfo_av_image_get_linesize)
	ZEND_FE(av_image_get_buffer_size, arginfo_av_image_get_buffer_size)
	ZEND_FE(av_image_check_size, arginfo_av_image_check_size)
	ZEND_FE(av_image_check_size2, arginfo_av_image_check_size2)
	ZEND_FE(av_image_check_sar, arginfo_av_image_check_sar)
	ZEND_FE(av_buffer_alloc, arginfo_av_buffer_alloc)
	ZEND_FE(av_buffer_allocz, arginfo_av_buffer_allocz)
	ZEND_FE(av_buffer_ref, arginfo_av_buffer_ref)
	ZEND_FE(av_buffer_unref, arginfo_av_buffer_unref)
	ZEND_FE(av_buffer_is_writable, arginfo_av_buffer_is_writable)
	ZEND_FE(av_buffer_get_opaque, arginfo_av_buffer_get_opaque)
	ZEND_FE(av_buffer_get_ref_count, arginfo_av_buffer_get_ref_count)
	ZEND_FE(av_buffer_make_writable, arginfo_av_buffer_make_writable)
	ZEND_FE(av_buffer_realloc, arginfo_av_buffer_realloc)
	ZEND_FE(av_buffer_replace, arginfo_av_buffer_replace)
	ZEND_FE_END
};

static const zend_function_entry class_AVRational_methods[] = {
	ZEND_ME(AVRational, __construct, arginfo_class_AVRational___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVChannelLayout_methods[] = {
	ZEND_ME(AVChannelLayout, __construct, arginfo_class_AVChannelLayout___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVFrame_methods[] = {
	ZEND_ME(AVFrame, __construct, arginfo_class_AVFrame___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVFrame, pointer, arginfo_class_AVFrame_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, fromPointer, arginfo_class_AVFrame_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(AVFrame, width, arginfo_class_AVFrame_width, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, height, arginfo_class_AVFrame_height, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, format, arginfo_class_AVFrame_format, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, data, arginfo_class_AVFrame_data, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, linesize, arginfo_class_AVFrame_linesize, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, nb_samples, arginfo_class_AVFrame_nb_samples, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, sample_rate, arginfo_class_AVFrame_sample_rate, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, ch_layout, arginfo_class_AVFrame_ch_layout, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, pts, arginfo_class_AVFrame_pts, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, best_effort_timestamp, arginfo_class_AVFrame_best_effort_timestamp, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, duration, arginfo_class_AVFrame_duration, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrame, time_base, arginfo_class_AVFrame_time_base, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVDictionary_methods[] = {
	ZEND_ME(AVDictionary, __construct, arginfo_class_AVDictionary___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVDictionary, pointer, arginfo_class_AVDictionary_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVDictionary, fromPointer, arginfo_class_AVDictionary_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVPixFmtDescriptor_methods[] = {
	ZEND_ME(AVPixFmtDescriptor, __construct, arginfo_class_AVPixFmtDescriptor___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVPixFmtDescriptor, pointer, arginfo_class_AVPixFmtDescriptor_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVPixFmtDescriptor, fromPointer, arginfo_class_AVPixFmtDescriptor_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVSideDataDescriptor_methods[] = {
	ZEND_ME(AVSideDataDescriptor, __construct, arginfo_class_AVSideDataDescriptor___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVSideDataDescriptor, pointer, arginfo_class_AVSideDataDescriptor_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVSideDataDescriptor, fromPointer, arginfo_class_AVSideDataDescriptor_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVFrameSideData_methods[] = {
	ZEND_ME(AVFrameSideData, __construct, arginfo_class_AVFrameSideData___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVFrameSideData, pointer, arginfo_class_AVFrameSideData_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVFrameSideData, fromPointer, arginfo_class_AVFrameSideData_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_AVBufferRef_methods[] = {
	ZEND_ME(AVBufferRef, __construct, arginfo_class_AVBufferRef___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(AVBufferRef, pointer, arginfo_class_AVBufferRef_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(AVBufferRef, fromPointer, arginfo_class_AVBufferRef_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static void register_libavutil_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("AV_NOPTS_VALUE", AV_NOPTS_VALUE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_TIME_BASE", AV_TIME_BASE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_BSF_NOT_FOUND", AVERROR_BSF_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_BUG", AVERROR_BUG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_BUFFER_TOO_SMALL", AVERROR_BUFFER_TOO_SMALL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_DECODER_NOT_FOUND", AVERROR_DECODER_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_DEMUXER_NOT_FOUND", AVERROR_DEMUXER_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_ENCODER_NOT_FOUND", AVERROR_ENCODER_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_EOF", AVERROR_EOF, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_EXIT", AVERROR_EXIT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_EXTERNAL", AVERROR_EXTERNAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_FILTER_NOT_FOUND", AVERROR_FILTER_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_INVALIDDATA", AVERROR_INVALIDDATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_MUXER_NOT_FOUND", AVERROR_MUXER_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_OPTION_NOT_FOUND", AVERROR_OPTION_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_PATCHWELCOME", AVERROR_PATCHWELCOME, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_PROTOCOL_NOT_FOUND", AVERROR_PROTOCOL_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_STREAM_NOT_FOUND", AVERROR_STREAM_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_BUG2", AVERROR_BUG2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_UNKNOWN", AVERROR_UNKNOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_EXPERIMENTAL", AVERROR_EXPERIMENTAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_INPUT_CHANGED", AVERROR_INPUT_CHANGED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_OUTPUT_CHANGED", AVERROR_OUTPUT_CHANGED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_BAD_REQUEST", AVERROR_HTTP_BAD_REQUEST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_UNAUTHORIZED", AVERROR_HTTP_UNAUTHORIZED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_FORBIDDEN", AVERROR_HTTP_FORBIDDEN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_NOT_FOUND", AVERROR_HTTP_NOT_FOUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_TOO_MANY_REQUESTS", AVERROR_HTTP_TOO_MANY_REQUESTS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_OTHER_4XX", AVERROR_HTTP_OTHER_4XX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVERROR_HTTP_SERVER_ERROR", AVERROR_HTTP_SERVER_ERROR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVMEDIA_TYPE_UNKNOWN", AVMEDIA_TYPE_UNKNOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVMEDIA_TYPE_VIDEO", AVMEDIA_TYPE_VIDEO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVMEDIA_TYPE_AUDIO", AVMEDIA_TYPE_AUDIO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVMEDIA_TYPE_DATA", AVMEDIA_TYPE_DATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVMEDIA_TYPE_SUBTITLE", AVMEDIA_TYPE_SUBTITLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVMEDIA_TYPE_ATTACHMENT", AVMEDIA_TYPE_ATTACHMENT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_NONE", AV_SAMPLE_FMT_NONE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_U8", AV_SAMPLE_FMT_U8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_S16", AV_SAMPLE_FMT_S16, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_S32", AV_SAMPLE_FMT_S32, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_FLT", AV_SAMPLE_FMT_FLT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_DBL", AV_SAMPLE_FMT_DBL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_U8P", AV_SAMPLE_FMT_U8P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_S16P", AV_SAMPLE_FMT_S16P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_S32P", AV_SAMPLE_FMT_S32P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_FLTP", AV_SAMPLE_FMT_FLTP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_DBLP", AV_SAMPLE_FMT_DBLP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_S64", AV_SAMPLE_FMT_S64, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_SAMPLE_FMT_S64P", AV_SAMPLE_FMT_S64P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NONE", AV_PIX_FMT_NONE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P", AV_PIX_FMT_YUV420P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUYV422", AV_PIX_FMT_YUYV422, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB24", AV_PIX_FMT_RGB24, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR24", AV_PIX_FMT_BGR24, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P", AV_PIX_FMT_YUV422P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P", AV_PIX_FMT_YUV444P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV410P", AV_PIX_FMT_YUV410P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV411P", AV_PIX_FMT_YUV411P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY8", AV_PIX_FMT_GRAY8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_MONOWHITE", AV_PIX_FMT_MONOWHITE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_MONOBLACK", AV_PIX_FMT_MONOBLACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_PAL8", AV_PIX_FMT_PAL8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVJ420P", AV_PIX_FMT_YUVJ420P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVJ422P", AV_PIX_FMT_YUVJ422P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVJ444P", AV_PIX_FMT_YUVJ444P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_UYVY422", AV_PIX_FMT_UYVY422, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_UYYVYY411", AV_PIX_FMT_UYYVYY411, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR8", AV_PIX_FMT_BGR8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR4", AV_PIX_FMT_BGR4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR4_BYTE", AV_PIX_FMT_BGR4_BYTE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB8", AV_PIX_FMT_RGB8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB4", AV_PIX_FMT_RGB4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB4_BYTE", AV_PIX_FMT_RGB4_BYTE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV12", AV_PIX_FMT_NV12, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV21", AV_PIX_FMT_NV21, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_ARGB", AV_PIX_FMT_ARGB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBA", AV_PIX_FMT_RGBA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_ABGR", AV_PIX_FMT_ABGR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGRA", AV_PIX_FMT_BGRA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY16BE", AV_PIX_FMT_GRAY16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY16LE", AV_PIX_FMT_GRAY16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV440P", AV_PIX_FMT_YUV440P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVJ440P", AV_PIX_FMT_YUVJ440P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P", AV_PIX_FMT_YUVA420P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB48BE", AV_PIX_FMT_RGB48BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB48LE", AV_PIX_FMT_RGB48LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB565BE", AV_PIX_FMT_RGB565BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB565LE", AV_PIX_FMT_RGB565LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB555BE", AV_PIX_FMT_RGB555BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB555LE", AV_PIX_FMT_RGB555LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR565BE", AV_PIX_FMT_BGR565BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR565LE", AV_PIX_FMT_BGR565LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR555BE", AV_PIX_FMT_BGR555BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR555LE", AV_PIX_FMT_BGR555LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_VAAPI", AV_PIX_FMT_VAAPI, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P16LE", AV_PIX_FMT_YUV420P16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P16BE", AV_PIX_FMT_YUV420P16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P16LE", AV_PIX_FMT_YUV422P16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P16BE", AV_PIX_FMT_YUV422P16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P16LE", AV_PIX_FMT_YUV444P16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P16BE", AV_PIX_FMT_YUV444P16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_DXVA2_VLD", AV_PIX_FMT_DXVA2_VLD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB444LE", AV_PIX_FMT_RGB444LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB444BE", AV_PIX_FMT_RGB444BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR444LE", AV_PIX_FMT_BGR444LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR444BE", AV_PIX_FMT_BGR444BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YA8", AV_PIX_FMT_YA8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_Y400A", AV_PIX_FMT_Y400A, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY8A", AV_PIX_FMT_GRAY8A, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR48BE", AV_PIX_FMT_BGR48BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR48LE", AV_PIX_FMT_BGR48LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P9BE", AV_PIX_FMT_YUV420P9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P9LE", AV_PIX_FMT_YUV420P9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P10BE", AV_PIX_FMT_YUV420P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P10LE", AV_PIX_FMT_YUV420P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P10BE", AV_PIX_FMT_YUV422P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P10LE", AV_PIX_FMT_YUV422P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P9BE", AV_PIX_FMT_YUV444P9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P9LE", AV_PIX_FMT_YUV444P9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P10BE", AV_PIX_FMT_YUV444P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P10LE", AV_PIX_FMT_YUV444P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P9BE", AV_PIX_FMT_YUV422P9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P9LE", AV_PIX_FMT_YUV422P9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP", AV_PIX_FMT_GBRP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBR24P", AV_PIX_FMT_GBR24P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP9BE", AV_PIX_FMT_GBRP9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP9LE", AV_PIX_FMT_GBRP9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP10BE", AV_PIX_FMT_GBRP10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP10LE", AV_PIX_FMT_GBRP10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP16BE", AV_PIX_FMT_GBRP16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP16LE", AV_PIX_FMT_GBRP16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P", AV_PIX_FMT_YUVA422P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P", AV_PIX_FMT_YUVA444P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P9BE", AV_PIX_FMT_YUVA420P9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P9LE", AV_PIX_FMT_YUVA420P9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P9BE", AV_PIX_FMT_YUVA422P9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P9LE", AV_PIX_FMT_YUVA422P9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P9BE", AV_PIX_FMT_YUVA444P9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P9LE", AV_PIX_FMT_YUVA444P9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P10BE", AV_PIX_FMT_YUVA420P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P10LE", AV_PIX_FMT_YUVA420P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P10BE", AV_PIX_FMT_YUVA422P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P10LE", AV_PIX_FMT_YUVA422P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P10BE", AV_PIX_FMT_YUVA444P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P10LE", AV_PIX_FMT_YUVA444P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P16BE", AV_PIX_FMT_YUVA420P16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA420P16LE", AV_PIX_FMT_YUVA420P16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P16BE", AV_PIX_FMT_YUVA422P16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P16LE", AV_PIX_FMT_YUVA422P16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P16BE", AV_PIX_FMT_YUVA444P16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P16LE", AV_PIX_FMT_YUVA444P16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_VDPAU", AV_PIX_FMT_VDPAU, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_XYZ12LE", AV_PIX_FMT_XYZ12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_XYZ12BE", AV_PIX_FMT_XYZ12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV16", AV_PIX_FMT_NV16, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV20LE", AV_PIX_FMT_NV20LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV20BE", AV_PIX_FMT_NV20BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBA64BE", AV_PIX_FMT_RGBA64BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBA64LE", AV_PIX_FMT_RGBA64LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGRA64BE", AV_PIX_FMT_BGRA64BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGRA64LE", AV_PIX_FMT_BGRA64LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YVYU422", AV_PIX_FMT_YVYU422, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YA16BE", AV_PIX_FMT_YA16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YA16LE", AV_PIX_FMT_YA16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP", AV_PIX_FMT_GBRAP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP16BE", AV_PIX_FMT_GBRAP16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP16LE", AV_PIX_FMT_GBRAP16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_QSV", AV_PIX_FMT_QSV, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_MMAL", AV_PIX_FMT_MMAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_D3D11VA_VLD", AV_PIX_FMT_D3D11VA_VLD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_CUDA", AV_PIX_FMT_CUDA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_0RGB", AV_PIX_FMT_0RGB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGB0", AV_PIX_FMT_RGB0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_0BGR", AV_PIX_FMT_0BGR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BGR0", AV_PIX_FMT_BGR0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P12BE", AV_PIX_FMT_YUV420P12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P12LE", AV_PIX_FMT_YUV420P12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P14BE", AV_PIX_FMT_YUV420P14BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV420P14LE", AV_PIX_FMT_YUV420P14LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P12BE", AV_PIX_FMT_YUV422P12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P12LE", AV_PIX_FMT_YUV422P12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P14BE", AV_PIX_FMT_YUV422P14BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV422P14LE", AV_PIX_FMT_YUV422P14LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P12BE", AV_PIX_FMT_YUV444P12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P12LE", AV_PIX_FMT_YUV444P12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P14BE", AV_PIX_FMT_YUV444P14BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV444P14LE", AV_PIX_FMT_YUV444P14LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP12BE", AV_PIX_FMT_GBRP12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP12LE", AV_PIX_FMT_GBRP12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP14BE", AV_PIX_FMT_GBRP14BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRP14LE", AV_PIX_FMT_GBRP14LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVJ411P", AV_PIX_FMT_YUVJ411P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_BGGR8", AV_PIX_FMT_BAYER_BGGR8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_RGGB8", AV_PIX_FMT_BAYER_RGGB8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_GBRG8", AV_PIX_FMT_BAYER_GBRG8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_GRBG8", AV_PIX_FMT_BAYER_GRBG8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_BGGR16LE", AV_PIX_FMT_BAYER_BGGR16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_BGGR16BE", AV_PIX_FMT_BAYER_BGGR16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_RGGB16LE", AV_PIX_FMT_BAYER_RGGB16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_RGGB16BE", AV_PIX_FMT_BAYER_RGGB16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_GBRG16LE", AV_PIX_FMT_BAYER_GBRG16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_GBRG16BE", AV_PIX_FMT_BAYER_GBRG16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_GRBG16LE", AV_PIX_FMT_BAYER_GRBG16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_BAYER_GRBG16BE", AV_PIX_FMT_BAYER_GRBG16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV440P10LE", AV_PIX_FMT_YUV440P10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV440P10BE", AV_PIX_FMT_YUV440P10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV440P12LE", AV_PIX_FMT_YUV440P12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUV440P12BE", AV_PIX_FMT_YUV440P12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_AYUV64LE", AV_PIX_FMT_AYUV64LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_AYUV64BE", AV_PIX_FMT_AYUV64BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_VIDEOTOOLBOX", AV_PIX_FMT_VIDEOTOOLBOX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P010LE", AV_PIX_FMT_P010LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P010BE", AV_PIX_FMT_P010BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP12BE", AV_PIX_FMT_GBRAP12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP12LE", AV_PIX_FMT_GBRAP12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP10BE", AV_PIX_FMT_GBRAP10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP10LE", AV_PIX_FMT_GBRAP10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_MEDIACODEC", AV_PIX_FMT_MEDIACODEC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY12BE", AV_PIX_FMT_GRAY12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY12LE", AV_PIX_FMT_GRAY12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY10BE", AV_PIX_FMT_GRAY10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY10LE", AV_PIX_FMT_GRAY10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P016LE", AV_PIX_FMT_P016LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P016BE", AV_PIX_FMT_P016BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_D3D11", AV_PIX_FMT_D3D11, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY9BE", AV_PIX_FMT_GRAY9BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY9LE", AV_PIX_FMT_GRAY9LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRPF32BE", AV_PIX_FMT_GBRPF32BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRPF32LE", AV_PIX_FMT_GBRPF32LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAPF32BE", AV_PIX_FMT_GBRAPF32BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAPF32LE", AV_PIX_FMT_GBRAPF32LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_DRM_PRIME", AV_PIX_FMT_DRM_PRIME, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_OPENCL", AV_PIX_FMT_OPENCL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY14BE", AV_PIX_FMT_GRAY14BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAY14LE", AV_PIX_FMT_GRAY14LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAYF32BE", AV_PIX_FMT_GRAYF32BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GRAYF32LE", AV_PIX_FMT_GRAYF32LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P12BE", AV_PIX_FMT_YUVA422P12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA422P12LE", AV_PIX_FMT_YUVA422P12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P12BE", AV_PIX_FMT_YUVA444P12BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_YUVA444P12LE", AV_PIX_FMT_YUVA444P12LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV24", AV_PIX_FMT_NV24, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_NV42", AV_PIX_FMT_NV42, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_VULKAN", AV_PIX_FMT_VULKAN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_Y210BE", AV_PIX_FMT_Y210BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_Y210LE", AV_PIX_FMT_Y210LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_X2RGB10LE", AV_PIX_FMT_X2RGB10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_X2RGB10BE", AV_PIX_FMT_X2RGB10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_X2BGR10LE", AV_PIX_FMT_X2BGR10LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_X2BGR10BE", AV_PIX_FMT_X2BGR10BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P210BE", AV_PIX_FMT_P210BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P210LE", AV_PIX_FMT_P210LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P410BE", AV_PIX_FMT_P410BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P410LE", AV_PIX_FMT_P410LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P216BE", AV_PIX_FMT_P216BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P216LE", AV_PIX_FMT_P216LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P416BE", AV_PIX_FMT_P416BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P416LE", AV_PIX_FMT_P416LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_VUYA", AV_PIX_FMT_VUYA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBAF16BE", AV_PIX_FMT_RGBAF16BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBAF16LE", AV_PIX_FMT_RGBAF16LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_VUYX", AV_PIX_FMT_VUYX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P012LE", AV_PIX_FMT_P012LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P012BE", AV_PIX_FMT_P012BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_Y212BE", AV_PIX_FMT_Y212BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_Y212LE", AV_PIX_FMT_Y212LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_XV30BE", AV_PIX_FMT_XV30BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_XV30LE", AV_PIX_FMT_XV30LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_XV36BE", AV_PIX_FMT_XV36BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_XV36LE", AV_PIX_FMT_XV36LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBF32BE", AV_PIX_FMT_RGBF32BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBF32LE", AV_PIX_FMT_RGBF32LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBAF32BE", AV_PIX_FMT_RGBAF32BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_RGBAF32LE", AV_PIX_FMT_RGBAF32LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P212BE", AV_PIX_FMT_P212BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P212LE", AV_PIX_FMT_P212LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P412BE", AV_PIX_FMT_P412BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_P412LE", AV_PIX_FMT_P412LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP14BE", AV_PIX_FMT_GBRAP14BE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_GBRAP14LE", AV_PIX_FMT_GBRAP14LE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PIX_FMT_D3D12", AV_PIX_FMT_D3D12, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHANNEL_ORDER_UNSPEC", AV_CHANNEL_ORDER_UNSPEC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHANNEL_ORDER_NATIVE", AV_CHANNEL_ORDER_NATIVE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHANNEL_ORDER_CUSTOM", AV_CHANNEL_ORDER_CUSTOM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHANNEL_ORDER_AMBISONIC", AV_CHANNEL_ORDER_AMBISONIC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_DICT_MATCH_CASE", AV_DICT_MATCH_CASE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_DICT_IGNORE_SUFFIX", AV_DICT_IGNORE_SUFFIX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_DICT_DONT_OVERWRITE", AV_DICT_DONT_OVERWRITE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_DICT_APPEND", AV_DICT_APPEND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_DICT_MULTIKEY", AV_DICT_MULTIKEY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_ROUND_ZERO", AV_ROUND_ZERO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_ROUND_INF", AV_ROUND_INF, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_ROUND_DOWN", AV_ROUND_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_ROUND_UP", AV_ROUND_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_ROUND_NEAR_INF", AV_ROUND_NEAR_INF, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_ROUND_PASS_MINMAX", AV_ROUND_PASS_MINMAX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_NONE", AV_PICTURE_TYPE_NONE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_I", AV_PICTURE_TYPE_I, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_P", AV_PICTURE_TYPE_P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_B", AV_PICTURE_TYPE_B, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_S", AV_PICTURE_TYPE_S, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_SI", AV_PICTURE_TYPE_SI, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_SP", AV_PICTURE_TYPE_SP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_PICTURE_TYPE_BI", AV_PICTURE_TYPE_BI, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FOURCC_MAX_STRING_SIZE", AV_FOURCC_MAX_STRING_SIZE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_RESERVED0", AVCOL_PRI_RESERVED0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_BT709", AVCOL_PRI_BT709, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_UNSPECIFIED", AVCOL_PRI_UNSPECIFIED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_RESERVED", AVCOL_PRI_RESERVED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_BT470M", AVCOL_PRI_BT470M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_BT470BG", AVCOL_PRI_BT470BG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_SMPTE170M", AVCOL_PRI_SMPTE170M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_SMPTE240M", AVCOL_PRI_SMPTE240M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_FILM", AVCOL_PRI_FILM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_BT2020", AVCOL_PRI_BT2020, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_SMPTE428", AVCOL_PRI_SMPTE428, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_SMPTEST428_1", AVCOL_PRI_SMPTEST428_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_SMPTE431", AVCOL_PRI_SMPTE431, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_SMPTE432", AVCOL_PRI_SMPTE432, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_EBU3213", AVCOL_PRI_EBU3213, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_PRI_JEDEC_P22", AVCOL_PRI_JEDEC_P22, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_RESERVED0", AVCOL_TRC_RESERVED0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_BT709", AVCOL_TRC_BT709, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_UNSPECIFIED", AVCOL_TRC_UNSPECIFIED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_RESERVED", AVCOL_TRC_RESERVED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_GAMMA22", AVCOL_TRC_GAMMA22, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_GAMMA28", AVCOL_TRC_GAMMA28, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_SMPTE170M", AVCOL_TRC_SMPTE170M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_SMPTE240M", AVCOL_TRC_SMPTE240M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_LINEAR", AVCOL_TRC_LINEAR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_LOG", AVCOL_TRC_LOG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_LOG_SQRT", AVCOL_TRC_LOG_SQRT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_IEC61966_2_4", AVCOL_TRC_IEC61966_2_4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_BT1361_ECG", AVCOL_TRC_BT1361_ECG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_IEC61966_2_1", AVCOL_TRC_IEC61966_2_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_BT2020_10", AVCOL_TRC_BT2020_10, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_BT2020_12", AVCOL_TRC_BT2020_12, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_SMPTE2084", AVCOL_TRC_SMPTE2084, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_SMPTEST2084", AVCOL_TRC_SMPTEST2084, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_SMPTE428", AVCOL_TRC_SMPTE428, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_SMPTEST428_1", AVCOL_TRC_SMPTEST428_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_TRC_ARIB_STD_B67", AVCOL_TRC_ARIB_STD_B67, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_RGB", AVCOL_SPC_RGB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_BT709", AVCOL_SPC_BT709, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_UNSPECIFIED", AVCOL_SPC_UNSPECIFIED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_RESERVED", AVCOL_SPC_RESERVED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_FCC", AVCOL_SPC_FCC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_BT470BG", AVCOL_SPC_BT470BG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_SMPTE170M", AVCOL_SPC_SMPTE170M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_SMPTE240M", AVCOL_SPC_SMPTE240M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_YCGCO", AVCOL_SPC_YCGCO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_YCOCG", AVCOL_SPC_YCOCG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_BT2020_NCL", AVCOL_SPC_BT2020_NCL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_BT2020_CL", AVCOL_SPC_BT2020_CL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_SMPTE2085", AVCOL_SPC_SMPTE2085, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_CHROMA_DERIVED_NCL", AVCOL_SPC_CHROMA_DERIVED_NCL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_CHROMA_DERIVED_CL", AVCOL_SPC_CHROMA_DERIVED_CL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_ICTCP", AVCOL_SPC_ICTCP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_IPT_C2", AVCOL_SPC_IPT_C2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_YCGCO_RE", AVCOL_SPC_YCGCO_RE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_SPC_YCGCO_RO", AVCOL_SPC_YCGCO_RO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_RANGE_UNSPECIFIED", AVCOL_RANGE_UNSPECIFIED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_RANGE_MPEG", AVCOL_RANGE_MPEG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCOL_RANGE_JPEG", AVCOL_RANGE_JPEG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_UNSPECIFIED", AVCHROMA_LOC_UNSPECIFIED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_LEFT", AVCHROMA_LOC_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_CENTER", AVCHROMA_LOC_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_TOPLEFT", AVCHROMA_LOC_TOPLEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_TOP", AVCHROMA_LOC_TOP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_BOTTOMLEFT", AVCHROMA_LOC_BOTTOMLEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AVCHROMA_LOC_BOTTOM", AVCHROMA_LOC_BOTTOM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_RESOLUTION", FF_LOSS_RESOLUTION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_DEPTH", FF_LOSS_DEPTH, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_COLORSPACE", FF_LOSS_COLORSPACE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_ALPHA", FF_LOSS_ALPHA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_COLORQUANT", FF_LOSS_COLORQUANT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_CHROMA", FF_LOSS_CHROMA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_EXCESS_RESOLUTION", FF_LOSS_EXCESS_RESOLUTION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("FF_LOSS_EXCESS_DEPTH", FF_LOSS_EXCESS_DEPTH, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_NONE", AV_CHAN_NONE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_FRONT_LEFT", AV_CHAN_FRONT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_FRONT_RIGHT", AV_CHAN_FRONT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_FRONT_CENTER", AV_CHAN_FRONT_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_LOW_FREQUENCY", AV_CHAN_LOW_FREQUENCY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_BACK_LEFT", AV_CHAN_BACK_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_BACK_RIGHT", AV_CHAN_BACK_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_FRONT_LEFT_OF_CENTER", AV_CHAN_FRONT_LEFT_OF_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_FRONT_RIGHT_OF_CENTER", AV_CHAN_FRONT_RIGHT_OF_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_BACK_CENTER", AV_CHAN_BACK_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_SIDE_LEFT", AV_CHAN_SIDE_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_SIDE_RIGHT", AV_CHAN_SIDE_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_CENTER", AV_CHAN_TOP_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_FRONT_LEFT", AV_CHAN_TOP_FRONT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_FRONT_CENTER", AV_CHAN_TOP_FRONT_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_FRONT_RIGHT", AV_CHAN_TOP_FRONT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_BACK_LEFT", AV_CHAN_TOP_BACK_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_BACK_CENTER", AV_CHAN_TOP_BACK_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_BACK_RIGHT", AV_CHAN_TOP_BACK_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_STEREO_LEFT", AV_CHAN_STEREO_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_STEREO_RIGHT", AV_CHAN_STEREO_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_WIDE_LEFT", AV_CHAN_WIDE_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_WIDE_RIGHT", AV_CHAN_WIDE_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_SURROUND_DIRECT_LEFT", AV_CHAN_SURROUND_DIRECT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_SURROUND_DIRECT_RIGHT", AV_CHAN_SURROUND_DIRECT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_LOW_FREQUENCY_2", AV_CHAN_LOW_FREQUENCY_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_SIDE_LEFT", AV_CHAN_TOP_SIDE_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_SIDE_RIGHT", AV_CHAN_TOP_SIDE_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_BOTTOM_FRONT_CENTER", AV_CHAN_BOTTOM_FRONT_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_BOTTOM_FRONT_LEFT", AV_CHAN_BOTTOM_FRONT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_BOTTOM_FRONT_RIGHT", AV_CHAN_BOTTOM_FRONT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_SIDE_SURROUND_LEFT", AV_CHAN_SIDE_SURROUND_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_SIDE_SURROUND_RIGHT", AV_CHAN_SIDE_SURROUND_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_SURROUND_LEFT", AV_CHAN_TOP_SURROUND_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_TOP_SURROUND_RIGHT", AV_CHAN_TOP_SURROUND_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_UNUSED", AV_CHAN_UNUSED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_UNKNOWN", AV_CHAN_UNKNOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_AMBISONIC_BASE", AV_CHAN_AMBISONIC_BASE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHAN_AMBISONIC_END", AV_CHAN_AMBISONIC_END, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_FRONT_LEFT", AV_CH_FRONT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_FRONT_RIGHT", AV_CH_FRONT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_FRONT_CENTER", AV_CH_FRONT_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LOW_FREQUENCY", AV_CH_LOW_FREQUENCY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_BACK_LEFT", AV_CH_BACK_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_BACK_RIGHT", AV_CH_BACK_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_FRONT_LEFT_OF_CENTER", AV_CH_FRONT_LEFT_OF_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_FRONT_RIGHT_OF_CENTER", AV_CH_FRONT_RIGHT_OF_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_BACK_CENTER", AV_CH_BACK_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_SIDE_LEFT", AV_CH_SIDE_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_SIDE_RIGHT", AV_CH_SIDE_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_CENTER", AV_CH_TOP_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_FRONT_LEFT", AV_CH_TOP_FRONT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_FRONT_CENTER", AV_CH_TOP_FRONT_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_FRONT_RIGHT", AV_CH_TOP_FRONT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_BACK_LEFT", AV_CH_TOP_BACK_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_BACK_CENTER", AV_CH_TOP_BACK_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_BACK_RIGHT", AV_CH_TOP_BACK_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_STEREO_LEFT", AV_CH_STEREO_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_STEREO_RIGHT", AV_CH_STEREO_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_WIDE_LEFT", AV_CH_WIDE_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_WIDE_RIGHT", AV_CH_WIDE_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_SURROUND_DIRECT_LEFT", AV_CH_SURROUND_DIRECT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_SURROUND_DIRECT_RIGHT", AV_CH_SURROUND_DIRECT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LOW_FREQUENCY_2", AV_CH_LOW_FREQUENCY_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_SIDE_LEFT", AV_CH_TOP_SIDE_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_SIDE_RIGHT", AV_CH_TOP_SIDE_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_BOTTOM_FRONT_CENTER", AV_CH_BOTTOM_FRONT_CENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_BOTTOM_FRONT_LEFT", AV_CH_BOTTOM_FRONT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_BOTTOM_FRONT_RIGHT", AV_CH_BOTTOM_FRONT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_SIDE_SURROUND_LEFT", AV_CH_SIDE_SURROUND_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_SIDE_SURROUND_RIGHT", AV_CH_SIDE_SURROUND_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_SURROUND_LEFT", AV_CH_TOP_SURROUND_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_TOP_SURROUND_RIGHT", AV_CH_TOP_SURROUND_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_MONO", AV_CH_LAYOUT_MONO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_STEREO", AV_CH_LAYOUT_STEREO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_2POINT1", AV_CH_LAYOUT_2POINT1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_2_1", AV_CH_LAYOUT_2_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_SURROUND", AV_CH_LAYOUT_SURROUND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_3POINT1", AV_CH_LAYOUT_3POINT1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_4POINT0", AV_CH_LAYOUT_4POINT0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_4POINT1", AV_CH_LAYOUT_4POINT1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_2_2", AV_CH_LAYOUT_2_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_QUAD", AV_CH_LAYOUT_QUAD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_5POINT0", AV_CH_LAYOUT_5POINT0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_5POINT1", AV_CH_LAYOUT_5POINT1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_5POINT0_BACK", AV_CH_LAYOUT_5POINT0_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_5POINT1_BACK", AV_CH_LAYOUT_5POINT1_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_6POINT0", AV_CH_LAYOUT_6POINT0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_6POINT0_FRONT", AV_CH_LAYOUT_6POINT0_FRONT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_HEXAGONAL", AV_CH_LAYOUT_HEXAGONAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_3POINT1POINT2", AV_CH_LAYOUT_3POINT1POINT2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_6POINT1", AV_CH_LAYOUT_6POINT1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_6POINT1_BACK", AV_CH_LAYOUT_6POINT1_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_6POINT1_FRONT", AV_CH_LAYOUT_6POINT1_FRONT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT0", AV_CH_LAYOUT_7POINT0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT0_FRONT", AV_CH_LAYOUT_7POINT0_FRONT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT1", AV_CH_LAYOUT_7POINT1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT1_WIDE", AV_CH_LAYOUT_7POINT1_WIDE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT1_WIDE_BACK", AV_CH_LAYOUT_7POINT1_WIDE_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_5POINT1POINT2_BACK", AV_CH_LAYOUT_5POINT1POINT2_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_OCTAGONAL", AV_CH_LAYOUT_OCTAGONAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_CUBE", AV_CH_LAYOUT_CUBE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_5POINT1POINT4_BACK", AV_CH_LAYOUT_5POINT1POINT4_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT1POINT2", AV_CH_LAYOUT_7POINT1POINT2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT1POINT4_BACK", AV_CH_LAYOUT_7POINT1POINT4_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT2POINT3", AV_CH_LAYOUT_7POINT2POINT3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_9POINT1POINT4_BACK", AV_CH_LAYOUT_9POINT1POINT4_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_HEXADECAGONAL", AV_CH_LAYOUT_HEXADECAGONAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_STEREO_DOWNMIX", AV_CH_LAYOUT_STEREO_DOWNMIX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_22POINT2", AV_CH_LAYOUT_22POINT2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CH_LAYOUT_7POINT1_TOP_BACK", AV_CH_LAYOUT_7POINT1_TOP_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHANNEL_LAYOUT_RETYPE_FLAG_LOSSLESS", AV_CHANNEL_LAYOUT_RETYPE_FLAG_LOSSLESS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CHANNEL_LAYOUT_RETYPE_FLAG_CANONICAL", AV_CHANNEL_LAYOUT_RETYPE_FLAG_CANONICAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_NA", AV_CLASS_CATEGORY_NA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_INPUT", AV_CLASS_CATEGORY_INPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_OUTPUT", AV_CLASS_CATEGORY_OUTPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_MUXER", AV_CLASS_CATEGORY_MUXER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEMUXER", AV_CLASS_CATEGORY_DEMUXER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_ENCODER", AV_CLASS_CATEGORY_ENCODER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DECODER", AV_CLASS_CATEGORY_DECODER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_FILTER", AV_CLASS_CATEGORY_FILTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_BITSTREAM_FILTER", AV_CLASS_CATEGORY_BITSTREAM_FILTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_SWSCALER", AV_CLASS_CATEGORY_SWSCALER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_SWRESAMPLER", AV_CLASS_CATEGORY_SWRESAMPLER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEVICE_VIDEO_OUTPUT", AV_CLASS_CATEGORY_DEVICE_VIDEO_OUTPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEVICE_VIDEO_INPUT", AV_CLASS_CATEGORY_DEVICE_VIDEO_INPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEVICE_AUDIO_OUTPUT", AV_CLASS_CATEGORY_DEVICE_AUDIO_OUTPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEVICE_AUDIO_INPUT", AV_CLASS_CATEGORY_DEVICE_AUDIO_INPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEVICE_OUTPUT", AV_CLASS_CATEGORY_DEVICE_OUTPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_CLASS_CATEGORY_DEVICE_INPUT", AV_CLASS_CATEGORY_DEVICE_INPUT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_QUIET", AV_LOG_QUIET, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_PANIC", AV_LOG_PANIC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_FATAL", AV_LOG_FATAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_ERROR", AV_LOG_ERROR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_WARNING", AV_LOG_WARNING, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_INFO", AV_LOG_INFO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_VERBOSE", AV_LOG_VERBOSE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_DEBUG", AV_LOG_DEBUG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_TRACE", AV_LOG_TRACE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_MAX_OFFSET", AV_LOG_MAX_OFFSET, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_SKIP_REPEATED", AV_LOG_SKIP_REPEATED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_LOG_PRINT_LEVEL", AV_LOG_PRINT_LEVEL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_NUM_DATA_POINTERS", AV_NUM_DATA_POINTERS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_PANSCAN", AV_FRAME_DATA_PANSCAN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_A53_CC", AV_FRAME_DATA_A53_CC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_STEREO3D", AV_FRAME_DATA_STEREO3D, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_MATRIXENCODING", AV_FRAME_DATA_MATRIXENCODING, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DOWNMIX_INFO", AV_FRAME_DATA_DOWNMIX_INFO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_REPLAYGAIN", AV_FRAME_DATA_REPLAYGAIN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DISPLAYMATRIX", AV_FRAME_DATA_DISPLAYMATRIX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_AFD", AV_FRAME_DATA_AFD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_MOTION_VECTORS", AV_FRAME_DATA_MOTION_VECTORS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_SKIP_SAMPLES", AV_FRAME_DATA_SKIP_SAMPLES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_AUDIO_SERVICE_TYPE", AV_FRAME_DATA_AUDIO_SERVICE_TYPE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_MASTERING_DISPLAY_METADATA", AV_FRAME_DATA_MASTERING_DISPLAY_METADATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_GOP_TIMECODE", AV_FRAME_DATA_GOP_TIMECODE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_SPHERICAL", AV_FRAME_DATA_SPHERICAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_CONTENT_LIGHT_LEVEL", AV_FRAME_DATA_CONTENT_LIGHT_LEVEL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_ICC_PROFILE", AV_FRAME_DATA_ICC_PROFILE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_S12M_TIMECODE", AV_FRAME_DATA_S12M_TIMECODE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DYNAMIC_HDR_PLUS", AV_FRAME_DATA_DYNAMIC_HDR_PLUS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_REGIONS_OF_INTEREST", AV_FRAME_DATA_REGIONS_OF_INTEREST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_VIDEO_ENC_PARAMS", AV_FRAME_DATA_VIDEO_ENC_PARAMS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_SEI_UNREGISTERED", AV_FRAME_DATA_SEI_UNREGISTERED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_FILM_GRAIN_PARAMS", AV_FRAME_DATA_FILM_GRAIN_PARAMS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DETECTION_BBOXES", AV_FRAME_DATA_DETECTION_BBOXES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DOVI_RPU_BUFFER", AV_FRAME_DATA_DOVI_RPU_BUFFER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DOVI_METADATA", AV_FRAME_DATA_DOVI_METADATA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_DYNAMIC_HDR_VIVID", AV_FRAME_DATA_DYNAMIC_HDR_VIVID, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_AMBIENT_VIEWING_ENVIRONMENT", AV_FRAME_DATA_AMBIENT_VIEWING_ENVIRONMENT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_VIDEO_HINT", AV_FRAME_DATA_VIDEO_HINT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_LCEVC", AV_FRAME_DATA_LCEVC, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_DATA_VIEW_ID", AV_FRAME_DATA_VIEW_ID, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_FLAG_CORRUPT", AV_FRAME_FLAG_CORRUPT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_FLAG_KEY", AV_FRAME_FLAG_KEY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_FLAG_DISCARD", AV_FRAME_FLAG_DISCARD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_FLAG_INTERLACED", AV_FRAME_FLAG_INTERLACED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_FLAG_TOP_FIELD_FIRST", AV_FRAME_FLAG_TOP_FIELD_FIRST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_CROP_UNALIGNED", AV_FRAME_CROP_UNALIGNED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_SIDE_DATA_FLAG_UNIQUE", AV_FRAME_SIDE_DATA_FLAG_UNIQUE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_FRAME_SIDE_DATA_FLAG_REPLACE", AV_FRAME_SIDE_DATA_FLAG_REPLACE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("AV_BUFFER_FLAG_READONLY", AV_BUFFER_FLAG_READONLY, CONST_PERSISTENT);
}

static zend_class_entry *register_class_AVRational(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVRational", class_AVRational_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	zval property_num_default_value;
	ZVAL_LONG(&property_num_default_value, 0);
	zend_string *property_num_name = zend_string_init("num", sizeof("num") - 1, 1);
	zend_declare_typed_property(class_entry, property_num_name, &property_num_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_num_name);

	zval property_den_default_value;
	ZVAL_LONG(&property_den_default_value, 0);
	zend_string *property_den_name = zend_string_init("den", sizeof("den") - 1, 1);
	zend_declare_typed_property(class_entry, property_den_name, &property_den_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_den_name);

	return class_entry;
}

static zend_class_entry *register_class_AVChannelLayout(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVChannelLayout", class_AVChannelLayout_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	zval property_order_default_value;
	ZVAL_LONG(&property_order_default_value, 0);
	zend_string *property_order_name = zend_string_init("order", sizeof("order") - 1, 1);
	zend_declare_typed_property(class_entry, property_order_name, &property_order_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_order_name);

	zval property_nb_channels_default_value;
	ZVAL_LONG(&property_nb_channels_default_value, 0);
	zend_string *property_nb_channels_name = zend_string_init("nb_channels", sizeof("nb_channels") - 1, 1);
	zend_declare_typed_property(class_entry, property_nb_channels_name, &property_nb_channels_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nb_channels_name);

	zval property_u_default_value;
	ZVAL_LONG(&property_u_default_value, 0);
	zend_string *property_u_name = zend_string_init("u", sizeof("u") - 1, 1);
	zend_declare_typed_property(class_entry, property_u_name, &property_u_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_u_name);

	zval property_opaque_default_value;
	ZVAL_LONG(&property_opaque_default_value, 0);
	zend_string *property_opaque_name = zend_string_init("opaque", sizeof("opaque") - 1, 1);
	zend_declare_typed_property(class_entry, property_opaque_name, &property_opaque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_opaque_name);

	return class_entry;
}

static zend_class_entry *register_class_AVFrame(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVFrame", class_AVFrame_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVDictionary(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVDictionary", class_AVDictionary_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVPixFmtDescriptor(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVPixFmtDescriptor", class_AVPixFmtDescriptor_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVSideDataDescriptor(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVSideDataDescriptor", class_AVSideDataDescriptor_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVFrameSideData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVFrameSideData", class_AVFrameSideData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_AVBufferRef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "AVBufferRef", class_AVBufferRef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
