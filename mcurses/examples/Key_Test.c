/*
 * Key_Test.c
 *
 *  Created on: Oct 18, 2022
 *      Author: anup
 */

/*---------------------------------------------------------------------------------------------------------------------------------------------------
   mcurses key test

   Copyright (c) 2011-2015 Frank Meyer - frank(at)fli4l.de

   Revision History:
   V1.0 2015 xx xx Frank Meyer, original version
   V1.1 2017 01 14 ChrisMicro, addapted as Arduino example
   V1,2,2017 01 15 ChrisMicro, now showing escape characters sequentialy

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2 of the License, or
   (at your option) any later version.
  ---------------------------------------------------------------------------------------------------------------------------------------------------
*/
#include "mcurses.h"
#include <stdio.h>
#include <stdlib.h>

#define         myitoa(x,buf)                   itoa ((x), (char *)buf, 10)

/*---------------------------------------------------------------------------------------------------------------------------------------------------
 * itox: convert a decimal value 0-15 into hexadecimal digit
 *---------------------------------------------------------------------------------------------------------------------------------------------------
 */
//void itox (uint8_t val)
//{
//    uint8_t ch;
//
//    val &= 0x0F;
//
//    if (val <= 9)
//    {
//        ch = val + '0';
//    }
//    else
//    {
//        ch = val - 10 + 'A';
//    }
//    addch (ch);
//}
//
///*---------------------------------------------------------------------------------------------------------------------------------------------------
// * itoxx: convert a decimal value 0-255 into 2 hexadecimal digits
// *---------------------------------------------------------------------------------------------------------------------------------------------------
// */
//void itoxx (unsigned char i)
//{
//    itox (i >> 4);
//    itox (i & 0x0F);
//}

/* This function is to called in a continous loop */
void Key_Test(void)
{
  char    buf[10];
  uint8_t idx;
  static uint8_t cnt;
  uint8_t ch;

  move (10, 10);
  addstr (("Press a key : "));

  delay(1000);
//  ch = Arduino_getchar();
//  scanf("%c", &ch);
  ch = getch();
  switch (ch)
  {
    case '\t':          addstr (("TAB"));         break;
    case '\r':          addstr (("CR"));          break;
    case KEY_ESCAPE:    addstr (("KEY_ESCAPE"));  break;
    case KEY_DOWN_M:      addstr (("KEY_DOWN"));    break;
    case KEY_UP_M:        addstr (("KEY_UP"));      break;
    case KEY_LEFT_M:      addstr (("KEY_LEFT"));    break;
    case KEY_RIGHT_M:     addstr (("KEY_RIGHT"));   break;
    case KEY_HOME:      addstr (("KEY_HOME"));    break;
    case KEY_DC:        addstr (("KEY_DC"));      break;
    case KEY_IC:        addstr (("KEY_IC"));      break;
    case KEY_NPAGE:     addstr (("KEY_NPAGE"));   break;
    case KEY_PPAGE:     addstr (("KEY_PPAGE"));   break;
    case KEY_END:       addstr (("KEY_END"));     break;
    case KEY_BTAB:      addstr (("KEY_BTAB"));    break;
    case KEY_F(1):      addstr (("KEY_F(1)"));    break;
    case KEY_F(2):      addstr (("KEY_F(2)"));    break;
    case KEY_F(3):      addstr (("KEY_F(3)"));    break;
    case KEY_F(4):      addstr (("KEY_F(4)"));    break;
    case KEY_F(5):      addstr (("KEY_F(5)"));    break;
    case KEY_F(6):      addstr (("KEY_F(6)"));    break;
    case KEY_F(7):      addstr (("KEY_F(7)"));    break;
    case KEY_F(8):      addstr (("KEY_F(8)"));    break;
    case KEY_F(9):      addstr (("KEY_F(9)"));    break;
    case KEY_F(10):     addstr (("KEY_F(10)"));   break;
    case KEY_F(11):     addstr (("KEY_F(11)"));   break;
    case KEY_F(12):     addstr (("KEY_F(12)"));   break;
    case ERR_M:           delay(100); cnt++;              break;
    default:            addch (ch);                     break;
  }
  addstr (("                "));
  clrtoeol ();

  move (12, 10);
  addstr (("key value is "));
  addstr (myitoa(ch, buf));
  addstr ((" ( 0x"));
  itoxx(ch);
  addstr ((" )"));
  clrtoeol ();

  if (ch == ERR_M)
  {
    addstr (("ERROR"));
    clrtoeol ();
  }


}
