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
	{ 0xa9155fae, "crypto_alloc_skcipher" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xefa90518, "cryptd_free_skcipher" },
	{ 0xbe9eb20c, "crypto_unregister_skciphers" },
	{ 0x3163d720, "cryptd_free_aead" },
	{ 0x84f0db18, "cryptd_skcipher_queued" },
	{ 0x4629334c, "__preempt_count" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x4dc7fb66, "crypto_register_skciphers" },
	{ 0xf8da55ce, "crypto_unregister_skcipher" },
	{ 0x3c7cb38e, "cryptd_aead_queued" },
	{ 0x8a61e215, "crypto_aead_encrypt" },
	{ 0xde13de99, "crypto_register_skcipher" },
	{ 0x10f551d3, "crypto_aead_setkey" },
	{ 0xe7a00a7b, "cryptd_alloc_skcipher" },
	{ 0x643fa7, "crypto_skcipher_decrypt" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xd0ad3f9f, "cryptd_skcipher_child" },
	{ 0x34c3aaf9, "crypto_destroy_tfm" },
	{ 0xc5e11eb5, "crypto_unregister_aeads" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x21cc5fc6, "crypto_skcipher_setkey" },
	{ 0x66bd0f58, "crypto_aead_decrypt" },
	{ 0x7a6e3333, "crypto_aead_setauthsize" },
	{ 0x8974f372, "crypto_alloc_aead" },
	{ 0x2cc91089, "crypto_register_aeads" },
	{ 0x37a0cba, "kfree" },
	{ 0xc738e41a, "crypto_unregister_aead" },
	{ 0x431425e9, "crypto_register_aead" },
	{ 0x73dd54eb, "irq_fpu_usable" },
	{ 0x4e24e892, "cryptd_aead_child" },
	{ 0x656e4a6e, "snprintf" },
	{ 0xe1d18c7f, "cryptd_alloc_aead" },
	{ 0xa6e8c29d, "crypto_skcipher_encrypt" },
};

MODULE_INFO(depends, "cryptd");

