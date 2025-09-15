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
	{ 0xe3aa4265, "cryptd_ahash_queued" },
	{ 0xa73a11df, "shash_ahash_digest" },
	{ 0xcc004fe7, "crypto_shash_final" },
	{ 0x4629334c, "__preempt_count" },
	{ 0xac334c21, "crypto_ahash_final" },
	{ 0x6a8918db, "crypto_ahash_digest" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x7e8a52aa, "cryptd_shash_desc" },
	{ 0x15b91419, "crypto_register_ahash" },
	{ 0x4ed0842b, "crypto_unregister_shash" },
	{ 0xc42bee3c, "crypto_register_shash" },
	{ 0x38722f80, "kernel_fpu_end" },
	{ 0x4129f5ee, "kernel_fpu_begin_mask" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x3cc5bb51, "crypto_unregister_ahash" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xe2ae9069, "cryptd_ahash_child" },
	{ 0x748350e5, "crypto_ahash_setkey" },
	{ 0xaa3a92c1, "shash_ahash_update" },
	{ 0x73dd54eb, "irq_fpu_usable" },
	{ 0x684322d5, "cryptd_alloc_ahash" },
	{ 0x43967133, "cryptd_free_ahash" },
	{ 0xcea381dd, "x86_match_cpu" },
};

MODULE_INFO(depends, "cryptd");

MODULE_ALIAS("cpu:type:x86,ven*fam*mod*:feature:*0081*");
