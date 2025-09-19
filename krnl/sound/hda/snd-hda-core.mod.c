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
	{ 0xe56a9336, "snd_pcm_format_width" },
	{ 0xf513389e, "kobject_put" },
	{ 0x2f2c95c4, "flush_work" },
	{ 0x2d3385d3, "system_wq" },
	{ 0x414e7d12, "bus_register" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0xf9a482f9, "msleep" },
	{ 0x862258db, "timecounter_init" },
	{ 0x7381287f, "trace_handle_return" },
	{ 0x74897502, "regmap_exit" },
	{ 0x57176a98, "__pm_runtime_suspend" },
	{ 0x9d6e0055, "snd_dma_alloc_pages" },
	{ 0x7ee227ab, "regmap_update_bits_base" },
	{ 0x62bb09bf, "clocks_calc_mult_shift" },
	{ 0x169d3cb3, "kobject_uevent" },
	{ 0x56470118, "__warn_printk" },
	{ 0x3c12dfe, "cancel_work_sync" },
	{ 0x66b4cc41, "kmemdup" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xb1efc319, "__pm_runtime_resume" },
	{ 0x1abdd0a4, "trace_event_buffer_reserve" },
	{ 0x6ca68fd0, "regmap_read" },
	{ 0x7a2af7b4, "cpu_number" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0xf9783b72, "bpf_trace_run3" },
	{ 0xfa617a44, "sysfs_remove_group" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x2d39b0a7, "kstrdup" },
	{ 0x15ba50a6, "jiffies" },
	{ 0x95ce7032, "kobject_create_and_add" },
	{ 0xfb384d37, "kasprintf" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0x6b10bee1, "_copy_to_user" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xfb578fc5, "memset" },
	{ 0xe799884f, "device_del" },
	{ 0x96a07e57, "__regmap_init" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0xb7195a28, "sysfs_create_group" },
	{ 0x5a5a2271, "__cpu_online_mask" },
	{ 0x9ec6ca96, "ktime_get_real_ts64" },
	{ 0x1edb69d6, "ktime_get_raw_ts64" },
	{ 0xc0fd9106, "trace_event_reg" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x8c8569cb, "kstrtoint" },
	{ 0xe19ca4b, "device_add" },
	{ 0x2bdfa5ce, "kobject_add" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x69239d8a, "bus_unregister" },
	{ 0xaa2bbf39, "perf_trace_run_bpf_submit" },
	{ 0xad5f0017, "perf_trace_buf_alloc" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0xfe487975, "init_wait_entry" },
	{ 0x9f46ced8, "__sw_hweight64" },
	{ 0x800473f, "__cond_resched" },
	{ 0xb2fd5ceb, "__put_user_4" },
	{ 0xe9b3c3b9, "trace_event_ignore_this_pid" },
	{ 0xf49af822, "put_device" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x8ddd8aad, "schedule_timeout" },
	{ 0x1d24c881, "___ratelimit" },
	{ 0x8427cc7b, "_raw_spin_lock_irq" },
	{ 0x9090e0e0, "__pm_runtime_set_status" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x5aa49dce, "snd_dma_free_pages" },
	{ 0x55a4a9e8, "trace_event_buffer_commit" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x824efce6, "snd_sgbuf_get_chunk_size" },
	{ 0x7ccf8287, "__dynamic_dev_dbg" },
	{ 0xb903c5ea, "snd_sgbuf_get_addr" },
	{ 0x3eeb2322, "__wake_up" },
	{ 0xd9bb9048, "event_triggers_call" },
	{ 0x3422dd5f, "bpf_trace_run2" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0x37a0cba, "kfree" },
	{ 0x424ad1d7, "trace_event_raw_init" },
	{ 0xd5fd90f1, "prepare_to_wait" },
	{ 0x618a3a47, "device_initialize" },
	{ 0x42f08a01, "kobject_init" },
	{ 0xe735e9ac, "pm_runtime_get_if_active" },
	{ 0x4c236f6f, "__x86_indirect_thunk_r15" },
	{ 0x53569707, "this_cpu_off" },
	{ 0x96848186, "scnprintf" },
	{ 0x93566129, "trace_event_printf" },
	{ 0x92540fbf, "finish_wait" },
	{ 0x2500b329, "snd_pcm_add_chmap_ctls" },
	{ 0x42c97ed9, "trace_raw_output_prep" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x6ebe366f, "ktime_get_mono_fast_ns" },
	{ 0xbac4015f, "dev_set_name" },
	{ 0x5e515be6, "ktime_get_ts64" },
	{ 0xd9992b9c, "regmap_write" },
	{ 0x8afa8c20, "regcache_sync" },
	{ 0xe4636a70, "regcache_cache_only" },
	{ 0x9e7d6bd0, "__udelay" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0xc8dcc62a, "krealloc" },
	{ 0x9c6febfc, "add_uevent_var" },
};

MODULE_INFO(depends, "snd-pcm");

