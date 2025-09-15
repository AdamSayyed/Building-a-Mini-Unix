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
	{ 0x85bd1608, "__request_region" },
	{ 0x43e7e4fa, "parport_ieee1284_ecp_write_data" },
	{ 0xd1c97624, "kmalloc_caches" },
	{ 0x6f964f27, "pci_write_config_dword" },
	{ 0xd38ad7f1, "parport_ieee1284_ecp_write_addr" },
	{ 0xafdb7e75, "parport_register_port" },
	{ 0xf90a1e85, "__x86_indirect_thunk_r8" },
	{ 0xa47d5dfe, "parport_remove_port" },
	{ 0x49951708, "sev_enable_key" },
	{ 0xa0eb4545, "param_ops_int" },
	{ 0x2c1ba508, "pci_read_config_byte" },
	{ 0xb874ca3d, "parport_ieee1284_epp_write_addr" },
	{ 0x7c50592a, "dma_set_mask" },
	{ 0xe7ad1912, "pci_match_id" },
	{ 0x20000329, "simple_strtoul" },
	{ 0x837b7b09, "__dynamic_pr_debug" },
	{ 0x64626ba9, "platform_bus_type" },
	{ 0xef9c5900, "pci_write_config_byte" },
	{ 0x4466f47d, "platform_device_register_full" },
	{ 0x32875f4c, "pv_ops" },
	{ 0x445cfe57, "dma_set_coherent_mask" },
	{ 0x4bd10965, "__platform_driver_register" },
	{ 0x53354da7, "pnp_unregister_driver" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xf8146ec0, "param_ops_charp" },
	{ 0xdbdf6c92, "ioport_resource" },
	{ 0x2819f936, "parport_ieee1284_epp_write_data" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0xc3c18958, "parport_ieee1284_write_compat" },
	{ 0x95263efc, "parport_announce_port" },
	{ 0x5a921311, "strncmp" },
	{ 0x4f9909cd, "platform_device_unregister" },
	{ 0x55385e2e, "__x86_indirect_thunk_r14" },
	{ 0x92d5838e, "request_threaded_irq" },
	{ 0xa7a2bece, "_dev_err" },
	{ 0x62ef9f2c, "pnp_register_driver" },
	{ 0x68f31cbd, "__list_add_valid" },
	{ 0x368e9bd3, "parport_ieee1284_epp_read_addr" },
	{ 0xb5e28fbf, "pnp_get_resource" },
	{ 0x1a5cc3d0, "_dev_info" },
	{ 0xab600421, "probe_irq_off" },
	{ 0xd0da656b, "__stack_chk_fail" },
	{ 0x92997ed8, "_printk" },
	{ 0x65487097, "__x86_indirect_thunk_rax" },
	{ 0x5e3a3912, "parport_irq_handler" },
	{ 0xf3d5446d, "pci_read_config_dword" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x1035c7c2, "__release_region" },
	{ 0x595b192, "pci_unregister_driver" },
	{ 0x183bd601, "kmem_cache_alloc_trace" },
	{ 0xba8fbd64, "_raw_spin_lock" },
	{ 0xb121390a, "probe_irq_on" },
	{ 0x37a0cba, "kfree" },
	{ 0x85e71d91, "param_array_ops" },
	{ 0xbdfa0237, "__pci_register_driver" },
	{ 0x95a42295, "pci_get_device" },
	{ 0xbcf52705, "parport_ieee1284_read_byte" },
	{ 0x4f2034c0, "parport_ieee1284_read_nibble" },
	{ 0x53fa2554, "platform_driver_unregister" },
	{ 0x63388371, "parport_del_port" },
	{ 0xff89fc4a, "pci_enable_device" },
	{ 0xc1514a3b, "free_irq" },
	{ 0x4b49d535, "parport_ieee1284_epp_read_data" },
	{ 0x2389b8e3, "parport_ieee1284_ecp_read_data" },
};

MODULE_INFO(depends, "parport");

MODULE_ALIAS("pnp:dPNP0400*");
MODULE_ALIAS("acpi*:PNP0400:*");
MODULE_ALIAS("pnp:dPNP0401*");
MODULE_ALIAS("acpi*:PNP0401:*");
MODULE_ALIAS("pci:v00001106d00000686sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001106d00008231sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001283d00008872sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00001020sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00001021sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00002020sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00002021sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008000sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008002sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008003sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008800sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000010B5d00009050sv0000D84Dsd00004014bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000101bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000102bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000103bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000104bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00009018bc*sc*i*");
MODULE_ALIAS("pci:v00001592d00000782sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001592d00000783sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014D2d00008001sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014DBd00002120sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014DBd00002121sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d00009523sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d00009513sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d00008403sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C000sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C004sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C100sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C104sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C110sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C114sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C118sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C11Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000416Cd00000100sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014F2d00000121sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009705sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009715sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009755sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009805sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009815sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009901sv0000A000sd00002000bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009865sv0000A000sd00001000bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009865sv0000A000sd00002000bc*sc*i*");
MODULE_ALIAS("pci:v0000135Cd00000278sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001C00d00003050sv00001C00sd00003050bc*sc*i*");
