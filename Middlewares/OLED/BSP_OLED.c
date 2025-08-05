#include "BSP_OLED.h"


void BSP_OLED_Init(void){
	OLED_Pin_Init(OLED_SCL_GPIO_Port, OLED_SCL_Pin, OLED_SDA_GPIO_Port, OLED_SDA_Pin);
	OLED_Init();
}

