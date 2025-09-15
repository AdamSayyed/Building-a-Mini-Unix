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
	{ 0x414e7d12, "bus_register" },
	{ 0x9c7e6e64, "driver_register" },
	{ 0x362f9a8, "__x86_indirect_thunk_r12" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0xf1e046cc, "panic" },
	{ 0xbb550bd6, "driver_unregister" },
	{ 0xffb7c514, "ida_free" },
	{ 0x1a79c8e9, "__x86_indirect_thunk_r13" },
	{ 0xa090478a, "arch_has_restricted_virtio_memory_access" },
	{ 0x670ecece, "__x86_indirect_thunk_rbx" },
	{ 0xe19ca4b, "device_add" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x69239d8a, "bus_unregister" },
	{ 0x800473f, "__cond_resched" },
	{ 0x8427cc7b, "_raw_spin_lock_irq" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0x618a3a47, "device_initialize" },
	{ 0x469bacb5, "device_unregister" },
	{ 0xbac4015f, "dev_set_name" },
	{ 0xafd744c6, "__x86_indirect_thunk_rbp" },
	{ 0xa7d5f92e, "ida_destroy" },
	{ 0xe7a02573, "ida_alloc_range" },
	{ 0x9c6febfc, "add_uevent_var" },
};

MODULE_INFO(depends, "");

