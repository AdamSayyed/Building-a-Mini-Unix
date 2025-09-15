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
	{ 0x2c1ba508, "pci_read_config_byte" },
	{ 0x7c50592a, "dma_set_mask" },
	{ 0x402a4c32, "pci_find_next_capability" },
	{ 0x445cfe57, "dma_set_coherent_mask" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xb19b445, "ioread8" },
	{ 0x714b6c95, "pci_iounmap" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0xefc79f16, "pci_iomap_range" },
	{ 0x64a23486, "pci_find_capability" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x848d372e, "iowrite8" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x6a86bc1, "iowrite16" },
	{ 0x842c8e9d, "ioread16" },
	{ 0x4a453f53, "iowrite32" },
	{ 0x3bd8a2f, "pci_release_selected_regions" },
	{ 0x462a8e2b, "pci_request_selected_regions" },
	{ 0xa78af5f3, "ioread32" },
};

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "1F27447B336B716B1B7429F");
