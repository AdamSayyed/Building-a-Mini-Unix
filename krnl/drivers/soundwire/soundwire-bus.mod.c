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
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x66ebcc5, "__pm_runtime_idle" },
	{ 0x9c7e6e64, "driver_register" },
	{ 0xe01b0ece, "debugfs_create_dir" },
	{ 0xf7552405, "__pm_runtime_disable" },
	{ 0x510caa5f, "single_open" },
	{ 0x17d9ae48, "__pm_runtime_use_autosuspend" },
	{ 0x735e6a81, "acpi_evaluate_integer" },
	{ 0x57176a98, "__pm_runtime_suspend" },
	{ 0xc6818247, "single_release" },
	{ 0xf5995852, "seq_printf" },
	{ 0x91a75cc2, "device_get_named_child_node" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb1efc319, "__pm_runtime_resume" },
	{ 0x9e8bfef8, "debugfs_create_file" },
	{ 0x735f547, "fwnode_property_present" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x196ff43d, "seq_read" },
	{ 0x5005fadc, "devm_kasprintf" },
	{ 0xfb384d37, "kasprintf" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xea792415, "device_register" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0xbb550bd6, "driver_unregister" },
	{ 0xffb7c514, "ida_free" },
	{ 0x364c23ad, "mutex_is_locked" },
	{ 0xdc3cafce, "debugfs_remove" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x69239d8a, "bus_unregister" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x9e33ef0c, "pm_generic_runtime_suspend" },
	{ 0x7516ea41, "dev_pm_domain_detach" },
	{ 0x631333ba, "fwnode_property_read_u32_array" },
	{ 0xfc669b25, "device_property_read_u32_array" },
	{ 0xf25e2b31, "pm_runtime_enable" },
	{ 0xf49af822, "put_device" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xb8b9f817, "kmalloc_order_trace" },
	{ 0x92997ed8, "_printk" },
	{ 0x9090e0e0, "__pm_runtime_set_status" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x24dc5253, "pm_generic_runtime_resume" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0x51760b96, "device_for_each_child" },
	{ 0x8979255f, "devm_device_add_group" },
	{ 0x722c0025, "dev_pm_domain_attach" },
	{ 0x1fe4eb9c, "seq_lseek" },
	{ 0x37a0cba, "kfree" },
	{ 0x96848186, "scnprintf" },
	{ 0x74c134b9, "__sw_hweight32" },
	{ 0x608741b5, "__init_swait_queue_head" },
	{ 0x43516b1b, "pm_runtime_set_autosuspend_delay" },
	{ 0x469bacb5, "device_unregister" },
	{ 0xa6257a2f, "complete" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x6ebe366f, "ktime_get_mono_fast_ns" },
	{ 0xbac4015f, "dev_set_name" },
	{ 0x7f02188f, "__msecs_to_jiffies" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0x4a3ad70e, "wait_for_completion_timeout" },
	{ 0x968f6b33, "is_acpi_device_node" },
	{ 0x38c96968, "devm_device_add_groups" },
	{ 0x5a82bc85, "device_property_present" },
	{ 0xe7a02573, "ida_alloc_range" },
	{ 0x9c6febfc, "add_uevent_var" },
};

MODULE_INFO(depends, "");

