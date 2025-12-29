/*
 * App.c
 *
 *  Created on: Oct 18, 2022
 *      Author: anup
 */


#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
#include <UserApp.h>

#include "main.h"
#include "mcurses.h"
//#include "usbd_cdc_acm_if.h"
//#include "app_uShell.h"
//#include "cmsis_os.h"

//#define MIN(a,b) (((a)<(b))?(a):(b))
//#define MAX(a,b) (((a)>(b))?(a):(b))

void App_putchar(uint8_t c)
{
//	CDC_Transmit(2, (uint8_t*)data, len);
//	CDC_Transmit(2, &c, 1);
	printf("%c", c); // This will also print to the console if printf is set up correctly
//	while( CDC_Transmit(2, &c, 1) == USBD_BUSY);
}

char App_getchar(void)
{
//	extern shell_queue_s cli_rx_buff; /* 64 bytes FIFO, saving commands from the terminal */
    char c = '\0';
//    shell_queue_out(&cli_rx_buff, (uint8_t *)&c);
    scanf("%c", &c); // This will read a character from the console input
    return c;
}

void setup(void) {
	/*
	How to Use printf on STM32
	https://shawnhymel.com/1873/how-to-use-printf-on-stm32/
	*/
//	printf("\nHello world!\n");

	setFunction_putchar(App_putchar);
	setFunction_getchar(App_getchar);
//	initscr();
//	clear();
//	attrset ( F_RED | B_BLACK );
//	// foreground red, background Black mvaddstr ( 11 , 15 , "Hello, World" );
//	// Position cursor and print text attrset ( A_NORMAL ); // Turn off inverse display
//	move(11,15);
//
//
//	addstr("Hello world from mcurses running on STM32L476G");
}

void loop(void)
{

}
