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
	{ 0x42595e58, "vgacon_text_force" },
	{ 0x56da69eb, "drm_release" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x6f964f27, "pci_write_config_dword" },
	{ 0xf9a482f9, "msleep" },
	{ 0x4a3d3386, "drm_dev_register" },
	{ 0x3ce5394c, "drm_compat_ioctl" },
	{ 0xef510980, "drm_get_edid" },
	{ 0xa4857681, "drm_atomic_helper_update_plane" },
	{ 0x3f670570, "pcim_enable_device" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0xf2b81b64, "arch_io_reserve_memtype_wc" },
	{ 0xa771eeba, "drm_mode_config_helper_resume" },
	{ 0xc8e0361c, "drm_gem_vram_plane_helper_cleanup_fb" },
	{ 0x90af1976, "drm_mode_config_reset" },
	{ 0xdf7a6f74, "drm_atomic_helper_connector_reset" },
	{ 0xe5b86472, "drm_gem_ttm_dumb_map_offset" },
	{ 0x626621e6, "drm_atomic_helper_page_flip" },
	{ 0x19a16549, "pci_disable_device" },
	{ 0x447c43b4, "pcim_iomap" },
	{ 0x5b641283, "arch_phys_wc_add" },
	{ 0x4b57f9fb, "drm_gem_vram_put" },
	{ 0x25b069b1, "drm_gem_reset_shadow_plane" },
	{ 0x66d93135, "drm_gem_vram_vunmap" },
	{ 0xcaf32962, "__drm_atomic_helper_crtc_reset" },
	{ 0xce7cd4da, "drm_helper_probe_single_connector_modes" },
	{ 0x56470118, "__warn_printk" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0xf4e18dda, "drm_simple_encoder_init" },
	{ 0x5adb31be, "__drm_atomic_helper_crtc_destroy_state" },
	{ 0xba9f8d49, "drm_gem_destroy_shadow_plane_state" },
	{ 0x700f4e7e, "drm_universal_plane_init" },
	{ 0x15ba50a6, "jiffies" },
	{ 0xa0f68250, "drm_connector_cleanup" },
	{ 0x3bd75109, "drm_atomic_helper_connector_duplicate_state" },
	{ 0x4f10b089, "__drm_atomic_helper_crtc_duplicate_state" },
	{ 0xd8b5be0c, "drmm_vram_helper_init" },
	{ 0x115880d, "drm_fbdev_generic_setup" },
	{ 0xb841872a, "drm_atomic_helper_set_config" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x26ee24e1, "drm_gem_vram_create" },
	{ 0xedcd1b58, "drm_connector_update_edid_property" },
	{ 0x9be32617, "drmm_kmalloc" },
	{ 0x3b5284a6, "__devm_drm_dev_alloc" },
	{ 0xb19b445, "ioread8" },
	{ 0xb7184301, "drm_atomic_helper_commit_tail_rpm" },
	{ 0xa47f30b1, "drm_dev_unregister" },
	{ 0xac74d341, "drm_gem_prepare_shadow_fb" },
	{ 0xf8ba97c0, "drm_gem_vram_pin" },
	{ 0x8d565166, "drm_atomic_helper_disable_planes_on_crtc" },
	{ 0x135aedf8, "drm_crtc_init_with_planes" },
	{ 0x9706c33f, "drm_atomic_helper_plane_reset" },
	{ 0x346e977, "drm_atomic_helper_check_plane_state" },
	{ 0xc2037a52, "drm_gem_fb_create" },
	{ 0x8c48d2f1, "drm_vram_mm_debugfs_init" },
	{ 0x90e74fcc, "drm_vram_helper_mode_valid" },
	{ 0x4c6aca56, "drm_read" },
	{ 0x736f6f28, "noop_llseek" },
	{ 0x4aad6536, "drm_gem_vram_vmap" },
	{ 0x5d9d44f1, "drm_add_edid_modes" },
	{ 0xf419686f, "drm_connector_init_with_ddc" },
	{ 0x2b82f30f, "drm_mode_config_helper_suspend" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xefc79f16, "pci_iomap_range" },
	{ 0x35b8e85d, "drm_gem_cleanup_shadow_fb" },
	{ 0xdad4124d, "drm_gem_vram_plane_helper_prepare_fb" },
	{ 0xa9bf2ddb, "drm_gem_vram_unpin" },
	{ 0x9c38a075, "devm_add_action" },
	{ 0x16f160d6, "i2c_del_adapter" },
	{ 0xa520d5c0, "drm_plane_cleanup" },
	{ 0x132e3d9f, "drm_ioctl" },
	{ 0xebd5b3c8, "drm_gem_duplicate_shadow_plane_state" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0x2cb09669, "drm_gem_mmap" },
	{ 0x378cb0b7, "drm_atomic_helper_plane_duplicate_state" },
	{ 0xfaf9184a, "drm_atomic_helper_connector_destroy_state" },
	{ 0x41f73cc9, "drm_atomic_helper_check" },
	{ 0x6b199daa, "drm_atomic_helper_commit" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x3b0d6dbc, "__drmm_add_action_or_reset" },
	{ 0x848d372e, "iowrite8" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0x17fe241a, "drm_connector_attach_encoder" },
	{ 0x32a67d76, "dev_driver_string" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xf43282a9, "drmm_mode_config_init" },
	{ 0x54fc4fb4, "drm_gem_vram_offset" },
	{ 0xd1f60a89, "arch_io_free_memtype_wc" },
	{ 0x3e0ffbe1, "pci_set_power_state" },
	{ 0x6a86bc1, "iowrite16" },
	{ 0xd66852e1, "drm_aperture_remove_conflicting_framebuffers" },
	{ 0x42abd2bf, "drm_crtc_cleanup" },
	{ 0x37a0cba, "kfree" },
	{ 0xa56a3354, "drmm_kfree" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0x42ffca8e, "request_firmware" },
	{ 0x6a78e885, "drm_atomic_helper_shutdown" },
	{ 0x5989e526, "drm_gem_prime_mmap" },
	{ 0x646bd88e, "drm_atomic_helper_disable_plane" },
	{ 0x196a5ef0, "i2c_bit_add_bus" },
	{ 0x50d68377, "arch_phys_wc_del" },
	{ 0x4a453f53, "iowrite32" },
	{ 0xff89fc4a, "pci_enable_device" },
	{ 0x2c0bbf7f, "drm_gem_vram_driver_dumb_create" },
	{ 0xbb734fc5, "drm_mode_crtc_set_gamma_size" },
	{ 0xc6d09aa9, "release_firmware" },
	{ 0x1e3473ba, "drm_poll" },
	{ 0x9e7d6bd0, "__udelay" },
	{ 0xa78af5f3, "ioread32" },
	{ 0xf1b5340a, "drm_mode_vrefresh" },
	{ 0x6a290c89, "drm_open" },
	{ 0x4c30856f, "pci_save_state" },
	{ 0x908161bc, "drm_atomic_helper_plane_destroy_state" },
};

MODULE_INFO(depends, "drm,drm_kms_helper,drm_vram_helper,drm_ttm_helper,i2c-algo-bit");

MODULE_ALIAS("pci:v00001A03d00002000sv*sd*bc03sc*i*");
MODULE_ALIAS("pci:v00001A03d00002010sv*sd*bc03sc*i*");
