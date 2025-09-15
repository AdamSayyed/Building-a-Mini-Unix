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
	{ 0x926fc974, "drm_gem_ttm_print_info" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xc660239, "ttm_bo_eviction_valuable" },
	{ 0x7c8d4af5, "drm_gem_plane_helper_prepare_fb" },
	{ 0xa728f42b, "ttm_device_fini" },
	{ 0x1ee01a1b, "ttm_tt_fini" },
	{ 0xdc72510c, "ttm_bo_move_memcpy" },
	{ 0x9a405173, "ttm_bo_vmap" },
	{ 0x82b91970, "ttm_bo_put" },
	{ 0xad83f918, "ttm_bo_move_to_lru_tail" },
	{ 0x84e3ba19, "ttm_bo_validate" },
	{ 0xe9ee089, "ttm_bo_init" },
	{ 0x2787c56, "ttm_device_init" },
	{ 0x56470118, "__warn_printk" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x513072fe, "__drm_puts_seq_file" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xa99fc886, "drm_gem_handle_create" },
	{ 0x33252153, "ttm_tt_init" },
	{ 0x5bc99b3, "ww_mutex_lock" },
	{ 0x29b40018, "drm_gem_object_release" },
	{ 0xc1f36c3b, "drm_debugfs_create_files" },
	{ 0xd680a377, "drm_gem_object_free" },
	{ 0x2e3dfeb6, "ttm_range_man_init" },
	{ 0x43ef0274, "ttm_bo_vunmap" },
	{ 0x852cdacf, "ttm_tt_destroy_common" },
	{ 0x296695f, "refcount_warn_saturate" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x3b0d6dbc, "__drmm_add_action_or_reset" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x3354d2d4, "drm_gem_ttm_mmap" },
	{ 0x32a67d76, "dev_driver_string" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0xfeb953b1, "__drm_printfn_seq_file" },
	{ 0x10ce42d6, "drm_gem_object_init" },
	{ 0x37a0cba, "kfree" },
	{ 0xc3696ab4, "ww_mutex_unlock" },
	{ 0x70c07d76, "ttm_range_man_fini" },
	{ 0x7045ae71, "ttm_resource_manager_debug" },
	{ 0x9dd74a03, "ww_mutex_lock_interruptible" },
};

MODULE_INFO(depends, "drm_ttm_helper,ttm,drm_kms_helper,drm");

