/* SPDX-License-Identifier: Apache-2.0 */
#ifndef _SOC_KENDRYTE_K2XX_H_
#define _SOC_KENDRYTE_K2XX_H_

/*
 * uart_sifive.c (and other SiFive-derived drivers) read this macro from soc.h
 * to calculate baud-rate divisors.  On K210 the UARTHS is clocked by the CPU
 * PLL output; use the cpuclk fixed-clock node value so it stays in sync with
 * any future clock-tree changes.
 */
#define SIFIVE_PERIPHERAL_CLOCK_FREQUENCY \
	DT_PROP(DT_NODELABEL(cpuclk), clock_frequency)

#endif /* _SOC_KENDRYTE_K2XX_H_ */
