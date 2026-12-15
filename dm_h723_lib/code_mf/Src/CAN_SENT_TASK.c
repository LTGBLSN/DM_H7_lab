//
// Created by 21481 on 2026/1/30.
//



#include "cmsis_os.h"
#include "DJI_motors.h"
#include "remote_control.h"
#include "can_receive.h"
#include "mit_motor.h"
#include "GET_RC_TASK.h"

void CAN_SENT_TASK()
{
    osDelay(3000);
    mit_motor_mode_set(CMD_ENABLE_MODE, DM4340_01.can_channel, DM4340_01.can_id);
    osDelay(1);
    mit_motor_mode_set(CMD_ENABLE_MODE, LZEL05_05.can_channel, LZEL05_05.can_id);
    osDelay(1);

    while (1)
    {
    if(rcData.rc.s[0] == 2 )
    {
        // FDCAN_DJI_motors(SHOOT_2006_ID1_GIVEN_CURRENT, 0, 0, 0, 0x200, CAN_CHANNEL_1);
        // Dm_Can_Send(DM4340_01.can_channel,DM4340_01.can_id,DM4340_01.motor_type,DM4340_01.give_tor);
        LZEL05_05.give_tor = 0.2f ;
        Dm_Can_Send(LZEL05_05.can_channel,LZEL05_05.can_id,LZEL05_05.motor_type,LZEL05_05.give_tor);
    }
    else
    {

        // FDCAN_DJI_motors(0, 0, 0, 0, 0x200, CAN_CHANNEL_1);
        LZEL05_05.give_tor = 0.0f ;
        Dm_Can_Send(LZEL05_05.can_channel,LZEL05_05.can_id,LZEL05_05.motor_type,LZEL05_05.give_tor);

    }



        osDelay(1);
    }
}



