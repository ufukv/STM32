/*
 * Dout.c
 *
 *  Created on: May 18, 2025
 *      Author: ufukv
 */

#include "Dout.h"



void doutControl (dout_t outNo, pinState_t pinState)
{
	if (outNo == RELAY1)
	{
		if (pinState == PIN_STATE_HIGH)
		{
			HAL_GPIO_WritePin(RLY1_GPIO_Port, RLY1_Pin, GPIO_PIN_SET);
		}
		else
		{
			HAL_GPIO_WritePin(RLY1_GPIO_Port, RLY1_Pin, GPIO_PIN_RESET);
		}
	}
	else if (outNo == RELAY2)
	{
		if (pinState == PIN_STATE_HIGH)
		{
			HAL_GPIO_WritePin(RLY2_GPIO_Port, RLY2_Pin, GPIO_PIN_SET);
		}
		else
		{
			HAL_GPIO_WritePin(RLY2_GPIO_Port, RLY2_Pin, GPIO_PIN_RESET);
		}
	}
	else if (outNo == RELAY3)
	{
		if (pinState == PIN_STATE_HIGH)
		{
			HAL_GPIO_WritePin(RLY3_GPIO_Port, RLY3_Pin, GPIO_PIN_SET);
		}
		else
		{
			HAL_GPIO_WritePin(RLY3_GPIO_Port, RLY3_Pin, GPIO_PIN_RESET);
		}
	}
	else if (outNo == RELAY4)
	{
		if (pinState == PIN_STATE_HIGH)
		{
			HAL_GPIO_WritePin(RLY4_GPIO_Port, RLY4_Pin, GPIO_PIN_SET);
		}
		else
		{
			HAL_GPIO_WritePin(RLY4_GPIO_Port, RLY4_Pin, GPIO_PIN_RESET);
		}
	}
	else if (outNo == RELAY5)
	{
		if (pinState == PIN_STATE_HIGH)
		{
			HAL_GPIO_WritePin(RLY5_GPIO_Port, RLY5_Pin, GPIO_PIN_SET);
		}
		else
		{
			HAL_GPIO_WritePin(RLY5_GPIO_Port, RLY5_Pin, GPIO_PIN_RESET);
		}
	}

}

