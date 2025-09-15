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
	{ 0xe3f1e623, "no_llseek" },
	{ 0xc6818247, "single_release" },
	{ 0x196ff43d, "seq_read" },
	{ 0x1fe4eb9c, "seq_lseek" },
	{ 0x48106fee, "class_destroy" },
	{ 0x2e30a780, "unregister_virtio_driver" },
	{ 0x8553866, "register_virtio_driver" },
	{ 0xe01b0ece, "debugfs_create_dir" },
	{ 0x92997ed8, "_printk" },
	{ 0xcee0cc87, "__class_create" },
	{ 0xc754d628, "hvc_instantiate" },
	{ 0x169d3cb3, "kobject_uevent" },
	{ 0xb7195a28, "sysfs_create_group" },
	{ 0x9166fada, "strncpy" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0xa6257a2f, "complete" },
	{ 0x13c49cc2, "_copy_from_user" },
	{ 0x669b0253, "pipe_unlock" },
	{ 0x9b4175e4, "__splice_from_pipe" },
	{ 0xf888ca21, "sg_init_table" },
	{ 0x5bc184e1, "pipe_lock" },
	{ 0xf541e2e4, "nonseekable_open" },
	{ 0x25974000, "wait_for_completion" },
	{ 0x15375632, "__register_chrdev" },
	{ 0x6bc3fbc0, "__unregister_chrdev" },
	{ 0x2f2c95c4, "flush_work" },
	{ 0xa8a71b4a, "virtio_break_device" },
	{ 0xdc3cafce, "debugfs_remove" },
	{ 0xfa617a44, "sysfs_remove_group" },
	{ 0x7afba226, "hvc_remove" },
	{ 0x75328114, "cdev_del" },
	{ 0x3d598bde, "device_destroy" },
	{ 0x9e8bfef8, "debugfs_create_file" },
	{ 0x656e4a6e, "snprintf" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0xb10dd8d4, "device_create" },
	{ 0x37d92150, "cdev_add" },
	{ 0xdda3193e, "cdev_alloc" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x296695f, "refcount_warn_saturate" },
	{ 0x76f1a732, "virtqueue_disable_cb" },
	{ 0x3c12dfe, "cancel_work_sync" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x8427cc7b, "_raw_spin_lock_irq" },
	{ 0xa4aee21c, "hvc_alloc" },
	{ 0x32875f4c, "pv_ops" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0x9833bc0c, "hvc_kick" },
	{ 0x3975f4d2, "kill_fasync" },
	{ 0xd1ef249f, "hvc_poll" },
	{ 0x4482cdb, "__refrigerator" },
	{ 0x762ef400, "freezing_slow_path" },
	{ 0x7ab88a45, "system_freezing_cnt" },
	{ 0x1000e51, "schedule" },
	{ 0x92540fbf, "finish_wait" },
	{ 0x8c26d495, "prepare_to_wait_event" },
	{ 0xfe487975, "init_wait_entry" },
	{ 0x66b4cc41, "kmemdup" },
	{ 0xbcbf5602, "virtqueue_is_broken" },
	{ 0xad77e768, "virtqueue_add_outbuf" },
	{ 0x3eeb2322, "__wake_up" },
	{ 0x800473f, "__cond_resched" },
	{ 0xb8b9f817, "kmalloc_order_trace" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0x14fa284f, "virtqueue_detach_unused_buf" },
	{ 0x4b09e5c8, "virtqueue_get_buf" },
	{ 0x3eb8a46d, "__hvc_resize" },
	{ 0x9f58da05, "virtio_check_driver_offered_feature" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0x2d3385d3, "system_wq" },
	{ 0x4212cb34, "put_devmap_managed_page" },
	{ 0x37a0cba, "kfree" },
	{ 0x5b95c3d6, "__put_page" },
	{ 0x587f22d7, "devmap_managed_key" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0xedc1bd53, "virtqueue_kick" },
	{ 0x1a0008f3, "virtqueue_add_inbuf" },
	{ 0xb320cc0e, "sg_init_one" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0x6b10bee1, "_copy_to_user" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0x807124bd, "fasync_helper" },
	{ 0x2314e58, "unlock_page" },
	{ 0x69acdf38, "memcpy" },
	{ 0x7cd8d75e, "page_offset_base" },
	{ 0x97651e6c, "vmemmap_base" },
	{ 0xa2b07647, "current_task" },
	{ 0xaf9184a3, "alloc_pages" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xf5995852, "seq_printf" },
	{ 0x510caa5f, "single_open" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "virtio,virtio_ring");

MODULE_ALIAS("virtio:d00000003v*");
