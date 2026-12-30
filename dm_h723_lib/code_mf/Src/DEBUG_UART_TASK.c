//
// Created by 21481 on 2026/1/29.
//

#include "main.h"
#include "uart_printf.h"
#include "cmsis_os.h"
#include "remote_control.h"
#include "IMU_DATA_GET.h"
#include "DJI_motors.h"
#include "mit_motor.h"
#include "GET_RC_TASK.h"

void DEBUG_UART_TASK()
{
    while (1)
    {
        usart1_printf("%d,%d,%d,%d,%d,%d \r\n", rcData.rc.ch[0],rcData.rc.ch[1],rcData.rc.ch[2],rcData.rc.ch[3],rcData.rc.ch[4],rcData.rc.ch[5]);
        // usart1_printf("%d,%d,%d,%d,%d,%d \r\n", sbus_remoter.rc.ch[0],sbus_remoter.rc.ch[1],sbus_remoter.rc.ch[2],sbus_remoter.rc.ch[3],sbus_remoter.rc.ch[4],sbus_remoter.rc.ch[5]);
        // usart1_printf("hello world \r\n");
        osDelay(1);
    }
}

