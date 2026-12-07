MACHINEOVERRIDES =. "mx95:"

require karo-base.inc
require conf/machine/include/arm/armv8-2a/tune-cortexa55.inc

SOC_PREFIX = "imx95"

MACHINE_FEATURES:append = " \
    quickboot optee copro gpu can spi pcie \
    dsi dsi83 lvds tc358867 raspi-display \
    csi imx219 \
"

ATF_PLATFORM = "imx95"
OEI_CORE   = "m33"
OEI_SOC    = "mx95"
OEI_BOARD  ?= "mx95lp4x-15"
DDR_TYPE   ?= "lpddr4"

KARO_SM_DEBUG_MODE ?= "0"

SYSTEM_MANAGER_CONFIG = "qs95"
SYSTEM_MANAGER_MONITOR_MODE ?= "${KARO_SM_DEBUG_MODE}"

# ENET_DVDDH rail (PF09 LDO1) level in uV(1.8V).
ENET_DVDDH_UV ?= "1800000"

IMXBOOT_TARGETS = "${IMXBOOT_TARGETS_BASENAME}_a55"

IMX_BOOT_SOC_TARGET = "iMX95"
IMX_BOOT_SEEK = "32"

MACHINE_EXTRA_RRECOMMENDS:remove:mx95-nxp-bsp = "imx-m7-demos"

require imx95-overlays.inc
