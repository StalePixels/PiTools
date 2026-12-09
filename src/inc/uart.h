//
// Created by D. Rimron-Soutter on 13/06/2021.
//

#ifndef PITOOLS_UART_H
#define PITOOLS_UART_H

#include <arch/zxn.h>
#include <stdbool.h>

// NextReg 0x7F, the user register. z88dk and the framework have no name for it.
#define REG_USER                        0x7f

// Wait for the next start of video line `line` (low 8 bits of the active video line).
#define MACRO__WAIT_FOR_SCANLINE(line)  while (ZXN_READ_REG(REG_ACTIVE_VIDEO_LINE_L) == line); \
                                            while (ZXN_READ_REG(REG_ACTIVE_VIDEO_LINE_L) != line);

extern uint16_t                  uart_idx;

void uartInit(void);

void uartGetStr(char* responseBuffer);

#endif //PITOOLS_UART_H
