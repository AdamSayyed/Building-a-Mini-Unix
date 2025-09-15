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
	{ 0xaff3b68f, "devm_mfd_add_devices" },
	{ 0xcd075fb5, "platform_get_irq_optional" },
	{ 0x2de25919, "devm_ioremap_resource" },
	{ 0x91a10c61, "intel_scu_ipc_dev_simple_command" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x4bd10965, "__platform_driver_register" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x5c3c7387, "kstrtoull" },
	{ 0xbcab6ee6, "sscanf" },
	{ 0x676fd8cd, "__devm_intel_scu_ipc_register" },
	{ 0x8e9e9249, "platform_get_resource" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0x53fa2554, "platform_driver_unregister" },
	{ 0xedaf7efe, "devm_kmalloc" },
};

MODULE_INFO(depends, "");

MODULE_ALIAS("acpi*:INT34D2:*");
