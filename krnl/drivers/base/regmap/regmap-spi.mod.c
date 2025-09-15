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
	{ 0xd72f907, "__devm_regmap_init" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xa7dedeb9, "regmap_async_complete_cb" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x79b54b87, "spi_async" },
	{ 0x96a07e57, "__regmap_init" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x1d205fd, "spi_sync" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xeb82f6ab, "spi_write_then_read" },
};

MODULE_INFO(depends, "");

