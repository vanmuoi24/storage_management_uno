// GENERATED FILE, DO NOT MODIFY");


uint32_t CompressionNative_Crc32 (uint32_t, void *, int32_t);

int32_t CompressionNative_Deflate (void *, int32_t);

int32_t CompressionNative_DeflateEnd (void *);

int32_t CompressionNative_DeflateInit2_ (void *, int32_t, int32_t, int32_t, int32_t, int32_t);

int32_t CompressionNative_Inflate (void *, int32_t);

int32_t CompressionNative_InflateEnd (void *);

int32_t CompressionNative_InflateInit2_ (void *, int32_t);

void GlobalizationNative_ChangeCase (void *, int32_t, void *, int32_t, int32_t);

void GlobalizationNative_ChangeCaseInvariant (void *, int32_t, void *, int32_t, int32_t);

void GlobalizationNative_ChangeCaseTurkish (void *, int32_t, void *, int32_t, int32_t);

void GlobalizationNative_CloseSortHandle (void *);

int32_t GlobalizationNative_CompareString (void *, void *, int32_t, void *, int32_t, int32_t);

int32_t GlobalizationNative_EndsWith (void *, void *, int32_t, void *, int32_t, int32_t, void *);

int32_t GlobalizationNative_EnumCalendarInfo (void *, void *, uint32_t, int32_t, void *);

int32_t GlobalizationNative_GetCalendarInfo (void *, uint32_t, int32_t, void *, int32_t);

int32_t GlobalizationNative_GetCalendars (void *, void *, int32_t);

int32_t GlobalizationNative_GetDefaultLocaleName (void *, int32_t);

int32_t GlobalizationNative_GetICUVersion ();

int32_t GlobalizationNative_GetJapaneseEraStartDate (int32_t, void *, void *, void *);

int32_t GlobalizationNative_GetLatestJapaneseEra ();

int32_t GlobalizationNative_GetLocaleInfoGroupingSizes (void *, uint32_t, void *, void *);

int32_t GlobalizationNative_GetLocaleInfoInt (void *, uint32_t, void *);

int32_t GlobalizationNative_GetLocaleInfoString (void *, uint32_t, void *, int32_t, void *);

int32_t GlobalizationNative_GetLocaleName (void *, void *, int32_t);

int32_t GlobalizationNative_GetLocales (void *, int32_t);

int32_t GlobalizationNative_GetLocaleTimeFormat (void *, int32_t, void *, int32_t);

int32_t GlobalizationNative_GetSortHandle (void *, void *);

int32_t GlobalizationNative_GetSortKey (void *, void *, int32_t, void *, int32_t, int32_t);

int32_t GlobalizationNative_GetSortVersion (void *);

int32_t GlobalizationNative_IndexOf (void *, void *, int32_t, void *, int32_t, int32_t, void *);

void GlobalizationNative_InitICUFunctions (void *, void *, void *, void *);

void GlobalizationNative_InitOrdinalCasingPage (int32_t, void *);

int32_t GlobalizationNative_IsNormalized (int32_t, void *, int32_t);

int32_t GlobalizationNative_IsPredefinedLocale (void *);

int32_t GlobalizationNative_LastIndexOf (void *, void *, int32_t, void *, int32_t, int32_t, void *);

int32_t GlobalizationNative_LoadICU ();

int32_t GlobalizationNative_NormalizeString (int32_t, void *, int32_t, void *, int32_t);

int32_t GlobalizationNative_StartsWith (void *, void *, int32_t, void *, int32_t, int32_t, void *);

int32_t GlobalizationNative_ToAscii (uint32_t, void *, int32_t, void *, int32_t);

int32_t GlobalizationNative_ToUnicode (uint32_t, void *, int32_t, void *, int32_t);

void gr_backendrendertarget_delete (void *);

int32_t gr_backendrendertarget_get_backend (void *);

int32_t gr_backendrendertarget_get_gl_framebufferinfo (void *, void *);

int32_t gr_backendrendertarget_get_height (void *);

int32_t gr_backendrendertarget_get_samples (void *);

int32_t gr_backendrendertarget_get_stencils (void *);

int32_t gr_backendrendertarget_get_width (void *);

int32_t gr_backendrendertarget_is_valid (void *);

void * gr_backendrendertarget_new_direct3d (int32_t, int32_t, void *);

void * gr_backendrendertarget_new_gl (int32_t, int32_t, int32_t, int32_t, void *);

void * gr_backendrendertarget_new_metal (int32_t, int32_t, void *);

void * gr_backendrendertarget_new_vulkan (int32_t, int32_t, void *);

void gr_backendtexture_delete (void *);

int32_t gr_backendtexture_get_backend (void *);

int32_t gr_backendtexture_get_gl_textureinfo (void *, void *);

int32_t gr_backendtexture_get_height (void *);

int32_t gr_backendtexture_get_width (void *);

int32_t gr_backendtexture_has_mipmaps (void *);

int32_t gr_backendtexture_is_valid (void *);

void * gr_backendtexture_new_direct3d (int32_t, int32_t, void *);

void * gr_backendtexture_new_gl (int32_t, int32_t, int32_t, void *);

void * gr_backendtexture_new_metal (int32_t, int32_t, int32_t, void *);

void * gr_backendtexture_new_vulkan (int32_t, int32_t, void *);

void gr_direct_context_abandon_context (void *);

void gr_direct_context_dump_memory_statistics (void *, void *);

void gr_direct_context_flush (void *);

void gr_direct_context_flush_and_submit (void *, int32_t);

void gr_direct_context_flush_image (void *, void *);

void gr_direct_context_flush_surface (void *, void *);

void gr_direct_context_free_gpu_resources (void *);

void * gr_direct_context_get_resource_cache_limit (void *);

void gr_direct_context_get_resource_cache_usage (void *, void *, void *);

int32_t gr_direct_context_is_abandoned (void *);

void * gr_direct_context_make_direct3d (void *);

void * gr_direct_context_make_direct3d_with_options (void *, void *);

void * gr_direct_context_make_gl (void *);

void * gr_direct_context_make_gl_with_options (void *, void *);

void * gr_direct_context_make_metal (void *, void *);

void * gr_direct_context_make_metal_with_options (void *, void *, void *);

void * gr_direct_context_make_vulkan (void *);

void * gr_direct_context_make_vulkan_with_options (void *, void *);

void gr_direct_context_perform_deferred_cleanup (void *, int64_t);

void gr_direct_context_purge_unlocked_resources (void *, int32_t);

void gr_direct_context_purge_unlocked_resources_bytes (void *, void *, int32_t);

void gr_direct_context_release_resources_and_abandon_context (void *);

void gr_direct_context_reset_context (void *, uint32_t);

void gr_direct_context_set_resource_cache_limit (void *, void *);

int32_t gr_direct_context_submit (void *, int32_t);

void * gr_glinterface_assemble_gl_interface (void *, void *);

void * gr_glinterface_assemble_gles_interface (void *, void *);

void * gr_glinterface_assemble_interface (void *, void *);

void * gr_glinterface_assemble_webgl_interface (void *, void *);

void * gr_glinterface_create_native_interface ();

int32_t gr_glinterface_has_extension (void *, void *);

void gr_glinterface_unref (void *);

int32_t gr_glinterface_validate (void *);

int32_t gr_recording_context_get_backend (void *);

void * gr_recording_context_get_direct_context (void *);

int32_t gr_recording_context_get_max_surface_sample_count_for_color_type (void *, int32_t);

int32_t gr_recording_context_is_abandoned (void *);

int32_t gr_recording_context_max_render_target_size (void *);

int32_t gr_recording_context_max_texture_size (void *);

void gr_recording_context_unref (void *);

void gr_vk_extensions_delete (void *);

int32_t gr_vk_extensions_has_extension (void *, void *, uint32_t);

void gr_vk_extensions_init (void *, void *, void *, void *, void *, uint32_t, void *, uint32_t, void *);

void * gr_vk_extensions_new ();

void * hb_blob_copy_writable_or_fail (void *);

void * hb_blob_create (void *, uint32_t, int32_t, void *, void *);

void * hb_blob_create_from_file (void *);

void * hb_blob_create_from_file_or_fail (void *);

void * hb_blob_create_or_fail (void *, uint32_t, int32_t, void *, void *);

void * hb_blob_create_sub_blob (void *, uint32_t, uint32_t);

void hb_blob_destroy (void *);

void * hb_blob_get_data (void *, void *);

void * hb_blob_get_data_writable (void *, void *);

void * hb_blob_get_empty ();

uint32_t hb_blob_get_length (void *);

int32_t hb_blob_is_immutable (void *);

void hb_blob_make_immutable (void *);

void * hb_blob_reference (void *);

void hb_buffer_add (void *, uint32_t, uint32_t);

void hb_buffer_add_codepoints (void *, void *, int32_t, uint32_t, int32_t);

void hb_buffer_add_latin1 (void *, void *, int32_t, uint32_t, int32_t);

void hb_buffer_add_utf16 (void *, void *, int32_t, uint32_t, int32_t);

void hb_buffer_add_utf32 (void *, void *, int32_t, uint32_t, int32_t);

void hb_buffer_add_utf8 (void *, void *, int32_t, uint32_t, int32_t);

int32_t hb_buffer_allocation_successful (void *);

void hb_buffer_append (void *, void *, uint32_t, uint32_t);

void hb_buffer_clear_contents (void *);

void * hb_buffer_create ();

int32_t hb_buffer_deserialize_glyphs (void *, void *, int32_t, void *, void *, int32_t);

int32_t hb_buffer_deserialize_unicode (void *, void *, int32_t, void *, int32_t);

void hb_buffer_destroy (void *);

int32_t hb_buffer_diff (void *, void *, uint32_t, uint32_t);

int32_t hb_buffer_get_cluster_level (void *);

int32_t hb_buffer_get_content_type (void *);

int32_t hb_buffer_get_direction (void *);

void * hb_buffer_get_empty ();

int32_t hb_buffer_get_flags (void *);

void * hb_buffer_get_glyph_infos (void *, void *);

void * hb_buffer_get_glyph_positions (void *, void *);

uint32_t hb_buffer_get_invisible_glyph (void *);

void * hb_buffer_get_language (void *);

uint32_t hb_buffer_get_length (void *);

uint32_t hb_buffer_get_replacement_codepoint (void *);

uint32_t hb_buffer_get_script (void *);

void * hb_buffer_get_unicode_funcs (void *);

void hb_buffer_guess_segment_properties (void *);

int32_t hb_buffer_has_positions (void *);

void hb_buffer_normalize_glyphs (void *);

int32_t hb_buffer_pre_allocate (void *, uint32_t);

void * hb_buffer_reference (void *);

void hb_buffer_reset (void *);

void hb_buffer_reverse (void *);

void hb_buffer_reverse_clusters (void *);

void hb_buffer_reverse_range (void *, uint32_t, uint32_t);

uint32_t hb_buffer_serialize (void *, uint32_t, uint32_t, void *, uint32_t, void *, void *, int32_t, int32_t);

int32_t hb_buffer_serialize_format_from_string (void *, int32_t);

void * hb_buffer_serialize_format_to_string (int32_t);

uint32_t hb_buffer_serialize_glyphs (void *, uint32_t, uint32_t, void *, uint32_t, void *, void *, int32_t, int32_t);

void * hb_buffer_serialize_list_formats ();

uint32_t hb_buffer_serialize_unicode (void *, uint32_t, uint32_t, void *, uint32_t, void *, int32_t, int32_t);

void hb_buffer_set_cluster_level (void *, int32_t);

void hb_buffer_set_content_type (void *, int32_t);

void hb_buffer_set_direction (void *, int32_t);

void hb_buffer_set_flags (void *, int32_t);

void hb_buffer_set_invisible_glyph (void *, uint32_t);

void hb_buffer_set_language (void *, void *);

int32_t hb_buffer_set_length (void *, uint32_t);

void hb_buffer_set_message_func (void *, void *, void *, void *);

void hb_buffer_set_replacement_codepoint (void *, uint32_t);

void hb_buffer_set_script (void *, uint32_t);

void hb_buffer_set_unicode_funcs (void *, void *);

uint32_t hb_color_get_alpha (uint32_t);

uint32_t hb_color_get_blue (uint32_t);

uint32_t hb_color_get_green (uint32_t);

uint32_t hb_color_get_red (uint32_t);

int32_t hb_direction_from_string (void *, int32_t);

void * hb_direction_to_string (int32_t);

int32_t hb_face_builder_add_table (void *, uint32_t, void *);

void * hb_face_builder_create ();

void hb_face_collect_unicodes (void *, void *);

void hb_face_collect_variation_selectors (void *, void *);

void hb_face_collect_variation_unicodes (void *, uint32_t, void *);

uint32_t hb_face_count (void *);

void * hb_face_create (void *, uint32_t);

void * hb_face_create_for_tables (void *, void *, void *);

void hb_face_destroy (void *);

void * hb_face_get_empty ();

uint32_t hb_face_get_glyph_count (void *);

uint32_t hb_face_get_index (void *);

uint32_t hb_face_get_table_tags (void *, uint32_t, void *, void *);

uint32_t hb_face_get_upem (void *);

int32_t hb_face_is_immutable (void *);

void hb_face_make_immutable (void *);

void * hb_face_reference (void *);

void * hb_face_reference_blob (void *);

void * hb_face_reference_table (void *, uint32_t);

void hb_face_set_glyph_count (void *, uint32_t);

void hb_face_set_index (void *, uint32_t);

void hb_face_set_upem (void *, uint32_t);

int32_t hb_feature_from_string (void *, int32_t, void *);

void hb_feature_to_string (void *, void *, uint32_t);

void hb_font_add_glyph_origin_for_direction (void *, uint32_t, int32_t, void *, void *);

void * hb_font_create (void *);

void * hb_font_create_sub_font (void *);

void hb_font_destroy (void *);

void * hb_font_funcs_create ();

void hb_font_funcs_destroy (void *);

void * hb_font_funcs_get_empty ();

int32_t hb_font_funcs_is_immutable (void *);

void hb_font_funcs_make_immutable (void *);

void * hb_font_funcs_reference (void *);

void hb_font_funcs_set_font_h_extents_func (void *, void *, void *, void *);

void hb_font_funcs_set_font_v_extents_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_contour_point_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_extents_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_from_name_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_h_advance_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_h_advances_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_h_kerning_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_h_origin_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_name_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_v_advance_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_v_advances_func (void *, void *, void *, void *);

void hb_font_funcs_set_glyph_v_origin_func (void *, void *, void *, void *);

void hb_font_funcs_set_nominal_glyph_func (void *, void *, void *, void *);

void hb_font_funcs_set_nominal_glyphs_func (void *, void *, void *, void *);

void hb_font_funcs_set_variation_glyph_func (void *, void *, void *, void *);

void * hb_font_get_empty ();

void hb_font_get_extents_for_direction (void *, int32_t, void *);

void * hb_font_get_face (void *);

int32_t hb_font_get_glyph (void *, uint32_t, uint32_t, void *);

void hb_font_get_glyph_advance_for_direction (void *, uint32_t, int32_t, void *, void *);

void hb_font_get_glyph_advances_for_direction (void *, int32_t, uint32_t, void *, uint32_t, void *, uint32_t);

int32_t hb_font_get_glyph_contour_point (void *, uint32_t, uint32_t, void *, void *);

int32_t hb_font_get_glyph_contour_point_for_origin (void *, uint32_t, uint32_t, int32_t, void *, void *);

int32_t hb_font_get_glyph_extents (void *, uint32_t, void *);

int32_t hb_font_get_glyph_extents_for_origin (void *, uint32_t, int32_t, void *);

int32_t hb_font_get_glyph_from_name (void *, void *, int32_t, void *);

int32_t hb_font_get_glyph_h_advance (void *, uint32_t);

void hb_font_get_glyph_h_advances (void *, uint32_t, void *, uint32_t, void *, uint32_t);

int32_t hb_font_get_glyph_h_kerning (void *, uint32_t, uint32_t);

int32_t hb_font_get_glyph_h_origin (void *, uint32_t, void *, void *);

void hb_font_get_glyph_kerning_for_direction (void *, uint32_t, uint32_t, int32_t, void *, void *);

int32_t hb_font_get_glyph_name (void *, uint32_t, void *, uint32_t);

void hb_font_get_glyph_origin_for_direction (void *, uint32_t, int32_t, void *, void *);

int32_t hb_font_get_glyph_v_advance (void *, uint32_t);

void hb_font_get_glyph_v_advances (void *, uint32_t, void *, uint32_t, void *, uint32_t);

int32_t hb_font_get_glyph_v_origin (void *, uint32_t, void *, void *);

int32_t hb_font_get_h_extents (void *, void *);

int32_t hb_font_get_nominal_glyph (void *, uint32_t, void *);

uint32_t hb_font_get_nominal_glyphs (void *, uint32_t, void *, uint32_t, void *, uint32_t);

void * hb_font_get_parent (void *);

void hb_font_get_ppem (void *, void *, void *);

float hb_font_get_ptem (void *);

void hb_font_get_scale (void *, void *, void *);

int32_t hb_font_get_v_extents (void *, void *);

void * hb_font_get_var_coords_normalized (void *, void *);

int32_t hb_font_get_variation_glyph (void *, uint32_t, uint32_t, void *);

int32_t hb_font_glyph_from_string (void *, void *, int32_t, void *);

void hb_font_glyph_to_string (void *, uint32_t, void *, uint32_t);

int32_t hb_font_is_immutable (void *);

void hb_font_make_immutable (void *);

void * hb_font_reference (void *);

void hb_font_set_face (void *, void *);

void hb_font_set_funcs (void *, void *, void *, void *);

void hb_font_set_funcs_data (void *, void *, void *);

void hb_font_set_parent (void *, void *);

void hb_font_set_ppem (void *, uint32_t, uint32_t);

void hb_font_set_ptem (void *, float);

void hb_font_set_scale (void *, int32_t, int32_t);

void hb_font_set_var_coords_design (void *, void *, uint32_t);

void hb_font_set_var_coords_normalized (void *, void *, uint32_t);

void hb_font_set_var_named_instance (void *, uint32_t);

void hb_font_set_variations (void *, void *, uint32_t);

void hb_font_subtract_glyph_origin_for_direction (void *, uint32_t, int32_t, void *, void *);

int32_t hb_glyph_info_get_glyph_flags (void *);

void * hb_language_from_string (void *, int32_t);

void * hb_language_get_default ();

void * hb_language_to_string (void *);

int32_t hb_map_allocation_successful (void *);

void hb_map_clear (void *);

void * hb_map_create ();

void hb_map_del (void *, uint32_t);

void hb_map_destroy (void *);

uint32_t hb_map_get (void *, uint32_t);

void * hb_map_get_empty ();

uint32_t hb_map_get_population (void *);

int32_t hb_map_has (void *, uint32_t);

int32_t hb_map_is_empty (void *);

void * hb_map_reference (void *);

void hb_map_set (void *, uint32_t, uint32_t);

uint32_t hb_ot_color_glyph_get_layers (void *, uint32_t, uint32_t, void *, void *);

void * hb_ot_color_glyph_reference_png (void *, uint32_t);

void * hb_ot_color_glyph_reference_svg (void *, uint32_t);

int32_t hb_ot_color_has_layers (void *);

int32_t hb_ot_color_has_palettes (void *);

int32_t hb_ot_color_has_png (void *);

int32_t hb_ot_color_has_svg (void *);

int32_t hb_ot_color_palette_color_get_name_id (void *, uint32_t);

uint32_t hb_ot_color_palette_get_colors (void *, uint32_t, uint32_t, void *, void *);

uint32_t hb_ot_color_palette_get_count (void *);

int32_t hb_ot_color_palette_get_flags (void *, uint32_t);

int32_t hb_ot_color_palette_get_name_id (void *, uint32_t);

void hb_ot_font_set_funcs (void *);

void hb_ot_layout_collect_features (void *, uint32_t, void *, void *, void *, void *);

void hb_ot_layout_collect_lookups (void *, uint32_t, void *, void *, void *, void *);

uint32_t hb_ot_layout_feature_get_characters (void *, uint32_t, uint32_t, uint32_t, void *, void *);

