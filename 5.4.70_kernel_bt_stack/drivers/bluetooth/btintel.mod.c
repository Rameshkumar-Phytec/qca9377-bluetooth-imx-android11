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
	{ 0xeb233a45, "__kmalloc" },
	{ 0xf9a482f9, "msleep" },
	{ 0x1246bd0a, "__hci_cmd_sync" },
	{ 0xa0fbac79, "wake_up_bit" },
	{ 0x56470118, "__warn_printk" },
	{ 0xb43f9365, "ktime_get" },
	{ 0xb9738f53, "bt_dbg" },
	{ 0x44bae227, "bit_wait_timeout" },
	{ 0x6d8c4570, "__hci_cmd_sync_ev" },
	{ 0x7b8c32f1, "bt_err" },
	{ 0x7aad008b, "bt_to_errno" },
	{ 0x718b8b7, "bt_info" },
	{ 0x4ec44e8f, "__regmap_init" },
	{ 0x449ad0a7, "memcmp" },
	{ 0x4071b517, "out_of_line_wait_on_bit_timeout" },
	{ 0xba0ba3e6, "skb_pull" },
	{ 0x7645535, "kmem_cache_alloc" },
	{ 0xdecd0b29, "__stack_chk_fail" },
	{ 0x3b93773f, "kfree_skb" },
	{ 0x6fbf6197, "request_firmware_direct" },
	{ 0x4b50cb71, "cpu_hwcap_keys" },
	{ 0x3f205c97, "hci_cmd_sync" },
	{ 0x37a0cba, "kfree" },
	{ 0x4829a47e, "memcpy" },
	{ 0x7259b8ef, "request_firmware" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x4e58df20, "firmware_request_nowarn" },
	{ 0x14b89635, "arm64_const_caps_ready" },
	{ 0xf5cc336c, "release_firmware" },
};

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "C2507A72DA3888B91F33A17");
