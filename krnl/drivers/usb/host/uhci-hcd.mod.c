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
	{ 0x1942c88d, "usb_hcd_pci_pm_ops" },
	{ 0xcf7a17b6, "usb_hcd_pci_remove" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0xe5c253ed, "kmem_cache_destroy" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0xea17fe4, "kmem_cache_create" },
	{ 0xe01b0ece, "debugfs_create_dir" },
	{ 0xf932e3d1, "usb_debug_root" },
	{ 0xc17515d7, "usb_hcds_loaded" },
	{ 0x19a304ba, "usb_disabled" },
	{ 0xe1fce28f, "usb_hc_died" },
	{ 0x3b59f23d, "usb_hcd_resume_root_hub" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xadf4059f, "dma_pool_create" },
	{ 0x284e2acd, "dma_alloc_attrs" },
	{ 0x9e8bfef8, "debugfs_create_file" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0xc6f46339, "init_timer_key" },
	{ 0x92540fbf, "finish_wait" },
	{ 0x8c26d495, "prepare_to_wait_event" },
	{ 0x1000e51, "schedule" },
	{ 0xfe487975, "init_wait_entry" },
	{ 0x800473f, "__cond_resched" },
	{ 0x6d2a1569, "usb_root_hub_lost_power" },
	{ 0xe0fcc94f, "usb_hcd_poll_rh_status" },
	{ 0x95a214fc, "dma_free_attrs" },
	{ 0xb5aa7165, "dma_pool_destroy" },
	{ 0xdc3cafce, "debugfs_remove" },
	{ 0x62e2091f, "debugfs_lookup" },
	{ 0x97934ecf, "del_timer_sync" },
	{ 0xe523ad75, "synchronize_irq" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0x8427cc7b, "_raw_spin_lock_irq" },
	{ 0xf9a482f9, "msleep" },
	{ 0x349cba85, "strchr" },
	{ 0x92997ed8, "_printk" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0x29a726a7, "usb_hcd_giveback_urb" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x7e64181d, "usb_calc_bus_time" },
	{ 0x50775a61, "usb_hcd_unlink_urb_from_ep" },
	{ 0x49dc09b, "kmem_cache_alloc" },
	{ 0xe5f2249a, "usb_hcd_link_urb_to_ep" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x87b8798d, "sg_next" },
	{ 0x678b96ec, "dma_pool_alloc" },
	{ 0x9a3d3ecc, "usb_hcd_start_port_resume" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0x9154d530, "usb_hcd_end_port_resume" },
	{ 0x7f10789a, "usb_hcd_check_unlink_urb" },
	{ 0xc38c83b8, "mod_timer" },
	{ 0x15ba50a6, "jiffies" },
	{ 0x3eeb2322, "__wake_up" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x47f4b57e, "kmem_cache_free" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0x4716f2c1, "device_set_wakeup_capable" },
	{ 0xb8b9f817, "kmalloc_order_trace" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x81e6b37f, "dmi_get_system_info" },
	{ 0x2b68bd2f, "del_timer" },
	{ 0x46f57b2b, "uhci_reset_hc" },
	{ 0xd0a6ff36, "uhci_check_and_reset_hc" },
	{ 0x48d0f27f, "no_seek_end_llseek_size" },
	{ 0x619cb7dd, "simple_read_from_buffer" },
	{ 0xef9c5900, "pci_write_config_byte" },
	{ 0x9cca4f84, "pci_write_config_word" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x2f7754a8, "dma_pool_free" },
	{ 0x56470118, "__warn_printk" },
	{ 0x32a67d76, "dev_driver_string" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0xae85d8d, "usb_hcd_pci_probe" },
	{ 0x37a0cba, "kfree" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "usbcore,usb-common");

MODULE_ALIAS("pci:v*d*sv*sd*bc0Csc03i00*");