uint32_t hb_ot_layout_feature_get_lookups (void *, uint32_t, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_feature_get_name_ids (void *, uint32_t, uint32_t, void *, void *, void *, void *, void *);

uint32_t hb_ot_layout_feature_with_variations_get_lookups (void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);

uint32_t hb_ot_layout_get_attach_points (void *, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_get_baseline (void *, int32_t, int32_t, uint32_t, uint32_t, void *);

int32_t hb_ot_layout_get_glyph_class (void *, uint32_t);

void hb_ot_layout_get_glyphs_in_class (void *, int32_t, void *);

uint32_t hb_ot_layout_get_ligature_carets (void *, int32_t, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_get_size_params (void *, void *, void *, void *, void *, void *);

int32_t hb_ot_layout_has_glyph_classes (void *);

int32_t hb_ot_layout_has_positioning (void *);

int32_t hb_ot_layout_has_substitution (void *);

int32_t hb_ot_layout_language_find_feature (void *, uint32_t, uint32_t, uint32_t, uint32_t, void *);

uint32_t hb_ot_layout_language_get_feature_indexes (void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);

uint32_t hb_ot_layout_language_get_feature_tags (void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_language_get_required_feature (void *, uint32_t, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_language_get_required_feature_index (void *, uint32_t, uint32_t, uint32_t, void *);

void hb_ot_layout_lookup_collect_glyphs (void *, uint32_t, uint32_t, void *, void *, void *, void *);

uint32_t hb_ot_layout_lookup_get_glyph_alternates (void *, uint32_t, uint32_t, uint32_t, void *, void *);

void hb_ot_layout_lookup_substitute_closure (void *, uint32_t, void *);

int32_t hb_ot_layout_lookup_would_substitute (void *, uint32_t, void *, uint32_t, int32_t);

void hb_ot_layout_lookups_substitute_closure (void *, void *, void *);

uint32_t hb_ot_layout_script_get_language_tags (void *, uint32_t, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_script_select_language (void *, uint32_t, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_table_find_feature_variations (void *, uint32_t, void *, uint32_t, void *);

int32_t hb_ot_layout_table_find_script (void *, uint32_t, uint32_t, void *);

uint32_t hb_ot_layout_table_get_feature_tags (void *, uint32_t, uint32_t, void *, void *);

uint32_t hb_ot_layout_table_get_lookup_count (void *, uint32_t);

uint32_t hb_ot_layout_table_get_script_tags (void *, uint32_t, uint32_t, void *, void *);

int32_t hb_ot_layout_table_select_script (void *, uint32_t, uint32_t, void *, void *, void *);

int32_t hb_ot_math_get_constant (void *, int32_t);

uint32_t hb_ot_math_get_glyph_assembly (void *, uint32_t, int32_t, uint32_t, void *, void *, void *);

int32_t hb_ot_math_get_glyph_italics_correction (void *, uint32_t);

int32_t hb_ot_math_get_glyph_kerning (void *, uint32_t, int32_t, int32_t);

int32_t hb_ot_math_get_glyph_top_accent_attachment (void *, uint32_t);

uint32_t hb_ot_math_get_glyph_variants (void *, uint32_t, int32_t, uint32_t, void *, void *);

int32_t hb_ot_math_get_min_connector_overlap (void *, int32_t);

int32_t hb_ot_math_has_data (void *);

int32_t hb_ot_math_is_glyph_extended_shape (void *, uint32_t);

uint32_t hb_ot_meta_get_entry_tags (void *, uint32_t, void *, void *);

void * hb_ot_meta_reference_entry (void *, int32_t);

int32_t hb_ot_metrics_get_position (void *, int32_t, void *);

float hb_ot_metrics_get_variation (void *, int32_t);

int32_t hb_ot_metrics_get_x_variation (void *, int32_t);

int32_t hb_ot_metrics_get_y_variation (void *, int32_t);

uint32_t hb_ot_name_get_utf16 (void *, int32_t, void *, void *, void *);

uint32_t hb_ot_name_get_utf32 (void *, int32_t, void *, void *, void *);

uint32_t hb_ot_name_get_utf8 (void *, int32_t, void *, void *, void *);

void * hb_ot_name_list_names (void *, void *);

void hb_ot_shape_glyphs_closure (void *, void *, void *, uint32_t, void *);

void hb_ot_shape_plan_collect_lookups (void *, uint32_t, void *);

void * hb_ot_tag_to_language (uint32_t);

uint32_t hb_ot_tag_to_script (uint32_t);

void hb_ot_tags_from_script_and_language (uint32_t, void *, void *, void *, void *, void *);

void hb_ot_tags_to_script_and_language (uint32_t, uint32_t, void *, void *);

uint32_t hb_script_from_iso15924_tag (uint32_t);

uint32_t hb_script_from_string (void *, int32_t);

int32_t hb_script_get_horizontal_direction (uint32_t);

uint32_t hb_script_to_iso15924_tag (uint32_t);

void hb_set_add (void *, uint32_t);

void hb_set_add_range (void *, uint32_t, uint32_t);

int32_t hb_set_allocation_successful (void *);

void hb_set_clear (void *);

void * hb_set_copy (void *);

void * hb_set_create ();

void hb_set_del (void *, uint32_t);

void hb_set_del_range (void *, uint32_t, uint32_t);

void hb_set_destroy (void *);

void * hb_set_get_empty ();

uint32_t hb_set_get_max (void *);

uint32_t hb_set_get_min (void *);

uint32_t hb_set_get_population (void *);

int32_t hb_set_has (void *, uint32_t);

void hb_set_intersect (void *, void *);

int32_t hb_set_is_empty (void *);

int32_t hb_set_is_equal (void *, void *);

int32_t hb_set_is_subset (void *, void *);

int32_t hb_set_next (void *, void *);

int32_t hb_set_next_range (void *, void *, void *);

int32_t hb_set_previous (void *, void *);

int32_t hb_set_previous_range (void *, void *, void *);

void * hb_set_reference (void *);

void hb_set_set (void *, void *);

void hb_set_subtract (void *, void *);

void hb_set_symmetric_difference (void *, void *);

void hb_set_union (void *, void *);

void hb_shape (void *, void *, void *, uint32_t);

int32_t hb_shape_full (void *, void *, void *, uint32_t, void *);

void * hb_shape_list_shapers ();

uint32_t hb_tag_from_string (void *, int32_t);

void hb_tag_to_string (uint32_t, void *);

int32_t hb_unicode_combining_class (void *, uint32_t);

int32_t hb_unicode_compose (void *, uint32_t, uint32_t, void *);

int32_t hb_unicode_decompose (void *, uint32_t, void *, void *);

void * hb_unicode_funcs_create (void *);

void hb_unicode_funcs_destroy (void *);

void * hb_unicode_funcs_get_default ();

void * hb_unicode_funcs_get_empty ();

void * hb_unicode_funcs_get_parent (void *);

int32_t hb_unicode_funcs_is_immutable (void *);

void hb_unicode_funcs_make_immutable (void *);

void * hb_unicode_funcs_reference (void *);

void hb_unicode_funcs_set_combining_class_func (void *, void *, void *, void *);

void hb_unicode_funcs_set_compose_func (void *, void *, void *, void *);

void hb_unicode_funcs_set_decompose_func (void *, void *, void *, void *);

void hb_unicode_funcs_set_general_category_func (void *, void *, void *, void *);

void hb_unicode_funcs_set_mirroring_func (void *, void *, void *, void *);

void hb_unicode_funcs_set_script_func (void *, void *, void *, void *);

int32_t hb_unicode_general_category (void *, uint32_t);

uint32_t hb_unicode_mirroring (void *, uint32_t);

uint32_t hb_unicode_script (void *, uint32_t);

int32_t hb_variation_from_string (void *, int32_t, void *);

void hb_variation_to_string (void *, void *, uint32_t);

void hb_version (void *, void *, void *);

int32_t hb_version_atleast (uint32_t, uint32_t, uint32_t);

void * hb_version_string ();

void sk_bitmap_destructor (void *);

void sk_bitmap_erase (void *, uint32_t);

void sk_bitmap_erase_rect (void *, uint32_t, void *);

int32_t sk_bitmap_extract_alpha (void *, void *, void *, void *);

int32_t sk_bitmap_extract_subset (void *, void *, void *);

void * sk_bitmap_get_addr (void *, int32_t, int32_t);

void * sk_bitmap_get_addr_16 (void *, int32_t, int32_t);

void * sk_bitmap_get_addr_32 (void *, int32_t, int32_t);

void * sk_bitmap_get_addr_8 (void *, int32_t, int32_t);

void * sk_bitmap_get_byte_count (void *);

void sk_bitmap_get_info (void *, void *);

uint32_t sk_bitmap_get_pixel_color (void *, int32_t, int32_t);

void sk_bitmap_get_pixel_colors (void *, void *);

void * sk_bitmap_get_pixels (void *, void *);

void * sk_bitmap_get_row_bytes (void *);

int32_t sk_bitmap_install_pixels (void *, void *, void *, void *, void *, void *);

int32_t sk_bitmap_install_pixels_with_pixmap (void *, void *);

int32_t sk_bitmap_is_immutable (void *);

int32_t sk_bitmap_is_null (void *);

void * sk_bitmap_make_shader (void *, int32_t, int32_t, void *, void *);

void * sk_bitmap_new ();

void sk_bitmap_notify_pixels_changed (void *);

int32_t sk_bitmap_peek_pixels (void *, void *);

int32_t sk_bitmap_ready_to_draw (void *);

void sk_bitmap_reset (void *);

void sk_bitmap_set_immutable (void *);

void sk_bitmap_set_pixels (void *, void *);

void sk_bitmap_swap (void *, void *);

int32_t sk_bitmap_try_alloc_pixels (void *, void *, void *);

int32_t sk_bitmap_try_alloc_pixels_with_flags (void *, void *, uint32_t);

void * sk_blender_new_arithmetic (float, float, float, float, int32_t);

void * sk_blender_new_mode (int32_t);

void sk_blender_ref (void *);

void sk_blender_unref (void *);

void sk_canvas_clear (void *, uint32_t);

void sk_canvas_clear_color4f (void *, void *);

void sk_canvas_clip_path_with_operation (void *, void *, int32_t, int32_t);

void sk_canvas_clip_rect_with_operation (void *, void *, int32_t, int32_t);

void sk_canvas_clip_region (void *, void *, int32_t);

void sk_canvas_clip_rrect_with_operation (void *, void *, int32_t, int32_t);

void sk_canvas_concat (void *, void *);

void sk_canvas_destroy (void *);

void sk_canvas_discard (void *);

void sk_canvas_draw_annotation (void *, void *, void *, void *);

void sk_canvas_draw_arc (void *, void *, float, float, int32_t, void *);

void sk_canvas_draw_atlas (void *, void *, void *, void *, void *, int32_t, int32_t, void *, void *, void *);

void sk_canvas_draw_circle (void *, float, float, float, void *);

void sk_canvas_draw_color (void *, uint32_t, int32_t);

void sk_canvas_draw_color4f (void *, void *, int32_t);

void sk_canvas_draw_drawable (void *, void *, void *);

void sk_canvas_draw_drrect (void *, void *, void *, void *);

void sk_canvas_draw_image (void *, void *, float, float, void *, void *);

void sk_canvas_draw_image_lattice (void *, void *, void *, void *, int32_t, void *);

void sk_canvas_draw_image_nine (void *, void *, void *, void *, int32_t, void *);

void sk_canvas_draw_image_rect (void *, void *, void *, void *, void *, void *);

void sk_canvas_draw_line (void *, float, float, float, float, void *);

void sk_canvas_draw_link_destination_annotation (void *, void *, void *);

void sk_canvas_draw_named_destination_annotation (void *, void *, void *);

void sk_canvas_draw_oval (void *, void *, void *);

void sk_canvas_draw_paint (void *, void *);

void sk_canvas_draw_patch (void *, void *, void *, void *, int32_t, void *);

void sk_canvas_draw_path (void *, void *, void *);

void sk_canvas_draw_picture (void *, void *, void *, void *);

void sk_canvas_draw_point (void *, float, float, void *);

void sk_canvas_draw_points (void *, int32_t, void *, void *, void *);

void sk_canvas_draw_rect (void *, void *, void *);

void sk_canvas_draw_region (void *, void *, void *);

void sk_canvas_draw_round_rect (void *, void *, float, float, void *);

void sk_canvas_draw_rrect (void *, void *, void *);

void sk_canvas_draw_simple_text (void *, void *, void *, int32_t, float, float, void *, void *);

void sk_canvas_draw_text_blob (void *, void *, float, float, void *);

void sk_canvas_draw_url_annotation (void *, void *, void *);

void sk_canvas_draw_vertices (void *, void *, int32_t, void *);

int32_t sk_canvas_get_device_clip_bounds (void *, void *);

int32_t sk_canvas_get_local_clip_bounds (void *, void *);

void sk_canvas_get_matrix (void *, void *);

int32_t sk_canvas_get_save_count (void *);

int32_t sk_canvas_is_clip_empty (void *);

int32_t sk_canvas_is_clip_rect (void *);

void * sk_canvas_new_from_bitmap (void *);

void * sk_canvas_new_from_raster (void *, void *, void *, void *);

int32_t sk_canvas_quick_reject (void *, void *);

void sk_canvas_reset_matrix (void *);

void sk_canvas_restore (void *);

void sk_canvas_restore_to_count (void *, int32_t);

void sk_canvas_rotate_degrees (void *, float);

void sk_canvas_rotate_radians (void *, float);

int32_t sk_canvas_save (void *);

int32_t sk_canvas_save_layer (void *, void *, void *);

int32_t sk_canvas_save_layer_rec (void *, void *);

void sk_canvas_scale (void *, float, float);

void sk_canvas_set_matrix (void *, void *);

void sk_canvas_skew (void *, float, float);

void sk_canvas_translate (void *, float, float);

void sk_codec_destroy (void *);

int32_t sk_codec_get_encoded_format (void *);

int32_t sk_codec_get_frame_count (void *);

void sk_codec_get_frame_info (void *, void *);

int32_t sk_codec_get_frame_info_for_index (void *, int32_t, void *);

void sk_codec_get_info (void *, void *);

int32_t sk_codec_get_origin (void *);

int32_t sk_codec_get_pixels (void *, void *, void *, void *, void *);

int32_t sk_codec_get_repetition_count (void *);

void sk_codec_get_scaled_dimensions (void *, float, void *);

int32_t sk_codec_get_scanline_order (void *);

int32_t sk_codec_get_scanlines (void *, void *, int32_t, void *);

int32_t sk_codec_get_valid_subset (void *, void *);

int32_t sk_codec_incremental_decode (void *, void *);

void * sk_codec_min_buffered_bytes_needed ();

void * sk_codec_new_from_data (void *);

void * sk_codec_new_from_stream (void *, void *);

int32_t sk_codec_next_scanline (void *);

int32_t sk_codec_output_scanline (void *, int32_t);

int32_t sk_codec_skip_scanlines (void *, int32_t);

int32_t sk_codec_start_incremental_decode (void *, void *, void *, void *, void *);

int32_t sk_codec_start_scanline_decode (void *, void *, void *);

void sk_color_get_bit_shift (void *, void *, void *, void *);

uint32_t sk_color_premultiply (uint32_t);

void sk_color_premultiply_array (void *, int32_t, void *);

uint32_t sk_color_unpremultiply (uint32_t);

void sk_color_unpremultiply_array (void *, int32_t, void *);

void sk_color4f_from_color (uint32_t, void *);

uint32_t sk_color4f_to_color (void *);

void * sk_colorfilter_new_color_matrix (void *);

void * sk_colorfilter_new_compose (void *, void *);

void * sk_colorfilter_new_high_contrast (void *);

void * sk_colorfilter_new_hsla_matrix (void *);

void * sk_colorfilter_new_lerp (float, void *, void *);

void * sk_colorfilter_new_lighting (uint32_t, uint32_t);

void * sk_colorfilter_new_linear_to_srgb_gamma ();

void * sk_colorfilter_new_luma_color ();

void * sk_colorfilter_new_mode (uint32_t, int32_t);

void * sk_colorfilter_new_srgb_to_linear_gamma ();

void * sk_colorfilter_new_table (void *);

void * sk_colorfilter_new_table_argb (void *, void *, void *, void *);

void sk_colorfilter_unref (void *);

int32_t sk_colorspace_equals (void *, void *);

int32_t sk_colorspace_gamma_close_to_srgb (void *);

int32_t sk_colorspace_gamma_is_linear (void *);

void sk_colorspace_icc_profile_delete (void *);

void * sk_colorspace_icc_profile_get_buffer (void *, void *);

int32_t sk_colorspace_icc_profile_get_to_xyzd50 (void *, void *);

void * sk_colorspace_icc_profile_new ();

int32_t sk_colorspace_icc_profile_parse (void *, void *, void *);

int32_t sk_colorspace_is_numerical_transfer_fn (void *, void *);

int32_t sk_colorspace_is_srgb (void *);

void * sk_colorspace_make_linear_gamma (void *);

void * sk_colorspace_make_srgb_gamma (void *);

void * sk_colorspace_new_icc (void *);

void * sk_colorspace_new_rgb (void *, void *);

void * sk_colorspace_new_srgb ();

void * sk_colorspace_new_srgb_linear ();

int32_t sk_colorspace_primaries_to_xyzd50 (void *, void *);

void sk_colorspace_ref (void *);

void sk_colorspace_to_profile (void *, void *);

int32_t sk_colorspace_to_xyzd50 (void *, void *);

float sk_colorspace_transfer_fn_eval (void *, float);

int32_t sk_colorspace_transfer_fn_invert (void *, void *);

void sk_colorspace_transfer_fn_named_2dot2 (void *);

void sk_colorspace_transfer_fn_named_hlg (void *);

void sk_colorspace_transfer_fn_named_linear (void *);

void sk_colorspace_transfer_fn_named_pq (void *);

void sk_colorspace_transfer_fn_named_rec2020 (void *);

void sk_colorspace_transfer_fn_named_srgb (void *);

void sk_colorspace_unref (void *);

void sk_colorspace_xyz_concat (void *, void *, void *);

int32_t sk_colorspace_xyz_invert (void *, void *);

void sk_colorspace_xyz_named_adobe_rgb (void *);

void sk_colorspace_xyz_named_display_p3 (void *);

void sk_colorspace_xyz_named_rec2020 (void *);

void sk_colorspace_xyz_named_srgb (void *);

void sk_colorspace_xyz_named_xyz (void *);

int32_t sk_colortype_get_default_8888 ();

void * sk_compatpaint_clone (void *);

void sk_compatpaint_delete (void *);

int32_t sk_compatpaint_get_filter_quality (void *);

void * sk_compatpaint_get_font (void *);

int32_t sk_compatpaint_get_lcd_render_text (void *);

int32_t sk_compatpaint_get_text_align (void *);

int32_t sk_compatpaint_get_text_encoding (void *);

void * sk_compatpaint_make_font (void *);

void * sk_compatpaint_new ();

void * sk_compatpaint_new_with_font (void *);

void sk_compatpaint_reset (void *);

void sk_compatpaint_set_filter_quality (void *, int32_t);

void sk_compatpaint_set_is_antialias (void *, int32_t);

void sk_compatpaint_set_lcd_render_text (void *, int32_t);

void sk_compatpaint_set_text_align (void *, int32_t);

void sk_compatpaint_set_text_encoding (void *, int32_t);

void * sk_data_get_bytes (void *);

void * sk_data_get_data (void *);

void * sk_data_get_size (void *);

void * sk_data_new_empty ();

void * sk_data_new_from_file (void *);

void * sk_data_new_from_stream (void *, void *);

void * sk_data_new_subset (void *, void *, void *);

void * sk_data_new_uninitialized (void *);

void * sk_data_new_with_copy (void *, void *);

void * sk_data_new_with_proc (void *, void *, void *, void *);

void sk_data_ref (void *);

void sk_data_unref (void *);

void sk_document_abort (void *);

void * sk_document_begin_page (void *, float, float, void *);

void sk_document_close (void *);

void * sk_document_create_pdf_from_stream (void *);

void * sk_document_create_pdf_from_stream_with_metadata (void *, void *);

void * sk_document_create_xps_from_stream (void *, float);

void sk_document_end_page (void *);

void sk_document_unref (void *);

void * sk_drawable_approximate_bytes_used (void *);

void sk_drawable_draw (void *, void *, void *);

void sk_drawable_get_bounds (void *, void *);

uint32_t sk_drawable_get_generation_id (void *);

void * sk_drawable_new_picture_snapshot (void *);

void sk_drawable_notify_drawing_changed (void *);

void sk_drawable_unref (void *);

void sk_dynamicmemorywstream_copy_to (void *, void *);

void sk_dynamicmemorywstream_destroy (void *);

void * sk_dynamicmemorywstream_detach_as_data (void *);

void * sk_dynamicmemorywstream_detach_as_stream (void *);

void * sk_dynamicmemorywstream_new ();

int32_t sk_dynamicmemorywstream_write_to_stream (void *, void *);

void sk_filestream_destroy (void *);

int32_t sk_filestream_is_valid (void *);

void * sk_filestream_new (void *);

void sk_filewstream_destroy (void *);

int32_t sk_filewstream_is_valid (void *);

void * sk_filewstream_new (void *);

void * sk_font_break_text (void *, void *, void *, int32_t, float, void *, void *);

void sk_font_delete (void *);

int32_t sk_font_get_edging (void *);

int32_t sk_font_get_hinting (void *);

float sk_font_get_metrics (void *, void *);

int32_t sk_font_get_path (void *, uint32_t, void *);

void sk_font_get_paths (void *, void *, int32_t, void *, void *);

void sk_font_get_pos (void *, void *, int32_t, void *, void *);

float sk_font_get_scale_x (void *);

float sk_font_get_size (void *);

float sk_font_get_skew_x (void *);

void * sk_font_get_typeface (void *);

void sk_font_get_widths_bounds (void *, void *, int32_t, void *, void *, void *);

void sk_font_get_xpos (void *, void *, int32_t, void *, float);

int32_t sk_font_is_baseline_snap (void *);

int32_t sk_font_is_embedded_bitmaps (void *);

int32_t sk_font_is_embolden (void *);

int32_t sk_font_is_force_auto_hinting (void *);

int32_t sk_font_is_linear_metrics (void *);

int32_t sk_font_is_subpixel (void *);

float sk_font_measure_text (void *, void *, void *, int32_t, void *, void *);

void sk_font_measure_text_no_return (void *, void *, void *, int32_t, void *, void *, void *);

void * sk_font_new ();

void * sk_font_new_with_values (void *, float, float, float);

void sk_font_set_baseline_snap (void *, int32_t);

void sk_font_set_edging (void *, int32_t);

void sk_font_set_embedded_bitmaps (void *, int32_t);

void sk_font_set_embolden (void *, int32_t);

void sk_font_set_force_auto_hinting (void *, int32_t);

void sk_font_set_hinting (void *, int32_t);

void sk_font_set_linear_metrics (void *, int32_t);

void sk_font_set_scale_x (void *, float);

void sk_font_set_size (void *, float);

void sk_font_set_skew_x (void *, float);

void sk_font_set_subpixel (void *, int32_t);

void sk_font_set_typeface (void *, void *);

int32_t sk_font_text_to_glyphs (void *, void *, void *, int32_t, void *, int32_t);

uint32_t sk_font_unichar_to_glyph (void *, int32_t);

void sk_font_unichars_to_glyphs (void *, void *, int32_t, void *);

int32_t sk_fontmgr_count_families (void *);

void * sk_fontmgr_create_default ();

void * sk_fontmgr_create_from_data (void *, void *, int32_t);

void * sk_fontmgr_create_from_file (void *, void *, int32_t);

void * sk_fontmgr_create_from_stream (void *, void *, int32_t);

void * sk_fontmgr_create_styleset (void *, int32_t);

void sk_fontmgr_get_family_name (void *, int32_t, void *);

void * sk_fontmgr_match_family (void *, void *);

void * sk_fontmgr_match_family_style (void *, void *, void *);

void * sk_fontmgr_match_family_style_character (void *, void *, void *, void *, int32_t, int32_t);

void * sk_fontmgr_ref_default ();

void sk_fontmgr_unref (void *);

void sk_fontstyle_delete (void *);

int32_t sk_fontstyle_get_slant (void *);

int32_t sk_fontstyle_get_weight (void *);

int32_t sk_fontstyle_get_width (void *);

void * sk_fontstyle_new (int32_t, int32_t, int32_t);

void * sk_fontstyleset_create_empty ();

void * sk_fontstyleset_create_typeface (void *, int32_t);

int32_t sk_fontstyleset_get_count (void *);

void sk_fontstyleset_get_style (void *, int32_t, void *, void *);

void * sk_fontstyleset_match_style (void *, void *);

void sk_fontstyleset_unref (void *);

void * sk_get_recording_context (void *);

void * sk_get_surface (void *);

void sk_graphics_dump_memory_statistics (void *);

int32_t sk_graphics_get_font_cache_count_limit ();

int32_t sk_graphics_get_font_cache_count_used ();

void * sk_graphics_get_font_cache_limit ();

void * sk_graphics_get_font_cache_used ();

void * sk_graphics_get_resource_cache_single_allocation_byte_limit ();

void * sk_graphics_get_resource_cache_total_byte_limit ();

void * sk_graphics_get_resource_cache_total_bytes_used ();

void sk_graphics_init ();

void sk_graphics_purge_all_caches ();

void sk_graphics_purge_font_cache ();

void sk_graphics_purge_resource_cache ();

int32_t sk_graphics_set_font_cache_count_limit (int32_t);

void * sk_graphics_set_font_cache_limit (void *);

void * sk_graphics_set_resource_cache_single_allocation_byte_limit (void *);

void * sk_graphics_set_resource_cache_total_byte_limit (void *);

int32_t sk_image_get_alpha_type (void *);

int32_t sk_image_get_color_type (void *);

void * sk_image_get_colorspace (void *);

int32_t sk_image_get_height (void *);

uint32_t sk_image_get_unique_id (void *);

int32_t sk_image_get_width (void *);

int32_t sk_image_is_alpha_only (void *);

int32_t sk_image_is_lazy_generated (void *);

int32_t sk_image_is_texture_backed (void *);

int32_t sk_image_is_valid (void *, void *);

void * sk_image_make_non_texture_image (void *);

void * sk_image_make_raster_image (void *);

void * sk_image_make_raw_shader (void *, int32_t, int32_t, void *, void *);

void * sk_image_make_shader (void *, int32_t, int32_t, void *, void *);

void * sk_image_make_subset (void *, void *, void *);

void * sk_image_make_subset_raster (void *, void *);

void * sk_image_make_texture_image (void *, void *, int32_t, int32_t);

void * sk_image_make_with_filter (void *, void *, void *, void *, void *, void *, void *);

void * sk_image_make_with_filter_raster (void *, void *, void *, void *, void *, void *);

void * sk_image_new_from_adopted_texture (void *, void *, int32_t, int32_t, int32_t, void *);

void * sk_image_new_from_bitmap (void *);

void * sk_image_new_from_encoded (void *);

void * sk_image_new_from_picture (void *, void *, void *, void *, int32_t, void *, void *);

void * sk_image_new_from_texture (void *, void *, int32_t, int32_t, int32_t, void *, void *, void *);

void * sk_image_new_raster (void *, void *, void *);

void * sk_image_new_raster_copy (void *, void *, void *);

void * sk_image_new_raster_copy_with_pixmap (void *);

void * sk_image_new_raster_data (void *, void *, void *);

int32_t sk_image_peek_pixels (void *, void *);

int32_t sk_image_read_pixels (void *, void *, void *, void *, int32_t, int32_t, int32_t);

int32_t sk_image_read_pixels_into_pixmap (void *, void *, int32_t, int32_t, int32_t);

void sk_image_ref (void *);

void * sk_image_ref_encoded (void *);

int32_t sk_image_scale_pixels (void *, void *, void *, int32_t);

void sk_image_unref (void *);

void * sk_imagefilter_new_arithmetic (float, float, float, float, int32_t, void *, void *, void *);

void * sk_imagefilter_new_blend (int32_t, void *, void *, void *);

void * sk_imagefilter_new_blender (void *, void *, void *, void *);

void * sk_imagefilter_new_blur (float, float, int32_t, void *, void *);

void * sk_imagefilter_new_color_filter (void *, void *, void *);

void * sk_imagefilter_new_compose (void *, void *);

void * sk_imagefilter_new_dilate (float, float, void *, void *);

void * sk_imagefilter_new_displacement_map_effect (int32_t, int32_t, float, void *, void *, void *);

void * sk_imagefilter_new_distant_lit_diffuse (void *, uint32_t, float, float, void *, void *);

void * sk_imagefilter_new_distant_lit_specular (void *, uint32_t, float, float, float, void *, void *);

void * sk_imagefilter_new_drop_shadow (float, float, float, float, uint32_t, void *, void *);

void * sk_imagefilter_new_drop_shadow_only (float, float, float, float, uint32_t, void *, void *);

void * sk_imagefilter_new_erode (float, float, void *, void *);

void * sk_imagefilter_new_image (void *, void *, void *, void *);

void * sk_imagefilter_new_image_simple (void *, void *);

void * sk_imagefilter_new_magnifier (void *, float, float, void *, void *, void *);

void * sk_imagefilter_new_matrix_convolution (void *, void *, float, float, void *, int32_t, int32_t, void *, void *);

void * sk_imagefilter_new_matrix_transform (void *, void *, void *);

void * sk_imagefilter_new_merge (void *, int32_t, void *);

void * sk_imagefilter_new_merge_simple (void *, void *, void *);

void * sk_imagefilter_new_offset (float, float, void *, void *);

void * sk_imagefilter_new_picture (void *);

void * sk_imagefilter_new_picture_with_rect (void *, void *);

void * sk_imagefilter_new_point_lit_diffuse (void *, uint32_t, float, float, void *, void *);

void * sk_imagefilter_new_point_lit_specular (void *, uint32_t, float, float, float, void *, void *);

void * sk_imagefilter_new_shader (void *, int32_t, void *);

void * sk_imagefilter_new_spot_lit_diffuse (void *, void *, float, float, uint32_t, float, float, void *, void *);

void * sk_imagefilter_new_spot_lit_specular (void *, void *, float, float, uint32_t, float, float, float, void *, void *);

void * sk_imagefilter_new_tile (void *, void *, void *);

void sk_imagefilter_unref (void *);

int32_t sk_jpegencoder_encode (void *, void *, void *);

void sk_linker_keep_alive ();

void * sk_manageddrawable_new (void *);

void sk_manageddrawable_set_procs (void *);

void sk_manageddrawable_unref (void *);

void sk_managedstream_destroy (void *);

void * sk_managedstream_new (void *);

void sk_managedstream_set_procs (void *);

void sk_managedtracememorydump_delete (void *);

void * sk_managedtracememorydump_new (int32_t, int32_t, void *);

void sk_managedtracememorydump_set_procs (void *);

void sk_managedwstream_destroy (void *);

void * sk_managedwstream_new (void *);

void sk_managedwstream_set_procs (void *);

void * sk_maskfilter_new_blur (int32_t, float);

void * sk_maskfilter_new_blur_with_flags (int32_t, float, int32_t);

void * sk_maskfilter_new_clip (uint32_t, uint32_t);

void * sk_maskfilter_new_gamma (float);

void * sk_maskfilter_new_shader (void *);

void * sk_maskfilter_new_table (void *);

void sk_maskfilter_ref (void *);

void sk_maskfilter_unref (void *);

void sk_matrix_concat (void *, void *, void *);

void sk_matrix_map_points (void *, void *, void *, int32_t);

float sk_matrix_map_radius (void *, float);

void sk_matrix_map_rect (void *, void *, void *);

void sk_matrix_map_vector (void *, float, float, void *);

void sk_matrix_map_vectors (void *, void *, void *, int32_t);

void sk_matrix_map_xy (void *, float, float, void *);

void sk_matrix_post_concat (void *, void *);

void sk_matrix_pre_concat (void *, void *);

int32_t sk_matrix_try_invert (void *, void *);

void sk_memorystream_destroy (void *);

void * sk_memorystream_new ();

void * sk_memorystream_new_with_data (void *, void *, int32_t);

void * sk_memorystream_new_with_length (void *);

void * sk_memorystream_new_with_skdata (void *);

void sk_memorystream_set_memory (void *, void *, void *, int32_t);

void sk_nodraw_canvas_destroy (void *);

void * sk_nodraw_canvas_new (int32_t, int32_t);

int32_t sk_nvrefcnt_get_ref_count (void *);

void sk_nvrefcnt_safe_ref (void *);

void sk_nvrefcnt_safe_unref (void *);

int32_t sk_nvrefcnt_unique (void *);

void sk_nway_canvas_add_canvas (void *, void *);

void sk_nway_canvas_destroy (void *);

void * sk_nway_canvas_new (int32_t, int32_t);

void sk_nway_canvas_remove_all (void *);

void sk_nway_canvas_remove_canvas (void *, void *);

void sk_opbuilder_add (void *, void *, int32_t);

void sk_opbuilder_destroy (void *);

void * sk_opbuilder_new ();

int32_t sk_opbuilder_resolve (void *, void *);

void sk_overdraw_canvas_destroy (void *);

void * sk_overdraw_canvas_new (void *);

void * sk_paint_clone (void *);

void sk_paint_delete (void *);

void * sk_paint_get_blender (void *);

int32_t sk_paint_get_blendmode (void *);

uint32_t sk_paint_get_color (void *);

void sk_paint_get_color4f (void *, void *);

void * sk_paint_get_colorfilter (void *);

int32_t sk_paint_get_fill_path (void *, void *, void *, void *, void *);

void * sk_paint_get_imagefilter (void *);

void * sk_paint_get_maskfilter (void *);

void * sk_paint_get_path_effect (void *);

void * sk_paint_get_shader (void *);

int32_t sk_paint_get_stroke_cap (void *);

int32_t sk_paint_get_stroke_join (void *);

float sk_paint_get_stroke_miter (void *);

float sk_paint_get_stroke_width (void *);

int32_t sk_paint_get_style (void *);

int32_t sk_paint_is_antialias (void *);

int32_t sk_paint_is_dither (void *);

void * sk_paint_new ();

void sk_paint_reset (void *);

void sk_paint_set_antialias (void *, int32_t);

void sk_paint_set_blender (void *, void *);

void sk_paint_set_blendmode (void *, int32_t);

void sk_paint_set_color (void *, uint32_t);

void sk_paint_set_color4f (void *, void *, void *);

void sk_paint_set_colorfilter (void *, void *);

void sk_paint_set_dither (void *, int32_t);

void sk_paint_set_imagefilter (void *, void *);

void sk_paint_set_maskfilter (void *, void *);

void sk_paint_set_path_effect (void *, void *);

void sk_paint_set_shader (void *, void *);

void sk_paint_set_stroke_cap (void *, int32_t);

void sk_paint_set_stroke_join (void *, int32_t);

void sk_paint_set_stroke_miter (void *, float);

void sk_paint_set_stroke_width (void *, float);

void sk_paint_set_style (void *, int32_t);

void sk_path_add_arc (void *, void *, float, float);

void sk_path_add_circle (void *, float, float, float, int32_t);

void sk_path_add_oval (void *, void *, int32_t);

void sk_path_add_path (void *, void *, int32_t);

void sk_path_add_path_matrix (void *, void *, void *, int32_t);

void sk_path_add_path_offset (void *, void *, float, float, int32_t);

void sk_path_add_path_reverse (void *, void *);

void sk_path_add_poly (void *, void *, int32_t, int32_t);

void sk_path_add_rect (void *, void *, int32_t);

void sk_path_add_rect_start (void *, void *, int32_t, uint32_t);

void sk_path_add_rounded_rect (void *, void *, float, float, int32_t);

void sk_path_add_rrect (void *, void *, int32_t);

void sk_path_add_rrect_start (void *, void *, int32_t, uint32_t);

void sk_path_arc_to (void *, float, float, float, int32_t, int32_t, float, float);

void sk_path_arc_to_with_oval (void *, void *, float, float, int32_t);

void sk_path_arc_to_with_points (void *, float, float, float, float, float);

void * sk_path_clone (void *);

void sk_path_close (void *);

void sk_path_compute_tight_bounds (void *, void *);

void sk_path_conic_to (void *, float, float, float, float, float);

int32_t sk_path_contains (void *, float, float);

int32_t sk_path_convert_conic_to_quads (void *, void *, void *, float, void *, int32_t);

int32_t sk_path_count_points (void *);

int32_t sk_path_count_verbs (void *);

void * sk_path_create_iter (void *, int32_t);

void * sk_path_create_rawiter (void *);

void sk_path_cubic_to (void *, float, float, float, float, float, float);

void sk_path_delete (void *);

void * sk_path_effect_create_1d_path (void *, float, float, int32_t);

void * sk_path_effect_create_2d_line (float, void *);

void * sk_path_effect_create_2d_path (void *, void *);

void * sk_path_effect_create_compose (void *, void *);

void * sk_path_effect_create_corner (float);

void * sk_path_effect_create_dash (void *, int32_t, float);

void * sk_path_effect_create_discrete (float, float, uint32_t);

void * sk_path_effect_create_sum (void *, void *);

void * sk_path_effect_create_trim (float, float, int32_t);

void sk_path_effect_unref (void *);

void sk_path_get_bounds (void *, void *);

int32_t sk_path_get_filltype (void *);

int32_t sk_path_get_last_point (void *, void *);

void sk_path_get_point (void *, int32_t, void *);

int32_t sk_path_get_points (void *, void *, int32_t);

uint32_t sk_path_get_segment_masks (void *);

int32_t sk_path_is_convex (void *);

int32_t sk_path_is_line (void *, void *);

int32_t sk_path_is_oval (void *, void *);

int32_t sk_path_is_rect (void *, void *, void *, void *);

int32_t sk_path_is_rrect (void *, void *);

float sk_path_iter_conic_weight (void *);

void sk_path_iter_destroy (void *);

int32_t sk_path_iter_is_close_line (void *);

int32_t sk_path_iter_is_closed_contour (void *);

int32_t sk_path_iter_next (void *, void *);

void sk_path_line_to (void *, float, float);

void sk_path_move_to (void *, float, float);

void * sk_path_new ();

int32_t sk_path_parse_svg_string (void *, void *);

void sk_path_quad_to (void *, float, float, float, float);

void sk_path_rarc_to (void *, float, float, float, int32_t, int32_t, float, float);

float sk_path_rawiter_conic_weight (void *);

void sk_path_rawiter_destroy (void *);

int32_t sk_path_rawiter_next (void *, void *);

int32_t sk_path_rawiter_peek (void *);

void sk_path_rconic_to (void *, float, float, float, float, float);

void sk_path_rcubic_to (void *, float, float, float, float, float, float);

void sk_path_reset (void *);

void sk_path_rewind (void *);

void sk_path_rline_to (void *, float, float);

void sk_path_rmove_to (void *, float, float);

void sk_path_rquad_to (void *, float, float, float, float);

void sk_path_set_filltype (void *, int32_t);

void sk_path_to_svg_string (void *, void *);

void sk_path_transform (void *, void *);

void sk_path_transform_to_dest (void *, void *, void *);

void sk_pathmeasure_destroy (void *);

float sk_pathmeasure_get_length (void *);

int32_t sk_pathmeasure_get_matrix (void *, float, void *, int32_t);

int32_t sk_pathmeasure_get_pos_tan (void *, float, void *, void *);

int32_t sk_pathmeasure_get_segment (void *, float, float, void *, int32_t);

int32_t sk_pathmeasure_is_closed (void *);

void * sk_pathmeasure_new ();

void * sk_pathmeasure_new_with_path (void *, int32_t, float);

int32_t sk_pathmeasure_next_contour (void *);

void sk_pathmeasure_set_path (void *, void *, int32_t);

int32_t sk_pathop_as_winding (void *, void *);

int32_t sk_pathop_op (void *, void *, int32_t, void *);

int32_t sk_pathop_simplify (void *, void *);

int32_t sk_pathop_tight_bounds (void *, void *);

void * sk_picture_approximate_bytes_used (void *);

int32_t sk_picture_approximate_op_count (void *, int32_t);

void * sk_picture_deserialize_from_data (void *);

void * sk_picture_deserialize_from_memory (void *, void *);

void * sk_picture_deserialize_from_stream (void *);

void sk_picture_get_cull_rect (void *, void *);

void * sk_picture_get_recording_canvas (void *);

uint32_t sk_picture_get_unique_id (void *);

void * sk_picture_make_shader (void *, int32_t, int32_t, int32_t, void *, void *);

void sk_picture_playback (void *, void *);

void * sk_picture_recorder_begin_recording (void *, void *);

void * sk_picture_recorder_begin_recording_with_bbh_factory (void *, void *, void *);

void sk_picture_recorder_delete (void *);

void * sk_picture_recorder_end_recording (void *);

void * sk_picture_recorder_end_recording_as_drawable (void *);

void * sk_picture_recorder_new ();

void sk_picture_ref (void *);

void * sk_picture_serialize_to_data (void *);

void sk_picture_serialize_to_stream (void *, void *);

void sk_picture_unref (void *);

int32_t sk_pixmap_compute_is_opaque (void *);

void sk_pixmap_destructor (void *);

int32_t sk_pixmap_erase_color (void *, uint32_t, void *);

int32_t sk_pixmap_erase_color4f (void *, void *, void *);

int32_t sk_pixmap_extract_subset (void *, void *, void *);

void * sk_pixmap_get_colorspace (void *);

void sk_pixmap_get_info (void *, void *);

float sk_pixmap_get_pixel_alphaf (void *, int32_t, int32_t);

uint32_t sk_pixmap_get_pixel_color (void *, int32_t, int32_t);

void sk_pixmap_get_pixel_color4f (void *, int32_t, int32_t, void *);

void * sk_pixmap_get_row_bytes (void *);

void * sk_pixmap_get_writable_addr (void *);

void * sk_pixmap_get_writeable_addr_with_xy (void *, int32_t, int32_t);

void * sk_pixmap_new ();

void * sk_pixmap_new_with_params (void *, void *, void *);

int32_t sk_pixmap_read_pixels (void *, void *, void *, void *, int32_t, int32_t);

void sk_pixmap_reset (void *);

void sk_pixmap_reset_with_params (void *, void *, void *, void *);

int32_t sk_pixmap_scale_pixels (void *, void *, void *);

void sk_pixmap_set_colorspace (void *, void *);

int32_t sk_pngencoder_encode (void *, void *, void *);

int32_t sk_refcnt_get_ref_count (void *);

void sk_refcnt_safe_ref (void *);

void sk_refcnt_safe_unref (void *);

int32_t sk_refcnt_unique (void *);

void sk_region_cliperator_delete (void *);

int32_t sk_region_cliperator_done (void *);

void * sk_region_cliperator_new (void *, void *);

void sk_region_cliperator_next (void *);

void sk_region_cliperator_rect (void *, void *);

int32_t sk_region_contains (void *, void *);

int32_t sk_region_contains_point (void *, int32_t, int32_t);

int32_t sk_region_contains_rect (void *, void *);

void sk_region_delete (void *);

int32_t sk_region_get_boundary_path (void *, void *);

void sk_region_get_bounds (void *, void *);

int32_t sk_region_intersects (void *, void *);

int32_t sk_region_intersects_rect (void *, void *);

int32_t sk_region_is_complex (void *);

int32_t sk_region_is_empty (void *);

int32_t sk_region_is_rect (void *);

void sk_region_iterator_delete (void *);

int32_t sk_region_iterator_done (void *);

void * sk_region_iterator_new (void *);

void sk_region_iterator_next (void *);

void sk_region_iterator_rect (void *, void *);

int32_t sk_region_iterator_rewind (void *);

void * sk_region_new ();

int32_t sk_region_op (void *, void *, int32_t);

int32_t sk_region_op_rect (void *, void *, int32_t);

int32_t sk_region_quick_contains (void *, void *);

int32_t sk_region_quick_reject (void *, void *);

int32_t sk_region_quick_reject_rect (void *, void *);

int32_t sk_region_set_empty (void *);

int32_t sk_region_set_path (void *, void *, void *);

int32_t sk_region_set_rect (void *, void *);

int32_t sk_region_set_rects (void *, void *, int32_t);

int32_t sk_region_set_region (void *, void *);

void sk_region_spanerator_delete (void *);

void * sk_region_spanerator_new (void *, int32_t, int32_t, int32_t);

int32_t sk_region_spanerator_next (void *, void *, void *);

void sk_region_translate (void *, int32_t, int32_t);

int32_t sk_rrect_contains (void *, void *);

void sk_rrect_delete (void *);

float sk_rrect_get_height (void *);

void sk_rrect_get_radii (void *, int32_t, void *);

void sk_rrect_get_rect (void *, void *);

int32_t sk_rrect_get_type (void *);

float sk_rrect_get_width (void *);

void sk_rrect_inset (void *, float, float);

int32_t sk_rrect_is_valid (void *);

void * sk_rrect_new ();

void * sk_rrect_new_copy (void *);

void sk_rrect_offset (void *, float, float);

void sk_rrect_outset (void *, float, float);

void sk_rrect_set_empty (void *);

void sk_rrect_set_nine_patch (void *, void *, float, float, float, float);

void sk_rrect_set_oval (void *, void *);

void sk_rrect_set_rect (void *, void *);

void sk_rrect_set_rect_radii (void *, void *, void *);

void sk_rrect_set_rect_xy (void *, void *, float, float);

int32_t sk_rrect_transform (void *, void *, void *);

void sk_rtree_factory_delete (void *);

void * sk_rtree_factory_new ();

void sk_runtimeeffect_get_child_from_index (void *, int32_t, void *);

void sk_runtimeeffect_get_child_from_name (void *, void *, void *, void *);

void sk_runtimeeffect_get_child_name (void *, int32_t, void *);

void * sk_runtimeeffect_get_children_size (void *);

void * sk_runtimeeffect_get_uniform_byte_size (void *);

void sk_runtimeeffect_get_uniform_from_index (void *, int32_t, void *);

void sk_runtimeeffect_get_uniform_from_name (void *, void *, void *, void *);

void sk_runtimeeffect_get_uniform_name (void *, int32_t, void *);

void * sk_runtimeeffect_get_uniforms_size (void *);

void * sk_runtimeeffect_make_blender (void *, void *, void *, void *);

void * sk_runtimeeffect_make_color_filter (void *, void *, void *, void *);

void * sk_runtimeeffect_make_for_blender (void *, void *);

void * sk_runtimeeffect_make_for_color_filter (void *, void *);

void * sk_runtimeeffect_make_for_shader (void *, void *);

void * sk_runtimeeffect_make_shader (void *, void *, void *, void *, void *);

void sk_runtimeeffect_unref (void *);

void * sk_shader_new_blend (int32_t, void *, void *);

void * sk_shader_new_blender (void *, void *, void *);

void * sk_shader_new_color (uint32_t);

void * sk_shader_new_color4f (void *, void *);

void * sk_shader_new_empty ();

void * sk_shader_new_linear_gradient (void *, void *, void *, int32_t, int32_t, void *);

void * sk_shader_new_linear_gradient_color4f (void *, void *, void *, void *, int32_t, int32_t, void *);

void * sk_shader_new_perlin_noise_fractal_noise (float, float, int32_t, float, void *);

void * sk_shader_new_perlin_noise_turbulence (float, float, int32_t, float, void *);

void * sk_shader_new_radial_gradient (void *, float, void *, void *, int32_t, int32_t, void *);

void * sk_shader_new_radial_gradient_color4f (void *, float, void *, void *, void *, int32_t, int32_t, void *);

void * sk_shader_new_sweep_gradient (void *, void *, void *, int32_t, int32_t, float, float, void *);

void * sk_shader_new_sweep_gradient_color4f (void *, void *, void *, void *, int32_t, int32_t, float, float, void *);

void * sk_shader_new_two_point_conical_gradient (void *, float, void *, float, void *, void *, int32_t, int32_t, void *);

void * sk_shader_new_two_point_conical_gradient_color4f (void *, float, void *, float, void *, void *, void *, int32_t, int32_t, void *);

void sk_shader_ref (void *);

void sk_shader_unref (void *);

void * sk_shader_with_color_filter (void *, void *);

void * sk_shader_with_local_matrix (void *, void *);

void sk_stream_asset_destroy (void *);

void sk_stream_destroy (void *);

void * sk_stream_duplicate (void *);

void * sk_stream_fork (void *);

void * sk_stream_get_length (void *);

void * sk_stream_get_memory_base (void *);

void * sk_stream_get_position (void *);

int32_t sk_stream_has_length (void *);

int32_t sk_stream_has_position (void *);

int32_t sk_stream_is_at_end (void *);

int32_t sk_stream_move (void *, int32_t);

void * sk_stream_peek (void *, void *, void *);

void * sk_stream_read (void *, void *, void *);

int32_t sk_stream_read_bool (void *, void *);

int32_t sk_stream_read_s16 (void *, void *);

int32_t sk_stream_read_s32 (void *, void *);

int32_t sk_stream_read_s8 (void *, void *);

int32_t sk_stream_read_u16 (void *, void *);

int32_t sk_stream_read_u32 (void *, void *);

int32_t sk_stream_read_u8 (void *, void *);

int32_t sk_stream_rewind (void *);

int32_t sk_stream_seek (void *, void *);

void * sk_stream_skip (void *, void *);

void sk_string_destructor (void *);

void * sk_string_get_c_str (void *);

void * sk_string_get_size (void *);

void * sk_string_new_empty ();

void * sk_string_new_with_copy (void *, void *);

void sk_surface_draw (void *, void *, float, float, void *);

void * sk_surface_get_canvas (void *);

void * sk_surface_get_props (void *);

void * sk_surface_get_recording_context (void *);

void * sk_surface_new_backend_render_target (void *, void *, int32_t, int32_t, void *, void *);

void * sk_surface_new_backend_texture (void *, void *, int32_t, int32_t, int32_t, void *, void *);

void * sk_surface_new_image_snapshot (void *);

void * sk_surface_new_image_snapshot_with_crop (void *, void *);

void * sk_surface_new_metal_layer (void *, void *, int32_t, int32_t, int32_t, void *, void *, void *);

void * sk_surface_new_metal_view (void *, void *, int32_t, int32_t, int32_t, void *, void *);

void * sk_surface_new_null (int32_t, int32_t);

void * sk_surface_new_raster (void *, void *, void *);

void * sk_surface_new_raster_direct (void *, void *, void *, void *, void *, void *);

void * sk_surface_new_render_target (void *, int32_t, void *, int32_t, int32_t, void *, int32_t);

int32_t sk_surface_peek_pixels (void *, void *);

int32_t sk_surface_read_pixels (void *, void *, void *, void *, int32_t, int32_t);

void sk_surface_unref (void *);

void sk_surfaceprops_delete (void *);

uint32_t sk_surfaceprops_get_flags (void *);

int32_t sk_surfaceprops_get_pixel_geometry (void *);

void * sk_surfaceprops_new (uint32_t, int32_t);

void * sk_svgcanvas_create_with_stream (void *, void *);

void sk_swizzle_swap_rb (void *, void *, int32_t);

void sk_text_utils_get_path (void *, void *, int32_t, float, float, void *, void *);

void sk_text_utils_get_pos_path (void *, void *, int32_t, void *, void *, void *);

void sk_textblob_builder_alloc_run (void *, void *, int32_t, float, float, void *, void *);

void sk_textblob_builder_alloc_run_pos (void *, void *, int32_t, void *, void *);

void sk_textblob_builder_alloc_run_pos_h (void *, void *, int32_t, float, void *, void *);

void sk_textblob_builder_alloc_run_rsxform (void *, void *, int32_t, void *, void *);

void sk_textblob_builder_alloc_run_text (void *, void *, int32_t, float, float, int32_t, void *, void *);

void sk_textblob_builder_alloc_run_text_pos (void *, void *, int32_t, int32_t, void *, void *);

void sk_textblob_builder_alloc_run_text_pos_h (void *, void *, int32_t, float, int32_t, void *, void *);

void sk_textblob_builder_alloc_run_text_rsxform (void *, void *, int32_t, int32_t, void *, void *);

void sk_textblob_builder_delete (void *);

void * sk_textblob_builder_make (void *);

void * sk_textblob_builder_new ();

void sk_textblob_get_bounds (void *, void *);

int32_t sk_textblob_get_intercepts (void *, void *, void *, void *);

uint32_t sk_textblob_get_unique_id (void *);

void sk_textblob_ref (void *);

void sk_textblob_unref (void *);

void * sk_typeface_copy_table_data (void *, uint32_t);

int32_t sk_typeface_count_glyphs (void *);

int32_t sk_typeface_count_tables (void *);

void * sk_typeface_create_default ();

void * sk_typeface_create_from_data (void *, int32_t);

void * sk_typeface_create_from_file (void *, int32_t);

void * sk_typeface_create_from_name (void *, void *);

void * sk_typeface_create_from_stream (void *, int32_t);

void * sk_typeface_get_family_name (void *);

int32_t sk_typeface_get_font_slant (void *);

int32_t sk_typeface_get_font_weight (void *);

int32_t sk_typeface_get_font_width (void *);

void * sk_typeface_get_fontstyle (void *);

int32_t sk_typeface_get_kerning_pair_adjustments (void *, void *, int32_t, void *);

void * sk_typeface_get_post_script_name (void *);

void * sk_typeface_get_table_data (void *, uint32_t, void *, void *, void *);

void * sk_typeface_get_table_size (void *, uint32_t);

int32_t sk_typeface_get_table_tags (void *, void *);

int32_t sk_typeface_get_units_per_em (void *);

int32_t sk_typeface_is_fixed_pitch (void *);

void * sk_typeface_open_stream (void *, void *);

void * sk_typeface_ref_default ();

uint32_t sk_typeface_unichar_to_glyph (void *, int32_t);

void sk_typeface_unichars_to_glyphs (void *, void *, int32_t, void *);

void sk_typeface_unref (void *);

int32_t sk_version_get_increment ();

int32_t sk_version_get_milestone ();

void * sk_version_get_string ();

void * sk_vertices_make_copy (int32_t, int32_t, void *, void *, void *, int32_t, void *);

void sk_vertices_ref (void *);

void sk_vertices_unref (void *);

int32_t sk_webpencoder_encode (void *, void *, void *);

void * sk_wstream_bytes_written (void *);

void sk_wstream_flush (void *);

int32_t sk_wstream_get_size_of_packed_uint (void *);

int32_t sk_wstream_newline (void *);

int32_t sk_wstream_write (void *, void *, void *);

int32_t sk_wstream_write_16 (void *, uint32_t);

int32_t sk_wstream_write_32 (void *, uint32_t);

int32_t sk_wstream_write_8 (void *, uint32_t);

int32_t sk_wstream_write_bigdec_as_text (void *, int64_t, int32_t);

int32_t sk_wstream_write_bool (void *, int32_t);

int32_t sk_wstream_write_dec_as_text (void *, int32_t);

int32_t sk_wstream_write_hex_as_text (void *, uint32_t, int32_t);

int32_t sk_wstream_write_packed_uint (void *, void *);

int32_t sk_wstream_write_scalar (void *, float);

int32_t sk_wstream_write_scalar_as_text (void *, float);

int32_t sk_wstream_write_stream (void *, void *, void *);

int32_t sk_wstream_write_text (void *, void *);

void skottie_animation_builder_delete (void *);

void skottie_animation_builder_get_stats (void *, void *);

void * skottie_animation_builder_make_from_data (void *, void *, void *);

void * skottie_animation_builder_make_from_file (void *, void *);

void * skottie_animation_builder_make_from_stream (void *, void *);

void * skottie_animation_builder_make_from_string (void *, void *, void *);

void * skottie_animation_builder_new (int32_t);

void skottie_animation_builder_set_font_manager (void *, void *);

void skottie_animation_builder_set_resource_provider (void *, void *);

void skottie_animation_delete (void *);

double skottie_animation_get_duration (void *);

double skottie_animation_get_fps (void *);

double skottie_animation_get_in_point (void *);

double skottie_animation_get_out_point (void *);

void skottie_animation_get_size (void *, void *);

void skottie_animation_get_version (void *, void *);

void * skottie_animation_make_from_data (void *, void *);

void * skottie_animation_make_from_file (void *);

void * skottie_animation_make_from_stream (void *);

void * skottie_animation_make_from_string (void *, int32_t);

void skottie_animation_ref (void *);

void skottie_animation_render (void *, void *, void *);

void skottie_animation_render_with_flags (void *, void *, void *, int32_t);

void skottie_animation_seek (void *, float, void *);

void skottie_animation_seek_frame (void *, float, void *);

void skottie_animation_seek_frame_time (void *, float, void *);

void skottie_animation_unref (void *);

void * skresources_caching_resource_provider_proxy_make (void *);

void * skresources_data_uri_resource_provider_proxy_make (void *, int32_t);

void * skresources_file_resource_provider_make (void *, int32_t);

void skresources_resource_provider_delete (void *);

void * skresources_resource_provider_load (void *, void *, void *);

void * skresources_resource_provider_load_audio_asset (void *, void *, void *, void *);

void * skresources_resource_provider_load_image_asset (void *, void *, void *, void *);

void * skresources_resource_provider_load_typeface (void *, void *, void *);

void skresources_resource_provider_ref (void *);

void skresources_resource_provider_unref (void *);

void sksg_invalidation_controller_begin (void *);

void sksg_invalidation_controller_delete (void *);

void sksg_invalidation_controller_end (void *);

void sksg_invalidation_controller_get_bounds (void *, void *);

void sksg_invalidation_controller_inval (void *, void *, void *);

void * sksg_invalidation_controller_new ();

void sksg_invalidation_controller_reset (void *);

int32_t SystemNative_Access (void *, int32_t);

void * SystemNative_AlignedAlloc (void *, void *);

void SystemNative_AlignedFree (void *);

void * SystemNative_AlignedRealloc (void *, void *, void *);

void * SystemNative_Calloc (void *, void *);

int32_t SystemNative_CanGetHiddenFlag ();

int32_t SystemNative_ChDir (void *);

int32_t SystemNative_ChMod (void *, int32_t);

int32_t SystemNative_Close (void *);

int32_t SystemNative_CloseDir (void *);

int32_t SystemNative_ConvertErrorPalToPlatform (int32_t);

int32_t SystemNative_ConvertErrorPlatformToPal (int32_t);

int32_t SystemNative_CopyFile (void *, void *, int64_t);

void * SystemNative_Dup (void *);

int32_t SystemNative_FAllocate (void *, int64_t, int64_t);

int32_t SystemNative_FChflags (void *, uint32_t);

int32_t SystemNative_FChMod (void *, int32_t);

int32_t SystemNative_FcntlSetFD (void *, int32_t);

int32_t SystemNative_FLock (void *, int32_t);

void SystemNative_Free (void *);

void SystemNative_FreeEnviron (void *);

int32_t SystemNative_FStat (void *, void *);

int32_t SystemNative_FSync (void *);

int32_t SystemNative_FTruncate (void *, int64_t);

int32_t SystemNative_FUTimens (void *, void *);

int32_t SystemNative_GetAddressFamily (void *, int32_t, void *);

double SystemNative_GetCpuUtilization (void *);

int32_t SystemNative_GetCryptographicallySecureRandomBytes (void *, int32_t);

void * SystemNative_GetCwd (void *, int32_t);

void * SystemNative_GetDefaultSearchOrderPseudoHandle ();

void * SystemNative_GetEnv (void *);

void * SystemNative_GetEnviron ();

int32_t SystemNative_GetErrNo ();

uint32_t SystemNative_GetFileSystemType (void *);

int32_t SystemNative_GetIPv4Address (void *, int32_t, void *);

int32_t SystemNative_GetIPv6Address (void *, int32_t, void *, int32_t, void *);

void SystemNative_GetNonCryptographicallySecureRandomBytes (void *, int32_t);

int32_t SystemNative_GetPort (void *, int32_t, void *);

int32_t SystemNative_GetReadDirRBufferSize ();

int32_t SystemNative_GetSocketAddressSizes (void *, void *, void *, void *);

int64_t SystemNative_GetSystemTimeAsTicks ();

uint64_t SystemNative_GetTimestamp ();

void * SystemNative_GetTimeZoneData (void *, void *);

int32_t SystemNative_LChflags (void *, uint32_t);

int32_t SystemNative_LChflagsCanSetHiddenFlag ();

int32_t SystemNative_Link (void *, void *);

int32_t SystemNative_LockFileRegion (void *, int64_t, int64_t, int32_t);

void SystemNative_Log (void *, int32_t);

void SystemNative_LogError (void *, int32_t);

void SystemNative_LowLevelMonitor_Acquire (void *);

void * SystemNative_LowLevelMonitor_Create ();

void SystemNative_LowLevelMonitor_Destroy (void *);

void SystemNative_LowLevelMonitor_Release (void *);

void SystemNative_LowLevelMonitor_Signal_Release (void *);

int32_t SystemNative_LowLevelMonitor_TimedWait (void *, int32_t);

void SystemNative_LowLevelMonitor_Wait (void *);

int64_t SystemNative_LSeek (void *, int64_t, int32_t);

int32_t SystemNative_LStat (void *, void *);

int32_t SystemNative_MAdvise (void *, uint64_t, int32_t);

void * SystemNative_Malloc (void *);

int32_t SystemNative_MkDir (void *, int32_t);

void * SystemNative_MkdTemp (void *);

void * SystemNative_MksTemps (void *, int32_t);

void * SystemNative_MMap (void *, uint64_t, int32_t, int32_t, void *, int64_t);

int32_t SystemNative_MSync (void *, uint64_t, int32_t);

int32_t SystemNative_MUnmap (void *, uint64_t);

void * SystemNative_Open (void *, int32_t, int32_t);

void * SystemNative_OpenDir (void *);

int32_t SystemNative_PosixFAdvise (void *, int64_t, int64_t, int32_t);

int32_t SystemNative_PRead (void *, void *, int32_t, int64_t);

int64_t SystemNative_PReadV (void *, void *, int32_t, int64_t);

int32_t SystemNative_PWrite (void *, void *, int32_t, int64_t);

int64_t SystemNative_PWriteV (void *, void *, int32_t, int64_t);

int32_t SystemNative_Read (void *, void *, int32_t);

int32_t SystemNative_ReadDirR (void *, void *, int32_t, void *);

int32_t SystemNative_ReadLink (void *, void *, int32_t);

void * SystemNative_Realloc (void *, void *);

int32_t SystemNative_Rename (void *, void *);

int32_t SystemNative_RmDir (void *);

int32_t SystemNative_SchedGetCpu ();

int32_t SystemNative_SetAddressFamily (void *, int32_t, int32_t);

void SystemNative_SetErrNo (int32_t);

int32_t SystemNative_SetIPv4Address (void *, int32_t, uint32_t);

int32_t SystemNative_SetIPv6Address (void *, int32_t, void *, int32_t, uint32_t);

int32_t SystemNative_SetPort (void *, int32_t, uint32_t);

void * SystemNative_ShmOpen (void *, int32_t, int32_t);

int32_t SystemNative_ShmUnlink (void *);

int32_t SystemNative_Stat (void *, void *);

void * SystemNative_StrErrorR (int32_t, void *, int32_t);

int32_t SystemNative_SymLink (void *, void *);

int64_t SystemNative_SysConf (int32_t);

void SystemNative_SysLog (int32_t, void *, void *);

uint32_t SystemNative_TryGetUInt32OSThreadId ();

int32_t SystemNative_Unlink (void *);

int32_t SystemNative_UTimensat (void *, void *);

int32_t SystemNative_Write (void *, void *, int32_t);
static PinvokeImport __Native_imports [] = {
    {NULL, NULL}
};
static PinvokeImport __Internal_imports [] = {
    {NULL, NULL}
};
static PinvokeImport libSkiaSharp_imports [] = {
    {"gr_backendrendertarget_delete", gr_backendrendertarget_delete}, // SkiaSharp
    {"gr_backendrendertarget_get_backend", gr_backendrendertarget_get_backend}, // SkiaSharp
    {"gr_backendrendertarget_get_gl_framebufferinfo", gr_backendrendertarget_get_gl_framebufferinfo}, // SkiaSharp
    {"gr_backendrendertarget_get_height", gr_backendrendertarget_get_height}, // SkiaSharp
    {"gr_backendrendertarget_get_samples", gr_backendrendertarget_get_samples}, // SkiaSharp
    {"gr_backendrendertarget_get_stencils", gr_backendrendertarget_get_stencils}, // SkiaSharp
    {"gr_backendrendertarget_get_width", gr_backendrendertarget_get_width}, // SkiaSharp
    {"gr_backendrendertarget_is_valid", gr_backendrendertarget_is_valid}, // SkiaSharp
    {"gr_backendrendertarget_new_direct3d", gr_backendrendertarget_new_direct3d}, // SkiaSharp
    {"gr_backendrendertarget_new_gl", gr_backendrendertarget_new_gl}, // SkiaSharp
    {"gr_backendrendertarget_new_metal", gr_backendrendertarget_new_metal}, // SkiaSharp
    {"gr_backendrendertarget_new_vulkan", gr_backendrendertarget_new_vulkan}, // SkiaSharp
    {"gr_backendtexture_delete", gr_backendtexture_delete}, // SkiaSharp
    {"gr_backendtexture_get_backend", gr_backendtexture_get_backend}, // SkiaSharp
    {"gr_backendtexture_get_gl_textureinfo", gr_backendtexture_get_gl_textureinfo}, // SkiaSharp
    {"gr_backendtexture_get_height", gr_backendtexture_get_height}, // SkiaSharp
    {"gr_backendtexture_get_width", gr_backendtexture_get_width}, // SkiaSharp
    {"gr_backendtexture_has_mipmaps", gr_backendtexture_has_mipmaps}, // SkiaSharp
    {"gr_backendtexture_is_valid", gr_backendtexture_is_valid}, // SkiaSharp
    {"gr_backendtexture_new_direct3d", gr_backendtexture_new_direct3d}, // SkiaSharp
    {"gr_backendtexture_new_gl", gr_backendtexture_new_gl}, // SkiaSharp
    {"gr_backendtexture_new_metal", gr_backendtexture_new_metal}, // SkiaSharp
    {"gr_backendtexture_new_vulkan", gr_backendtexture_new_vulkan}, // SkiaSharp
    {"gr_direct_context_abandon_context", gr_direct_context_abandon_context}, // SkiaSharp
    {"gr_direct_context_dump_memory_statistics", gr_direct_context_dump_memory_statistics}, // SkiaSharp
    {"gr_direct_context_flush", gr_direct_context_flush}, // SkiaSharp
    {"gr_direct_context_flush_and_submit", gr_direct_context_flush_and_submit}, // SkiaSharp
    {"gr_direct_context_flush_image", gr_direct_context_flush_image}, // SkiaSharp
    {"gr_direct_context_flush_surface", gr_direct_context_flush_surface}, // SkiaSharp
    {"gr_direct_context_free_gpu_resources", gr_direct_context_free_gpu_resources}, // SkiaSharp
    {"gr_direct_context_get_resource_cache_limit", gr_direct_context_get_resource_cache_limit}, // SkiaSharp
    {"gr_direct_context_get_resource_cache_usage", gr_direct_context_get_resource_cache_usage}, // SkiaSharp
    {"gr_direct_context_is_abandoned", gr_direct_context_is_abandoned}, // SkiaSharp
    {"gr_direct_context_make_direct3d", gr_direct_context_make_direct3d}, // SkiaSharp
    {"gr_direct_context_make_direct3d_with_options", gr_direct_context_make_direct3d_with_options}, // SkiaSharp
    {"gr_direct_context_make_gl", gr_direct_context_make_gl}, // SkiaSharp
    {"gr_direct_context_make_gl_with_options", gr_direct_context_make_gl_with_options}, // SkiaSharp
    {"gr_direct_context_make_metal", gr_direct_context_make_metal}, // SkiaSharp
    {"gr_direct_context_make_metal_with_options", gr_direct_context_make_metal_with_options}, // SkiaSharp
    {"gr_direct_context_make_vulkan", gr_direct_context_make_vulkan}, // SkiaSharp
    {"gr_direct_context_make_vulkan_with_options", gr_direct_context_make_vulkan_with_options}, // SkiaSharp
    {"gr_direct_context_perform_deferred_cleanup", gr_direct_context_perform_deferred_cleanup}, // SkiaSharp
    {"gr_direct_context_purge_unlocked_resources", gr_direct_context_purge_unlocked_resources}, // SkiaSharp
    {"gr_direct_context_purge_unlocked_resources_bytes", gr_direct_context_purge_unlocked_resources_bytes}, // SkiaSharp
    {"gr_direct_context_release_resources_and_abandon_context", gr_direct_context_release_resources_and_abandon_context}, // SkiaSharp
    {"gr_direct_context_reset_context", gr_direct_context_reset_context}, // SkiaSharp
    {"gr_direct_context_set_resource_cache_limit", gr_direct_context_set_resource_cache_limit}, // SkiaSharp
    {"gr_direct_context_submit", gr_direct_context_submit}, // SkiaSharp
    {"gr_glinterface_assemble_gl_interface", gr_glinterface_assemble_gl_interface}, // SkiaSharp
    {"gr_glinterface_assemble_gles_interface", gr_glinterface_assemble_gles_interface}, // SkiaSharp
    {"gr_glinterface_assemble_interface", gr_glinterface_assemble_interface}, // SkiaSharp
    {"gr_glinterface_assemble_webgl_interface", gr_glinterface_assemble_webgl_interface}, // SkiaSharp
    {"gr_glinterface_create_native_interface", gr_glinterface_create_native_interface}, // SkiaSharp
    {"gr_glinterface_has_extension", gr_glinterface_has_extension}, // SkiaSharp
    {"gr_glinterface_unref", gr_glinterface_unref}, // SkiaSharp
    {"gr_glinterface_validate", gr_glinterface_validate}, // SkiaSharp
    {"gr_recording_context_get_backend", gr_recording_context_get_backend}, // SkiaSharp
    {"gr_recording_context_get_direct_context", gr_recording_context_get_direct_context}, // SkiaSharp
    {"gr_recording_context_get_max_surface_sample_count_for_color_type", gr_recording_context_get_max_surface_sample_count_for_color_type}, // SkiaSharp
    {"gr_recording_context_is_abandoned", gr_recording_context_is_abandoned}, // SkiaSharp
    {"gr_recording_context_max_render_target_size", gr_recording_context_max_render_target_size}, // SkiaSharp
    {"gr_recording_context_max_texture_size", gr_recording_context_max_texture_size}, // SkiaSharp
    {"gr_recording_context_unref", gr_recording_context_unref}, // SkiaSharp
    {"gr_vk_extensions_delete", gr_vk_extensions_delete}, // SkiaSharp
    {"gr_vk_extensions_has_extension", gr_vk_extensions_has_extension}, // SkiaSharp
    {"gr_vk_extensions_init", gr_vk_extensions_init}, // SkiaSharp
    {"gr_vk_extensions_new", gr_vk_extensions_new}, // SkiaSharp
    {"sk_bitmap_destructor", sk_bitmap_destructor}, // SkiaSharp
    {"sk_bitmap_erase", sk_bitmap_erase}, // SkiaSharp
    {"sk_bitmap_erase_rect", sk_bitmap_erase_rect}, // SkiaSharp
    {"sk_bitmap_extract_alpha", sk_bitmap_extract_alpha}, // SkiaSharp
    {"sk_bitmap_extract_subset", sk_bitmap_extract_subset}, // SkiaSharp
    {"sk_bitmap_get_addr", sk_bitmap_get_addr}, // SkiaSharp
    {"sk_bitmap_get_addr_16", sk_bitmap_get_addr_16}, // SkiaSharp
    {"sk_bitmap_get_addr_32", sk_bitmap_get_addr_32}, // SkiaSharp
    {"sk_bitmap_get_addr_8", sk_bitmap_get_addr_8}, // SkiaSharp
    {"sk_bitmap_get_byte_count", sk_bitmap_get_byte_count}, // SkiaSharp
    {"sk_bitmap_get_info", sk_bitmap_get_info}, // SkiaSharp
    {"sk_bitmap_get_pixel_color", sk_bitmap_get_pixel_color}, // SkiaSharp
    {"sk_bitmap_get_pixel_colors", sk_bitmap_get_pixel_colors}, // SkiaSharp
    {"sk_bitmap_get_pixels", sk_bitmap_get_pixels}, // SkiaSharp
    {"sk_bitmap_get_row_bytes", sk_bitmap_get_row_bytes}, // SkiaSharp
    {"sk_bitmap_install_pixels", sk_bitmap_install_pixels}, // SkiaSharp
    {"sk_bitmap_install_pixels_with_pixmap", sk_bitmap_install_pixels_with_pixmap}, // SkiaSharp
    {"sk_bitmap_is_immutable", sk_bitmap_is_immutable}, // SkiaSharp
    {"sk_bitmap_is_null", sk_bitmap_is_null}, // SkiaSharp
    {"sk_bitmap_make_shader", sk_bitmap_make_shader}, // SkiaSharp
    {"sk_bitmap_new", sk_bitmap_new}, // SkiaSharp
    {"sk_bitmap_notify_pixels_changed", sk_bitmap_notify_pixels_changed}, // SkiaSharp
    {"sk_bitmap_peek_pixels", sk_bitmap_peek_pixels}, // SkiaSharp
    {"sk_bitmap_ready_to_draw", sk_bitmap_ready_to_draw}, // SkiaSharp
    {"sk_bitmap_reset", sk_bitmap_reset}, // SkiaSharp
    {"sk_bitmap_set_immutable", sk_bitmap_set_immutable}, // SkiaSharp
    {"sk_bitmap_set_pixels", sk_bitmap_set_pixels}, // SkiaSharp
    {"sk_bitmap_swap", sk_bitmap_swap}, // SkiaSharp
    {"sk_bitmap_try_alloc_pixels", sk_bitmap_try_alloc_pixels}, // SkiaSharp
    {"sk_bitmap_try_alloc_pixels_with_flags", sk_bitmap_try_alloc_pixels_with_flags}, // SkiaSharp
    {"sk_blender_new_arithmetic", sk_blender_new_arithmetic}, // SkiaSharp
    {"sk_blender_new_mode", sk_blender_new_mode}, // SkiaSharp
    {"sk_blender_ref", sk_blender_ref}, // SkiaSharp
    {"sk_blender_unref", sk_blender_unref}, // SkiaSharp
    {"sk_canvas_clear", sk_canvas_clear}, // SkiaSharp
    {"sk_canvas_clear_color4f", sk_canvas_clear_color4f}, // SkiaSharp
    {"sk_canvas_clip_path_with_operation", sk_canvas_clip_path_with_operation}, // SkiaSharp
    {"sk_canvas_clip_rect_with_operation", sk_canvas_clip_rect_with_operation}, // SkiaSharp
    {"sk_canvas_clip_region", sk_canvas_clip_region}, // SkiaSharp
    {"sk_canvas_clip_rrect_with_operation", sk_canvas_clip_rrect_with_operation}, // SkiaSharp
    {"sk_canvas_concat", sk_canvas_concat}, // SkiaSharp
    {"sk_canvas_destroy", sk_canvas_destroy}, // SkiaSharp
    {"sk_canvas_discard", sk_canvas_discard}, // SkiaSharp
    {"sk_canvas_draw_annotation", sk_canvas_draw_annotation}, // SkiaSharp
    {"sk_canvas_draw_arc", sk_canvas_draw_arc}, // SkiaSharp
    {"sk_canvas_draw_atlas", sk_canvas_draw_atlas}, // SkiaSharp
    {"sk_canvas_draw_circle", sk_canvas_draw_circle}, // SkiaSharp
    {"sk_canvas_draw_color", sk_canvas_draw_color}, // SkiaSharp
    {"sk_canvas_draw_color4f", sk_canvas_draw_color4f}, // SkiaSharp
    {"sk_canvas_draw_drawable", sk_canvas_draw_drawable}, // SkiaSharp
    {"sk_canvas_draw_drrect", sk_canvas_draw_drrect}, // SkiaSharp
    {"sk_canvas_draw_image", sk_canvas_draw_image}, // SkiaSharp
    {"sk_canvas_draw_image_lattice", sk_canvas_draw_image_lattice}, // SkiaSharp
    {"sk_canvas_draw_image_nine", sk_canvas_draw_image_nine}, // SkiaSharp
    {"sk_canvas_draw_image_rect", sk_canvas_draw_image_rect}, // SkiaSharp
    {"sk_canvas_draw_line", sk_canvas_draw_line}, // SkiaSharp
    {"sk_canvas_draw_link_destination_annotation", sk_canvas_draw_link_destination_annotation}, // SkiaSharp
    {"sk_canvas_draw_named_destination_annotation", sk_canvas_draw_named_destination_annotation}, // SkiaSharp
    {"sk_canvas_draw_oval", sk_canvas_draw_oval}, // SkiaSharp
    {"sk_canvas_draw_paint", sk_canvas_draw_paint}, // SkiaSharp
    {"sk_canvas_draw_patch", sk_canvas_draw_patch}, // SkiaSharp
    {"sk_canvas_draw_path", sk_canvas_draw_path}, // SkiaSharp
    {"sk_canvas_draw_picture", sk_canvas_draw_picture}, // SkiaSharp, Uno.UI.Composition
    {"sk_canvas_draw_point", sk_canvas_draw_point}, // SkiaSharp
    {"sk_canvas_draw_points", sk_canvas_draw_points}, // SkiaSharp
    {"sk_canvas_draw_rect", sk_canvas_draw_rect}, // SkiaSharp
    {"sk_canvas_draw_region", sk_canvas_draw_region}, // SkiaSharp
    {"sk_canvas_draw_round_rect", sk_canvas_draw_round_rect}, // SkiaSharp
    {"sk_canvas_draw_rrect", sk_canvas_draw_rrect}, // SkiaSharp
    {"sk_canvas_draw_simple_text", sk_canvas_draw_simple_text}, // SkiaSharp
    {"sk_canvas_draw_text_blob", sk_canvas_draw_text_blob}, // SkiaSharp, Uno.UI.Composition
    {"sk_canvas_draw_url_annotation", sk_canvas_draw_url_annotation}, // SkiaSharp
    {"sk_canvas_draw_vertices", sk_canvas_draw_vertices}, // SkiaSharp
    {"sk_canvas_get_device_clip_bounds", sk_canvas_get_device_clip_bounds}, // SkiaSharp
    {"sk_canvas_get_local_clip_bounds", sk_canvas_get_local_clip_bounds}, // SkiaSharp
    {"sk_canvas_get_matrix", sk_canvas_get_matrix}, // SkiaSharp
    {"sk_canvas_get_save_count", sk_canvas_get_save_count}, // SkiaSharp
    {"sk_canvas_is_clip_empty", sk_canvas_is_clip_empty}, // SkiaSharp
    {"sk_canvas_is_clip_rect", sk_canvas_is_clip_rect}, // SkiaSharp
    {"sk_canvas_new_from_bitmap", sk_canvas_new_from_bitmap}, // SkiaSharp
    {"sk_canvas_new_from_raster", sk_canvas_new_from_raster}, // SkiaSharp
    {"sk_canvas_quick_reject", sk_canvas_quick_reject}, // SkiaSharp
    {"sk_canvas_reset_matrix", sk_canvas_reset_matrix}, // SkiaSharp
    {"sk_canvas_restore", sk_canvas_restore}, // SkiaSharp
    {"sk_canvas_restore_to_count", sk_canvas_restore_to_count}, // SkiaSharp
    {"sk_canvas_rotate_degrees", sk_canvas_rotate_degrees}, // SkiaSharp
    {"sk_canvas_rotate_radians", sk_canvas_rotate_radians}, // SkiaSharp
    {"sk_canvas_save", sk_canvas_save}, // SkiaSharp
    {"sk_canvas_save_layer", sk_canvas_save_layer}, // SkiaSharp
    {"sk_canvas_save_layer_rec", sk_canvas_save_layer_rec}, // SkiaSharp
    {"sk_canvas_scale", sk_canvas_scale}, // SkiaSharp
    {"sk_canvas_set_matrix", sk_canvas_set_matrix}, // SkiaSharp, Uno.UI.Composition
    {"sk_canvas_skew", sk_canvas_skew}, // SkiaSharp
    {"sk_canvas_translate", sk_canvas_translate}, // SkiaSharp
    {"sk_codec_destroy", sk_codec_destroy}, // SkiaSharp
    {"sk_codec_get_encoded_format", sk_codec_get_encoded_format}, // SkiaSharp
    {"sk_codec_get_frame_count", sk_codec_get_frame_count}, // SkiaSharp
    {"sk_codec_get_frame_info", sk_codec_get_frame_info}, // SkiaSharp
    {"sk_codec_get_frame_info_for_index", sk_codec_get_frame_info_for_index}, // SkiaSharp
    {"sk_codec_get_info", sk_codec_get_info}, // SkiaSharp
    {"sk_codec_get_origin", sk_codec_get_origin}, // SkiaSharp
    {"sk_codec_get_pixels", sk_codec_get_pixels}, // SkiaSharp
    {"sk_codec_get_repetition_count", sk_codec_get_repetition_count}, // SkiaSharp
    {"sk_codec_get_scaled_dimensions", sk_codec_get_scaled_dimensions}, // SkiaSharp
    {"sk_codec_get_scanline_order", sk_codec_get_scanline_order}, // SkiaSharp
    {"sk_codec_get_scanlines", sk_codec_get_scanlines}, // SkiaSharp
    {"sk_codec_get_valid_subset", sk_codec_get_valid_subset}, // SkiaSharp
    {"sk_codec_incremental_decode", sk_codec_incremental_decode}, // SkiaSharp
    {"sk_codec_min_buffered_bytes_needed", sk_codec_min_buffered_bytes_needed}, // SkiaSharp
    {"sk_codec_new_from_data", sk_codec_new_from_data}, // SkiaSharp
    {"sk_codec_new_from_stream", sk_codec_new_from_stream}, // SkiaSharp
    {"sk_codec_next_scanline", sk_codec_next_scanline}, // SkiaSharp
    {"sk_codec_output_scanline", sk_codec_output_scanline}, // SkiaSharp
    {"sk_codec_skip_scanlines", sk_codec_skip_scanlines}, // SkiaSharp
    {"sk_codec_start_incremental_decode", sk_codec_start_incremental_decode}, // SkiaSharp
    {"sk_codec_start_scanline_decode", sk_codec_start_scanline_decode}, // SkiaSharp
    {"sk_color_get_bit_shift", sk_color_get_bit_shift}, // SkiaSharp
    {"sk_color_premultiply", sk_color_premultiply}, // SkiaSharp
    {"sk_color_premultiply_array", sk_color_premultiply_array}, // SkiaSharp
    {"sk_color_unpremultiply", sk_color_unpremultiply}, // SkiaSharp
    {"sk_color_unpremultiply_array", sk_color_unpremultiply_array}, // SkiaSharp
    {"sk_color4f_from_color", sk_color4f_from_color}, // SkiaSharp
    {"sk_color4f_to_color", sk_color4f_to_color}, // SkiaSharp
    {"sk_colorfilter_new_color_matrix", sk_colorfilter_new_color_matrix}, // SkiaSharp
    {"sk_colorfilter_new_compose", sk_colorfilter_new_compose}, // SkiaSharp
    {"sk_colorfilter_new_high_contrast", sk_colorfilter_new_high_contrast}, // SkiaSharp
    {"sk_colorfilter_new_hsla_matrix", sk_colorfilter_new_hsla_matrix}, // SkiaSharp
    {"sk_colorfilter_new_lerp", sk_colorfilter_new_lerp}, // SkiaSharp
    {"sk_colorfilter_new_lighting", sk_colorfilter_new_lighting}, // SkiaSharp
    {"sk_colorfilter_new_linear_to_srgb_gamma", sk_colorfilter_new_linear_to_srgb_gamma}, // SkiaSharp
    {"sk_colorfilter_new_luma_color", sk_colorfilter_new_luma_color}, // SkiaSharp
    {"sk_colorfilter_new_mode", sk_colorfilter_new_mode}, // SkiaSharp
    {"sk_colorfilter_new_srgb_to_linear_gamma", sk_colorfilter_new_srgb_to_linear_gamma}, // SkiaSharp
    {"sk_colorfilter_new_table", sk_colorfilter_new_table}, // SkiaSharp
    {"sk_colorfilter_new_table_argb", sk_colorfilter_new_table_argb}, // SkiaSharp
    {"sk_colorfilter_unref", sk_colorfilter_unref}, // SkiaSharp
    {"sk_colorspace_equals", sk_colorspace_equals}, // SkiaSharp
    {"sk_colorspace_gamma_close_to_srgb", sk_colorspace_gamma_close_to_srgb}, // SkiaSharp
    {"sk_colorspace_gamma_is_linear", sk_colorspace_gamma_is_linear}, // SkiaSharp
    {"sk_colorspace_icc_profile_delete", sk_colorspace_icc_profile_delete}, // SkiaSharp
    {"sk_colorspace_icc_profile_get_buffer", sk_colorspace_icc_profile_get_buffer}, // SkiaSharp
    {"sk_colorspace_icc_profile_get_to_xyzd50", sk_colorspace_icc_profile_get_to_xyzd50}, // SkiaSharp
    {"sk_colorspace_icc_profile_new", sk_colorspace_icc_profile_new}, // SkiaSharp
    {"sk_colorspace_icc_profile_parse", sk_colorspace_icc_profile_parse}, // SkiaSharp
    {"sk_colorspace_is_numerical_transfer_fn", sk_colorspace_is_numerical_transfer_fn}, // SkiaSharp
    {"sk_colorspace_is_srgb", sk_colorspace_is_srgb}, // SkiaSharp
    {"sk_colorspace_make_linear_gamma", sk_colorspace_make_linear_gamma}, // SkiaSharp
    {"sk_colorspace_make_srgb_gamma", sk_colorspace_make_srgb_gamma}, // SkiaSharp
    {"sk_colorspace_new_icc", sk_colorspace_new_icc}, // SkiaSharp
    {"sk_colorspace_new_rgb", sk_colorspace_new_rgb}, // SkiaSharp
    {"sk_colorspace_new_srgb", sk_colorspace_new_srgb}, // SkiaSharp
    {"sk_colorspace_new_srgb_linear", sk_colorspace_new_srgb_linear}, // SkiaSharp
    {"sk_colorspace_primaries_to_xyzd50", sk_colorspace_primaries_to_xyzd50}, // SkiaSharp
    {"sk_colorspace_ref", sk_colorspace_ref}, // SkiaSharp
    {"sk_colorspace_to_profile", sk_colorspace_to_profile}, // SkiaSharp
    {"sk_colorspace_to_xyzd50", sk_colorspace_to_xyzd50}, // SkiaSharp
    {"sk_colorspace_transfer_fn_eval", sk_colorspace_transfer_fn_eval}, // SkiaSharp
    {"sk_colorspace_transfer_fn_invert", sk_colorspace_transfer_fn_invert}, // SkiaSharp
    {"sk_colorspace_transfer_fn_named_2dot2", sk_colorspace_transfer_fn_named_2dot2}, // SkiaSharp
    {"sk_colorspace_transfer_fn_named_hlg", sk_colorspace_transfer_fn_named_hlg}, // SkiaSharp
    {"sk_colorspace_transfer_fn_named_linear", sk_colorspace_transfer_fn_named_linear}, // SkiaSharp
    {"sk_colorspace_transfer_fn_named_pq", sk_colorspace_transfer_fn_named_pq}, // SkiaSharp
    {"sk_colorspace_transfer_fn_named_rec2020", sk_colorspace_transfer_fn_named_rec2020}, // SkiaSharp
    {"sk_colorspace_transfer_fn_named_srgb", sk_colorspace_transfer_fn_named_srgb}, // SkiaSharp
    {"sk_colorspace_unref", sk_colorspace_unref}, // SkiaSharp
    {"sk_colorspace_xyz_concat", sk_colorspace_xyz_concat}, // SkiaSharp
    {"sk_colorspace_xyz_invert", sk_colorspace_xyz_invert}, // SkiaSharp
    {"sk_colorspace_xyz_named_adobe_rgb", sk_colorspace_xyz_named_adobe_rgb}, // SkiaSharp
    {"sk_colorspace_xyz_named_display_p3", sk_colorspace_xyz_named_display_p3}, // SkiaSharp
    {"sk_colorspace_xyz_named_rec2020", sk_colorspace_xyz_named_rec2020}, // SkiaSharp
    {"sk_colorspace_xyz_named_srgb", sk_colorspace_xyz_named_srgb}, // SkiaSharp
    {"sk_colorspace_xyz_named_xyz", sk_colorspace_xyz_named_xyz}, // SkiaSharp
    {"sk_colortype_get_default_8888", sk_colortype_get_default_8888}, // SkiaSharp
    {"sk_compatpaint_clone", sk_compatpaint_clone}, // SkiaSharp
    {"sk_compatpaint_delete", sk_compatpaint_delete}, // SkiaSharp
    {"sk_compatpaint_get_filter_quality", sk_compatpaint_get_filter_quality}, // SkiaSharp
    {"sk_compatpaint_get_font", sk_compatpaint_get_font}, // SkiaSharp
    {"sk_compatpaint_get_lcd_render_text", sk_compatpaint_get_lcd_render_text}, // SkiaSharp
    {"sk_compatpaint_get_text_align", sk_compatpaint_get_text_align}, // SkiaSharp
    {"sk_compatpaint_get_text_encoding", sk_compatpaint_get_text_encoding}, // SkiaSharp
    {"sk_compatpaint_make_font", sk_compatpaint_make_font}, // SkiaSharp
    {"sk_compatpaint_new", sk_compatpaint_new}, // SkiaSharp
    {"sk_compatpaint_new_with_font", sk_compatpaint_new_with_font}, // SkiaSharp
    {"sk_compatpaint_reset", sk_compatpaint_reset}, // SkiaSharp
    {"sk_compatpaint_set_filter_quality", sk_compatpaint_set_filter_quality}, // SkiaSharp
    {"sk_compatpaint_set_is_antialias", sk_compatpaint_set_is_antialias}, // SkiaSharp
    {"sk_compatpaint_set_lcd_render_text", sk_compatpaint_set_lcd_render_text}, // SkiaSharp
    {"sk_compatpaint_set_text_align", sk_compatpaint_set_text_align}, // SkiaSharp
    {"sk_compatpaint_set_text_encoding", sk_compatpaint_set_text_encoding}, // SkiaSharp
    {"sk_data_get_bytes", sk_data_get_bytes}, // SkiaSharp
    {"sk_data_get_data", sk_data_get_data}, // SkiaSharp
    {"sk_data_get_size", sk_data_get_size}, // SkiaSharp
    {"sk_data_new_empty", sk_data_new_empty}, // SkiaSharp
    {"sk_data_new_from_file", sk_data_new_from_file}, // SkiaSharp
    {"sk_data_new_from_stream", sk_data_new_from_stream}, // SkiaSharp
    {"sk_data_new_subset", sk_data_new_subset}, // SkiaSharp
    {"sk_data_new_uninitialized", sk_data_new_uninitialized}, // SkiaSharp
    {"sk_data_new_with_copy", sk_data_new_with_copy}, // SkiaSharp
    {"sk_data_new_with_proc", sk_data_new_with_proc}, // SkiaSharp
    {"sk_data_ref", sk_data_ref}, // SkiaSharp
    {"sk_data_unref", sk_data_unref}, // SkiaSharp
    {"sk_document_abort", sk_document_abort}, // SkiaSharp
    {"sk_document_begin_page", sk_document_begin_page}, // SkiaSharp
    {"sk_document_close", sk_document_close}, // SkiaSharp
    {"sk_document_create_pdf_from_stream", sk_document_create_pdf_from_stream}, // SkiaSharp
    {"sk_document_create_pdf_from_stream_with_metadata", sk_document_create_pdf_from_stream_with_metadata}, // SkiaSharp
    {"sk_document_create_xps_from_stream", sk_document_create_xps_from_stream}, // SkiaSharp
    {"sk_document_end_page", sk_document_end_page}, // SkiaSharp
    {"sk_document_unref", sk_document_unref}, // SkiaSharp
    {"sk_drawable_approximate_bytes_used", sk_drawable_approximate_bytes_used}, // SkiaSharp
    {"sk_drawable_draw", sk_drawable_draw}, // SkiaSharp
    {"sk_drawable_get_bounds", sk_drawable_get_bounds}, // SkiaSharp
    {"sk_drawable_get_generation_id", sk_drawable_get_generation_id}, // SkiaSharp
    {"sk_drawable_new_picture_snapshot", sk_drawable_new_picture_snapshot}, // SkiaSharp
    {"sk_drawable_notify_drawing_changed", sk_drawable_notify_drawing_changed}, // SkiaSharp
    {"sk_drawable_unref", sk_drawable_unref}, // SkiaSharp
    {"sk_dynamicmemorywstream_copy_to", sk_dynamicmemorywstream_copy_to}, // SkiaSharp
    {"sk_dynamicmemorywstream_destroy", sk_dynamicmemorywstream_destroy}, // SkiaSharp
    {"sk_dynamicmemorywstream_detach_as_data", sk_dynamicmemorywstream_detach_as_data}, // SkiaSharp
    {"sk_dynamicmemorywstream_detach_as_stream", sk_dynamicmemorywstream_detach_as_stream}, // SkiaSharp
    {"sk_dynamicmemorywstream_new", sk_dynamicmemorywstream_new}, // SkiaSharp
    {"sk_dynamicmemorywstream_write_to_stream", sk_dynamicmemorywstream_write_to_stream}, // SkiaSharp
    {"sk_filestream_destroy", sk_filestream_destroy}, // SkiaSharp
    {"sk_filestream_is_valid", sk_filestream_is_valid}, // SkiaSharp
    {"sk_filestream_new", sk_filestream_new}, // SkiaSharp
    {"sk_filewstream_destroy", sk_filewstream_destroy}, // SkiaSharp
    {"sk_filewstream_is_valid", sk_filewstream_is_valid}, // SkiaSharp
    {"sk_filewstream_new", sk_filewstream_new}, // SkiaSharp
    {"sk_font_break_text", sk_font_break_text}, // SkiaSharp
    {"sk_font_delete", sk_font_delete}, // SkiaSharp
    {"sk_font_get_edging", sk_font_get_edging}, // SkiaSharp
    {"sk_font_get_hinting", sk_font_get_hinting}, // SkiaSharp
    {"sk_font_get_metrics", sk_font_get_metrics}, // SkiaSharp
    {"sk_font_get_path", sk_font_get_path}, // SkiaSharp
    {"sk_font_get_paths", sk_font_get_paths}, // SkiaSharp
    {"sk_font_get_pos", sk_font_get_pos}, // SkiaSharp
    {"sk_font_get_scale_x", sk_font_get_scale_x}, // SkiaSharp
    {"sk_font_get_size", sk_font_get_size}, // SkiaSharp
    {"sk_font_get_skew_x", sk_font_get_skew_x}, // SkiaSharp
    {"sk_font_get_typeface", sk_font_get_typeface}, // SkiaSharp
    {"sk_font_get_widths_bounds", sk_font_get_widths_bounds}, // SkiaSharp
    {"sk_font_get_xpos", sk_font_get_xpos}, // SkiaSharp
    {"sk_font_is_baseline_snap", sk_font_is_baseline_snap}, // SkiaSharp
    {"sk_font_is_embedded_bitmaps", sk_font_is_embedded_bitmaps}, // SkiaSharp
    {"sk_font_is_embolden", sk_font_is_embolden}, // SkiaSharp
    {"sk_font_is_force_auto_hinting", sk_font_is_force_auto_hinting}, // SkiaSharp
    {"sk_font_is_linear_metrics", sk_font_is_linear_metrics}, // SkiaSharp
    {"sk_font_is_subpixel", sk_font_is_subpixel}, // SkiaSharp
    {"sk_font_measure_text", sk_font_measure_text}, // SkiaSharp
    {"sk_font_measure_text_no_return", sk_font_measure_text_no_return}, // SkiaSharp
    {"sk_font_new", sk_font_new}, // SkiaSharp
    {"sk_font_new_with_values", sk_font_new_with_values}, // SkiaSharp
    {"sk_font_set_baseline_snap", sk_font_set_baseline_snap}, // SkiaSharp
    {"sk_font_set_edging", sk_font_set_edging}, // SkiaSharp
    {"sk_font_set_embedded_bitmaps", sk_font_set_embedded_bitmaps}, // SkiaSharp
    {"sk_font_set_embolden", sk_font_set_embolden}, // SkiaSharp
    {"sk_font_set_force_auto_hinting", sk_font_set_force_auto_hinting}, // SkiaSharp
    {"sk_font_set_hinting", sk_font_set_hinting}, // SkiaSharp
    {"sk_font_set_linear_metrics", sk_font_set_linear_metrics}, // SkiaSharp
    {"sk_font_set_scale_x", sk_font_set_scale_x}, // SkiaSharp
    {"sk_font_set_size", sk_font_set_size}, // SkiaSharp
    {"sk_font_set_skew_x", sk_font_set_skew_x}, // SkiaSharp
    {"sk_font_set_subpixel", sk_font_set_subpixel}, // SkiaSharp
    {"sk_font_set_typeface", sk_font_set_typeface}, // SkiaSharp
    {"sk_font_text_to_glyphs", sk_font_text_to_glyphs}, // SkiaSharp
    {"sk_font_unichar_to_glyph", sk_font_unichar_to_glyph}, // SkiaSharp
    {"sk_font_unichars_to_glyphs", sk_font_unichars_to_glyphs}, // SkiaSharp
    {"sk_fontmgr_count_families", sk_fontmgr_count_families}, // SkiaSharp
    {"sk_fontmgr_create_default", sk_fontmgr_create_default}, // SkiaSharp
    {"sk_fontmgr_create_from_data", sk_fontmgr_create_from_data}, // SkiaSharp
    {"sk_fontmgr_create_from_file", sk_fontmgr_create_from_file}, // SkiaSharp
    {"sk_fontmgr_create_from_stream", sk_fontmgr_create_from_stream}, // SkiaSharp
    {"sk_fontmgr_create_styleset", sk_fontmgr_create_styleset}, // SkiaSharp
    {"sk_fontmgr_get_family_name", sk_fontmgr_get_family_name}, // SkiaSharp
    {"sk_fontmgr_match_family", sk_fontmgr_match_family}, // SkiaSharp
    {"sk_fontmgr_match_family_style", sk_fontmgr_match_family_style}, // SkiaSharp
    {"sk_fontmgr_match_family_style_character", sk_fontmgr_match_family_style_character}, // SkiaSharp
    {"sk_fontmgr_ref_default", sk_fontmgr_ref_default}, // SkiaSharp
    {"sk_fontmgr_unref", sk_fontmgr_unref}, // SkiaSharp
    {"sk_fontstyle_delete", sk_fontstyle_delete}, // SkiaSharp
    {"sk_fontstyle_get_slant", sk_fontstyle_get_slant}, // SkiaSharp
    {"sk_fontstyle_get_weight", sk_fontstyle_get_weight}, // SkiaSharp
    {"sk_fontstyle_get_width", sk_fontstyle_get_width}, // SkiaSharp
    {"sk_fontstyle_new", sk_fontstyle_new}, // SkiaSharp
    {"sk_fontstyleset_create_empty", sk_fontstyleset_create_empty}, // SkiaSharp
    {"sk_fontstyleset_create_typeface", sk_fontstyleset_create_typeface}, // SkiaSharp
    {"sk_fontstyleset_get_count", sk_fontstyleset_get_count}, // SkiaSharp
    {"sk_fontstyleset_get_style", sk_fontstyleset_get_style}, // SkiaSharp
    {"sk_fontstyleset_match_style", sk_fontstyleset_match_style}, // SkiaSharp
    {"sk_fontstyleset_unref", sk_fontstyleset_unref}, // SkiaSharp
    {"sk_get_recording_context", sk_get_recording_context}, // SkiaSharp
    {"sk_get_surface", sk_get_surface}, // SkiaSharp
    {"sk_graphics_dump_memory_statistics", sk_graphics_dump_memory_statistics}, // SkiaSharp
    {"sk_graphics_get_font_cache_count_limit", sk_graphics_get_font_cache_count_limit}, // SkiaSharp
    {"sk_graphics_get_font_cache_count_used", sk_graphics_get_font_cache_count_used}, // SkiaSharp
    {"sk_graphics_get_font_cache_limit", sk_graphics_get_font_cache_limit}, // SkiaSharp
    {"sk_graphics_get_font_cache_used", sk_graphics_get_font_cache_used}, // SkiaSharp
    {"sk_graphics_get_resource_cache_single_allocation_byte_limit", sk_graphics_get_resource_cache_single_allocation_byte_limit}, // SkiaSharp
    {"sk_graphics_get_resource_cache_total_byte_limit", sk_graphics_get_resource_cache_total_byte_limit}, // SkiaSharp
    {"sk_graphics_get_resource_cache_total_bytes_used", sk_graphics_get_resource_cache_total_bytes_used}, // SkiaSharp
    {"sk_graphics_init", sk_graphics_init}, // SkiaSharp
    {"sk_graphics_purge_all_caches", sk_graphics_purge_all_caches}, // SkiaSharp
    {"sk_graphics_purge_font_cache", sk_graphics_purge_font_cache}, // SkiaSharp
    {"sk_graphics_purge_resource_cache", sk_graphics_purge_resource_cache}, // SkiaSharp
    {"sk_graphics_set_font_cache_count_limit", sk_graphics_set_font_cache_count_limit}, // SkiaSharp
    {"sk_graphics_set_font_cache_limit", sk_graphics_set_font_cache_limit}, // SkiaSharp
    {"sk_graphics_set_resource_cache_single_allocation_byte_limit", sk_graphics_set_resource_cache_single_allocation_byte_limit}, // SkiaSharp
    {"sk_graphics_set_resource_cache_total_byte_limit", sk_graphics_set_resource_cache_total_byte_limit}, // SkiaSharp
    {"sk_image_get_alpha_type", sk_image_get_alpha_type}, // SkiaSharp
    {"sk_image_get_color_type", sk_image_get_color_type}, // SkiaSharp
    {"sk_image_get_colorspace", sk_image_get_colorspace}, // SkiaSharp
    {"sk_image_get_height", sk_image_get_height}, // SkiaSharp
    {"sk_image_get_unique_id", sk_image_get_unique_id}, // SkiaSharp
    {"sk_image_get_width", sk_image_get_width}, // SkiaSharp
    {"sk_image_is_alpha_only", sk_image_is_alpha_only}, // SkiaSharp
    {"sk_image_is_lazy_generated", sk_image_is_lazy_generated}, // SkiaSharp
    {"sk_image_is_texture_backed", sk_image_is_texture_backed}, // SkiaSharp
    {"sk_image_is_valid", sk_image_is_valid}, // SkiaSharp
    {"sk_image_make_non_texture_image", sk_image_make_non_texture_image}, // SkiaSharp
    {"sk_image_make_raster_image", sk_image_make_raster_image}, // SkiaSharp
    {"sk_image_make_raw_shader", sk_image_make_raw_shader}, // SkiaSharp
    {"sk_image_make_shader", sk_image_make_shader}, // SkiaSharp
    {"sk_image_make_subset", sk_image_make_subset}, // SkiaSharp
    {"sk_image_make_subset_raster", sk_image_make_subset_raster}, // SkiaSharp
    {"sk_image_make_texture_image", sk_image_make_texture_image}, // SkiaSharp
    {"sk_image_make_with_filter", sk_image_make_with_filter}, // SkiaSharp
    {"sk_image_make_with_filter_raster", sk_image_make_with_filter_raster}, // SkiaSharp
    {"sk_image_new_from_adopted_texture", sk_image_new_from_adopted_texture}, // SkiaSharp
    {"sk_image_new_from_bitmap", sk_image_new_from_bitmap}, // SkiaSharp
    {"sk_image_new_from_encoded", sk_image_new_from_encoded}, // SkiaSharp
    {"sk_image_new_from_picture", sk_image_new_from_picture}, // SkiaSharp
    {"sk_image_new_from_texture", sk_image_new_from_texture}, // SkiaSharp
    {"sk_image_new_raster", sk_image_new_raster}, // SkiaSharp
    {"sk_image_new_raster_copy", sk_image_new_raster_copy}, // SkiaSharp
    {"sk_image_new_raster_copy_with_pixmap", sk_image_new_raster_copy_with_pixmap}, // SkiaSharp
    {"sk_image_new_raster_data", sk_image_new_raster_data}, // SkiaSharp
    {"sk_image_peek_pixels", sk_image_peek_pixels}, // SkiaSharp
    {"sk_image_read_pixels", sk_image_read_pixels}, // SkiaSharp
    {"sk_image_read_pixels_into_pixmap", sk_image_read_pixels_into_pixmap}, // SkiaSharp
    {"sk_image_ref", sk_image_ref}, // SkiaSharp
    {"sk_image_ref_encoded", sk_image_ref_encoded}, // SkiaSharp
    {"sk_image_scale_pixels", sk_image_scale_pixels}, // SkiaSharp
    {"sk_image_unref", sk_image_unref}, // SkiaSharp
    {"sk_imagefilter_new_arithmetic", sk_imagefilter_new_arithmetic}, // SkiaSharp
    {"sk_imagefilter_new_blend", sk_imagefilter_new_blend}, // SkiaSharp
    {"sk_imagefilter_new_blender", sk_imagefilter_new_blender}, // SkiaSharp
    {"sk_imagefilter_new_blur", sk_imagefilter_new_blur}, // SkiaSharp
    {"sk_imagefilter_new_color_filter", sk_imagefilter_new_color_filter}, // SkiaSharp
    {"sk_imagefilter_new_compose", sk_imagefilter_new_compose}, // SkiaSharp
    {"sk_imagefilter_new_dilate", sk_imagefilter_new_dilate}, // SkiaSharp
    {"sk_imagefilter_new_displacement_map_effect", sk_imagefilter_new_displacement_map_effect}, // SkiaSharp
    {"sk_imagefilter_new_distant_lit_diffuse", sk_imagefilter_new_distant_lit_diffuse}, // SkiaSharp
    {"sk_imagefilter_new_distant_lit_specular", sk_imagefilter_new_distant_lit_specular}, // SkiaSharp
    {"sk_imagefilter_new_drop_shadow", sk_imagefilter_new_drop_shadow}, // SkiaSharp
    {"sk_imagefilter_new_drop_shadow_only", sk_imagefilter_new_drop_shadow_only}, // SkiaSharp
    {"sk_imagefilter_new_erode", sk_imagefilter_new_erode}, // SkiaSharp
    {"sk_imagefilter_new_image", sk_imagefilter_new_image}, // SkiaSharp
    {"sk_imagefilter_new_image_simple", sk_imagefilter_new_image_simple}, // SkiaSharp
    {"sk_imagefilter_new_magnifier", sk_imagefilter_new_magnifier}, // SkiaSharp
    {"sk_imagefilter_new_matrix_convolution", sk_imagefilter_new_matrix_convolution}, // SkiaSharp
    {"sk_imagefilter_new_matrix_transform", sk_imagefilter_new_matrix_transform}, // SkiaSharp
    {"sk_imagefilter_new_merge", sk_imagefilter_new_merge}, // SkiaSharp
    {"sk_imagefilter_new_merge_simple", sk_imagefilter_new_merge_simple}, // SkiaSharp
    {"sk_imagefilter_new_offset", sk_imagefilter_new_offset}, // SkiaSharp
    {"sk_imagefilter_new_picture", sk_imagefilter_new_picture}, // SkiaSharp
    {"sk_imagefilter_new_picture_with_rect", sk_imagefilter_new_picture_with_rect}, // SkiaSharp
    {"sk_imagefilter_new_point_lit_diffuse", sk_imagefilter_new_point_lit_diffuse}, // SkiaSharp
    {"sk_imagefilter_new_point_lit_specular", sk_imagefilter_new_point_lit_specular}, // SkiaSharp
    {"sk_imagefilter_new_shader", sk_imagefilter_new_shader}, // SkiaSharp
    {"sk_imagefilter_new_spot_lit_diffuse", sk_imagefilter_new_spot_lit_diffuse}, // SkiaSharp
    {"sk_imagefilter_new_spot_lit_specular", sk_imagefilter_new_spot_lit_specular}, // SkiaSharp
    {"sk_imagefilter_new_tile", sk_imagefilter_new_tile}, // SkiaSharp
    {"sk_imagefilter_unref", sk_imagefilter_unref}, // SkiaSharp
    {"sk_jpegencoder_encode", sk_jpegencoder_encode}, // SkiaSharp
    {"sk_linker_keep_alive", sk_linker_keep_alive}, // SkiaSharp
    {"sk_manageddrawable_new", sk_manageddrawable_new}, // SkiaSharp
    {"sk_manageddrawable_set_procs", sk_manageddrawable_set_procs}, // SkiaSharp
    {"sk_manageddrawable_unref", sk_manageddrawable_unref}, // SkiaSharp
    {"sk_managedstream_destroy", sk_managedstream_destroy}, // SkiaSharp
    {"sk_managedstream_new", sk_managedstream_new}, // SkiaSharp
    {"sk_managedstream_set_procs", sk_managedstream_set_procs}, // SkiaSharp
    {"sk_managedtracememorydump_delete", sk_managedtracememorydump_delete}, // SkiaSharp
    {"sk_managedtracememorydump_new", sk_managedtracememorydump_new}, // SkiaSharp
    {"sk_managedtracememorydump_set_procs", sk_managedtracememorydump_set_procs}, // SkiaSharp
    {"sk_managedwstream_destroy", sk_managedwstream_destroy}, // SkiaSharp
    {"sk_managedwstream_new", sk_managedwstream_new}, // SkiaSharp
    {"sk_managedwstream_set_procs", sk_managedwstream_set_procs}, // SkiaSharp
    {"sk_maskfilter_new_blur", sk_maskfilter_new_blur}, // SkiaSharp
    {"sk_maskfilter_new_blur_with_flags", sk_maskfilter_new_blur_with_flags}, // SkiaSharp
    {"sk_maskfilter_new_clip", sk_maskfilter_new_clip}, // SkiaSharp
    {"sk_maskfilter_new_gamma", sk_maskfilter_new_gamma}, // SkiaSharp
    {"sk_maskfilter_new_shader", sk_maskfilter_new_shader}, // SkiaSharp
    {"sk_maskfilter_new_table", sk_maskfilter_new_table}, // SkiaSharp
    {"sk_maskfilter_ref", sk_maskfilter_ref}, // SkiaSharp
    {"sk_maskfilter_unref", sk_maskfilter_unref}, // SkiaSharp
    {"sk_matrix_concat", sk_matrix_concat}, // SkiaSharp
    {"sk_matrix_map_points", sk_matrix_map_points}, // SkiaSharp
    {"sk_matrix_map_radius", sk_matrix_map_radius}, // SkiaSharp
    {"sk_matrix_map_rect", sk_matrix_map_rect}, // SkiaSharp
    {"sk_matrix_map_vector", sk_matrix_map_vector}, // SkiaSharp
    {"sk_matrix_map_vectors", sk_matrix_map_vectors}, // SkiaSharp
    {"sk_matrix_map_xy", sk_matrix_map_xy}, // SkiaSharp
    {"sk_matrix_post_concat", sk_matrix_post_concat}, // SkiaSharp
    {"sk_matrix_pre_concat", sk_matrix_pre_concat}, // SkiaSharp
    {"sk_matrix_try_invert", sk_matrix_try_invert}, // SkiaSharp
    {"sk_memorystream_destroy", sk_memorystream_destroy}, // SkiaSharp
    {"sk_memorystream_new", sk_memorystream_new}, // SkiaSharp
    {"sk_memorystream_new_with_data", sk_memorystream_new_with_data}, // SkiaSharp
    {"sk_memorystream_new_with_length", sk_memorystream_new_with_length}, // SkiaSharp
    {"sk_memorystream_new_with_skdata", sk_memorystream_new_with_skdata}, // SkiaSharp
    {"sk_memorystream_set_memory", sk_memorystream_set_memory}, // SkiaSharp
    {"sk_nodraw_canvas_destroy", sk_nodraw_canvas_destroy}, // SkiaSharp
    {"sk_nodraw_canvas_new", sk_nodraw_canvas_new}, // SkiaSharp
    {"sk_nvrefcnt_get_ref_count", sk_nvrefcnt_get_ref_count}, // SkiaSharp
    {"sk_nvrefcnt_safe_ref", sk_nvrefcnt_safe_ref}, // SkiaSharp
    {"sk_nvrefcnt_safe_unref", sk_nvrefcnt_safe_unref}, // SkiaSharp
    {"sk_nvrefcnt_unique", sk_nvrefcnt_unique}, // SkiaSharp
    {"sk_nway_canvas_add_canvas", sk_nway_canvas_add_canvas}, // SkiaSharp
    {"sk_nway_canvas_destroy", sk_nway_canvas_destroy}, // SkiaSharp
    {"sk_nway_canvas_new", sk_nway_canvas_new}, // SkiaSharp
    {"sk_nway_canvas_remove_all", sk_nway_canvas_remove_all}, // SkiaSharp
    {"sk_nway_canvas_remove_canvas", sk_nway_canvas_remove_canvas}, // SkiaSharp
    {"sk_opbuilder_add", sk_opbuilder_add}, // SkiaSharp
    {"sk_opbuilder_destroy", sk_opbuilder_destroy}, // SkiaSharp
    {"sk_opbuilder_new", sk_opbuilder_new}, // SkiaSharp
    {"sk_opbuilder_resolve", sk_opbuilder_resolve}, // SkiaSharp
    {"sk_overdraw_canvas_destroy", sk_overdraw_canvas_destroy}, // SkiaSharp
    {"sk_overdraw_canvas_new", sk_overdraw_canvas_new}, // SkiaSharp
    {"sk_paint_clone", sk_paint_clone}, // SkiaSharp
    {"sk_paint_delete", sk_paint_delete}, // SkiaSharp
    {"sk_paint_get_blender", sk_paint_get_blender}, // SkiaSharp
    {"sk_paint_get_blendmode", sk_paint_get_blendmode}, // SkiaSharp
    {"sk_paint_get_color", sk_paint_get_color}, // SkiaSharp
    {"sk_paint_get_color4f", sk_paint_get_color4f}, // SkiaSharp
    {"sk_paint_get_colorfilter", sk_paint_get_colorfilter}, // SkiaSharp
    {"sk_paint_get_fill_path", sk_paint_get_fill_path}, // SkiaSharp
    {"sk_paint_get_imagefilter", sk_paint_get_imagefilter}, // SkiaSharp
    {"sk_paint_get_maskfilter", sk_paint_get_maskfilter}, // SkiaSharp
    {"sk_paint_get_path_effect", sk_paint_get_path_effect}, // SkiaSharp
    {"sk_paint_get_shader", sk_paint_get_shader}, // SkiaSharp
    {"sk_paint_get_stroke_cap", sk_paint_get_stroke_cap}, // SkiaSharp
    {"sk_paint_get_stroke_join", sk_paint_get_stroke_join}, // SkiaSharp
    {"sk_paint_get_stroke_miter", sk_paint_get_stroke_miter}, // SkiaSharp
    {"sk_paint_get_stroke_width", sk_paint_get_stroke_width}, // SkiaSharp
    {"sk_paint_get_style", sk_paint_get_style}, // SkiaSharp
    {"sk_paint_is_antialias", sk_paint_is_antialias}, // SkiaSharp
    {"sk_paint_is_dither", sk_paint_is_dither}, // SkiaSharp
    {"sk_paint_new", sk_paint_new}, // SkiaSharp
    {"sk_paint_reset", sk_paint_reset}, // SkiaSharp
    {"sk_paint_set_antialias", sk_paint_set_antialias}, // SkiaSharp
    {"sk_paint_set_blender", sk_paint_set_blender}, // SkiaSharp
    {"sk_paint_set_blendmode", sk_paint_set_blendmode}, // SkiaSharp
    {"sk_paint_set_color", sk_paint_set_color}, // SkiaSharp
    {"sk_paint_set_color4f", sk_paint_set_color4f}, // SkiaSharp
    {"sk_paint_set_colorfilter", sk_paint_set_colorfilter}, // SkiaSharp
    {"sk_paint_set_dither", sk_paint_set_dither}, // SkiaSharp
    {"sk_paint_set_imagefilter", sk_paint_set_imagefilter}, // SkiaSharp
    {"sk_paint_set_maskfilter", sk_paint_set_maskfilter}, // SkiaSharp
    {"sk_paint_set_path_effect", sk_paint_set_path_effect}, // SkiaSharp
    {"sk_paint_set_shader", sk_paint_set_shader}, // SkiaSharp
    {"sk_paint_set_stroke_cap", sk_paint_set_stroke_cap}, // SkiaSharp
    {"sk_paint_set_stroke_join", sk_paint_set_stroke_join}, // SkiaSharp
    {"sk_paint_set_stroke_miter", sk_paint_set_stroke_miter}, // SkiaSharp
    {"sk_paint_set_stroke_width", sk_paint_set_stroke_width}, // SkiaSharp
    {"sk_paint_set_style", sk_paint_set_style}, // SkiaSharp
    {"sk_path_add_arc", sk_path_add_arc}, // SkiaSharp
    {"sk_path_add_circle", sk_path_add_circle}, // SkiaSharp
    {"sk_path_add_oval", sk_path_add_oval}, // SkiaSharp
    {"sk_path_add_path", sk_path_add_path}, // SkiaSharp
    {"sk_path_add_path_matrix", sk_path_add_path_matrix}, // SkiaSharp
    {"sk_path_add_path_offset", sk_path_add_path_offset}, // SkiaSharp
    {"sk_path_add_path_reverse", sk_path_add_path_reverse}, // SkiaSharp
    {"sk_path_add_poly", sk_path_add_poly}, // SkiaSharp
    {"sk_path_add_rect", sk_path_add_rect}, // SkiaSharp
    {"sk_path_add_rect_start", sk_path_add_rect_start}, // SkiaSharp
    {"sk_path_add_rounded_rect", sk_path_add_rounded_rect}, // SkiaSharp
    {"sk_path_add_rrect", sk_path_add_rrect}, // SkiaSharp
    {"sk_path_add_rrect_start", sk_path_add_rrect_start}, // SkiaSharp
    {"sk_path_arc_to", sk_path_arc_to}, // SkiaSharp
    {"sk_path_arc_to_with_oval", sk_path_arc_to_with_oval}, // SkiaSharp
    {"sk_path_arc_to_with_points", sk_path_arc_to_with_points}, // SkiaSharp
    {"sk_path_clone", sk_path_clone}, // SkiaSharp
    {"sk_path_close", sk_path_close}, // SkiaSharp
    {"sk_path_compute_tight_bounds", sk_path_compute_tight_bounds}, // SkiaSharp
    {"sk_path_conic_to", sk_path_conic_to}, // SkiaSharp
    {"sk_path_contains", sk_path_contains}, // SkiaSharp
    {"sk_path_convert_conic_to_quads", sk_path_convert_conic_to_quads}, // SkiaSharp
    {"sk_path_count_points", sk_path_count_points}, // SkiaSharp
    {"sk_path_count_verbs", sk_path_count_verbs}, // SkiaSharp
    {"sk_path_create_iter", sk_path_create_iter}, // SkiaSharp
    {"sk_path_create_rawiter", sk_path_create_rawiter}, // SkiaSharp
    {"sk_path_cubic_to", sk_path_cubic_to}, // SkiaSharp
    {"sk_path_delete", sk_path_delete}, // SkiaSharp
    {"sk_path_effect_create_1d_path", sk_path_effect_create_1d_path}, // SkiaSharp
    {"sk_path_effect_create_2d_line", sk_path_effect_create_2d_line}, // SkiaSharp
    {"sk_path_effect_create_2d_path", sk_path_effect_create_2d_path}, // SkiaSharp
    {"sk_path_effect_create_compose", sk_path_effect_create_compose}, // SkiaSharp
    {"sk_path_effect_create_corner", sk_path_effect_create_corner}, // SkiaSharp
    {"sk_path_effect_create_dash", sk_path_effect_create_dash}, // SkiaSharp
    {"sk_path_effect_create_discrete", sk_path_effect_create_discrete}, // SkiaSharp
    {"sk_path_effect_create_sum", sk_path_effect_create_sum}, // SkiaSharp
    {"sk_path_effect_create_trim", sk_path_effect_create_trim}, // SkiaSharp
    {"sk_path_effect_unref", sk_path_effect_unref}, // SkiaSharp
    {"sk_path_get_bounds", sk_path_get_bounds}, // SkiaSharp
    {"sk_path_get_filltype", sk_path_get_filltype}, // SkiaSharp
    {"sk_path_get_last_point", sk_path_get_last_point}, // SkiaSharp
    {"sk_path_get_point", sk_path_get_point}, // SkiaSharp
    {"sk_path_get_points", sk_path_get_points}, // SkiaSharp
    {"sk_path_get_segment_masks", sk_path_get_segment_masks}, // SkiaSharp
    {"sk_path_is_convex", sk_path_is_convex}, // SkiaSharp
    {"sk_path_is_line", sk_path_is_line}, // SkiaSharp
    {"sk_path_is_oval", sk_path_is_oval}, // SkiaSharp
    {"sk_path_is_rect", sk_path_is_rect}, // SkiaSharp
    {"sk_path_is_rrect", sk_path_is_rrect}, // SkiaSharp
    {"sk_path_iter_conic_weight", sk_path_iter_conic_weight}, // SkiaSharp
    {"sk_path_iter_destroy", sk_path_iter_destroy}, // SkiaSharp
    {"sk_path_iter_is_close_line", sk_path_iter_is_close_line}, // SkiaSharp
    {"sk_path_iter_is_closed_contour", sk_path_iter_is_closed_contour}, // SkiaSharp
    {"sk_path_iter_next", sk_path_iter_next}, // SkiaSharp
    {"sk_path_line_to", sk_path_line_to}, // SkiaSharp
    {"sk_path_move_to", sk_path_move_to}, // SkiaSharp
    {"sk_path_new", sk_path_new}, // SkiaSharp
    {"sk_path_parse_svg_string", sk_path_parse_svg_string}, // SkiaSharp
    {"sk_path_quad_to", sk_path_quad_to}, // SkiaSharp
    {"sk_path_rarc_to", sk_path_rarc_to}, // SkiaSharp
    {"sk_path_rawiter_conic_weight", sk_path_rawiter_conic_weight}, // SkiaSharp
    {"sk_path_rawiter_destroy", sk_path_rawiter_destroy}, // SkiaSharp
    {"sk_path_rawiter_next", sk_path_rawiter_next}, // SkiaSharp
    {"sk_path_rawiter_peek", sk_path_rawiter_peek}, // SkiaSharp
    {"sk_path_rconic_to", sk_path_rconic_to}, // SkiaSharp
    {"sk_path_rcubic_to", sk_path_rcubic_to}, // SkiaSharp
    {"sk_path_reset", sk_path_reset}, // SkiaSharp
    {"sk_path_rewind", sk_path_rewind}, // SkiaSharp
    {"sk_path_rline_to", sk_path_rline_to}, // SkiaSharp
    {"sk_path_rmove_to", sk_path_rmove_to}, // SkiaSharp
    {"sk_path_rquad_to", sk_path_rquad_to}, // SkiaSharp
    {"sk_path_set_filltype", sk_path_set_filltype}, // SkiaSharp
    {"sk_path_to_svg_string", sk_path_to_svg_string}, // SkiaSharp
    {"sk_path_transform", sk_path_transform}, // SkiaSharp
    {"sk_path_transform_to_dest", sk_path_transform_to_dest}, // SkiaSharp
    {"sk_pathmeasure_destroy", sk_pathmeasure_destroy}, // SkiaSharp
    {"sk_pathmeasure_get_length", sk_pathmeasure_get_length}, // SkiaSharp
    {"sk_pathmeasure_get_matrix", sk_pathmeasure_get_matrix}, // SkiaSharp
    {"sk_pathmeasure_get_pos_tan", sk_pathmeasure_get_pos_tan}, // SkiaSharp
    {"sk_pathmeasure_get_segment", sk_pathmeasure_get_segment}, // SkiaSharp
    {"sk_pathmeasure_is_closed", sk_pathmeasure_is_closed}, // SkiaSharp
    {"sk_pathmeasure_new", sk_pathmeasure_new}, // SkiaSharp
    {"sk_pathmeasure_new_with_path", sk_pathmeasure_new_with_path}, // SkiaSharp
    {"sk_pathmeasure_next_contour", sk_pathmeasure_next_contour}, // SkiaSharp
    {"sk_pathmeasure_set_path", sk_pathmeasure_set_path}, // SkiaSharp
    {"sk_pathop_as_winding", sk_pathop_as_winding}, // SkiaSharp
    {"sk_pathop_op", sk_pathop_op}, // SkiaSharp
    {"sk_pathop_simplify", sk_pathop_simplify}, // SkiaSharp
    {"sk_pathop_tight_bounds", sk_pathop_tight_bounds}, // SkiaSharp
    {"sk_picture_approximate_bytes_used", sk_picture_approximate_bytes_used}, // SkiaSharp
    {"sk_picture_approximate_op_count", sk_picture_approximate_op_count}, // SkiaSharp
    {"sk_picture_deserialize_from_data", sk_picture_deserialize_from_data}, // SkiaSharp
    {"sk_picture_deserialize_from_memory", sk_picture_deserialize_from_memory}, // SkiaSharp
    {"sk_picture_deserialize_from_stream", sk_picture_deserialize_from_stream}, // SkiaSharp
    {"sk_picture_get_cull_rect", sk_picture_get_cull_rect}, // SkiaSharp
    {"sk_picture_get_recording_canvas", sk_picture_get_recording_canvas}, // SkiaSharp
    {"sk_picture_get_unique_id", sk_picture_get_unique_id}, // SkiaSharp
    {"sk_picture_make_shader", sk_picture_make_shader}, // SkiaSharp
    {"sk_picture_playback", sk_picture_playback}, // SkiaSharp
    {"sk_picture_recorder_begin_recording", sk_picture_recorder_begin_recording}, // SkiaSharp
    {"sk_picture_recorder_begin_recording_with_bbh_factory", sk_picture_recorder_begin_recording_with_bbh_factory}, // SkiaSharp
    {"sk_picture_recorder_delete", sk_picture_recorder_delete}, // SkiaSharp
    {"sk_picture_recorder_end_recording", sk_picture_recorder_end_recording}, // SkiaSharp, Uno.UI.Composition
    {"sk_picture_recorder_end_recording_as_drawable", sk_picture_recorder_end_recording_as_drawable}, // SkiaSharp
    {"sk_picture_recorder_new", sk_picture_recorder_new}, // SkiaSharp
    {"sk_picture_ref", sk_picture_ref}, // SkiaSharp
    {"sk_picture_serialize_to_data", sk_picture_serialize_to_data}, // SkiaSharp
    {"sk_picture_serialize_to_stream", sk_picture_serialize_to_stream}, // SkiaSharp
    {"sk_picture_unref", sk_picture_unref}, // SkiaSharp
    {"sk_pixmap_compute_is_opaque", sk_pixmap_compute_is_opaque}, // SkiaSharp
    {"sk_pixmap_destructor", sk_pixmap_destructor}, // SkiaSharp
    {"sk_pixmap_erase_color", sk_pixmap_erase_color}, // SkiaSharp
    {"sk_pixmap_erase_color4f", sk_pixmap_erase_color4f}, // SkiaSharp
    {"sk_pixmap_extract_subset", sk_pixmap_extract_subset}, // SkiaSharp
    {"sk_pixmap_get_colorspace", sk_pixmap_get_colorspace}, // SkiaSharp
    {"sk_pixmap_get_info", sk_pixmap_get_info}, // SkiaSharp
    {"sk_pixmap_get_pixel_alphaf", sk_pixmap_get_pixel_alphaf}, // SkiaSharp
    {"sk_pixmap_get_pixel_color", sk_pixmap_get_pixel_color}, // SkiaSharp
    {"sk_pixmap_get_pixel_color4f", sk_pixmap_get_pixel_color4f}, // SkiaSharp
    {"sk_pixmap_get_row_bytes", sk_pixmap_get_row_bytes}, // SkiaSharp
    {"sk_pixmap_get_writable_addr", sk_pixmap_get_writable_addr}, // SkiaSharp
    {"sk_pixmap_get_writeable_addr_with_xy", sk_pixmap_get_writeable_addr_with_xy}, // SkiaSharp
    {"sk_pixmap_new", sk_pixmap_new}, // SkiaSharp
    {"sk_pixmap_new_with_params", sk_pixmap_new_with_params}, // SkiaSharp
    {"sk_pixmap_read_pixels", sk_pixmap_read_pixels}, // SkiaSharp
    {"sk_pixmap_reset", sk_pixmap_reset}, // SkiaSharp
    {"sk_pixmap_reset_with_params", sk_pixmap_reset_with_params}, // SkiaSharp
    {"sk_pixmap_scale_pixels", sk_pixmap_scale_pixels}, // SkiaSharp
    {"sk_pixmap_set_colorspace", sk_pixmap_set_colorspace}, // SkiaSharp
    {"sk_pngencoder_encode", sk_pngencoder_encode}, // SkiaSharp
    {"sk_refcnt_get_ref_count", sk_refcnt_get_ref_count}, // SkiaSharp
    {"sk_refcnt_safe_ref", sk_refcnt_safe_ref}, // SkiaSharp
    {"sk_refcnt_safe_unref", sk_refcnt_safe_unref}, // SkiaSharp, Uno.UI.Composition
    {"sk_refcnt_unique", sk_refcnt_unique}, // SkiaSharp
    {"sk_region_cliperator_delete", sk_region_cliperator_delete}, // SkiaSharp
    {"sk_region_cliperator_done", sk_region_cliperator_done}, // SkiaSharp
    {"sk_region_cliperator_new", sk_region_cliperator_new}, // SkiaSharp
    {"sk_region_cliperator_next", sk_region_cliperator_next}, // SkiaSharp
    {"sk_region_cliperator_rect", sk_region_cliperator_rect}, // SkiaSharp
    {"sk_region_contains", sk_region_contains}, // SkiaSharp
    {"sk_region_contains_point", sk_region_contains_point}, // SkiaSharp
    {"sk_region_contains_rect", sk_region_contains_rect}, // SkiaSharp
    {"sk_region_delete", sk_region_delete}, // SkiaSharp
    {"sk_region_get_boundary_path", sk_region_get_boundary_path}, // SkiaSharp
    {"sk_region_get_bounds", sk_region_get_bounds}, // SkiaSharp
    {"sk_region_intersects", sk_region_intersects}, // SkiaSharp
    {"sk_region_intersects_rect", sk_region_intersects_rect}, // SkiaSharp
    {"sk_region_is_complex", sk_region_is_complex}, // SkiaSharp
    {"sk_region_is_empty", sk_region_is_empty}, // SkiaSharp
    {"sk_region_is_rect", sk_region_is_rect}, // SkiaSharp
    {"sk_region_iterator_delete", sk_region_iterator_delete}, // SkiaSharp
    {"sk_region_iterator_done", sk_region_iterator_done}, // SkiaSharp
    {"sk_region_iterator_new", sk_region_iterator_new}, // SkiaSharp
    {"sk_region_iterator_next", sk_region_iterator_next}, // SkiaSharp
    {"sk_region_iterator_rect", sk_region_iterator_rect}, // SkiaSharp
    {"sk_region_iterator_rewind", sk_region_iterator_rewind}, // SkiaSharp
    {"sk_region_new", sk_region_new}, // SkiaSharp
    {"sk_region_op", sk_region_op}, // SkiaSharp
    {"sk_region_op_rect", sk_region_op_rect}, // SkiaSharp
    {"sk_region_quick_contains", sk_region_quick_contains}, // SkiaSharp
    {"sk_region_quick_reject", sk_region_quick_reject}, // SkiaSharp
    {"sk_region_quick_reject_rect", sk_region_quick_reject_rect}, // SkiaSharp
    {"sk_region_set_empty", sk_region_set_empty}, // SkiaSharp
    {"sk_region_set_path", sk_region_set_path}, // SkiaSharp
    {"sk_region_set_rect", sk_region_set_rect}, // SkiaSharp
    {"sk_region_set_rects", sk_region_set_rects}, // SkiaSharp
    {"sk_region_set_region", sk_region_set_region}, // SkiaSharp
    {"sk_region_spanerator_delete", sk_region_spanerator_delete}, // SkiaSharp
    {"sk_region_spanerator_new", sk_region_spanerator_new}, // SkiaSharp
    {"sk_region_spanerator_next", sk_region_spanerator_next}, // SkiaSharp
    {"sk_region_translate", sk_region_translate}, // SkiaSharp
    {"sk_rrect_contains", sk_rrect_contains}, // SkiaSharp
    {"sk_rrect_delete", sk_rrect_delete}, // SkiaSharp
    {"sk_rrect_get_height", sk_rrect_get_height}, // SkiaSharp
    {"sk_rrect_get_radii", sk_rrect_get_radii}, // SkiaSharp
    {"sk_rrect_get_rect", sk_rrect_get_rect}, // SkiaSharp
    {"sk_rrect_get_type", sk_rrect_get_type}, // SkiaSharp
    {"sk_rrect_get_width", sk_rrect_get_width}, // SkiaSharp
    {"sk_rrect_inset", sk_rrect_inset}, // SkiaSharp
    {"sk_rrect_is_valid", sk_rrect_is_valid}, // SkiaSharp
    {"sk_rrect_new", sk_rrect_new}, // SkiaSharp
    {"sk_rrect_new_copy", sk_rrect_new_copy}, // SkiaSharp
    {"sk_rrect_offset", sk_rrect_offset}, // SkiaSharp
    {"sk_rrect_outset", sk_rrect_outset}, // SkiaSharp
    {"sk_rrect_set_empty", sk_rrect_set_empty}, // SkiaSharp
    {"sk_rrect_set_nine_patch", sk_rrect_set_nine_patch}, // SkiaSharp
    {"sk_rrect_set_oval", sk_rrect_set_oval}, // SkiaSharp
    {"sk_rrect_set_rect", sk_rrect_set_rect}, // SkiaSharp
    {"sk_rrect_set_rect_radii", sk_rrect_set_rect_radii}, // SkiaSharp, Uno.UI.Composition
    {"sk_rrect_set_rect_xy", sk_rrect_set_rect_xy}, // SkiaSharp
    {"sk_rrect_transform", sk_rrect_transform}, // SkiaSharp
    {"sk_rtree_factory_delete", sk_rtree_factory_delete}, // SkiaSharp
    {"sk_rtree_factory_new", sk_rtree_factory_new}, // SkiaSharp
    {"sk_runtimeeffect_get_child_from_index", sk_runtimeeffect_get_child_from_index}, // SkiaSharp
    {"sk_runtimeeffect_get_child_from_name", sk_runtimeeffect_get_child_from_name}, // SkiaSharp
    {"sk_runtimeeffect_get_child_name", sk_runtimeeffect_get_child_name}, // SkiaSharp
    {"sk_runtimeeffect_get_children_size", sk_runtimeeffect_get_children_size}, // SkiaSharp
    {"sk_runtimeeffect_get_uniform_byte_size", sk_runtimeeffect_get_uniform_byte_size}, // SkiaSharp
    {"sk_runtimeeffect_get_uniform_from_index", sk_runtimeeffect_get_uniform_from_index}, // SkiaSharp
    {"sk_runtimeeffect_get_uniform_from_name", sk_runtimeeffect_get_uniform_from_name}, // SkiaSharp
    {"sk_runtimeeffect_get_uniform_name", sk_runtimeeffect_get_uniform_name}, // SkiaSharp
    {"sk_runtimeeffect_get_uniforms_size", sk_runtimeeffect_get_uniforms_size}, // SkiaSharp
    {"sk_runtimeeffect_make_blender", sk_runtimeeffect_make_blender}, // SkiaSharp
    {"sk_runtimeeffect_make_color_filter", sk_runtimeeffect_make_color_filter}, // SkiaSharp
    {"sk_runtimeeffect_make_for_blender", sk_runtimeeffect_make_for_blender}, // SkiaSharp
    {"sk_runtimeeffect_make_for_color_filter", sk_runtimeeffect_make_for_color_filter}, // SkiaSharp
    {"sk_runtimeeffect_make_for_shader", sk_runtimeeffect_make_for_shader}, // SkiaSharp
    {"sk_runtimeeffect_make_shader", sk_runtimeeffect_make_shader}, // SkiaSharp
    {"sk_runtimeeffect_unref", sk_runtimeeffect_unref}, // SkiaSharp
    {"sk_shader_new_blend", sk_shader_new_blend}, // SkiaSharp
    {"sk_shader_new_blender", sk_shader_new_blender}, // SkiaSharp
    {"sk_shader_new_color", sk_shader_new_color}, // SkiaSharp
    {"sk_shader_new_color4f", sk_shader_new_color4f}, // SkiaSharp
    {"sk_shader_new_empty", sk_shader_new_empty}, // SkiaSharp
    {"sk_shader_new_linear_gradient", sk_shader_new_linear_gradient}, // SkiaSharp
    {"sk_shader_new_linear_gradient_color4f", sk_shader_new_linear_gradient_color4f}, // SkiaSharp
    {"sk_shader_new_perlin_noise_fractal_noise", sk_shader_new_perlin_noise_fractal_noise}, // SkiaSharp
    {"sk_shader_new_perlin_noise_turbulence", sk_shader_new_perlin_noise_turbulence}, // SkiaSharp
    {"sk_shader_new_radial_gradient", sk_shader_new_radial_gradient}, // SkiaSharp
    {"sk_shader_new_radial_gradient_color4f", sk_shader_new_radial_gradient_color4f}, // SkiaSharp
    {"sk_shader_new_sweep_gradient", sk_shader_new_sweep_gradient}, // SkiaSharp
    {"sk_shader_new_sweep_gradient_color4f", sk_shader_new_sweep_gradient_color4f}, // SkiaSharp
    {"sk_shader_new_two_point_conical_gradient", sk_shader_new_two_point_conical_gradient}, // SkiaSharp
    {"sk_shader_new_two_point_conical_gradient_color4f", sk_shader_new_two_point_conical_gradient_color4f}, // SkiaSharp
    {"sk_shader_ref", sk_shader_ref}, // SkiaSharp
    {"sk_shader_unref", sk_shader_unref}, // SkiaSharp
    {"sk_shader_with_color_filter", sk_shader_with_color_filter}, // SkiaSharp
    {"sk_shader_with_local_matrix", sk_shader_with_local_matrix}, // SkiaSharp
    {"sk_stream_asset_destroy", sk_stream_asset_destroy}, // SkiaSharp
    {"sk_stream_destroy", sk_stream_destroy}, // SkiaSharp
    {"sk_stream_duplicate", sk_stream_duplicate}, // SkiaSharp
    {"sk_stream_fork", sk_stream_fork}, // SkiaSharp
    {"sk_stream_get_length", sk_stream_get_length}, // SkiaSharp
    {"sk_stream_get_memory_base", sk_stream_get_memory_base}, // SkiaSharp
    {"sk_stream_get_position", sk_stream_get_position}, // SkiaSharp
    {"sk_stream_has_length", sk_stream_has_length}, // SkiaSharp
    {"sk_stream_has_position", sk_stream_has_position}, // SkiaSharp
    {"sk_stream_is_at_end", sk_stream_is_at_end}, // SkiaSharp
    {"sk_stream_move", sk_stream_move}, // SkiaSharp
    {"sk_stream_peek", sk_stream_peek}, // SkiaSharp
    {"sk_stream_read", sk_stream_read}, // SkiaSharp
    {"sk_stream_read_bool", sk_stream_read_bool}, // SkiaSharp
    {"sk_stream_read_s16", sk_stream_read_s16}, // SkiaSharp
    {"sk_stream_read_s32", sk_stream_read_s32}, // SkiaSharp
    {"sk_stream_read_s8", sk_stream_read_s8}, // SkiaSharp
    {"sk_stream_read_u16", sk_stream_read_u16}, // SkiaSharp
    {"sk_stream_read_u32", sk_stream_read_u32}, // SkiaSharp
    {"sk_stream_read_u8", sk_stream_read_u8}, // SkiaSharp
    {"sk_stream_rewind", sk_stream_rewind}, // SkiaSharp
    {"sk_stream_seek", sk_stream_seek}, // SkiaSharp
    {"sk_stream_skip", sk_stream_skip}, // SkiaSharp
    {"sk_string_destructor", sk_string_destructor}, // SkiaSharp
    {"sk_string_get_c_str", sk_string_get_c_str}, // SkiaSharp
    {"sk_string_get_size", sk_string_get_size}, // SkiaSharp
    {"sk_string_new_empty", sk_string_new_empty}, // SkiaSharp
    {"sk_string_new_with_copy", sk_string_new_with_copy}, // SkiaSharp
    {"sk_surface_draw", sk_surface_draw}, // SkiaSharp
    {"sk_surface_get_canvas", sk_surface_get_canvas}, // SkiaSharp
    {"sk_surface_get_props", sk_surface_get_props}, // SkiaSharp
    {"sk_surface_get_recording_context", sk_surface_get_recording_context}, // SkiaSharp
    {"sk_surface_new_backend_render_target", sk_surface_new_backend_render_target}, // SkiaSharp
    {"sk_surface_new_backend_texture", sk_surface_new_backend_texture}, // SkiaSharp
    {"sk_surface_new_image_snapshot", sk_surface_new_image_snapshot}, // SkiaSharp
    {"sk_surface_new_image_snapshot_with_crop", sk_surface_new_image_snapshot_with_crop}, // SkiaSharp
    {"sk_surface_new_metal_layer", sk_surface_new_metal_layer}, // SkiaSharp
    {"sk_surface_new_metal_view", sk_surface_new_metal_view}, // SkiaSharp
    {"sk_surface_new_null", sk_surface_new_null}, // SkiaSharp
    {"sk_surface_new_raster", sk_surface_new_raster}, // SkiaSharp
    {"sk_surface_new_raster_direct", sk_surface_new_raster_direct}, // SkiaSharp
    {"sk_surface_new_render_target", sk_surface_new_render_target}, // SkiaSharp
    {"sk_surface_peek_pixels", sk_surface_peek_pixels}, // SkiaSharp
    {"sk_surface_read_pixels", sk_surface_read_pixels}, // SkiaSharp
    {"sk_surface_unref", sk_surface_unref}, // SkiaSharp
    {"sk_surfaceprops_delete", sk_surfaceprops_delete}, // SkiaSharp
    {"sk_surfaceprops_get_flags", sk_surfaceprops_get_flags}, // SkiaSharp
    {"sk_surfaceprops_get_pixel_geometry", sk_surfaceprops_get_pixel_geometry}, // SkiaSharp
    {"sk_surfaceprops_new", sk_surfaceprops_new}, // SkiaSharp
    {"sk_svgcanvas_create_with_stream", sk_svgcanvas_create_with_stream}, // SkiaSharp
    {"sk_swizzle_swap_rb", sk_swizzle_swap_rb}, // SkiaSharp
    {"sk_text_utils_get_path", sk_text_utils_get_path}, // SkiaSharp
    {"sk_text_utils_get_pos_path", sk_text_utils_get_pos_path}, // SkiaSharp
    {"sk_textblob_builder_alloc_run", sk_textblob_builder_alloc_run}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_pos", sk_textblob_builder_alloc_run_pos}, // SkiaSharp, Uno.UI.Composition
    {"sk_textblob_builder_alloc_run_pos_h", sk_textblob_builder_alloc_run_pos_h}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_rsxform", sk_textblob_builder_alloc_run_rsxform}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_text", sk_textblob_builder_alloc_run_text}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_text_pos", sk_textblob_builder_alloc_run_text_pos}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_text_pos_h", sk_textblob_builder_alloc_run_text_pos_h}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_text_rsxform", sk_textblob_builder_alloc_run_text_rsxform}, // SkiaSharp
    {"sk_textblob_builder_delete", sk_textblob_builder_delete}, // SkiaSharp
    {"sk_textblob_builder_make", sk_textblob_builder_make}, // SkiaSharp, Uno.UI.Composition
    {"sk_textblob_builder_new", sk_textblob_builder_new}, // SkiaSharp
    {"sk_textblob_get_bounds", sk_textblob_get_bounds}, // SkiaSharp
    {"sk_textblob_get_intercepts", sk_textblob_get_intercepts}, // SkiaSharp
    {"sk_textblob_get_unique_id", sk_textblob_get_unique_id}, // SkiaSharp
    {"sk_textblob_ref", sk_textblob_ref}, // SkiaSharp
    {"sk_textblob_unref", sk_textblob_unref}, // SkiaSharp, Uno.UI.Composition
    {"sk_typeface_copy_table_data", sk_typeface_copy_table_data}, // SkiaSharp
    {"sk_typeface_count_glyphs", sk_typeface_count_glyphs}, // SkiaSharp
    {"sk_typeface_count_tables", sk_typeface_count_tables}, // SkiaSharp
    {"sk_typeface_create_default", sk_typeface_create_default}, // SkiaSharp
    {"sk_typeface_create_from_data", sk_typeface_create_from_data}, // SkiaSharp
    {"sk_typeface_create_from_file", sk_typeface_create_from_file}, // SkiaSharp
    {"sk_typeface_create_from_name", sk_typeface_create_from_name}, // SkiaSharp
    {"sk_typeface_create_from_stream", sk_typeface_create_from_stream}, // SkiaSharp
    {"sk_typeface_get_family_name", sk_typeface_get_family_name}, // SkiaSharp
    {"sk_typeface_get_font_slant", sk_typeface_get_font_slant}, // SkiaSharp
    {"sk_typeface_get_font_weight", sk_typeface_get_font_weight}, // SkiaSharp
    {"sk_typeface_get_font_width", sk_typeface_get_font_width}, // SkiaSharp
    {"sk_typeface_get_fontstyle", sk_typeface_get_fontstyle}, // SkiaSharp
    {"sk_typeface_get_kerning_pair_adjustments", sk_typeface_get_kerning_pair_adjustments}, // SkiaSharp
    {"sk_typeface_get_post_script_name", sk_typeface_get_post_script_name}, // SkiaSharp
    {"sk_typeface_get_table_data", sk_typeface_get_table_data}, // SkiaSharp
    {"sk_typeface_get_table_size", sk_typeface_get_table_size}, // SkiaSharp
    {"sk_typeface_get_table_tags", sk_typeface_get_table_tags}, // SkiaSharp
    {"sk_typeface_get_units_per_em", sk_typeface_get_units_per_em}, // SkiaSharp
    {"sk_typeface_is_fixed_pitch", sk_typeface_is_fixed_pitch}, // SkiaSharp
    {"sk_typeface_open_stream", sk_typeface_open_stream}, // SkiaSharp
    {"sk_typeface_ref_default", sk_typeface_ref_default}, // SkiaSharp
    {"sk_typeface_unichar_to_glyph", sk_typeface_unichar_to_glyph}, // SkiaSharp
    {"sk_typeface_unichars_to_glyphs", sk_typeface_unichars_to_glyphs}, // SkiaSharp
    {"sk_typeface_unref", sk_typeface_unref}, // SkiaSharp
    {"sk_version_get_increment", sk_version_get_increment}, // SkiaSharp
    {"sk_version_get_milestone", sk_version_get_milestone}, // SkiaSharp
    {"sk_version_get_string", sk_version_get_string}, // SkiaSharp
    {"sk_vertices_make_copy", sk_vertices_make_copy}, // SkiaSharp
    {"sk_vertices_ref", sk_vertices_ref}, // SkiaSharp
    {"sk_vertices_unref", sk_vertices_unref}, // SkiaSharp
    {"sk_webpencoder_encode", sk_webpencoder_encode}, // SkiaSharp
    {"sk_wstream_bytes_written", sk_wstream_bytes_written}, // SkiaSharp
    {"sk_wstream_flush", sk_wstream_flush}, // SkiaSharp
    {"sk_wstream_get_size_of_packed_uint", sk_wstream_get_size_of_packed_uint}, // SkiaSharp
    {"sk_wstream_newline", sk_wstream_newline}, // SkiaSharp
    {"sk_wstream_write", sk_wstream_write}, // SkiaSharp
    {"sk_wstream_write_16", sk_wstream_write_16}, // SkiaSharp
    {"sk_wstream_write_32", sk_wstream_write_32}, // SkiaSharp
    {"sk_wstream_write_8", sk_wstream_write_8}, // SkiaSharp
    {"sk_wstream_write_bigdec_as_text", sk_wstream_write_bigdec_as_text}, // SkiaSharp
    {"sk_wstream_write_bool", sk_wstream_write_bool}, // SkiaSharp
    {"sk_wstream_write_dec_as_text", sk_wstream_write_dec_as_text}, // SkiaSharp
    {"sk_wstream_write_hex_as_text", sk_wstream_write_hex_as_text}, // SkiaSharp
    {"sk_wstream_write_packed_uint", sk_wstream_write_packed_uint}, // SkiaSharp
    {"sk_wstream_write_scalar", sk_wstream_write_scalar}, // SkiaSharp
    {"sk_wstream_write_scalar_as_text", sk_wstream_write_scalar_as_text}, // SkiaSharp
    {"sk_wstream_write_stream", sk_wstream_write_stream}, // SkiaSharp
    {"sk_wstream_write_text", sk_wstream_write_text}, // SkiaSharp
    {"skottie_animation_builder_delete", skottie_animation_builder_delete}, // SkiaSharp.Skottie
    {"skottie_animation_builder_get_stats", skottie_animation_builder_get_stats}, // SkiaSharp.Skottie
    {"skottie_animation_builder_make_from_data", skottie_animation_builder_make_from_data}, // SkiaSharp.Skottie
    {"skottie_animation_builder_make_from_file", skottie_animation_builder_make_from_file}, // SkiaSharp.Skottie
    {"skottie_animation_builder_make_from_stream", skottie_animation_builder_make_from_stream}, // SkiaSharp.Skottie
    {"skottie_animation_builder_make_from_string", skottie_animation_builder_make_from_string}, // SkiaSharp.Skottie
    {"skottie_animation_builder_new", skottie_animation_builder_new}, // SkiaSharp.Skottie
    {"skottie_animation_builder_set_font_manager", skottie_animation_builder_set_font_manager}, // SkiaSharp.Skottie
    {"skottie_animation_builder_set_resource_provider", skottie_animation_builder_set_resource_provider}, // SkiaSharp.Skottie
    {"skottie_animation_delete", skottie_animation_delete}, // SkiaSharp.Skottie
    {"skottie_animation_get_duration", skottie_animation_get_duration}, // SkiaSharp.Skottie
    {"skottie_animation_get_fps", skottie_animation_get_fps}, // SkiaSharp.Skottie
    {"skottie_animation_get_in_point", skottie_animation_get_in_point}, // SkiaSharp.Skottie
    {"skottie_animation_get_out_point", skottie_animation_get_out_point}, // SkiaSharp.Skottie
    {"skottie_animation_get_size", skottie_animation_get_size}, // SkiaSharp.Skottie
    {"skottie_animation_get_version", skottie_animation_get_version}, // SkiaSharp.Skottie
    {"skottie_animation_make_from_data", skottie_animation_make_from_data}, // SkiaSharp.Skottie
    {"skottie_animation_make_from_file", skottie_animation_make_from_file}, // SkiaSharp.Skottie
    {"skottie_animation_make_from_stream", skottie_animation_make_from_stream}, // SkiaSharp.Skottie
    {"skottie_animation_make_from_string", skottie_animation_make_from_string}, // SkiaSharp.Skottie
    {"skottie_animation_ref", skottie_animation_ref}, // SkiaSharp.Skottie
    {"skottie_animation_render", skottie_animation_render}, // SkiaSharp.Skottie
    {"skottie_animation_render_with_flags", skottie_animation_render_with_flags}, // SkiaSharp.Skottie
    {"skottie_animation_seek", skottie_animation_seek}, // SkiaSharp.Skottie
    {"skottie_animation_seek_frame", skottie_animation_seek_frame}, // SkiaSharp.Skottie
    {"skottie_animation_seek_frame_time", skottie_animation_seek_frame_time}, // SkiaSharp.Skottie
    {"skottie_animation_unref", skottie_animation_unref}, // SkiaSharp.Skottie
    {"skresources_caching_resource_provider_proxy_make", skresources_caching_resource_provider_proxy_make}, // SkiaSharp.Resources
    {"skresources_data_uri_resource_provider_proxy_make", skresources_data_uri_resource_provider_proxy_make}, // SkiaSharp.Resources
    {"skresources_file_resource_provider_make", skresources_file_resource_provider_make}, // SkiaSharp.Resources
    {"skresources_resource_provider_delete", skresources_resource_provider_delete}, // SkiaSharp.Resources
    {"skresources_resource_provider_load", skresources_resource_provider_load}, // SkiaSharp.Resources
    {"skresources_resource_provider_load_audio_asset", skresources_resource_provider_load_audio_asset}, // SkiaSharp.Resources
    {"skresources_resource_provider_load_image_asset", skresources_resource_provider_load_image_asset}, // SkiaSharp.Resources
    {"skresources_resource_provider_load_typeface", skresources_resource_provider_load_typeface}, // SkiaSharp.Resources
    {"skresources_resource_provider_ref", skresources_resource_provider_ref}, // SkiaSharp.Resources
    {"skresources_resource_provider_unref", skresources_resource_provider_unref}, // SkiaSharp.Resources
    {"sksg_invalidation_controller_begin", sksg_invalidation_controller_begin}, // SkiaSharp.SceneGraph
    {"sksg_invalidation_controller_delete", sksg_invalidation_controller_delete}, // SkiaSharp.SceneGraph
    {"sksg_invalidation_controller_end", sksg_invalidation_controller_end}, // SkiaSharp.SceneGraph
    {"sksg_invalidation_controller_get_bounds", sksg_invalidation_controller_get_bounds}, // SkiaSharp.SceneGraph
    {"sksg_invalidation_controller_inval", sksg_invalidation_controller_inval}, // SkiaSharp.SceneGraph
    {"sksg_invalidation_controller_new", sksg_invalidation_controller_new}, // SkiaSharp.SceneGraph
    {"sksg_invalidation_controller_reset", sksg_invalidation_controller_reset}, // SkiaSharp.SceneGraph
    {NULL, NULL}
};
static PinvokeImport libHarfBuzzSharp_imports [] = {
    {"hb_blob_copy_writable_or_fail", hb_blob_copy_writable_or_fail}, // HarfBuzzSharp
    {"hb_blob_create", hb_blob_create}, // HarfBuzzSharp
    {"hb_blob_create_from_file", hb_blob_create_from_file}, // HarfBuzzSharp
    {"hb_blob_create_from_file_or_fail", hb_blob_create_from_file_or_fail}, // HarfBuzzSharp
    {"hb_blob_create_or_fail", hb_blob_create_or_fail}, // HarfBuzzSharp
    {"hb_blob_create_sub_blob", hb_blob_create_sub_blob}, // HarfBuzzSharp
    {"hb_blob_destroy", hb_blob_destroy}, // HarfBuzzSharp
    {"hb_blob_get_data", hb_blob_get_data}, // HarfBuzzSharp
    {"hb_blob_get_data_writable", hb_blob_get_data_writable}, // HarfBuzzSharp
    {"hb_blob_get_empty", hb_blob_get_empty}, // HarfBuzzSharp
    {"hb_blob_get_length", hb_blob_get_length}, // HarfBuzzSharp
    {"hb_blob_is_immutable", hb_blob_is_immutable}, // HarfBuzzSharp
    {"hb_blob_make_immutable", hb_blob_make_immutable}, // HarfBuzzSharp
    {"hb_blob_reference", hb_blob_reference}, // HarfBuzzSharp
    {"hb_buffer_add", hb_buffer_add}, // HarfBuzzSharp
    {"hb_buffer_add_codepoints", hb_buffer_add_codepoints}, // HarfBuzzSharp
    {"hb_buffer_add_latin1", hb_buffer_add_latin1}, // HarfBuzzSharp
    {"hb_buffer_add_utf16", hb_buffer_add_utf16}, // HarfBuzzSharp
    {"hb_buffer_add_utf32", hb_buffer_add_utf32}, // HarfBuzzSharp
    {"hb_buffer_add_utf8", hb_buffer_add_utf8}, // HarfBuzzSharp
    {"hb_buffer_allocation_successful", hb_buffer_allocation_successful}, // HarfBuzzSharp
    {"hb_buffer_append", hb_buffer_append}, // HarfBuzzSharp
    {"hb_buffer_clear_contents", hb_buffer_clear_contents}, // HarfBuzzSharp
    {"hb_buffer_create", hb_buffer_create}, // HarfBuzzSharp
    {"hb_buffer_deserialize_glyphs", hb_buffer_deserialize_glyphs}, // HarfBuzzSharp
    {"hb_buffer_deserialize_unicode", hb_buffer_deserialize_unicode}, // HarfBuzzSharp
    {"hb_buffer_destroy", hb_buffer_destroy}, // HarfBuzzSharp
    {"hb_buffer_diff", hb_buffer_diff}, // HarfBuzzSharp
    {"hb_buffer_get_cluster_level", hb_buffer_get_cluster_level}, // HarfBuzzSharp
    {"hb_buffer_get_content_type", hb_buffer_get_content_type}, // HarfBuzzSharp
    {"hb_buffer_get_direction", hb_buffer_get_direction}, // HarfBuzzSharp
    {"hb_buffer_get_empty", hb_buffer_get_empty}, // HarfBuzzSharp
    {"hb_buffer_get_flags", hb_buffer_get_flags}, // HarfBuzzSharp
    {"hb_buffer_get_glyph_infos", hb_buffer_get_glyph_infos}, // HarfBuzzSharp
    {"hb_buffer_get_glyph_positions", hb_buffer_get_glyph_positions}, // HarfBuzzSharp
    {"hb_buffer_get_invisible_glyph", hb_buffer_get_invisible_glyph}, // HarfBuzzSharp
    {"hb_buffer_get_language", hb_buffer_get_language}, // HarfBuzzSharp
    {"hb_buffer_get_length", hb_buffer_get_length}, // HarfBuzzSharp
    {"hb_buffer_get_replacement_codepoint", hb_buffer_get_replacement_codepoint}, // HarfBuzzSharp
    {"hb_buffer_get_script", hb_buffer_get_script}, // HarfBuzzSharp
    {"hb_buffer_get_unicode_funcs", hb_buffer_get_unicode_funcs}, // HarfBuzzSharp
    {"hb_buffer_guess_segment_properties", hb_buffer_guess_segment_properties}, // HarfBuzzSharp
    {"hb_buffer_has_positions", hb_buffer_has_positions}, // HarfBuzzSharp
    {"hb_buffer_normalize_glyphs", hb_buffer_normalize_glyphs}, // HarfBuzzSharp
    {"hb_buffer_pre_allocate", hb_buffer_pre_allocate}, // HarfBuzzSharp
    {"hb_buffer_reference", hb_buffer_reference}, // HarfBuzzSharp
    {"hb_buffer_reset", hb_buffer_reset}, // HarfBuzzSharp
    {"hb_buffer_reverse", hb_buffer_reverse}, // HarfBuzzSharp
    {"hb_buffer_reverse_clusters", hb_buffer_reverse_clusters}, // HarfBuzzSharp
    {"hb_buffer_reverse_range", hb_buffer_reverse_range}, // HarfBuzzSharp
    {"hb_buffer_serialize", hb_buffer_serialize}, // HarfBuzzSharp
    {"hb_buffer_serialize_format_from_string", hb_buffer_serialize_format_from_string}, // HarfBuzzSharp
    {"hb_buffer_serialize_format_to_string", hb_buffer_serialize_format_to_string}, // HarfBuzzSharp
    {"hb_buffer_serialize_glyphs", hb_buffer_serialize_glyphs}, // HarfBuzzSharp
    {"hb_buffer_serialize_list_formats", hb_buffer_serialize_list_formats}, // HarfBuzzSharp
    {"hb_buffer_serialize_unicode", hb_buffer_serialize_unicode}, // HarfBuzzSharp
    {"hb_buffer_set_cluster_level", hb_buffer_set_cluster_level}, // HarfBuzzSharp
    {"hb_buffer_set_content_type", hb_buffer_set_content_type}, // HarfBuzzSharp
    {"hb_buffer_set_direction", hb_buffer_set_direction}, // HarfBuzzSharp
    {"hb_buffer_set_flags", hb_buffer_set_flags}, // HarfBuzzSharp
    {"hb_buffer_set_invisible_glyph", hb_buffer_set_invisible_glyph}, // HarfBuzzSharp
    {"hb_buffer_set_language", hb_buffer_set_language}, // HarfBuzzSharp
    {"hb_buffer_set_length", hb_buffer_set_length}, // HarfBuzzSharp
    {"hb_buffer_set_message_func", hb_buffer_set_message_func}, // HarfBuzzSharp
    {"hb_buffer_set_replacement_codepoint", hb_buffer_set_replacement_codepoint}, // HarfBuzzSharp
    {"hb_buffer_set_script", hb_buffer_set_script}, // HarfBuzzSharp
    {"hb_buffer_set_unicode_funcs", hb_buffer_set_unicode_funcs}, // HarfBuzzSharp
    {"hb_color_get_alpha", hb_color_get_alpha}, // HarfBuzzSharp
    {"hb_color_get_blue", hb_color_get_blue}, // HarfBuzzSharp
    {"hb_color_get_green", hb_color_get_green}, // HarfBuzzSharp
    {"hb_color_get_red", hb_color_get_red}, // HarfBuzzSharp
    {"hb_direction_from_string", hb_direction_from_string}, // HarfBuzzSharp
    {"hb_direction_to_string", hb_direction_to_string}, // HarfBuzzSharp
    {"hb_face_builder_add_table", hb_face_builder_add_table}, // HarfBuzzSharp
    {"hb_face_builder_create", hb_face_builder_create}, // HarfBuzzSharp
    {"hb_face_collect_unicodes", hb_face_collect_unicodes}, // HarfBuzzSharp
    {"hb_face_collect_variation_selectors", hb_face_collect_variation_selectors}, // HarfBuzzSharp
    {"hb_face_collect_variation_unicodes", hb_face_collect_variation_unicodes}, // HarfBuzzSharp
    {"hb_face_count", hb_face_count}, // HarfBuzzSharp
    {"hb_face_create", hb_face_create}, // HarfBuzzSharp
    {"hb_face_create_for_tables", hb_face_create_for_tables}, // HarfBuzzSharp
    {"hb_face_destroy", hb_face_destroy}, // HarfBuzzSharp
    {"hb_face_get_empty", hb_face_get_empty}, // HarfBuzzSharp
    {"hb_face_get_glyph_count", hb_face_get_glyph_count}, // HarfBuzzSharp
    {"hb_face_get_index", hb_face_get_index}, // HarfBuzzSharp
    {"hb_face_get_table_tags", hb_face_get_table_tags}, // HarfBuzzSharp
    {"hb_face_get_upem", hb_face_get_upem}, // HarfBuzzSharp
    {"hb_face_is_immutable", hb_face_is_immutable}, // HarfBuzzSharp
    {"hb_face_make_immutable", hb_face_make_immutable}, // HarfBuzzSharp
    {"hb_face_reference", hb_face_reference}, // HarfBuzzSharp
    {"hb_face_reference_blob", hb_face_reference_blob}, // HarfBuzzSharp
    {"hb_face_reference_table", hb_face_reference_table}, // HarfBuzzSharp
    {"hb_face_set_glyph_count", hb_face_set_glyph_count}, // HarfBuzzSharp
    {"hb_face_set_index", hb_face_set_index}, // HarfBuzzSharp
    {"hb_face_set_upem", hb_face_set_upem}, // HarfBuzzSharp
    {"hb_feature_from_string", hb_feature_from_string}, // HarfBuzzSharp
    {"hb_feature_to_string", hb_feature_to_string}, // HarfBuzzSharp
    {"hb_font_add_glyph_origin_for_direction", hb_font_add_glyph_origin_for_direction}, // HarfBuzzSharp
    {"hb_font_create", hb_font_create}, // HarfBuzzSharp
    {"hb_font_create_sub_font", hb_font_create_sub_font}, // HarfBuzzSharp
    {"hb_font_destroy", hb_font_destroy}, // HarfBuzzSharp
    {"hb_font_funcs_create", hb_font_funcs_create}, // HarfBuzzSharp
    {"hb_font_funcs_destroy", hb_font_funcs_destroy}, // HarfBuzzSharp
    {"hb_font_funcs_get_empty", hb_font_funcs_get_empty}, // HarfBuzzSharp
    {"hb_font_funcs_is_immutable", hb_font_funcs_is_immutable}, // HarfBuzzSharp
    {"hb_font_funcs_make_immutable", hb_font_funcs_make_immutable}, // HarfBuzzSharp
    {"hb_font_funcs_reference", hb_font_funcs_reference}, // HarfBuzzSharp
    {"hb_font_funcs_set_font_h_extents_func", hb_font_funcs_set_font_h_extents_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_font_v_extents_func", hb_font_funcs_set_font_v_extents_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_contour_point_func", hb_font_funcs_set_glyph_contour_point_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_extents_func", hb_font_funcs_set_glyph_extents_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_from_name_func", hb_font_funcs_set_glyph_from_name_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_h_advance_func", hb_font_funcs_set_glyph_h_advance_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_h_advances_func", hb_font_funcs_set_glyph_h_advances_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_h_kerning_func", hb_font_funcs_set_glyph_h_kerning_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_h_origin_func", hb_font_funcs_set_glyph_h_origin_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_name_func", hb_font_funcs_set_glyph_name_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_v_advance_func", hb_font_funcs_set_glyph_v_advance_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_v_advances_func", hb_font_funcs_set_glyph_v_advances_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_glyph_v_origin_func", hb_font_funcs_set_glyph_v_origin_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_nominal_glyph_func", hb_font_funcs_set_nominal_glyph_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_nominal_glyphs_func", hb_font_funcs_set_nominal_glyphs_func}, // HarfBuzzSharp
    {"hb_font_funcs_set_variation_glyph_func", hb_font_funcs_set_variation_glyph_func}, // HarfBuzzSharp
    {"hb_font_get_empty", hb_font_get_empty}, // HarfBuzzSharp
    {"hb_font_get_extents_for_direction", hb_font_get_extents_for_direction}, // HarfBuzzSharp
    {"hb_font_get_face", hb_font_get_face}, // HarfBuzzSharp
    {"hb_font_get_glyph", hb_font_get_glyph}, // HarfBuzzSharp
    {"hb_font_get_glyph_advance_for_direction", hb_font_get_glyph_advance_for_direction}, // HarfBuzzSharp
    {"hb_font_get_glyph_advances_for_direction", hb_font_get_glyph_advances_for_direction}, // HarfBuzzSharp
    {"hb_font_get_glyph_contour_point", hb_font_get_glyph_contour_point}, // HarfBuzzSharp
    {"hb_font_get_glyph_contour_point_for_origin", hb_font_get_glyph_contour_point_for_origin}, // HarfBuzzSharp
    {"hb_font_get_glyph_extents", hb_font_get_glyph_extents}, // HarfBuzzSharp
    {"hb_font_get_glyph_extents_for_origin", hb_font_get_glyph_extents_for_origin}, // HarfBuzzSharp
    {"hb_font_get_glyph_from_name", hb_font_get_glyph_from_name}, // HarfBuzzSharp
    {"hb_font_get_glyph_h_advance", hb_font_get_glyph_h_advance}, // HarfBuzzSharp
    {"hb_font_get_glyph_h_advances", hb_font_get_glyph_h_advances}, // HarfBuzzSharp
    {"hb_font_get_glyph_h_kerning", hb_font_get_glyph_h_kerning}, // HarfBuzzSharp
    {"hb_font_get_glyph_h_origin", hb_font_get_glyph_h_origin}, // HarfBuzzSharp
    {"hb_font_get_glyph_kerning_for_direction", hb_font_get_glyph_kerning_for_direction}, // HarfBuzzSharp
    {"hb_font_get_glyph_name", hb_font_get_glyph_name}, // HarfBuzzSharp
    {"hb_font_get_glyph_origin_for_direction", hb_font_get_glyph_origin_for_direction}, // HarfBuzzSharp
    {"hb_font_get_glyph_v_advance", hb_font_get_glyph_v_advance}, // HarfBuzzSharp
    {"hb_font_get_glyph_v_advances", hb_font_get_glyph_v_advances}, // HarfBuzzSharp
    {"hb_font_get_glyph_v_origin", hb_font_get_glyph_v_origin}, // HarfBuzzSharp
    {"hb_font_get_h_extents", hb_font_get_h_extents}, // HarfBuzzSharp
    {"hb_font_get_nominal_glyph", hb_font_get_nominal_glyph}, // HarfBuzzSharp
    {"hb_font_get_nominal_glyphs", hb_font_get_nominal_glyphs}, // HarfBuzzSharp
    {"hb_font_get_parent", hb_font_get_parent}, // HarfBuzzSharp
    {"hb_font_get_ppem", hb_font_get_ppem}, // HarfBuzzSharp
    {"hb_font_get_ptem", hb_font_get_ptem}, // HarfBuzzSharp
    {"hb_font_get_scale", hb_font_get_scale}, // HarfBuzzSharp
    {"hb_font_get_v_extents", hb_font_get_v_extents}, // HarfBuzzSharp
    {"hb_font_get_var_coords_normalized", hb_font_get_var_coords_normalized}, // HarfBuzzSharp
    {"hb_font_get_variation_glyph", hb_font_get_variation_glyph}, // HarfBuzzSharp
    {"hb_font_glyph_from_string", hb_font_glyph_from_string}, // HarfBuzzSharp
    {"hb_font_glyph_to_string", hb_font_glyph_to_string}, // HarfBuzzSharp
    {"hb_font_is_immutable", hb_font_is_immutable}, // HarfBuzzSharp
    {"hb_font_make_immutable", hb_font_make_immutable}, // HarfBuzzSharp
    {"hb_font_reference", hb_font_reference}, // HarfBuzzSharp
    {"hb_font_set_face", hb_font_set_face}, // HarfBuzzSharp
    {"hb_font_set_funcs", hb_font_set_funcs}, // HarfBuzzSharp
    {"hb_font_set_funcs_data", hb_font_set_funcs_data}, // HarfBuzzSharp
    {"hb_font_set_parent", hb_font_set_parent}, // HarfBuzzSharp
    {"hb_font_set_ppem", hb_font_set_ppem}, // HarfBuzzSharp
    {"hb_font_set_ptem", hb_font_set_ptem}, // HarfBuzzSharp
    {"hb_font_set_scale", hb_font_set_scale}, // HarfBuzzSharp
    {"hb_font_set_var_coords_design", hb_font_set_var_coords_design}, // HarfBuzzSharp
    {"hb_font_set_var_coords_normalized", hb_font_set_var_coords_normalized}, // HarfBuzzSharp
    {"hb_font_set_var_named_instance", hb_font_set_var_named_instance}, // HarfBuzzSharp
    {"hb_font_set_variations", hb_font_set_variations}, // HarfBuzzSharp
    {"hb_font_subtract_glyph_origin_for_direction", hb_font_subtract_glyph_origin_for_direction}, // HarfBuzzSharp
    {"hb_glyph_info_get_glyph_flags", hb_glyph_info_get_glyph_flags}, // HarfBuzzSharp
    {"hb_language_from_string", hb_language_from_string}, // HarfBuzzSharp
    {"hb_language_get_default", hb_language_get_default}, // HarfBuzzSharp
    {"hb_language_to_string", hb_language_to_string}, // HarfBuzzSharp
    {"hb_map_allocation_successful", hb_map_allocation_successful}, // HarfBuzzSharp
    {"hb_map_clear", hb_map_clear}, // HarfBuzzSharp
    {"hb_map_create", hb_map_create}, // HarfBuzzSharp
    {"hb_map_del", hb_map_del}, // HarfBuzzSharp
    {"hb_map_destroy", hb_map_destroy}, // HarfBuzzSharp
    {"hb_map_get", hb_map_get}, // HarfBuzzSharp
    {"hb_map_get_empty", hb_map_get_empty}, // HarfBuzzSharp
    {"hb_map_get_population", hb_map_get_population}, // HarfBuzzSharp
    {"hb_map_has", hb_map_has}, // HarfBuzzSharp
    {"hb_map_is_empty", hb_map_is_empty}, // HarfBuzzSharp
    {"hb_map_reference", hb_map_reference}, // HarfBuzzSharp
    {"hb_map_set", hb_map_set}, // HarfBuzzSharp
    {"hb_ot_color_glyph_get_layers", hb_ot_color_glyph_get_layers}, // HarfBuzzSharp
    {"hb_ot_color_glyph_reference_png", hb_ot_color_glyph_reference_png}, // HarfBuzzSharp
    {"hb_ot_color_glyph_reference_svg", hb_ot_color_glyph_reference_svg}, // HarfBuzzSharp
    {"hb_ot_color_has_layers", hb_ot_color_has_layers}, // HarfBuzzSharp
    {"hb_ot_color_has_palettes", hb_ot_color_has_palettes}, // HarfBuzzSharp
    {"hb_ot_color_has_png", hb_ot_color_has_png}, // HarfBuzzSharp
    {"hb_ot_color_has_svg", hb_ot_color_has_svg}, // HarfBuzzSharp
    {"hb_ot_color_palette_color_get_name_id", hb_ot_color_palette_color_get_name_id}, // HarfBuzzSharp
    {"hb_ot_color_palette_get_colors", hb_ot_color_palette_get_colors}, // HarfBuzzSharp
    {"hb_ot_color_palette_get_count", hb_ot_color_palette_get_count}, // HarfBuzzSharp
    {"hb_ot_color_palette_get_flags", hb_ot_color_palette_get_flags}, // HarfBuzzSharp
    {"hb_ot_color_palette_get_name_id", hb_ot_color_palette_get_name_id}, // HarfBuzzSharp
    {"hb_ot_font_set_funcs", hb_ot_font_set_funcs}, // HarfBuzzSharp
    {"hb_ot_layout_collect_features", hb_ot_layout_collect_features}, // HarfBuzzSharp
    {"hb_ot_layout_collect_lookups", hb_ot_layout_collect_lookups}, // HarfBuzzSharp
    {"hb_ot_layout_feature_get_characters", hb_ot_layout_feature_get_characters}, // HarfBuzzSharp
    {"hb_ot_layout_feature_get_lookups", hb_ot_layout_feature_get_lookups}, // HarfBuzzSharp
    {"hb_ot_layout_feature_get_name_ids", hb_ot_layout_feature_get_name_ids}, // HarfBuzzSharp
    {"hb_ot_layout_feature_with_variations_get_lookups", hb_ot_layout_feature_with_variations_get_lookups}, // HarfBuzzSharp
    {"hb_ot_layout_get_attach_points", hb_ot_layout_get_attach_points}, // HarfBuzzSharp
    {"hb_ot_layout_get_baseline", hb_ot_layout_get_baseline}, // HarfBuzzSharp
    {"hb_ot_layout_get_glyph_class", hb_ot_layout_get_glyph_class}, // HarfBuzzSharp
    {"hb_ot_layout_get_glyphs_in_class", hb_ot_layout_get_glyphs_in_class}, // HarfBuzzSharp
    {"hb_ot_layout_get_ligature_carets", hb_ot_layout_get_ligature_carets}, // HarfBuzzSharp
    {"hb_ot_layout_get_size_params", hb_ot_layout_get_size_params}, // HarfBuzzSharp
    {"hb_ot_layout_has_glyph_classes", hb_ot_layout_has_glyph_classes}, // HarfBuzzSharp
    {"hb_ot_layout_has_positioning", hb_ot_layout_has_positioning}, // HarfBuzzSharp
    {"hb_ot_layout_has_substitution", hb_ot_layout_has_substitution}, // HarfBuzzSharp
    {"hb_ot_layout_language_find_feature", hb_ot_layout_language_find_feature}, // HarfBuzzSharp
    {"hb_ot_layout_language_get_feature_indexes", hb_ot_layout_language_get_feature_indexes}, // HarfBuzzSharp
    {"hb_ot_layout_language_get_feature_tags", hb_ot_layout_language_get_feature_tags}, // HarfBuzzSharp
    {"hb_ot_layout_language_get_required_feature", hb_ot_layout_language_get_required_feature}, // HarfBuzzSharp
    {"hb_ot_layout_language_get_required_feature_index", hb_ot_layout_language_get_required_feature_index}, // HarfBuzzSharp
    {"hb_ot_layout_lookup_collect_glyphs", hb_ot_layout_lookup_collect_glyphs}, // HarfBuzzSharp
    {"hb_ot_layout_lookup_get_glyph_alternates", hb_ot_layout_lookup_get_glyph_alternates}, // HarfBuzzSharp
    {"hb_ot_layout_lookup_substitute_closure", hb_ot_layout_lookup_substitute_closure}, // HarfBuzzSharp
    {"hb_ot_layout_lookup_would_substitute", hb_ot_layout_lookup_would_substitute}, // HarfBuzzSharp
    {"hb_ot_layout_lookups_substitute_closure", hb_ot_layout_lookups_substitute_closure}, // HarfBuzzSharp
    {"hb_ot_layout_script_get_language_tags", hb_ot_layout_script_get_language_tags}, // HarfBuzzSharp
    {"hb_ot_layout_script_select_language", hb_ot_layout_script_select_language}, // HarfBuzzSharp
    {"hb_ot_layout_table_find_feature_variations", hb_ot_layout_table_find_feature_variations}, // HarfBuzzSharp
    {"hb_ot_layout_table_find_script", hb_ot_layout_table_find_script}, // HarfBuzzSharp
    {"hb_ot_layout_table_get_feature_tags", hb_ot_layout_table_get_feature_tags}, // HarfBuzzSharp
    {"hb_ot_layout_table_get_lookup_count", hb_ot_layout_table_get_lookup_count}, // HarfBuzzSharp
    {"hb_ot_layout_table_get_script_tags", hb_ot_layout_table_get_script_tags}, // HarfBuzzSharp
    {"hb_ot_layout_table_select_script", hb_ot_layout_table_select_script}, // HarfBuzzSharp
    {"hb_ot_math_get_constant", hb_ot_math_get_constant}, // HarfBuzzSharp
    {"hb_ot_math_get_glyph_assembly", hb_ot_math_get_glyph_assembly}, // HarfBuzzSharp
    {"hb_ot_math_get_glyph_italics_correction", hb_ot_math_get_glyph_italics_correction}, // HarfBuzzSharp
    {"hb_ot_math_get_glyph_kerning", hb_ot_math_get_glyph_kerning}, // HarfBuzzSharp
    {"hb_ot_math_get_glyph_top_accent_attachment", hb_ot_math_get_glyph_top_accent_attachment}, // HarfBuzzSharp
    {"hb_ot_math_get_glyph_variants", hb_ot_math_get_glyph_variants}, // HarfBuzzSharp
    {"hb_ot_math_get_min_connector_overlap", hb_ot_math_get_min_connector_overlap}, // HarfBuzzSharp
    {"hb_ot_math_has_data", hb_ot_math_has_data}, // HarfBuzzSharp
    {"hb_ot_math_is_glyph_extended_shape", hb_ot_math_is_glyph_extended_shape}, // HarfBuzzSharp
    {"hb_ot_meta_get_entry_tags", hb_ot_meta_get_entry_tags}, // HarfBuzzSharp
    {"hb_ot_meta_reference_entry", hb_ot_meta_reference_entry}, // HarfBuzzSharp
    {"hb_ot_metrics_get_position", hb_ot_metrics_get_position}, // HarfBuzzSharp
    {"hb_ot_metrics_get_variation", hb_ot_metrics_get_variation}, // HarfBuzzSharp
    {"hb_ot_metrics_get_x_variation", hb_ot_metrics_get_x_variation}, // HarfBuzzSharp
    {"hb_ot_metrics_get_y_variation", hb_ot_metrics_get_y_variation}, // HarfBuzzSharp
    {"hb_ot_name_get_utf16", hb_ot_name_get_utf16}, // HarfBuzzSharp
    {"hb_ot_name_get_utf32", hb_ot_name_get_utf32}, // HarfBuzzSharp
    {"hb_ot_name_get_utf8", hb_ot_name_get_utf8}, // HarfBuzzSharp
    {"hb_ot_name_list_names", hb_ot_name_list_names}, // HarfBuzzSharp
    {"hb_ot_shape_glyphs_closure", hb_ot_shape_glyphs_closure}, // HarfBuzzSharp
    {"hb_ot_shape_plan_collect_lookups", hb_ot_shape_plan_collect_lookups}, // HarfBuzzSharp
    {"hb_ot_tag_to_language", hb_ot_tag_to_language}, // HarfBuzzSharp
    {"hb_ot_tag_to_script", hb_ot_tag_to_script}, // HarfBuzzSharp
    {"hb_ot_tags_from_script_and_language", hb_ot_tags_from_script_and_language}, // HarfBuzzSharp
    {"hb_ot_tags_to_script_and_language", hb_ot_tags_to_script_and_language}, // HarfBuzzSharp
    {"hb_script_from_iso15924_tag", hb_script_from_iso15924_tag}, // HarfBuzzSharp
    {"hb_script_from_string", hb_script_from_string}, // HarfBuzzSharp
    {"hb_script_get_horizontal_direction", hb_script_get_horizontal_direction}, // HarfBuzzSharp
    {"hb_script_to_iso15924_tag", hb_script_to_iso15924_tag}, // HarfBuzzSharp
    {"hb_set_add", hb_set_add}, // HarfBuzzSharp
    {"hb_set_add_range", hb_set_add_range}, // HarfBuzzSharp
    {"hb_set_allocation_successful", hb_set_allocation_successful}, // HarfBuzzSharp
    {"hb_set_clear", hb_set_clear}, // HarfBuzzSharp
    {"hb_set_copy", hb_set_copy}, // HarfBuzzSharp
    {"hb_set_create", hb_set_create}, // HarfBuzzSharp
    {"hb_set_del", hb_set_del}, // HarfBuzzSharp
    {"hb_set_del_range", hb_set_del_range}, // HarfBuzzSharp
    {"hb_set_destroy", hb_set_destroy}, // HarfBuzzSharp
    {"hb_set_get_empty", hb_set_get_empty}, // HarfBuzzSharp
    {"hb_set_get_max", hb_set_get_max}, // HarfBuzzSharp
    {"hb_set_get_min", hb_set_get_min}, // HarfBuzzSharp
    {"hb_set_get_population", hb_set_get_population}, // HarfBuzzSharp
    {"hb_set_has", hb_set_has}, // HarfBuzzSharp
    {"hb_set_intersect", hb_set_intersect}, // HarfBuzzSharp
    {"hb_set_is_empty", hb_set_is_empty}, // HarfBuzzSharp
    {"hb_set_is_equal", hb_set_is_equal}, // HarfBuzzSharp
    {"hb_set_is_subset", hb_set_is_subset}, // HarfBuzzSharp
    {"hb_set_next", hb_set_next}, // HarfBuzzSharp
    {"hb_set_next_range", hb_set_next_range}, // HarfBuzzSharp
    {"hb_set_previous", hb_set_previous}, // HarfBuzzSharp
    {"hb_set_previous_range", hb_set_previous_range}, // HarfBuzzSharp
    {"hb_set_reference", hb_set_reference}, // HarfBuzzSharp
    {"hb_set_set", hb_set_set}, // HarfBuzzSharp
    {"hb_set_subtract", hb_set_subtract}, // HarfBuzzSharp
    {"hb_set_symmetric_difference", hb_set_symmetric_difference}, // HarfBuzzSharp
    {"hb_set_union", hb_set_union}, // HarfBuzzSharp
    {"hb_shape", hb_shape}, // HarfBuzzSharp
    {"hb_shape_full", hb_shape_full}, // HarfBuzzSharp
    {"hb_shape_list_shapers", hb_shape_list_shapers}, // HarfBuzzSharp
    {"hb_tag_from_string", hb_tag_from_string}, // HarfBuzzSharp
    {"hb_tag_to_string", hb_tag_to_string}, // HarfBuzzSharp
    {"hb_unicode_combining_class", hb_unicode_combining_class}, // HarfBuzzSharp
    {"hb_unicode_compose", hb_unicode_compose}, // HarfBuzzSharp
    {"hb_unicode_decompose", hb_unicode_decompose}, // HarfBuzzSharp
    {"hb_unicode_funcs_create", hb_unicode_funcs_create}, // HarfBuzzSharp
    {"hb_unicode_funcs_destroy", hb_unicode_funcs_destroy}, // HarfBuzzSharp
    {"hb_unicode_funcs_get_default", hb_unicode_funcs_get_default}, // HarfBuzzSharp
    {"hb_unicode_funcs_get_empty", hb_unicode_funcs_get_empty}, // HarfBuzzSharp
    {"hb_unicode_funcs_get_parent", hb_unicode_funcs_get_parent}, // HarfBuzzSharp
    {"hb_unicode_funcs_is_immutable", hb_unicode_funcs_is_immutable}, // HarfBuzzSharp
    {"hb_unicode_funcs_make_immutable", hb_unicode_funcs_make_immutable}, // HarfBuzzSharp
    {"hb_unicode_funcs_reference", hb_unicode_funcs_reference}, // HarfBuzzSharp
    {"hb_unicode_funcs_set_combining_class_func", hb_unicode_funcs_set_combining_class_func}, // HarfBuzzSharp
    {"hb_unicode_funcs_set_compose_func", hb_unicode_funcs_set_compose_func}, // HarfBuzzSharp
    {"hb_unicode_funcs_set_decompose_func", hb_unicode_funcs_set_decompose_func}, // HarfBuzzSharp
    {"hb_unicode_funcs_set_general_category_func", hb_unicode_funcs_set_general_category_func}, // HarfBuzzSharp
    {"hb_unicode_funcs_set_mirroring_func", hb_unicode_funcs_set_mirroring_func}, // HarfBuzzSharp
    {"hb_unicode_funcs_set_script_func", hb_unicode_funcs_set_script_func}, // HarfBuzzSharp
    {"hb_unicode_general_category", hb_unicode_general_category}, // HarfBuzzSharp
    {"hb_unicode_mirroring", hb_unicode_mirroring}, // HarfBuzzSharp
    {"hb_unicode_script", hb_unicode_script}, // HarfBuzzSharp
    {"hb_variation_from_string", hb_variation_from_string}, // HarfBuzzSharp
    {"hb_variation_to_string", hb_variation_to_string}, // HarfBuzzSharp
    {"hb_version", hb_version}, // HarfBuzzSharp
    {"hb_version_atleast", hb_version_atleast}, // HarfBuzzSharp
    {"hb_version_string", hb_version_string}, // HarfBuzzSharp
    {NULL, NULL}
};
static PinvokeImport libSystem_Native_imports [] = {
    {"SystemNative_Access", SystemNative_Access}, // System.Private.CoreLib
    {"SystemNative_AlignedAlloc", SystemNative_AlignedAlloc}, // System.Private.CoreLib
    {"SystemNative_AlignedFree", SystemNative_AlignedFree}, // System.Private.CoreLib
    {"SystemNative_AlignedRealloc", SystemNative_AlignedRealloc}, // System.Private.CoreLib
    {"SystemNative_Calloc", SystemNative_Calloc}, // System.Private.CoreLib
    {"SystemNative_CanGetHiddenFlag", SystemNative_CanGetHiddenFlag}, // System.Private.CoreLib
    {"SystemNative_ChDir", SystemNative_ChDir}, // System.Private.CoreLib
    {"SystemNative_ChMod", SystemNative_ChMod}, // System.Private.CoreLib
    {"SystemNative_Close", SystemNative_Close}, // System.Private.CoreLib
    {"SystemNative_CloseDir", SystemNative_CloseDir}, // System.Private.CoreLib
    {"SystemNative_ConvertErrorPalToPlatform", SystemNative_ConvertErrorPalToPlatform}, // System.Console, System.IO.Compression.ZipFile, System.IO.MemoryMappedFiles, System.Net.Primitives, System.Private.CoreLib
    {"SystemNative_ConvertErrorPlatformToPal", SystemNative_ConvertErrorPlatformToPal}, // System.Console, System.IO.Compression.ZipFile, System.IO.MemoryMappedFiles, System.Net.Primitives, System.Private.CoreLib
    {"SystemNative_CopyFile", SystemNative_CopyFile}, // System.Private.CoreLib
    {"SystemNative_Dup", SystemNative_Dup}, // System.Console
    {"SystemNative_FAllocate", SystemNative_FAllocate}, // System.Private.CoreLib
    {"SystemNative_FChflags", SystemNative_FChflags}, // System.Private.CoreLib
    {"SystemNative_FChMod", SystemNative_FChMod}, // System.Private.CoreLib
    {"SystemNative_FcntlSetFD", SystemNative_FcntlSetFD}, // System.IO.MemoryMappedFiles
    {"SystemNative_FLock", SystemNative_FLock}, // System.Private.CoreLib
    {"SystemNative_Free", SystemNative_Free}, // System.Private.CoreLib
    {"SystemNative_FreeEnviron", SystemNative_FreeEnviron}, // System.Private.CoreLib
    {"SystemNative_FStat", SystemNative_FStat}, // System.IO.Compression.ZipFile, System.IO.MemoryMappedFiles, System.Private.CoreLib
    {"SystemNative_FSync", SystemNative_FSync}, // System.Private.CoreLib
    {"SystemNative_FTruncate", SystemNative_FTruncate}, // System.IO.MemoryMappedFiles, System.Private.CoreLib
    {"SystemNative_FUTimens", SystemNative_FUTimens}, // System.Private.CoreLib
    {"SystemNative_GetAddressFamily", SystemNative_GetAddressFamily}, // System.Net.Primitives
    {"SystemNative_GetCpuUtilization", SystemNative_GetCpuUtilization}, // System.Private.CoreLib
    {"SystemNative_GetCryptographicallySecureRandomBytes", SystemNative_GetCryptographicallySecureRandomBytes}, // System.Private.CoreLib, System.Security.Cryptography
    {"SystemNative_GetCwd", SystemNative_GetCwd}, // System.Private.CoreLib
    {"SystemNative_GetDefaultSearchOrderPseudoHandle", SystemNative_GetDefaultSearchOrderPseudoHandle}, // System.Private.CoreLib
    {"SystemNative_GetEnv", SystemNative_GetEnv}, // System.Private.CoreLib
    {"SystemNative_GetEnviron", SystemNative_GetEnviron}, // System.Private.CoreLib
    {"SystemNative_GetErrNo", SystemNative_GetErrNo}, // System.Private.CoreLib
    {"SystemNative_GetFileSystemType", SystemNative_GetFileSystemType}, // System.Private.CoreLib
    {"SystemNative_GetIPv4Address", SystemNative_GetIPv4Address}, // System.Net.Primitives
    {"SystemNative_GetIPv6Address", SystemNative_GetIPv6Address}, // System.Net.Primitives
    {"SystemNative_GetNonCryptographicallySecureRandomBytes", SystemNative_GetNonCryptographicallySecureRandomBytes}, // System.Private.CoreLib
    {"SystemNative_GetPort", SystemNative_GetPort}, // System.Net.Primitives
    {"SystemNative_GetReadDirRBufferSize", SystemNative_GetReadDirRBufferSize}, // System.Private.CoreLib
    {"SystemNative_GetSocketAddressSizes", SystemNative_GetSocketAddressSizes}, // System.Net.Primitives
    {"SystemNative_GetSystemTimeAsTicks", SystemNative_GetSystemTimeAsTicks}, // System.Private.CoreLib
    {"SystemNative_GetTimestamp", SystemNative_GetTimestamp}, // System.Private.CoreLib
    {"SystemNative_GetTimeZoneData", SystemNative_GetTimeZoneData}, // System.Private.CoreLib
    {"SystemNative_LChflags", SystemNative_LChflags}, // System.Private.CoreLib
    {"SystemNative_LChflagsCanSetHiddenFlag", SystemNative_LChflagsCanSetHiddenFlag}, // System.Private.CoreLib
    {"SystemNative_Link", SystemNative_Link}, // System.Private.CoreLib
    {"SystemNative_LockFileRegion", SystemNative_LockFileRegion}, // System.Private.CoreLib
    {"SystemNative_Log", SystemNative_Log}, // System.Private.CoreLib
    {"SystemNative_LogError", SystemNative_LogError}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Acquire", SystemNative_LowLevelMonitor_Acquire}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Create", SystemNative_LowLevelMonitor_Create}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Destroy", SystemNative_LowLevelMonitor_Destroy}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Release", SystemNative_LowLevelMonitor_Release}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Signal_Release", SystemNative_LowLevelMonitor_Signal_Release}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_TimedWait", SystemNative_LowLevelMonitor_TimedWait}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Wait", SystemNative_LowLevelMonitor_Wait}, // System.Private.CoreLib
    {"SystemNative_LSeek", SystemNative_LSeek}, // System.Private.CoreLib
    {"SystemNative_LStat", SystemNative_LStat}, // System.Private.CoreLib
    {"SystemNative_MAdvise", SystemNative_MAdvise}, // System.IO.MemoryMappedFiles
    {"SystemNative_Malloc", SystemNative_Malloc}, // System.Private.CoreLib
    {"SystemNative_MkDir", SystemNative_MkDir}, // System.Private.CoreLib
    {"SystemNative_MkdTemp", SystemNative_MkdTemp}, // System.Private.CoreLib
    {"SystemNative_MksTemps", SystemNative_MksTemps}, // System.Private.CoreLib
    {"SystemNative_MMap", SystemNative_MMap}, // System.IO.MemoryMappedFiles
    {"SystemNative_MSync", SystemNative_MSync}, // System.IO.MemoryMappedFiles
    {"SystemNative_MUnmap", SystemNative_MUnmap}, // System.IO.MemoryMappedFiles
    {"SystemNative_Open", SystemNative_Open}, // System.Private.CoreLib
    {"SystemNative_OpenDir", SystemNative_OpenDir}, // System.Private.CoreLib
    {"SystemNative_PosixFAdvise", SystemNative_PosixFAdvise}, // System.Private.CoreLib
    {"SystemNative_PRead", SystemNative_PRead}, // System.Private.CoreLib
    {"SystemNative_PReadV", SystemNative_PReadV}, // System.Private.CoreLib
    {"SystemNative_PWrite", SystemNative_PWrite}, // System.Private.CoreLib
    {"SystemNative_PWriteV", SystemNative_PWriteV}, // System.Private.CoreLib
    {"SystemNative_Read", SystemNative_Read}, // System.Private.CoreLib
    {"SystemNative_ReadDirR", SystemNative_ReadDirR}, // System.Private.CoreLib
    {"SystemNative_ReadLink", SystemNative_ReadLink}, // System.Private.CoreLib
    {"SystemNative_Realloc", SystemNative_Realloc}, // System.Private.CoreLib
    {"SystemNative_Rename", SystemNative_Rename}, // System.Private.CoreLib
    {"SystemNative_RmDir", SystemNative_RmDir}, // System.Private.CoreLib
    {"SystemNative_SchedGetCpu", SystemNative_SchedGetCpu}, // System.Private.CoreLib
    {"SystemNative_SetAddressFamily", SystemNative_SetAddressFamily}, // System.Net.Primitives
    {"SystemNative_SetErrNo", SystemNative_SetErrNo}, // System.Private.CoreLib
    {"SystemNative_SetIPv4Address", SystemNative_SetIPv4Address}, // System.Net.Primitives
    {"SystemNative_SetIPv6Address", SystemNative_SetIPv6Address}, // System.Net.Primitives
    {"SystemNative_SetPort", SystemNative_SetPort}, // System.Net.Primitives
    {"SystemNative_ShmOpen", SystemNative_ShmOpen}, // System.IO.MemoryMappedFiles
    {"SystemNative_ShmUnlink", SystemNative_ShmUnlink}, // System.IO.MemoryMappedFiles
    {"SystemNative_Stat", SystemNative_Stat}, // System.IO.Compression.ZipFile, System.Private.CoreLib
    {"SystemNative_StrErrorR", SystemNative_StrErrorR}, // System.Console, System.IO.Compression.ZipFile, System.IO.MemoryMappedFiles, System.Net.Primitives, System.Private.CoreLib
    {"SystemNative_SymLink", SystemNative_SymLink}, // System.Private.CoreLib
    {"SystemNative_SysConf", SystemNative_SysConf}, // System.IO.MemoryMappedFiles, System.Private.CoreLib
    {"SystemNative_SysLog", SystemNative_SysLog}, // System.Private.CoreLib
    {"SystemNative_TryGetUInt32OSThreadId", SystemNative_TryGetUInt32OSThreadId}, // System.Private.CoreLib
    {"SystemNative_Unlink", SystemNative_Unlink}, // System.IO.MemoryMappedFiles, System.Private.CoreLib
    {"SystemNative_UTimensat", SystemNative_UTimensat}, // System.Private.CoreLib
    {"SystemNative_Write", SystemNative_Write}, // System.Console, System.Private.CoreLib
    {NULL, NULL}
};
static PinvokeImport libSystem_IO_Compression_Native_imports [] = {
    {"CompressionNative_Crc32", CompressionNative_Crc32}, // System.IO.Compression
    {"CompressionNative_Deflate", CompressionNative_Deflate}, // System.IO.Compression, System.Net.WebSockets
    {"CompressionNative_DeflateEnd", CompressionNative_DeflateEnd}, // System.IO.Compression, System.Net.WebSockets
    {"CompressionNative_DeflateInit2_", CompressionNative_DeflateInit2_}, // System.IO.Compression, System.Net.WebSockets
    {"CompressionNative_Inflate", CompressionNative_Inflate}, // System.IO.Compression, System.Net.WebSockets
    {"CompressionNative_InflateEnd", CompressionNative_InflateEnd}, // System.IO.Compression, System.Net.WebSockets
    {"CompressionNative_InflateInit2_", CompressionNative_InflateInit2_}, // System.IO.Compression, System.Net.WebSockets
    {NULL, NULL}
};
static PinvokeImport libSystem_Globalization_Native_imports [] = {
    {"GlobalizationNative_ChangeCase", GlobalizationNative_ChangeCase}, // System.Private.CoreLib
    {"GlobalizationNative_ChangeCaseInvariant", GlobalizationNative_ChangeCaseInvariant}, // System.Private.CoreLib
    {"GlobalizationNative_ChangeCaseTurkish", GlobalizationNative_ChangeCaseTurkish}, // System.Private.CoreLib
    {"GlobalizationNative_CloseSortHandle", GlobalizationNative_CloseSortHandle}, // System.Private.CoreLib
    {"GlobalizationNative_CompareString", GlobalizationNative_CompareString}, // System.Private.CoreLib
    {"GlobalizationNative_EndsWith", GlobalizationNative_EndsWith}, // System.Private.CoreLib
    {"GlobalizationNative_EnumCalendarInfo", GlobalizationNative_EnumCalendarInfo}, // System.Private.CoreLib
    {"GlobalizationNative_GetCalendarInfo", GlobalizationNative_GetCalendarInfo}, // System.Private.CoreLib
    {"GlobalizationNative_GetCalendars", GlobalizationNative_GetCalendars}, // System.Private.CoreLib
    {"GlobalizationNative_GetDefaultLocaleName", GlobalizationNative_GetDefaultLocaleName}, // System.Private.CoreLib
    {"GlobalizationNative_GetICUVersion", GlobalizationNative_GetICUVersion}, // System.Private.CoreLib
    {"GlobalizationNative_GetJapaneseEraStartDate", GlobalizationNative_GetJapaneseEraStartDate}, // System.Private.CoreLib
    {"GlobalizationNative_GetLatestJapaneseEra", GlobalizationNative_GetLatestJapaneseEra}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleInfoGroupingSizes", GlobalizationNative_GetLocaleInfoGroupingSizes}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleInfoInt", GlobalizationNative_GetLocaleInfoInt}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleInfoString", GlobalizationNative_GetLocaleInfoString}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleName", GlobalizationNative_GetLocaleName}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocales", GlobalizationNative_GetLocales}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleTimeFormat", GlobalizationNative_GetLocaleTimeFormat}, // System.Private.CoreLib
    {"GlobalizationNative_GetSortHandle", GlobalizationNative_GetSortHandle}, // System.Private.CoreLib
    {"GlobalizationNative_GetSortKey", GlobalizationNative_GetSortKey}, // System.Private.CoreLib
    {"GlobalizationNative_GetSortVersion", GlobalizationNative_GetSortVersion}, // System.Private.CoreLib
    {"GlobalizationNative_IndexOf", GlobalizationNative_IndexOf}, // System.Private.CoreLib
    {"GlobalizationNative_InitICUFunctions", GlobalizationNative_InitICUFunctions}, // System.Private.CoreLib
    {"GlobalizationNative_InitOrdinalCasingPage", GlobalizationNative_InitOrdinalCasingPage}, // System.Private.CoreLib
    {"GlobalizationNative_IsNormalized", GlobalizationNative_IsNormalized}, // System.Private.CoreLib
    {"GlobalizationNative_IsPredefinedLocale", GlobalizationNative_IsPredefinedLocale}, // System.Private.CoreLib
    {"GlobalizationNative_LastIndexOf", GlobalizationNative_LastIndexOf}, // System.Private.CoreLib
    {"GlobalizationNative_LoadICU", GlobalizationNative_LoadICU}, // System.Private.CoreLib
    {"GlobalizationNative_NormalizeString", GlobalizationNative_NormalizeString}, // System.Private.CoreLib
    {"GlobalizationNative_StartsWith", GlobalizationNative_StartsWith}, // System.Private.CoreLib
    {"GlobalizationNative_ToAscii", GlobalizationNative_ToAscii}, // System.Private.CoreLib
    {"GlobalizationNative_ToUnicode", GlobalizationNative_ToUnicode}, // System.Private.CoreLib
    {NULL, NULL}
};

