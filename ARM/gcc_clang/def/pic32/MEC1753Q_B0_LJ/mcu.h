/*
 * Header file for MEC1753Q_B0_LJ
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

/* File generated from device description file (ATDF) version 2024-01-15T11:10:00Z */
#ifndef _MEC1753Q_B0_LJ_H_
#define _MEC1753Q_B0_LJ_H_

/* Header version uses Semantic Versioning 2.0.0 (https://semver.org/) */
#define HEADER_FORMAT_VERSION "3.0.0"

#define HEADER_FORMAT_VERSION_MAJOR (3)
#define HEADER_FORMAT_VERSION_MINOR (0)
#define HEADER_FORMAT_VERSION_PATCH (0)

/* MEC1753Q_B0_LJ definitions
  This file defines all structures and symbols for MEC1753Q_B0_LJ:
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
/*                    CMSIS DEFINITIONS FOR MEC1753Q_B0_LJ                    */
/* ************************************************************************** */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* Interrupt Number Definition */
typedef enum IRQn
{
/******  CORTEX-M4 Processor Exceptions Numbers ******************************/
  Reset_IRQn                = -15, /* -15 Reset Vector, invoked on Power up and warm reset */
  NonMaskableInt_IRQn       = -14, /* -14 Non maskable Interrupt, cannot be stopped or preempted */
  HardFault_IRQn            = -13, /* -13 Hard Fault, all classes of Fault    */
  MemMgnt_IRQn              = -12, /* -12 Memory Management, MPU mismatch, including Access Violation and No Match */
  BusFault_IRQn             = -11, /* -11 Bus Fault, Pre-Fetch-, Memory Access Fault, other address/memory related Fault */
  UsageFault_IRQn           = -10, /* -10 Usage Fault, i.e. Undef Instruction, Illegal State Transition */
  SVCall_IRQn               =  -5, /* -5  System Service Call via SVC instruction */
  DebugMonitor_IRQn         =  -4, /* -4  Debug Monitor                       */
  PendSV_IRQn               =  -2, /* -2  Pendable request for system service */
  SysTick_IRQn              =  -1, /* -1  System Tick Timer                   */

/* *************** MEC1753Q_B0_LJ specific Interrupt Numbers **************** */
  GIRQ08_IRQn               =   0, /* 0   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ09_IRQn               =   1, /* 1   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ10_IRQn               =   2, /* 2   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ11_IRQn               =   3, /* 3   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ12_IRQn               =   4, /* 4   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ13_IRQn               =   5, /* 5   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ14_IRQn               =   6, /* 6   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ15_IRQn               =   7, /* 7   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ16_IRQn               =   8, /* 8   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ17_IRQn               =   9, /* 9   The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ18_IRQn               =  10, /* 10  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ19_IRQn               =  11, /* 11  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ20_IRQn               =  12, /* 12  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ21_IRQn               =  13, /* 13  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ23_IRQn               =  14, /* 14  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ24_IRQn               =  15, /* 15  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ25_IRQn               =  16, /* 16  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  GIRQ26_IRQn               =  17, /* 17  The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  I2CSMB0_IRQn              =  20, /* 20  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  I2CSMB1_IRQn              =  21, /* 21  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB1) */
  I2CSMB2_IRQn              =  22, /* 22  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB2) */
  I2CSMB3_IRQn              =  23, /* 23  The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB3) */
  DMA_CH00_IRQn             =  24, /* 24  DMA Channel 00 Registers (DMA_CHAN00) */
  DMA_CH01_IRQn             =  25, /* 25  DMA Channel 01 Registers (DMA_CHAN01) */
  DMA_CH02_IRQn             =  26, /* 26  DMA Channel 02 Registers (DMA_CHAN02) */
  DMA_CH03_IRQn             =  27, /* 27  DMA Channel 02 Registers (DMA_CHAN03) */
  DMA_CH04_IRQn             =  28, /* 28  DMA Channel 02 Registers (DMA_CHAN04) */
  DMA_CH05_IRQn             =  29, /* 29  DMA Channel 02 Registers (DMA_CHAN05) */
  DMA_CH06_IRQn             =  30, /* 30  DMA Channel 02 Registers (DMA_CHAN06) */
  DMA_CH07_IRQn             =  31, /* 31  DMA Channel 02 Registers (DMA_CHAN07) */
  DMA_CH08_IRQn             =  32, /* 32  DMA Channel 02 Registers (DMA_CHAN08) */
  DMA_CH09_IRQn             =  33, /* 33  DMA Channel 02 Registers (DMA_CHAN09) */
  DMA_CH10_IRQn             =  34, /* 34  DMA Channel 02 Registers (DMA_CHAN10) */
  DMA_CH11_IRQn             =  35, /* 35  DMA Channel 02 Registers (DMA_CHAN11) */
  DMA_CH12_IRQn             =  36, /* 36  DMA Channel 02 Registers (DMA_CHAN12) */
  DMA_CH13_IRQn             =  37, /* 37  DMA Channel 02 Registers (DMA_CHAN13) */
  DMA_CH14_IRQn             =  38, /* 38  DMA Channel 02 Registers (DMA_CHAN14) */
  DMA_CH15_IRQn             =  39, /* 39  DMA Channel 02 Registers (DMA_CHAN15) */
  UART0_IRQn                =  40, /* 40  The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  UART1_IRQn                =  41, /* 41  The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART1) */
  EMI0_IRQn                 =  42, /* 42  The EMI provides a communication between system host and Embedded Controller. (EMI0) */
  EMI1_IRQn                 =  43, /* 43  The EMI provides a communication between system host and Embedded Controller. (EMI1) */
  EMI2_IRQn                 =  44, /* 44  The EMI provides a communication between system host and Embedded Controller. (EMI2) */
  AEC0_IBF_IRQn             =  45, /* 45  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  AEC0_OBE_IRQn             =  46, /* 46  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  AEC1_IBF_IRQn             =  47, /* 47  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  AEC1_OBE_IRQn             =  48, /* 48  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  AEC2_IBF_IRQn             =  49, /* 49  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  AEC2_OBE_IRQn             =  50, /* 50  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  AEC3_IBF_IRQn             =  51, /* 51  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  AEC3_OBE_IRQn             =  52, /* 52  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  AEC4_IBF_IRQn             =  53, /* 53  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC4) */
  AEC4_OBE_IRQn             =  54, /* 54  The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC4) */
  APM1_CTL_IRQn             =  55, /* 55  These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  APM1_EN_IRQn              =  56, /* 56  These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  APM1_STS_IRQn             =  57, /* 57  These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  KBC_OBE_IRQn              =  58, /* 58  The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior. (KBC) */
  KBC_IBF_IRQn              =  59, /* 59  The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior. (KBC) */
  MBOX_IRQn                 =  60, /* 60  The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). (MBX) */
  P80CAP0_IRQn              =  62, /* 62  Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port. (PORT_80_DEBUG) */
  ASIF_IRQn                 =  64, /* 64  The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC. (ASIF) */
  PKE_IRQn                  =  65, /* 65  Crypto block interrupt (PKE)        */
  RNG_IRQn                  =  67, /* 67  Crypto block interrupt (RNG)        */
  AES_IRQn                  =  68, /* 68  Crypto block interrupt (AES)        */
  PECI_IRQn                 =  70, /* 70  The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  TACH0_IRQn                =  71, /* 71  This block monitors TACH output signals from various types of fans, and determines their speed (TACH0) */
  TACH1_IRQn                =  72, /* 72  This block monitors TACH output signals from various types of fans, and determines their speed (TACH1) */
  TACH2_IRQn                =  73, /* 73  This block monitors TACH output signals from various types of fans, and determines their speed (TACH2) */
  RPM2PWM_0_STALL_IRQn      =  74, /* 74  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  RPM2PWM_0_SPIN_IRQn       =  75, /* 75  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  RPM2PWM_1_STALL_IRQn      =  76, /* 76  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  RPM2PWM_1_SPIN_IRQn       =  77, /* 77  The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  ADC_SNGL_IRQn             =  78, /* 78  This block is designed to convert external analog voltage readings into digital values. (ADC) */
  ADC_RPT_IRQn              =  79, /* 79  This block is designed to convert external analog voltage readings into digital values. (ADC) */
  RC_ID0_IRQn               =  80, /* 80  This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID0) */
  RC_ID1_IRQn               =  81, /* 81  This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID1) */
  RC_ID2_IRQn               =  82, /* 82  This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID2) */
  LED0_IRQn                 =  83, /* 83  The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED0) */
  LED1_IRQn                 =  84, /* 84  The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED1) */
  LED2_IRQn                 =  85, /* 85  The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED2) */
  LED3_IRQn                 =  86, /* 86  The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED3) */
  PHOT_IRQn                 =  87, /* 87  This block monitors the PROCHOT# signal and designed to detect single assertions and monitor cumulative PROCHOT active time. (PHOT) */
  POWERGUARD_0_IRQn         =  88, /* 88  This block monitors PowerGuard output signals (or locked rotor signals) from        various types of fans, and determines their speed. (POWERGUARD_0) */
  POWERGUARD_1_IRQn         =  89, /* 89  This block monitors PowerGuard output signals (or locked rotor signals) from        various types of fans, and determines their speed. (POWERGUARD_1) */
  SPI_TRGT_IRQn             =  90, /* 90  SPI Target Register. (SPI_TRGT)     */
  QMSPI_IRQn                =  91, /* 91  The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface. (QMSPI) */
  GPSPI0_IRQn               =  92, /* 92  The General Purpose Serial Peripheral Interface (GP-SPI) may be used       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a         standard Serial Peripheral Interface. (GP_SPI0) */
  GPSPI1_IRQn               =  94, /* 94  The General Purpose Serial Peripheral Interface (GP-SPI) may be used       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a         standard Serial Peripheral Interface. (GP_SPI1) */
  BCM_ERR_0_IRQn            =  96, /* 96  This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. (BC_LINK0) */
  BCM_BUSY_CLR_0_IRQn       =  97, /* 97  This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. (BC_LINK0) */
  PS2_0_ACT_IRQn            = 100, /* 100 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_0) */
  INTR_PC_IRQn              = 103, /* 103 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  INTR_BM1_IRQn             = 104, /* 104 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  INTR_BM2_IRQn             = 105, /* 105 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  INTR_LTR_IRQn             = 106, /* 106 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  INTR_OOB_UP_IRQn          = 107, /* 107 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  INTR_OOB_DOWN_IRQn        = 108, /* 108 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  INTR_FLASH_IRQn           = 109, /* 109 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  ESPI_RESET_IRQn           = 110, /* 110 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  RTMR_IRQn                 = 111, /* 111 RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. (RTOS) */
  HTMR0_IRQn                = 112, /* 112 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode. (HTM0) */
  HTMR1_IRQn                = 113, /* 113 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode. (HTM1) */
  WK_IRQn                   = 114, /* 114 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  WKSUB_IRQn                = 115, /* 115 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  WKSEC_IRQn                = 116, /* 116 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  WKSUBSEC_IRQn             = 117, /* 117 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  SYSPWR_IRQn               = 118, /* 118 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  RTC_IRQn                  = 119, /* 119 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. (RTC) */
  RTC_ALARM_IRQn            = 120, /* 120 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. (RTC) */
  VCI_OVRD_IN_IRQn          = 121, /* 121 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN0_IRQn              = 122, /* 122 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN1_IRQn              = 123, /* 123 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN2_IRQn              = 124, /* 124 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN3_IRQn              = 125, /* 125 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN4_IRQn              = 126, /* 126 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN5_IRQn              = 127, /* 127 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN6_IRQn              = 128, /* 128 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  PS2_0A_WAKE_IRQn          = 129, /* 129 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_0) */
  PS2_0B_WAKE_IRQn          = 130, /* 130 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_0) */
  PS2_1B_WAKE_IRQn          = 132, /* 132 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_1) */
  KEYSCAN_IRQn              = 135, /* 135 The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. (KMS) */
  TIMER16_0_IRQn            = 136, /* 136 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_0) */
  TIMER16_1_IRQn            = 137, /* 137 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_1) */
  TIMER16_2_IRQn            = 138, /* 138 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_2) */
  TIMER16_3_IRQn            = 139, /* 139 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_3) */
  TIMER32_0_IRQn            = 140, /* 140 This 32-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER32_0) */
  TIMER32_1_IRQn            = 141, /* 141 This 32-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER32_1) */
  CNTR_TMR0_IRQn            = 142, /* 142 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR0) */
  CNTR_TMR1_IRQn            = 143, /* 143 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR1) */
  CNTR_TMR2_IRQn            = 144, /* 144 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR2) */
  CNTR_TMR3_IRQn            = 145, /* 145 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR3) */
  CCT_IRQn                  = 146, /* 146 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP0_IRQn             = 147, /* 147 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP1_IRQn             = 148, /* 148 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP2_IRQn             = 149, /* 149 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP3_IRQn             = 150, /* 150 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP4_IRQn             = 151, /* 151 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP5_IRQn             = 152, /* 152 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CMP0_IRQn             = 153, /* 153 This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CMP1_IRQn             = 154, /* 154 This is a 16-bit auto-reloading timer/counter. (CCT) */
  EEPROM_IRQn               = 155, /* 155 This block is the 2K x 8bit EEPROM. (EEPROM) */
  ESPI_VWIRE_IRQn           = 156, /* 156 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  I2CSMB4_IRQn              = 158, /* 158 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB4) */
  TACH3_IRQn                = 159, /* 159 This block monitors TACH output signals from various types of fans, and determines their speed (TACH3) */
  SAF_DONE_IRQn             = 166, /* 166 SAF BRIDGE COMPONENT (SAFBC_EC)     */
  SAF_ERR_IRQn              = 167, /* 167 SAF BRIDGE COMPONENT (SAFBC_EC)     */
  WDT_IRQn                  = 171, /* 171 The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. (WDT) */
  PCR_GLUE_IRQn             = 172, /* 172 These are the Glue Register (PCR_GLUE) */
  OTP_IRQn                  = 173, /* 173 OTP Programming registers. (OTP)    */
  CLK_MON_IRQn              = 174, /* 174 The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip. (PCR) */
  ACPIEC_INT0_IRQn          = 175, /* 175 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  ACPIEC_INT1_IRQn          = 176, /* 176 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  ACPIEC_INT2_IRQn          = 177, /* 177 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  ACPIEC_INT3_IRQn          = 178, /* 178 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  ACPIEC_INT4_IRQn          = 179, /* 179 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC4) */
  ACPI_PM1_IRQn             = 180, /* 180 These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  I3C_HOST_IRQn             = 181, /* 181 I3C Host Module (I3C_HOST)          */
  I3C_SCNDRY_IRQn           = 182, /* 182 I3C Secondary Controller Module (I3C_SCNDRY) */
  UART2_IRQn                = 183, /* 183 The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART2) */
  UART3_IRQn                = 184, /* 184 The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART3) */
  BROM_TMR_IRQn             = 193, /* 193 The function of the Boot ROM Timer is to provide a internal timer to embedded controller. (BROM_TMR) */
  DMA_CH16_IRQn             = 194, /* 194 DMA Channel 02 Registers (DMA_CHAN16) */
  DMA_CH17_IRQn             = 195, /* 195 DMA Channel 02 Registers (DMA_CHAN17) */
  DMA_CH18_IRQn             = 196, /* 196 DMA Channel 02 Registers (DMA_CHAN18) */
  DMA_CH19_IRQn             = 197, /* 197 DMA Channel 02 Registers (DMA_CHAN19) */

  PERIPH_MAX_IRQn           = 197  /* Max peripheral ID */
} IRQn_Type;
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
typedef struct _DeviceVectors
{
  /* Stack pointer */
  void* pvStack;
  /* CORTEX-M4 handlers */
  void* pfnReset_Handler;                        /* -15 Reset Vector, invoked on Power up and warm reset */
  void* pfnNMI_Handler;                          /* -14 Non maskable Interrupt, cannot be stopped or preempted */
  void* pfnHardFault_Handler;                    /* -13 Hard Fault, all classes of Fault */
  void* pfnMemMgnt_Handler;                      /* -12 Memory Management, MPU mismatch, including Access Violation and No Match */
  void* pfnBusFault_Handler;                     /* -11 Bus Fault, Pre-Fetch-, Memory Access Fault, other address/memory related Fault */
  void* pfnUsageFault_Handler;                   /* -10 Usage Fault, i.e. Undef Instruction, Illegal State Transition */
  void* pvReservedC9;
  void* pvReservedC8;
  void* pvReservedC7;
  void* pvReservedC6;
  void* pfnSVC_Handler;                          /*  -5 System Service Call via SVC instruction */
  void* pfnDebugMon_Handler;                     /*  -4 Debug Monitor */
  void* pvReservedC3;
  void* pfnPendSV_Handler;                       /*  -2 Pendable request for system service */
  void* pfnSysTick_Handler;                      /*  -1 System Tick Timer */

  /* Peripheral handlers */
  void* pfnGIRQ08_Handler;                       /*   0 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ09_Handler;                       /*   1 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ10_Handler;                       /*   2 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ11_Handler;                       /*   3 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ12_Handler;                       /*   4 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ13_Handler;                       /*   5 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ14_Handler;                       /*   6 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ15_Handler;                       /*   7 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ16_Handler;                       /*   8 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ17_Handler;                       /*   9 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ18_Handler;                       /*  10 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ19_Handler;                       /*  11 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ20_Handler;                       /*  12 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ21_Handler;                       /*  13 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ23_Handler;                       /*  14 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ24_Handler;                       /*  15 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ25_Handler;                       /*  16 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pfnGIRQ26_Handler;                       /*  17 The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. (ECIA) */
  void* pvReserved18;
  void* pvReserved19;
  void* pfnI2CSMB0_Handler;                      /*  20 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  void* pfnI2CSMB1_Handler;                      /*  21 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB1) */
  void* pfnI2CSMB2_Handler;                      /*  22 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB2) */
  void* pfnI2CSMB3_Handler;                      /*  23 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB3) */
  void* pfnDMA_CH00_Handler;                     /*  24 DMA Channel 00 Registers (DMA_CHAN00) */
  void* pfnDMA_CH01_Handler;                     /*  25 DMA Channel 01 Registers (DMA_CHAN01) */
  void* pfnDMA_CH02_Handler;                     /*  26 DMA Channel 02 Registers (DMA_CHAN02) */
  void* pfnDMA_CH03_Handler;                     /*  27 DMA Channel 02 Registers (DMA_CHAN03) */
  void* pfnDMA_CH04_Handler;                     /*  28 DMA Channel 02 Registers (DMA_CHAN04) */
  void* pfnDMA_CH05_Handler;                     /*  29 DMA Channel 02 Registers (DMA_CHAN05) */
  void* pfnDMA_CH06_Handler;                     /*  30 DMA Channel 02 Registers (DMA_CHAN06) */
  void* pfnDMA_CH07_Handler;                     /*  31 DMA Channel 02 Registers (DMA_CHAN07) */
  void* pfnDMA_CH08_Handler;                     /*  32 DMA Channel 02 Registers (DMA_CHAN08) */
  void* pfnDMA_CH09_Handler;                     /*  33 DMA Channel 02 Registers (DMA_CHAN09) */
  void* pfnDMA_CH10_Handler;                     /*  34 DMA Channel 02 Registers (DMA_CHAN10) */
  void* pfnDMA_CH11_Handler;                     /*  35 DMA Channel 02 Registers (DMA_CHAN11) */
  void* pfnDMA_CH12_Handler;                     /*  36 DMA Channel 02 Registers (DMA_CHAN12) */
  void* pfnDMA_CH13_Handler;                     /*  37 DMA Channel 02 Registers (DMA_CHAN13) */
  void* pfnDMA_CH14_Handler;                     /*  38 DMA Channel 02 Registers (DMA_CHAN14) */
  void* pfnDMA_CH15_Handler;                     /*  39 DMA Channel 02 Registers (DMA_CHAN15) */
  void* pfnUART0_Handler;                        /*  40 The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  void* pfnUART1_Handler;                        /*  41 The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART1) */
  void* pfnEMI0_Handler;                         /*  42 The EMI provides a communication between system host and Embedded Controller. (EMI0) */
  void* pfnEMI1_Handler;                         /*  43 The EMI provides a communication between system host and Embedded Controller. (EMI1) */
  void* pfnEMI2_Handler;                         /*  44 The EMI provides a communication between system host and Embedded Controller. (EMI2) */
  void* pfnAEC0_IBF_Handler;                     /*  45 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  void* pfnAEC0_OBE_Handler;                     /*  46 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  void* pfnAEC1_IBF_Handler;                     /*  47 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  void* pfnAEC1_OBE_Handler;                     /*  48 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  void* pfnAEC2_IBF_Handler;                     /*  49 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  void* pfnAEC2_OBE_Handler;                     /*  50 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  void* pfnAEC3_IBF_Handler;                     /*  51 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  void* pfnAEC3_OBE_Handler;                     /*  52 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  void* pfnAEC4_IBF_Handler;                     /*  53 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC4) */
  void* pfnAEC4_OBE_Handler;                     /*  54 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC4) */
  void* pfnAPM1_CTL_Handler;                     /*  55 These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  void* pfnAPM1_EN_Handler;                      /*  56 These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  void* pfnAPM1_STS_Handler;                     /*  57 These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  void* pfnKBC_OBE_Handler;                      /*  58 The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior. (KBC) */
  void* pfnKBC_IBF_Handler;                      /*  59 The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior. (KBC) */
  void* pfnMBOX_Handler;                         /*  60 The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). (MBX) */
  void* pvReserved61;
  void* pfnP80CAP0_Handler;                      /*  62 Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port. (PORT_80_DEBUG) */
  void* pvReserved63;
  void* pfnASIF_Handler;                         /*  64 The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC. (ASIF) */
  void* pfnPKE_Handler;                          /*  65 Crypto block interrupt (PKE) */
  void* pvReserved66;
  void* pfnRNG_Handler;                          /*  67 Crypto block interrupt (RNG) */
  void* pfnAES_Handler;                          /*  68 Crypto block interrupt (AES) */
  void* pvReserved69;
  void* pfnPECI_Handler;                         /*  70 The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  void* pfnTACH0_Handler;                        /*  71 This block monitors TACH output signals from various types of fans, and determines their speed (TACH0) */
  void* pfnTACH1_Handler;                        /*  72 This block monitors TACH output signals from various types of fans, and determines their speed (TACH1) */
  void* pfnTACH2_Handler;                        /*  73 This block monitors TACH output signals from various types of fans, and determines their speed (TACH2) */
  void* pfnRPM2PWM_0_STALL_Handler;              /*  74 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  void* pfnRPM2PWM_0_SPIN_Handler;               /*  75 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN0) */
  void* pfnRPM2PWM_1_STALL_Handler;              /*  76 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  void* pfnRPM2PWM_1_SPIN_Handler;               /*  77 The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. (FAN1) */
  void* pfnADC_SNGL_Handler;                     /*  78 This block is designed to convert external analog voltage readings into digital values. (ADC) */
  void* pfnADC_RPT_Handler;                      /*  79 This block is designed to convert external analog voltage readings into digital values. (ADC) */
  void* pfnRC_ID0_Handler;                       /*  80 This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID0) */
  void* pfnRC_ID1_Handler;                       /*  81 This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID1) */
  void* pfnRC_ID2_Handler;                       /*  82 This interface provides a single pin interface which can discriminate a number of quantized RC constants. (RC_ID2) */
  void* pfnLED0_Handler;                         /*  83 The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED0) */
  void* pfnLED1_Handler;                         /*  84 The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED1) */
  void* pfnLED2_Handler;                         /*  85 The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED2) */
  void* pfnLED3_Handler;                         /*  86 The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED3) */
  void* pfnPHOT_Handler;                         /*  87 This block monitors the PROCHOT# signal and designed to detect single assertions and monitor cumulative PROCHOT active time. (PHOT) */
  void* pfnPOWERGUARD_0_Handler;                 /*  88 This block monitors PowerGuard output signals (or locked rotor signals) from        various types of fans, and determines their speed. (POWERGUARD_0) */
  void* pfnPOWERGUARD_1_Handler;                 /*  89 This block monitors PowerGuard output signals (or locked rotor signals) from        various types of fans, and determines their speed. (POWERGUARD_1) */
  void* pfnSPI_TRGT_Handler;                     /*  90 SPI Target Register. (SPI_TRGT) */
  void* pfnQMSPI_Handler;                        /*  91 The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface. (QMSPI) */
  void* pfnGPSPI0_Handler;                       /*  92 The General Purpose Serial Peripheral Interface (GP-SPI) may be used       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a         standard Serial Peripheral Interface. (GP_SPI0) */
  void* pvReserved93;
  void* pfnGPSPI1_Handler;                       /*  94 The General Purpose Serial Peripheral Interface (GP-SPI) may be used       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a         standard Serial Peripheral Interface. (GP_SPI1) */
  void* pvReserved95;
  void* pfnBCM_ERR_0_Handler;                    /*  96 This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. (BC_LINK0) */
  void* pfnBCM_BUSY_CLR_0_Handler;               /*  97 This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. (BC_LINK0) */
  void* pvReserved98;
  void* pvReserved99;
  void* pfnPS2_0_ACT_Handler;                    /* 100 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_0) */
  void* pvReserved101;
  void* pvReserved102;
  void* pfnINTR_PC_Handler;                      /* 103 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnINTR_BM1_Handler;                     /* 104 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnINTR_BM2_Handler;                     /* 105 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnINTR_LTR_Handler;                     /* 106 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnINTR_OOB_UP_Handler;                  /* 107 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnINTR_OOB_DOWN_Handler;                /* 108 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnINTR_FLASH_Handler;                   /* 109 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnESPI_RESET_Handler;                   /* 110 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pfnRTMR_Handler;                         /* 111 RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. (RTOS) */
  void* pfnHTMR0_Handler;                        /* 112 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode. (HTM0) */
  void* pfnHTMR1_Handler;                        /* 113 The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode. (HTM1) */
  void* pfnWK_Handler;                           /* 114 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnWKSUB_Handler;                        /* 115 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnWKSEC_Handler;                        /* 116 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnWKSUBSEC_Handler;                     /* 117 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnSYSPWR_Handler;                       /* 118 The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnRTC_Handler;                          /* 119 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. (RTC) */
  void* pfnRTC_ALARM_Handler;                    /* 120 This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. (RTC) */
  void* pfnVCI_OVRD_IN_Handler;                  /* 121 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN0_Handler;                      /* 122 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN1_Handler;                      /* 123 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN2_Handler;                      /* 124 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN3_Handler;                      /* 125 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN4_Handler;                      /* 126 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN5_Handler;                      /* 127 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN6_Handler;                      /* 128 The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnPS2_0A_WAKE_Handler;                  /* 129 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_0) */
  void* pfnPS2_0B_WAKE_Handler;                  /* 130 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_0) */
  void* pvReserved131;
  void* pfnPS2_1B_WAKE_Handler;                  /* 132 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic. (PS2_1) */
  void* pvReserved133;
  void* pvReserved134;
  void* pfnKEYSCAN_Handler;                      /* 135 The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. (KMS) */
  void* pfnTIMER16_0_Handler;                    /* 136 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_0) */
  void* pfnTIMER16_1_Handler;                    /* 137 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_1) */
  void* pfnTIMER16_2_Handler;                    /* 138 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_2) */
  void* pfnTIMER16_3_Handler;                    /* 139 This 16-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER16_3) */
  void* pfnTIMER32_0_Handler;                    /* 140 This 32-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER32_0) */
  void* pfnTIMER32_1_Handler;                    /* 141 This 32-bit timer block offers a simple mechanism for firmware to maintain a time base. (TIMER32_1) */
  void* pfnCNTR_TMR0_Handler;                    /* 142 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR0) */
  void* pfnCNTR_TMR1_Handler;                    /* 143 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR1) */
  void* pfnCNTR_TMR2_Handler;                    /* 144 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR2) */
  void* pfnCNTR_TMR3_Handler;                    /* 145 This interface is a 16-bit auto-reloading timer/counter. (CNTR_TMR3) */
  void* pfnCCT_Handler;                          /* 146 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP0_Handler;                     /* 147 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP1_Handler;                     /* 148 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP2_Handler;                     /* 149 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP3_Handler;                     /* 150 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP4_Handler;                     /* 151 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP5_Handler;                     /* 152 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CMP0_Handler;                     /* 153 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CMP1_Handler;                     /* 154 This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnEEPROM_Handler;                       /* 155 This block is the 2K x 8bit EEPROM. (EEPROM) */
  void* pfnESPI_VWIRE_Handler;                   /* 156 The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. (ESPI_IO) */
  void* pvReserved157;
  void* pfnI2CSMB4_Handler;                      /* 158 The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB4) */
  void* pfnTACH3_Handler;                        /* 159 This block monitors TACH output signals from various types of fans, and determines their speed (TACH3) */
  void* pvReserved160;
  void* pvReserved161;
  void* pvReserved162;
  void* pvReserved163;
  void* pvReserved164;
  void* pvReserved165;
  void* pfnSAF_DONE_Handler;                     /* 166 SAF BRIDGE COMPONENT (SAFBC_EC) */
  void* pfnSAF_ERR_Handler;                      /* 167 SAF BRIDGE COMPONENT (SAFBC_EC) */
  void* pvReserved168;
  void* pvReserved169;
  void* pvReserved170;
  void* pfnWDT_Handler;                          /* 171 The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. (WDT) */
  void* pfnPCR_GLUE_Handler;                     /* 172 These are the Glue Register (PCR_GLUE) */
  void* pfnOTP_Handler;                          /* 173 OTP Programming registers. (OTP) */
  void* pfnCLK_MON_Handler;                      /* 174 The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip. (PCR) */
  void* pfnACPIEC_INT0_Handler;                  /* 175 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  void* pfnACPIEC_INT1_Handler;                  /* 176 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  void* pfnACPIEC_INT2_Handler;                  /* 177 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  void* pfnACPIEC_INT3_Handler;                  /* 178 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  void* pfnACPIEC_INT4_Handler;                  /* 179 The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC4) */
  void* pfnACPI_PM1_Handler;                     /* 180 These features comply with the ACPI Specification through a combination of hardware and EC software. (PM1) */
  void* pfnI3C_HOST_Handler;                     /* 181 I3C Host Module (I3C_HOST) */
  void* pfnI3C_SCNDRY_Handler;                   /* 182 I3C Secondary Controller Module (I3C_SCNDRY) */
  void* pfnUART2_Handler;                        /* 183 The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART2) */
  void* pfnUART3_Handler;                        /* 184 The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART3) */
  void* pvReserved185;
  void* pvReserved186;
  void* pvReserved187;
  void* pvReserved188;
  void* pvReserved189;
  void* pvReserved190;
  void* pvReserved191;
  void* pvReserved192;
  void* pfnBROM_TMR_Handler;                     /* 193 The function of the Boot ROM Timer is to provide a internal timer to embedded controller. (BROM_TMR) */
  void* pfnDMA_CH16_Handler;                     /* 194 DMA Channel 02 Registers (DMA_CHAN16) */
  void* pfnDMA_CH17_Handler;                     /* 195 DMA Channel 02 Registers (DMA_CHAN17) */
  void* pfnDMA_CH18_Handler;                     /* 196 DMA Channel 02 Registers (DMA_CHAN18) */
  void* pfnDMA_CH19_Handler;                     /* 197 DMA Channel 02 Registers (DMA_CHAN19) */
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
void MemMgnt_Handler               ( void );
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
void GIRQ13_Handler                ( void );
void GIRQ14_Handler                ( void );
void GIRQ15_Handler                ( void );
void GIRQ16_Handler                ( void );
void GIRQ17_Handler                ( void );
void GIRQ18_Handler                ( void );
void GIRQ19_Handler                ( void );
void GIRQ20_Handler                ( void );
void GIRQ21_Handler                ( void );
void GIRQ23_Handler                ( void );
void GIRQ24_Handler                ( void );
void GIRQ25_Handler                ( void );
void GIRQ26_Handler                ( void );
void I2CSMB0_Handler               ( void );
void I2CSMB1_Handler               ( void );
void I2CSMB2_Handler               ( void );
void I2CSMB3_Handler               ( void );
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
void DMA_CH14_Handler              ( void );
void DMA_CH15_Handler              ( void );
void UART0_Handler                 ( void );
void UART1_Handler                 ( void );
void EMI0_Handler                  ( void );
void EMI1_Handler                  ( void );
void EMI2_Handler                  ( void );
void AEC0_IBF_Handler              ( void );
void AEC0_OBE_Handler              ( void );
void AEC1_IBF_Handler              ( void );
void AEC1_OBE_Handler              ( void );
void AEC2_IBF_Handler              ( void );
void AEC2_OBE_Handler              ( void );
void AEC3_IBF_Handler              ( void );
void AEC3_OBE_Handler              ( void );
void AEC4_IBF_Handler              ( void );
void AEC4_OBE_Handler              ( void );
void APM1_CTL_Handler              ( void );
void APM1_EN_Handler               ( void );
void APM1_STS_Handler              ( void );
void KBC_OBE_Handler               ( void );
void KBC_IBF_Handler               ( void );
void MBOX_Handler                  ( void );
void P80CAP0_Handler               ( void );
void ASIF_Handler                  ( void );
void PKE_Handler                   ( void );
void RNG_Handler                   ( void );
void AES_Handler                   ( void );
void PECI_Handler                  ( void );
void TACH0_Handler                 ( void );
void TACH1_Handler                 ( void );
void TACH2_Handler                 ( void );
void RPM2PWM_0_STALL_Handler       ( void );
void RPM2PWM_0_SPIN_Handler        ( void );
void RPM2PWM_1_STALL_Handler       ( void );
void RPM2PWM_1_SPIN_Handler        ( void );
void ADC_SNGL_Handler              ( void );
void ADC_RPT_Handler               ( void );
void RC_ID0_Handler                ( void );
void RC_ID1_Handler                ( void );
void RC_ID2_Handler                ( void );
void LED0_Handler                  ( void );
void LED1_Handler                  ( void );
void LED2_Handler                  ( void );
void LED3_Handler                  ( void );
void PHOT_Handler                  ( void );
void POWERGUARD_0_Handler          ( void );
void POWERGUARD_1_Handler          ( void );
void SPI_TRGT_Handler              ( void );
void QMSPI_Handler                 ( void );
void GPSPI0_Handler                ( void );
void GPSPI1_Handler                ( void );
void BCM_ERR_0_Handler             ( void );
void BCM_BUSY_CLR_0_Handler        ( void );
void PS2_0_ACT_Handler             ( void );
void INTR_PC_Handler               ( void );
void INTR_BM1_Handler              ( void );
void INTR_BM2_Handler              ( void );
void INTR_LTR_Handler              ( void );
void INTR_OOB_UP_Handler           ( void );
void INTR_OOB_DOWN_Handler         ( void );
void INTR_FLASH_Handler            ( void );
void ESPI_RESET_Handler            ( void );
void RTMR_Handler                  ( void );
void HTMR0_Handler                 ( void );
void HTMR1_Handler                 ( void );
void WK_Handler                    ( void );
void WKSUB_Handler                 ( void );
void WKSEC_Handler                 ( void );
void WKSUBSEC_Handler              ( void );
void SYSPWR_Handler                ( void );
void RTC_Handler                   ( void );
void RTC_ALARM_Handler             ( void );
void VCI_OVRD_IN_Handler           ( void );
void VCI_IN0_Handler               ( void );
void VCI_IN1_Handler               ( void );
void VCI_IN2_Handler               ( void );
void VCI_IN3_Handler               ( void );
void VCI_IN4_Handler               ( void );
void VCI_IN5_Handler               ( void );
void VCI_IN6_Handler               ( void );
void PS2_0A_WAKE_Handler           ( void );
void PS2_0B_WAKE_Handler           ( void );
void PS2_1B_WAKE_Handler           ( void );
void KEYSCAN_Handler               ( void );
void TIMER16_0_Handler             ( void );
void TIMER16_1_Handler             ( void );
void TIMER16_2_Handler             ( void );
void TIMER16_3_Handler             ( void );
void TIMER32_0_Handler             ( void );
void TIMER32_1_Handler             ( void );
void CNTR_TMR0_Handler             ( void );
void CNTR_TMR1_Handler             ( void );
void CNTR_TMR2_Handler             ( void );
void CNTR_TMR3_Handler             ( void );
void CCT_Handler                   ( void );
void CCT_CAP0_Handler              ( void );
void CCT_CAP1_Handler              ( void );
void CCT_CAP2_Handler              ( void );
void CCT_CAP3_Handler              ( void );
void CCT_CAP4_Handler              ( void );
void CCT_CAP5_Handler              ( void );
void CCT_CMP0_Handler              ( void );
void CCT_CMP1_Handler              ( void );
void EEPROM_Handler                ( void );
void ESPI_VWIRE_Handler            ( void );
void I2CSMB4_Handler               ( void );
void TACH3_Handler                 ( void );
void SAF_DONE_Handler              ( void );
void SAF_ERR_Handler               ( void );
void WDT_Handler                   ( void );
void PCR_GLUE_Handler              ( void );
void OTP_Handler                   ( void );
void CLK_MON_Handler               ( void );
void ACPIEC_INT0_Handler           ( void );
void ACPIEC_INT1_Handler           ( void );
void ACPIEC_INT2_Handler           ( void );
void ACPIEC_INT3_Handler           ( void );
void ACPIEC_INT4_Handler           ( void );
void ACPI_PM1_Handler              ( void );
void I3C_HOST_Handler              ( void );
void I3C_SCNDRY_Handler            ( void );
void UART2_Handler                 ( void );
void UART3_Handler                 ( void );
void BROM_TMR_Handler              ( void );
void DMA_CH16_Handler              ( void );
void DMA_CH17_Handler              ( void );
void DMA_CH18_Handler              ( void );
void DMA_CH19_Handler              ( void );
#endif /* DONT_USE_PREDEFINED_PERIPHERALS_HANDLERS */
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* Configuration of the CORTEX-M4 Processor and Core Peripherals */
#define __FPU_PRESENT                      1 /* FPU present                                                               */
#define __MPU_PRESENT                      1 /* MPU present                                                               */
#define __CM4_REV                     0x0100 /* CM4 Core Revision                                                         */
#define __NVIC_PRIO_BITS                   3 /* Number of Bits used for Priority Levels                                   */
#define __Vendor_SysTickConfig             0 /* Set to 1 if different SysTick Config is used                              */
#define __VTOR_PRESENT                     1 /* Vector Table Offset Regisrer present or not                               */
#define __ARCH_ARM                         1
#define __ARCH_ARM_CORTEX_M                1

/* CMSIS includes */
#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#if !defined(DISABLE_CMSIS_INIT)
/* Note: Changed for MikroE implementation. */
/* #include "system_mec1753q_b0_lj.h" */
#endif /* DISABLE_CMSIS_INIT */
#endif /* DISABLE_CMSIS */

/* ************************************************************************** */
/*           SOFTWARE PERIPHERAL API DEFINITIONS FOR MEC1753Q_B0_LJ           */
/* ************************************************************************** */
#include "component/acpi_ec_2.h"
#include "component/adc_2.h"
#include "component/asif_2.h"
#include "component/bc_link_2.h"
#include "component/brom_tmr_2.h"
#include "component/cct_2.h"
#include "component/cntr_tmr_2.h"
#include "component/dma_chan00_2.h"
#include "component/dma_chan01_2.h"
#include "component/dma_chan02_2.h"
#include "component/dma_main_2.h"
#include "component/ec_reg_bank_2.h"
#include "component/ecia_2.h"
#include "component/eeprom_2.h"
#include "component/emi_2.h"
#include "component/espi_io_2.h"
#include "component/espi_memory_2.h"
#include "component/espi_msvw00_06_2.h"
#include "component/espi_msvw07_1_2.h"
#include "component/espi_rpmc_2.h"
#include "component/espi_scratch_2.h"
#include "component/espi_smvw00_1_2.h"
#include "component/fan_2.h"
#include "component/gcr_2.h"
#include "component/gp_spi_2.h"
#include "component/gpio_2.h"
#include "component/htm_2.h"
#include "component/i3c_host.h"
#include "component/i3c_scndry.h"
#include "component/kbc_2.h"
#include "component/kms_2.h"
#include "component/led_2.h"
#include "component/mbx_2.h"
#include "component/otp_2.h"
#include "component/pcr_2.h"
#include "component/pcr_glue_2.h"
#include "component/peci_2.h"
#include "component/phot.h"
#include "component/pm1_2.h"
#include "component/port92_2.h"
#include "component/port_80_debug_2.h"
#include "component/powerguard_2.h"
#include "component/ps2_2.h"
#include "component/pwm_2.h"
#include "component/qmspi_2.h"
#include "component/rc_id_2.h"
#include "component/rtc_2.h"
#include "component/rtos_2.h"
#include "component/safbc_ec_2.h"
#include "component/safcomm_2.h"
#include "component/smb_2.h"
#include "component/spi_trgt.h"
#include "component/tach_2.h"
#include "component/tfdp_2.h"
#include "component/timer16_2.h"
#include "component/timer32_2.h"
#include "component/uart_2.h"
#include "component/vbat_2.h"
#include "component/vbat_ram_2.h"
#include "component/vci_2.h"
#include "component/wdt_2.h"
#include "component/week_2.h"

/* ************************************************************************** */
/*                  INSTANCE DEFINITIONS FOR MEC1753Q_B0_LJ                   */
/* ************************************************************************** */
#include "instance/acpi_ec0_2.h"
#include "instance/acpi_ec1_2.h"
#include "instance/acpi_ec2_2.h"
#include "instance/acpi_ec3_2.h"
#include "instance/acpi_ec4_2.h"
#include "instance/adc_2.h"
#include "instance/asif_2.h"
#include "instance/bc_link0_2.h"
#include "instance/brom_tmr_2.h"
#include "instance/cct_2.h"
#include "instance/cntr_tmr0_2.h"
#include "instance/cntr_tmr1_2.h"
#include "instance/cntr_tmr2_2.h"
#include "instance/cntr_tmr3_2.h"
#include "instance/dma_chan00_2.h"
#include "instance/dma_chan01_2.h"
#include "instance/dma_chan02_2.h"
#include "instance/dma_chan03_2.h"
#include "instance/dma_chan04_2.h"
#include "instance/dma_chan05_2.h"
#include "instance/dma_chan06_2.h"
#include "instance/dma_chan07_2.h"
#include "instance/dma_chan08_2.h"
#include "instance/dma_chan09_2.h"
#include "instance/dma_chan10_2.h"
#include "instance/dma_chan11_2.h"
#include "instance/dma_chan12_2.h"
#include "instance/dma_chan13_2.h"
#include "instance/dma_chan14_2.h"
#include "instance/dma_chan15_2.h"
#include "instance/dma_chan16.h"
#include "instance/dma_chan17.h"
#include "instance/dma_chan18.h"
#include "instance/dma_chan19.h"
#include "instance/dma_main_2.h"
#include "instance/ec_reg_bank_2.h"
#include "instance/ecia_2.h"
#include "instance/eeprom_2.h"
#include "instance/emi0_2.h"
#include "instance/emi1_2.h"
#include "instance/emi2_2.h"
#include "instance/espi_io_2.h"
#include "instance/espi_memory_2.h"
#include "instance/espi_msvw00_06_2.h"
#include "instance/espi_msvw07_10_2.h"
#include "instance/espi_rpmc_2.h"
#include "instance/espi_scratch_2.h"
#include "instance/espi_smvw00_10_2.h"
#include "instance/fan0_2.h"
#include "instance/fan1_2.h"
#include "instance/gcr_2.h"
#include "instance/gp_spi0_2.h"
#include "instance/gp_spi1_2.h"
#include "instance/gpio_2.h"
#include "instance/htm0_2.h"
#include "instance/htm1_2.h"
#include "instance/i3c_host.h"
#include "instance/i3c_scndry.h"
#include "instance/kbc_2.h"
#include "instance/kms_2.h"
#include "instance/led0_2.h"
#include "instance/led1_2.h"
#include "instance/led2_2.h"
#include "instance/led3_2.h"
#include "instance/mbx_2.h"
#include "instance/otp_2.h"
#include "instance/pcr_2.h"
#include "instance/pcr_glue_2.h"
#include "instance/peci_2.h"
#include "instance/phot.h"
#include "instance/pm1_2.h"
#include "instance/port92_2.h"
#include "instance/port_80_debug_2.h"
#include "instance/powerguard_0_2.h"
#include "instance/powerguard_1_2.h"
#include "instance/ps2_0_2.h"
#include "instance/ps2_1_2.h"
#include "instance/pwm0_2.h"
#include "instance/pwm1_2.h"
#include "instance/pwm10.h"
#include "instance/pwm11.h"
#include "instance/pwm2_2.h"
#include "instance/pwm3_2.h"
#include "instance/pwm4_2.h"
#include "instance/pwm5_2.h"
#include "instance/pwm6_2.h"
#include "instance/pwm7_2.h"
#include "instance/pwm8_2.h"
#include "instance/pwm9.h"
#include "instance/qmspi_2.h"
#include "instance/rc_id0_2.h"
#include "instance/rc_id1_2.h"
#include "instance/rc_id2_2.h"
#include "instance/rtc_2.h"
#include "instance/rtos_2.h"
#include "instance/safbc_ec_2.h"
#include "instance/safcomm_2.h"
#include "instance/smb0_2.h"
#include "instance/smb1_2.h"
#include "instance/smb2_2.h"
#include "instance/smb3_2.h"
#include "instance/smb4_2.h"
#include "instance/spi_trgt.h"
#include "instance/tach0_2.h"
#include "instance/tach1_2.h"
#include "instance/tach2_2.h"
#include "instance/tach3_2.h"
#include "instance/tach5.h"
#include "instance/tfdp_2.h"
#include "instance/timer16_0_2.h"
#include "instance/timer16_1_2.h"
#include "instance/timer16_2_2.h"
#include "instance/timer16_3_2.h"
#include "instance/timer32_0_2.h"
#include "instance/timer32_1_2.h"
#include "instance/uart0_2.h"
#include "instance/uart1_2.h"
#include "instance/uart2_2.h"
#include "instance/uart3_2.h"
#include "instance/vbat_2.h"
#include "instance/vbat_ram_2.h"
#include "instance/vci_2.h"
#include "instance/wdt_2.h"
#include "instance/week_2.h"

/* ************************************************************************** */
/*                PERIPHERAL ID DEFINITIONS FOR MEC1753Q_B0_LJ                */
/* ************************************************************************** */

#define ID_PERIPH_MAX    (  0) /* Number of peripheral IDs */

/* ************************************************************************** */
/*         REGISTER STRUCTURE ADDRESS DEFINITIONS FOR MEC1753Q_B0_LJ          */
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
#define DMA_CHAN14_REGS                  ((dma_chan02_registers_t*)0x400027c0)         /* DMA_CHAN14 Registers Address */
#define DMA_CHAN15_REGS                  ((dma_chan02_registers_t*)0x40002800)         /* DMA_CHAN15 Registers Address */
#define DMA_CHAN16_REGS                  ((dma_chan02_registers_t*)0x40002840)         /* DMA_CHAN16 Registers Address */
#define DMA_CHAN17_REGS                  ((dma_chan02_registers_t*)0x40002880)         /* DMA_CHAN17 Registers Address */
#define DMA_CHAN18_REGS                  ((dma_chan02_registers_t*)0x400028c0)         /* DMA_CHAN18 Registers Address */
#define DMA_CHAN19_REGS                  ((dma_chan02_registers_t*)0x40002900)         /* DMA_CHAN19 Registers Address */
#define ECIA_REGS                        ((ecia_registers_t*)0x4000e000)               /* ECIA Registers Address       */
#define ESPI_IO_REGS                     ((espi_io_registers_t*)0x400f3400)            /* ESPI_IO Registers Address    */
#define ESPI_MEMORY_REGS                 ((espi_memory_registers_t*)0x400f3800)        /* ESPI_MEMORY Registers Address */
#define ESPI_MSVW00_06_REGS              ((espi_msvw00_06_registers_t*)0x400f9c00)     /* ESPI_MSVW00_06 Registers Address */
#define ESPI_MSVW07_10_REGS              ((espi_msvw07_1_registers_t*)0x400f9c54)      /* ESPI_MSVW07_10 Registers Address */
#define ESPI_SMVW00_10_REGS              ((espi_smvw00_1_registers_t*)0x400f9e00)      /* ESPI_SMVW00_10 Registers Address */
#define GCR_REGS                         ((gcr_registers_t*)0x400fff00)                /* GCR Registers Address        */
#define KBC_REGS                         ((kbc_registers_t*)0x400f0400)                /* KBC Registers Address        */
#define PORT92_REGS                      ((port92_registers_t*)0x400f2000)             /* PORT92 Registers Address     */
#define ACPI_EC0_REGS                    ((acpi_ec_registers_t*)0x400f0800)            /* ACPI_EC0 Registers Address   */
#define ACPI_EC1_REGS                    ((acpi_ec_registers_t*)0x400f0c00)            /* ACPI_EC1 Registers Address   */
#define ACPI_EC2_REGS                    ((acpi_ec_registers_t*)0x400f1000)            /* ACPI_EC2 Registers Address   */
#define ACPI_EC3_REGS                    ((acpi_ec_registers_t*)0x400f1400)            /* ACPI_EC3 Registers Address   */
#define ACPI_EC4_REGS                    ((acpi_ec_registers_t*)0x400f1800)            /* ACPI_EC4 Registers Address   */
#define PM1_REGS                         ((pm1_registers_t*)0x400f1c00)                /* PM1 Registers Address        */
#define EMI0_REGS                        ((emi_registers_t*)0x400f4000)                /* EMI0 Registers Address       */
#define EMI1_REGS                        ((emi_registers_t*)0x400f4400)                /* EMI1 Registers Address       */
#define EMI2_REGS                        ((emi_registers_t*)0x400f4800)                /* EMI2 Registers Address       */
#define MBX_REGS                         ((mbx_registers_t*)0x400f0000)                /* MBX Registers Address        */
#define UART0_REGS                       ((uart_registers_t*)0x400f2400)               /* UART0 Registers Address      */
#define UART1_REGS                       ((uart_registers_t*)0x400f2800)               /* UART1 Registers Address      */
#define UART2_REGS                       ((uart_registers_t*)0x400f2c00)               /* UART2 Registers Address      */
#define UART3_REGS                       ((uart_registers_t*)0x400f3000)               /* UART3 Registers Address      */
#define GPIO_REGS                        ((gpio_registers_t*)0x40081000)               /* GPIO Registers Address       */
#define WDT_REGS                         ((wdt_registers_t*)0x40000400)                /* WDT Registers Address        */
#define BROM_TMR_REGS                    ((brom_tmr_registers_t*)0x40000420)           /* BROM_TMR Registers Address   */
#define TIMER16_0_REGS                   ((timer16_registers_t*)0x40000c00)            /* TIMER16_0 Registers Address  */
#define TIMER16_1_REGS                   ((timer16_registers_t*)0x40000c20)            /* TIMER16_1 Registers Address  */
#define TIMER16_2_REGS                   ((timer16_registers_t*)0x40000c40)            /* TIMER16_2 Registers Address  */
#define TIMER16_3_REGS                   ((timer16_registers_t*)0x40000c60)            /* TIMER16_3 Registers Address  */
#define TIMER32_0_REGS                   ((timer32_registers_t*)0x40000c80)            /* TIMER32_0 Registers Address  */
#define TIMER32_1_REGS                   ((timer32_registers_t*)0x40000ca0)            /* TIMER32_1 Registers Address  */
#define CNTR_TMR0_REGS                   ((cntr_tmr_registers_t*)0x40000d00)           /* CNTR_TMR0 Registers Address  */
#define CNTR_TMR1_REGS                   ((cntr_tmr_registers_t*)0x40000d20)           /* CNTR_TMR1 Registers Address  */
#define CNTR_TMR2_REGS                   ((cntr_tmr_registers_t*)0x40000d40)           /* CNTR_TMR2 Registers Address  */
#define CNTR_TMR3_REGS                   ((cntr_tmr_registers_t*)0x40000d60)           /* CNTR_TMR3 Registers Address  */
#define CCT_REGS                         ((cct_registers_t*)0x40001000)                /* CCT Registers Address        */
#define HTM0_REGS                        ((htm_registers_t*)0x40009800)                /* HTM0 Registers Address       */
#define HTM1_REGS                        ((htm_registers_t*)0x40009820)                /* HTM1 Registers Address       */
#define RTOS_REGS                        ((rtos_registers_t*)0x40007400)               /* RTOS Registers Address       */
#define RTC_REGS                         ((rtc_registers_t*)0x400f5000)                /* RTC Registers Address        */
#define WEEK_REGS                        ((week_registers_t*)0x4000ac80)               /* WEEK Registers Address       */
#define TACH0_REGS                       ((tach_registers_t*)0x40006000)               /* TACH0 Registers Address      */
#define TACH1_REGS                       ((tach_registers_t*)0x40006010)               /* TACH1 Registers Address      */
#define TACH2_REGS                       ((tach_registers_t*)0x40006020)               /* TACH2 Registers Address      */
#define TACH3_REGS                       ((tach_registers_t*)0x40006030)               /* TACH3 Registers Address      */
#define TACH5_REGS                       ((tach_registers_t*)0x40006050)               /* TACH5 Registers Address      */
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
#define FAN0_REGS                        ((fan_registers_t*)0x4000a000)                /* FAN0 Registers Address       */
#define FAN1_REGS                        ((fan_registers_t*)0x4000a080)                /* FAN1 Registers Address       */
#define PECI_REGS                        ((peci_registers_t*)0x40006400)               /* PECI Registers Address       */
#define ADC_REGS                         ((adc_registers_t*)0x40007c00)                /* ADC Registers Address        */
#define PHOT_REGS                        ((phot_registers_t*)0x40003400)               /* PHOT Registers Address       */
#define EEPROM_REGS                      ((eeprom_registers_t*)0x40002c00)             /* EEPROM Registers Address     */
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
#define SMB4_REGS                        ((smb_registers_t*)0x40005000)                /* SMB4 Registers Address       */
#define QMSPI_REGS                       ((qmspi_registers_t*)0x40070000)              /* QMSPI Registers Address      */
#define GP_SPI0_REGS                     ((gp_spi_registers_t*)0x40009400)             /* GP_SPI0 Registers Address    */
#define GP_SPI1_REGS                     ((gp_spi_registers_t*)0x40009480)             /* GP_SPI1 Registers Address    */
#define BC_LINK0_REGS                    ((bc_link_registers_t*)0x4000cd00)            /* BC_LINK0 Registers Address   */
#define PS2_0_REGS                       ((ps2_registers_t*)0x40009000)                /* PS2_0 Registers Address      */
#define PS2_1_REGS                       ((ps2_registers_t*)0x40009040)                /* PS2_1 Registers Address      */
#define TFDP_REGS                        ((tfdp_registers_t*)0x40008c00)               /* TFDP Registers Address       */
#define PORT_80_DEBUG_REGS               ((port_80_debug_registers_t*)0x400f8000)      /* PORT_80_DEBUG Registers Address */
#define VCI_REGS                         ((vci_registers_t*)0x4000ae00)                /* VCI Registers Address        */
#define VBAT_RAM_REGS                    ((vbat_ram_registers_t*)0x4000a800)           /* VBAT_RAM Registers Address   */
#define VBAT_REGS                        ((vbat_registers_t*)0x4000a400)               /* VBAT Registers Address       */
#define EC_REG_BANK_REGS                 ((ec_reg_bank_registers_t*)0x4000fc00)        /* EC_REG_BANK Registers Address */
#define ASIF_REGS                        ((asif_registers_t*)0x400fc000)               /* ASIF Registers Address       */
#define ESPI_SCRATCH_REGS                ((espi_scratch_registers_t*)0x400fbc00)       /* ESPI_SCRATCH Registers Address */
#define SAFBC_EC_REGS                    ((safbc_ec_registers_t*)0x40008000)           /* SAFBC_EC Registers Address   */
#define SAFCOMM_REGS                     ((safcomm_registers_t*)0x40071000)            /* SAFCOMM Registers Address    */
#define ESPI_RPMC_REGS                   ((espi_rpmc_registers_t*)0x40072000)          /* ESPI_RPMC Registers Address  */
#define PCR_GLUE_REGS                    ((pcr_glue_registers_t*)0x400f3c00)           /* PCR_GLUE Registers Address   */
#define OTP_REGS                         ((otp_registers_t*)0x40082000)                /* OTP Registers Address        */
#define I3C_SCNDRY_REGS                  ((i3c_scndry_registers_t*)0x40010000)         /* I3C_SCNDRY Registers Address */
#define I3C_HOST_REGS                    ((i3c_host_registers_t*)0x40010800)           /* I3C_HOST Registers Address   */
#define SPI_TRGT_REGS                    ((spi_trgt_registers_t*)0x40007000)           /* SPI_TRGT Registers Address   */
#define POWERGUARD_0_REGS                ((powerguard_registers_t*)0x40003000)         /* POWERGUARD_0 Registers Address */
#define POWERGUARD_1_REGS                ((powerguard_registers_t*)0x40003080)         /* POWERGUARD_1 Registers Address */
#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ************************************************************************** */
/*                BASE ADDRESS DEFINITIONS FOR MEC1753Q_B0_LJ                 */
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
#define DMA_CHAN14_BASE_ADDRESS          _UINT32_(0x400027c0)                          /* DMA_CHAN14 Base Address */
#define DMA_CHAN15_BASE_ADDRESS          _UINT32_(0x40002800)                          /* DMA_CHAN15 Base Address */
#define DMA_CHAN16_BASE_ADDRESS          _UINT32_(0x40002840)                          /* DMA_CHAN16 Base Address */
#define DMA_CHAN17_BASE_ADDRESS          _UINT32_(0x40002880)                          /* DMA_CHAN17 Base Address */
#define DMA_CHAN18_BASE_ADDRESS          _UINT32_(0x400028c0)                          /* DMA_CHAN18 Base Address */
#define DMA_CHAN19_BASE_ADDRESS          _UINT32_(0x40002900)                          /* DMA_CHAN19 Base Address */
#define ECIA_BASE_ADDRESS                _UINT32_(0x4000e000)                          /* ECIA Base Address */
#define ESPI_IO_BASE_ADDRESS             _UINT32_(0x400f3400)                          /* ESPI_IO Base Address */
#define ESPI_MEMORY_BASE_ADDRESS         _UINT32_(0x400f3800)                          /* ESPI_MEMORY Base Address */
#define ESPI_MSVW00_06_BASE_ADDRESS      _UINT32_(0x400f9c00)                          /* ESPI_MSVW00_06 Base Address */
#define ESPI_MSVW07_10_BASE_ADDRESS      _UINT32_(0x400f9c54)                          /* ESPI_MSVW07_10 Base Address */
#define ESPI_SMVW00_10_BASE_ADDRESS      _UINT32_(0x400f9e00)                          /* ESPI_SMVW00_10 Base Address */
#define GCR_BASE_ADDRESS                 _UINT32_(0x400fff00)                          /* GCR Base Address */
#define KBC_BASE_ADDRESS                 _UINT32_(0x400f0400)                          /* KBC Base Address */
#define PORT92_BASE_ADDRESS              _UINT32_(0x400f2000)                          /* PORT92 Base Address */
#define ACPI_EC0_BASE_ADDRESS            _UINT32_(0x400f0800)                          /* ACPI_EC0 Base Address */
#define ACPI_EC1_BASE_ADDRESS            _UINT32_(0x400f0c00)                          /* ACPI_EC1 Base Address */
#define ACPI_EC2_BASE_ADDRESS            _UINT32_(0x400f1000)                          /* ACPI_EC2 Base Address */
#define ACPI_EC3_BASE_ADDRESS            _UINT32_(0x400f1400)                          /* ACPI_EC3 Base Address */
#define ACPI_EC4_BASE_ADDRESS            _UINT32_(0x400f1800)                          /* ACPI_EC4 Base Address */
#define PM1_BASE_ADDRESS                 _UINT32_(0x400f1c00)                          /* PM1 Base Address */
#define EMI0_BASE_ADDRESS                _UINT32_(0x400f4000)                          /* EMI0 Base Address */
#define EMI1_BASE_ADDRESS                _UINT32_(0x400f4400)                          /* EMI1 Base Address */
#define EMI2_BASE_ADDRESS                _UINT32_(0x400f4800)                          /* EMI2 Base Address */
#define MBX_BASE_ADDRESS                 _UINT32_(0x400f0000)                          /* MBX Base Address */
#define UART0_BASE_ADDRESS               _UINT32_(0x400f2400)                          /* UART0 Base Address */
#define UART1_BASE_ADDRESS               _UINT32_(0x400f2800)                          /* UART1 Base Address */
#define UART2_BASE_ADDRESS               _UINT32_(0x400f2c00)                          /* UART2 Base Address */
#define UART3_BASE_ADDRESS               _UINT32_(0x400f3000)                          /* UART3 Base Address */
#define GPIO_BASE_ADDRESS                _UINT32_(0x40081000)                          /* GPIO Base Address */
#define WDT_BASE_ADDRESS                 _UINT32_(0x40000400)                          /* WDT Base Address */
#define BROM_TMR_BASE_ADDRESS            _UINT32_(0x40000420)                          /* BROM_TMR Base Address */
#define TIMER16_0_BASE_ADDRESS           _UINT32_(0x40000c00)                          /* TIMER16_0 Base Address */
#define TIMER16_1_BASE_ADDRESS           _UINT32_(0x40000c20)                          /* TIMER16_1 Base Address */
#define TIMER16_2_BASE_ADDRESS           _UINT32_(0x40000c40)                          /* TIMER16_2 Base Address */
#define TIMER16_3_BASE_ADDRESS           _UINT32_(0x40000c60)                          /* TIMER16_3 Base Address */
#define TIMER32_0_BASE_ADDRESS           _UINT32_(0x40000c80)                          /* TIMER32_0 Base Address */
#define TIMER32_1_BASE_ADDRESS           _UINT32_(0x40000ca0)                          /* TIMER32_1 Base Address */
#define CNTR_TMR0_BASE_ADDRESS           _UINT32_(0x40000d00)                          /* CNTR_TMR0 Base Address */
#define CNTR_TMR1_BASE_ADDRESS           _UINT32_(0x40000d20)                          /* CNTR_TMR1 Base Address */
#define CNTR_TMR2_BASE_ADDRESS           _UINT32_(0x40000d40)                          /* CNTR_TMR2 Base Address */
#define CNTR_TMR3_BASE_ADDRESS           _UINT32_(0x40000d60)                          /* CNTR_TMR3 Base Address */
#define CCT_BASE_ADDRESS                 _UINT32_(0x40001000)                          /* CCT Base Address */
#define HTM0_BASE_ADDRESS                _UINT32_(0x40009800)                          /* HTM0 Base Address */
#define HTM1_BASE_ADDRESS                _UINT32_(0x40009820)                          /* HTM1 Base Address */
#define RTOS_BASE_ADDRESS                _UINT32_(0x40007400)                          /* RTOS Base Address */
#define RTC_BASE_ADDRESS                 _UINT32_(0x400f5000)                          /* RTC Base Address */
#define WEEK_BASE_ADDRESS                _UINT32_(0x4000ac80)                          /* WEEK Base Address */
#define TACH0_BASE_ADDRESS               _UINT32_(0x40006000)                          /* TACH0 Base Address */
#define TACH1_BASE_ADDRESS               _UINT32_(0x40006010)                          /* TACH1 Base Address */
#define TACH2_BASE_ADDRESS               _UINT32_(0x40006020)                          /* TACH2 Base Address */
#define TACH3_BASE_ADDRESS               _UINT32_(0x40006030)                          /* TACH3 Base Address */
#define TACH5_BASE_ADDRESS               _UINT32_(0x40006050)                          /* TACH5 Base Address */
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
#define FAN0_BASE_ADDRESS                _UINT32_(0x4000a000)                          /* FAN0 Base Address */
#define FAN1_BASE_ADDRESS                _UINT32_(0x4000a080)                          /* FAN1 Base Address */
#define PECI_BASE_ADDRESS                _UINT32_(0x40006400)                          /* PECI Base Address */
#define ADC_BASE_ADDRESS                 _UINT32_(0x40007c00)                          /* ADC Base Address */
#define PHOT_BASE_ADDRESS                _UINT32_(0x40003400)                          /* PHOT Base Address */
#define EEPROM_BASE_ADDRESS              _UINT32_(0x40002c00)                          /* EEPROM Base Address */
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
#define SMB4_BASE_ADDRESS                _UINT32_(0x40005000)                          /* SMB4 Base Address */
#define QMSPI_BASE_ADDRESS               _UINT32_(0x40070000)                          /* QMSPI Base Address */
#define GP_SPI0_BASE_ADDRESS             _UINT32_(0x40009400)                          /* GP_SPI0 Base Address */
#define GP_SPI1_BASE_ADDRESS             _UINT32_(0x40009480)                          /* GP_SPI1 Base Address */
#define BC_LINK0_BASE_ADDRESS            _UINT32_(0x4000cd00)                          /* BC_LINK0 Base Address */
#define PS2_0_BASE_ADDRESS               _UINT32_(0x40009000)                          /* PS2_0 Base Address */
#define PS2_1_BASE_ADDRESS               _UINT32_(0x40009040)                          /* PS2_1 Base Address */
#define TFDP_BASE_ADDRESS                _UINT32_(0x40008c00)                          /* TFDP Base Address */
#define PORT_80_DEBUG_BASE_ADDRESS       _UINT32_(0x400f8000)                          /* PORT_80_DEBUG Base Address */
#define VCI_BASE_ADDRESS                 _UINT32_(0x4000ae00)                          /* VCI Base Address */
#define VBAT_RAM_BASE_ADDRESS            _UINT32_(0x4000a800)                          /* VBAT_RAM Base Address */
#define VBAT_BASE_ADDRESS                _UINT32_(0x4000a400)                          /* VBAT Base Address */
#define EC_REG_BANK_BASE_ADDRESS         _UINT32_(0x4000fc00)                          /* EC_REG_BANK Base Address */
#define ASIF_BASE_ADDRESS                _UINT32_(0x400fc000)                          /* ASIF Base Address */
#define ESPI_SCRATCH_BASE_ADDRESS        _UINT32_(0x400fbc00)                          /* ESPI_SCRATCH Base Address */
#define SAFBC_EC_BASE_ADDRESS            _UINT32_(0x40008000)                          /* SAFBC_EC Base Address */
#define SAFCOMM_BASE_ADDRESS             _UINT32_(0x40071000)                          /* SAFCOMM Base Address */
#define ESPI_RPMC_BASE_ADDRESS           _UINT32_(0x40072000)                          /* ESPI_RPMC Base Address */
#define PCR_GLUE_BASE_ADDRESS            _UINT32_(0x400f3c00)                          /* PCR_GLUE Base Address */
#define OTP_BASE_ADDRESS                 _UINT32_(0x40082000)                          /* OTP Base Address */
#define I3C_SCNDRY_BASE_ADDRESS          _UINT32_(0x40010000)                          /* I3C_SCNDRY Base Address */
#define I3C_HOST_BASE_ADDRESS            _UINT32_(0x40010800)                          /* I3C_HOST Base Address */
#define SPI_TRGT_BASE_ADDRESS            _UINT32_(0x40007000)                          /* SPI_TRGT Base Address */
#define POWERGUARD_0_BASE_ADDRESS        _UINT32_(0x40003000)                          /* POWERGUARD_0 Base Address */
#define POWERGUARD_1_BASE_ADDRESS        _UINT32_(0x40003080)                          /* POWERGUARD_1 Base Address */

/* ************************************************************************** */
/*                     PIO DEFINITIONS FOR MEC1753Q_B0_LJ                     */
/* ************************************************************************** */
/* Note: Changed for MikroE implementation. */
/* #include "pio/mec1753q_b0_lj.h" */

/* ************************************************************************** */
/*               MEMORY MAPPING DEFINITIONS FOR MEC1753Q_B0_LJ                */
/* ************************************************************************** */
#define CODE_SRAM_SIZE                 _UINT32_(0x00068000)    /*  416kB Memory segment type: ram */
#define SECURE_MAILBOX_SRAM_SIZE       _UINT32_(0x00000800)    /*    2kB Memory segment type: ram */
#define PUF_SRAM_SIZE                  _UINT32_(0x00000800)    /*    2kB Memory segment type: ram */
#define DATA_SRAM_SIZE                 _UINT32_(0x0000f000)    /*   60kB Memory segment type: ram */
#define DATA_SRAM_ALIAS_SIZE           _UINT32_(0x00008000)    /*   32kB Memory segment type: ram */
#define EC_DEVICE_REGISTERS_SIZE       _UINT32_(0x00080000)    /*  512kB Memory segment type: io */
#define GPIO_REGISTERS_SIZE            _UINT32_(0x00010000)    /*   64kB Memory segment type: io */
#define HOST_DEVICE_REGISTERS_SIZE     _UINT32_(0x00010000)    /*   64kB Memory segment type: io */
#define CRYPTO_RAM_SIZE                _UINT32_(0x00004000)    /*   16kB Memory segment type: ram */
#define SCS_SIZE                       _UINT32_(0x00001000)    /*    4kB Memory segment type: io */
#define EXTERNAL_FLASH_SIZE            _UINT32_(0x08000000)    /* 131072kB Memory segment type: flash */

#define CODE_SRAM_ADDR                 _UINT32_(0x000b0000)    /* CODE_SRAM base address (type: ram)*/
#define SECURE_MAILBOX_SRAM_ADDR       _UINT32_(0x00127000)    /* SECURE_MAILBOX_SRAM base address (type: ram)*/
#define PUF_SRAM_ADDR                  _UINT32_(0x00127800)    /* PUF_SRAM base address (type: ram)*/
#define DATA_SRAM_ADDR                 _UINT32_(0x00118000)    /* DATA_SRAM base address (type: ram)*/
#define DATA_SRAM_ALIAS_ADDR           _UINT32_(0x20000000)    /* DATA_SRAM_ALIAS base address (type: ram)*/
#define EC_DEVICE_REGISTERS_ADDR       _UINT32_(0x40000000)    /* EC_DEVICE_REGISTERS base address (type: io)*/
#define GPIO_REGISTERS_ADDR            _UINT32_(0x40080000)    /* GPIO_REGISTERS base address (type: io)*/
#define HOST_DEVICE_REGISTERS_ADDR     _UINT32_(0x400f0000)    /* HOST_DEVICE_REGISTERS base address (type: io)*/
#define CRYPTO_RAM_ADDR                _UINT32_(0x40108000)    /* CRYPTO_RAM base address (type: ram)*/
#define SCS_ADDR                       _UINT32_(0xe000e000)    /* SCS base address (type: io)*/
#define EXTERNAL_FLASH_ADDR            _UINT32_(0x50000000)    /* EXTERNAL_FLASH base address (type: flash)*/

/* ************************************************************************** */
/*                    DEVICE SIGNATURES FOR MEC1753Q_B0_LJ                    */
/* ************************************************************************** */

/* ************************************************************************** */
/*                 ELECTRICAL DEFINITIONS FOR MEC1753Q_B0_LJ                  */
/* ************************************************************************** */

#ifdef __cplusplus
}
#endif

#endif /* _MEC1753Q_B0_LJ_H_ */

