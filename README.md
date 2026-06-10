# QCA9377 USB Bluetooth Support (Linux & Android)

This repository contains the drivers, device configuration makefiles, device trees, firmware, and userland code required to integrate and verify the **8devices BLUE bean (Qualcomm QCA9377-7) USB Bluetooth module** on the **Phyboard Polis i.MX8M Mini** hardware platform.

## Project Details
* **Author**: T S Rameshkumar `<rameshkumar.t@phytecembedded.in>`
* **Hardware Target**: Phyboard Polis i.MX8M Mini SBC
* **Wireless Module**: 8devices BLUE bean (Qualcomm QCA9377-7 chipset)
* **Linux Environment**: Phytec Yocto Project (Linux Kernel 5.4.70)
* **Android Environment**: Phytec Android 11 Source Code

---

## Directory Structure

```directory
├── 5.4.70_kernel_bt_stack/      # Yocto/Linux Kernel 5.4.70 Bluetooth Stack
│   ├── bt.dtsi                  # Reference Device Tree Overlay for Bluetooth & USB
│   ├── drivers/bluetooth/       # Bluetooth driver source files (btusb.c, btqca.c, etc.)
│   ├── include/net/             # Net headers for the Bluetooth core stack
│   └── net/bluetooth/           # Core Linux Bluetooth protocol implementation
│
├── ANDROID/                     # Android 11 Integration Files
│   ├── android_Kernel_bt_stack/ # Kernel Bluetooth Stack with RFKILL driver for Android
│   │   ├── bt.dtsi              # Reference Device Tree Overlay
│   │   └── drivers/bluetooth/   # Driver source files (includes mx8_bt_rfkill.c)
│   ├── external/bluez/          # BlueZ userland suite source code compiled for Android
│   ├── firmware/qca/            # Qualcomm QCA9377 binary firmware files
│   └── device_name.mk           # Android product makefile for copy rules and HAL services
│
├── BLUE_bean_QCA9377_Bluetooth_Linux_Developer_Guide.docx    # Integration Guide (Linux)
├── BLUE_bean_QCA9377_Bluetooth_Android_Developer_Guide.docx  # Integration Guide (Android)
└── template.docx                # Design styling template used for guides
```

---

## Integration Overview

### 1. Linux (Yocto) Integration
To enable Bluetooth on Linux Yocto, follow the steps detailed in [BLUE_bean_QCA9377_Bluetooth_Linux_Developer_Guide.docx](file:///home/ramesh/LNT/application/QCA9377_USB_BLUETOOTH_SUPPORT_FOR_NXP_ANDROID_NXP_LINUX_5.4.70/BLUE_bean_QCA9377_Bluetooth_Linux_Developer_Guide.docx):
* **Device Tree**: Include `bt.dtsi` in your board device tree. It registers the `bt_rfkill` node (`compatible = "fsl,mxc_bt_rfkill"`) and enables the `usbotg1` USB controller node.
* **Kernel Configuration**: Enable standard Bluetooth modules:
  ```config
  CONFIG_BT=y
  CONFIG_BT_HCIBTUSB=m
  CONFIG_BT_QCA=y
  ```
* **Firmware**: Copy `rampatch_usb_00000302.bin` and `nvm_usb_00000302.bin` from the firmware repository to `/lib/firmware/qca/`.
* **Userspace**: Include `bluez5` package in your Yocto image configuration (e.g. `IMAGE_INSTALL_append = " bluez5"`).

### 2. Android 11 Integration
To enable Bluetooth on Android, follow the steps detailed in [BLUE_bean_QCA9377_Bluetooth_Android_Developer_Guide.docx](file:///home/ramesh/LNT/application/QCA9377_USB_BLUETOOTH_SUPPORT_FOR_NXP_ANDROID_NXP_LINUX_5.4.70/BLUE_bean_QCA9377_Bluetooth_Android_Developer_Guide.docx):
* **Device Tree**: Same as Linux (uses `bt.dtsi` mapping).
* **RFKILL Driver**: Enable `mx8_bt_rfkill.c` in the Android kernel to manage power toggles via GPIO pins (`bt-power-gpios = <&gpio2 6 GPIO_ACTIVE_LOW>`).
* **Android Build (`device_name.mk`)**: Ensure the makefile copies firmware files to the vendor partition `/vendor/firmware/qca/`, adds standard permission XMLs, and includes the Android Bluetooth HAL service (`android.hardware.bluetooth@1.1-service.btlinux`).
* **BlueZ Debug Tools**: Optional BlueZ userland CLI debug tools (`hciconfig_bluez`, `hcitool_bluez`) are included for low-level verification.

---

## Verification & Testing Commands

### Linux Console
1. **Check USB recognition**:
   ```bash
   lsusb
   # Should list ID 0cf3:e300 Qualcomm Atheros Communications QCA9377 Bluetooth
   ```
2. **Check firmware download**:
   ```bash
   dmesg | grep -i bluetooth
   ```
3. **Verify HCI status and bring up**:
   ```bash
   hciconfig -a
   hciconfig hci0 up
   ```
4. **Scan for devices**:
   ```bash
   bluetoothctl
   # Inside bluetoothctl: power on -> scan on
   ```
5. **Ping remote device**:
   ```bash
   l2ping -c 4 <remote_MAC_address>
   ```

### Android ADB Shell
1. **Stop Bluetooth HAL stack for low-level CLI verification**:
   ```bash
   stop vendor.bluetooth-1-1
   ```
2. **Interact directly with kernel HCI sockets**:
   ```bash
   hciconfig hci0 up
   hcitool scan
   l2ping -c 4 <remote_MAC_address>
   ```
3. **Restart Bluetooth HAL and check logs**:
   ```bash
   start vendor.bluetooth-1-1
   logcat | grep -i -E "bluetooth|hal_bluetooth"
   ```
4. **Android UI**: Go to Settings -> Bluetooth and enable the interface to test pairing.
