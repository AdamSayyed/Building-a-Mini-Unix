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
	{ 0x5ae39272, "compat_ptr_ioctl" },
	{ 0xe3f1e623, "no_llseek" },
	{ 0x44ede719, "parport_unregister_driver" },
	{ 0x6bc3fbc0, "__unregister_chrdev" },
	{ 0x48106fee, "class_destroy" },
	{ 0xb48ddaf5, "__parport_register_driver" },
	{ 0xcee0cc87, "__class_create" },
	{ 0x15375632, "__register_chrdev" },
	{ 0x3eeb2322, "__wake_up" },
	{ 0xa87dbff3, "parport_write" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0x512f09a9, "parport_read" },
	{ 0x800473f, "__cond_resched" },
	{ 0xa2b07647, "current_task" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0x15ba50a6, "jiffies" },
	{ 0x188ea314, "jiffies_to_timespec64" },
	{ 0x678f9f93, "parport_set_timeout" },
	{ 0x13c49cc2, "_copy_from_user" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0x6b10bee1, "_copy_to_user" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0xb10dd8d4, "device_create" },
	{ 0xf1969a8e, "__usecs_to_jiffies" },
	{ 0x92997ed8, "_printk" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xdc2d3df6, "parport_put_port" },
	{ 0x692d472b, "parport_register_dev_model" },
	{ 0xe7a02573, "ida_alloc_range" },
	{ 0xd29a6e29, "parport_find_number" },
	{ 0xfb384d37, "kasprintf" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0x837b7b09, "__dynamic_pr_debug" },
	{ 0x5446caf, "parport_claim_or_block" },
	{ 0x37a0cba, "kfree" },
	{ 0xffb7c514, "ida_free" },
	{ 0xe36eab6a, "parport_unregister_device" },
	{ 0x3421927b, "parport_release" },
	{ 0x128e2a1c, "parport_negotiate" },
	{ 0x3d598bde, "device_destroy" },
	{ 0x5a921311, "strncmp" },
	{ 0x754d539c, "strlen" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x5b8239ca, "__x86_return_thunk" },
};

MODULE_INFO(depends, "parport");

