/* SPDX-License-Identifier: Apache-2.0 */

#ifndef ZEPHYR_SOC_KENDRYTE_K2XX_PINCTRL_SOC_H_
#define ZEPHYR_SOC_KENDRYTE_K2XX_PINCTRL_SOC_H_

#include <zephyr/types.h>

/* K210 FPIOA: maps physical pads (0-47) to functions (0-255) */
typedef struct {
	uint8_t pad;
	uint8_t func;
} pinctrl_soc_pin_t;

#define K210_DT_PIN(node_id)					\
	{							\
		.pad  = DT_PROP_BY_IDX(node_id, pinmux, 0),	\
		.func = DT_PROP_BY_IDX(node_id, pinmux, 1),	\
	},

#define Z_PINCTRL_STATE_PIN_INIT(node_id, prop, idx)		\
	K210_DT_PIN(DT_PROP_BY_IDX(node_id, prop, idx))

#define Z_PINCTRL_STATE_PINS_INIT(node_id, prop)		\
	{ DT_FOREACH_PROP_ELEM(node_id, prop, Z_PINCTRL_STATE_PIN_INIT) }

#endif /* ZEPHYR_SOC_KENDRYTE_K2XX_PINCTRL_SOC_H_ */
