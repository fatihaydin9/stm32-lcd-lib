## LCD (16x2) Library For STM32
**Compatible with All STM32 Boards**

This library provides to using STM32 and LCD together. This library debugged and tested on Nucleo F303RE and STM32F4 Discovery Boards. 

### Installing The LCD Library  

`Open lcd_config.h file with text editor.`  

**4 Bit(Default) Mode Installation**   
Select ports and pins which are suitable for your device. 

```c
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

```
**8 Bit Mode Installation**  
If you want to work with 8 bit mode, you should be uncomment this area in "lcd_config.h". Then, you can configure pins.
```c
//if 8-bit mode selected;

#define LCD8Bit
#define DATA1_PORT GPIOC
#define DATA2_PORT GPIOC
#define DATA3_PORT GPIOC
#define DATA4_PORT GPIOC
#define DATA1_Pin GPIO_PIN_1
#define DATA2_Pin GPIO_PIN_2
#define DATA3_Pin GPIO_PIN_3
#define DATA4_Pin GPIO_PIN_4

```

#### Example  
main.c file has an example to test your library works correctly or not.