static void *pinvoke_tables[] = {
    (void*)__Native_imports, (void*)__Internal_imports, (void*)libSkiaSharp_imports, (void*)libHarfBuzzSharp_imports, (void*)libSystem_Native_imports, (void*)libSystem_IO_Compression_Native_imports, (void*)libSystem_Globalization_Native_imports
};

static char *pinvoke_names[] =  {
    "__Native", "__Internal", "libSkiaSharp", "libHarfBuzzSharp", "libSystem.Native", "libSystem.IO.Compression.Native", "libSystem.Globalization.Native"
};
#include <mono/utils/details/mono-error-types.h>
                #include <mono/metadata/assembly.h>
                #include <mono/utils/mono-error.h>
                #include <mono/metadata/object.h>
                #include <mono/utils/details/mono-logger-types.h>
                #include "runtime.h"
                InterpFtnDesc wasm_native_to_interp_ftndescs[165] = {};
typedef void (*WasmInterpEntrySig_0) (int*, int*);
void wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_DestroyProxyImplementation (void * arg0) { 
  if (!(WasmInterpEntrySig_0)wasm_native_to_interp_ftndescs [0].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "DestroyProxyImplementation", 1);
  }
  ((WasmInterpEntrySig_0)wasm_native_to_interp_ftndescs [0].func) ((int*)&arg0, wasm_native_to_interp_ftndescs [0].arg);
}

