#ifndef __BSP_ADC_H
#define __BSP_ADC_H

#include "main.h"

void    BSP_ADC_Init(void);
uint16_t BSP_ADC_GetValue(void);
float   BSP_ADC_GetVoltage(void);

#endif
