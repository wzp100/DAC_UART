#include "bsp_led.h"



void BSP_LED_Init(void){
	HAL_GPIO_WritePin(LED0_GPIO_Port, LED0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(LED1_GPIO_Port, LED1_Pin, GPIO_PIN_SET);
}	


void LED0_ON(void){
	HAL_GPIO_WritePin(LED0_GPIO_Port, LED0_Pin, GPIO_PIN_RESET);
}
void LED0_OFF(void){
	HAL_GPIO_WritePin(LED0_GPIO_Port, LED0_Pin, GPIO_PIN_SET);
}
void LED1_ON(void){
	HAL_GPIO_WritePin(LED1_GPIO_Port, LED1_Pin, GPIO_PIN_RESET);
}
void LED1_OFF(void){
	HAL_GPIO_WritePin(LED1_GPIO_Port, LED1_Pin, GPIO_PIN_SET);
}
void LED0_Turn(void){
	HAL_GPIO_TogglePin(LED0_GPIO_Port, LED0_Pin);
}

void LED1_Turn(void){
	HAL_GPIO_TogglePin(LED1_GPIO_Port, LED1_Pin);
}
