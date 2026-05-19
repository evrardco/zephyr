# SPDX-License-Identifier: Apache-2.0
#
# Flash via USB-C (kflash protocol, CH552 bootloader):
#   pip install kflash
#   kflash -b 1500000 -p /dev/ttyUSB0 build/zephyr/zephyr.bin
#
# JTAG debug (header pins, requires openocd-kendryte):
#   Provide boards/sipeed/maix_bit/support/openocd_k210.cfg and run:
#   west debugserver --runner openocd
board_runner_args(openocd "--config=${BOARD_DIR}/support/openocd_k210.cfg")
include(${ZEPHYR_BASE}/boards/common/openocd.board.cmake)
