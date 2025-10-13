#include "i2c.h"
#include <stdint.h>


void I2C_Init(void)
{
    SDA_High(); 
    SCL_High();  
}


void I2C_Start(void)
{
    SDA_High();  
    SCL_High(); 
    SDA_Low();   
    SCL_Low();  
}


void I2C_Stop(void)
{
    SDA_Low();  
    SCL_Low();   
    SCL_High();  
    SDA_High();
    
}


void I2C_SendByte(uint8_t data)
{
    uint8_t i;
    
    for (i = 0; i < 8; i++)
    {
        SCL_Low();  
        
        if (data & 0x80)
        {
            SDA_High();
        }
        else
        {
            SDA_Low();
        }
        
        SCL_High();  
     
        
        data <<= 1;  
    }
    
    SCL_Low();  
}


uint8_t I2C_ReceiveAck(void)
{
    uint8_t ack;
    
    SCL_Low();      
    SDA_High();    
    SCL_High();   

    if (SDA_Read())
    {
        ack = 1;    
    }
    else
    {
        ack = 0;    
    }
    
    SCL_Low();      
    
    return ack;
}


uint8_t I2C_SendData(uint8_t deviceAddr, uint8_t regAddr, uint8_t data)
{
    uint8_t ret = 0;
    

    I2C_Start();
    
   
    I2C_SendByte(deviceAddr << 1);  
    
    
    if (I2C_ReceiveAck())
    {
        ret = 1; 
        goto error;
    }
    
   
    I2C_SendByte(regAddr);
    
    
    if (I2C_ReceiveAck())
    {
        ret = 1;  
        goto error;
    }
    

    I2C_SendByte(data);
    
   
    if (I2C_ReceiveAck())
    {
        ret = 1;  
        goto error;
    }
    
  
    ret = 0;

error:
    
    I2C_Stop();
    
    return ret;
}