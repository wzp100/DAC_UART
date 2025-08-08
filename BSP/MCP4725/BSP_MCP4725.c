#include "BSP_MCP4725.h"
#include "i2c.h"

#define BSP_MCP4725_REF_VOLTAGE 	3.30f		// 设置MCP4725的参考电压
#define BSP_HIGH_MAX_VOLTAGE 	600.0f			// 设置高压电源的最大电压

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

/**
 * @brief  设置MCP4725控制的DAC输出的电压值
 * @param  voltage: 期望输出的电压 (范围: 0 ~ 3.3V)
 * @retval None
 */
void BSP_MCP4725_SetVoltage(float voltage){
	// 采用快速模式，没有使用EEPROM，考虑到速度以及ROM的寿命
	MCP4725_setVoltage(&myMCP4725, voltage, MCP4725_FAST_MODE,
				MCP4725_POWER_DOWN_OFF);
}

/**
 * @brief  设置DAC控制的高压输出的电压值
 * @param  voltage: 期望输出的电压 (范围: 0 ~ 600V)
 * @retval None
 */
void BSP_MCP4725_SetHighVoltage(float voltage)
{
    // 检查电压范围，防止超出
    if (voltage > BSP_HIGH_MAX_VOLTAGE)
    {
        voltage = BSP_HIGH_MAX_VOLTAGE;
    }
    if (voltage < 0.0f)
    {
        voltage = 0.0f;
    }
    // 应与电源的设计相关
    voltage = BSP_MCP4725_REF_VOLTAGE - BSP_MCP4725_REF_VOLTAGE/BSP_HIGH_MAX_VOLTAGE * voltage;
    // 将电压值转换为12位的DAC数值
    // (voltage / 3.3) 是电压占满量程的比例
    // 4095 是12位DAC的最大值 (2^12 - 1)
    BSP_MCP4725_SetVoltage(voltage);
}


float BSP_MCP4725_getVoltage(){
	return MCP4725_getVoltage(&myMCP4725);
}
