#include "bsp_adc.h"

// 引用main.c中由CubeMX创建的ADC句柄
extern ADC_HandleTypeDef hadc1;

/**
 * @brief  初始化并启动ADC的校准和连续转换
 */
void BSP_ADC_Init(void)
{
    // 1. 对ADC进行校准 (可选，但建议，可以提高精度)F4没有
//    HAL_ADCEx_Calibration_Start(&hadc1, ADC_SINGLE_ENDED);

    // 2. 启动ADC的连续转换模式
    //    对于轮询方式，我们只需要启动它一次即可
//    HAL_ADC_Start(&hadc1);
}

/**
 * @brief  获取ADC转换的原始值 (0-4095)
 * @retval uint16_t ADC转换结果
 */
uint16_t BSP_ADC_GetValue(void)
{
    // 1. 启动一次ADC转换
    HAL_ADC_Start(&hadc1);

    // 2. 等待本次转换完成
    //    这里的超时时间可以根据你的系统时钟和ADC采样时间估算，50ms通常足够
    HAL_ADC_PollForConversion(&hadc1, 50);

    // 3. 读取并返回转换结果
    //    在单次模式下，读取后ADC会自动停止，等待下一次HAL_ADC_Start()
    return HAL_ADC_GetValue(&hadc1);
}

/**
 * @brief  获取ADC测量的电压值
 * @retval float 测量的电压值 (单位: V)
 */
float BSP_ADC_GetVoltage(void)
{
    uint16_t adc_value = 0;
    float voltage = 0.0f;

    // 获取ADC原始值
    adc_value = BSP_ADC_GetValue();

    // 将12位数字量转换为电压值
    // 3.3f 是你的ADC参考电压 (VREF+)，通常接3.3V
    // 4095.0f 是12位ADC的最大值
    voltage = (float)adc_value / 4095.0f * 3.3f;

    return voltage;
}
