require conf/machine/include/imx-base.inc

MACHINE_FEATURES:append = " emmc"

SOC_FAMILY ??= "${SOC_PREFIX}"

# Set U-Boot DTB
KARO_BASEBOARD ??= ""
DTB_BASENAME ?= "${SOC_FAMILY}-${MACHINE}"
UBOOT_DTB_NAME ?= "${@ "${DTB_BASENAME}%s" % ("-${KARO_BASEBOARD}" if "${KARO_BASEBOARD}" != "" else "")}"
UBOOT_ENV_FILE ?= "${@ "${MACHINE}%s" % ("-${KARO_BASEBOARD}" if "${KARO_BASEBOARD}" != "" else "")}"

# Device tree blobs compiled out-of-tree by the karo-devicetree recipe.
KARO_DEVICETREE ??= "${DTB_BASENAME}.dtb"

# The karo-devicetree recipe deploys the blobs into the 'devicetree'
# subdirectory of the image deploy dir. Map them to the root of the boot
# partition, where U-Boot loads them from (fdt_file).
IMAGE_BOOT_FILES:append = "${@ ' '.join(' devicetree/{0};{0}'.format(dt) for dt in (d.getVar('KARO_DEVICETREE') or '').split()) }"

# Make sure the devicetree recipe is deployed before the wic image is created
WKS_FILE_DEPENDS:append = " karo-devicetree"

IMX_DEFAULT_BSP = "nxp"
IMX_DEFAULT_BOOTLOADER:use-nxp-bsp = "u-boot-imx"
IMX_DEFAULT_BOOTLOADER:use-mainline-bsp = "u-boot-fslc"

# Name of the bootloader flash image deployed by the imx-boot recipe.
IMAGE_BOOTLOADER ?= "imx-boot"

LOADADDR = ""
UBOOT_SUFFIX = "bin"
UBOOT_MAKE_TARGET = ""

SPL_BINARY = "spl/u-boot-spl.bin"

UBOOT_CONFIG ??= "default mfg noenv"

UBOOT_FEATURES ??= ""

# for fw_printenv/fw_setenv
UBOOT_INITIAL_ENV ?= "u-boot-initial-env"

IMXBOOT_VARIANTS = ""

SOC_DEFAULT_WKS_FILE = "karo-image.wks.in"

# Update fstab file when using wic images
WIC_CREATE_EXTRA_ARGS:remove = "--no-fstab-update"

SERIAL_CONSOLES = "115200;ttyLP0"