typedef void (*WasmInterpEntrySig_1) (int*, int*);
void wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_DestroyProxyImplementationForMulti (void * arg0) { 
  if (!(WasmInterpEntrySig_1)wasm_native_to_interp_ftndescs [1].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "DestroyProxyImplementationForMulti", 1);
  }
  ((WasmInterpEntrySig_1)wasm_native_to_interp_ftndescs [1].func) ((int*)&arg0, wasm_native_to_interp_ftndescs [1].arg);
}

typedef void (*WasmInterpEntrySig_2) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetFontExtentsProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_2)wasm_native_to_interp_ftndescs [2].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetFontExtentsProxyImplementation", 4);
  }
  ((WasmInterpEntrySig_2)wasm_native_to_interp_ftndescs [2].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [2].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_3) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphAdvanceProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_3)wasm_native_to_interp_ftndescs [3].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphAdvanceProxyImplementation", 4);
  }
  ((WasmInterpEntrySig_3)wasm_native_to_interp_ftndescs [3].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [3].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_4) (int*, int*, int*, int*, int*, int*, int*, int*, int*);
void wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphAdvancesProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3, uint32_t arg4, void * arg5, uint32_t arg6, void * arg7) { 
  if (!(WasmInterpEntrySig_4)wasm_native_to_interp_ftndescs [4].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphAdvancesProxyImplementation", 8);
  }
  ((WasmInterpEntrySig_4)wasm_native_to_interp_ftndescs [4].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, (int*)&arg7, wasm_native_to_interp_ftndescs [4].arg);
}

