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
	{ 0xa9155fae, "crypto_alloc_skcipher" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x3eb2238, "ahash_register_instance" },
	{ 0xd12dd232, "crypto_dequeue_request" },
	{ 0x9a11a0fc, "crypto_attr_alg_name" },
	{ 0xa73a11df, "shash_ahash_digest" },
	{ 0x79b16115, "crypto_grab_skcipher" },
	{ 0x5fc32b15, "crypto_unregister_template" },
	{ 0x66cca4f9, "__x86_indirect_thunk_rcx" },
	{ 0x949f7342, "__alloc_percpu" },
	{ 0xcc004fe7, "crypto_shash_final" },
	{ 0x84bf29b9, "shash_ahash_finup" },
	{ 0x4629334c, "__preempt_count" },
	{ 0x7a2af7b4, "cpu_number" },
	{ 0x94a37548, "skcipher_register_instance" },
	{ 0xc9ec4e21, "free_percpu" },
	{ 0xaa44a707, "cpumask_next" },
	{ 0x2113a427, "crypto_shash_alg_has_setkey" },
	{ 0x17de3d5, "nr_cpu_ids" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xfb524e2c, "crypto_grab_shash" },
	{ 0xfb578fc5, "memset" },
	{ 0xb6d983e5, "crypto_grab_aead" },
	{ 0x9e683f75, "__cpu_possible_mask" },
	{ 0x3c3fce39, "__local_bh_enable_ip" },
	{ 0x493e4cca, "crypto_register_template" },
	{ 0x1a79c8e9, "__x86_indirect_thunk_r13" },
	{ 0x8c03d20c, "destroy_workqueue" },
	{ 0xae5f5b38, "crypto_shash_setkey" },
	{ 0x499043d3, "crypto_init_queue" },
	{ 0x4a945568, "crypto_drop_spawn" },
	{ 0x10f551d3, "crypto_aead_setkey" },
	{ 0xfdbd7a17, "crypto_get_attr_type" },
	{ 0x7586621b, "crypto_enqueue_request" },
	{ 0x643fa7, "crypto_skcipher_decrypt" },
	{ 0x296695f, "refcount_warn_saturate" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x92997ed8, "_printk" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x34c3aaf9, "crypto_destroy_tfm" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0xcbd4898c, "fortify_panic" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xb19a5453, "__per_cpu_offset" },
	{ 0x21cc5fc6, "crypto_skcipher_setkey" },
	{ 0x7a6e3333, "crypto_aead_setauthsize" },
	{ 0x8974f372, "crypto_alloc_aead" },
	{ 0x9f81f1dc, "crypto_spawn_tfm2" },
	{ 0x37a0cba, "kfree" },
	{ 0xaa3a92c1, "shash_ahash_update" },
	{ 0x53569707, "this_cpu_off" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x18db6dd3, "param_ops_uint" },
	{ 0xa49b720c, "aead_register_instance" },
	{ 0x49cd25ed, "alloc_workqueue" },
	{ 0xade2d751, "crypto_alloc_ahash" },
	{ 0xa6e8c29d, "crypto_skcipher_encrypt" },
};

MODULE_INFO(depends, "");

