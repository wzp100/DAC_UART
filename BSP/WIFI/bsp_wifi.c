#include "bsp_wifi.h"
#include <stdio.h>



// 引用main.c中由CubeMX创建的UART句柄 (假设是USART2)
extern UART_HandleTypeDef huart1;

void BSP_WIFI_Send_Data(uint8_t *data, uint16_t len)
{
    // 使用HAL库的轮询方式发送数据
    HAL_UART_Transmit(&huart1, data, len, 100); // 100ms超时
}