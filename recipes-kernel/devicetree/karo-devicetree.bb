SUMMARY = "Ka-Ro module device tree and overlays"
DESCRIPTION = "Device trees for Ka-Ro modules and their baseboard overlays. \
The sources are built out-of-tree with devicetree.bbclass, so they are no \
longer copied into the kernel source tree."

# The compiled blobs include device tree sources and headers from the kernel
# tree, which are GPL-2.0-only.
LICENSE = "GPL-2.0-only"
LIC_FILES_CHKSUM = "file://${COMMON_LICENSE_DIR}/GPL-2.0-only;md5=801f80980d171dd6425610833a22dbe6"

inherit devicetree

COMPATIBLE_MACHINE = "^(qs95)"

# Compile only the device trees listed in KARO_DEVICETREE.
DT_FILES = "${KARO_DEVICETREE}"

SRC_URI = " \
    file://imx95-qs95-9610.dts \
    file://imx95-qs95-cam.dts \
    file://imx95-qs95-copro.dts \
    file://imx95-qs95-enetc0-ksz9131.dts \
    file://imx95-qs95-enetc1-ksz9131.dts \
    file://imx95-qs95-flexcan2.dts \
    file://imx95-qs95-flexcan3.dts \
    file://imx95-qs95-lvds-panel.dts \
    file://imx95-qs95-pcie.dts \
    file://imx95-qs95-raspi-display.dts \
    file://imx95-qs95-sm-monitor.dts \
"
