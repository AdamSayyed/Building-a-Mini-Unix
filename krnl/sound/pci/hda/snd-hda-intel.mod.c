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
	{ 0x2f2c95c4, "flush_work" },
	{ 0x2d3385d3, "system_wq" },
	{ 0x6f964f27, "pci_write_config_dword" },
	{ 0xf9a482f9, "msleep" },
	{ 0x38ce402b, "azx_interrupt" },
	{ 0x7381287f, "trace_handle_return" },
	{ 0x9cca4f84, "pci_write_config_word" },
	{ 0x3f670570, "pcim_enable_device" },
	{ 0xa75db5ac, "param_get_int" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0x17d9ae48, "__pm_runtime_use_autosuspend" },
	{ 0x2c1ba508, "pci_read_config_byte" },
	{ 0x87b6e18c, "snd_hdac_bus_alloc_stream_pages" },
	{ 0x57176a98, "__pm_runtime_suspend" },
	{ 0x67a0b883, "pcim_iomap_table" },
	{ 0x90e7e473, "snd_pcm_period_elapsed" },
	{ 0x7c50592a, "dma_set_mask" },
	{ 0x179b6f6f, "azx_codec_configure" },
	{ 0xa92ec74, "boot_cpu_data" },
	{ 0xe7ad1912, "pci_match_id" },
	{ 0xffeedf6a, "delayed_work_timer_fn" },
	{ 0x56470118, "__warn_printk" },
	{ 0x3c12dfe, "cancel_work_sync" },
	{ 0xd70f899a, "snd_pci_quirk_lookup" },
	{ 0xef9c5900, "pci_write_config_byte" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0x6ca98bf3, "param_ops_bool" },
	{ 0xc6f46339, "init_timer_key" },
	{ 0x9fa7184a, "cancel_delayed_work_sync" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb1efc319, "__pm_runtime_resume" },
	{ 0x1abdd0a4, "trace_event_buffer_reserve" },
	{ 0x7e211918, "pm_runtime_allow" },
	{ 0x6136b915, "param_set_int" },
	{ 0x4f4099a0, "snd_hdac_bus_parse_capabilities" },
	{ 0x7a2af7b4, "cpu_number" },
	{ 0xdd64e639, "strscpy" },
	{ 0xb67affbd, "azx_stop_chip" },
	{ 0xcfa99330, "snd_hda_set_power_save" },
	{ 0x32875f4c, "pv_ops" },
	{ 0xc4714407, "snd_card_disconnect" },
	{ 0x445cfe57, "dma_set_coherent_mask" },
	{ 0x93d6dd8c, "complete_all" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xf8146ec0, "param_ops_charp" },
	{ 0x87c4ccfd, "pci_set_master" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0x4ef05047, "snd_device_new" },
	{ 0xbac501e7, "bpf_trace_run1" },
	{ 0x8f4f2f94, "azx_init_chip" },
	{ 0xd19fd04e, "snd_hda_load_patch" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0x5a5a2271, "__cpu_online_mask" },
	{ 0x8af07108, "azx_free_streams" },
	{ 0xc0fd9106, "trace_event_reg" },
	{ 0xee6507bc, "azx_bus_init" },
	{ 0xc104203e, "pci_read_config_word" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0xd5f2cc5b, "azx_get_pos_posbuf" },
	{ 0x92d5838e, "request_threaded_irq" },
	{ 0xe4e92cb7, "request_firmware_nowait" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xaa2bbf39, "perf_trace_run_bpf_submit" },
	{ 0x38db3238, "pci_enable_msi" },
	{ 0xad5f0017, "perf_trace_buf_alloc" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x70246520, "pcim_iomap_regions" },
	{ 0xca1b2641, "param_ops_bint" },
	{ 0xa3946b04, "snd_card_new" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0xa916b694, "strnlen" },
	{ 0xe9b3c3b9, "trace_event_ignore_this_pid" },
	{ 0xb2fcb56d, "queue_delayed_work_on" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x8bafe40d, "pci_intx" },
	{ 0xe335f022, "azx_get_pos_lpib" },
	{ 0x8427cc7b, "_raw_spin_lock_irq" },
	{ 0xc3bd4314, "snd_hdac_bus_exit" },
	{ 0x4e7fce1, "snd_hdac_bus_free_stream_pages" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0x55a4a9e8, "trace_event_buffer_commit" },
	{ 0x2863628f, "azx_stop_all_streams" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xcbd4898c, "fortify_panic" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0xf167d68, "snd_intel_dsp_driver_probe" },
	{ 0xd9bb9048, "event_triggers_call" },
	{ 0x3eeb2322, "__wake_up" },
	{ 0x3e0ffbe1, "pci_set_power_state" },
	{ 0x424ad1d7, "trace_event_raw_init" },
	{ 0x85e71d91, "param_array_ops" },
	{ 0xfef5e9bc, "pci_disable_msi" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0x53569707, "this_cpu_off" },
	{ 0x93566129, "trace_event_printf" },
	{ 0x95a42295, "pci_get_device" },
	{ 0x608741b5, "__init_swait_queue_head" },
	{ 0x92ebc278, "azx_init_streams" },
	{ 0xa4d45b65, "snd_card_free" },
	{ 0x4507a670, "snd_card_register" },
	{ 0xac0c1c5f, "pci_dev_put" },
	{ 0x42c97ed9, "trace_raw_output_prep" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x7058cb29, "azx_probe_codecs" },
	{ 0xfaf6994d, "snd_hdac_bus_enter_link_reset" },
	{ 0x7f02188f, "__msecs_to_jiffies" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0xc6d09aa9, "release_firmware" },
	{ 0xc1514a3b, "free_irq" },
};

