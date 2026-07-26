/* ==========================================================================
 * Rutinas de servicio de interrupcion
 *
 *       USART2_IRQn    prioridad 5   recepcion y transmision serie
 *       ADC_IRQn       prioridad 6   fin de conversion de cada eje
 *       TIM3_IRQn      prioridad 7   base de 250 ms para el LED
 *       TIM4_IRQn      prioridad 7   base de 100 ms del sistema
 *       EXTI9_5_IRQn   prioridad 8   pulsador SW del joystick (PB5)
 *       RTC_WKUP_IRQn  prioridad 9   despertador de 1 s del RTC
 *       SysTick        prioridad 15  contador de milisegundos de la HAL
 * ========================================================================== */

#include "stm32f4xx_hal.h"

/* Handles definidos en main.c, requeridos por los HAL_xxx_IRQHandler */
extern TIM_HandleTypeDef htim3;
extern TIM_HandleTypeDef htim4;
extern UART_HandleTypeDef huart2;
extern ADC_HandleTypeDef hadc1;
extern RTC_HandleTypeDef hrtc;

/*
 * SysTick_Handler
 * Se dispara cada milisegundo. Incrementa el contador que sostiene
 * HAL_GetTick() y HAL_Delay(); sin el, cualquier funcion de la HAL con
 * tiempo maximo de espera se bloquearia para siempre.
 */
void SysTick_Handler(void)
{
    HAL_IncTick();
}

/* --- Interrupciones de perifericos ---------------------------------------- */


void USART2_IRQHandler(void)
{
    HAL_UART_IRQHandler(&huart2);
}


void ADC_IRQHandler(void)
{
    HAL_ADC_IRQHandler(&hadc1);
}



void TIM3_IRQHandler(void)
{
    HAL_TIM_IRQHandler(&htim3);
}


void TIM4_IRQHandler(void)
{
    HAL_TIM_IRQHandler(&htim4);
}


void EXTI9_5_IRQHandler(void)
{
    HAL_GPIO_EXTI_IRQHandler(GPIO_PIN_5);
}


void RTC_WKUP_IRQHandler(void)
{
    HAL_RTCEx_WakeUpTimerIRQHandler(&hrtc);
}
