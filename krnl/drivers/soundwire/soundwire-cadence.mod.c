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
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xf9a482f9, "msleep" },
	{ 0xce418fec, "sdw_bus_exit_clk_stop" },
	{ 0x510caa5f, "single_open" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0x57176a98, "__pm_runtime_suspend" },
	{ 0xda52c56f, "sdw_bread_no_pm_unlocked" },
	{ 0xc6818247, "single_release" },
	{ 0xe3f1e623, "no_llseek" },
	{ 0xf5995852, "seq_printf" },
	{ 0x3c12dfe, "cancel_work_sync" },
	{ 0x60e31fbb, "sdw_find_col_index" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb1efc319, "__pm_runtime_resume" },
	{ 0x9e8bfef8, "debugfs_create_file" },
	{ 0x196ff43d, "seq_read" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x7d625309, "simple_attr_release" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xb679254a, "debugfs_attr_read" },
	{ 0xeb6eb87, "add_taint" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x1d24c881, "___ratelimit" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0x3bb348c2, "sdw_handle_slave_status" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0x1fe4eb9c, "seq_lseek" },
	{ 0x1deee061, "sdw_find_row_index" },
	{ 0x37a0cba, "kfree" },
	{ 0x96848186, "scnprintf" },
	{ 0x608741b5, "__init_swait_queue_head" },
	{ 0xc1bc72ba, "sdw_bus_clk_stop" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0xa6257a2f, "complete" },
	{ 0x6ebe366f, "ktime_get_mono_fast_ns" },
	{ 0xedaf7efe, "devm_kmalloc" },
	{ 0x4a3ad70e, "wait_for_completion_timeout" },
	{ 0x8c6b36ac, "debugfs_attr_write" },
	{ 0x7256ffe1, "simple_attr_open" },
	{ 0x1c1ac97d, "sdw_bus_prep_clk_stop" },
};

MODULE_INFO(depends, "soundwire-bus");

