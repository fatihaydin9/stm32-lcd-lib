#ifndef INC_LCD_CONFIG_H_
#define INC_LCD_CONFIG_H_

// Choose a microcontroller family
//#define STM32F0
//#define STM32F1
#define STM32F3
//#define STM32F4
//#define STM32F7


/* CONFIG FOR LIBRARY USER */
#define DATA5_PORT GPIOC
#define DATA6_PORT GPIOC
#define DATA7_PORT GPIOC
#define DATA8_PORT GPIOC

//4 pin mode -> pins
#define DATA5_Pin GPIO_PIN_5
#define DATA6_Pin GPIO_PIN_6
#define DATA7_Pin GPIO_PIN_7
#define DATA8_Pin GPIO_PIN_8

#define RS_PORT GPIOC
#define RS_Pin GPIO_PIN_9

#define E_PORT GPIOC
#define E_Pin  GPIO_PIN_10
//RW Pin not used,connect to GND

//if you want to work with 8 bit mode uncomment the area which is given below

/*
#define LCD8Bit
#define DATA1_PORT GPIOC
#define DATA2_PORT GPIOC
#define DATA3_PORT GPIOC
#define DATA4_PORT GPIOC
#define DATA1_Pin GPIO_PIN_1
#define DATA2_Pin GPIO_PIN_2
#define DATA3_Pin GPIO_PIN_3
#define DATA4_Pin GPIO_PIN_4
*/


#endif /* INC_LCD_CONFIG_H_ */
