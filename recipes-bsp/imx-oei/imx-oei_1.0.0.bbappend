FILESEXTRAPATHS:prepend := "${THISDIR}/${PN}:${THISDIR}/${PN}/patches:"

SRC_URI += "file://0001-boards-add-support-for-the-qs95-9610-module.patch"

EXTRA_OEMAKE:remove = "${@ bb.utils.contains('KARO_SM_DEBUG_MODE', '0', 'DEBUG=1', '', d)}"
