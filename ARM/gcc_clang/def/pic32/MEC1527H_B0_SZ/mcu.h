/*
 * Header file for MEC1527H_B0_SZ
 *
 * Copyright (c) 2025 Microchip Technology Inc. and its subsidiaries.
 *
 * Subject to your compliance with these terms, you may use Microchip software and any derivatives
 * exclusively with Microchip products. It is your responsibility to comply with third party license
 * terms applicable to your use of third party software (including open source software) that may
 * accompany Microchip software.
 *
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY,
 * APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND
 * FITNESS FOR A PARTICULAR PURPOSE.
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, INCIDENTAL OR CONSEQUENTIAL
 * LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF
 * MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO THE FULLEST EXTENT
 * ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT
 * EXCEED THE AMOUNT OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 */

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1527H_B0_SZ_H_
#define _MEC1527H_B0_SZ_H_

/** \addtogroup MEC1527H_B0_SZ_definitions MEC1527H_B0_SZ definitions
This file defines all structures and symbols for MEC1527H_B0_SZ:
  - registers and bitfields
  - peripheral base address
  - peripheral ID
  - PIO definitions
 *  @{
 */

#ifdef __cplusplus
 extern "C" {
#endif

/** \defgroup Microchip_glob_defs Microchip Global Defines

    <strong>IO Type Qualifiers</strong> are used
    \li to specify the access to peripheral variables.
    \li for automatic generation of peripheral register debug information.

    \\remark
    CMSIS core has a syntax that differs from this using i.e. __I, __O, or __IO followed by 'uint<size>_t' respective types.
    Default the header files will follow the CMSIS core syntax.
 *  @{
 */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#include <stdint.h>

/* IO definitions (access restrictions to peripheral registers) */
#ifndef __cplusplus
typedef volatile const uint32_t RoReg;   /**< Read only 32-bit register (volatile const unsigned int) */
typedef volatile const uint16_t RoReg16; /**< Read only 16-bit register (volatile const unsigned int) */
typedef volatile const uint8_t  RoReg8;  /**< Read only  8-bit register (volatile const unsigned int) */
#else
typedef volatile       uint32_t RoReg;   /**< Read only 32-bit register (volatile const unsigned int) */
typedef volatile       uint16_t RoReg16; /**< Read only 16-bit register (volatile const unsigned int) */
typedef volatile       uint8_t  RoReg8;  /**< Read only  8-bit register (volatile const unsigned int) */
#endif
typedef volatile       uint32_t WoReg;   /**< Write only 32-bit register (volatile unsigned int) */
typedef volatile       uint16_t WoReg16; /**< Write only 16-bit register (volatile unsigned int) */
typedef volatile       uint8_t  WoReg8;  /**< Write only  8-bit register (volatile unsigned int) */
typedef volatile       uint32_t RwReg;   /**< Read-Write 32-bit register (volatile unsigned int) */
typedef volatile       uint16_t RwReg16; /**< Read-Write 16-bit register (volatile unsigned int) */
typedef volatile       uint8_t  RwReg8;  /**< Read-Write  8-bit register (volatile unsigned int) */

#define CAST(type, value) ((type *)(value)) /**< Pointer Type Conversion Macro for C/C++ */
#define REG_ACCESS(type, address) (*(type*)(address)) /**< C code: Register value */
#else /* Assembler */
#define CAST(type, value) (value) /**< Pointer Type Conversion Macro for Assembler */
#define REG_ACCESS(type, address) (address) /**< Assembly code: Register address */
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !defined(SKIP_INTEGER_LITERALS)

#if defined(_U_) || defined(_L_) || defined(_UL_)
  #error "Integer Literals macros already defined elsewhere"
#endif

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* Macros that deal with adding suffixes to integer literal constants for C/C++ */
#define _U_(x) x ## U    /**< C code: Unsigned integer literal constant value */
#define _L_(x) x ## L    /**< C code: Long integer literal constant value */
#define _UL_(x) x ## UL  /**< C code: Unsigned Long integer literal constant value */

#else /* Assembler */

#define _U_(x) x    /**< Assembler: Unsigned integer literal constant value */
#define _L_(x) x    /**< Assembler: Long integer literal constant value */
#define _UL_(x) x   /**< Assembler: Unsigned Long integer literal constant value */
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#endif /* SKIP_INTEGER_LITERALS */
/** @}  end of Microchip Global Defines */

/** \addtogroup MEC1527H_B0_SZ_cmsis CMSIS Definitions
 *  @{
 */
/* ************************************************************************** */
/*   CMSIS DEFINITIONS FOR MEC1527H_B0_SZ */
/* ************************************************************************** */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/** Interrupt Number Definition */
typedef enum IRQn
{
/******  CORTEX-M4 Processor Exceptions Numbers ******************************/
  Reset_IRQn                = -15, /**< 1   Reset Vector, invoked on Power up and warm reset  */
  NonMaskableInt_IRQn       = -14, /**< 2   Non maskable Interrupt, cannot be stopped or preempted  */
  HardFault_IRQn            = -13, /**< 3   Hard Fault, all classes of Fault     */
  BusFault_IRQn             = -11, /**< 5   Bus Fault, Pre-Fetch-, Memory Access Fault, other address/memory related Fault  */
  UsageFault_IRQn           = -10, /**< 6   Usage Fault, i.e. Undef Instruction, Illegal State Transition  */
  SVCall_IRQn               = -5 , /**< 11  System Service Call via SVC instruction  */
  DebugMonitor_IRQn         = -4 , /**< 12  Debug Monitor                        */
  PendSV_IRQn               = -2 , /**< 14  Pendable request for system service  */
  SysTick_IRQn              = -1 , /**< 15  System Tick Timer                    */
/******  MEC1527H_B0_SZ specific Interrupt Numbers ***********************************/
  GIRQ08_IRQn               = 0  , /**< 0   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  GIRQ09_IRQn               = 1  , /**< 1   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  GIRQ10_IRQn               = 2  , /**< 2   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  GIRQ11_IRQn               = 3  , /**< 3   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  GIRQ12_IRQn               = 4  , /**< 4   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  GIRQ13_IRQn               = 5  , /**< 5   MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  GIRQ14_IRQn               = 6  , /**< 6   MEC1527H_B0_SZ DMA Channel 00 Registers (DMA_CHAN00) */
  GIRQ15_IRQn               = 7  , /**< 7   MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  GIRQ16_IRQn               = 8  , /**< 8   MEC1527H_B0_SZ Crypto block interrupt (PKE_ERR) */
  GIRQ17_IRQn               = 9  , /**< 9   MEC1527H_B0_SZ The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  GIRQ18_IRQn               = 10 , /**< 10  MEC1527H_B0_SZ The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface (QMSPI) */
  GIRQ19_IRQn               = 11 , /**< 11  MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  GIRQ20_IRQn               = 12 , /**< 12  MEC1527H_B0_SZ OTP Programming registers.\n (OTP) */
  GIRQ21_IRQn               = 13 , /**< 13  MEC1527H_B0_SZ The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. (WDT) */
  GIRQ23_IRQn               = 14 , /**< 14  MEC1527H_B0_SZ This 16-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER16_0) */
  GIRQ24_IRQn               = 15 , /**< 15  MEC1527H_B0_SZ The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC (ESPI_MSVW00_06) */
  GIRQ25_IRQn               = 16 , /**< 16  MEC1527H_B0_SZ The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC (ESPI_MSVW07_10) */
  GIRQ26_IRQn               = 17 , /**< 17  MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  I2CSMB0_IRQn              = 20 , /**< 20  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  I2CSMB1_IRQn              = 21 , /**< 21  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB1) */
  I2CSMB2_IRQn              = 22 , /**< 22  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB2) */
  I2CSMB3_IRQn              = 23 , /**< 23  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB3) */
  DMA_CH00_IRQn             = 24 , /**< 24  MEC1527H_B0_SZ DMA Channel 00 Registers (DMA_CHAN00) */
  DMA_CH01_IRQn             = 25 , /**< 25  MEC1527H_B0_SZ DMA Channel 01 Registers (DMA_CHAN01) */
  DMA_CH02_IRQn             = 26 , /**< 26  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN02) */
  DMA_CH03_IRQn             = 27 , /**< 27  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN03) */
  DMA_CH04_IRQn             = 28 , /**< 28  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN04) */
  DMA_CH05_IRQn             = 29 , /**< 29  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN05) */
  DMA_CH06_IRQn             = 30 , /**< 30  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN06) */
  DMA_CH07_IRQn             = 31 , /**< 31  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN07) */
  DMA_CH08_IRQn             = 32 , /**< 32  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN08) */
  DMA_CH09_IRQn             = 33 , /**< 33  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN09) */
  DMA_CH10_IRQn             = 34 , /**< 34  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN10) */
  DMA_CH11_IRQn             = 35 , /**< 35  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN11) */
  UART0_IRQn                = 40 , /**< 40  MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  UART1_IRQn                = 41 , /**< 41  MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART1) */
  EMI0_IRQn                 = 42 , /**< 42  MEC1527H_B0_SZ The EMI provides a communication between system host and Embedded Controller (EMI0) */
  EMI1_IRQn                 = 43 , /**< 43  MEC1527H_B0_SZ The EMI provides a communication between system host and Embedded Controller (EMI1) */
  UART2_IRQn                = 44 , /**< 44  MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART2) */
  AEC0_IBF_IRQn             = 45 , /**< 45  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  AEC0_OBE_IRQn             = 46 , /**< 46  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  AEC1_IBF_IRQn             = 47 , /**< 47  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  AEC1_OBE_IRQn             = 48 , /**< 48  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  AEC2_IBF_IRQn             = 49 , /**< 49  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  AEC2_OBE_IRQn             = 50 , /**< 50  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  AEC3_IBF_IRQn             = 51 , /**< 51  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  AEC3_OBE_IRQn             = 52 , /**< 52  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  APM1_CTL_IRQn             = 55 , /**< 55  MEC1527H_B0_SZ These features comply with the ACPI Specification through a combination of hardware and EC software (PM1) */
  APM1_EN_IRQn              = 56 , /**< 56  MEC1527H_B0_SZ These features comply with the ACPI Specification through a combination of hardware and EC software (PM1) */
  APM1_STS_IRQn             = 57 , /**< 57  MEC1527H_B0_SZ These features comply with the ACPI Specification through a combination of hardware and EC software (PM1) */
  KBC_OBE_IRQn              = 58 , /**< 58  MEC1527H_B0_SZ The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior (KBC) */
  KBC_IBF_IRQn              = 59 , /**< 59  MEC1527H_B0_SZ The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior (KBC) */
  MBOX_IRQn                 = 60 , /**< 60  MEC1527H_B0_SZ The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). (MBX) */
  P80CAP0_IRQn              = 62 , /**< 62  MEC1527H_B0_SZ Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port (PORT_80_DEBUG0) */
  P80CAP1_IRQn              = 63 , /**< 63  MEC1527H_B0_SZ Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port (PORT_80_DEBUG1) */
  PKE_ERR_IRQn              = 65 , /**< 65  MEC1527H_B0_SZ Crypto block interrupt (PKE_ERR) */
  PKE_END_IRQn              = 66 , /**< 66  MEC1527H_B0_SZ Crypto block interrupt (PKE_END) */
  RNG_IRQn                  = 67 , /**< 67  MEC1527H_B0_SZ Crypto block interrupt (RNG) */
  AES_IRQn                  = 68 , /**< 68  MEC1527H_B0_SZ Crypto block interrupt (AES) */
  HASH_IRQn                 = 69 , /**< 69  MEC1527H_B0_SZ Crypto block interrupt (HASH) */
  PECI_IRQn                 = 70 , /**< 70  MEC1527H_B0_SZ The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  TACH0_IRQn                = 71 , /**< 71  MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH0) */
  TACH1_IRQn                = 72 , /**< 72  MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH1) */
  TACH2_IRQn                = 73 , /**< 73  MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH2) */
  ADC_SNGL_IRQn             = 78 , /**< 78  MEC1527H_B0_SZ This block is designed to convert external analog voltage readings into digital values. (ADC) */
  ADC_RPT_IRQn              = 79 , /**< 79  MEC1527H_B0_SZ This block is designed to convert external analog voltage readings into digital values. (ADC) */
  LED0_IRQn                 = 83 , /**< 83  MEC1527H_B0_SZ The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED0) */
  LED1_IRQn                 = 84 , /**< 84  MEC1527H_B0_SZ The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED1) */
  LED2_IRQn                 = 85 , /**< 85  MEC1527H_B0_SZ The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED2) */
  PHOT_IRQn                 = 87 , /**< 87  MEC1527H_B0_SZ This block monitors the PROCHOT# signal generated by the host processor. It is designed to detect single assertions and monitor cumulative PROCHOT active time. (PHOT) */
  SPISLV_IRQn               = 90 , /**< 90  MEC1527H_B0_SZ SPI Slave Register. (SPI_SLAVE) */
  QMSPI_IRQn                = 91 , /**< 91  MEC1527H_B0_SZ The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface (QMSPI) */
  PS2_0_ACT_IRQn            = 100, /**< 100 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_0) */
  PS2_1_ACT_IRQn            = 101, /**< 101 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_1) */
  INTR_PC_IRQn              = 103, /**< 103 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  INTR_BM1_IRQn             = 104, /**< 104 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  INTR_BM2_IRQn             = 105, /**< 105 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  INTR_LTR_IRQn             = 106, /**< 106 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  INTR_OOB_UP_IRQn          = 107, /**< 107 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  INTR_OOB_DOWN_IRQn        = 108, /**< 108 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  INTR_FLASH_IRQn           = 109, /**< 109 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  ESPI_RESET_IRQn           = 110, /**< 110 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  TMR_IRQn                  = 111, /**< 111 MEC1527H_B0_SZ RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. (RTOS) */
  HTMR0_IRQn                = 112, /**< 112 MEC1527H_B0_SZ The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode (HTM0) */
  HTMR1_IRQn                = 113, /**< 113 MEC1527H_B0_SZ The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode (HTM1) */
  WK_IRQn                   = 114, /**< 114 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  WKSUB_IRQn                = 115, /**< 115 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  WKSEC_IRQn                = 116, /**< 116 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  WKSUBSEC_IRQn             = 117, /**< 117 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  SYSPWR_IRQn               = 118, /**< 118 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  RTC_IRQn                  = 119, /**< 119 MEC1527H_B0_SZ This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled (RTC) */
  RTC_ALARM_IRQn            = 120, /**< 120 MEC1527H_B0_SZ This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled (RTC) */
  VCI_OVRD_IN_IRQn          = 121, /**< 121 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN0_IRQn              = 122, /**< 122 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN1_IRQn              = 123, /**< 123 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN2_IRQn              = 124, /**< 124 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  VCI_IN3_IRQn              = 125, /**< 125 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  PS2_0A_WAKE_IRQn          = 129, /**< 129 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_0) */
  PS2_0B_WAKE_IRQn          = 130, /**< 130 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_0) */
  PS2_1B_WAKE_IRQn          = 132, /**< 132 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_1) */
  KEYSCAN_IRQn              = 135, /**< 135 MEC1527H_B0_SZ The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. (KMS) */
  TIMER16_0_IRQn            = 136, /**< 136 MEC1527H_B0_SZ This 16-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER16_0) */
  TIMER16_1_IRQn            = 137, /**< 137 MEC1527H_B0_SZ This 16-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER16_1) */
  TIMER32_0_IRQn            = 140, /**< 140 MEC1527H_B0_SZ This 32-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER32_0) */
  TIMER32_1_IRQn            = 141, /**< 141 MEC1527H_B0_SZ This 32-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER32_1) */
  CCT_IRQn                  = 146, /**< 146 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP0_IRQn             = 147, /**< 147 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP1_IRQn             = 148, /**< 148 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP2_IRQn             = 149, /**< 149 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP3_IRQn             = 150, /**< 150 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP4_IRQn             = 151, /**< 151 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CAP5_IRQn             = 152, /**< 152 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CMP0_IRQn             = 153, /**< 153 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  CCT_CMP1_IRQn             = 154, /**< 154 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  ESPI_VWIRE_IRQn           = 156, /**< 156 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  I2CSMB4_IRQn              = 158, /**< 158 MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB4) */
  TACH3_IRQn                = 159, /**< 159 MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH3) */
  CEC_IRQn                  = 160, /**< 160 MEC1527H_B0_SZ The HDMI-CEC provides high-level control functions between all the various audiovisual products in a users environment. (HDMI_CEC) */
  SAF_DONE_IRQn             = 166, /**< 166 MEC1527H_B0_SZ SAF BRIDGE COMPONENT (SAFBC) */
  SAF_ERR_IRQn              = 167, /**< 167 MEC1527H_B0_SZ SAF BRIDGE COMPONENT (SAFBC) */
  I2C0_IRQn                 = 168, /**< 168 MEC1527H_B0_SZ The I2C interface can handle standard I2C interface. (I2C0) */
  I2C1_IRQn                 = 169, /**< 169 MEC1527H_B0_SZ The I2C interface can handle standard I2C interface. (I2C1) */
  I2C2_IRQn                 = 170, /**< 170 MEC1527H_B0_SZ The I2C interface can handle standard I2C interface. (I2C2) */
  WDT_IRQn                  = 171, /**< 171 MEC1527H_B0_SZ The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. (WDT) */

  PERIPH_COUNT_IRQn        = 172  /**< Number of peripheral IDs */
} IRQn_Type;
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
typedef struct _DeviceVectors
{
  /* Stack pointer */
  void* pvStack;
  /* Cortex-M handlers */
  void* pfnReset_Handler;                        /* -15 Reset Vector, invoked on Power up and warm reset  */
  void* pfnNonMaskableInt_Handler;               /* -14 Non maskable Interrupt, cannot be stopped or preempted  */
  void* pfnHardFault_Handler;                    /* -13 Hard Fault, all classes of Fault     */
  void* pvReservedC12;
  void* pfnBusFault_Handler;                     /* -11 Bus Fault, Pre-Fetch-, Memory Access Fault, other address/memory related Fault  */
  void* pfnUsageFault_Handler;                   /* -10 Usage Fault, i.e. Undef Instruction, Illegal State Transition  */
  void* pvReservedC9;
  void* pvReservedC8;
  void* pvReservedC7;
  void* pvReservedC6;
  void* pfnSVCall_Handler;                       /*  -5 System Service Call via SVC instruction  */
  void* pfnDebugMonitor_Handler;                 /*  -4 Debug Monitor                        */
  void* pvReservedC3;
  void* pfnPendSV_Handler;                       /*  -2 Pendable request for system service  */
  void* pfnSysTick_Handler;                      /*  -1 System Tick Timer                    */


  /* Peripheral handlers */
  void* pfnGIRQ08_Handler;                       /* 0   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ09_Handler;                       /* 1   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ10_Handler;                       /* 2   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ11_Handler;                       /* 3   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ12_Handler;                       /* 4   MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  void* pfnGIRQ13_Handler;                       /* 5   MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  void* pfnGIRQ14_Handler;                       /* 6   MEC1527H_B0_SZ DMA Channel 00 Registers (DMA_CHAN00) */
  void* pfnGIRQ15_Handler;                       /* 7   MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  void* pfnGIRQ16_Handler;                       /* 8   MEC1527H_B0_SZ Crypto block interrupt (PKE_ERR) */
  void* pfnGIRQ17_Handler;                       /* 9   MEC1527H_B0_SZ The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  void* pfnGIRQ18_Handler;                       /* 10  MEC1527H_B0_SZ The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface (QMSPI) */
  void* pfnGIRQ19_Handler;                       /* 11  MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnGIRQ20_Handler;                       /* 12  MEC1527H_B0_SZ OTP Programming registers.\n (OTP) */
  void* pfnGIRQ21_Handler;                       /* 13  MEC1527H_B0_SZ The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. (WDT) */
  void* pfnGIRQ23_Handler;                       /* 14  MEC1527H_B0_SZ This 16-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER16_0) */
  void* pfnGIRQ24_Handler;                       /* 15  MEC1527H_B0_SZ The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC (ESPI_MSVW00_06) */
  void* pfnGIRQ25_Handler;                       /* 16  MEC1527H_B0_SZ The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC (ESPI_MSVW07_10) */
  void* pfnGIRQ26_Handler;                       /* 17  MEC1527H_B0_SZ GPIO Pin Control Registers (GPIO) */
  void* pvReserved18;
  void* pvReserved19;
  void* pfnI2CSMB0_Handler;                      /* 20  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB0) */
  void* pfnI2CSMB1_Handler;                      /* 21  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB1) */
  void* pfnI2CSMB2_Handler;                      /* 22  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB2) */
  void* pfnI2CSMB3_Handler;                      /* 23  MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB3) */
  void* pfnDMA_CH00_Handler;                     /* 24  MEC1527H_B0_SZ DMA Channel 00 Registers (DMA_CHAN00) */
  void* pfnDMA_CH01_Handler;                     /* 25  MEC1527H_B0_SZ DMA Channel 01 Registers (DMA_CHAN01) */
  void* pfnDMA_CH02_Handler;                     /* 26  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN02) */
  void* pfnDMA_CH03_Handler;                     /* 27  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN03) */
  void* pfnDMA_CH04_Handler;                     /* 28  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN04) */
  void* pfnDMA_CH05_Handler;                     /* 29  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN05) */
  void* pfnDMA_CH06_Handler;                     /* 30  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN06) */
  void* pfnDMA_CH07_Handler;                     /* 31  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN07) */
  void* pfnDMA_CH08_Handler;                     /* 32  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN08) */
  void* pfnDMA_CH09_Handler;                     /* 33  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN09) */
  void* pfnDMA_CH10_Handler;                     /* 34  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN10) */
  void* pfnDMA_CH11_Handler;                     /* 35  MEC1527H_B0_SZ DMA Channel 02 Registers (DMA_CHAN11) */
  void* pvReserved36;
  void* pvReserved37;
  void* pvReserved38;
  void* pvReserved39;
  void* pfnUART0_Handler;                        /* 40  MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART0) */
  void* pfnUART1_Handler;                        /* 41  MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART1) */
  void* pfnEMI0_Handler;                         /* 42  MEC1527H_B0_SZ The EMI provides a communication between system host and Embedded Controller (EMI0) */
  void* pfnEMI1_Handler;                         /* 43  MEC1527H_B0_SZ The EMI provides a communication between system host and Embedded Controller (EMI1) */
  void* pfnUART2_Handler;                        /* 44  MEC1527H_B0_SZ The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. (UART2) */
  void* pfnAEC0_IBF_Handler;                     /* 45  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  void* pfnAEC0_OBE_Handler;                     /* 46  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC0) */
  void* pfnAEC1_IBF_Handler;                     /* 47  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  void* pfnAEC1_OBE_Handler;                     /* 48  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC1) */
  void* pfnAEC2_IBF_Handler;                     /* 49  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  void* pfnAEC2_OBE_Handler;                     /* 50  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC2) */
  void* pfnAEC3_IBF_Handler;                     /* 51  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  void* pfnAEC3_OBE_Handler;                     /* 52  MEC1527H_B0_SZ The ACPI-ECI provides a four byte full duplex data interface. (ACPI_EC3) */
  void* pvReserved53;
  void* pvReserved54;
  void* pfnAPM1_CTL_Handler;                     /* 55  MEC1527H_B0_SZ These features comply with the ACPI Specification through a combination of hardware and EC software (PM1) */
  void* pfnAPM1_EN_Handler;                      /* 56  MEC1527H_B0_SZ These features comply with the ACPI Specification through a combination of hardware and EC software (PM1) */
  void* pfnAPM1_STS_Handler;                     /* 57  MEC1527H_B0_SZ These features comply with the ACPI Specification through a combination of hardware and EC software (PM1) */
  void* pfnKBC_OBE_Handler;                      /* 58  MEC1527H_B0_SZ The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior (KBC) */
  void* pfnKBC_IBF_Handler;                      /* 59  MEC1527H_B0_SZ The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior (KBC) */
  void* pfnMBOX_Handler;                         /* 60  MEC1527H_B0_SZ The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). (MBX) */
  void* pvReserved61;
  void* pfnP80CAP0_Handler;                      /* 62  MEC1527H_B0_SZ Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port (PORT_80_DEBUG0) */
  void* pfnP80CAP1_Handler;                      /* 63  MEC1527H_B0_SZ Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port (PORT_80_DEBUG1) */
  void* pvReserved64;
  void* pfnPKE_ERR_Handler;                      /* 65  MEC1527H_B0_SZ Crypto block interrupt (PKE_ERR) */
  void* pfnPKE_END_Handler;                      /* 66  MEC1527H_B0_SZ Crypto block interrupt (PKE_END) */
  void* pfnRNG_Handler;                          /* 67  MEC1527H_B0_SZ Crypto block interrupt (RNG) */
  void* pfnAES_Handler;                          /* 68  MEC1527H_B0_SZ Crypto block interrupt (AES) */
  void* pfnHASH_Handler;                         /* 69  MEC1527H_B0_SZ Crypto block interrupt (HASH) */
  void* pfnPECI_Handler;                         /* 70  MEC1527H_B0_SZ The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. (PECI) */
  void* pfnTACH0_Handler;                        /* 71  MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH0) */
  void* pfnTACH1_Handler;                        /* 72  MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH1) */
  void* pfnTACH2_Handler;                        /* 73  MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH2) */
  void* pvReserved74;
  void* pvReserved75;
  void* pvReserved76;
  void* pvReserved77;
  void* pfnADC_SNGL_Handler;                     /* 78  MEC1527H_B0_SZ This block is designed to convert external analog voltage readings into digital values. (ADC) */
  void* pfnADC_RPT_Handler;                      /* 79  MEC1527H_B0_SZ This block is designed to convert external analog voltage readings into digital values. (ADC) */
  void* pvReserved80;
  void* pvReserved81;
  void* pvReserved82;
  void* pfnLED0_Handler;                         /* 83  MEC1527H_B0_SZ The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED0) */
  void* pfnLED1_Handler;                         /* 84  MEC1527H_B0_SZ The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED1) */
  void* pfnLED2_Handler;                         /* 85  MEC1527H_B0_SZ The LED is implemented using a PWM that can be driven either by the 48 MHz clock or by a 32.768 KHz clock input. (LED2) */
  void* pvReserved86;
  void* pfnPHOT_Handler;                         /* 87  MEC1527H_B0_SZ This block monitors the PROCHOT# signal generated by the host processor. It is designed to detect single assertions and monitor cumulative PROCHOT active time. (PHOT) */
  void* pvReserved88;
  void* pvReserved89;
  void* pfnSPISLV_Handler;                       /* 90  MEC1527H_B0_SZ SPI Slave Register. (SPI_SLAVE) */
  void* pfnQMSPI_Handler;                        /* 91  MEC1527H_B0_SZ The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface (QMSPI) */
  void* pvReserved92;
  void* pvReserved93;
  void* pvReserved94;
  void* pvReserved95;
  void* pvReserved96;
  void* pvReserved97;
  void* pvReserved98;
  void* pvReserved99;
  void* pfnPS2_0_ACT_Handler;                    /* 100 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_0) */
  void* pfnPS2_1_ACT_Handler;                    /* 101 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_1) */
  void* pvReserved102;
  void* pfnINTR_PC_Handler;                      /* 103 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnINTR_BM1_Handler;                     /* 104 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnINTR_BM2_Handler;                     /* 105 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnINTR_LTR_Handler;                     /* 106 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnINTR_OOB_UP_Handler;                  /* 107 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnINTR_OOB_DOWN_Handler;                /* 108 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnINTR_FLASH_Handler;                   /* 109 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnESPI_RESET_Handler;                   /* 110 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pfnTMR_Handler;                          /* 111 MEC1527H_B0_SZ RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. (RTOS) */
  void* pfnHTMR0_Handler;                        /* 112 MEC1527H_B0_SZ The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode (HTM0) */
  void* pfnHTMR1_Handler;                        /* 113 MEC1527H_B0_SZ The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode (HTM1) */
  void* pfnWK_Handler;                           /* 114 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnWKSUB_Handler;                        /* 115 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnWKSEC_Handler;                        /* 116 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnWKSUBSEC_Handler;                     /* 117 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnSYSPWR_Handler;                       /* 118 MEC1527H_B0_SZ The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state (WEEK) */
  void* pfnRTC_Handler;                          /* 119 MEC1527H_B0_SZ This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled (RTC) */
  void* pfnRTC_ALARM_Handler;                    /* 120 MEC1527H_B0_SZ This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled (RTC) */
  void* pfnVCI_OVRD_IN_Handler;                  /* 121 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN0_Handler;                      /* 122 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN1_Handler;                      /* 123 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN2_Handler;                      /* 124 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pfnVCI_IN3_Handler;                      /* 125 MEC1527H_B0_SZ The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. (VCI) */
  void* pvReserved126;
  void* pvReserved127;
  void* pvReserved128;
  void* pfnPS2_0A_WAKE_Handler;                  /* 129 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_0) */
  void* pfnPS2_0B_WAKE_Handler;                  /* 130 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_0) */
  void* pvReserved131;
  void* pfnPS2_1B_WAKE_Handler;                  /* 132 MEC1527H_B0_SZ The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic (PS2_1) */
  void* pvReserved133;
  void* pvReserved134;
  void* pfnKEYSCAN_Handler;                      /* 135 MEC1527H_B0_SZ The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. (KMS) */
  void* pfnTIMER16_0_Handler;                    /* 136 MEC1527H_B0_SZ This 16-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER16_0) */
  void* pfnTIMER16_1_Handler;                    /* 137 MEC1527H_B0_SZ This 16-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER16_1) */
  void* pvReserved138;
  void* pvReserved139;
  void* pfnTIMER32_0_Handler;                    /* 140 MEC1527H_B0_SZ This 32-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER32_0) */
  void* pfnTIMER32_1_Handler;                    /* 141 MEC1527H_B0_SZ This 32-bit timer block offers a simple mechanism for firmware to maintain a time base (TIMER32_1) */
  void* pvReserved142;
  void* pvReserved143;
  void* pvReserved144;
  void* pvReserved145;
  void* pfnCCT_Handler;                          /* 146 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP0_Handler;                     /* 147 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP1_Handler;                     /* 148 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP2_Handler;                     /* 149 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP3_Handler;                     /* 150 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP4_Handler;                     /* 151 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CAP5_Handler;                     /* 152 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CMP0_Handler;                     /* 153 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pfnCCT_CMP1_Handler;                     /* 154 MEC1527H_B0_SZ This is a 16-bit auto-reloading timer/counter. (CCT) */
  void* pvReserved155;
  void* pfnESPI_VWIRE_Handler;                   /* 156 MEC1527H_B0_SZ The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design (ESPI_IO) */
  void* pvReserved157;
  void* pfnI2CSMB4_Handler;                      /* 158 MEC1527H_B0_SZ The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. (SMB4) */
  void* pfnTACH3_Handler;                        /* 159 MEC1527H_B0_SZ This block monitors TACH output signals from various types of fans, and determines their speed. (TACH3) */
  void* pfnCEC_Handler;                          /* 160 MEC1527H_B0_SZ The HDMI-CEC provides high-level control functions between all the various audiovisual products in a users environment. (HDMI_CEC) */
  void* pvReserved161;
  void* pvReserved162;
  void* pvReserved163;
  void* pvReserved164;
  void* pvReserved165;
  void* pfnSAF_DONE_Handler;                     /* 166 MEC1527H_B0_SZ SAF BRIDGE COMPONENT (SAFBC) */
  void* pfnSAF_ERR_Handler;                      /* 167 MEC1527H_B0_SZ SAF BRIDGE COMPONENT (SAFBC) */
  void* pfnI2C0_Handler;                         /* 168 MEC1527H_B0_SZ The I2C interface can handle standard I2C interface. (I2C0) */
  void* pfnI2C1_Handler;                         /* 169 MEC1527H_B0_SZ The I2C interface can handle standard I2C interface. (I2C1) */
  void* pfnI2C2_Handler;                         /* 170 MEC1527H_B0_SZ The I2C interface can handle standard I2C interface. (I2C2) */
  void* pfnWDT_Handler;                          /* 171 MEC1527H_B0_SZ The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. (WDT) */
} DeviceVectors;

/* Defines for Deprecated Interrupt and Exceptions handler names */
#define pfnNMI_Handler            pfnNonMaskableInt_Handler       /**< \deprecated  Backward compatibility for ASF */
#define pfnSVC_Handler            pfnSVCall_Handler               /**< \deprecated  Backward compatibility for ASF */
#define pfnDebugMon_Handler       pfnDebugMonitor_Handler         /**< \deprecated  Backward compatibility for ASF */
#define pfnMemManage_Handler      pfnMemoryManagement_Handler     /**< \deprecated  Backward compatibility for ASF */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if !defined DONT_USE_PREDEFINED_CORE_HANDLERS

/* CORTEX-M4 core handlers */
void Reset_Handler                 ( void );
void NonMaskableInt_Handler        ( void );
void HardFault_Handler             ( void );
void BusFault_Handler              ( void );
void UsageFault_Handler            ( void );
void SVCall_Handler                ( void );
void DebugMonitor_Handler          ( void );
void PendSV_Handler                ( void );
void SysTick_Handler               ( void );
#endif /* DONT_USE_PREDEFINED_CORE_HANDLERS */

#if !defined DONT_USE_PREDEFINED_PERIPHERALS_HANDLERS

/* Peripherals handlers */
void ADC_RPT_Handler               ( void );
void ADC_SNGL_Handler              ( void );
void AEC0_IBF_Handler              ( void );
void AEC0_OBE_Handler              ( void );
void AEC1_IBF_Handler              ( void );
void AEC1_OBE_Handler              ( void );
void AEC2_IBF_Handler              ( void );
void AEC2_OBE_Handler              ( void );
void AEC3_IBF_Handler              ( void );
void AEC3_OBE_Handler              ( void );
void AES_Handler                   ( void );
void APM1_CTL_Handler              ( void );
void APM1_EN_Handler               ( void );
void APM1_STS_Handler              ( void );
void CCT_CAP0_Handler              ( void );
void CCT_CAP1_Handler              ( void );
void CCT_CAP2_Handler              ( void );
void CCT_CAP3_Handler              ( void );
void CCT_CAP4_Handler              ( void );
void CCT_CAP5_Handler              ( void );
void CCT_CMP0_Handler              ( void );
void CCT_CMP1_Handler              ( void );
void CCT_Handler                   ( void );
void CEC_Handler                   ( void );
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
void EMI0_Handler                  ( void );
void EMI1_Handler                  ( void );
void ESPI_RESET_Handler            ( void );
void ESPI_VWIRE_Handler            ( void );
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
void HASH_Handler                  ( void );
void HTMR0_Handler                 ( void );
void HTMR1_Handler                 ( void );
void I2C0_Handler                  ( void );
void I2C1_Handler                  ( void );
void I2C2_Handler                  ( void );
void I2CSMB0_Handler               ( void );
void I2CSMB1_Handler               ( void );
void I2CSMB2_Handler               ( void );
void I2CSMB3_Handler               ( void );
void I2CSMB4_Handler               ( void );
void INTR_BM1_Handler              ( void );
void INTR_BM2_Handler              ( void );
void INTR_FLASH_Handler            ( void );
void INTR_LTR_Handler              ( void );
void INTR_OOB_DOWN_Handler         ( void );
void INTR_OOB_UP_Handler           ( void );
void INTR_PC_Handler               ( void );
void KBC_IBF_Handler               ( void );
void KBC_OBE_Handler               ( void );
void KEYSCAN_Handler               ( void );
void LED0_Handler                  ( void );
void LED1_Handler                  ( void );
void LED2_Handler                  ( void );
void MBOX_Handler                  ( void );
void P80CAP0_Handler               ( void );
void P80CAP1_Handler               ( void );
void PECI_Handler                  ( void );
void PHOT_Handler                  ( void );
void PKE_END_Handler               ( void );
void PKE_ERR_Handler               ( void );
void PS2_0A_WAKE_Handler           ( void );
void PS2_0B_WAKE_Handler           ( void );
void PS2_0_ACT_Handler             ( void );
void PS2_1B_WAKE_Handler           ( void );
void PS2_1_ACT_Handler             ( void );
void QMSPI_Handler                 ( void );
void RNG_Handler                   ( void );
void RTC_ALARM_Handler             ( void );
void RTC_Handler                   ( void );
void SAF_DONE_Handler              ( void );
void SAF_ERR_Handler               ( void );
void SPISLV_Handler                ( void );
void SYSPWR_Handler                ( void );
void TACH0_Handler                 ( void );
void TACH1_Handler                 ( void );
void TACH2_Handler                 ( void );
void TACH3_Handler                 ( void );
void TIMER16_0_Handler             ( void );
void TIMER16_1_Handler             ( void );
void TIMER32_0_Handler             ( void );
void TIMER32_1_Handler             ( void );
void TMR_Handler                   ( void );
void UART0_Handler                 ( void );
void UART1_Handler                 ( void );
void UART2_Handler                 ( void );
void VCI_IN0_Handler               ( void );
void VCI_IN1_Handler               ( void );
void VCI_IN2_Handler               ( void );
void VCI_IN3_Handler               ( void );
void VCI_OVRD_IN_Handler           ( void );
void WDT_Handler                   ( void );
void WKSEC_Handler                 ( void );
void WKSUBSEC_Handler              ( void );
void WKSUB_Handler                 ( void );
void WK_Handler                    ( void );
#endif /* DONT_USE_PREDEFINED_PERIPHERALS_HANDLERS */


/* Defines for Deprecated Interrupt and Exceptions handler names */
#define NMI_Handler               NonMaskableInt_Handler          /**< \deprecated  Backward compatibility for ASF */
#define SVC_Handler               SVCall_Handler                  /**< \deprecated  Backward compatibility for ASF */
#define DebugMon_Handler          DebugMonitor_Handler            /**< \deprecated  Backward compatibility for ASF */
#define MemManage_Handler         MemoryManagement_Handler        /**< \deprecated  Backward compatibility for ASF */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */


/*
* \brief Configuration of the CORTEX-M4 Processor and Core Peripherals
*/

#define __FPU_PRESENT                  0 /**< FPU present or not                                                        */
#define __MPU_PRESENT                  0 /**< MPU present or not                                                        */
#define __CM4_REV                 0x0100 /**< CM4 Core Revision                                                         */
#define __NVIC_PRIO_BITS               3 /**< Number of Bits used for Priority Levels                                   */
#define __Vendor_SysTickConfig         0 /**< Set to 1 if different SysTick Config is used                              */
#define __VTOR_PRESENT                 1 /**< Vector Table Offset Regisrer present or not                               */
#define __ARCH_ARM                     1
#define __ARCH_ARM_CORTEX_M            1
#define __LITTLE_ENDIAN                1
#define EXTERNAL_APPLICATION_FLASH        1
#define __REVID                        1

/*
 * \brief CMSIS includes
 */
#include <core_cm4.h>
#if !defined DONT_USE_CMSIS_INIT
/* Note: Changed for MikroE implementation. */
/* #include "system_mec1527.h" */
#endif /* DONT_USE_CMSIS_INIT */

/** @}  end of MEC1527H_B0_SZ_cmsis CMSIS Definitions */

/** \defgroup MEC1527H_B0_SZ_api Peripheral Software API
 *  @{
 */

/* ************************************************************************** */
/**  SOFTWARE PERIPHERAL API DEFINITION FOR MEC1527H_B0_SZ */
/* ************************************************************************** */
#include "component/pcr_3.h"
#include "component/dma_main_3.h"
#include "component/dma_chan00_3.h"
#include "component/dma_chan01_3.h"
#include "component/dma_chan02_3.h"
#include "component/ecia_3.h"
#include "component/espi_io_3.h"
#include "component/espi_memory_3.h"
#include "component/espi_msvw00_06_3.h"
#include "component/espi_msvw07_1_3.h"
#include "component/espi_smvw00_1_3.h"
#include "component/gcr_3.h"
#include "component/kbc_3.h"
#include "component/port92_3.h"
#include "component/acpi_ec_3.h"
#include "component/pm1_3.h"
#include "component/emi_3.h"
#include "component/mbx_3.h"
#include "component/uart_3.h"
#include "component/gpio_3.h"
#include "component/wdt_3.h"
#include "component/timer16_3.h"
#include "component/timer32_3.h"
#include "component/cct_3.h"
#include "component/htm_3.h"
#include "component/rtos_3.h"
#include "component/rtc_3.h"
#include "component/week_3.h"
#include "component/tach_3.h"
#include "component/pwm_3.h"
#include "component/peci_3.h"
#include "component/adc_3.h"
#include "component/phot_3.h"
#include "component/led_3.h"
#include "component/kms_3.h"
#include "component/smb_3.h"
#include "component/i2c_2.h"
#include "component/qmspi_3.h"
#include "component/ps2_3.h"
#include "component/tfdp_3.h"
#include "component/port_80_debug_3.h"
#include "component/vci_3.h"
#include "component/vbat_ram_3.h"
#include "component/vbat_3.h"
#include "component/ec_reg_bank_3.h"
#include "component/espi_scratch_3.h"
#include "component/hdmi_cec_2.h"
#include "component/safbc_3.h"
#include "component/safcomm_3.h"
#include "component/otp_3.h"
#include "component/spi_slave_2.h"
#include "component/crypto_3.h"
/** @}  end of Peripheral Software API */

/** \defgroup MEC1527H_B0_SZ_reg Registers Access Definitions
 *  @{
 */

/* ************************************************************************** */
/*   REGISTER ACCESS DEFINITIONS FOR MEC1527H_B0_SZ */
/* ************************************************************************** */
#include "instance/pcr_3.h"
#include "instance/dma_main_3.h"
#include "instance/dma_chan00_3.h"
#include "instance/dma_chan01_3.h"
#include "instance/dma_chan02_3.h"
#include "instance/dma_chan03_3.h"
#include "instance/dma_chan04_3.h"
#include "instance/dma_chan05_3.h"
#include "instance/dma_chan06_3.h"
#include "instance/dma_chan07_3.h"
#include "instance/dma_chan08_3.h"
#include "instance/dma_chan09_3.h"
#include "instance/dma_chan10_3.h"
#include "instance/dma_chan11_3.h"
#include "instance/ecia_3.h"
#include "instance/espi_io_3.h"
#include "instance/espi_memory_3.h"
#include "instance/espi_msvw00_06_3.h"
#include "instance/espi_msvw07_10_3.h"
#include "instance/espi_smvw00_10_3.h"
#include "instance/gcr_3.h"
#include "instance/kbc_3.h"
#include "instance/port92_3.h"
#include "instance/acpi_ec0_3.h"
#include "instance/acpi_ec1_3.h"
#include "instance/acpi_ec2_3.h"
#include "instance/acpi_ec3_3.h"
#include "instance/pm1_3.h"
#include "instance/emi0_3.h"
#include "instance/emi1_3.h"
#include "instance/mbx_3.h"
#include "instance/uart0_3.h"
#include "instance/uart1_3.h"
#include "instance/uart2_3.h"
#include "instance/gpio_3.h"
#include "instance/wdt_3.h"
#include "instance/timer16_0_3.h"
#include "instance/timer16_1_3.h"
#include "instance/timer32_0_3.h"
#include "instance/timer32_1_3.h"
#include "instance/cct_3.h"
#include "instance/htm0_3.h"
#include "instance/htm1_3.h"
#include "instance/rtos_3.h"
#include "instance/rtc_3.h"
#include "instance/week_3.h"
#include "instance/tach0_3.h"
#include "instance/tach1_3.h"
#include "instance/tach2_3.h"
#include "instance/tach3_3.h"
#include "instance/pwm0_3.h"
#include "instance/pwm1_3.h"
#include "instance/pwm2_3.h"
#include "instance/pwm3_3.h"
#include "instance/pwm4_3.h"
#include "instance/pwm5_3.h"
#include "instance/pwm6_3.h"
#include "instance/pwm7_3.h"
#include "instance/pwm8_3.h"
#include "instance/peci_3.h"
#include "instance/adc_3.h"
#include "instance/phot_3.h"
#include "instance/led0_3.h"
#include "instance/led1_3.h"
#include "instance/led2_3.h"
#include "instance/kms_3.h"
#include "instance/smb0_3.h"
#include "instance/smb1_3.h"
#include "instance/smb2_3.h"
#include "instance/smb3_3.h"
#include "instance/smb4_3.h"
#include "instance/i2c0_2.h"
#include "instance/i2c1_2.h"
#include "instance/i2c2_2.h"
#include "instance/qmspi_3.h"
#include "instance/ps2_0_3.h"
#include "instance/ps2_1_3.h"
#include "instance/tfdp_3.h"
#include "instance/port_80_debug0_3.h"
#include "instance/port_80_debug1_3.h"
#include "instance/vci_3.h"
#include "instance/vbat_ram_3.h"
#include "instance/vbat_3.h"
#include "instance/ec_reg_bank_3.h"
#include "instance/espi_scratch_3.h"
#include "instance/hdmi_cec_2.h"
#include "instance/safbc_3.h"
#include "instance/safcomm_3.h"
#include "instance/otp_3.h"
#include "instance/spi_slave_2.h"
#include "instance/pke_err_3.h"
#include "instance/pke_end_3.h"
#include "instance/rng_3.h"
#include "instance/aes_3.h"
#include "instance/hash_3.h"
/** @}  end of Registers Access Definitions */

/** \addtogroup MEC1527H_B0_SZ_id Peripheral Ids Definitions
 *  @{
 */

/* ************************************************************************** */
/*  PERIPHERAL ID DEFINITIONS FOR MEC1527H_B0_SZ */
/* ************************************************************************** */

/** @}   */

/** \addtogroup MEC1527H_B0_SZ_base Peripheral Base Address Definitions
 *  @{
 */

/* ************************************************************************** */
/*   BASE ADDRESS DEFINITIONS FOR MEC1527H_B0_SZ */
/* ************************************************************************** */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#define PCR                    (0x40080100)                   /**< \brief (PCR       ) Base Address */
#define DMA_MAIN               (0x40002400)                   /**< \brief (DMA_MAIN  ) Base Address */
#define DMA_CHAN00             (0x40002440)                   /**< \brief (DMA_CHAN00) Base Address */
#define DMA_CHAN01             (0x40002480)                   /**< \brief (DMA_CHAN01) Base Address */
#define DMA_CHAN02             (0x400024C0)                   /**< \brief (DMA_CHAN02) Base Address */
#define DMA_CHAN03             (0x40002500)                   /**< \brief (DMA_CHAN03) Base Address */
#define DMA_CHAN04             (0x40002540)                   /**< \brief (DMA_CHAN04) Base Address */
#define DMA_CHAN05             (0x40002580)                   /**< \brief (DMA_CHAN05) Base Address */
#define DMA_CHAN06             (0x400025C0)                   /**< \brief (DMA_CHAN06) Base Address */
#define DMA_CHAN07             (0x40002600)                   /**< \brief (DMA_CHAN07) Base Address */
#define DMA_CHAN08             (0x40002640)                   /**< \brief (DMA_CHAN08) Base Address */
#define DMA_CHAN09             (0x40002680)                   /**< \brief (DMA_CHAN09) Base Address */
#define DMA_CHAN10             (0x400026C0)                   /**< \brief (DMA_CHAN10) Base Address */
#define DMA_CHAN11             (0x40002700)                   /**< \brief (DMA_CHAN11) Base Address */
#define ECIA                   (0x4000E000)                   /**< \brief (ECIA      ) Base Address */
#define ESPI_IO                (0x400F3400)                   /**< \brief (ESPI_IO   ) Base Address */
#define ESPI_MEMORY            (0x400F3800)                   /**< \brief (ESPI_MEMORY) Base Address */
#define ESPI_MSVW00_06         (0x400F9C00)                   /**< \brief (ESPI_MSVW00_06) Base Address */
#define ESPI_MSVW07_10         (0x400F9C54)                   /**< \brief (ESPI_MSVW07_10) Base Address */
#define ESPI_SMVW00_10         (0x400F9E00)                   /**< \brief (ESPI_SMVW00_10) Base Address */
#define GCR                    (0x400FFF00)                   /**< \brief (GCR       ) Base Address */
#define KBC                    (0x400F0400)                   /**< \brief (KBC       ) Base Address */
#define PORT92                 (0x400F2000)                   /**< \brief (PORT92    ) Base Address */
#define ACPI_EC0               (0x400F0800)                   /**< \brief (ACPI_EC0  ) Base Address */
#define ACPI_EC1               (0x400F0C00)                   /**< \brief (ACPI_EC1  ) Base Address */
#define ACPI_EC2               (0x400F1000)                   /**< \brief (ACPI_EC2  ) Base Address */
#define ACPI_EC3               (0x400F1400)                   /**< \brief (ACPI_EC3  ) Base Address */
#define PM1                    (0x400F1C00)                   /**< \brief (PM1       ) Base Address */
#define EMI0                   (0x400F4000)                   /**< \brief (EMI0      ) Base Address */
#define EMI1                   (0x400F4400)                   /**< \brief (EMI1      ) Base Address */
#define MBX                    (0x400F0000)                   /**< \brief (MBX       ) Base Address */
#define UART0                  (0x400F2400)                   /**< \brief (UART0     ) Base Address */
#define UART1                  (0x400F2800)                   /**< \brief (UART1     ) Base Address */
#define UART2                  (0x400F2C00)                   /**< \brief (UART2     ) Base Address */
#define GPIO                   (0x40081000)                   /**< \brief (GPIO      ) Base Address */
#define WDT                    (0x40000400)                   /**< \brief (WDT       ) Base Address */
#define TIMER16_0              (0x40000C00)                   /**< \brief (TIMER16_0 ) Base Address */
#define TIMER16_1              (0x40000C20)                   /**< \brief (TIMER16_1 ) Base Address */
#define TIMER32_0              (0x40000C80)                   /**< \brief (TIMER32_0 ) Base Address */
#define TIMER32_1              (0x40000CA0)                   /**< \brief (TIMER32_1 ) Base Address */
#define CCT                    (0x40001000)                   /**< \brief (CCT       ) Base Address */
#define HTM0                   (0x40009800)                   /**< \brief (HTM0      ) Base Address */
#define HTM1                   (0x40009820)                   /**< \brief (HTM1      ) Base Address */
#define RTOS                   (0x40007400)                   /**< \brief (RTOS      ) Base Address */
#define RTC                    (0x400F5000)                   /**< \brief (RTC       ) Base Address */
#define WEEK                   (0x4000AC80)                   /**< \brief (WEEK      ) Base Address */
#define TACH0                  (0x40006000)                   /**< \brief (TACH0     ) Base Address */
#define TACH1                  (0x40006010)                   /**< \brief (TACH1     ) Base Address */
#define TACH2                  (0x40006020)                   /**< \brief (TACH2     ) Base Address */
#define TACH3                  (0x40006030)                   /**< \brief (TACH3     ) Base Address */
#define PWM0                   (0x40005800)                   /**< \brief (PWM0      ) Base Address */
#define PWM1                   (0x40005810)                   /**< \brief (PWM1      ) Base Address */
#define PWM2                   (0x40005820)                   /**< \brief (PWM2      ) Base Address */
#define PWM3                   (0x40005830)                   /**< \brief (PWM3      ) Base Address */
#define PWM4                   (0x40005840)                   /**< \brief (PWM4      ) Base Address */
#define PWM5                   (0x40005850)                   /**< \brief (PWM5      ) Base Address */
#define PWM6                   (0x40005860)                   /**< \brief (PWM6      ) Base Address */
#define PWM7                   (0x40005870)                   /**< \brief (PWM7      ) Base Address */
#define PWM8                   (0x40005880)                   /**< \brief (PWM8      ) Base Address */
#define PECI                   (0x40006400)                   /**< \brief (PECI      ) Base Address */
#define ADC                    (0x40007C00)                   /**< \brief (ADC       ) Base Address */
#define PHOT                   (0x40003400)                   /**< \brief (PHOT      ) Base Address */
#define LED0                   (0x4000B800)                   /**< \brief (LED0      ) Base Address */
#define LED1                   (0x4000B900)                   /**< \brief (LED1      ) Base Address */
#define LED2                   (0x4000BA00)                   /**< \brief (LED2      ) Base Address */
#define KMS                    (0x40009C00)                   /**< \brief (KMS       ) Base Address */
#define SMB0                   (0x40004000)                   /**< \brief (SMB0      ) Base Address */
#define SMB1                   (0x40004400)                   /**< \brief (SMB1      ) Base Address */
#define SMB2                   (0x40004800)                   /**< \brief (SMB2      ) Base Address */
#define SMB3                   (0x40004C00)                   /**< \brief (SMB3      ) Base Address */
#define SMB4                   (0x40005000)                   /**< \brief (SMB4      ) Base Address */
#define I2C0                   (0x40005100)                   /**< \brief (I2C0      ) Base Address */
#define I2C1                   (0x40005200)                   /**< \brief (I2C1      ) Base Address */
#define I2C2                   (0x40005300)                   /**< \brief (I2C2      ) Base Address */
#define QMSPI                  (0x40070000)                   /**< \brief (QMSPI     ) Base Address */
#define PS2_0                  (0x40009000)                   /**< \brief (PS2_0     ) Base Address */
#define PS2_1                  (0x40009040)                   /**< \brief (PS2_1     ) Base Address */
#define TFDP                   (0x40008C00)                   /**< \brief (TFDP      ) Base Address */
#define PORT_80_DEBUG0         (0x400F8000)                   /**< \brief (PORT_80_DEBUG0) Base Address */
#define PORT_80_DEBUG1         (0x400F8400)                   /**< \brief (PORT_80_DEBUG1) Base Address */
#define VCI                    (0x4000AE00)                   /**< \brief (VCI       ) Base Address */
#define VBAT_RAM               (0x4000A800)                   /**< \brief (VBAT_RAM  ) Base Address */
#define VBAT                   (0x4000A400)                   /**< \brief (VBAT      ) Base Address */
#define EC_REG_BANK            (0x4000FC00)                   /**< \brief (EC_REG_BANK) Base Address */
#define ESPI_SCRATCH           (0x400FBC00)                   /**< \brief (ESPI_SCRATCH) Base Address */
#define HDMI_CEC               (0x40006800)                   /**< \brief (HDMI_CEC  ) Base Address */
#define SAFBC                  (0x40008000)                   /**< \brief (SAFBC     ) Base Address */
#define SAFCOMM                (0x40071000)                   /**< \brief (SAFCOMM   ) Base Address */
#define OTP                    (0x40082000)                   /**< \brief (OTP       ) Base Address */
#define SPI_SLAVE              (0x40007000)                   /**< \brief (SPI_SLAVE ) Base Address */

#else /* For C/C++ compiler */

#define PCR                    ((Pcr *)0x40080100U)           /**< \brief (PCR       ) Base Address */
#define PCR_INST_NUM           1                              /**< \brief (PCR       ) Number of instances */
#define PCR_INSTS              { PCR }                        /**< \brief (PCR       ) Instances List */

#define DMA_MAIN               ((DmaMain *)0x40002400U)       /**< \brief (DMA_MAIN  ) Base Address */
#define DMA_MAIN_INST_NUM      1                              /**< \brief (DMA_MAIN  ) Number of instances */
#define DMA_MAIN_INSTS         { DMA_MAIN }                   /**< \brief (DMA_MAIN  ) Instances List */

#define DMA_CHAN00             ((DmaChan00 *)0x40002440U)     /**< \brief (DMA_CHAN00) Base Address */
#define DMA_CHAN00_INST_NUM    1                              /**< \brief (DMA_CHAN00) Number of instances */
#define DMA_CHAN00_INSTS       { DMA_CHAN00 }                 /**< \brief (DMA_CHAN00) Instances List */

#define DMA_CHAN01             ((DmaChan01 *)0x40002480U)     /**< \brief (DMA_CHAN01) Base Address */
#define DMA_CHAN01_INST_NUM    1                              /**< \brief (DMA_CHAN01) Number of instances */
#define DMA_CHAN01_INSTS       { DMA_CHAN01 }                 /**< \brief (DMA_CHAN01) Instances List */

#define DMA_CHAN02             ((DmaChan02 *)0x400024C0U)     /**< \brief (DMA_CHAN02) Base Address */
#define DMA_CHAN03             ((DmaChan02 *)0x40002500U)     /**< \brief (DMA_CHAN03) Base Address */
#define DMA_CHAN04             ((DmaChan02 *)0x40002540U)     /**< \brief (DMA_CHAN04) Base Address */
#define DMA_CHAN05             ((DmaChan02 *)0x40002580U)     /**< \brief (DMA_CHAN05) Base Address */
#define DMA_CHAN06             ((DmaChan02 *)0x400025C0U)     /**< \brief (DMA_CHAN06) Base Address */
#define DMA_CHAN07             ((DmaChan02 *)0x40002600U)     /**< \brief (DMA_CHAN07) Base Address */
#define DMA_CHAN08             ((DmaChan02 *)0x40002640U)     /**< \brief (DMA_CHAN08) Base Address */
#define DMA_CHAN09             ((DmaChan02 *)0x40002680U)     /**< \brief (DMA_CHAN09) Base Address */
#define DMA_CHAN10             ((DmaChan02 *)0x400026C0U)     /**< \brief (DMA_CHAN10) Base Address */
#define DMA_CHAN11             ((DmaChan02 *)0x40002700U)     /**< \brief (DMA_CHAN11) Base Address */
#define DMA_CHAN02_INST_NUM    10                             /**< \brief (DMA_CHAN02) Number of instances */
#define DMA_CHAN02_INSTS       { DMA_CHAN02, DMA_CHAN03, DMA_CHAN04, DMA_CHAN05, DMA_CHAN06, DMA_CHAN07, DMA_CHAN08, DMA_CHAN09, DMA_CHAN10, DMA_CHAN11 } /**< \brief (DMA_CHAN02) Instances List */

#define ECIA                   ((Ecia *)0x4000E000U)          /**< \brief (ECIA      ) Base Address */
#define ECIA_INST_NUM          1                              /**< \brief (ECIA      ) Number of instances */
#define ECIA_INSTS             { ECIA }                       /**< \brief (ECIA      ) Instances List */

#define ESPI_IO                ((EspiIo *)0x400F3400U)        /**< \brief (ESPI_IO   ) Base Address */
#define ESPI_IO_INST_NUM       1                              /**< \brief (ESPI_IO   ) Number of instances */
#define ESPI_IO_INSTS          { ESPI_IO }                    /**< \brief (ESPI_IO   ) Instances List */

#define ESPI_MEMORY            ((EspiMemory *)0x400F3800U)    /**< \brief (ESPI_MEMORY) Base Address */
#define ESPI_MEMORY_INST_NUM   1                              /**< \brief (ESPI_MEMORY) Number of instances */
#define ESPI_MEMORY_INSTS      { ESPI_MEMORY }                /**< \brief (ESPI_MEMORY) Instances List */

#define ESPI_MSVW00_06         ((EspiMsvw0006 *)0x400F9C00U)  /**< \brief (ESPI_MSVW00_06) Base Address */
#define ESPI_MSVW00_06_INST_NUM 1                              /**< \brief (ESPI_MSVW00_06) Number of instances */
#define ESPI_MSVW00_06_INSTS   { ESPI_MSVW00_06 }             /**< \brief (ESPI_MSVW00_06) Instances List */

#define ESPI_MSVW07_10         ((EspiMsvw071 *)0x400F9C54U)   /**< \brief (ESPI_MSVW07_10) Base Address */
#define ESPI_MSVW07_1_INST_NUM 1                              /**< \brief (ESPI_MSVW07_1) Number of instances */
#define ESPI_MSVW07_1_INSTS    { ESPI_MSVW07_10 }             /**< \brief (ESPI_MSVW07_1) Instances List */

#define ESPI_SMVW00_10         ((EspiSmvw001 *)0x400F9E00U)   /**< \brief (ESPI_SMVW00_10) Base Address */
#define ESPI_SMVW00_1_INST_NUM 1                              /**< \brief (ESPI_SMVW00_1) Number of instances */
#define ESPI_SMVW00_1_INSTS    { ESPI_SMVW00_10 }             /**< \brief (ESPI_SMVW00_1) Instances List */

#define GCR                    ((Gcr *)0x400FFF00U)           /**< \brief (GCR       ) Base Address */
#define GCR_INST_NUM           1                              /**< \brief (GCR       ) Number of instances */
#define GCR_INSTS              { GCR }                        /**< \brief (GCR       ) Instances List */

#define KBC                    ((Kbc *)0x400F0400U)           /**< \brief (KBC       ) Base Address */
#define KBC_INST_NUM           1                              /**< \brief (KBC       ) Number of instances */
#define KBC_INSTS              { KBC }                        /**< \brief (KBC       ) Instances List */

#define PORT92                 ((Port92 *)0x400F2000U)        /**< \brief (PORT92    ) Base Address */
#define PORT92_INST_NUM        1                              /**< \brief (PORT92    ) Number of instances */
#define PORT92_INSTS           { PORT92 }                     /**< \brief (PORT92    ) Instances List */

#define ACPI_EC0               ((AcpiEc *)0x400F0800U)        /**< \brief (ACPI_EC0  ) Base Address */
#define ACPI_EC1               ((AcpiEc *)0x400F0C00U)        /**< \brief (ACPI_EC1  ) Base Address */
#define ACPI_EC2               ((AcpiEc *)0x400F1000U)        /**< \brief (ACPI_EC2  ) Base Address */
#define ACPI_EC3               ((AcpiEc *)0x400F1400U)        /**< \brief (ACPI_EC3  ) Base Address */
#define ACPI_EC_INST_NUM       4                              /**< \brief (ACPI_EC   ) Number of instances */
#define ACPI_EC_INSTS          { ACPI_EC0, ACPI_EC1, ACPI_EC2, ACPI_EC3 } /**< \brief (ACPI_EC   ) Instances List */

#define PM1                    ((Pm1 *)0x400F1C00U)           /**< \brief (PM1       ) Base Address */
#define PM1_INST_NUM           1                              /**< \brief (PM1       ) Number of instances */
#define PM1_INSTS              { PM1 }                        /**< \brief (PM1       ) Instances List */

#define EMI0                   ((Emi *)0x400F4000U)           /**< \brief (EMI0      ) Base Address */
#define EMI1                   ((Emi *)0x400F4400U)           /**< \brief (EMI1      ) Base Address */
#define EMI_INST_NUM           2                              /**< \brief (EMI       ) Number of instances */
#define EMI_INSTS              { EMI0, EMI1 }                 /**< \brief (EMI       ) Instances List */

#define MBX                    ((Mbx *)0x400F0000U)           /**< \brief (MBX       ) Base Address */
#define MBX_INST_NUM           1                              /**< \brief (MBX       ) Number of instances */
#define MBX_INSTS              { MBX }                        /**< \brief (MBX       ) Instances List */

#define UART0                  ((Uart *)0x400F2400U)          /**< \brief (UART0     ) Base Address */
#define UART1                  ((Uart *)0x400F2800U)          /**< \brief (UART1     ) Base Address */
#define UART2                  ((Uart *)0x400F2C00U)          /**< \brief (UART2     ) Base Address */
#define UART_INST_NUM          3                              /**< \brief (UART      ) Number of instances */
#define UART_INSTS             { UART0, UART1, UART2 }        /**< \brief (UART      ) Instances List */

#define GPIO                   ((Gpio *)0x40081000U)          /**< \brief (GPIO      ) Base Address */
#define GPIO_INST_NUM          1                              /**< \brief (GPIO      ) Number of instances */
#define GPIO_INSTS             { GPIO }                       /**< \brief (GPIO      ) Instances List */

#define WDT                    ((Wdt *)0x40000400U)           /**< \brief (WDT       ) Base Address */
#define WDT_INST_NUM           1                              /**< \brief (WDT       ) Number of instances */
#define WDT_INSTS              { WDT }                        /**< \brief (WDT       ) Instances List */

#define TIMER16_0              ((Timer16 *)0x40000C00U)       /**< \brief (TIMER16_0 ) Base Address */
#define TIMER16_1              ((Timer16 *)0x40000C20U)       /**< \brief (TIMER16_1 ) Base Address */
#define TIMER16_INST_NUM       2                              /**< \brief (TIMER16   ) Number of instances */
#define TIMER16_INSTS          { TIMER16_0, TIMER16_1 }       /**< \brief (TIMER16   ) Instances List */

#define TIMER32_0              ((Timer32 *)0x40000C80U)       /**< \brief (TIMER32_0 ) Base Address */
#define TIMER32_1              ((Timer32 *)0x40000CA0U)       /**< \brief (TIMER32_1 ) Base Address */
#define TIMER32_INST_NUM       2                              /**< \brief (TIMER32   ) Number of instances */
#define TIMER32_INSTS          { TIMER32_0, TIMER32_1 }       /**< \brief (TIMER32   ) Instances List */

#define CCT                    ((Cct *)0x40001000U)           /**< \brief (CCT       ) Base Address */
#define CCT_INST_NUM           1                              /**< \brief (CCT       ) Number of instances */
#define CCT_INSTS              { CCT }                        /**< \brief (CCT       ) Instances List */

#define HTM0                   ((Htm *)0x40009800U)           /**< \brief (HTM0      ) Base Address */
#define HTM1                   ((Htm *)0x40009820U)           /**< \brief (HTM1      ) Base Address */
#define HTM_INST_NUM           2                              /**< \brief (HTM       ) Number of instances */
#define HTM_INSTS              { HTM0, HTM1 }                 /**< \brief (HTM       ) Instances List */

#define RTOS                   ((Rtos *)0x40007400U)          /**< \brief (RTOS      ) Base Address */
#define RTOS_INST_NUM          1                              /**< \brief (RTOS      ) Number of instances */
#define RTOS_INSTS             { RTOS }                       /**< \brief (RTOS      ) Instances List */

#define RTC                    ((Rtc *)0x400F5000U)           /**< \brief (RTC       ) Base Address */
#define RTC_INST_NUM           1                              /**< \brief (RTC       ) Number of instances */
#define RTC_INSTS              { RTC }                        /**< \brief (RTC       ) Instances List */

#define WEEK                   ((Week *)0x4000AC80U)          /**< \brief (WEEK      ) Base Address */
#define WEEK_INST_NUM          1                              /**< \brief (WEEK      ) Number of instances */
#define WEEK_INSTS             { WEEK }                       /**< \brief (WEEK      ) Instances List */

#define TACH0                  ((Tach *)0x40006000U)          /**< \brief (TACH0     ) Base Address */
#define TACH1                  ((Tach *)0x40006010U)          /**< \brief (TACH1     ) Base Address */
#define TACH2                  ((Tach *)0x40006020U)          /**< \brief (TACH2     ) Base Address */
#define TACH3                  ((Tach *)0x40006030U)          /**< \brief (TACH3     ) Base Address */
#define TACH_INST_NUM          4                              /**< \brief (TACH      ) Number of instances */
#define TACH_INSTS             { TACH0, TACH1, TACH2, TACH3 } /**< \brief (TACH      ) Instances List */

#define PWM0                   ((Pwm *)0x40005800U)           /**< \brief (PWM0      ) Base Address */
#define PWM1                   ((Pwm *)0x40005810U)           /**< \brief (PWM1      ) Base Address */
#define PWM2                   ((Pwm *)0x40005820U)           /**< \brief (PWM2      ) Base Address */
#define PWM3                   ((Pwm *)0x40005830U)           /**< \brief (PWM3      ) Base Address */
#define PWM4                   ((Pwm *)0x40005840U)           /**< \brief (PWM4      ) Base Address */
#define PWM5                   ((Pwm *)0x40005850U)           /**< \brief (PWM5      ) Base Address */
#define PWM6                   ((Pwm *)0x40005860U)           /**< \brief (PWM6      ) Base Address */
#define PWM7                   ((Pwm *)0x40005870U)           /**< \brief (PWM7      ) Base Address */
#define PWM8                   ((Pwm *)0x40005880U)           /**< \brief (PWM8      ) Base Address */
#define PWM_INST_NUM           9                              /**< \brief (PWM       ) Number of instances */
#define PWM_INSTS              { PWM0, PWM1, PWM2, PWM3, PWM4, PWM5, PWM6, PWM7, PWM8 } /**< \brief (PWM       ) Instances List */

#define PECI                   ((Peci *)0x40006400U)          /**< \brief (PECI      ) Base Address */
#define PECI_INST_NUM          1                              /**< \brief (PECI      ) Number of instances */
#define PECI_INSTS             { PECI }                       /**< \brief (PECI      ) Instances List */

#define ADC                    ((Adc *)0x40007C00U)           /**< \brief (ADC       ) Base Address */
#define ADC_INST_NUM           1                              /**< \brief (ADC       ) Number of instances */
#define ADC_INSTS              { ADC }                        /**< \brief (ADC       ) Instances List */

#define PHOT                   ((Phot *)0x40003400U)          /**< \brief (PHOT      ) Base Address */
#define PHOT_INST_NUM          1                              /**< \brief (PHOT      ) Number of instances */
#define PHOT_INSTS             { PHOT }                       /**< \brief (PHOT      ) Instances List */

#define LED0                   ((Led *)0x4000B800U)           /**< \brief (LED0      ) Base Address */
#define LED1                   ((Led *)0x4000B900U)           /**< \brief (LED1      ) Base Address */
#define LED2                   ((Led *)0x4000BA00U)           /**< \brief (LED2      ) Base Address */
#define LED_INST_NUM           3                              /**< \brief (LED       ) Number of instances */
#define LED_INSTS              { LED0, LED1, LED2 }           /**< \brief (LED       ) Instances List */

#define KMS                    ((Kms *)0x40009C00U)           /**< \brief (KMS       ) Base Address */
#define KMS_INST_NUM           1                              /**< \brief (KMS       ) Number of instances */
#define KMS_INSTS              { KMS }                        /**< \brief (KMS       ) Instances List */

#define SMB0                   ((Smb *)0x40004000U)           /**< \brief (SMB0      ) Base Address */
#define SMB1                   ((Smb *)0x40004400U)           /**< \brief (SMB1      ) Base Address */
#define SMB2                   ((Smb *)0x40004800U)           /**< \brief (SMB2      ) Base Address */
#define SMB3                   ((Smb *)0x40004C00U)           /**< \brief (SMB3      ) Base Address */
#define SMB4                   ((Smb *)0x40005000U)           /**< \brief (SMB4      ) Base Address */
#define SMB_INST_NUM           5                              /**< \brief (SMB       ) Number of instances */
#define SMB_INSTS              { SMB0, SMB1, SMB2, SMB3, SMB4 } /**< \brief (SMB       ) Instances List */

#define I2C0                   ((I2c *)0x40005100U)           /**< \brief (I2C0      ) Base Address */
#define I2C1                   ((I2c *)0x40005200U)           /**< \brief (I2C1      ) Base Address */
#define I2C2                   ((I2c *)0x40005300U)           /**< \brief (I2C2      ) Base Address */
#define I2C_INST_NUM           3                              /**< \brief (I2C       ) Number of instances */
#define I2C_INSTS              { I2C0, I2C1, I2C2 }           /**< \brief (I2C       ) Instances List */

#define QMSPI                  ((Qmspi *)0x40070000U)         /**< \brief (QMSPI     ) Base Address */
#define QMSPI_INST_NUM         1                              /**< \brief (QMSPI     ) Number of instances */
#define QMSPI_INSTS            { QMSPI }                      /**< \brief (QMSPI     ) Instances List */

#define PS2_0                  ((Ps2 *)0x40009000U)           /**< \brief (PS2_0     ) Base Address */
#define PS2_1                  ((Ps2 *)0x40009040U)           /**< \brief (PS2_1     ) Base Address */
#define PS2_INST_NUM           2                              /**< \brief (PS2       ) Number of instances */
#define PS2_INSTS              { PS2_0, PS2_1 }               /**< \brief (PS2       ) Instances List */

#define TFDP                   ((Tfdp *)0x40008C00U)          /**< \brief (TFDP      ) Base Address */
#define TFDP_INST_NUM          1                              /**< \brief (TFDP      ) Number of instances */
#define TFDP_INSTS             { TFDP }                       /**< \brief (TFDP      ) Instances List */

#define PORT_80_DEBUG0         ((Port80Debug *)0x400F8000U)   /**< \brief (PORT_80_DEBUG0) Base Address */
#define PORT_80_DEBUG1         ((Port80Debug *)0x400F8400U)   /**< \brief (PORT_80_DEBUG1) Base Address */
#define PORT_80_DEBUG_INST_NUM 2                              /**< \brief (PORT_80_DEBUG) Number of instances */
#define PORT_80_DEBUG_INSTS    { PORT_80_DEBUG0, PORT_80_DEBUG1 } /**< \brief (PORT_80_DEBUG) Instances List */

#define VCI                    ((Vci *)0x4000AE00U)           /**< \brief (VCI       ) Base Address */
#define VCI_INST_NUM           1                              /**< \brief (VCI       ) Number of instances */
#define VCI_INSTS              { VCI }                        /**< \brief (VCI       ) Instances List */

#define VBAT_RAM               ((VbatRam *)0x4000A800U)       /**< \brief (VBAT_RAM  ) Base Address */
#define VBAT_RAM_INST_NUM      1                              /**< \brief (VBAT_RAM  ) Number of instances */
#define VBAT_RAM_INSTS         { VBAT_RAM }                   /**< \brief (VBAT_RAM  ) Instances List */

#define VBAT                   ((Vbat *)0x4000A400U)          /**< \brief (VBAT      ) Base Address */
#define VBAT_INST_NUM          1                              /**< \brief (VBAT      ) Number of instances */
#define VBAT_INSTS             { VBAT }                       /**< \brief (VBAT      ) Instances List */

#define EC_REG_BANK            ((EcRegBank *)0x4000FC00U)     /**< \brief (EC_REG_BANK) Base Address */
#define EC_REG_BANK_INST_NUM   1                              /**< \brief (EC_REG_BANK) Number of instances */
#define EC_REG_BANK_INSTS      { EC_REG_BANK }                /**< \brief (EC_REG_BANK) Instances List */

#define ESPI_SCRATCH           ((EspiScratch *)0x400FBC00U)   /**< \brief (ESPI_SCRATCH) Base Address */
#define ESPI_SCRATCH_INST_NUM  1                              /**< \brief (ESPI_SCRATCH) Number of instances */
#define ESPI_SCRATCH_INSTS     { ESPI_SCRATCH }               /**< \brief (ESPI_SCRATCH) Instances List */

#define HDMI_CEC               ((HdmiCec *)0x40006800U)       /**< \brief (HDMI_CEC  ) Base Address */
#define HDMI_CEC_INST_NUM      1                              /**< \brief (HDMI_CEC  ) Number of instances */
#define HDMI_CEC_INSTS         { HDMI_CEC }                   /**< \brief (HDMI_CEC  ) Instances List */

#define SAFBC                  ((Safbc *)0x40008000U)         /**< \brief (SAFBC     ) Base Address */
#define SAFBC_INST_NUM         1                              /**< \brief (SAFBC     ) Number of instances */
#define SAFBC_INSTS            { SAFBC }                      /**< \brief (SAFBC     ) Instances List */

#define SAFCOMM                ((Safcomm *)0x40071000U)       /**< \brief (SAFCOMM   ) Base Address */
#define SAFCOMM_INST_NUM       1                              /**< \brief (SAFCOMM   ) Number of instances */
#define SAFCOMM_INSTS          { SAFCOMM }                    /**< \brief (SAFCOMM   ) Instances List */

#define OTP                    ((Otp *)0x40082000U)           /**< \brief (OTP       ) Base Address */
#define OTP_INST_NUM           1                              /**< \brief (OTP       ) Number of instances */
#define OTP_INSTS              { OTP }                        /**< \brief (OTP       ) Instances List */

#define SPI_SLAVE              ((SpiSlave *)0x40007000U)      /**< \brief (SPI_SLAVE ) Base Address */
#define SPI_SLAVE_INST_NUM     1                              /**< \brief (SPI_SLAVE ) Number of instances */
#define SPI_SLAVE_INSTS        { SPI_SLAVE }                  /**< \brief (SPI_SLAVE ) Instances List */

#define CRYPTO_INST_NUM        5                              /**< \brief (CRYPTO    ) Number of instances */
#define CRYPTO_INSTS           { PKE_ERR, PKE_END, RNG, AES, HASH } /**< \brief (CRYPTO    ) Instances List */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of Peripheral Base Address Definitions */

/** \addtogroup MEC1527H_B0_SZ_pio Peripheral Pio Definitions
 *  @{
 */

/* ************************************************************************** */
/*   PIO DEFINITIONS FOR MEC1527H_B0_SZ*/
/* ************************************************************************** */
/* Note: Changed for MikroE implementation. */
/* #include "pio/mec1527h_b0_sz.h" */
/** @}  end of Peripheral Pio Definitions */

/* ************************************************************************** */
/*   MEMORY MAPPING DEFINITIONS FOR MEC1527H_B0_SZ*/
/* ************************************************************************** */

#define CODE_SRAM_SIZE           _U_(0x00038000)       /*  224kB Memory segment type: ram */
#define DATA_SRAM_SIZE           _U_(0x00008000)       /*   32kB Memory segment type: ram */
#define DATA_SRAM_ALIAS_SIZE     _U_(0x00008000)       /*   32kB Memory segment type: ram */
#define EC_DEVICE_REGISTERS_SIZE _U_(0x00080000)       /*  512kB Memory segment type: io */
#define GPIO_REGISTERS_SIZE      _U_(0x00010000)       /*   64kB Memory segment type: io */
#define HOST_DEVICE_REGISTERS_SIZE _U_(0x00100000)       /* 1024kB Memory segment type: io */
#define CRYPTO_RAM_SIZE          _U_(0x00006000)       /*   24kB Memory segment type: ram */
#define SCS_SIZE                 _U_(0x00001000)       /*    4kB Memory segment type: io */
#define EXTERNAL_FLASH_SIZE      _U_(0x08000000)       /* 131072kB Memory segment type: flash */

#define CODE_SRAM_ADDR           _U_(0x000e0000)       /**< CODE_SRAM base address (type: ram)*/
#define DATA_SRAM_ADDR           _U_(0x00118000)       /**< DATA_SRAM base address (type: ram)*/
#define DATA_SRAM_ALIAS_ADDR     _U_(0x20000000)       /**< DATA_SRAM_ALIAS base address (type: ram)*/
#define EC_DEVICE_REGISTERS_ADDR _U_(0x40000000)       /**< EC_DEVICE_REGISTERS base address (type: io)*/
#define GPIO_REGISTERS_ADDR      _U_(0x40080000)       /**< GPIO_REGISTERS base address (type: io)*/
#define HOST_DEVICE_REGISTERS_ADDR _U_(0x400f0000)       /**< HOST_DEVICE_REGISTERS base address (type: io)*/
#define CRYPTO_RAM_ADDR          _U_(0x40100000)       /**< CRYPTO_RAM base address (type: ram)*/
#define SCS_ADDR                 _U_(0xe000e000)       /**< SCS base address (type: io)*/
#define EXTERNAL_FLASH_ADDR      _U_(0x50000000)       /**< EXTERNAL_FLASH base address (type: flash)*/

/* ************************************************************************** */
/**  DEVICE SIGNATURES FOR MEC1527H_B0_SZ */
/* ************************************************************************** */

/* ************************************************************************** */
/**  ELECTRICAL DEFINITIONS FOR MEC1527H_B0_SZ */
/* ************************************************************************** */



#ifdef __cplusplus
}
#endif

/** @}  end of MEC1527H_B0_SZ definitions */


#endif /* _MEC1527H_B0_SZ_H_ */
