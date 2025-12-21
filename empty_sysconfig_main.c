//#############################################################################
//
// FILE:   empty_sysconfig_main.c
//
// TITLE:  Empty Pinmux Example
//
// Empty SysCfg & Driverlib Example
//
// This example is an empty project setup for SysConfig and Driverlib 
// development.
//
//#############################################################################
//
// 
// $Copyright:
// Copyright (C) 2013-2025 Texas Instruments Incorporated - http://www.ti.com/
//
// Redistribution and use in source and binary forms, with or without 
// modification, are permitted provided that the following conditions 
// are met:
// 
//   Redistributions of source code must retain the above copyright 
//   notice, this list of conditions and the following disclaimer.
// 
//   Redistributions in binary form must reproduce the above copyright
//   notice, this list of conditions and the following disclaimer in the 
//   documentation and/or other materials provided with the   
//   distribution.
// 
//   Neither the name of Texas Instruments Incorporated nor the names of
//   its contributors may be used to endorse or promote products derived
//   from this software without specific prior written permission.
// 
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS 
// "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT 
// LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
// A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT 
// OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, 
// SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT 
// LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
// DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
// THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT 
// (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE 
// OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
// $
//#############################################################################


//
// Included Files
//
#include "driverlib.h"
#include "device.h"
#include "board.h"
#include "tformat.h"
//
// Main
//

//
// Globals used by the library
//
PM_tformat_DataStruct tformatData;
uint16_t tformatCRCtable[PM_TFORMAT_CRCTABLE_SIZE];
volatile uint16_t tformatRxData[PM_TFORMAT_FIELDS_MAX];

//
// Globals for Demo/Debug
//
#pragma RETAIN (encoderData);
#pragma RETAIN (errorData);
#pragma RETAIN (commandData);

PM_tformat_encoderStruct encoderData;
PM_tformat_errorStruct errorData;
PM_tformat_commandStruct commandData;
volatile uint32_t tformatSpiRxIsrTicker;

void main(void)
{
	Board_init();

	Device_init();
	Interrupt_initModule();
	Interrupt_initVectorTable();

	// Enable CLB Clock (EPWM4 for this example)
	SysCtl_enablePeripheral(SYSCTL_PERIPH_CLK_EPWM4);
	tformat_configEPWM4(); // Found in tformat.c
	tformat_init();
	Interrupt_enableMaster();

	tformat_exCommands();
}

//
// End of File
//
