//
// Created by 21481 on 2026/1/30.
//

#ifndef DM_H723_LIB_CAN_RECEIVE_H
#define DM_H723_LIB_CAN_RECEIVE_H

#include "mit_motor.h"

#define CAN_CHANNEL_1 1
#define CAN_CHANNEL_2 2
#define CAN_CHANNEL_3 3

void mit_motors_parse(struct mit_motor *motor_ptr, const uint8_t rx_DM_data[8] , uint8_t motor_type);



#endif //DM_H723_LIB_CAN_RECEIVE_H
