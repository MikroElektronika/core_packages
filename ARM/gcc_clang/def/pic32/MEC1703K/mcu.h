/*
 * Header file for MEC1703K
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/* File generated from device description file (ATDF) version 2023-07-18T06:53:43Z */
#ifndef _MEC1703K_H_
#define _MEC1703K_H_

/* Header version uses Semantic Versioning 2.0.0 (https://semver.org/) */
#define HEADER_FORMAT_VERSION "3.0.0"

#define HEADER_FORMAT_VERSION_MAJOR (3)
#define HEADER_FORMAT_VERSION_MINOR (0)
#define HEADER_FORMAT_VERSION_PATCH (0)

/* MEC1703K definitions
  This file defines all structures and symbols for MEC1703K:
    - registers and bitfields
    - peripheral base address
    - peripheral ID
    - PIO definitions
*/

#ifdef __cplusplus
 extern "C" {
#endif

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#  include <stdint.h>
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !defined(SKIP_INTEGER_LITERALS)
#  if defined(_UINT8_) || defined(_UINT16_) || defined(_UINT32_)
#    error "Integer constant value macros already defined elsewhere"
#  endif

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* Macros that deal with sizes of integer constants for C/C++ */
#  define _UINT8_(x)   ((uint8_t)(x))    /* C code: 8-bits unsigned integer constant value */
#  define _UINT16_(x)  ((uint16_t)(x))   /* C code: 16-bits unsigned integer constant value */
#  define _UINT32_(x)  ((uint32_t)(x))   /* C code: 32-bits unsigned integer constant value */

#else /* Assembler */

#  define _UINT8_(x) (x)    /* Assembler: 8-bits unsigned integer constant value */
#  define _UINT16_(x) (x)   /* Assembler: 16-bits unsigned integer constant value */
#  define _UINT32_(x) (x)   /* Assembler: 32-bits unsigned integer constant value */
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* SKIP_INTEGER_LITERALS */

/* ************************************************************************** */
/*                       CMSIS DEFINITIONS FOR MEC1703K                       */
/* ************************************************************************** */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* Interrupt Number Definition */
typedef enum IRQn
{
/******  CORTEX-M4 Processor Exceptions Numbers ******************************/
  Reset_IRQn                = -15, /* -15 Reset Vector, invoked on Power up and warm reset */
  NonMaskableInt_IRQn       = -14, /* -14 Non Maskable Interrupt              */
  HardFault_IRQn            = -13, /* -13  Hard Fault Interrupt               */
  MemoryManagement_IRQn     = -12, /* -12  Memory Management Interrupt        */
  BusFault_IRQn             = -11, /* -11  Bus Fault Interrupt                */
  UsageFault_IRQn           = -10, /* -10  Usage Fault Interrupt              */
  SVCall_IRQn               =  -5, /* -5   SV Call Interrupt                  */
  DebugMonitor_IRQn         =  -4, /* -4   Debug Monitor Interrupt            */
  PendSV_IRQn               =  -2, /* -2   Pend SV Interrupt                  */
  SysTick_IRQn              =  -1, /* -1   System Tick Interrupt              */

/* ****************** MEC1703K specific Interrupt Numbers ******************* */
  GIRQ08_IRQn               =   0, /* 0   GPIO Pin Control Registers (GPIO)   */
  GIRQ09_IRQn               =   1, /* 1   GPIO Pin Control Registers (GPIO)   */
  GIRQ10_IRQn               =   2, /* 2   GPIO Pin Control Registers (GPIO)   */
  GIRQ11_IRQn               =   3, /* 3   GPIO Pin Control Registers (GPIO)   */
  GIRQ12_IRQn               =   4, /* 4   GPIO Pin Control Registers (GPIO)   */
  GIRQ26_IRQn               =  17, /* 17  GPIO Pin Control Registers (GPIO)   */
  SMB0_IRQn                 =  20, /* 20  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  SMB1_IRQn                 =  21, /* 21  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB1) */
  SMB2_IRQn                 =  22, /* 22  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB2) */
  SMB3_IRQn                 =  23, /* 23  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB3) */
  DMA_CH00_IRQn             =  24, /* 24  DMA Channel 00 Registers (DMA_CHAN00) */
  DMA_CH01_IRQn             =  25, /* 25  DMA Channel 01 Registers (DMA_CHAN01) */
  DMA_CH02_IRQn             =  26, /* 26  DMA Channel 00 Registers (DMA_CHAN02) */
  DMA_CH03_IRQn             =  27, /* 27  DMA Channel 00 Registers (DMA_CHAN03) */
  DMA_CH04_IRQn             =  28, /* 28  DMA Channel 00 Registers (DMA_CHAN04) */
  DMA_CH05_IRQn             =  29, /* 29  DMA Channel 00 Registers (DMA_CHAN05) */
  DMA_CH06_IRQn             =  30, /* 30  DMA Channel 00 Registers (DMA_CHAN06) */
  DMA_CH07_IRQn             =  31, /* 31  DMA Channel 00 Registers (DMA_CHAN07) */
  DMA_CH08_IRQn             =  32, /* 32  DMA Channel 00 Registers (DMA_CHAN08) */
  DMA_CH09_IRQn             =  33, /* 33  DMA Channel 00 Registers (DMA_CHAN09) */
  DMA_CH10_IRQn             =  34, /* 34  DMA Channel 00 Registers (DMA_CHAN10) */
  DMA_CH11_IRQn             =  35, /* 35  DMA Channel 00 Registers (DMA_CHAN11) */
  DMA_CH12_IRQn             =  36, /* 36  DMA Channel 00 Registers (DMA_CHAN12) */
  DMA_CH13_IRQn             =  37, /* 37  DMA Channel 00 Registers (DMA_CHAN13) */
  UART0_IRQn                =  40, /* 40  The 16550 UART (Universal Asynchronous Receiver/Transmitter) is a\n          full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  UART1_IRQn                =  41, /* 41  The 16550 UART (Universal Asynchronous Receiver/Transmitter) is a\n          full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART1) */
  EMI0_IRQn                 =  42, /* 42  The Embedded Memory Interface (EMI) provides a standard run-time mechanism\n      for the system host to communicate with the Embedded Controller (EC) and other logical components. (EMI0) */
  EMI1_IRQn                 =  43, /* 43  The Embedded Memory Interface (EMI) provides a standard run-time mechanism\n      for the system host to communicate with the Embedded Controller (EC) and other logical components. (EMI1) */
  EMI2_IRQn                 =  44, /* 44  The Embedded Memory Interface (EMI) provides a standard run-time mechanism\n      for the system host to communicate with the Embedded Controller (EC) and other logical components. (EMI2) */
  IBF0_IRQn                 =  45, /* 45  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC0) */
  OBE0_IRQn                 =  46, /* 46  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC0) */
  IBF1_IRQn                 =  47, /* 47  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC1) */
  OBE1_IRQn                 =  48, /* 48  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC1) */
  IBF2_IRQn                 =  49, /* 49  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC2) */
  OBE2_IRQn                 =  50, /* 50  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC2) */
  IBF3_IRQn                 =  51, /* 51  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC3) */
  OBE3_IRQn                 =  52, /* 52  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC3) */
  IBF4_IRQn                 =  53, /* 53  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC4) */
  OBE4_IRQn                 =  54, /* 54  The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC4) */
  ACPIPM1_CTL_IRQn          =  55, /* 55  The device implements the ACPI fixed registers but includes only those bits\n that apply to the power button\n      sleep button and RTC alarm events. The ACPI WAK_STS, SLP_TYP and SLP_EN bits are also supported. (PM1) */
  ACPIPM1_EN_IRQn           =  56, /* 56  The device implements the ACPI fixed registers but includes only those bits\n that apply to the power button\n      sleep button and RTC alarm events. The ACPI WAK_STS, SLP_TYP and SLP_EN bits are also supported. (PM1) */
  ACPIPM1_STS_IRQn          =  57, /* 57  The device implements the ACPI fixed registers but includes only those bits\n that apply to the power button\n      sleep button and RTC alarm events. The ACPI WAK_STS, SLP_TYP and SLP_EN bits are also supported. (PM1) */
  KBC8042_OBE_IRQn          =  58, /* 58  The keyboard controller uses the EC to produce a superset of the features provided by the\n      industry-standard 8042 keyboard controller. The 8042 Emulated Keyboard Controller is a Host/EC\n      Message Interface with hardware assists to emulate 8042 behavior and provide Legacy GATEA20 support. (KBC) */
  KBC8042_IBF_IRQn          =  59, /* 59  The keyboard controller uses the EC to produce a superset of the features provided by the\n      industry-standard 8042 keyboard controller. The 8042 Emulated Keyboard Controller is a Host/EC\n      Message Interface with hardware assists to emulate 8042 behavior and provide Legacy GATEA20 support. (KBC) */
  MBX_IRQn                  =  60, /* 60  The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). (MBX) */
  PECI_IRQn                 =  70, /* 70  The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  TACH0_IRQn                =  71, /* 71  This block monitors TACH output signals (or locked rotor signals) from\n       various types of fans, and determines their speed. (TACH0) */
  TACH1_IRQn                =  72, /* 72  This block monitors TACH output signals (or locked rotor signals) from\n       various types of fans, and determines their speed. (TACH1) */
  TACH2_IRQn                =  73, /* 73  This block monitors TACH output signals (or locked rotor signals) from\n       various types of fans, and determines their speed. (TACH2) */
  RPM2PWM_0_FAIL_IRQn       =  74, /* 74  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  RPM2PWM_0_STALL_IRQn      =  75, /* 75  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  RPM2PWM_1_FAIL_IRQn       =  76, /* 76  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  RPM2PWM_1_STALL_IRQn      =  77, /* 77  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  SNGL_IRQn                 =  78, /* 78  This block is designed to convert external analog voltage readings into digital values. (ADC) */
  RPT_IRQn                  =  79, /* 79  This block is designed to convert external analog voltage readings into digital values. (ADC) */
  RC_ID0_IRQn               =  80, /* 80  This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID0) */
  RC_ID1_IRQn               =  81, /* 81  This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID1) */
  RC_ID2_IRQn               =  82, /* 82  This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID2) */
  LED0_IRQn                 =  83, /* 83  The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED0) */
  LED1_IRQn                 =  84, /* 84  The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED1) */
  LED2_IRQn                 =  85, /* 85  The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED2) */
  LED3_IRQn                 =  86, /* 86  The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED3) */
  QMSPI_IRQn                =  91, /* 91  The Quad SPI Master Controller may be used to communicate with various \n        peripheral devices that use a Serial Peripheral Interface, such as EEPROMS, DACs and ADCs.\n        The controller can be configured to support advanced SPI Flash devices with multi-phase access protocols. (QMSPI) */
  TX0_IRQn                  =  92, /* 92  The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI0) */
  RX0_IRQn                  =  93, /* 93  The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI0) */
  TX1_IRQn                  =  94, /* 94  The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI1) */
  RX1_IRQn                  =  95, /* 95  The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI1) */
  PS2_0_ACT_IRQn            = 100, /* 100 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_0) */
  PS2_1_ACT_IRQn            = 101, /* 101 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_1) */
  PS2_2_ACT_IRQn            = 102, /* 102 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_2) */
  TIMER_IRQn                = 111, /* 111 The RTOS Timer is a low-power, 32-bit timer designed to operate on the 32kHz oscillator which is available during all\n      chip sleep states. This allows firmware the option to sleep the processor, enter heavy or deep chip sleep states, and\n      wake after a programmed amount of time. The timer may be used as a one-shot timer or a continuous timer. When the\n      timer transitions to 0 it is capable of generating a wake-capable interrupt to the embedded controller. This timer may be\n      halted during debug by hardware or via a software control bit. (RTOS) */
  HTM0_IRQn                 = 112, /* 112 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode.\n        This block supports wake events up to 2 hours in duration. The timer is a 16-bit binary count-down timer that can be programmed\n        in 30.5us and 0.125 second increments for period ranges of 30.5us to 2s or 0.125s to 136.5 minutes, respectively. (HTM0) */
  HTM1_IRQn                 = 113, /* 113 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode.\n        This block supports wake events up to 2 hours in duration. The timer is a 16-bit binary count-down timer that can be programmed\n        in 30.5us and 0.125 second increments for period ranges of 30.5us to 2s or 0.125s to 136.5 minutes, respectively. (HTM1) */
  ALARM_INT_IRQn            = 114, /* 114 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  WKSUB_IRQn                = 115, /* 115 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  WKSEC_IRQn                = 116, /* 116 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  WKSUBSEC_IRQn             = 117, /* 117 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  SYSPWR_IRQn               = 118, /* 118 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  RTC_IRQn                  = 119, /* 119 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled\n      to run and to update. These registers are: Seconds, Minutes, Hours, Day of Week, Day of Month, Month, and Year. (RTC) */
  RTC_ALARM_IRQn            = 120, /* 120 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled\n      to run and to update. These registers are: Seconds, Minutes, Hours, Day of Week, Day of Month, Month, and Year. (RTC) */
  OVRD_IN_IRQn              = 121, /* 121 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN0_IRQn                  = 122, /* 122 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN1_IRQn                  = 123, /* 123 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN2_IRQn                  = 124, /* 124 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN3_IRQn                  = 125, /* 125 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN4_IRQn                  = 126, /* 126 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN5_IRQn                  = 127, /* 127 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  IN6_IRQn                  = 128, /* 128 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  PS2_0A_WK_IRQn            = 129, /* 129 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_0) */
  PS2_0B_WK_IRQn            = 130, /* 130 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_0) */
  PS2_1A_WK_IRQn            = 131, /* 131 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_1) */
  PS2_1B_WK_IRQn            = 132, /* 132 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_1) */
  PS2_2_WK_IRQn             = 133, /* 133 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_2) */
  KMS_IRQn                  = 135, /* 135 The Keyboard Scan Interface block provides a register interface to the EC\n      to directly scan an external keyboard matrix of size up to 18x8. (KMS) */
  TIMER16_0_IRQn            = 136, /* 136 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_0) */
  TIMER16_1_IRQn            = 137, /* 137 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_1) */
  TIMER16_2_IRQn            = 138, /* 138 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_2) */
  TIMER16_3_IRQn            = 139, /* 139 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_3) */
  TIMER32_0_IRQn            = 140, /* 140 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as \n      32 bits. The name of the timer instance indicates the size of the timer. (TIMER32_0) */
  TIMER32_1_IRQn            = 141, /* 141 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as \n      32 bits. The name of the timer instance indicates the size of the timer. (TIMER32_1) */
  CNT_TMR0_IRQn             = 142, /* 142 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR0) */
  CNT_TMR1_IRQn             = 143, /* 143 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR1) */
  CNT_TMR2_IRQn             = 144, /* 144 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR2) */
  CNT_TMR3_IRQn             = 145, /* 145 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR3) */
  CAPTURE_TIMER_IRQn        = 146, /* 146 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CAPTURE_0_IRQn            = 147, /* 147 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CAPTURE_1_IRQn            = 148, /* 148 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CAPTURE_2_IRQn            = 149, /* 149 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CAPTURE_3_IRQn            = 150, /* 150 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CAPTURE_4_IRQn            = 151, /* 151 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CAPTURE_5_IRQn            = 152, /* 152 This is a 16-bit auto-reloading timer/counter. (CCT) */
  COMPARE_0_IRQn            = 153, /* 153 This is a 16-bit auto-reloading timer/counter. (CCT) */
  COMPARE_1_IRQn            = 154, /* 154 This is a 16-bit auto-reloading timer/counter. (CCT) */
  EEPROM_IRQn               = 155, /* 155 This block is the 2K x 8bit EEPROM. (EEPROM) */

  PERIPH_MAX_IRQn           = 155  /* Max peripheral ID */
} IRQn_Type;
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
typedef struct _DeviceVectors
{
  /* Stack pointer */
  void* pvStack;
  /* CORTEX-M4 handlers */
  void* pfnReset_Handler;                        /* -15 Reset Vector, invoked on Power up and warm reset */
  void* pfnNMI_Handler;                          /* -14 Non Maskable Interrupt */
  void* pfnHardFault_Handler;                    /* -13  Hard Fault Interrupt */
  void* pfnMemManage_Handler;                    /* -12  Memory Management Interrupt */
  void* pfnBusFault_Handler;                     /* -11  Bus Fault Interrupt */
  void* pfnUsageFault_Handler;                   /* -10  Usage Fault Interrupt */
  void* pvReservedC9;
  void* pvReservedC8;
  void* pvReservedC7;
  void* pvReservedC6;
  void* pfnSVC_Handler;                          /*  -5  SV Call Interrupt */
  void* pfnDebugMon_Handler;                     /*  -4  Debug Monitor Interrupt */
  void* pvReservedC3;
  void* pfnPendSV_Handler;                       /*  -2  Pend SV Interrupt */
  void* pfnSysTick_Handler;                      /*  -1  System Tick Interrupt */

  /* Peripheral handlers */
  void* pfnGIRQ08_Handler;                       /*   0 GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ09_Handler;                       /*   1 GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ10_Handler;                       /*   2 GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ11_Handler;                       /*   3 GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ12_Handler;                       /*   4 GPIO Pin Control Registers (GPIO) */
  void* pvReserved5;
  void* pvReserved6;
  void* pvReserved7;
  void* pvReserved8;
  void* pvReserved9;
  void* pvReserved10;
  void* pvReserved11;
  void* pvReserved12;
  void* pvReserved13;
  void* pvReserved14;
  void* pvReserved15;
  void* pvReserved16;
  void* pfnGIRQ26_Handler;                       /*  17 GPIO Pin Control Registers (GPIO) */
  void* pvReserved18;
  void* pvReserved19;
  void* pfnSMB0_Handler;                         /*  20 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  void* pfnSMB1_Handler;                         /*  21 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB1) */
  void* pfnSMB2_Handler;                         /*  22 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB2) */
  void* pfnSMB3_Handler;                         /*  23 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB3) */
  void* pfnDMA_CH00_Handler;                     /*  24 DMA Channel 00 Registers (DMA_CHAN00) */
  void* pfnDMA_CH01_Handler;                     /*  25 DMA Channel 01 Registers (DMA_CHAN01) */
  void* pfnDMA_CH02_Handler;                     /*  26 DMA Channel 00 Registers (DMA_CHAN02) */
  void* pfnDMA_CH03_Handler;                     /*  27 DMA Channel 00 Registers (DMA_CHAN03) */
  void* pfnDMA_CH04_Handler;                     /*  28 DMA Channel 00 Registers (DMA_CHAN04) */
  void* pfnDMA_CH05_Handler;                     /*  29 DMA Channel 00 Registers (DMA_CHAN05) */
  void* pfnDMA_CH06_Handler;                     /*  30 DMA Channel 00 Registers (DMA_CHAN06) */
  void* pfnDMA_CH07_Handler;                     /*  31 DMA Channel 00 Registers (DMA_CHAN07) */
  void* pfnDMA_CH08_Handler;                     /*  32 DMA Channel 00 Registers (DMA_CHAN08) */
  void* pfnDMA_CH09_Handler;                     /*  33 DMA Channel 00 Registers (DMA_CHAN09) */
  void* pfnDMA_CH10_Handler;                     /*  34 DMA Channel 00 Registers (DMA_CHAN10) */
  void* pfnDMA_CH11_Handler;                     /*  35 DMA Channel 00 Registers (DMA_CHAN11) */
  void* pfnDMA_CH12_Handler;                     /*  36 DMA Channel 00 Registers (DMA_CHAN12) */
  void* pfnDMA_CH13_Handler;                     /*  37 DMA Channel 00 Registers (DMA_CHAN13) */
  void* pvReserved38;
  void* pvReserved39;
  void* pfnUART0_Handler;                        /*  40 The 16550 UART (Universal Asynchronous Receiver/Transmitter) is a\n          full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  void* pfnUART1_Handler;                        /*  41 The 16550 UART (Universal Asynchronous Receiver/Transmitter) is a\n          full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART1) */
  void* pfnEMI0_Handler;                         /*  42 The Embedded Memory Interface (EMI) provides a standard run-time mechanism\n      for the system host to communicate with the Embedded Controller (EC) and other logical components. (EMI0) */
  void* pfnEMI1_Handler;                         /*  43 The Embedded Memory Interface (EMI) provides a standard run-time mechanism\n      for the system host to communicate with the Embedded Controller (EC) and other logical components. (EMI1) */
  void* pfnEMI2_Handler;                         /*  44 The Embedded Memory Interface (EMI) provides a standard run-time mechanism\n      for the system host to communicate with the Embedded Controller (EC) and other logical components. (EMI2) */
  void* pfnIBF0_Handler;                         /*  45 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC0) */
  void* pfnOBE0_Handler;                         /*  46 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC0) */
  void* pfnIBF1_Handler;                         /*  47 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC1) */
  void* pfnOBE1_Handler;                         /*  48 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC1) */
  void* pfnIBF2_Handler;                         /*  49 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC2) */
  void* pfnOBE2_Handler;                         /*  50 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC2) */
  void* pfnIBF3_Handler;                         /*  51 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC3) */
  void* pfnOBE3_Handler;                         /*  52 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC3) */
  void* pfnIBF4_Handler;                         /*  53 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC4) */
  void* pfnOBE4_Handler;                         /*  54 The ACPI Embedded Controller Interface (ACPI-ECI) provides a four byte full\n      duplex data interface which is a superset of the standard ACPI Embedded Controller Interface\n      (ACPI-ECI) one byte data interface. The ACPI Embedded Controller Interface (ACPI-ECI) defaults\n      to the standard one byte interface. (ACPI_EC4) */
  void* pfnACPIPM1_CTL_Handler;                  /*  55 The device implements the ACPI fixed registers but includes only those bits\n that apply to the power button\n      sleep button and RTC alarm events. The ACPI WAK_STS, SLP_TYP and SLP_EN bits are also supported. (PM1) */
  void* pfnACPIPM1_EN_Handler;                   /*  56 The device implements the ACPI fixed registers but includes only those bits\n that apply to the power button\n      sleep button and RTC alarm events. The ACPI WAK_STS, SLP_TYP and SLP_EN bits are also supported. (PM1) */
  void* pfnACPIPM1_STS_Handler;                  /*  57 The device implements the ACPI fixed registers but includes only those bits\n that apply to the power button\n      sleep button and RTC alarm events. The ACPI WAK_STS, SLP_TYP and SLP_EN bits are also supported. (PM1) */
  void* pfnKBC8042_OBE_Handler;                  /*  58 The keyboard controller uses the EC to produce a superset of the features provided by the\n      industry-standard 8042 keyboard controller. The 8042 Emulated Keyboard Controller is a Host/EC\n      Message Interface with hardware assists to emulate 8042 behavior and provide Legacy GATEA20 support. (KBC) */
  void* pfnKBC8042_IBF_Handler;                  /*  59 The keyboard controller uses the EC to produce a superset of the features provided by the\n      industry-standard 8042 keyboard controller. The 8042 Emulated Keyboard Controller is a Host/EC\n      Message Interface with hardware assists to emulate 8042 behavior and provide Legacy GATEA20 support. (KBC) */
  void* pfnMBX_Handler;                          /*  60 The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). (MBX) */
  void* pvReserved61;
  void* pvReserved62;
  void* pvReserved63;
  void* pvReserved64;
  void* pvReserved65;
  void* pvReserved66;
  void* pvReserved67;
  void* pvReserved68;
  void* pvReserved69;
  void* pfnPECI_Handler;                         /*  70 The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  void* pfnTACH0_Handler;                        /*  71 This block monitors TACH output signals (or locked rotor signals) from\n       various types of fans, and determines their speed. (TACH0) */
  void* pfnTACH1_Handler;                        /*  72 This block monitors TACH output signals (or locked rotor signals) from\n       various types of fans, and determines their speed. (TACH1) */
  void* pfnTACH2_Handler;                        /*  73 This block monitors TACH output signals (or locked rotor signals) from\n       various types of fans, and determines their speed. (TACH2) */
  void* pfnRPM2PWM_0_FAIL_Handler;               /*  74 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  void* pfnRPM2PWM_0_STALL_Handler;              /*  75 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  void* pfnRPM2PWM_1_FAIL_Handler;               /*  76 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  void* pfnRPM2PWM_1_STALL_Handler;              /*  77 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts\n       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  void* pfnSNGL_Handler;                         /*  78 This block is designed to convert external analog voltage readings into digital values. (ADC) */
  void* pfnRPT_Handler;                          /*  79 This block is designed to convert external analog voltage readings into digital values. (ADC) */
  void* pfnRC_ID0_Handler;                       /*  80 This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID0) */
  void* pfnRC_ID1_Handler;                       /*  81 This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID1) */
  void* pfnRC_ID2_Handler;                       /*  82 This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID2) */
  void* pfnLED0_Handler;                         /*  83 The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED0) */
  void* pfnLED1_Handler;                         /*  84 The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED1) */
  void* pfnLED2_Handler;                         /*  85 The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED2) */
  void* pfnLED3_Handler;                         /*  86 The blinking/breathing hardware is implemented using a PWM. The PWM can be driven either by the 48 MHz\n      clock or by a 32.768 KHz clock input. When driven by the 48 MHz clock, the PWM can be used as a standard 8-bit\n      PWM in order to control a fan. When used to drive blinking or breathing LEDs, the 32.768 KHz clock source is used. (LED3) */
  void* pvReserved87;
  void* pvReserved88;
  void* pvReserved89;
  void* pvReserved90;
  void* pfnQMSPI_Handler;                        /*  91 The Quad SPI Master Controller may be used to communicate with various \n        peripheral devices that use a Serial Peripheral Interface, such as EEPROMS, DACs and ADCs.\n        The controller can be configured to support advanced SPI Flash devices with multi-phase access protocols. (QMSPI) */
  void* pfnTX0_Handler;                          /*  92 The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI0) */
  void* pfnRX0_Handler;                          /*  93 The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI0) */
  void* pfnTX1_Handler;                          /*  94 The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI1) */
  void* pfnRX1_Handler;                          /*  95 The General Purpose Serial Peripheral Interface (GP-SPI) may be used\n       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a\n         standard Serial Peripheral Interface. (GP_SPI1) */
  void* pvReserved96;
  void* pvReserved97;
  void* pvReserved98;
  void* pvReserved99;
  void* pfnPS2_0_ACT_Handler;                    /* 100 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_0) */
  void* pfnPS2_1_ACT_Handler;                    /* 101 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_1) */
  void* pfnPS2_2_ACT_Handler;                    /* 102 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_2) */
  void* pvReserved103;
  void* pvReserved104;
  void* pvReserved105;
  void* pvReserved106;
  void* pvReserved107;
  void* pvReserved108;
  void* pvReserved109;
  void* pvReserved110;
  void* pfnTIMER_Handler;                        /* 111 The RTOS Timer is a low-power, 32-bit timer designed to operate on the 32kHz oscillator which is available during all\n      chip sleep states. This allows firmware the option to sleep the processor, enter heavy or deep chip sleep states, and\n      wake after a programmed amount of time. The timer may be used as a one-shot timer or a continuous timer. When the\n      timer transitions to 0 it is capable of generating a wake-capable interrupt to the embedded controller. This timer may be\n      halted during debug by hardware or via a software control bit. (RTOS) */
  void* pfnHTM0_Handler;                         /* 112 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode.\n        This block supports wake events up to 2 hours in duration. The timer is a 16-bit binary count-down timer that can be programmed\n        in 30.5us and 0.125 second increments for period ranges of 30.5us to 2s or 0.125s to 136.5 minutes, respectively. (HTM0) */
  void* pfnHTM1_Handler;                         /* 113 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode.\n        This block supports wake events up to 2 hours in duration. The timer is a 16-bit binary count-down timer that can be programmed\n        in 30.5us and 0.125 second increments for period ranges of 30.5us to 2s or 0.125s to 136.5 minutes, respectively. (HTM1) */
  void* pfnALARM_INT_Handler;                    /* 114 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  void* pfnWKSUB_Handler;                        /* 115 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  void* pfnWKSEC_Handler;                        /* 116 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  void* pfnWKSUBSEC_Handler;                     /* 117 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  void* pfnSYSPWR_Handler;                       /* 118 The Week Alarm Interface provides two timekeeping functions: a Week Timer and a Sub-Week Timer. Both the Week Timer\n        and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state. (WEEK) */
  void* pfnRTC_Handler;                          /* 119 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled\n      to run and to update. These registers are: Seconds, Minutes, Hours, Day of Week, Day of Month, Month, and Year. (RTC) */
  void* pfnRTC_ALARM_Handler;                    /* 120 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled\n      to run and to update. These registers are: Seconds, Minutes, Hours, Day of Week, Day of Month, Month, and Year. (RTC) */
  void* pfnOVRD_IN_Handler;                      /* 121 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN0_Handler;                          /* 122 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN1_Handler;                          /* 123 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN2_Handler;                          /* 124 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN3_Handler;                          /* 125 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN4_Handler;                          /* 126 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN5_Handler;                          /* 127 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnIN6_Handler;                          /* 128 The VBAT-Powered Control Interface has VBAT-powered combinational logic and input and output signal pins.\n       The block interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnPS2_0A_WK_Handler;                    /* 129 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_0) */
  void* pfnPS2_0B_WK_Handler;                    /* 130 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_0) */
  void* pfnPS2_1A_WK_Handler;                    /* 131 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_1) */
  void* pfnPS2_1B_WK_Handler;                    /* 132 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_1) */
  void* pfnPS2_2_WK_Handler;                     /* 133 There are four PS/2 Ports which are directly controlled by the EC. The hardware implementation eliminates\n      the need to bit bang I/O ports to generate PS/2 traffic, however bit banging is available via the associated GPIO pins. (PS2_2) */
  void* pvReserved134;
  void* pfnKMS_Handler;                          /* 135 The Keyboard Scan Interface block provides a register interface to the EC\n      to directly scan an external keyboard matrix of size up to 18x8. (KMS) */
  void* pfnTIMER16_0_Handler;                    /* 136 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_0) */
  void* pfnTIMER16_1_Handler;                    /* 137 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_1) */
  void* pfnTIMER16_2_Handler;                    /* 138 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_2) */
  void* pfnTIMER16_3_Handler;                    /* 139 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as 16 bits.\n      The name of the timer instance indicates the size of the timer. (TIMER16_3) */
  void* pfnTIMER32_0_Handler;                    /* 140 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as \n      32 bits. The name of the timer instance indicates the size of the timer. (TIMER32_0) */
  void* pfnTIMER32_1_Handler;                    /* 141 This timer block offers a simple mechanism for firmware to maintain a time base. This timer may be instantiated as \n      32 bits. The name of the timer instance indicates the size of the timer. (TIMER32_1) */
  void* pfnCNT_TMR0_Handler;                     /* 142 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR0) */
  void* pfnCNT_TMR1_Handler;                     /* 143 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR1) */
  void* pfnCNT_TMR2_Handler;                     /* 144 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR2) */
  void* pfnCNT_TMR3_Handler;                     /* 145 This interface is a 16-bit auto-reloading timer/counter. (CNT_TMR3) */
  void* pfnCAPTURE_TIMER_Handler;                /* 146 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCAPTURE_0_Handler;                    /* 147 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCAPTURE_1_Handler;                    /* 148 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCAPTURE_2_Handler;                    /* 149 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCAPTURE_3_Handler;                    /* 150 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCAPTURE_4_Handler;                    /* 151 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCAPTURE_5_Handler;                    /* 152 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCOMPARE_0_Handler;                    /* 153 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCOMPARE_1_Handler;                    /* 154 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnEEPROM_Handler;                       /* 155 This block is the 2K x 8bit EEPROM. (EEPROM) */
} DeviceVectors;

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if !defined DONT_USE_PREDEFINED_CORE_HANDLERS
/* CORTEX-M4 exception handlers */
void Reset_Handler                 ( void );
void NMI_Handler                   ( void );
#ifndef __IAR_SYSTEMS_ICC__
void NonMaskableInt_Handler        ( void ); /* The legacy name - kept for backward compatibility */
#else
void NonMaskableInt_Handler        ( void ); /* The legacy name - kept for backward compatibility */
#endif
void HardFault_Handler             ( void );
void MemManage_Handler             ( void );
#ifndef __IAR_SYSTEMS_ICC__
void MemoryManagement_Handler      ( void ); /* The legacy name - kept for backward compatibility */
#else
void MemoryManagement_Handler      ( void ); /* The legacy name - kept for backward compatibility */
#endif
void BusFault_Handler              ( void );
void UsageFault_Handler            ( void );
void SVC_Handler                   ( void );
#ifndef __IAR_SYSTEMS_ICC__
void SVCall_Handler                ( void ); /* The legacy name - kept for backward compatibility */
#else
void SVCall_Handler                ( void ); /* The legacy name - kept for backward compatibility */
#endif
void DebugMon_Handler              ( void );
#ifndef __IAR_SYSTEMS_ICC__
void DebugMonitor_Handler          ( void ); /* The legacy name - kept for backward compatibility */
#else
void DebugMonitor_Handler          ( void ); /* The legacy name - kept for backward compatibility */
#endif
void PendSV_Handler                ( void );
void SysTick_Handler               ( void );
#endif /* DONT_USE_PREDEFINED_CORE_HANDLERS */

#if !defined DONT_USE_PREDEFINED_PERIPHERALS_HANDLERS
/* Peripherals interrupt handlers */
void GIRQ08_Handler                ( void );
void GIRQ09_Handler                ( void );
void GIRQ10_Handler                ( void );
void GIRQ11_Handler                ( void );
void GIRQ12_Handler                ( void );
void GIRQ26_Handler                ( void );
void SMB0_Handler                  ( void );
void SMB1_Handler                  ( void );
void SMB2_Handler                  ( void );
void SMB3_Handler                  ( void );
void DMA_CH00_Handler              ( void );
void DMA_CH01_Handler              ( void );
void DMA_CH02_Handler              ( void );
void DMA_CH03_Handler              ( void );
void DMA_CH04_Handler              ( void );
void DMA_CH05_Handler              ( void );
void DMA_CH06_Handler              ( void );
void DMA_CH07_Handler              ( void );
void DMA_CH08_Handler              ( void );
void DMA_CH09_Handler              ( void );
void DMA_CH10_Handler              ( void );
void DMA_CH11_Handler              ( void );
void DMA_CH12_Handler              ( void );
void DMA_CH13_Handler              ( void );
void UART0_Handler                 ( void );
void UART1_Handler                 ( void );
void EMI0_Handler                  ( void );
void EMI1_Handler                  ( void );
void EMI2_Handler                  ( void );
void IBF0_Handler                  ( void );
void OBE0_Handler                  ( void );
void IBF1_Handler                  ( void );
void OBE1_Handler                  ( void );
void IBF2_Handler                  ( void );
void OBE2_Handler                  ( void );
void IBF3_Handler                  ( void );
void OBE3_Handler                  ( void );
void IBF4_Handler                  ( void );
void OBE4_Handler                  ( void );
void ACPIPM1_CTL_Handler           ( void );
void ACPIPM1_EN_Handler            ( void );
void ACPIPM1_STS_Handler           ( void );
void KBC8042_OBE_Handler           ( void );
void KBC8042_IBF_Handler           ( void );
void MBX_Handler                   ( void );
void PECI_Handler                  ( void );
void TACH0_Handler                 ( void );
void TACH1_Handler                 ( void );
void TACH2_Handler                 ( void );
void RPM2PWM_0_FAIL_Handler        ( void );
void RPM2PWM_0_STALL_Handler       ( void );
void RPM2PWM_1_FAIL_Handler        ( void );
void RPM2PWM_1_STALL_Handler       ( void );
void SNGL_Handler                  ( void );
void RPT_Handler                   ( void );
void RC_ID0_Handler                ( void );
void RC_ID1_Handler                ( void );
void RC_ID2_Handler                ( void );
void LED0_Handler                  ( void );
void LED1_Handler                  ( void );
void LED2_Handler                  ( void );
void LED3_Handler                  ( void );
void QMSPI_Handler                 ( void );
void TX0_Handler                   ( void );
void RX0_Handler                   ( void );
void TX1_Handler                   ( void );
void RX1_Handler                   ( void );
void PS2_0_ACT_Handler             ( void );
void PS2_1_ACT_Handler             ( void );
void PS2_2_ACT_Handler             ( void );
void TIMER_Handler                 ( void );
void HTM0_Handler                  ( void );
void HTM1_Handler                  ( void );
void ALARM_INT_Handler             ( void );
void WKSUB_Handler                 ( void );
void WKSEC_Handler                 ( void );
void WKSUBSEC_Handler              ( void );
void SYSPWR_Handler                ( void );
void RTC_Handler                   ( void );
void RTC_ALARM_Handler             ( void );
void OVRD_IN_Handler               ( void );
void IN0_Handler                   ( void );
void IN1_Handler                   ( void );
void IN2_Handler                   ( void );
void IN3_Handler                   ( void );
void IN4_Handler                   ( void );
void IN5_Handler                   ( void );
void IN6_Handler                   ( void );
void PS2_0A_WK_Handler             ( void );
void PS2_0B_WK_Handler             ( void );
void PS2_1A_WK_Handler             ( void );
void PS2_1B_WK_Handler             ( void );
void PS2_2_WK_Handler              ( void );
void KMS_Handler                   ( void );
void TIMER16_0_Handler             ( void );
void TIMER16_1_Handler             ( void );
void TIMER16_2_Handler             ( void );
void TIMER16_3_Handler             ( void );
void TIMER32_0_Handler             ( void );
void TIMER32_1_Handler             ( void );
void CNT_TMR0_Handler              ( void );
void CNT_TMR1_Handler              ( void );
void CNT_TMR2_Handler              ( void );
void CNT_TMR3_Handler              ( void );
void CAPTURE_TIMER_Handler         ( void );
void CAPTURE_0_Handler             ( void );
void CAPTURE_1_Handler             ( void );
void CAPTURE_2_Handler             ( void );
void CAPTURE_3_Handler             ( void );
void CAPTURE_4_Handler             ( void );
void CAPTURE_5_Handler             ( void );
void COMPARE_0_Handler             ( void );
void COMPARE_1_Handler             ( void );
void EEPROM_Handler                ( void );
#endif /* DONT_USE_PREDEFINED_PERIPHERALS_HANDLERS */
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* Configuration of the CORTEX-M4 Processor and Core Peripherals */
#define __CM4_REV                     0x0100 /* CM4 Core Revision                                                         */
#define __MPU_PRESENT                      1 /* MPU present or not                                                        */
#define __NVIC_PRIO_BITS                   3 /* Number of Bits used for Priority Levels                                   */
#define __Vendor_SysTickConfig             0 /* Set to 1 if different SysTick Config is used                              */
#define __VTOR_PRESENT                     1 /* Vector Table Offset Register present or not                               */
#define __FPU_PRESENT                      1
#define __ARCH_ARM                         1
#define __ARCH_ARM_CORTEX_M                1

/* CMSIS includes */
#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#if !defined(DISABLE_CMSIS_INIT)
/* Note: Changed for MikroE implementation. */
/* #include "system_mec1703k.h" */
#endif /* DISABLE_CMSIS_INIT */
#endif /* DISABLE_CMSIS */

/* ************************************************************************** */
/*              SOFTWARE PERIPHERAL API DEFINITIONS FOR MEC1703K              */
/* ************************************************************************** */
#include "component/acpi_ec.h"
#include "component/adc.h"
#include "component/cct.h"
#include "component/cnt_tmr.h"
#include "component/dma_chan00.h"
#include "component/dma_chan01.h"
#include "component/dma_chan02.h"
#include "component/dma_main.h"
#include "component/ec_reg_bank.h"
#include "component/ecia.h"
#include "component/eeprom.h"
#include "component/efuse.h"
#include "component/emi.h"
#include "component/espi_io.h"
#include "component/espi_memory.h"
#include "component/espi_msvw00_06.h"
#include "component/espi_msvw07_1.h"
#include "component/espi_smvw00_1.h"
#include "component/fan.h"
#include "component/gcr.h"
#include "component/gp_spi.h"
#include "component/gpio.h"
#include "component/htm.h"
#include "component/kbc.h"
#include "component/kms.h"
#include "component/led.h"
#include "component/mbx.h"
#include "component/pcr.h"
#include "component/peci.h"
#include "component/pm1.h"
#include "component/ps2.h"
#include "component/pwm.h"
#include "component/qmspi.h"
#include "component/rc_id.h"
#include "component/rtc.h"
#include "component/rtos.h"
#include "component/smb.h"
#include "component/tach.h"
#include "component/tfdp.h"
#include "component/timer16.h"
#include "component/timer32.h"
#include "component/uart.h"
#include "component/vbat.h"
#include "component/vbat_ram.h"
#include "component/vci.h"
#include "component/wdt.h"
#include "component/week.h"

/* ************************************************************************** */
/*                     INSTANCE DEFINITIONS FOR MEC1703K                      */
/* ************************************************************************** */
#include "instance/acpi_ec0.h"
#include "instance/acpi_ec1.h"
#include "instance/acpi_ec2.h"
#include "instance/acpi_ec3.h"
#include "instance/acpi_ec4.h"
#include "instance/adc.h"
#include "instance/cct.h"
#include "instance/cnt_tmr0.h"
#include "instance/cnt_tmr1.h"
#include "instance/cnt_tmr2.h"
#include "instance/cnt_tmr3.h"
#include "instance/dma_chan00.h"
#include "instance/dma_chan01.h"
#include "instance/dma_chan02.h"
#include "instance/dma_chan03.h"
#include "instance/dma_chan04.h"
#include "instance/dma_chan05.h"
#include "instance/dma_chan06.h"
#include "instance/dma_chan07.h"
#include "instance/dma_chan08.h"
#include "instance/dma_chan09.h"
#include "instance/dma_chan10.h"
#include "instance/dma_chan11.h"
#include "instance/dma_chan12.h"
#include "instance/dma_chan13.h"
#include "instance/dma_main.h"
#include "instance/ec_reg_bank.h"
#include "instance/ecia.h"
#include "instance/eeprom.h"
#include "instance/efuse.h"
#include "instance/emi0.h"
#include "instance/emi1.h"
#include "instance/emi2.h"
#include "instance/fan0.h"
#include "instance/fan1.h"
#include "instance/gcr.h"
#include "instance/gp_spi0.h"
#include "instance/gp_spi1.h"
#include "instance/gpio.h"
#include "instance/htm0.h"
#include "instance/htm1.h"
#include "instance/kbc.h"
#include "instance/kms.h"
#include "instance/led0.h"
#include "instance/led1.h"
#include "instance/led2.h"
#include "instance/led3.h"
#include "instance/mbx.h"
#include "instance/pcr.h"
#include "instance/peci.h"
#include "instance/pm1.h"
#include "instance/ps2_0.h"
#include "instance/ps2_1.h"
#include "instance/ps2_2.h"
#include "instance/pwm0.h"
#include "instance/pwm1.h"
#include "instance/pwm10.h"
#include "instance/pwm11.h"
#include "instance/pwm2.h"
#include "instance/pwm3.h"
#include "instance/pwm4.h"
#include "instance/pwm5.h"
#include "instance/pwm6.h"
#include "instance/pwm7.h"
#include "instance/pwm8.h"
#include "instance/pwm9.h"
#include "instance/qmspi.h"
#include "instance/rc_id0.h"
#include "instance/rc_id1.h"
#include "instance/rc_id2.h"
#include "instance/rtc.h"
#include "instance/rtos.h"
#include "instance/smb0.h"
#include "instance/smb1.h"
#include "instance/smb2.h"
#include "instance/smb3.h"
#include "instance/tach0.h"
#include "instance/tach1.h"
#include "instance/tach2.h"
#include "instance/tfdp.h"
#include "instance/timer16_0.h"
#include "instance/timer16_1.h"
#include "instance/timer16_2.h"
#include "instance/timer16_3.h"
#include "instance/timer32_0.h"
#include "instance/timer32_1.h"
#include "instance/uart0.h"
#include "instance/uart1.h"
#include "instance/vbat.h"
#include "instance/vbat_ram.h"
#include "instance/vci.h"
#include "instance/wdt.h"
#include "instance/week.h"

/* ************************************************************************** */
/*                   PERIPHERAL ID DEFINITIONS FOR MEC1703K                   */
/* ************************************************************************** */

#define ID_PERIPH_MAX    (  0) /* Number of peripheral IDs */

/* ************************************************************************** */
/*            REGISTER STRUCTURE ADDRESS DEFINITIONS FOR MEC1703K             */
/* ************************************************************************** */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#define PCR_REGS                         ((pcr_registers_t*)0x40080100)                /* PCR Registers Address        */
#define DMA_MAIN_REGS                    ((dma_main_registers_t*)0x40002400)           /* DMA_MAIN Registers Address   */
#define DMA_CHAN00_REGS                  ((dma_chan00_registers_t*)0x40002440)         /* DMA_CHAN00 Registers Address */
#define DMA_CHAN01_REGS                  ((dma_chan01_registers_t*)0x40002480)         /* DMA_CHAN01 Registers Address */
#define DMA_CHAN02_REGS                  ((dma_chan02_registers_t*)0x400024c0)         /* DMA_CHAN02 Registers Address */
#define DMA_CHAN03_REGS                  ((dma_chan02_registers_t*)0x40002500)         /* DMA_CHAN03 Registers Address */
#define DMA_CHAN04_REGS                  ((dma_chan02_registers_t*)0x40002540)         /* DMA_CHAN04 Registers Address */
#define DMA_CHAN05_REGS                  ((dma_chan02_registers_t*)0x40002580)         /* DMA_CHAN05 Registers Address */
#define DMA_CHAN06_REGS                  ((dma_chan02_registers_t*)0x400025c0)         /* DMA_CHAN06 Registers Address */
#define DMA_CHAN07_REGS                  ((dma_chan02_registers_t*)0x40002600)         /* DMA_CHAN07 Registers Address */
#define DMA_CHAN08_REGS                  ((dma_chan02_registers_t*)0x40002640)         /* DMA_CHAN08 Registers Address */
#define DMA_CHAN09_REGS                  ((dma_chan02_registers_t*)0x40002680)         /* DMA_CHAN09 Registers Address */
#define DMA_CHAN10_REGS                  ((dma_chan02_registers_t*)0x400026c0)         /* DMA_CHAN10 Registers Address */
#define DMA_CHAN11_REGS                  ((dma_chan02_registers_t*)0x40002700)         /* DMA_CHAN11 Registers Address */
#define DMA_CHAN12_REGS                  ((dma_chan02_registers_t*)0x40002740)         /* DMA_CHAN12 Registers Address */
#define DMA_CHAN13_REGS                  ((dma_chan02_registers_t*)0x40002780)         /* DMA_CHAN13 Registers Address */
#define ECIA_REGS                        ((ecia_registers_t*)0x4000e000)               /* ECIA Registers Address       */
#define GCR_REGS                         ((gcr_registers_t*)0x400fff00)                /* GCR Registers Address        */
#define UART0_REGS                       ((uart_registers_t*)0x400f2400)               /* UART0 Registers Address      */
#define UART1_REGS                       ((uart_registers_t*)0x400f2800)               /* UART1 Registers Address      */
#define GPIO_REGS                        ((gpio_registers_t*)0x40081000)               /* GPIO Registers Address       */
#define WDT_REGS                         ((wdt_registers_t*)0x40000000)                /* WDT Registers Address        */
#define TIMER16_0_REGS                   ((timer16_registers_t*)0x40000c00)            /* TIMER16_0 Registers Address  */
#define TIMER16_1_REGS                   ((timer16_registers_t*)0x40000c20)            /* TIMER16_1 Registers Address  */
#define TIMER16_2_REGS                   ((timer16_registers_t*)0x40000c40)            /* TIMER16_2 Registers Address  */
#define TIMER16_3_REGS                   ((timer16_registers_t*)0x40000c80)            /* TIMER16_3 Registers Address  */
#define TIMER32_0_REGS                   ((timer32_registers_t*)0x40000c80)            /* TIMER32_0 Registers Address  */
#define TIMER32_1_REGS                   ((timer32_registers_t*)0x40000ca0)            /* TIMER32_1 Registers Address  */
#define CNT_TMR0_REGS                    ((cnt_tmr_registers_t*)0x40000d00)            /* CNT_TMR0 Registers Address   */
#define CNT_TMR1_REGS                    ((cnt_tmr_registers_t*)0x40000d20)            /* CNT_TMR1 Registers Address   */
#define CNT_TMR2_REGS                    ((cnt_tmr_registers_t*)0x40000d40)            /* CNT_TMR2 Registers Address   */
#define CNT_TMR3_REGS                    ((cnt_tmr_registers_t*)0x40000d60)            /* CNT_TMR3 Registers Address   */
#define CCT_REGS                         ((cct_registers_t*)0x40001000)                /* CCT Registers Address        */
#define HTM0_REGS                        ((htm_registers_t*)0x40009800)                /* HTM0 Registers Address       */
#define HTM1_REGS                        ((htm_registers_t*)0x40009820)                /* HTM1 Registers Address       */
#define RTOS_REGS                        ((rtos_registers_t*)0x40007400)               /* RTOS Registers Address       */
#define RTC_REGS                         ((rtc_registers_t*)0x400f5000)                /* RTC Registers Address        */
#define WEEK_REGS                        ((week_registers_t*)0x4000ac80)               /* WEEK Registers Address       */
#define TACH0_REGS                       ((tach_registers_t*)0x40006000)               /* TACH0 Registers Address      */
#define TACH1_REGS                       ((tach_registers_t*)0x40006010)               /* TACH1 Registers Address      */
#define TACH2_REGS                       ((tach_registers_t*)0x40006020)               /* TACH2 Registers Address      */
#define PWM0_REGS                        ((pwm_registers_t*)0x40005800)                /* PWM0 Registers Address       */
#define PWM1_REGS                        ((pwm_registers_t*)0x40005810)                /* PWM1 Registers Address       */
#define PWM2_REGS                        ((pwm_registers_t*)0x40005820)                /* PWM2 Registers Address       */
#define PWM3_REGS                        ((pwm_registers_t*)0x40005830)                /* PWM3 Registers Address       */
#define PWM4_REGS                        ((pwm_registers_t*)0x40005840)                /* PWM4 Registers Address       */
#define PWM5_REGS                        ((pwm_registers_t*)0x40005850)                /* PWM5 Registers Address       */
#define PWM6_REGS                        ((pwm_registers_t*)0x40005860)                /* PWM6 Registers Address       */
#define PWM7_REGS                        ((pwm_registers_t*)0x40005870)                /* PWM7 Registers Address       */
#define PWM8_REGS                        ((pwm_registers_t*)0x40005880)                /* PWM8 Registers Address       */
#define PWM9_REGS                        ((pwm_registers_t*)0x40005890)                /* PWM9 Registers Address       */
#define PWM10_REGS                       ((pwm_registers_t*)0x400058a0)                /* PWM10 Registers Address      */
#define PWM11_REGS                       ((pwm_registers_t*)0x400058b0)                /* PWM11 Registers Address      */
#define ADC_REGS                         ((adc_registers_t*)0x40007c00)                /* ADC Registers Address        */
#define FAN0_REGS                        ((fan_registers_t*)0x4000a000)                /* FAN0 Registers Address       */
#define FAN1_REGS                        ((fan_registers_t*)0x4000a080)                /* FAN1 Registers Address       */
#define LED0_REGS                        ((led_registers_t*)0x4000b800)                /* LED0 Registers Address       */
#define LED1_REGS                        ((led_registers_t*)0x4000b900)                /* LED1 Registers Address       */
#define LED2_REGS                        ((led_registers_t*)0x4000ba00)                /* LED2 Registers Address       */
#define LED3_REGS                        ((led_registers_t*)0x4000bb00)                /* LED3 Registers Address       */
#define RC_ID0_REGS                      ((rc_id_registers_t*)0x40001400)              /* RC_ID0 Registers Address     */
#define RC_ID1_REGS                      ((rc_id_registers_t*)0x40001480)              /* RC_ID1 Registers Address     */
#define RC_ID2_REGS                      ((rc_id_registers_t*)0x40001500)              /* RC_ID2 Registers Address     */
#define KMS_REGS                         ((kms_registers_t*)0x40009c00)                /* KMS Registers Address        */
#define SMB0_REGS                        ((smb_registers_t*)0x40004000)                /* SMB0 Registers Address       */
#define SMB1_REGS                        ((smb_registers_t*)0x40004400)                /* SMB1 Registers Address       */
#define SMB2_REGS                        ((smb_registers_t*)0x40004800)                /* SMB2 Registers Address       */
#define SMB3_REGS                        ((smb_registers_t*)0x40004c00)                /* SMB3 Registers Address       */
#define GP_SPI0_REGS                     ((gp_spi_registers_t*)0x40009400)             /* GP_SPI0 Registers Address    */
#define GP_SPI1_REGS                     ((gp_spi_registers_t*)0x40009480)             /* GP_SPI1 Registers Address    */
#define QMSPI_REGS                       ((qmspi_registers_t*)0x40005400)              /* QMSPI Registers Address      */
#define TFDP_REGS                        ((tfdp_registers_t*)0x40008c00)               /* TFDP Registers Address       */
#define VCI_REGS                         ((vci_registers_t*)0x4000ae00)                /* VCI Registers Address        */
#define VBAT_RAM_REGS                    ((vbat_ram_registers_t*)0x4000a800)           /* VBAT_RAM Registers Address   */
#define VBAT_REGS                        ((vbat_registers_t*)0x4000a400)               /* VBAT Registers Address       */
#define EC_REG_BANK_REGS                 ((ec_reg_bank_registers_t*)0x4000fc04)        /* EC_REG_BANK Registers Address */
#define EFUSE_REGS                       ((efuse_registers_t*)0x40082000)              /* EFUSE Registers Address      */
#define PECI_REGS                        ((peci_registers_t*)0x40006400)               /* PECI Registers Address       */
#define KBC_REGS                         ((kbc_registers_t*)0x400f0400)                /* KBC Registers Address        */
#define MBX_REGS                         ((mbx_registers_t*)0x400f0000)                /* MBX Registers Address        */
#define PM1_REGS                         ((pm1_registers_t*)0x400f1c00)                /* PM1 Registers Address        */
#define EMI0_REGS                        ((emi_registers_t*)0x400f4000)                /* EMI0 Registers Address       */
#define EMI1_REGS                        ((emi_registers_t*)0x400f4400)                /* EMI1 Registers Address       */
#define EMI2_REGS                        ((emi_registers_t*)0x400f4800)                /* EMI2 Registers Address       */
#define PS2_0_REGS                       ((ps2_registers_t*)0x40009000)                /* PS2_0 Registers Address      */
#define PS2_1_REGS                       ((ps2_registers_t*)0x40009040)                /* PS2_1 Registers Address      */
#define PS2_2_REGS                       ((ps2_registers_t*)0x40009080)                /* PS2_2 Registers Address      */
#define ACPI_EC0_REGS                    ((acpi_ec_registers_t*)0x400f0800)            /* ACPI_EC0 Registers Address   */
#define ACPI_EC1_REGS                    ((acpi_ec_registers_t*)0x400f0c00)            /* ACPI_EC1 Registers Address   */
#define ACPI_EC2_REGS                    ((acpi_ec_registers_t*)0x400f1000)            /* ACPI_EC2 Registers Address   */
#define ACPI_EC3_REGS                    ((acpi_ec_registers_t*)0x400f1400)            /* ACPI_EC3 Registers Address   */
#define ACPI_EC4_REGS                    ((acpi_ec_registers_t*)0x400f1800)            /* ACPI_EC4 Registers Address   */
#define EEPROM_REGS                      ((eeprom_registers_t*)0x40002c00)             /* EEPROM Registers Address     */
#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ************************************************************************** */
/*                   BASE ADDRESS DEFINITIONS FOR MEC1703K                    */
/* ************************************************************************** */
#define PCR_BASE_ADDRESS                 _UINT32_(0x40080100)                          /* PCR Base Address */
#define DMA_MAIN_BASE_ADDRESS            _UINT32_(0x40002400)                          /* DMA_MAIN Base Address */
#define DMA_CHAN00_BASE_ADDRESS          _UINT32_(0x40002440)                          /* DMA_CHAN00 Base Address */
#define DMA_CHAN01_BASE_ADDRESS          _UINT32_(0x40002480)                          /* DMA_CHAN01 Base Address */
#define DMA_CHAN02_BASE_ADDRESS          _UINT32_(0x400024c0)                          /* DMA_CHAN02 Base Address */
#define DMA_CHAN03_BASE_ADDRESS          _UINT32_(0x40002500)                          /* DMA_CHAN03 Base Address */
#define DMA_CHAN04_BASE_ADDRESS          _UINT32_(0x40002540)                          /* DMA_CHAN04 Base Address */
#define DMA_CHAN05_BASE_ADDRESS          _UINT32_(0x40002580)                          /* DMA_CHAN05 Base Address */
#define DMA_CHAN06_BASE_ADDRESS          _UINT32_(0x400025c0)                          /* DMA_CHAN06 Base Address */
#define DMA_CHAN07_BASE_ADDRESS          _UINT32_(0x40002600)                          /* DMA_CHAN07 Base Address */
#define DMA_CHAN08_BASE_ADDRESS          _UINT32_(0x40002640)                          /* DMA_CHAN08 Base Address */
#define DMA_CHAN09_BASE_ADDRESS          _UINT32_(0x40002680)                          /* DMA_CHAN09 Base Address */
#define DMA_CHAN10_BASE_ADDRESS          _UINT32_(0x400026c0)                          /* DMA_CHAN10 Base Address */
#define DMA_CHAN11_BASE_ADDRESS          _UINT32_(0x40002700)                          /* DMA_CHAN11 Base Address */
#define DMA_CHAN12_BASE_ADDRESS          _UINT32_(0x40002740)                          /* DMA_CHAN12 Base Address */
#define DMA_CHAN13_BASE_ADDRESS          _UINT32_(0x40002780)                          /* DMA_CHAN13 Base Address */
#define ECIA_BASE_ADDRESS                _UINT32_(0x4000e000)                          /* ECIA Base Address */
#define GCR_BASE_ADDRESS                 _UINT32_(0x400fff00)                          /* GCR Base Address */
#define UART0_BASE_ADDRESS               _UINT32_(0x400f2400)                          /* UART0 Base Address */
#define UART1_BASE_ADDRESS               _UINT32_(0x400f2800)                          /* UART1 Base Address */
#define GPIO_BASE_ADDRESS                _UINT32_(0x40081000)                          /* GPIO Base Address */
#define WDT_BASE_ADDRESS                 _UINT32_(0x40000000)                          /* WDT Base Address */
#define TIMER16_0_BASE_ADDRESS           _UINT32_(0x40000c00)                          /* TIMER16_0 Base Address */
#define TIMER16_1_BASE_ADDRESS           _UINT32_(0x40000c20)                          /* TIMER16_1 Base Address */
#define TIMER16_2_BASE_ADDRESS           _UINT32_(0x40000c40)                          /* TIMER16_2 Base Address */
#define TIMER16_3_BASE_ADDRESS           _UINT32_(0x40000c80)                          /* TIMER16_3 Base Address */
#define TIMER32_0_BASE_ADDRESS           _UINT32_(0x40000c80)                          /* TIMER32_0 Base Address */
#define TIMER32_1_BASE_ADDRESS           _UINT32_(0x40000ca0)                          /* TIMER32_1 Base Address */
#define CNT_TMR0_BASE_ADDRESS            _UINT32_(0x40000d00)                          /* CNT_TMR0 Base Address */
#define CNT_TMR1_BASE_ADDRESS            _UINT32_(0x40000d20)                          /* CNT_TMR1 Base Address */
#define CNT_TMR2_BASE_ADDRESS            _UINT32_(0x40000d40)                          /* CNT_TMR2 Base Address */
#define CNT_TMR3_BASE_ADDRESS            _UINT32_(0x40000d60)                          /* CNT_TMR3 Base Address */
#define CCT_BASE_ADDRESS                 _UINT32_(0x40001000)                          /* CCT Base Address */
#define HTM0_BASE_ADDRESS                _UINT32_(0x40009800)                          /* HTM0 Base Address */
#define HTM1_BASE_ADDRESS                _UINT32_(0x40009820)                          /* HTM1 Base Address */
#define RTOS_BASE_ADDRESS                _UINT32_(0x40007400)                          /* RTOS Base Address */
#define RTC_BASE_ADDRESS                 _UINT32_(0x400f5000)                          /* RTC Base Address */
#define WEEK_BASE_ADDRESS                _UINT32_(0x4000ac80)                          /* WEEK Base Address */
#define TACH0_BASE_ADDRESS               _UINT32_(0x40006000)                          /* TACH0 Base Address */
#define TACH1_BASE_ADDRESS               _UINT32_(0x40006010)                          /* TACH1 Base Address */
#define TACH2_BASE_ADDRESS               _UINT32_(0x40006020)                          /* TACH2 Base Address */
#define PWM0_BASE_ADDRESS                _UINT32_(0x40005800)                          /* PWM0 Base Address */
#define PWM1_BASE_ADDRESS                _UINT32_(0x40005810)                          /* PWM1 Base Address */
#define PWM2_BASE_ADDRESS                _UINT32_(0x40005820)                          /* PWM2 Base Address */
#define PWM3_BASE_ADDRESS                _UINT32_(0x40005830)                          /* PWM3 Base Address */
#define PWM4_BASE_ADDRESS                _UINT32_(0x40005840)                          /* PWM4 Base Address */
#define PWM5_BASE_ADDRESS                _UINT32_(0x40005850)                          /* PWM5 Base Address */
#define PWM6_BASE_ADDRESS                _UINT32_(0x40005860)                          /* PWM6 Base Address */
#define PWM7_BASE_ADDRESS                _UINT32_(0x40005870)                          /* PWM7 Base Address */
#define PWM8_BASE_ADDRESS                _UINT32_(0x40005880)                          /* PWM8 Base Address */
#define PWM9_BASE_ADDRESS                _UINT32_(0x40005890)                          /* PWM9 Base Address */
#define PWM10_BASE_ADDRESS               _UINT32_(0x400058a0)                          /* PWM10 Base Address */
#define PWM11_BASE_ADDRESS               _UINT32_(0x400058b0)                          /* PWM11 Base Address */
#define ADC_BASE_ADDRESS                 _UINT32_(0x40007c00)                          /* ADC Base Address */
#define FAN0_BASE_ADDRESS                _UINT32_(0x4000a000)                          /* FAN0 Base Address */
#define FAN1_BASE_ADDRESS                _UINT32_(0x4000a080)                          /* FAN1 Base Address */
#define LED0_BASE_ADDRESS                _UINT32_(0x4000b800)                          /* LED0 Base Address */
#define LED1_BASE_ADDRESS                _UINT32_(0x4000b900)                          /* LED1 Base Address */
#define LED2_BASE_ADDRESS                _UINT32_(0x4000ba00)                          /* LED2 Base Address */
#define LED3_BASE_ADDRESS                _UINT32_(0x4000bb00)                          /* LED3 Base Address */
#define RC_ID0_BASE_ADDRESS              _UINT32_(0x40001400)                          /* RC_ID0 Base Address */
#define RC_ID1_BASE_ADDRESS              _UINT32_(0x40001480)                          /* RC_ID1 Base Address */
#define RC_ID2_BASE_ADDRESS              _UINT32_(0x40001500)                          /* RC_ID2 Base Address */
#define KMS_BASE_ADDRESS                 _UINT32_(0x40009c00)                          /* KMS Base Address */
#define SMB0_BASE_ADDRESS                _UINT32_(0x40004000)                          /* SMB0 Base Address */
#define SMB1_BASE_ADDRESS                _UINT32_(0x40004400)                          /* SMB1 Base Address */
#define SMB2_BASE_ADDRESS                _UINT32_(0x40004800)                          /* SMB2 Base Address */
#define SMB3_BASE_ADDRESS                _UINT32_(0x40004c00)                          /* SMB3 Base Address */
#define GP_SPI0_BASE_ADDRESS             _UINT32_(0x40009400)                          /* GP_SPI0 Base Address */
#define GP_SPI1_BASE_ADDRESS             _UINT32_(0x40009480)                          /* GP_SPI1 Base Address */
#define QMSPI_BASE_ADDRESS               _UINT32_(0x40005400)                          /* QMSPI Base Address */
#define TFDP_BASE_ADDRESS                _UINT32_(0x40008c00)                          /* TFDP Base Address */
#define VCI_BASE_ADDRESS                 _UINT32_(0x4000ae00)                          /* VCI Base Address */
#define VBAT_RAM_BASE_ADDRESS            _UINT32_(0x4000a800)                          /* VBAT_RAM Base Address */
#define VBAT_BASE_ADDRESS                _UINT32_(0x4000a400)                          /* VBAT Base Address */
#define EC_REG_BANK_BASE_ADDRESS         _UINT32_(0x4000fc04)                          /* EC_REG_BANK Base Address */
#define EFUSE_BASE_ADDRESS               _UINT32_(0x40082000)                          /* EFUSE Base Address */
#define PECI_BASE_ADDRESS                _UINT32_(0x40006400)                          /* PECI Base Address */
#define KBC_BASE_ADDRESS                 _UINT32_(0x400f0400)                          /* KBC Base Address */
#define MBX_BASE_ADDRESS                 _UINT32_(0x400f0000)                          /* MBX Base Address */
#define PM1_BASE_ADDRESS                 _UINT32_(0x400f1c00)                          /* PM1 Base Address */
#define EMI0_BASE_ADDRESS                _UINT32_(0x400f4000)                          /* EMI0 Base Address */
#define EMI1_BASE_ADDRESS                _UINT32_(0x400f4400)                          /* EMI1 Base Address */
#define EMI2_BASE_ADDRESS                _UINT32_(0x400f4800)                          /* EMI2 Base Address */
#define PS2_0_BASE_ADDRESS               _UINT32_(0x40009000)                          /* PS2_0 Base Address */
#define PS2_1_BASE_ADDRESS               _UINT32_(0x40009040)                          /* PS2_1 Base Address */
#define PS2_2_BASE_ADDRESS               _UINT32_(0x40009080)                          /* PS2_2 Base Address */
#define ACPI_EC0_BASE_ADDRESS            _UINT32_(0x400f0800)                          /* ACPI_EC0 Base Address */
#define ACPI_EC1_BASE_ADDRESS            _UINT32_(0x400f0c00)                          /* ACPI_EC1 Base Address */
#define ACPI_EC2_BASE_ADDRESS            _UINT32_(0x400f1000)                          /* ACPI_EC2 Base Address */
#define ACPI_EC3_BASE_ADDRESS            _UINT32_(0x400f1400)                          /* ACPI_EC3 Base Address */
#define ACPI_EC4_BASE_ADDRESS            _UINT32_(0x400f1800)                          /* ACPI_EC4 Base Address */
#define EEPROM_BASE_ADDRESS              _UINT32_(0x40002c00)                          /* EEPROM Base Address */

/* ************************************************************************** */
/*                        PIO DEFINITIONS FOR MEC1703K                        */
/* ************************************************************************** */
/* Note: Changed for MikroE implementation. */
/* #include "pio/mec1703k.h" */

/* ************************************************************************** */
/*                  MEMORY MAPPING DEFINITIONS FOR MEC1703K                   */
/* ************************************************************************** */
#define CODE_SRAM_SIZE                 _UINT32_(0x00048000)    /*  288kB Memory segment type: ram */
#define DATA_SRAM_SIZE                 _UINT32_(0x00008000)    /*   32kB Memory segment type: ram */
#define DATA_SRAM_ALIAS_SIZE           _UINT32_(0x00008000)    /*   32kB Memory segment type: ram */
#define EC_DEVICE_REGISTERS_SIZE       _UINT32_(0x00010000)    /*   64kB Memory segment type: io */
#define GPIO_REGISTERS_SIZE            _UINT32_(0x00010000)    /*   64kB Memory segment type: io */
#define HOST_DEVICE_REGISTERS_SIZE     _UINT32_(0x00010000)    /*   64kB Memory segment type: io */
#define CRYPTO_RAM_SIZE                _UINT32_(0x00006000)    /*   24kB Memory segment type: ram */
#define SCS_SIZE                       _UINT32_(0x00001000)    /*    4kB Memory segment type: io */
#define EXTERNAL_FLASH_SIZE            _UINT32_(0x08000000)    /* 131072kB Memory segment type: flash */

#define CODE_SRAM_ADDR                 _UINT32_(0x000d0000)    /* CODE_SRAM base address (type: ram)*/
#define DATA_SRAM_ADDR                 _UINT32_(0x00118000)    /* DATA_SRAM base address (type: ram)*/
#define DATA_SRAM_ALIAS_ADDR           _UINT32_(0x20000000)    /* DATA_SRAM_ALIAS base address (type: ram)*/
#define EC_DEVICE_REGISTERS_ADDR       _UINT32_(0x40000000)    /* EC_DEVICE_REGISTERS base address (type: io)*/
#define GPIO_REGISTERS_ADDR            _UINT32_(0x40080000)    /* GPIO_REGISTERS base address (type: io)*/
#define HOST_DEVICE_REGISTERS_ADDR     _UINT32_(0x400f0000)    /* HOST_DEVICE_REGISTERS base address (type: io)*/
#define CRYPTO_RAM_ADDR                _UINT32_(0x40100000)    /* CRYPTO_RAM base address (type: ram)*/
#define SCS_ADDR                       _UINT32_(0xe000e000)    /* SCS base address (type: io)*/
#define EXTERNAL_FLASH_ADDR            _UINT32_(0x50000000)    /* EXTERNAL_FLASH base address (type: flash)*/

/* ************************************************************************** */
/*                       DEVICE SIGNATURES FOR MEC1703K                       */
/* ************************************************************************** */

/* ************************************************************************** */
/*                    ELECTRICAL DEFINITIONS FOR MEC1703K                     */
/* ************************************************************************** */

#ifdef __cplusplus
}
#endif

#endif /* _MEC1703K_H_ */

