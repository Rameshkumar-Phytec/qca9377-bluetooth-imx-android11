
PRODUCT_COPY_FILES += \
    frameworks/native/data/etc/android.hardware.bluetooth.xml:$(TARGET_COPY_OUT_VENDOR)/etc/permissions/android.hardware.bluetooth.xml \
    frameworks/native/data/etc/android.hardware.bluetooth_le.xml:$(TARGET_COPY_OUT_VENDOR)/etc/permissions/android.hardware.bluetooth_le.xml

PRODUCT_PACKAGES += \
    android.hardware.bluetooth@1.1-service.btlinux

# Qualcomm QCA Bluetooth firmware
PRODUCT_COPY_FILES += \
    device/nxp/imx8m/phyboard_polis/lib/firmware/qca/rampatch_usb_00000302.bin:$(TARGET_COPY_OUT_VENDOR)/firmware/qca/rampatch_usb_00000302.bin \
    device/nxp/imx8m/phyboard_polis/lib/firmware/qca/nvm_usb_00000302.bin:$(TARGET_COPY_OUT_VENDOR)/firmware/qca/nvm_usb_00000302.bin

#this below and bluez userland package is Optional i included this for the verify whether usb bt QCA9377-7 IS WORKING AT THE KERNEL LEVEL
# BlueZ CLI Debugging Tools
PRODUCT_PACKAGES += \
    hciconfig_bluez \
    hcitool_bluez \
    l2ping_bluez \
    rfcomm_bluez
