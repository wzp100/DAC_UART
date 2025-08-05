#include "BSP_MCP4725.h"
#include "i2c.h"

#define BSP_MCP4725_REF_VOLTAGE 	3.30f

// 创建一个MCP4725结构体
MCP4725 myMCP4725;

void BSP_MCP4725_Init() {
	// 初始化MCP4725结构体
	myMCP4725 = MCP4725_init(&hi2c2, MCP4725A0_ADDR_A00, BSP_MCP4725_REF_VOLTAGE);
}

uint8_t BSP_MCP4725_isConnected(){
	if (MCP4725_isConnected(&myMCP4725)) {
		return 1;
	} else {
		return 0;
	}
}

void BSP_MCP4725_SetVoltage(float voltage){
	MCP4725_setVoltage(&myMCP4725, voltage, MCP4725_FAST_MODE,
				MCP4725_POWER_DOWN_OFF);
}
