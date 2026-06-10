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
__used __section(__versions) = {
	{ 0x5d5c2c43, "module_layout" },
	{ 0xb7f0129b, "param_ops_bool" },
	{ 0xb9ba0151, "usb_deregister" },
	{ 0xbedf49ea, "usb_register_driver" },
	{ 0xd4835ef8, "dmi_check_system" },
	{ 0xcc68828, "btrtl_shutdown_realtek" },
	{ 0xfefbbe37, "btrtl_setup_realtek" },
	{ 0x3c2a76c1, "btbcm_set_bdaddr" },
	{ 0x9e55c7e2, "btbcm_setup_patchram" },
	{ 0x313b7f54, "usb_ifnum_to_if" },
	{ 0xb29c574d, "btbcm_setup_apple" },
	{ 0x45f59982, "btintel_configure_setup" },
	{ 0x8f808c33, "devm_request_threaded_irq" },
	{ 0x7522f3ba, "irq_modify_status" },
	{ 0xb3f5fff0, "of_irq_get_byname" },
	{ 0x758d07b4, "of_property_read_variable_u16_array" },
	{ 0x33580a6b, "hci_register_dev" },
	{ 0x7f7b1b9b, "usb_driver_claim_interface" },
	{ 0xc5d79029, "of_match_device" },
	{ 0x35868a5b, "gpiod_get_optional" },
	{ 0x559ee697, "hci_alloc_dev_priv" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0x24b85d93, "devm_kmalloc" },
	{ 0x18a1c160, "usb_match_id" },
	{ 0x3fc06b33, "usb_get_from_anchor" },
	{ 0x3ce4ca6f, "disable_irq" },
	{ 0x8830d6b9, "usb_set_interface" },
	{ 0xfcec0987, "enable_irq" },
	{ 0xc5664491, "_raw_spin_unlock_irq" },
	{ 0x47941711, "_raw_spin_lock_irq" },
	{ 0x53d64cd4, "usb_enable_autosuspend" },
	{ 0x91204778, "device_set_wakeup_capable" },
	{ 0xd64c4d6, "pm_runtime_forbid" },
	{ 0x8233acb4, "__pm_runtime_suspend" },
	{ 0xd6bfec51, "pm_runtime_allow" },
	{ 0x214e4265, "bt_warn" },
	{ 0x807766ea, "usb_scuttle_anchored_urbs" },
	{ 0x3c12dfe, "cancel_work_sync" },
	{ 0x64706965, "gpiod_set_value_cansleep" },
	{ 0x37c6675a, "hci_recv_diag" },
	{ 0xce2840e7, "irq_set_irq_wake" },
	{ 0x27bbf221, "disable_irq_nosync" },
	{ 0x4b50cb71, "cpu_hwcap_keys" },
	{ 0x14b89635, "arm64_const_caps_ready" },
	{ 0x8c0215f2, "pm_system_wakeup" },
	{ 0x1fbb2ee4, "pm_wakeup_dev_event" },
	{ 0xd48856a2, "__alloc_skb" },
	{ 0xe4f4d8cd, "skb_put" },
	{ 0xf5cc336c, "release_firmware" },
	{ 0x718b8b7, "bt_info" },
	{ 0x7259b8ef, "request_firmware" },
	{ 0x656e4a6e, "snprintf" },
	{ 0xb04d253e, "usb_bulk_msg" },
	{ 0xf9a482f9, "msleep" },
	{ 0xa788607, "_dev_err" },
	{ 0x4829a47e, "memcpy" },
	{ 0x2ffa6ab4, "usb_control_msg" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0x33f09623, "btintel_bootup" },
	{ 0x17d262d3, "btintel_secure_send_result" },
	{ 0x5d78e019, "hci_recv_frame" },
	{ 0x37ac35a6, "usb_autopm_put_interface" },
	{ 0x397709b9, "usb_queue_reset_device" },
	{ 0xfeab5d11, "usb_autopm_get_interface" },
	{ 0x6d8c4570, "__hci_cmd_sync_ev" },
	{ 0xdecd0b29, "__stack_chk_fail" },
	{ 0x1246bd0a, "__hci_cmd_sync" },
	{ 0x839c603, "usb_driver_release_interface" },
	{ 0xc701cde0, "device_init_wakeup" },
	{ 0x76e288ba, "hci_free_dev" },
	{ 0x728f746e, "gpiod_put" },
	{ 0xb5730c67, "hci_unregister_dev" },
	{ 0x962c8ae1, "usb_kill_anchored_urbs" },
	{ 0xc5b6f236, "queue_work_on" },
	{ 0x2d3385d3, "system_wq" },
	{ 0x3b93773f, "kfree_skb" },
	{ 0x37a0cba, "kfree" },
	{ 0x3812050a, "_raw_spin_unlock_irqrestore" },
	{ 0x51760917, "_raw_spin_lock_irqsave" },
	{ 0xecf544d9, "usb_free_urb" },
	{ 0x7645535, "kmem_cache_alloc" },
	{ 0x164f0717, "kmalloc_caches" },
	{ 0x6020fa6a, "usb_unanchor_urb" },
	{ 0x7b8c32f1, "bt_err" },
	{ 0x1d7980cd, "usb_submit_urb" },
	{ 0x6ebe366f, "ktime_get_mono_fast_ns" },
	{ 0x88b8d939, "usb_anchor_urb" },
	{ 0xb9738f53, "bt_dbg" },
	{ 0x5a782e3, "usb_alloc_urb" },
};

MODULE_INFO(depends, "btrtl,btintel");

MODULE_ALIAS("of:N*T*Cusb1286,204e");
MODULE_ALIAS("of:N*T*Cusb1286,204eC*");
MODULE_ALIAS("of:N*T*Cusbcf3,e300");
MODULE_ALIAS("of:N*T*Cusbcf3,e300C*");
MODULE_ALIAS("of:N*T*Cusb4ca,301a");
MODULE_ALIAS("of:N*T*Cusb4ca,301aC*");
MODULE_ALIAS("usb:v*p*d*dcE0dsc01dp01ic*isc*ip*in*");
MODULE_ALIAS("usb:v*p*d*dcE0dsc01dp04ic*isc*ip*in*");
MODULE_ALIAS("usb:v*p*d*dc*dsc*dp*icE0isc01ip01in*");
MODULE_ALIAS("usb:v05ACp*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v0E8Dp763Fd*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0A5Cp21E1d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp8213d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp8215d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp8218d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp821Bd*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp821Fd*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp821Ad*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v05ACp8281d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v057Cp3800d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v04BFp030Ad*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v044Ep3001d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v044Ep3002d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0BDBp1002d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0C10p0000d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v19FFp0239d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v105Bp*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v0BB4p*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v0489p*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v04CAp*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v0A5Cp*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v0B05p*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v050Dp*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v13D3p*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v413Cp*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v0930p*d*dc*dsc*dp*icFFisc01ip01in*");
MODULE_ALIAS("usb:v8087p0A5Ad*dc*dsc*dp*ic*isc*ip*in*");

MODULE_INFO(srcversion, "B0CCDB4C74225DB538A8163");
