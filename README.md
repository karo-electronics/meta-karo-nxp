# meta-karo-nxp

BSP Layer for the Ka-Ro Yocto BSP for Ka-Ro modules with NXP i.MX
processors.

For documentation see our Yocto Guide: https://karo-electronics.github.io/docs/software-documentation/yocto-guide/wrynose/index.html

## Machines

* `qs95-9610` - Ka-Ro QS95-9610 module (NXP i.MX95)

## Dependencies

* `openembedded-core` (layer series `wrynose`, Yocto Project 6.0)
* `meta-freescale` / `meta-imx`: `imx-base.inc` machine includes and the
  `fsl-bsp-release` collection (see `LAYERDEPENDS` in `conf/layer.conf`)
* used together with `meta-karo-distro`, which selects this layer via
  `LAYERDEPENDS` and the `use-nxp-bsp` override

## Layer configuration variables

Custom variables defined by this layer (see the referencing files for
details):

* `KARO_BASEBOARD` - baseboard variant of the module; also available as
  the built-in `baseboard` OE fragment (`conf/layer.conf`,
  `conf/machine/include/karo-base.inc`)
* `KARO_BASEBOARDS` - baseboards supported by a machine
  (`conf/machine/include/*-overlays.inc`)
* `DTB_OVERLAYS`, `DTB_OVERLAYS_generic` - device tree
  overlays that are supported on the selected machine
  (`conf/machine/include/*-overlays.inc`)
* `KARO_DEVICETREE` - list of device tree blobs to compile and install
  into the boot partition; defaults to `${DTB_BASENAME}.dtb` with
  overlays appended (`conf/machine/include/karo-overlays.inc`);
  consumed by the `karo-devicetree` recipe as `DT_FILES`
  (`recipes-kernel/devicetree/karo-devicetree.bb`)
* `KARO_DTB_OVERLAYS[<baseboard>]` - device tree overlays loaded by
  default on the given baseboard
  (`conf/machine/include/*-overlays.inc`)
* `NETWORK_INTERFACES` - available network interfaces of the machine
* `OEI_SM_DEBUG_MODE` - System Manager debug mode, defaults to `"0"`.
  When set to a value other than `"0"`:
  * the System Manager firmware is built in monitor mode
    (`SYSTEM_MANAGER_MONITOR_MODE`, `recipes-bsp/imx-system-manager/`)
  * the `*-sm-monitor` device tree overlay is enabled
    (`conf/machine/include/*-overlays.inc`)
  * the `DEBUG=1` flag is kept for the OEI firmware build
    (`recipes-bsp/imx-oei/imx-oei_1.0.0.bbappend`)
  * UART2 ownership is swapped from the A55 to the M33 domain in the SM
    configuration so the System Manager can use it for debug output
    (`recipes-bsp/imx-system-manager/imx-system-manager_2026q3.bbappend`)

## License

The layer metadata is released under the BSD-3-Clause license, see the LICENSE
file.

---------
(c) 2020 - Ka-Ro electronics GmbH - www.karo-electronics.com
