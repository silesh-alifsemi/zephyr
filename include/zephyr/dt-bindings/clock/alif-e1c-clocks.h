/*
 * SPDX-FileCopyrightText: Copyright (c) 2026 Analog Devices, Inc.
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef ZEPHYR_INCLUDE_DT_BINDINGS_CLOCK_ALIF_E1C_CLOCKS_H_
#define ZEPHYR_INCLUDE_DT_BINDINGS_CLOCK_ALIF_E1C_CLOCKS_H_

/**
 * @file
 * @brief Clock IDs for the Alif Ensemble E1C series
 *
 * The E1C series belongs to the Ensemble family, but its clock generation
 * unit has the Balletto B1 layout: the CGU clock enable bits that the parent
 * clock identifiers name, and the peripheral clock controls, match B1 and
 * not the E4, E6 and E8 series. The E1C therefore uses the Balletto clock
 * identifiers.
 */

#include "alif-balletto-clocks.h"

#endif /* ZEPHYR_INCLUDE_DT_BINDINGS_CLOCK_ALIF_E1C_CLOCKS_H_ */
