# Copyright (c) 2026, Texas Instruments Incorporated
# SPDX-License-Identifier: BSD-3-Clause

# Certified PHY settings for the CC14xx transceiver, exported from SmartRF
# Studio. Each export rcl_settings_<phy>.c/.h names its objects with the PHY
# abbreviation <phy>: LRF_frontendRegConfig_<phy>, LRF_mainRegConfig_<phy>,
# TRX_txPowerLevels_<phy> and TRX_txPowerLevelsHigh_<phy>. Include the header
# as <ti/radio_phys/cc14/rcl_settings_<phy>.h>. Configs that no driver
# references are dropped by the linker.

zephyr_library()

zephyr_library_sources(
  rcl_settings_10kbps_high_performance.c
  rcl_settings_20kbps_long_range.c
  rcl_settings_50kbps_low_power.c
  rcl_settings_sunoqpsk.c
  rcl_settings_wisun_eu.c
  rcl_settings_wisun_japan.c
  rcl_settings_wisun_north_america.c
  )
