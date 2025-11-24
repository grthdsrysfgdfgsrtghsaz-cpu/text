#include "sys.h"
#include "usart.h"		
#include "delay.h"	 
#include "SPI.h"

int main(void)
{				 
	u8 tx_data=0x01;
	u8 rx_data=0;
	
	Stm32_Clock_Init(9);	//系统时钟设置
	delay_init(72);	  		//延时初始化
	uart_init(72,115200);
	
	SPI2_Init();
	
  	while(1)
	{
// 3. 发送并接收数据
        // SPI 的本质是“交换”。调用这个函数，发送 tx_data，同时把 MISO 读到的值赋给 rx_data
        rx_data = SPI2_ReadWriteByte(tx_data);

        // 4. 打印结果进行对比
        printf("Send: 0x%02X, Receive: 0x%02X ", tx_data, rx_data);

        if(rx_data == tx_data)
        {
            printf("--> Success!\r\n"); // 如果收发相等，说明 SPI 硬件工作正常
        }
        else
        {
            printf("--> Fail! Check Wiring.\r\n"); // 如果不相等，检查是否短接了 PB14 和 PB15
        }

        // 5. 修改发送数据，准备下一次测试
        tx_data++; 
        if(tx_data > 0xFE) tx_data = 0x01; // 限制一下数据范围

        delay_ms(500); // 延时 500ms，方便观察
	}	 
} 






