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
	{ 0x53fa2554, "platform_driver_unregister" },
	{ 0x4bd10965, "__platform_driver_register" },
	{ 0x5bb3dafc, "firmware_kobj" },
	{ 0xcbd4898c, "fortify_panic" },
	{ 0x4c9d28b0, "phys_base" },
	{ 0x92997ed8, "_printk" },
	{ 0xe419bc99, "iowrite32be" },
	{ 0x7cd8d75e, "page_offset_base" },
	{ 0x1bf55fc, "paddr_vmcoreinfo_note" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0xf9b8bbfa, "sysfs_create_link" },
	{ 0x57c08397, "kset_register" },
	{ 0x6c18b184, "kobject_set_name" },
	{ 0x337505c3, "kset_find_obj" },
	{ 0x85df9b6c, "strsep" },
	{ 0x2d39b0a7, "kstrdup" },
	{ 0xae84ec81, "sysfs_create_bin_file" },
	{ 0xf25f6ab1, "kobject_init_and_add" },
	{ 0xdd64e639, "strscpy" },
	{ 0xa916b694, "strnlen" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0xb26a1add, "elfcorehdr_addr" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0xde80cd09, "ioremap" },
	{ 0x8b3ddc95, "sysfs_create_file_ns" },
	{ 0x2dd25309, "platform_get_resource_byname" },
	{ 0x594bf15b, "ioport_map" },
	{ 0x85bd1608, "__request_region" },
	{ 0x8e9e9249, "platform_get_resource" },
	{ 0x74754bd, "kset_create_and_add" },
	{ 0x95ce7032, "kobject_create_and_add" },
	{ 0x837b7b09, "__dynamic_pr_debug" },
	{ 0x75b1a0c8, "kobject_del" },
	{ 0xb2f0a67d, "sysfs_remove_file_ns" },
	{ 0xf513389e, "kobject_put" },
	{ 0x32875f4c, "pv_ops" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0xfb578fc5, "memset" },
	{ 0x56470118, "__warn_printk" },
	{ 0x26f8f0b8, "iowrite16be" },
	{ 0xa805ecfc, "acpi_release_global_lock" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xfbab1bb1, "ioread8_rep" },
	{ 0xb19b445, "ioread8" },
	{ 0x6a86bc1, "iowrite16" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0xc9f34c1d, "acpi_acquire_global_lock" },
	{ 0xdbdf6c92, "ioport_resource" },
	{ 0xfc39e32f, "ioport_unmap" },
	{ 0x1035c7c2, "__release_region" },
	{ 0x77358855, "iomem_resource" },
	{ 0xedc03953, "iounmap" },
	{ 0x37a0cba, "kfree" },
	{ 0x377e70f1, "kset_unregister" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0xbdfb6dbb, "__fentry__" },
};

MODULE_INFO(depends, "");

MODULE_ALIAS("acpi*:QEMU0002:*");
MODULE_ALIAS("of:N*T*Cqemu,fw-cfg-mmio");
MODULE_ALIAS("of:N*T*Cqemu,fw-cfg-mmioC*");