typedef void (*WasmInterpEntrySig_5) (int*, int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphContourPointProxyImplementation (void * arg0, void * arg1, uint32_t arg2, uint32_t arg3, void * arg4, void * arg5, void * arg6) { 
  int32_t res;
  if (!(WasmInterpEntrySig_5)wasm_native_to_interp_ftndescs [5].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphContourPointProxyImplementation", 7);
  }
  ((WasmInterpEntrySig_5)wasm_native_to_interp_ftndescs [5].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, wasm_native_to_interp_ftndescs [5].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_6) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphExtentsProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_6)wasm_native_to_interp_ftndescs [6].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphExtentsProxyImplementation", 5);
  }
  ((WasmInterpEntrySig_6)wasm_native_to_interp_ftndescs [6].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [6].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_7) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphFromNameProxyImplementation (void * arg0, void * arg1, void * arg2, int32_t arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_7)wasm_native_to_interp_ftndescs [7].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphFromNameProxyImplementation", 6);
  }
  ((WasmInterpEntrySig_7)wasm_native_to_interp_ftndescs [7].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [7].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_8) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphKerningProxyImplementation (void * arg0, void * arg1, uint32_t arg2, uint32_t arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_8)wasm_native_to_interp_ftndescs [8].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphKerningProxyImplementation", 5);
  }
  ((WasmInterpEntrySig_8)wasm_native_to_interp_ftndescs [8].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [8].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_9) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphNameProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3, uint32_t arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_9)wasm_native_to_interp_ftndescs [9].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphNameProxyImplementation", 6);
  }
  ((WasmInterpEntrySig_9)wasm_native_to_interp_ftndescs [9].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [9].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_10) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphOriginProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_10)wasm_native_to_interp_ftndescs [10].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetGlyphOriginProxyImplementation", 6);
  }
  ((WasmInterpEntrySig_10)wasm_native_to_interp_ftndescs [10].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [10].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_11) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetNominalGlyphProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_11)wasm_native_to_interp_ftndescs [11].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetNominalGlyphProxyImplementation", 5);
  }
  ((WasmInterpEntrySig_11)wasm_native_to_interp_ftndescs [11].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [11].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_12) (int*, int*, int*, int*, int*, int*, int*, int*, int*, int*);