MODULE_INFO(depends, "snd-hda-codec,snd-hda-core,snd-pcm,snd,snd-intel-dspcfg");

MODULE_ALIAS("pci:v00008086d00001C20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001D20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001E20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008C20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008CA0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008D20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008D21sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A1F0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A270sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009C20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009C21sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009CA0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A170sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009D70sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A171sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009D71sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A2F0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A348sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009DC8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000002C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000006C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000F1C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A3F0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000F0C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000034C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003DC8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000038C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004DC8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A0C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000043C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000490Dsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004F90sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004F91sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004F92sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00007AD0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000051C8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000051CCsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004B55sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004B58sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00005A98sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001A98sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003198sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00000A0Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00000C0Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00000D0Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000160Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003B56sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000811Bsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000080Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00000F04sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002284sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002668sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000027D8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000269Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000284Bsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000293Esv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000293Fsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003A3Esv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003A6Esv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d*sv*sd*bc04sc03i00*");
MODULE_ALIAS("pci:v00001002d0000437Bsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d00004383sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d0000780Dsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d00001457sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d00001487sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d0000157Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d000015E3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d00000002sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d00001308sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000157Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d000015B3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000793Bsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d00007919sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000960Fsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000970Fsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d00009840sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA00sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA08sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA10sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA18sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA28sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA30sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA38sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA40sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA48sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA50sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA58sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA60sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA68sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA80sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA88sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA90sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AA98sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d00009902sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAA0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAA8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAB0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAC0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAC8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAD8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAE0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAE8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAF0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AAF8sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB00sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB08sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB10sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB18sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB20sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB28sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d0000AB38sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001106d00003288sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001106d00009170sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001106d00009140sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001039d00007502sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000010B9d00005461sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000010DEd*sv*sd*bc04sc03i00*");
MODULE_ALIAS("pci:v00006549d00001200sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00006549d00002200sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001102d00000010sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001102d00000012sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001102d*sv*sd*bc04sc03i00*");
MODULE_ALIAS("pci:v000013F6d00005011sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017F3d00003010sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000015ADd00001977sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001002d*sv*sd*bc04sc03i00*");
MODULE_ALIAS("pci:v00001022d*sv*sd*bc04sc03i00*");
MODULE_ALIAS("pci:v00001D17d00003288sv*sd*bc*sc*i*");
