#include <linux/build-salt.h>
#include <linux/module.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

BUILD_SALT;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(.gnu.linkonce.this_module) = {
	.name = KBUILD_MODNAME,
	.arch = MODULE_ARCH_INIT,
};

MODULE_INFO(intree, "Y");

#ifdef CONFIG_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

static const struct modversion_info ____versions[]
__used __section(__versions) = {
	{ 0x5d5c2c43, "module_layout" },
	{ 0x164f0717, "kmalloc_caches" },
	{ 0xf9a482f9, "msleep" },
	{ 0x7aa1756e, "kvfree" },
	{ 0x1246bd0a, "__hci_cmd_sync" },
	{ 0x214e4265, "bt_warn" },
	{ 0xb9738f53, "bt_dbg" },
	{ 0x7b8c32f1, "bt_err" },
	{ 0x718b8b7, "bt_info" },
	{ 0x599fb41c, "kvmalloc_node" },
	{ 0x7645535, "kmem_cache_alloc" },
	{ 0xd48856a2, "__alloc_skb" },
	{ 0xdecd0b29, "__stack_chk_fail" },
	{ 0x3b93773f, "kfree_skb" },
	{ 0x4b50cb71, "cpu_hwcap_keys" },
	{ 0x37a0cba, "kfree" },
	{ 0x4829a47e, "memcpy" },
	{ 0x7259b8ef, "request_firmware" },
	{ 0x656e4a6e, "snprintf" },
	{ 0xe4f4d8cd, "skb_put" },
	{ 0x14b89635, "arm64_const_caps_ready" },
	{ 0xf5cc336c, "release_firmware" },
};

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "48A2A88311826589D4B28D2");