uint32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetNominalGlyphsProxyImplementation (void * arg0, void * arg1, uint32_t arg2, void * arg3, uint32_t arg4, void * arg5, uint32_t arg6, void * arg7) { 
  uint32_t res;
  if (!(WasmInterpEntrySig_12)wasm_native_to_interp_ftndescs [12].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetNominalGlyphsProxyImplementation", 8);
  }
  ((WasmInterpEntrySig_12)wasm_native_to_interp_ftndescs [12].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, (int*)&arg7, wasm_native_to_interp_ftndescs [12].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_13) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetVariationGlyphProxyImplementation (void * arg0, void * arg1, uint32_t arg2, uint32_t arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_13)wasm_native_to_interp_ftndescs [13].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "FontGetVariationGlyphProxyImplementation", 6);
  }
  ((WasmInterpEntrySig_13)wasm_native_to_interp_ftndescs [13].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [13].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_14) (int*, int*, int*, int*, int*);
void * wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_ReferenceTableProxyImplementation (void * arg0, uint32_t arg1, void * arg2) { 
  void * res;
  if (!(WasmInterpEntrySig_14)wasm_native_to_interp_ftndescs [14].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "ReferenceTableProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_14)wasm_native_to_interp_ftndescs [14].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [14].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_15) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeCombiningClassProxyImplementation (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_15)wasm_native_to_interp_ftndescs [15].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "UnicodeCombiningClassProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_15)wasm_native_to_interp_ftndescs [15].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [15].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_16) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeComposeProxyImplementation (void * arg0, uint32_t arg1, uint32_t arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_16)wasm_native_to_interp_ftndescs [16].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "UnicodeComposeProxyImplementation", 5);
  }
  ((WasmInterpEntrySig_16)wasm_native_to_interp_ftndescs [16].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [16].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_17) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeDecomposeProxyImplementation (void * arg0, uint32_t arg1, void * arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_17)wasm_native_to_interp_ftndescs [17].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "UnicodeDecomposeProxyImplementation", 5);
  }
  ((WasmInterpEntrySig_17)wasm_native_to_interp_ftndescs [17].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [17].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_18) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeGeneralCategoryProxyImplementation (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_18)wasm_native_to_interp_ftndescs [18].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "UnicodeGeneralCategoryProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_18)wasm_native_to_interp_ftndescs [18].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [18].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_19) (int*, int*, int*, int*, int*);
