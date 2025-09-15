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
	{ 0x736f6f28, "noop_llseek" },
	{ 0xf8146ec0, "param_ops_charp" },
	{ 0x85e71d91, "param_array_ops" },
	{ 0x6ca98bf3, "param_ops_bool" },
	{ 0x44ede719, "parport_unregister_driver" },
	{ 0x6bc3fbc0, "__unregister_chrdev" },
	{ 0x48106fee, "class_destroy" },
	{ 0xb48ddaf5, "__parport_register_driver" },
	{ 0xcee0cc87, "__class_create" },
	{ 0x15375632, "__register_chrdev" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0x20000329, "simple_strtoul" },
	{ 0x5a921311, "strncmp" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x6b10bee1, "_copy_to_user" },
	{ 0x512f09a9, "parport_read" },
	{ 0x800473f, "__cond_resched" },
	{ 0x1000e51, "schedule" },
	{ 0xa87dbff3, "parport_write" },
	{ 0x678f9f93, "parport_set_timeout" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0x89940875, "mutex_lock_interruptible" },
	{ 0x15ba50a6, "jiffies" },
	{ 0x92540fbf, "finish_wait" },
	{ 0x8ddd8aad, "schedule_timeout" },
	{ 0xd5fd90f1, "prepare_to_wait" },
	{ 0xad73041f, "autoremove_wake_function" },
	{ 0xa2b07647, "current_task" },
	{ 0x92997ed8, "_printk" },
	{ 0xb10dd8d4, "device_create" },
	{ 0x692d472b, "parport_register_dev_model" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0x3421927b, "parport_release" },
	{ 0x5446caf, "parport_claim_or_block" },
	{ 0x37a0cba, "kfree" },
	{ 0x128e2a1c, "parport_negotiate" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x13c49cc2, "_copy_from_user" },
	{ 0xe36eab6a, "parport_unregister_device" },
	{ 0x3d598bde, "device_destroy" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x5b8239ca, "__x86_return_thunk" },
};

MODULE_INFO(depends, "parport");

