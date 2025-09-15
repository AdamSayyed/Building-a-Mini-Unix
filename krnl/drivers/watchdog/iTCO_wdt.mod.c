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
	{ 0x6ca98bf3, "param_ops_bool" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0x53fa2554, "platform_driver_unregister" },
	{ 0x4bd10965, "__platform_driver_register" },
	{ 0xceb1f237, "devm_watchdog_register_device" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0x2de25919, "devm_ioremap_resource" },
	{ 0x4e133fc, "iTCO_vendor_check_noreboot_on" },
	{ 0xed2a3373, "iTCO_vendorsupport" },
	{ 0x39651f1b, "__devm_request_region" },
	{ 0xdbdf6c92, "ioport_resource" },
	{ 0x8e9e9249, "platform_get_resource" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xc8930f32, "iTCO_vendor_pre_start" },
	{ 0xec788566, "acpi_target_system_state" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x75bec08d, "iTCO_vendor_pre_stop" },
	{ 0x32875f4c, "pv_ops" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0x68d2f64d, "intel_pmc_gcr_update" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x6f964f27, "pci_write_config_dword" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "watchdog,iTCO_vendor_support,intel_pmc_bxt");


MODULE_INFO(srcversion, "F57EE8E0F61EA5DDEDA91C4");
