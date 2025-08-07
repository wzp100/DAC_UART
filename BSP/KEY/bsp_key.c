#include "bsp_key.h"

// 按键初始化
void BSP_Key_Init(){

}


/**
  * @brief  获得按键数，判断是哪个按钮被按下
  * @retval uin8_t 返回按键序号，从1开始，0则是没有按
  */
uint8_t BSP_Key_GetNum(void)
{
	uint8_t KeyNum = 0;
	if (HAL_GPIO_ReadPin(KEY0_GPIO_Port, KEY0_Pin) == 0){
		HAL_Delay(20);
		while(HAL_GPIO_ReadPin(KEY0_GPIO_Port, KEY0_Pin) == 0);
		HAL_Delay(20);
		KeyNum =1;
	}
	if (HAL_GPIO_ReadPin(KEY1_GPIO_Port, KEY1_Pin) == 0){
		HAL_Delay(20);
		while(HAL_GPIO_ReadPin(KEY1_GPIO_Port, KEY1_Pin) == 0);
		HAL_Delay(20);
		KeyNum =2;
	}
	return KeyNum;
}
