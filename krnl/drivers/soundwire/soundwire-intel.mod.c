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
	{ 0xe56a9336, "snd_pcm_format_width" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0x50877b9, "dmi_first_match" },
	{ 0x66ebcc5, "__pm_runtime_idle" },
	{ 0xed09d195, "sdw_compute_params" },
	{ 0x418acf7a, "sdw_master_read_prop" },
	{ 0xe01b0ece, "debugfs_create_dir" },
	{ 0xf7552405, "__pm_runtime_disable" },
	{ 0x510caa5f, "single_open" },
	{ 0x34712074, "sdw_cdns_irq" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0x17d9ae48, "__pm_runtime_use_autosuspend" },
	{ 0x57176a98, "__pm_runtime_suspend" },
	{ 0xe6b8dc45, "sdw_cdns_check_self_clearing_bits" },
	{ 0x476c659a, "__auxiliary_driver_register" },
	{ 0xc6818247, "single_release" },
	{ 0x9e2d4555, "sdw_bus_master_delete" },
	{ 0xe3f1e623, "no_llseek" },
	{ 0x72578e69, "acpi_bus_get_device" },
	{ 0xf5995852, "seq_printf" },
	{ 0x1436115, "sdw_cdns_probe" },
	{ 0x91a75cc2, "device_get_named_child_node" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb1efc319, "__pm_runtime_resume" },
	{ 0x1fad6b03, "sdw_stream_add_master" },
	{ 0x99a6d7d6, "snd_soc_register_component" },
	{ 0x9e8bfef8, "debugfs_create_file" },
	{ 0x196ff43d, "seq_read" },
	{ 0x5005fadc, "devm_kasprintf" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xe799884f, "device_del" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0x7d18cd7d, "cdns_xfer_msg" },
	{ 0x2bbef667, "cdns_xfer_msg_defer" },
	{ 0xdc3cafce, "debugfs_remove" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x1f5e6648, "sdw_cdns_clock_stop" },
	{ 0xad39b09d, "sdw_cdns_alloc_pdi" },
	{ 0x8d978892, "__auxiliary_device_add" },
	{ 0x7d625309, "simple_attr_release" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x4a6134f8, "sdw_cdns_exit_reset" },
	{ 0xb289d0c, "snd_soc_unregister_component" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0xcaf74119, "sdw_stream_remove_master" },
	{ 0xb679254a, "debugfs_attr_read" },
	{ 0xd50f71a3, "sdw_clear_slave_status" },
	{ 0xeb6eb87, "add_taint" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0x631333ba, "fwnode_property_read_u32_array" },
	{ 0xf25e2b31, "pm_runtime_enable" },
	{ 0xbc07440f, "cdns_set_sdw_stream" },
	{ 0xf49af822, "put_device" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x1d24c881, "___ratelimit" },
	{ 0x64eb2e1b, "cdns_bus_conf" },
	{ 0x12b2bb5b, "auxiliary_driver_unregister" },
	{ 0x9090e0e0, "__pm_runtime_set_status" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xe1b1330f, "sdw_cdns_config_stream" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0x51760b96, "device_for_each_child" },
	{ 0x1fe4eb9c, "seq_lseek" },
	{ 0x4f74a892, "sdw_cdns_is_clock_stop" },
	{ 0x37a0cba, "kfree" },
	{ 0x96848186, "scnprintf" },
	{ 0x1107adaf, "sdw_cdns_enable_interrupt" },
	{ 0xff8e27d0, "sdw_bus_master_add" },
	{ 0x43516b1b, "pm_runtime_set_autosuspend_delay" },
	{ 0x9edf659, "sdw_cdns_debugfs_init" },
	{ 0xc6a63633, "sdw_cdns_clock_restart" },
	{ 0x656e4a6e, "snprintf" },
	{ 0xac35965b, "sdw_cdns_init" },
	{ 0x6ebe366f, "ktime_get_mono_fast_ns" },
	{ 0x6b91b58d, "auxiliary_device_init" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0x8c6b36ac, "debugfs_attr_write" },
	{ 0xff1ba41b, "cdns_reset_page_addr" },
	{ 0x7256ffe1, "simple_attr_open" },
	{ 0xa78af5f3, "ioread32" },
	{ 0x665b87fc, "sdw_cdns_pdi_init" },
};

MODULE_INFO(depends, "snd-pcm,soundwire-generic-allocation,soundwire-bus,soundwire-cadence,snd-soc-core");

MODULE_ALIAS("auxiliary:soundwire_intel.link");
