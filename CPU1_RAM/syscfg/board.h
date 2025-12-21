/*
 * Copyright (c) 2020 Texas Instruments Incorporated - http://www.ti.com
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *
 */

#ifndef BOARD_H
#define BOARD_H

//*****************************************************************************
//
// If building with a C++ compiler, make all of the definitions in this header
// have a C binding.
//
//*****************************************************************************
#ifdef __cplusplus
extern "C"
{
#endif

//
// Included Files
//

#include "driverlib.h"
#include "device.h"

//*****************************************************************************
//
// PinMux Configurations
//
//*****************************************************************************

//
// EPWM4 -> myEPWM4B_SPICLK Pinmux
//
//
// EPWM4B - GPIO Settings
//
#define GPIO_PIN_EPWM4B 7
#define myEPWM4B_SPICLK_EPWMB_GPIO 7
#define myEPWM4B_SPICLK_EPWMB_PIN_CONFIG GPIO_7_EPWM4B
//
// GPIO139 - GPIO Settings
//
#define TFORMAT_GPIO_PWRCTRL_GPIO_PIN_CONFIG GPIO_139_GPIO139

//
// OUTPUTXBAR6 -> OUTPUTXBAR_TXEN Pinmux
//
//
// OUTPUTXBAR6 - GPIO Settings
//
#define GPIO_PIN_OUTPUTXBAR6 9
#define OUTPUTXBAR_TXEN_OUTPUTXBAR_GPIO 9
#define OUTPUTXBAR_TXEN_OUTPUTXBAR_PIN_CONFIG GPIO_9_OUTPUTXBAR6

//
// SPIB -> mySPI0 Pinmux
//
//
// SPIB_PICO - GPIO Settings
//
#define GPIO_PIN_SPIB_PICO 63
#define mySPI0_SPIPICO_GPIO 63
#define mySPI0_SPIPICO_PIN_CONFIG GPIO_63_SPISIMOB
//
// SPIB_POCI - GPIO Settings
//
#define GPIO_PIN_SPIB_POCI 64
#define mySPI0_SPIPOCI_GPIO 64
#define mySPI0_SPIPOCI_PIN_CONFIG GPIO_64_SPISOMIB
//
// SPIB_CLK - GPIO Settings
//
#define GPIO_PIN_SPIB_CLK 65
#define mySPI0_SPICLK_GPIO 65
#define mySPI0_SPICLK_PIN_CONFIG GPIO_65_SPICLKB
//
// SPIB_PTE - GPIO Settings
//
#define GPIO_PIN_SPIB_PTE 66
#define mySPI0_SPIPTE_GPIO 66
#define mySPI0_SPIPTE_PIN_CONFIG GPIO_66_SPISTEB

//*****************************************************************************
//
// CLB Configurations
//
//*****************************************************************************
#define PM_TFORMAT_CLB_BASE CLB4_BASE
void PM_TFORMAT_CLB_init();
//
// Tile Configurations for all CLBs are in this file
//
#include "clb_config.h"

//*****************************************************************************
//
// CLBXBAR Configurations
//
//*****************************************************************************
void myCLBXBAR0_init();
#define myCLBXBAR0 XBAR_AUXSIG0

#define myCLBXBAR0_ENABLED_MUXES (XBAR_MUX01)

//*****************************************************************************
//
// EPWM Configurations
//
//*****************************************************************************
#define myEPWM4B_SPICLK_BASE EPWM4_BASE
#define myEPWM4B_SPICLK_TBPRD 0
#define myEPWM4B_SPICLK_COUNTER_MODE EPWM_COUNTER_MODE_STOP_FREEZE
#define myEPWM4B_SPICLK_TBPHS 0
#define myEPWM4B_SPICLK_CMPA 0
#define myEPWM4B_SPICLK_CMPB 0
#define myEPWM4B_SPICLK_CMPC 0
#define myEPWM4B_SPICLK_CMPD 0
#define myEPWM4B_SPICLK_DBRED 0
#define myEPWM4B_SPICLK_DBFED 0
#define myEPWM4B_SPICLK_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define myEPWM4B_SPICLK_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define myEPWM4B_SPICLK_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED

//*****************************************************************************
//
// GPIO Configurations
//
//*****************************************************************************
#define TFORMAT_GPIO_PWRCTRL 139
void TFORMAT_GPIO_PWRCTRL_init();

//*****************************************************************************
//
// INPUTXBAR Configurations
//
//*****************************************************************************
#define myINPUTXBARINPUT0_SOURCE 63
#define myINPUTXBARINPUT0_INPUT XBAR_INPUT1
void myINPUTXBARINPUT0_init();

//*****************************************************************************
//
// OUTPUTXBAR Configurations
//
//*****************************************************************************
void OUTPUTXBAR_TXEN_init();
#define OUTPUTXBAR_TXEN XBAR_OUTPUT6
#define OUTPUTXBAR_TXEN_ENABLED_MUXES (XBAR_MUX13)

//*****************************************************************************
//
// SPI Configurations
//
//*****************************************************************************
#define mySPI0_BASE SPIB_BASE
#define mySPI0_BITRATE 5000000
#define mySPI0_DATAWIDTH 9
void mySPI0_init();

//*****************************************************************************
//
// SYNC Scheme Configurations
//
//*****************************************************************************

//*****************************************************************************
//
// SYSCTL Configurations
//
//*****************************************************************************

//*****************************************************************************
//
// Board Configurations
//
//*****************************************************************************
void	Board_init();
void	CLB_init();
void	CLBXBAR_init();
void	EPWM_init();
void	GPIO_init();
void	INPUTXBAR_init();
void	OUTPUTXBAR_init();
void	SPI_init();
void	SYNC_init();
void	SYSCTL_init();
void	PinMux_init();

//*****************************************************************************
//
// Mark the end of the C bindings section for C++ compilers.
//
//*****************************************************************************
#ifdef __cplusplus
}
#endif

#endif  // end of BOARD_H definition