uint32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeMirroringProxyImplementation (void * arg0, uint32_t arg1, void * arg2) { 
  uint32_t res;
  if (!(WasmInterpEntrySig_19)wasm_native_to_interp_ftndescs [19].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "UnicodeMirroringProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_19)wasm_native_to_interp_ftndescs [19].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [19].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_20) (int*, int*, int*, int*, int*);
uint32_t wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeScriptProxyImplementation (void * arg0, uint32_t arg1, void * arg2) { 
  uint32_t res;
  if (!(WasmInterpEntrySig_20)wasm_native_to_interp_ftndescs [20].func) {
   mono_wasm_marshal_get_managed_wrapper ("HarfBuzzSharp","HarfBuzzSharp", "DelegateProxies", "UnicodeScriptProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_20)wasm_native_to_interp_ftndescs [20].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [20].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_21) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRGlGetProcProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_21)wasm_native_to_interp_ftndescs [21].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "GRGlGetProcProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_21)wasm_native_to_interp_ftndescs [21].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [21].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_22) (int*, int*, int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRVkGetProcProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) { 
  void * res;
  if (!(WasmInterpEntrySig_22)wasm_native_to_interp_ftndescs [22].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "GRVkGetProcProxyImplementation", 4);
  }
  ((WasmInterpEntrySig_22)wasm_native_to_interp_ftndescs [22].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [22].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_23) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKBitmapReleaseProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_23)wasm_native_to_interp_ftndescs [23].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKBitmapReleaseProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_23)wasm_native_to_interp_ftndescs [23].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [23].arg);
}

typedef void (*WasmInterpEntrySig_24) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKDataReleaseProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_24)wasm_native_to_interp_ftndescs [24].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKDataReleaseProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_24)wasm_native_to_interp_ftndescs [24].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [24].arg);
}

typedef void (*WasmInterpEntrySig_25) (int*, int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGlyphPathProxyImplementation (void * arg0, void * arg1, void * arg2) { 
  if (!(WasmInterpEntrySig_25)wasm_native_to_interp_ftndescs [25].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKGlyphPathProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_25)wasm_native_to_interp_ftndescs [25].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [25].arg);
}

typedef void (*WasmInterpEntrySig_26) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_26)wasm_native_to_interp_ftndescs [26].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKImageRasterReleaseProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_26)wasm_native_to_interp_ftndescs [26].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [26].arg);
}

typedef void (*WasmInterpEntrySig_27) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementationForCoTaskMem (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_27)wasm_native_to_interp_ftndescs [27].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKImageRasterReleaseProxyImplementationForCoTaskMem", 2);
  }
  ((WasmInterpEntrySig_27)wasm_native_to_interp_ftndescs [27].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [27].arg);
}

typedef void (*WasmInterpEntrySig_28) (int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageTextureReleaseProxyImplementation (void * arg0) { 
  if (!(WasmInterpEntrySig_28)wasm_native_to_interp_ftndescs [28].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKImageTextureReleaseProxyImplementation", 1);
  }
  ((WasmInterpEntrySig_28)wasm_native_to_interp_ftndescs [28].func) ((int*)&arg0, wasm_native_to_interp_ftndescs [28].arg);
}

typedef void (*WasmInterpEntrySig_29) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableApproximateBytesUsedProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_29)wasm_native_to_interp_ftndescs [29].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedDrawableApproximateBytesUsedProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_29)wasm_native_to_interp_ftndescs [29].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [29].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_30) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDestroyProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_30)wasm_native_to_interp_ftndescs [30].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedDrawableDestroyProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_30)wasm_native_to_interp_ftndescs [30].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [30].arg);
}

typedef void (*WasmInterpEntrySig_31) (int*, int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDrawProxyImplementation (void * arg0, void * arg1, void * arg2) { 
  if (!(WasmInterpEntrySig_31)wasm_native_to_interp_ftndescs [31].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedDrawableDrawProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_31)wasm_native_to_interp_ftndescs [31].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [31].arg);
}

typedef void (*WasmInterpEntrySig_32) (int*, int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableGetBoundsProxyImplementation (void * arg0, void * arg1, void * arg2) { 
  if (!(WasmInterpEntrySig_32)wasm_native_to_interp_ftndescs [32].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedDrawableGetBoundsProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_32)wasm_native_to_interp_ftndescs [32].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [32].arg);
}

typedef void (*WasmInterpEntrySig_33) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableMakePictureSnapshotProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_33)wasm_native_to_interp_ftndescs [33].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedDrawableMakePictureSnapshotProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_33)wasm_native_to_interp_ftndescs [33].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [33].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_34) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDestroyProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_34)wasm_native_to_interp_ftndescs [34].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamDestroyProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_34)wasm_native_to_interp_ftndescs [34].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [34].arg);
}

typedef void (*WasmInterpEntrySig_35) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDuplicateProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_35)wasm_native_to_interp_ftndescs [35].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamDuplicateProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_35)wasm_native_to_interp_ftndescs [35].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [35].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_36) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamForkProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_36)wasm_native_to_interp_ftndescs [36].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamForkProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_36)wasm_native_to_interp_ftndescs [36].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [36].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_37) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetLengthProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_37)wasm_native_to_interp_ftndescs [37].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamGetLengthProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_37)wasm_native_to_interp_ftndescs [37].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [37].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_38) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetPositionProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_38)wasm_native_to_interp_ftndescs [38].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamGetPositionProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_38)wasm_native_to_interp_ftndescs [38].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [38].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_39) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasLengthProxyImplementation (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_39)wasm_native_to_interp_ftndescs [39].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamHasLengthProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_39)wasm_native_to_interp_ftndescs [39].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [39].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_40) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasPositionProxyImplementation (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_40)wasm_native_to_interp_ftndescs [40].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamHasPositionProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_40)wasm_native_to_interp_ftndescs [40].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [40].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_41) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamIsAtEndProxyImplementation (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_41)wasm_native_to_interp_ftndescs [41].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamIsAtEndProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_41)wasm_native_to_interp_ftndescs [41].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [41].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_42) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamMoveProxyImplementation (void * arg0, void * arg1, int32_t arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_42)wasm_native_to_interp_ftndescs [42].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamMoveProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_42)wasm_native_to_interp_ftndescs [42].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [42].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_43) (int*, int*, int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamPeekProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) { 
  void * res;
  if (!(WasmInterpEntrySig_43)wasm_native_to_interp_ftndescs [43].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamPeekProxyImplementation", 4);
  }
  ((WasmInterpEntrySig_43)wasm_native_to_interp_ftndescs [43].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [43].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_44) (int*, int*, int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamReadProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) { 
  void * res;
  if (!(WasmInterpEntrySig_44)wasm_native_to_interp_ftndescs [44].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamReadProxyImplementation", 4);
  }
  ((WasmInterpEntrySig_44)wasm_native_to_interp_ftndescs [44].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [44].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_45) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamRewindProxyImplementation (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_45)wasm_native_to_interp_ftndescs [45].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamRewindProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_45)wasm_native_to_interp_ftndescs [45].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [45].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_46) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamSeekProxyImplementation (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_46)wasm_native_to_interp_ftndescs [46].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedStreamSeekProxyImplementation", 3);
  }
  ((WasmInterpEntrySig_46)wasm_native_to_interp_ftndescs [46].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [46].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_47) (int*, int*, int*, int*, int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4, uint64_t arg5) { 
  if (!(WasmInterpEntrySig_47)wasm_native_to_interp_ftndescs [47].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation", 6);
  }
  ((WasmInterpEntrySig_47)wasm_native_to_interp_ftndescs [47].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [47].arg);
}

typedef void (*WasmInterpEntrySig_48) (int*, int*, int*, int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpStringValueProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4) { 
  if (!(WasmInterpEntrySig_48)wasm_native_to_interp_ftndescs [48].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedTraceMemoryDumpDumpStringValueProxyImplementation", 5);
  }
  ((WasmInterpEntrySig_48)wasm_native_to_interp_ftndescs [48].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [48].arg);
}

typedef void (*WasmInterpEntrySig_49) (int*, int*, int*, int*);
void * wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamBytesWrittenProxyImplementation (void * arg0, void * arg1) { 
  void * res;
  if (!(WasmInterpEntrySig_49)wasm_native_to_interp_ftndescs [49].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedWStreamBytesWrittenProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_49)wasm_native_to_interp_ftndescs [49].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [49].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_50) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamDestroyProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_50)wasm_native_to_interp_ftndescs [50].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedWStreamDestroyProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_50)wasm_native_to_interp_ftndescs [50].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [50].arg);
}

typedef void (*WasmInterpEntrySig_51) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamFlushProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_51)wasm_native_to_interp_ftndescs [51].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedWStreamFlushProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_51)wasm_native_to_interp_ftndescs [51].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [51].arg);
}

typedef void (*WasmInterpEntrySig_52) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamWriteProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_52)wasm_native_to_interp_ftndescs [52].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKManagedWStreamWriteProxyImplementation", 4);
  }
  ((WasmInterpEntrySig_52)wasm_native_to_interp_ftndescs [52].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [52].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_53) (int*, int*, int*);
void wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKSurfaceRasterReleaseProxyImplementation (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_53)wasm_native_to_interp_ftndescs [53].func) {
   mono_wasm_marshal_get_managed_wrapper ("SkiaSharp","SkiaSharp", "DelegateProxies", "SKSurfaceRasterReleaseProxyImplementation", 2);
  }
  ((WasmInterpEntrySig_53)wasm_native_to_interp_ftndescs [53].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [53].arg);
}

typedef void (*WasmInterpEntrySig_54) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Handle (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_54)wasm_native_to_interp_ftndescs [54].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_Handle", 2);
  }
  ((WasmInterpEntrySig_54)wasm_native_to_interp_ftndescs [54].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [54].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_55) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_hPal (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_55)wasm_native_to_interp_ftndescs [55].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_hPal", 2);
  }
  ((WasmInterpEntrySig_55)wasm_native_to_interp_ftndescs [55].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [55].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_56) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Type (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_56)wasm_native_to_interp_ftndescs [56].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_Type", 2);
  }
  ((WasmInterpEntrySig_56)wasm_native_to_interp_ftndescs [56].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [56].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_57) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Width (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_57)wasm_native_to_interp_ftndescs [57].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_Width", 2);
  }
  ((WasmInterpEntrySig_57)wasm_native_to_interp_ftndescs [57].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [57].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_58) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Height (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_58)wasm_native_to_interp_ftndescs [58].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_Height", 2);
  }
  ((WasmInterpEntrySig_58)wasm_native_to_interp_ftndescs [58].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [58].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_59) (int*, int*, int*, int*, int*, int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_Render (void * arg0, void * arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, void * arg10) { 
  int32_t res;
  if (!(WasmInterpEntrySig_59)wasm_native_to_interp_ftndescs [59].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "Render", 11);
  }
  ((WasmInterpEntrySig_59)wasm_native_to_interp_ftndescs [59].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, (int*)&arg7, (int*)&arg8, (int*)&arg9, (int*)&arg10, wasm_native_to_interp_ftndescs [59].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_60) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_set_hPal (void * arg0, uint32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_60)wasm_native_to_interp_ftndescs [60].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "set_hPal", 2);
  }
  ((WasmInterpEntrySig_60)wasm_native_to_interp_ftndescs [60].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [60].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_61) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_CurDC (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_61)wasm_native_to_interp_ftndescs [61].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_CurDC", 2);
  }
  ((WasmInterpEntrySig_61)wasm_native_to_interp_ftndescs [61].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [61].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_62) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_SelectPicture (void * arg0, void * arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_62)wasm_native_to_interp_ftndescs [62].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "SelectPicture", 4);
  }
  ((WasmInterpEntrySig_62)wasm_native_to_interp_ftndescs [62].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [62].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_63) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_KeepOriginalFormat (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_63)wasm_native_to_interp_ftndescs [63].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_KeepOriginalFormat", 2);
  }
  ((WasmInterpEntrySig_63)wasm_native_to_interp_ftndescs [63].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [63].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_64) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_put_KeepOriginalFormat (void * arg0, int32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_64)wasm_native_to_interp_ftndescs [64].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "put_KeepOriginalFormat", 2);
  }
  ((WasmInterpEntrySig_64)wasm_native_to_interp_ftndescs [64].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [64].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_65) (int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_PictureChanged (void * arg0) { 
  int32_t res;
  if (!(WasmInterpEntrySig_65)wasm_native_to_interp_ftndescs [65].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "PictureChanged", 1);
  }
  ((WasmInterpEntrySig_65)wasm_native_to_interp_ftndescs [65].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [65].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_66) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_SaveAsFile (void * arg0, void * arg1, int32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_66)wasm_native_to_interp_ftndescs [66].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "SaveAsFile", 4);
  }
  ((WasmInterpEntrySig_66)wasm_native_to_interp_ftndescs [66].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [66].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_67) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Attributes (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_67)wasm_native_to_interp_ftndescs [67].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IPicture", "get_Attributes", 2);
  }
  ((WasmInterpEntrySig_67)wasm_native_to_interp_ftndescs [67].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [67].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_68) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordInit (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_68)wasm_native_to_interp_ftndescs [68].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "RecordInit", 2);
  }
  ((WasmInterpEntrySig_68)wasm_native_to_interp_ftndescs [68].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [68].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_69) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordClear (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_69)wasm_native_to_interp_ftndescs [69].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "RecordClear", 2);
  }
  ((WasmInterpEntrySig_69)wasm_native_to_interp_ftndescs [69].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [69].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_70) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordCopy (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_70)wasm_native_to_interp_ftndescs [70].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "RecordCopy", 3);
  }
  ((WasmInterpEntrySig_70)wasm_native_to_interp_ftndescs [70].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [70].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_71) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetGuid (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_71)wasm_native_to_interp_ftndescs [71].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetGuid", 2);
  }
  ((WasmInterpEntrySig_71)wasm_native_to_interp_ftndescs [71].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [71].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_72) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetName (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_72)wasm_native_to_interp_ftndescs [72].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetName", 2);
  }
  ((WasmInterpEntrySig_72)wasm_native_to_interp_ftndescs [72].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [72].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_73) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetSize (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_73)wasm_native_to_interp_ftndescs [73].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetSize", 2);
  }
  ((WasmInterpEntrySig_73)wasm_native_to_interp_ftndescs [73].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [73].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_74) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetTypeInfo (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_74)wasm_native_to_interp_ftndescs [74].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetTypeInfo", 2);
  }
  ((WasmInterpEntrySig_74)wasm_native_to_interp_ftndescs [74].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [74].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_75) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetField (void * arg0, void * arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_75)wasm_native_to_interp_ftndescs [75].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetField", 4);
  }
  ((WasmInterpEntrySig_75)wasm_native_to_interp_ftndescs [75].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [75].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_76) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetFieldNoCopy (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_76)wasm_native_to_interp_ftndescs [76].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetFieldNoCopy", 5);
  }
  ((WasmInterpEntrySig_76)wasm_native_to_interp_ftndescs [76].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [76].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_77) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_PutField (void * arg0, uint32_t arg1, void * arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_77)wasm_native_to_interp_ftndescs [77].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "PutField", 5);
  }
  ((WasmInterpEntrySig_77)wasm_native_to_interp_ftndescs [77].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [77].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_78) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_PutFieldNoCopy (void * arg0, uint32_t arg1, void * arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_78)wasm_native_to_interp_ftndescs [78].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "PutFieldNoCopy", 5);
  }
  ((WasmInterpEntrySig_78)wasm_native_to_interp_ftndescs [78].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [78].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_79) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetFieldNames (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_79)wasm_native_to_interp_ftndescs [79].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "GetFieldNames", 3);
  }
  ((WasmInterpEntrySig_79)wasm_native_to_interp_ftndescs [79].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [79].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_80) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_IsMatchingType (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_80)wasm_native_to_interp_ftndescs [80].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "IsMatchingType", 2);
  }
  ((WasmInterpEntrySig_80)wasm_native_to_interp_ftndescs [80].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [80].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_81) (int*, int*, int*);
void * wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordCreate (void * arg0) { 
  void * res;
  if (!(WasmInterpEntrySig_81)wasm_native_to_interp_ftndescs [81].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "RecordCreate", 1);
  }
  ((WasmInterpEntrySig_81)wasm_native_to_interp_ftndescs [81].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [81].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_82) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordCreateCopy (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_82)wasm_native_to_interp_ftndescs [82].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "RecordCreateCopy", 3);
  }
  ((WasmInterpEntrySig_82)wasm_native_to_interp_ftndescs [82].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [82].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_83) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordDestroy (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_83)wasm_native_to_interp_ftndescs [83].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Ole", "IRecordInfo", "RecordDestroy", 2);
  }
  ((WasmInterpEntrySig_83)wasm_native_to_interp_ftndescs [83].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [83].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_84) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_GetTypeInfoCount (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_84)wasm_native_to_interp_ftndescs [84].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IDispatch", "GetTypeInfoCount", 2);
  }
  ((WasmInterpEntrySig_84)wasm_native_to_interp_ftndescs [84].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [84].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_85) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_GetTypeInfo (void * arg0, uint32_t arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_85)wasm_native_to_interp_ftndescs [85].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IDispatch", "GetTypeInfo", 4);
  }
  ((WasmInterpEntrySig_85)wasm_native_to_interp_ftndescs [85].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [85].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_86) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_GetIDsOfNames (void * arg0, void * arg1, void * arg2, uint32_t arg3, uint32_t arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_86)wasm_native_to_interp_ftndescs [86].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IDispatch", "GetIDsOfNames", 6);
  }
  ((WasmInterpEntrySig_86)wasm_native_to_interp_ftndescs [86].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [86].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_87) (int*, int*, int*, int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_Invoke (void * arg0, int32_t arg1, void * arg2, uint32_t arg3, uint32_t arg4, void * arg5, void * arg6, void * arg7, void * arg8) { 
  int32_t res;
  if (!(WasmInterpEntrySig_87)wasm_native_to_interp_ftndescs [87].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IDispatch", "Invoke", 9);
  }
  ((WasmInterpEntrySig_87)wasm_native_to_interp_ftndescs [87].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, (int*)&arg7, (int*)&arg8, wasm_native_to_interp_ftndescs [87].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_88) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetTypeAttr (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_88)wasm_native_to_interp_ftndescs [88].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetTypeAttr", 2);
  }
  ((WasmInterpEntrySig_88)wasm_native_to_interp_ftndescs [88].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [88].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_89) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetTypeComp (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_89)wasm_native_to_interp_ftndescs [89].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetTypeComp", 2);
  }
  ((WasmInterpEntrySig_89)wasm_native_to_interp_ftndescs [89].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [89].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_90) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetFuncDesc (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_90)wasm_native_to_interp_ftndescs [90].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetFuncDesc", 3);
  }
  ((WasmInterpEntrySig_90)wasm_native_to_interp_ftndescs [90].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [90].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_91) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetVarDesc (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_91)wasm_native_to_interp_ftndescs [91].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetVarDesc", 3);
  }
  ((WasmInterpEntrySig_91)wasm_native_to_interp_ftndescs [91].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [91].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_92) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetNames (void * arg0, int32_t arg1, void * arg2, uint32_t arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_92)wasm_native_to_interp_ftndescs [92].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetNames", 5);
  }
  ((WasmInterpEntrySig_92)wasm_native_to_interp_ftndescs [92].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [92].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_93) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetRefTypeOfImplType (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_93)wasm_native_to_interp_ftndescs [93].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetRefTypeOfImplType", 3);
  }
  ((WasmInterpEntrySig_93)wasm_native_to_interp_ftndescs [93].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [93].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_94) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetImplTypeFlags (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_94)wasm_native_to_interp_ftndescs [94].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetImplTypeFlags", 3);
  }
  ((WasmInterpEntrySig_94)wasm_native_to_interp_ftndescs [94].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [94].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_95) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetIDsOfNames (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_95)wasm_native_to_interp_ftndescs [95].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetIDsOfNames", 4);
  }
  ((WasmInterpEntrySig_95)wasm_native_to_interp_ftndescs [95].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [95].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_96) (int*, int*, int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_Invoke (void * arg0, void * arg1, int32_t arg2, uint32_t arg3, void * arg4, void * arg5, void * arg6, void * arg7) { 
  int32_t res;
  if (!(WasmInterpEntrySig_96)wasm_native_to_interp_ftndescs [96].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "Invoke", 8);
  }
  ((WasmInterpEntrySig_96)wasm_native_to_interp_ftndescs [96].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, (int*)&arg7, wasm_native_to_interp_ftndescs [96].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_97) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetDocumentation (void * arg0, int32_t arg1, void * arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_97)wasm_native_to_interp_ftndescs [97].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetDocumentation", 6);
  }
  ((WasmInterpEntrySig_97)wasm_native_to_interp_ftndescs [97].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [97].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_98) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetDllEntry (void * arg0, int32_t arg1, int32_t arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_98)wasm_native_to_interp_ftndescs [98].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetDllEntry", 6);
  }
  ((WasmInterpEntrySig_98)wasm_native_to_interp_ftndescs [98].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [98].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_99) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetRefTypeInfo (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_99)wasm_native_to_interp_ftndescs [99].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetRefTypeInfo", 3);
  }
  ((WasmInterpEntrySig_99)wasm_native_to_interp_ftndescs [99].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [99].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_100) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_AddressOfMember (void * arg0, int32_t arg1, int32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_100)wasm_native_to_interp_ftndescs [100].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "AddressOfMember", 4);
  }
  ((WasmInterpEntrySig_100)wasm_native_to_interp_ftndescs [100].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [100].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_101) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_CreateInstance (void * arg0, void * arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_101)wasm_native_to_interp_ftndescs [101].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "CreateInstance", 4);
  }
  ((WasmInterpEntrySig_101)wasm_native_to_interp_ftndescs [101].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [101].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_102) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetMops (void * arg0, int32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_102)wasm_native_to_interp_ftndescs [102].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetMops", 3);
  }
  ((WasmInterpEntrySig_102)wasm_native_to_interp_ftndescs [102].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [102].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_103) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetContainingTypeLib (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_103)wasm_native_to_interp_ftndescs [103].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "GetContainingTypeLib", 3);
  }
  ((WasmInterpEntrySig_103)wasm_native_to_interp_ftndescs [103].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [103].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_104) (int*, int*, int*);
void wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_ReleaseTypeAttr (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_104)wasm_native_to_interp_ftndescs [104].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "ReleaseTypeAttr", 2);
  }
  ((WasmInterpEntrySig_104)wasm_native_to_interp_ftndescs [104].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [104].arg);
}

typedef void (*WasmInterpEntrySig_105) (int*, int*, int*);
void wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_ReleaseFuncDesc (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_105)wasm_native_to_interp_ftndescs [105].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "ReleaseFuncDesc", 2);
  }
  ((WasmInterpEntrySig_105)wasm_native_to_interp_ftndescs [105].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [105].arg);
}

typedef void (*WasmInterpEntrySig_106) (int*, int*, int*);
void wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_ReleaseVarDesc (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_106)wasm_native_to_interp_ftndescs [106].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeInfo", "ReleaseVarDesc", 2);
  }
  ((WasmInterpEntrySig_106)wasm_native_to_interp_ftndescs [106].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [106].arg);
}

typedef void (*WasmInterpEntrySig_107) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Next (void * arg0, uint32_t arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_107)wasm_native_to_interp_ftndescs [107].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IEnumUnknown", "Next", 4);
  }
  ((WasmInterpEntrySig_107)wasm_native_to_interp_ftndescs [107].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [107].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_108) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Skip (void * arg0, uint32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_108)wasm_native_to_interp_ftndescs [108].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IEnumUnknown", "Skip", 2);
  }
  ((WasmInterpEntrySig_108)wasm_native_to_interp_ftndescs [108].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [108].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_109) (int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Reset (void * arg0) { 
  int32_t res;
  if (!(WasmInterpEntrySig_109)wasm_native_to_interp_ftndescs [109].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IEnumUnknown", "Reset", 1);
  }
  ((WasmInterpEntrySig_109)wasm_native_to_interp_ftndescs [109].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [109].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_110) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Clone (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_110)wasm_native_to_interp_ftndescs [110].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IEnumUnknown", "Clone", 2);
  }
  ((WasmInterpEntrySig_110)wasm_native_to_interp_ftndescs [110].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [110].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_111) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IGlobalInterfaceTable_RegisterInterfaceInGlobal (void * arg0, void * arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_111)wasm_native_to_interp_ftndescs [111].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IGlobalInterfaceTable", "RegisterInterfaceInGlobal", 4);
  }
  ((WasmInterpEntrySig_111)wasm_native_to_interp_ftndescs [111].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [111].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_112) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IGlobalInterfaceTable_RevokeInterfaceFromGlobal (void * arg0, uint32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_112)wasm_native_to_interp_ftndescs [112].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IGlobalInterfaceTable", "RevokeInterfaceFromGlobal", 2);
  }
  ((WasmInterpEntrySig_112)wasm_native_to_interp_ftndescs [112].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [112].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_113) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IGlobalInterfaceTable_GetInterfaceFromGlobal (void * arg0, uint32_t arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_113)wasm_native_to_interp_ftndescs [113].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IGlobalInterfaceTable", "GetInterfaceFromGlobal", 4);
  }
  ((WasmInterpEntrySig_113)wasm_native_to_interp_ftndescs [113].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [113].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_114) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ISequentialStream_Read (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_114)wasm_native_to_interp_ftndescs [114].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ISequentialStream", "Read", 4);
  }
  ((WasmInterpEntrySig_114)wasm_native_to_interp_ftndescs [114].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [114].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_115) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ISequentialStream_Write (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_115)wasm_native_to_interp_ftndescs [115].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ISequentialStream", "Write", 4);
  }
  ((WasmInterpEntrySig_115)wasm_native_to_interp_ftndescs [115].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [115].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_116) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Read (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_116)wasm_native_to_interp_ftndescs [116].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Read", 4);
  }
  ((WasmInterpEntrySig_116)wasm_native_to_interp_ftndescs [116].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [116].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_117) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Write (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_117)wasm_native_to_interp_ftndescs [117].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Write", 4);
  }
  ((WasmInterpEntrySig_117)wasm_native_to_interp_ftndescs [117].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [117].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_118) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Seek (void * arg0, int64_t arg1, int32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_118)wasm_native_to_interp_ftndescs [118].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Seek", 4);
  }
  ((WasmInterpEntrySig_118)wasm_native_to_interp_ftndescs [118].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [118].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_119) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_SetSize (void * arg0, uint64_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_119)wasm_native_to_interp_ftndescs [119].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "SetSize", 2);
  }
  ((WasmInterpEntrySig_119)wasm_native_to_interp_ftndescs [119].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [119].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_120) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_CopyTo (void * arg0, void * arg1, uint64_t arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_120)wasm_native_to_interp_ftndescs [120].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "CopyTo", 5);
  }
  ((WasmInterpEntrySig_120)wasm_native_to_interp_ftndescs [120].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [120].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_121) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Commit (void * arg0, uint32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_121)wasm_native_to_interp_ftndescs [121].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Commit", 2);
  }
  ((WasmInterpEntrySig_121)wasm_native_to_interp_ftndescs [121].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [121].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_122) (int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Revert (void * arg0) { 
  int32_t res;
  if (!(WasmInterpEntrySig_122)wasm_native_to_interp_ftndescs [122].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Revert", 1);
  }
  ((WasmInterpEntrySig_122)wasm_native_to_interp_ftndescs [122].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [122].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_123) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_LockRegion (void * arg0, uint64_t arg1, uint64_t arg2, uint32_t arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_123)wasm_native_to_interp_ftndescs [123].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "LockRegion", 4);
  }
  ((WasmInterpEntrySig_123)wasm_native_to_interp_ftndescs [123].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [123].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_124) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_UnlockRegion (void * arg0, uint64_t arg1, uint64_t arg2, uint32_t arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_124)wasm_native_to_interp_ftndescs [124].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "UnlockRegion", 4);
  }
  ((WasmInterpEntrySig_124)wasm_native_to_interp_ftndescs [124].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [124].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_125) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Stat (void * arg0, void * arg1, uint32_t arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_125)wasm_native_to_interp_ftndescs [125].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Stat", 3);
  }
  ((WasmInterpEntrySig_125)wasm_native_to_interp_ftndescs [125].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [125].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_126) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Clone (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_126)wasm_native_to_interp_ftndescs [126].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "IStream", "Clone", 2);
  }
  ((WasmInterpEntrySig_126)wasm_native_to_interp_ftndescs [126].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [126].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_127) (int*, int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeComp_Bind (void * arg0, void * arg1, uint32_t arg2, uint32_t arg3, void * arg4, void * arg5, void * arg6) { 
  int32_t res;
  if (!(WasmInterpEntrySig_127)wasm_native_to_interp_ftndescs [127].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeComp", "Bind", 7);
  }
  ((WasmInterpEntrySig_127)wasm_native_to_interp_ftndescs [127].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, wasm_native_to_interp_ftndescs [127].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_128) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeComp_BindType (void * arg0, void * arg1, uint32_t arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_128)wasm_native_to_interp_ftndescs [128].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeComp", "BindType", 5);
  }
  ((WasmInterpEntrySig_128)wasm_native_to_interp_ftndescs [128].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [128].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_129) (int*, int*, int*);
uint32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfoCount (void * arg0) { 
  uint32_t res;
  if (!(WasmInterpEntrySig_129)wasm_native_to_interp_ftndescs [129].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetTypeInfoCount", 1);
  }
  ((WasmInterpEntrySig_129)wasm_native_to_interp_ftndescs [129].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [129].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_130) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfo (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_130)wasm_native_to_interp_ftndescs [130].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetTypeInfo", 3);
  }
  ((WasmInterpEntrySig_130)wasm_native_to_interp_ftndescs [130].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [130].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_131) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfoType (void * arg0, uint32_t arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_131)wasm_native_to_interp_ftndescs [131].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetTypeInfoType", 3);
  }
  ((WasmInterpEntrySig_131)wasm_native_to_interp_ftndescs [131].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [131].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_132) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfoOfGuid (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_132)wasm_native_to_interp_ftndescs [132].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetTypeInfoOfGuid", 3);
  }
  ((WasmInterpEntrySig_132)wasm_native_to_interp_ftndescs [132].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [132].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_133) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetLibAttr (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_133)wasm_native_to_interp_ftndescs [133].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetLibAttr", 2);
  }
  ((WasmInterpEntrySig_133)wasm_native_to_interp_ftndescs [133].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [133].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_134) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeComp (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_134)wasm_native_to_interp_ftndescs [134].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetTypeComp", 2);
  }
  ((WasmInterpEntrySig_134)wasm_native_to_interp_ftndescs [134].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [134].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_135) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetDocumentation (void * arg0, int32_t arg1, void * arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_135)wasm_native_to_interp_ftndescs [135].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "GetDocumentation", 6);
  }
  ((WasmInterpEntrySig_135)wasm_native_to_interp_ftndescs [135].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [135].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_136) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_IsName (void * arg0, void * arg1, uint32_t arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_136)wasm_native_to_interp_ftndescs [136].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "IsName", 4);
  }
  ((WasmInterpEntrySig_136)wasm_native_to_interp_ftndescs [136].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [136].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_137) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_FindName (void * arg0, void * arg1, uint32_t arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_137)wasm_native_to_interp_ftndescs [137].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "FindName", 6);
  }
  ((WasmInterpEntrySig_137)wasm_native_to_interp_ftndescs [137].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [137].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_138) (int*, int*, int*);
void wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_ReleaseTLibAttr (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_138)wasm_native_to_interp_ftndescs [138].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com", "ITypeLib", "ReleaseTLibAttr", 2);
  }
  ((WasmInterpEntrySig_138)wasm_native_to_interp_ftndescs [138].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [138].arg);
}

typedef void (*WasmInterpEntrySig_139) (int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Next (void * arg0, uint32_t arg1, void * arg2, void * arg3) { 
  int32_t res;
  if (!(WasmInterpEntrySig_139)wasm_native_to_interp_ftndescs [139].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IEnumSTATSTG", "Next", 4);
  }
  ((WasmInterpEntrySig_139)wasm_native_to_interp_ftndescs [139].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, wasm_native_to_interp_ftndescs [139].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_140) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Skip (void * arg0, uint32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_140)wasm_native_to_interp_ftndescs [140].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IEnumSTATSTG", "Skip", 2);
  }
  ((WasmInterpEntrySig_140)wasm_native_to_interp_ftndescs [140].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [140].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_141) (int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Reset (void * arg0) { 
  int32_t res;
  if (!(WasmInterpEntrySig_141)wasm_native_to_interp_ftndescs [141].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IEnumSTATSTG", "Reset", 1);
  }
  ((WasmInterpEntrySig_141)wasm_native_to_interp_ftndescs [141].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [141].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_142) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Clone (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_142)wasm_native_to_interp_ftndescs [142].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IEnumSTATSTG", "Clone", 2);
  }
  ((WasmInterpEntrySig_142)wasm_native_to_interp_ftndescs [142].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [142].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_143) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_CreateStream (void * arg0, void * arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_143)wasm_native_to_interp_ftndescs [143].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "CreateStream", 6);
  }
  ((WasmInterpEntrySig_143)wasm_native_to_interp_ftndescs [143].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [143].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_144) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_OpenStream (void * arg0, void * arg1, void * arg2, uint32_t arg3, uint32_t arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_144)wasm_native_to_interp_ftndescs [144].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "OpenStream", 6);
  }
  ((WasmInterpEntrySig_144)wasm_native_to_interp_ftndescs [144].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [144].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_145) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_CreateStorage (void * arg0, void * arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_145)wasm_native_to_interp_ftndescs [145].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "CreateStorage", 6);
  }
  ((WasmInterpEntrySig_145)wasm_native_to_interp_ftndescs [145].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [145].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_146) (int*, int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_OpenStorage (void * arg0, void * arg1, void * arg2, uint32_t arg3, void * arg4, uint32_t arg5, void * arg6) { 
  int32_t res;
  if (!(WasmInterpEntrySig_146)wasm_native_to_interp_ftndescs [146].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "OpenStorage", 7);
  }
  ((WasmInterpEntrySig_146)wasm_native_to_interp_ftndescs [146].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)&arg6, wasm_native_to_interp_ftndescs [146].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_147) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_CopyTo (void * arg0, uint32_t arg1, void * arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_147)wasm_native_to_interp_ftndescs [147].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "CopyTo", 5);
  }
  ((WasmInterpEntrySig_147)wasm_native_to_interp_ftndescs [147].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [147].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_148) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_MoveElementTo (void * arg0, void * arg1, void * arg2, void * arg3, uint32_t arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_148)wasm_native_to_interp_ftndescs [148].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "MoveElementTo", 5);
  }
  ((WasmInterpEntrySig_148)wasm_native_to_interp_ftndescs [148].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [148].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_149) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_Commit (void * arg0, uint32_t arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_149)wasm_native_to_interp_ftndescs [149].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "Commit", 2);
  }
  ((WasmInterpEntrySig_149)wasm_native_to_interp_ftndescs [149].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [149].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_150) (int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_Revert (void * arg0) { 
  int32_t res;
  if (!(WasmInterpEntrySig_150)wasm_native_to_interp_ftndescs [150].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "Revert", 1);
  }
  ((WasmInterpEntrySig_150)wasm_native_to_interp_ftndescs [150].func) ((int*)&res, (int*)&arg0, wasm_native_to_interp_ftndescs [150].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_151) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_EnumElements (void * arg0, uint32_t arg1, void * arg2, uint32_t arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_151)wasm_native_to_interp_ftndescs [151].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "EnumElements", 5);
  }
  ((WasmInterpEntrySig_151)wasm_native_to_interp_ftndescs [151].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [151].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_152) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_DestroyElement (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_152)wasm_native_to_interp_ftndescs [152].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "DestroyElement", 2);
  }
  ((WasmInterpEntrySig_152)wasm_native_to_interp_ftndescs [152].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [152].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_153) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_RenameElement (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_153)wasm_native_to_interp_ftndescs [153].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "RenameElement", 3);
  }
  ((WasmInterpEntrySig_153)wasm_native_to_interp_ftndescs [153].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [153].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_154) (int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_SetElementTimes (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4) { 
  int32_t res;
  if (!(WasmInterpEntrySig_154)wasm_native_to_interp_ftndescs [154].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "SetElementTimes", 5);
  }
  ((WasmInterpEntrySig_154)wasm_native_to_interp_ftndescs [154].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, wasm_native_to_interp_ftndescs [154].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_155) (int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_SetClass (void * arg0, void * arg1) { 
  int32_t res;
  if (!(WasmInterpEntrySig_155)wasm_native_to_interp_ftndescs [155].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "SetClass", 2);
  }
  ((WasmInterpEntrySig_155)wasm_native_to_interp_ftndescs [155].func) ((int*)&res, (int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [155].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_156) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_SetStateBits (void * arg0, uint32_t arg1, uint32_t arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_156)wasm_native_to_interp_ftndescs [156].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "SetStateBits", 3);
  }
  ((WasmInterpEntrySig_156)wasm_native_to_interp_ftndescs [156].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [156].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_157) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_Stat (void * arg0, void * arg1, uint32_t arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_157)wasm_native_to_interp_ftndescs [157].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.Windows.Core","Windows.Win32.System.Com.StructuredStorage", "IStorage", "Stat", 3);
  }
  ((WasmInterpEntrySig_157)wasm_native_to_interp_ftndescs [157].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [157].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_158) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_LoadAssemblyAndGetFunctionPointer (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_158)wasm_native_to_interp_ftndescs [158].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","Internal.Runtime.InteropServices", "ComponentActivator", "LoadAssemblyAndGetFunctionPointer", 6);
  }
  ((WasmInterpEntrySig_158)wasm_native_to_interp_ftndescs [158].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [158].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_159) (int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_LoadAssembly (void * arg0, void * arg1, void * arg2) { 
  int32_t res;
  if (!(WasmInterpEntrySig_159)wasm_native_to_interp_ftndescs [159].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","Internal.Runtime.InteropServices", "ComponentActivator", "LoadAssembly", 3);
  }
  ((WasmInterpEntrySig_159)wasm_native_to_interp_ftndescs [159].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, wasm_native_to_interp_ftndescs [159].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_160) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_LoadAssemblyBytes (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_160)wasm_native_to_interp_ftndescs [160].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","Internal.Runtime.InteropServices", "ComponentActivator", "LoadAssemblyBytes", 6);
  }
  ((WasmInterpEntrySig_160)wasm_native_to_interp_ftndescs [160].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [160].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_161) (int*, int*, int*, int*, int*, int*, int*, int*);
int32_t wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_GetFunctionPointer (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4, void * arg5) { 
  int32_t res;
  if (!(WasmInterpEntrySig_161)wasm_native_to_interp_ftndescs [161].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","Internal.Runtime.InteropServices", "ComponentActivator", "GetFunctionPointer", 6);
  }
  ((WasmInterpEntrySig_161)wasm_native_to_interp_ftndescs [161].func) ((int*)&res, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, wasm_native_to_interp_ftndescs [161].arg);
  return res;
}

typedef void (*WasmInterpEntrySig_162) (int*, int*, int*);
void wasm_native_to_interp_System_Globalization_System_Private_CoreLib_CalendarData_EnumCalendarInfoCallback (void * arg0, void * arg1) { 
  if (!(WasmInterpEntrySig_162)wasm_native_to_interp_ftndescs [162].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","System.Globalization", "CalendarData", "EnumCalendarInfoCallback", 2);
  }
  ((WasmInterpEntrySig_162)wasm_native_to_interp_ftndescs [162].func) ((int*)&arg0, (int*)&arg1, wasm_native_to_interp_ftndescs [162].arg);
}

typedef void (*WasmInterpEntrySig_163) (int*);
void wasm_native_to_interp_System_Threading_System_Private_CoreLib_ThreadPool_BackgroundJobHandler () { 
  if (!(WasmInterpEntrySig_163)wasm_native_to_interp_ftndescs [163].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","System.Threading", "ThreadPool", "BackgroundJobHandler", 0);
  }
  ((WasmInterpEntrySig_163)wasm_native_to_interp_ftndescs [163].func) (wasm_native_to_interp_ftndescs [163].arg);
}

typedef void (*WasmInterpEntrySig_164) (int*);
void wasm_native_to_interp_System_Threading_System_Private_CoreLib_TimerQueue_TimerHandler () { 
  if (!(WasmInterpEntrySig_164)wasm_native_to_interp_ftndescs [164].func) {
   mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib","System.Threading", "TimerQueue", "TimerHandler", 0);
  }
  ((WasmInterpEntrySig_164)wasm_native_to_interp_ftndescs [164].func) (wasm_native_to_interp_ftndescs [164].arg);
}


static void *wasm_native_to_interp_funcs[] = {
    wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_DestroyProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_DestroyProxyImplementationForMulti, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetFontExtentsProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphAdvanceProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphAdvancesProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphContourPointProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphExtentsProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphFromNameProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphKerningProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphNameProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetGlyphOriginProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetNominalGlyphProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetNominalGlyphsProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_FontGetVariationGlyphProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_ReferenceTableProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeCombiningClassProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeComposeProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeDecomposeProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeGeneralCategoryProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeMirroringProxyImplementation, wasm_native_to_interp_HarfBuzzSharp_HarfBuzzSharp_DelegateProxies_UnicodeScriptProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRGlGetProcProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRVkGetProcProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKBitmapReleaseProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKDataReleaseProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGlyphPathProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementationForCoTaskMem, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageTextureReleaseProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableApproximateBytesUsedProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDestroyProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDrawProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableGetBoundsProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableMakePictureSnapshotProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDestroyProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDuplicateProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamForkProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetLengthProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetPositionProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasLengthProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasPositionProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamIsAtEndProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamMoveProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamPeekProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamReadProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamRewindProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamSeekProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpStringValueProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamBytesWrittenProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamDestroyProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamFlushProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamWriteProxyImplementation, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKSurfaceRasterReleaseProxyImplementation, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Handle, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_hPal, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Type, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Width, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Height, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_Render, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_set_hPal, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_CurDC, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_SelectPicture, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_KeepOriginalFormat, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_put_KeepOriginalFormat, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_PictureChanged, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_SaveAsFile, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IPicture_get_Attributes, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordInit, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordClear, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordCopy, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetGuid, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetName, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetSize, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetTypeInfo, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetField, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetFieldNoCopy, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_PutField, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_PutFieldNoCopy, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_GetFieldNames, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_IsMatchingType, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordCreate, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordCreateCopy, wasm_native_to_interp_Windows_Win32_System_Ole_System_Private_Windows_Core_IRecordInfo_RecordDestroy, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_GetTypeInfoCount, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_GetTypeInfo, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_GetIDsOfNames, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IDispatch_Invoke, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetTypeAttr, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetTypeComp, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetFuncDesc, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetVarDesc, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetNames, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetRefTypeOfImplType, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetImplTypeFlags, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetIDsOfNames, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_Invoke, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetDocumentation, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetDllEntry, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetRefTypeInfo, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_AddressOfMember, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_CreateInstance, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetMops, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_GetContainingTypeLib, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_ReleaseTypeAttr, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_ReleaseFuncDesc, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeInfo_ReleaseVarDesc, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Next, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Skip, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Reset, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IEnumUnknown_Clone, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IGlobalInterfaceTable_RegisterInterfaceInGlobal, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IGlobalInterfaceTable_RevokeInterfaceFromGlobal, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IGlobalInterfaceTable_GetInterfaceFromGlobal, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ISequentialStream_Read, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ISequentialStream_Write, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Read, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Write, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Seek, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_SetSize, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_CopyTo, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Commit, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Revert, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_LockRegion, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_UnlockRegion, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Stat, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_IStream_Clone, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeComp_Bind, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeComp_BindType, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfoCount, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfo, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfoType, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeInfoOfGuid, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetLibAttr, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetTypeComp, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_GetDocumentation, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_IsName, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_FindName, wasm_native_to_interp_Windows_Win32_System_Com_System_Private_Windows_Core_ITypeLib_ReleaseTLibAttr, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Next, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Skip, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Reset, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IEnumSTATSTG_Clone, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_CreateStream, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_OpenStream, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_CreateStorage, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_OpenStorage, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_CopyTo, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_MoveElementTo, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_Commit, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_Revert, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_EnumElements, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_DestroyElement, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_RenameElement, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_SetElementTimes, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_SetClass, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_SetStateBits, wasm_native_to_interp_Windows_Win32_System_Com_StructuredStorage_System_Private_Windows_Core_IStorage_Stat, wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_LoadAssemblyAndGetFunctionPointer, wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_LoadAssembly, wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_LoadAssemblyBytes, wasm_native_to_interp_Internal_Runtime_InteropServices_System_Private_CoreLib_ComponentActivator_GetFunctionPointer, wasm_native_to_interp_System_Globalization_System_Private_CoreLib_CalendarData_EnumCalendarInfoCallback, wasm_native_to_interp_System_Threading_System_Private_CoreLib_ThreadPool_BackgroundJobHandler, wasm_native_to_interp_System_Threading_System_Private_CoreLib_TimerQueue_TimerHandler
};

// these strings need to match the keys generated in get_native_to_interp
static const char *wasm_native_to_interp_map[] = {
    "HarfBuzzSharp_DelegateProxies_DestroyProxyImplementation", "HarfBuzzSharp_DelegateProxies_DestroyProxyImplementationForMulti", "HarfBuzzSharp_DelegateProxies_FontGetFontExtentsProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphAdvanceProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphAdvancesProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphContourPointProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphExtentsProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphFromNameProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphKerningProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphNameProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetGlyphOriginProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetNominalGlyphProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetNominalGlyphsProxyImplementation", "HarfBuzzSharp_DelegateProxies_FontGetVariationGlyphProxyImplementation", "HarfBuzzSharp_DelegateProxies_ReferenceTableProxyImplementation", "HarfBuzzSharp_DelegateProxies_UnicodeCombiningClassProxyImplementation", "HarfBuzzSharp_DelegateProxies_UnicodeComposeProxyImplementation", "HarfBuzzSharp_DelegateProxies_UnicodeDecomposeProxyImplementation", "HarfBuzzSharp_DelegateProxies_UnicodeGeneralCategoryProxyImplementation", "HarfBuzzSharp_DelegateProxies_UnicodeMirroringProxyImplementation", "HarfBuzzSharp_DelegateProxies_UnicodeScriptProxyImplementation", "SkiaSharp_DelegateProxies_GRGlGetProcProxyImplementation", "SkiaSharp_DelegateProxies_GRVkGetProcProxyImplementation", "SkiaSharp_DelegateProxies_SKBitmapReleaseProxyImplementation", "SkiaSharp_DelegateProxies_SKDataReleaseProxyImplementation", "SkiaSharp_DelegateProxies_SKGlyphPathProxyImplementation", "SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementation", "SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementationForCoTaskMem", "SkiaSharp_DelegateProxies_SKImageTextureReleaseProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedDrawableApproximateBytesUsedProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedDrawableDestroyProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedDrawableDrawProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedDrawableGetBoundsProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedDrawableMakePictureSnapshotProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamDestroyProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamDuplicateProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamForkProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamGetLengthProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamGetPositionProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamHasLengthProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamHasPositionProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamIsAtEndProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamMoveProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamPeekProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamReadProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamRewindProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedStreamSeekProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpStringValueProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedWStreamBytesWrittenProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedWStreamDestroyProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedWStreamFlushProxyImplementation", "SkiaSharp_DelegateProxies_SKManagedWStreamWriteProxyImplementation", "SkiaSharp_DelegateProxies_SKSurfaceRasterReleaseProxyImplementation", "System_Private_Windows_Core_IPicture_get_Handle", "System_Private_Windows_Core_IPicture_get_hPal", "System_Private_Windows_Core_IPicture_get_Type", "System_Private_Windows_Core_IPicture_get_Width", "System_Private_Windows_Core_IPicture_get_Height", "System_Private_Windows_Core_IPicture_Render", "System_Private_Windows_Core_IPicture_set_hPal", "System_Private_Windows_Core_IPicture_get_CurDC", "System_Private_Windows_Core_IPicture_SelectPicture", "System_Private_Windows_Core_IPicture_get_KeepOriginalFormat", "System_Private_Windows_Core_IPicture_put_KeepOriginalFormat", "System_Private_Windows_Core_IPicture_PictureChanged", "System_Private_Windows_Core_IPicture_SaveAsFile", "System_Private_Windows_Core_IPicture_get_Attributes", "System_Private_Windows_Core_IRecordInfo_RecordInit", "System_Private_Windows_Core_IRecordInfo_RecordClear", "System_Private_Windows_Core_IRecordInfo_RecordCopy", "System_Private_Windows_Core_IRecordInfo_GetGuid", "System_Private_Windows_Core_IRecordInfo_GetName", "System_Private_Windows_Core_IRecordInfo_GetSize", "System_Private_Windows_Core_IRecordInfo_GetTypeInfo", "System_Private_Windows_Core_IRecordInfo_GetField", "System_Private_Windows_Core_IRecordInfo_GetFieldNoCopy", "System_Private_Windows_Core_IRecordInfo_PutField", "System_Private_Windows_Core_IRecordInfo_PutFieldNoCopy", "System_Private_Windows_Core_IRecordInfo_GetFieldNames", "System_Private_Windows_Core_IRecordInfo_IsMatchingType", "System_Private_Windows_Core_IRecordInfo_RecordCreate", "System_Private_Windows_Core_IRecordInfo_RecordCreateCopy", "System_Private_Windows_Core_IRecordInfo_RecordDestroy", "System_Private_Windows_Core_IDispatch_GetTypeInfoCount", "System_Private_Windows_Core_IDispatch_GetTypeInfo", "System_Private_Windows_Core_IDispatch_GetIDsOfNames", "System_Private_Windows_Core_IDispatch_Invoke", "System_Private_Windows_Core_ITypeInfo_GetTypeAttr", "System_Private_Windows_Core_ITypeInfo_GetTypeComp", "System_Private_Windows_Core_ITypeInfo_GetFuncDesc", "System_Private_Windows_Core_ITypeInfo_GetVarDesc", "System_Private_Windows_Core_ITypeInfo_GetNames", "System_Private_Windows_Core_ITypeInfo_GetRefTypeOfImplType", "System_Private_Windows_Core_ITypeInfo_GetImplTypeFlags", "System_Private_Windows_Core_ITypeInfo_GetIDsOfNames", "System_Private_Windows_Core_ITypeInfo_Invoke", "System_Private_Windows_Core_ITypeInfo_GetDocumentation", "System_Private_Windows_Core_ITypeInfo_GetDllEntry", "System_Private_Windows_Core_ITypeInfo_GetRefTypeInfo", "System_Private_Windows_Core_ITypeInfo_AddressOfMember", "System_Private_Windows_Core_ITypeInfo_CreateInstance", "System_Private_Windows_Core_ITypeInfo_GetMops", "System_Private_Windows_Core_ITypeInfo_GetContainingTypeLib", "System_Private_Windows_Core_ITypeInfo_ReleaseTypeAttr", "System_Private_Windows_Core_ITypeInfo_ReleaseFuncDesc", "System_Private_Windows_Core_ITypeInfo_ReleaseVarDesc", "System_Private_Windows_Core_IEnumUnknown_Next", "System_Private_Windows_Core_IEnumUnknown_Skip", "System_Private_Windows_Core_IEnumUnknown_Reset", "System_Private_Windows_Core_IEnumUnknown_Clone", "System_Private_Windows_Core_IGlobalInterfaceTable_RegisterInterfaceInGlobal", "System_Private_Windows_Core_IGlobalInterfaceTable_RevokeInterfaceFromGlobal", "System_Private_Windows_Core_IGlobalInterfaceTable_GetInterfaceFromGlobal", "System_Private_Windows_Core_ISequentialStream_Read", "System_Private_Windows_Core_ISequentialStream_Write", "System_Private_Windows_Core_IStream_Read", "System_Private_Windows_Core_IStream_Write", "System_Private_Windows_Core_IStream_Seek", "System_Private_Windows_Core_IStream_SetSize", "System_Private_Windows_Core_IStream_CopyTo", "System_Private_Windows_Core_IStream_Commit", "System_Private_Windows_Core_IStream_Revert", "System_Private_Windows_Core_IStream_LockRegion", "System_Private_Windows_Core_IStream_UnlockRegion", "System_Private_Windows_Core_IStream_Stat", "System_Private_Windows_Core_IStream_Clone", "System_Private_Windows_Core_ITypeComp_Bind", "System_Private_Windows_Core_ITypeComp_BindType", "System_Private_Windows_Core_ITypeLib_GetTypeInfoCount", "System_Private_Windows_Core_ITypeLib_GetTypeInfo", "System_Private_Windows_Core_ITypeLib_GetTypeInfoType", "System_Private_Windows_Core_ITypeLib_GetTypeInfoOfGuid", "System_Private_Windows_Core_ITypeLib_GetLibAttr", "System_Private_Windows_Core_ITypeLib_GetTypeComp", "System_Private_Windows_Core_ITypeLib_GetDocumentation", "System_Private_Windows_Core_ITypeLib_IsName", "System_Private_Windows_Core_ITypeLib_FindName", "System_Private_Windows_Core_ITypeLib_ReleaseTLibAttr", "System_Private_Windows_Core_IEnumSTATSTG_Next", "System_Private_Windows_Core_IEnumSTATSTG_Skip", "System_Private_Windows_Core_IEnumSTATSTG_Reset", "System_Private_Windows_Core_IEnumSTATSTG_Clone", "System_Private_Windows_Core_IStorage_CreateStream", "System_Private_Windows_Core_IStorage_OpenStream", "System_Private_Windows_Core_IStorage_CreateStorage", "System_Private_Windows_Core_IStorage_OpenStorage", "System_Private_Windows_Core_IStorage_CopyTo", "System_Private_Windows_Core_IStorage_MoveElementTo", "System_Private_Windows_Core_IStorage_Commit", "System_Private_Windows_Core_IStorage_Revert", "System_Private_Windows_Core_IStorage_EnumElements", "System_Private_Windows_Core_IStorage_DestroyElement", "System_Private_Windows_Core_IStorage_RenameElement", "System_Private_Windows_Core_IStorage_SetElementTimes", "System_Private_Windows_Core_IStorage_SetClass", "System_Private_Windows_Core_IStorage_SetStateBits", "System_Private_Windows_Core_IStorage_Stat", "System_Private_CoreLib_ComponentActivator_LoadAssemblyAndGetFunctionPointer", "System_Private_CoreLib_ComponentActivator_LoadAssembly", "System_Private_CoreLib_ComponentActivator_LoadAssemblyBytes", "System_Private_CoreLib_ComponentActivator_GetFunctionPointer", "System_Private_CoreLib_CalendarData_EnumCalendarInfoCallback", "System_Private_CoreLib_ThreadPool_BackgroundJobHandler", "System_Private_CoreLib_TimerQueue_TimerHandler"
};
