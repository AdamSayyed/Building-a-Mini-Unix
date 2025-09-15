#include <linux/module.h>
#define INCLUDE_VERMAGIC
#include <linux/build-salt.h>
#include <linux/elfnote-lto.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

BUILD_SALT;
BUILD_LTO_INFO;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

MODULE_INFO(intree, "Y");

#ifdef CONFIG_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xe28fa882, "module_layout" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xc57ab240, "snd_hdac_regmap_sync" },
	{ 0xf9a482f9, "msleep" },
	{ 0x7d73d88d, "snd_hda_codec_get_pin_target" },
	{ 0x349cba85, "strchr" },
	{ 0x64714861, "snd_hda_multi_out_dig_prepare" },
	{ 0x85453b42, "snd_hda_mixer_amp_volume_put" },
	{ 0xf8dc35ac, "snd_hda_input_mux_info" },
	{ 0x98a3372b, "snd_hdac_codec_read" },
	{ 0x754d539c, "strlen" },
	{ 0x9a8e1877, "snd_array_free" },
	{ 0xe5c80de1, "snd_hda_get_default_vref" },
	{ 0x7dc178c2, "snd_hda_enum_helper_info" },
	{ 0xf59363b0, "snd_hda_apply_fixup" },
	{ 0xfa5c1e7f, "snd_hda_sync_vmaster_hook" },
	{ 0x5001d58, "snd_hda_codec_amp_stereo" },
	{ 0x39187f74, "__snd_hda_add_vmaster" },
	{ 0xbe7dd7dc, "snd_array_new" },
	{ 0x9f70a8c3, "snd_hda_mixer_amp_tlv" },
	{ 0xcd42aeb8, "snd_hda_jack_add_kctls" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0x676f5ac, "snd_hda_get_input_pin_attr" },
	{ 0xe948bce8, "snd_hda_check_amp_list_power" },
	{ 0x40a9817, "snd_hda_jack_unsol_event" },
	{ 0xdd64e639, "strscpy" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x2d39b0a7, "kstrdup" },
	{ 0xe118de5d, "snd_pcm_2_1_chmaps" },
	{ 0x2bf9c267, "snd_hda_mixer_amp_switch_put" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xf9c0b663, "strlcat" },
	{ 0xbdd84e30, "snd_hda_check_amp_caps" },
	{ 0xa2137a9d, "snd_hda_jack_detect_enable_callback_mst" },
	{ 0x81be261, "snd_hda_mixer_amp_volume_get" },
	{ 0x7c0cad02, "snd_hdac_regmap_write_raw" },
	{ 0x11089ac7, "_ctype" },
	{ 0x2a4394e1, "_snd_hda_set_pin_ctl" },
	{ 0x6a9e5f61, "snd_hda_attach_beep_device" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0x334b8a9c, "snd_hda_codec_set_pin_target" },
	{ 0xa6a71b44, "snd_hda_mixer_amp_switch_get" },
	{ 0xcc932ccc, "snd_hda_get_conn_list" },
	{ 0xee6d6ca2, "snd_ctl_boolean_stereo_info" },
	{ 0x8d803246, "snd_hda_multi_out_analog_prepare" },
	{ 0x83ad0f82, "snd_hda_multi_out_analog_cleanup" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x272480e2, "is_jack_detectable" },
	{ 0x124f0bfb, "snd_hda_create_spdif_in_ctls" },
	{ 0x2b88863b, "snd_hda_codec_amp_init" },
	{ 0xc818ff95, "snd_hda_parse_pin_defcfg" },
	{ 0xb7c0f443, "sort" },
	{ 0x8a5e433d, "__hda_codec_driver_register" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xc76e2503, "snd_hda_get_int_hint" },
	{ 0x2ec3891f, "snd_hda_find_mixer_ctl" },
	{ 0xfca8ba3c, "snd_hda_create_spdif_share_sw" },
	{ 0x2aef938b, "snd_hda_get_bool_hint" },
	{ 0xa0f506f5, "snd_hda_multi_out_analog_open" },
	{ 0x1216e515, "snd_hda_get_conn_index" },
	{ 0x64a3340d, "snd_hda_multi_out_dig_close" },
	{ 0x751ef010, "snd_hda_create_dig_out_ctls" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xcdd06ed2, "_snd_hdac_read_parm" },
	{ 0xd486f4ab, "snd_hda_correct_pin_ctl" },
	{ 0x79274d6e, "snd_hda_add_imux_item" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xfcec4fee, "snd_hda_get_pin_label" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xcbd4898c, "fortify_panic" },
	{ 0xe07f7ae9, "snd_hda_multi_out_dig_cleanup" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0x84ec9a0b, "snd_ctl_sync_vmaster" },
	{ 0x1ed47f23, "__snd_hda_codec_cleanup_stream" },
	{ 0xa31bd560, "snd_hda_codec_pcm_new" },
	{ 0x37a0cba, "kfree" },
	{ 0x48922944, "snd_hda_add_vmaster_hook" },
	{ 0x69acdf38, "memcpy" },
	{ 0xbb1ded96, "snd_hda_multi_out_dig_open" },
	{ 0x852c83a2, "snd_hda_jack_tbl_get_mst" },
	{ 0x96848186, "scnprintf" },
	{ 0x8420ae2, "snd_hdac_codec_write" },
	{ 0x74c134b9, "__sw_hweight32" },
	{ 0xf9347281, "snd_hda_codec_get_pincfg" },
	{ 0x21531963, "hda_codec_driver_unregister" },
	{ 0xd6575d6f, "snd_hda_mixer_amp_switch_info" },
	{ 0xc14a3066, "snd_hda_codec_setup_stream" },
	{ 0x656e4a6e, "snprintf" },
	{ 0xb0e602eb, "memmove" },
	{ 0x30c41cd8, "snd_hda_jack_detect_state_mst" },
	{ 0x78eba44a, "snd_hda_mixer_amp_volume_info" },
	{ 0xec489e15, "query_amp_caps" },
	{ 0x32c0451, "hda_get_autocfg_input_label" },
	{ 0x286d0210, "snd_hda_set_vmaster_tlv" },
	{ 0x3032ad1d, "snd_hda_codec_amp_init_stereo" },
	{ 0x96dbeadd, "snd_hda_get_connections" },
	{ 0xce5b22d1, "snd_hda_add_new_ctls" },
	{ 0xf0bb853f, "snd_hda_codec_amp_update" },
	{ 0x7990d5b, "snd_hda_apply_verbs" },
};

MODULE_INFO(depends, "snd-hda-core,snd-hda-codec,snd");

MODULE_ALIAS("hdaudio:v00000201r*a01*");
