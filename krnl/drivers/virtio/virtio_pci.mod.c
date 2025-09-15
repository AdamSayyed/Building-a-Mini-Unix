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
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0xf9a482f9, "msleep" },
	{ 0xd5c0f030, "vring_del_virtqueue" },
	{ 0xbb96ca1e, "vp_modern_set_queue_enable" },
	{ 0xc114913d, "pci_enable_sriov" },
	{ 0xb7fc9fe7, "pci_free_irq_vectors" },
	{ 0x1b9d2cf5, "pci_release_region" },
	{ 0x38fad1e, "vp_modern_get_num_queues" },
	{ 0x2c1ba508, "pci_read_config_byte" },
	{ 0x513e3db1, "pci_irq_get_affinity" },
	{ 0x7c50592a, "dma_set_mask" },
	{ 0x19a16549, "pci_disable_device" },
	{ 0x36ac872d, "pci_disable_sriov" },
	{ 0x5d7c9ddf, "register_virtio_device" },
	{ 0x6ca98bf3, "param_ops_bool" },
	{ 0x639bce5, "virtqueue_get_used_addr" },
	{ 0x402a4c32, "pci_find_next_capability" },
	{ 0xe6f0779c, "vp_modern_set_features" },
	{ 0x445cfe57, "dma_set_coherent_mask" },
	{ 0xb86f74c5, "free_cpumask_var" },
	{ 0x17de3d5, "nr_cpu_ids" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x87c4ccfd, "pci_set_master" },
	{ 0xa8a71b4a, "virtio_break_device" },
	{ 0x60c5bdc6, "pci_alloc_irq_vectors_affinity" },
	{ 0xdc00f270, "_dev_warn" },
	{ 0xb19b445, "ioread8" },
	{ 0x714b6c95, "pci_iounmap" },
	{ 0x625fe39d, "vp_modern_generation" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0x8da0144c, "virtio_device_freeze" },
	{ 0x4161388b, "vp_modern_queue_vector" },
	{ 0x7a6fa2b2, "pci_device_is_present" },
	{ 0x201e38e2, "vp_modern_set_queue_size" },
	{ 0x92d5838e, "request_threaded_irq" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x30e448f3, "virtqueue_get_desc_addr" },
	{ 0xf1a10f1d, "unregister_virtio_device" },
	{ 0xe523ad75, "synchronize_irq" },
	{ 0x64a23486, "pci_find_capability" },
	{ 0x73b35251, "vp_modern_probe" },
	{ 0xa9b5affc, "virtqueue_get_vring_size" },
	{ 0xca233120, "vp_modern_config_vector" },
	{ 0xbdfbb549, "vp_modern_get_queue_enable" },
	{ 0x6bc64380, "virtio_config_changed" },
	{ 0xf49af822, "put_device" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x848d372e, "iowrite8" },
	{ 0x92997ed8, "_printk" },
	{ 0xff05fa13, "vring_interrupt" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0xac5945b9, "virtio_device_restore" },
	{ 0x11f277bc, "vp_modern_queue_address" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0xbbd3601a, "get_device" },
	{ 0xe6627b38, "pci_irq_vector" },
	{ 0x3479cfd8, "vp_modern_set_status" },
	{ 0x2e05d81a, "vp_modern_get_features" },
	{ 0x6a86bc1, "iowrite16" },
	{ 0x37a0cba, "kfree" },
	{ 0x69acdf38, "memcpy" },
	{ 0x9c823ed9, "vring_create_virtqueue" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0x842c8e9d, "ioread16" },
	{ 0xeab27172, "vp_modern_remove" },
	{ 0x5744d29c, "pci_vfs_assigned" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x24b2cedd, "vp_modern_get_queue_size" },
	{ 0xb5e6c90, "pci_iomap" },
	{ 0xea218221, "virtqueue_get_avail_addr" },
	{ 0x4a453f53, "iowrite32" },
	{ 0x61b2bc60, "vp_modern_map_vq_notify" },
	{ 0xff89fc4a, "pci_enable_device" },
	{ 0x3b596aaf, "vp_modern_get_status" },
	{ 0x59c6aff4, "irq_set_affinity_hint" },
	{ 0x52e937bb, "pci_find_ext_capability" },
	{ 0xdc48c789, "vring_transport_features" },
	{ 0x4aaea801, "pci_request_region" },
	{ 0xa78af5f3, "ioread32" },
	{ 0xc1514a3b, "free_irq" },
	{ 0x211130c1, "alloc_cpumask_var" },
};

MODULE_INFO(depends, "virtio_ring,virtio_pci_modern_dev,virtio");

MODULE_ALIAS("pci:v00001AF4d*sv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "70E52C9C4FA18A579EC0A39");
