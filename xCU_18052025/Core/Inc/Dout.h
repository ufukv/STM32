/*
 * Dout.h
 *
 *  Created on: May 18, 2025
 *      Author: ufukv
 */

#ifndef INC_DOUT_H_
#define INC_DOUT_H_

#include "main.h"



typedef enum
{
	PIN_STATE_LOW = 0,
	PIN_STATE_HIGH = 1
}pinState_t;


typedef enum
{
	RELAY1 = 0,
	RELAY2,
	RELAY3,
	RELAY4,
	RELAY5
}dout_t;







void doutControl (dout_t outNo, pinState_t pinState);





#endif /* INC_DOUT_H_ */
