FILESEXTRAPATHS:prepend := "${THISDIR}/${PN}:${THISDIR}/${PN}/patches:"

SRC_URI += "file://0001-boards-qs95-add-board-support-for-the-QS95-9610-modu.patch"
SRC_URI += "file://0002-configs-qs95-add-SM-configuration-for-the-QS95-9610-.patch"

# When KARO_SM_DEBUG_MODE is not "0", swap UART2 ownership from A55 to M33
# so the System Manager (M33) can use it for debug output.
SRC_URI += "${@ bb.utils.contains('KARO_SM_DEBUG_MODE', '0', '', 'file://configs-qs95-swap-UART2-ownership-from-A55-to-M33.patch', d)}"

# ENET_DVDDH rail (PF09 LDO1) level in microvolts.
EXTRA_OEMAKE:append = " ENET_DVDDH_UV=${ENET_DVDDH_UV}"
