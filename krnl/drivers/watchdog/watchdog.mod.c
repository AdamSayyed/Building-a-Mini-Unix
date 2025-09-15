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
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x65f84319, "cdev_init" },
	{ 0x99f2d00a, "sysfs_emit_at" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0xa13819f0, "sched_set_fifo" },
	{ 0xd72811db, "stream_open" },
	{ 0x46a4b118, "hrtimer_cancel" },
	{ 0xb43f9365, "ktime_get" },
	{ 0x6729d3df, "__get_user_4" },
	{ 0xe93e49c3, "devres_free" },
	{ 0x6ca98bf3, "param_ops_bool" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb3c63f32, "kthread_destroy_worker" },
	{ 0x6091b333, "unregister_chrdev_region" },
	{ 0x167e7f9d, "__get_user_1" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x6b10bee1, "_copy_to_user" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x6ef87d8b, "misc_register" },
	{ 0x3c5d543a, "hrtimer_start_range_ns" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0xe7743f25, "class_unregister" },
	{ 0xffb7c514, "ida_free" },
	{ 0x6a8bc54c, "__devres_alloc_node" },
	{ 0x9cc4f70a, "register_pm_notifier" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x91cb165d, "__class_register" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0xac1a55be, "unregister_reboot_notifier" },
	{ 0x5ae39272, "compat_ptr_ioctl" },
	{ 0xd76716ad, "module_put" },
	{ 0xb2fd5ceb, "__put_user_4" },
	{ 0x67743eee, "kthread_queue_work" },
	{ 0x3517383e, "register_reboot_notifier" },
	{ 0xf49af822, "put_device" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xd05b480e, "cdev_device_add" },
	{ 0x8427cc7b, "_raw_spin_lock_irq" },
	{ 0x92997ed8, "_printk" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xe783e261, "sysfs_emit" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xaffc4102, "devres_add" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0xbbd3601a, "get_device" },
	{ 0xd9d8fd16, "register_restart_handler" },
	{ 0x226d4696, "__module_get" },
	{ 0x37a0cba, "kfree" },
	{ 0x3b6c41ea, "kstrtouint" },
	{ 0x2d0684a9, "hrtimer_init" },
	{ 0x618a3a47, "device_initialize" },
	{ 0x40d59096, "unregister_restart_handler" },
	{ 0x614c5b0c, "cdev_device_del" },
	{ 0x222e7ce2, "sysfs_streq" },
	{ 0xbac4015f, "dev_set_name" },
	{ 0x18db6dd3, "param_ops_uint" },
	{ 0xa7d5f92e, "ida_destroy" },
	{ 0xd3136983, "misc_deregister" },
	{ 0x8caf9369, "kthread_create_worker" },
	{ 0xc18386d0, "kthread_cancel_work_sync" },
	{ 0xe3ec2f2b, "alloc_chrdev_region" },
	{ 0x6557e2fd, "try_module_get" },
	{ 0xe7a02573, "ida_alloc_range" },
};

MODULE_INFO(depends, "");

