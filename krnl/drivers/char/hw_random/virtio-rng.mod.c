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
	{ 0x2e30a780, "unregister_virtio_driver" },
	{ 0x8553866, "register_virtio_driver" },
	{ 0x608741b5, "__init_swait_queue_head" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0xe7a02573, "ida_alloc_range" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xd57fbd31, "hwrng_unregister" },
	{ 0x37a0cba, "kfree" },
	{ 0xffb7c514, "ida_free" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x25974000, "wait_for_completion" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xedc1bd53, "virtqueue_kick" },
	{ 0x1a0008f3, "virtqueue_add_inbuf" },
	{ 0xb320cc0e, "sg_init_one" },
	{ 0x20463df4, "wait_for_completion_killable" },
	{ 0xa6257a2f, "complete" },
	{ 0x4b09e5c8, "virtqueue_get_buf" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x617b026c, "hwrng_register" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "virtio,rng-core,virtio_ring");

MODULE_ALIAS("virtio:d00000004v*");
