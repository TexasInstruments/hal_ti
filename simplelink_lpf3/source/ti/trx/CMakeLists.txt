# Copyright (c) 2026, Texas Instruments Incorporated
# SPDX-License-Identifier: BSD-3-Clause

# TI CC14xx transceiver (TRX) host library. The platform layer
# (host/hal/platform_spi.c and platform_util.c) is implemented by the user of
# the library against the interfaces in host/hal/.
#
# The library includes "TRX.h" and its own headers relative to this
# directory and host/; SmartRF Studio exports include <ti/trx/TRX.h>.

zephyr_include_directories(
  .
  host
  )

zephyr_library()

zephyr_library_sources(
  host/trx_host.c
  host/handlers/trx_host_handlers.c
  host/private/trx_host_private.c
  host/transport/spi_transport.c
  host/utility/utils.c
  host/utility/list/list.c
  host/utility/buffer_manager/buffer_manager.c
  )
