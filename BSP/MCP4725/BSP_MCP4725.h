#ifndef BSP_MCP4725_h
#define BSP_MCP4725_h

#include "main.h"
#include "MCP4725.h"

void BSP_MCP4725_Init();
uint8_t BSP_MCP4725_isConnected();
void BSP_MCP4725_SetVoltage(float voltage);
void BSP_MCP4725_SetHighVoltage(float voltage);
float BSP_MCP4725_getVoltage();

#endif
