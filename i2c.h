#define I2C_H

#include "RM.h"


void I2C_Init(void);


void I2C_Start(void);


void I2C_Stop(void);


void I2C_SendByte(uint8_t data);

uint8_t I2C_ReceiveAck(void);


uint8_t I2C_SendData(uint8_t deviceAddr, uint8_t regAddr, uint8_t data);

#endif