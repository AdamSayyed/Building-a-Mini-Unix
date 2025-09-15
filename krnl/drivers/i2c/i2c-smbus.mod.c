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
	{ 0x2d3385d3, "system_wq" },
	{ 0x98f631d4, "i2c_del_driver" },
	{ 0x3c12dfe, "cancel_work_sync" },
	{ 0x66cca4f9, "__x86_indirect_thunk_rcx" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0x95ef1ccc, "dmi_memdev_size" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0x39baa925, "i2c_verify_client" },
	{ 0x1c5dca21, "i2c_smbus_read_byte" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x1a1f70bb, "i2c_register_driver" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0xa916b694, "strnlen" },
	{ 0x45ea544f, "i2c_new_scanned_device" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xcbd4898c, "fortify_panic" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0x51760b96, "device_for_each_child" },
	{ 0x69acdf38, "memcpy" },
	{ 0x1d94a218, "dmi_memdev_handle" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0x7d67799e, "devm_request_threaded_irq" },
	{ 0xd8d68ab1, "dmi_memdev_type" },
};

MODULE_INFO(depends, "");

MODULE_ALIAS("i2c:smbus_alert");
