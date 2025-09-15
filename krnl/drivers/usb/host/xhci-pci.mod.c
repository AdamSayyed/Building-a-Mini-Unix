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
	{ 0x6dd1a3c7, "__SCK__tp_func_xhci_dbg_quirks" },
	{ 0x1942c88d, "usb_hcd_pci_pm_ops" },
	{ 0xc34b32f9, "usb_hcd_pci_shutdown" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0xa3a344ff, "xhci_init_driver" },
	{ 0x1ce03dd9, "usb_enable_intel_xhci_ports" },
	{ 0x427d22a9, "xhci_resume" },
	{ 0x7e211918, "pm_runtime_allow" },
	{ 0xd5ac2299, "usb_add_hcd" },
	{ 0x316d20a4, "xhci_ext_cap_init" },
	{ 0xb2fc0b95, "usb_create_shared_hcd" },
	{ 0xae85d8d, "usb_hcd_pci_probe" },
	{ 0x24f39c39, "reset_control_reset" },
	{ 0xfed9c18e, "__devm_reset_control_get" },
	{ 0x37a0cba, "kfree" },
	{ 0xae5a04bb, "acpi_evaluate_dsm" },
	{ 0x968f6b33, "is_acpi_device_node" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0x2c1ba508, "pci_read_config_byte" },
	{ 0x7c2eec1b, "pci_set_mwi" },
	{ 0x2728ac1d, "xhci_gen_setup" },
	{ 0xabf03fc3, "__SCT__tp_func_xhci_dbg_quirks" },
	{ 0x5a5a2271, "__cpu_online_mask" },
	{ 0x7a2af7b4, "cpu_number" },
	{ 0x9b683cd5, "__tracepoint_xhci_dbg_quirks" },
	{ 0xaf4014ff, "usb_amd_quirk_pll_check" },
	{ 0x10ef7cda, "xhci_dbg_trace" },
	{ 0xe7ad1912, "pci_match_id" },
	{ 0x3f389e60, "pci_d3cold_disable" },
	{ 0x9d158bae, "xhci_suspend" },
	{ 0x9f407978, "xhci_shutdown" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x3e0ffbe1, "pci_set_power_state" },
	{ 0xd728007, "pm_runtime_forbid" },
	{ 0xcf7a17b6, "usb_hcd_pci_remove" },
	{ 0x1144ad32, "usb_put_hcd" },
	{ 0xa97876f4, "usb_remove_hcd" },
	{ 0xefcad71a, "usb_hcd_is_primary_hcd" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "xhci-hcd,usbcore");

MODULE_ALIAS("pci:v00001912d00000014sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001912d00000015sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v*d*sv*sd*bc0Csc03i30*");
