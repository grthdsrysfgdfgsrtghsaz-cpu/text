#ifndef __SPI_H
#define __SPI_H
#include "sys.h"



// 函数声明
void SPI2_Init(void);                // 初始化函数
void SPI2_SetSpeed(u8 SpeedSet);     // 速度设置函数
u8 SPI2_ReadWriteByte(u8 TxData);    // 读写字节函数

#endif