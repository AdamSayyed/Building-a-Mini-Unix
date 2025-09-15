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
	{ 0x18db6dd3, "param_ops_uint" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0xedc03953, "iounmap" },
	{ 0x2a303d4d, "check_signature" },
	{ 0xde80cd09, "ioremap" },
	{ 0xeb7f6046, "acpi_get_devices" },
	{ 0x12f26f31, "i2c_register_spd" },
	{ 0x7c983a5d, "dmi_walk" },
	{ 0xe13cd8a7, "dmi_name_in_vendors" },
	{ 0x7e211918, "pm_runtime_allow" },
	{ 0x17d9ae48, "__pm_runtime_use_autosuspend" },
	{ 0xad6115e, "_dev_notice" },
	{ 0xc90359e8, "i2c_add_adapter" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0x7d67799e, "devm_request_threaded_irq" },
	{ 0x608741b5, "__init_swait_queue_head" },
	{ 0x70246520, "pcim_iomap_regions" },
	{ 0xeab6f4c4, "acpi_check_resource_conflict" },
	{ 0xdbcf041a, "acpi_install_address_space_handler" },
	{ 0x46419dbf, "pcim_pin_device" },
	{ 0x3f670570, "pcim_enable_device" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xb58d1e82, "set_primary_fwnode" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0x4f9909cd, "platform_device_unregister" },
	{ 0x16f160d6, "i2c_del_adapter" },
	{ 0xd728007, "pm_runtime_forbid" },
	{ 0x92e26bf, "acpi_remove_address_space_handler" },
	{ 0x968f6b33, "is_acpi_device_node" },
	{ 0x4466f47d, "platform_device_register_full" },
	{ 0x5790e7a0, "pci_unlock_rescan_remove" },
	{ 0x74049749, "pci_bus_read_config_dword" },
	{ 0xab8443c0, "pci_bus_write_config_byte" },
	{ 0xb5697eca, "pci_bus_read_config_byte" },
	{ 0xddbeeecc, "pci_lock_rescan_remove" },
	{ 0xaafdc258, "strcasecmp" },
	{ 0x754d539c, "strlen" },
	{ 0x6ac3ada2, "i2c_handle_smbus_host_notify" },
	{ 0xa6257a2f, "complete" },
	{ 0xc104203e, "pci_read_config_word" },
	{ 0x2c1ba508, "pci_read_config_byte" },
	{ 0x57176a98, "__pm_runtime_suspend" },
	{ 0x6ebe366f, "ktime_get_mono_fast_ns" },
	{ 0xb1efc319, "__pm_runtime_resume" },
	{ 0x37a0cba, "kfree" },
	{ 0x81188c30, "match_string" },
	{ 0x72f14ff7, "acpi_get_object_info" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x72f075d3, "i2c_new_client_device" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x81e6b37f, "dmi_get_system_info" },
	{ 0x4a3ad70e, "wait_for_completion_timeout" },
	{ 0x66cca4f9, "__x86_indirect_thunk_rcx" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0x15ba50a6, "jiffies" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x43516b1b, "pm_runtime_set_autosuspend_delay" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xbe49252c, "acpi_os_write_port" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb654ef65, "acpi_os_read_port" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0xef9c5900, "pci_write_config_byte" },
	{ 0x29332499, "__x86_indirect_thunk_rsi" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "i2c-smbus");

MODULE_ALIAS("pci:v00008086d00002413sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002423sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002443sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002483sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000024C3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000024D3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000025A4sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000266Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000027DAsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000269Bsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000283Esv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002930sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00005032sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003A30sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003A60sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00003B30sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001C22sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001D22sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001D70sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001D71sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001D72sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002330sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001E22sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008C22sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009C22sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001F3Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008D22sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008D7Dsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008D7Esv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008D7Fsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000023B0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000031D4sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00008CA2sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009CA2sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00000F12sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00002292sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A123sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009D23sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000018DFsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000019DFsv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00001BC9sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00005AD4sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A1A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A223sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A2A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A323sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00009DA3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000034A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000002A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000006A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A3A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004B23sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d0000A0A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000043A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00004DA3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d00007AA3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000051A3sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00008086d000054A3sv*sd*bc*sc*i*");
