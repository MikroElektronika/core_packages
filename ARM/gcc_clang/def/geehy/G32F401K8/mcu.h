/**
 *
 * @file        g32f401xx.h
 *
 * @brief       CMSIS G32F401xx Device Peripheral Access Layer Header File.
 *
 * @version     V1.0.1
 *
 * @date        2026-12-07
 *
 * @attention
 *
 * Licensed under the Apache License, Version 2.0 (the License); you may
 * not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an AS IS BASIS, WITHOUT
 * WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * The original code has been modified by Geehy Semiconductor.
 *
 * Copyright (c) 2017 STMicroelectronics.
 * Copyright (C) 2026 Geehy Semiconductor.
 * All rights reserved.
 *
 * This software is licensed under terms that can be found in the LICENSE file
 * in the root directory of this software component.
 * If no LICENSE file comes with this software, it is provided AS-IS.
 *
 */



/** @addtogroup
  * @{
  */


/** @addtogroup G32F401
  * @{
  */


#ifndef G32F401_H
#define G32F401_H

#ifdef __cplusplus
extern "C" {
#endif


/** @addtogroup Configuration_of_CMSIS
  * @{
  */



/* =========================================================================================================================== */
/* ================                                Interrupt Number Definition                                ================ */
/* =========================================================================================================================== */

typedef enum {
/* =======================================  ARM Cortex-M4 Specific Interrupt Numbers  ======================================== */
  Reset_IRQn                = -15,              /*!< -15  Reset Vector, invoked on Power up and warm reset                     */
  NonMaskableInt_IRQn       = -14,              /*!< -14  Non maskable Interrupt, cannot be stopped or preempted               */
  HardFault_IRQn            = -13,              /*!< -13  Hard Fault, all classes of Fault                                     */
  MemoryManagement_IRQn     = -12,              /*!< -12  Memory Management, MPU mismatch, including Access Violation
                                                     and No Match                                                              */
  BusFault_IRQn             = -11,              /*!< -11  Bus Fault, Pre-Fetch-, Memory Access Fault, other address/memory
                                                     related Fault                                                             */
  UsageFault_IRQn           = -10,              /*!< -10  Usage Fault, i.e. Undef Instruction, Illegal State Transition        */
  SVCall_IRQn               =  -5,              /*!< -5 System Service Call via SVC instruction                                */
  DebugMonitor_IRQn         =  -4,              /*!< -4 Debug Monitor                                                          */
  PendSV_IRQn               =  -2,              /*!< -2 Pendable request for system service                                    */
  SysTick_IRQn              =  -1,              /*!< -1 System Tick Timer                                                      */
/* ==========================================  G32F401 Specific Interrupt Numbers  =========================================== */
  WWDT_IRQn                 =   0,              /*!< 0  Window Watchdog interrupt                                              */
  PVD_IRQn                  =   1,              /*!< 1  PVD through EINT line detection interrupt                              */
  RTC_WAKEUP_IRQn           =   3,              /*!< 3  RTC Wakeup interrupt                                                   */
  FLASH_IRQn                =   4,              /*!< 4  Flash global interrupt                                                 */
  RCC_IRQn                  =   5,              /*!< 5  RCC global interrupt                                                   */
  EINT0_IRQn                =   6,              /*!< 6  EINT Line 0global interrupt                                            */
  EINT1_IRQn                =   7,              /*!< 7  EINT Line 1 global interrupt                                           */
  EINT2_IRQn                =   8,              /*!< 8  EINT Line 2 global interrupts                                          */
  EINT3_IRQn                =   9,              /*!< 9  EINT Line 3 global interrupts                                          */
  EINT4_IRQn                =  10,              /*!< 10 EINT Line 4 global interrupts                                          */
  DMA_CH0_IRQn              =  11,              /*!< 11 DMA channel 0 interrupt                                                */
  DMA_CH1_IRQn              =  12,              /*!< 12 DMA channel 1 interrupt                                                */
  DMA_CH2_IRQn              =  13,              /*!< 13 DMA channel 2 interrupt                                                */
  DMA_CH3_IRQn              =  14,              /*!< 14 DMA channel 3 interrupt                                                */
  DMA_CH4_IRQn              =  15,              /*!< 15 DMA channel 4 interrupt                                                */
  ADC_SEQ1_IRQn             =  16,              /*!< 16 ADC sequence 1 interrupt                                               */
  ADC_SEQ2_IRQn             =  17,              /*!< 17 ADC sequence 2 interrupt                                               */
  ADC_SEQ3_IRQn             =  18,              /*!< 18 ADC sequence 3 interrupt                                               */
  ADC_IRQn                  =  19,              /*!< 19 ADC global interrupt                                                   */
  CAN_TX_IRQn               =  20,              /*!< 20 CAN TX interrupts                                                      */
  CAN_RX0_IRQn              =  21,              /*!< 21 CAN RX0 interrupts                                                     */
  CAN_RX1_IRQn              =  22,              /*!< 22 CAN RX1 interrupts                                                     */
  CAN_SCE_IRQn              =  23,              /*!< 23 CAN SCE interrupt                                                      */
  EINT9_5_IRQn              =  24,              /*!< 24 EINT Line 5 to 9 global interrupts                                     */
  ATMR_BRK_IRQn             =  25,              /*!< 25 ATMR BRK interrupts                                                    */
  ATMR_UP_IRQn              =  26,              /*!< 26 ATMR UP interrupts                                                     */
  ATMR_TRG_COM_IRQn         =  27,              /*!< 27 ATMR TRG_COM interrupts                                                */
  ATMR_CC_IRQn              =  28,              /*!< 28 ATMR CC interrupts                                                     */
  GTMR0_IRQn                =  29,              /*!< 29 GTMR0 interrupts                                                       */
  GTMR1_IRQn                =  30,              /*!< 30 GTMR1 interrupts                                                       */
  GTMR2_IRQn                =  31,              /*!< 31 GTMR2 interrupts                                                       */
  GTMR3_IRQn                =  32,              /*!< 32 GTMR3 interrupts                                                       */
  BTMR0_IRQn                =  33,              /*!< 33 BTMR0 interrupts                                                       */
  BTMR1_IRQn                =  34,              /*!< 34 BTMR1 interrupts                                                       */
  I2C0_EV_IRQn              =  35,              /*!< 35 I2C0_EV interrupt                                                      */
  I2C0_ER_IRQn              =  36,              /*!< 36 I2C0_ER interrupt                                                      */
  I2C1_EV_IRQn              =  37,              /*!< 37 I2C1_EV interrupt                                                      */
  I2C1_ER_IRQn              =  38,              /*!< 38 I2C1_ER interrupt                                                      */
  SPI0_IRQn                 =  39,              /*!< 39 SPI0 global interrupt                                                  */
  SPI1_IRQn                 =  40,              /*!< 40 SPI1 global interrupt                                                  */
  USART0_IRQn               =  41,              /*!< 41 USART0 global interrupt                                                */
  USART1_IRQn               =  42,              /*!< 42 USART1 global interrupt                                                */
  EINT15_10_IRQn            =  43,              /*!< 43 EINT Line 15 to 10 global interrupts                                   */
  RTC_ALARM_IRQn            =  44,              /*!< 44 RTC Alarm interrupts                                                   */
  UART0_IRQn                =  45,              /*!< 45 UART0 global interrupt                                                 */
  UART1_IRQn                =  46,              /*!< 46 UART1 global interrupt                                                 */
  COMP0_IRQn                =  47,              /*!< 47 Genaral comparator interrupts                                          */
  COMP1_IRQn                =  48,              /*!< 48 Motor comparator1 interrupts                                           */
  COMP2_IRQn                =  49,              /*!< 49 Motor comparator2 interrupts                                           */
  COMP3_IRQn                =  50,              /*!< 50 Motor comparator3 interrupts                                           */
  FPU_IRQn                  =  51               /*!< 51 FPU interrupt                                                          */
} IRQn_Type;



/* =========================================================================================================================== */
/* ================                           Processor and Core Peripheral Section                           ================ */
/* =========================================================================================================================== */

/* ===========================  Configuration of the ARM Cortex-M4 Processor and Core Peripherals  =========================== */
#define __CM4_REV                      0x0001U  /*!< CM4 Core Revision                                                         */
#define __NVIC_PRIO_BITS               4        /*!< Number of Bits used for Priority Levels                                   */
#define __Vendor_SysTickConfig         0        /*!< Set to 1 if different SysTick Config is used                              */
#define __MPU_PRESENT                  1        /*!< MPU present                                                               */
#define __FPU_PRESENT                  1        /*!< FPU present                                                               */


/** @} */ /* End of group Configuration_of_CMSIS */

#include "core_cm4.h"                           /*!< ARM Cortex-M4 processor and core peripherals                              */
// #include "system_g32f401.h"                     /*!< G32F401 System                                                            */


/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_peripherals
  * @{
  */



/* =========================================================================================================================== */
/* ================                                            ADC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Analog-to-digital converter (ADC)
  */

typedef struct {                               /*!< (@ 0x4002900) ADC Structure                                               */
  __IO uint32_t  SR;                           /*!< (@ 0x00000000) ADC interrupt and status register                          */
  __IO uint32_t  IER;                          /*!< (@ 0x00000004) ADC interrupt enable register                              */
  __IO uint32_t  CR;                           /*!< (@ 0x00000008) ADC control register                                       */
  __IO uint32_t  CFGR1;                        /*!< (@ 0x0000000C) ADC configuration register 1                               */
  __IO uint32_t  CFGR2;                        /*!< (@ 0x00000010) ADC configuration register 2                               */
  __IO uint32_t  SMPR1;                        /*!< (@ 0x00000014) ADC sampling time register 1                               */
  __IO uint32_t  SMPR2;                        /*!< (@ 0x00000018) ADC sampling time register 2                               */
  __IO uint32_t  CFGR3;                        /*!< (@ 0x0000001C) ADC configuration register 3                               */
  __IO uint32_t  RESERVED[2];
  __IO uint32_t  SQR1;                         /*!< (@ 0x00000028) ADC group regular sequencer register 1                     */
  __IO uint32_t  SQR2;                         /*!< (@ 0x0000002C) ADC group regular sequencer register 2                     */
  __IO uint32_t  SQR3;                         /*!< (@ 0x00000030) ADC group regular sequencer register 3                     */
  __IO uint32_t  SQR4;                         /*!< (@ 0x00000034) ADC group regular sequencer register 4                     */
  __IO uint32_t  DR;                           /*!< (@ 0x00000038) ADC group regular data register                            */
  __IO uint32_t  RESERVED1;
  __IO uint32_t  DATA0;                        /*!< (@ 0x00000040) Segmented sampling result data 0                           */
  __IO uint32_t  DATA1;                        /*!< (@ 0x00000044) Segmented sampling result data 1                           */
  __IO uint32_t  DATA2;                        /*!< (@ 0x00000048) Segmented sampling result data 2                           */
  __IO uint32_t  DATA3;                        /*!< (@ 0x0000004C) Segmented sampling result data 3                           */
  __IO uint32_t  DATA4;                        /*!< (@ 0x00000050) Segmented sampling result data 4                           */
  __IO uint32_t  DATA5;                        /*!< (@ 0x00000054) Segmented sampling result data 5                           */
  __IO uint32_t  DATA6;                        /*!< (@ 0x00000058) Segmented sampling result data 6                           */
  __IO uint32_t  DATA7;                        /*!< (@ 0x0000005C) Segmented sampling result data 7                           */
  __IO uint32_t  SEQ_NUM;                      /*!< (@ 0x00000060) The Number of Sequencial Section                           */
  __IO uint32_t  AUTOFF_CNT;                   /*!< (@ 0x00000064) Automatic Shutdown Count                                   */
  __IO uint32_t  RESERVED2[7];
  __IO uint32_t  TMR;                          /*!< (@ 0x00000084) ADC timer mode register                                    */
} ADC_TypeDef;



/* =========================================================================================================================== */
/* ================                                           ATMR                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Advanced Timer (ATMR)
  */

typedef struct {                               /*!< (@ 0x40012C00) ATMR Structure                                             */
  __IO uint32_t  CTRL1;                        /*!< (@ 0x00000000) Control register 1                                         */
  __IO uint32_t  CTRL2;                        /*!< (@ 0x00000004) Control register 2                                         */
  __IO uint32_t  CTRL3;                        /*!< (@ 0x00000008) Control register 3                                         */
  __IO uint32_t  CTRL4;                        /*!< (@ 0x0000000C) Control register 4                                         */
  __IO uint32_t  SMCTRL;                       /*!< (@ 0x00000010) Slave control register                                     */
  __IO uint32_t  DIEN;                         /*!< (@ 0x00000014) DMA and interrupt register                                 */
  __IO uint32_t  STS;                          /*!< (@ 0x00000018) Status register                                            */
  __IO uint32_t  CEG;                          /*!< (@ 0x0000001C) Control event generate register                            */
  __IO uint32_t  CCM1;                         /*!< (@ 0x00000020) Capture compare mode register 1 (output mode)              */
  __IO uint32_t  CCM2;                         /*!< (@ 0x00000024) Capture compare mode register 2 (output mode)              */
  __IO uint32_t  CCM3;                         /*!< (@ 0x00000028) Capture compare mode register 3                            */
  __IO uint32_t  CCEN;                         /*!< (@ 0x0000002C) Capture compare enable register                            */
  __IO uint32_t  CNT;                          /*!< (@ 0x00000030) Counter register                                           */
  __IO uint32_t  PSC;                          /*!< (@ 0x00000034) Prescaler register                                         */
  __IO uint32_t  AUTORLD;                      /*!< (@ 0x00000038) Auto reload register                                       */
  __IO uint32_t  REPCNT;                       /*!< (@ 0x0000003C) Repeat counter register                                    */
  __IO uint32_t  CC0;                          /*!< (@ 0x00000040) Channel 0 capture/compare register                         */
  __IO uint32_t  CC1;                          /*!< (@ 0x00000044) Channel 1 capture/compare register                         */
  __IO uint32_t  CC2;                          /*!< (@ 0x00000048) Channel 2 capture/compare register                         */
  __IO uint32_t  CC3;                          /*!< (@ 0x0000004C) Channel 3 capture/compare register                         */
  __IO uint32_t  CC0C;                         /*!< (@ 0x00000050) Channel 0 capture/compare complementary register           */
  __IO uint32_t  CC1C;                         /*!< (@ 0x00000054) Channel 1 capture/compare complementary register           */
  __IO uint32_t  CC2C;                         /*!< (@ 0x00000058) Channel 2 capture/compare complementary register           */
  __IO uint32_t  CC3C;                         /*!< (@ 0x0000005C) Channel 3 capture/compare complementary register           */
  __IO uint32_t  CC4;                          /*!< (@ 0x00000060) Channel 4 capture/compare register                         */
  __IO uint32_t  CC5;                          /*!< (@ 0x00000064) Channel 5 capture/compare register                         */
  __IO uint32_t  DT;                           /*!< (@ 0x00000068) Dead time register                                         */
  __IO uint32_t  BKFT;                         /*!< (@ 0x0000006C) Break filter register                                      */
  __IO uint32_t  BDT;                          /*!< (@ 0x00000070) Break and dead time register                               */
  __IO uint32_t  OUTPUTCTRL1;                  /*!< (@ 0x00000074) Output control register 1                                  */
  __IO uint32_t  OUTPUTCTRL2;                  /*!< (@ 0x00000078) Output control register 2                                  */
  __IO uint32_t  COMPCTRL;                     /*!< (@ 0x0000007C) Compare control register                                   */
  __IO uint32_t  DCTRL;                        /*!< (@ 0x00000080) DMA control register                                       */
  __IO uint32_t  DMADDR;                       /*!< (@ 0x00000084) DMA address register                                       */
} ATMR_TypeDef;

/* =========================================================================================================================== */
/* ================                                           GTMR                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief General Timer (GTMR)
  */

typedef struct {                               /*!< (@ 0x40000000) GTMR0 Structure                                            */
  __IO uint32_t  CTRL1;                        /*!< (@ 0x00000000) Control register 1                                         */
  __IO uint32_t  CTRL2;                        /*!< (@ 0x00000004) Control register 2                                         */
  __IO uint32_t  SMCTRL;                       /*!< (@ 0x00000008) Slave control register                                     */
  __IO uint32_t  DIEN;                         /*!< (@ 0x0000000C) DMA and interrupt register                                 */
  __IO uint32_t  STS;                          /*!< (@ 0x00000010) Status register                                            */
  __IO uint32_t  CEG;                          /*!< (@ 0x00000014) Control event generate register                            */
  __IO uint32_t  CCM1;                         /*!< (@ 0x00000018) Capture compare mode register 1 (output mode)              */
  __IO uint32_t  CCM2;                         /*!< (@ 0x0000001C) Capture compare mode register 2 (output mode)              */
  __IO uint32_t  CCEN;                         /*!< (@ 0x00000020) Capture compare enable register                            */
  __IO uint32_t  CNT;                          /*!< (@ 0x00000024) Counter register                                           */
  __IO uint32_t  PSC;                          /*!< (@ 0x00000028) Prescaler register                                         */
  __IO uint32_t  AUTORLD;                      /*!< (@ 0x0000002C) Auto reload register                                       */
  __IO uint32_t  RESERVED;
  __IO uint32_t  CC0;                          /*!< (@ 0x00000034) Channel 0 capture/compare register                         */
  __IO uint32_t  CC1;                          /*!< (@ 0x00000038) Channel 1 capture/compare register                         */
  __IO uint32_t  CC2;                          /*!< (@ 0x0000003C) Channel 2 capture/compare register                         */
  __IO uint32_t  CC3;                          /*!< (@ 0x00000040) Channel 3 capture/compare register                         */
  __IO uint32_t  COMPCTRL;                     /*!< (@ 0x00000044) Comparator Input Control Register                          */
  __IO uint32_t  CAPSR;                        /*!< (@ 0x00000048) Capture Status Register                                    */
  __IO uint32_t  DCTRL;                        /*!< (@ 0x0000004C) DMA control register                                       */
  __IO uint32_t  DMADDR;                       /*!< (@ 0x00000050) DMA address register                                       */
} GTMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                           BTMR                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Base Timer (BTMR)
  */

typedef struct {                               /*!< (@ 0x40001000) BTMR0 Structure                                            */
  __IO uint32_t  CTRL1;                        /*!< (@ 0x00000000) Control register 1                                         */
  __IO uint32_t  CCXCR1;                       /*!< (@ 0x00000004) Channel x control register 1                               */
  __IO uint32_t  CCXCR2;                       /*!< (@ 0x00000008) Channel x control register 2                               */
  __IO uint32_t  CCXCR3;                       /*!< (@ 0x0000000C) Channel x control register 3                               */
  __IO uint32_t  CEG;                          /*!< (@ 0x00000010) Control event generate register                            */
  __IO uint32_t  IEN;                          /*!< (@ 0x00000014) Interrupt enable register                                  */
  __IO uint32_t  STS;                          /*!< (@ 0x00000018) Status register                                            */
  __IO uint32_t  CNT;                          /*!< (@ 0x0000001C) Counter register                                           */
  __IO uint32_t  PSC;                          /*!< (@ 0x00000020) Prescaler register                                         */
  __IO uint32_t  AUTORLD;                      /*!< (@ 0x00000024) Auto reload register                                       */
  __IO uint32_t  CC0;                          /*!< (@ 0x00000028) Channel 0 capture/compare register                         */
  __IO uint32_t  CC1;                          /*!< (@ 0x0000002C) Channel 1 capture/compare register                         */
  __IO uint32_t  CC2;                          /*!< (@ 0x00000030) Channel 2 capture/compare register                         */
  __IO uint32_t  CC3;                          /*!< (@ 0x00000034) Channel 3 capture/compare register                         */
} BTMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                            RTC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Real-time clock (RTC)
  */

typedef struct {                               /*!< (@ 0x40002800) RTC Structure                                              */
  __IO uint32_t  TR;                           /*!< (@ 0x00000000) Time register                                              */
  __IO uint32_t  DR;                           /*!< (@ 0x00000004) Date register                                              */
  __IO uint32_t  CR;                           /*!< (@ 0x00000008) Control register                                           */
  __IO uint32_t  ISR;                          /*!< (@ 0x0000000C) Initialization and status register                         */
  __IO uint32_t  PRER;                         /*!< (@ 0x00000010) Prescaler register                                         */
  __IO uint32_t  WUTR;                         /*!< (@ 0x00000014) Wakeup timer register                                      */
  __IO uint32_t  RESERVED;
  __IO uint32_t  ALRMAR;                       /*!< (@ 0x0000001C) Alarm A register                                           */
  __IO uint32_t  ALRMBR;                       /*!< (@ 0x00000020) Alarm B register                                           */
  __IO uint32_t  WPR;                          /*!< (@ 0x00000024) write protection register                                  */
  __IO uint32_t  RESERVED1[5];
  __IO uint32_t  SCALR;                        /*!< (@ 0x0000003C) Calibration Register                                       */
  __IO uint32_t  OUTCFG;                       /*!< (@ 0x00000040) Output configuration register                              */
} RTC_TypeDef;



/* =========================================================================================================================== */
/* ================                                           WWDT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Window watchdog (WWDT)
  */

typedef struct {                               /*!< (@ 0x40002C00) WWDT Structure                                             */
  __IO uint32_t  CTRL;                         /*!< (@ 0x00000000) Control register                                           */
  __IO uint32_t  CFG;                          /*!< (@ 0x00000004) Configuration register                                     */
  __IO uint32_t  STS;                          /*!< (@ 0x00000008) Status register                                            */
} WWDT_TypeDef;



/* =========================================================================================================================== */
/* ================                                           IWDT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Independent watchdog (IWDT)
  */

typedef struct {                               /*!< (@ 0x40003000) IWDT Structure                                             */
  __IO uint32_t  KEY;                          /*!< (@ 0x00000000) Key register                                               */
  __IO uint32_t  PSC;                          /*!< (@ 0x00000004) Prescaler register                                         */
  __IO uint32_t  CNTRLD;                       /*!< (@ 0x00000008) Reload register                                            */
  __IO uint32_t  STS;                          /*!< (@ 0x0000000C) Status register                                            */
} IWDT_TypeDef;



/* =========================================================================================================================== */
/* ================                                           SPI                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Serial peripheral interface (SPI)
  */

typedef struct {                               /*!< (@ 0x40003800) SPI Structure                                              */
  __IO uint32_t  CTRL1;                        /*!< (@ 0x00000000) control register 1                                         */
  __IO uint32_t  CTRL2;                        /*!< (@ 0x00000004) control register 2                                         */
  __IO uint32_t  STS;                          /*!< (@ 0x00000008) status register                                            */
  __IO uint32_t  DATA;                         /*!< (@ 0x0000000C) data register                                              */
  __IO uint32_t  CRCPOLY;                      /*!< (@ 0x00000010) CRC polynomial register                                    */
  __IO uint32_t  RXCRC;                        /*!< (@ 0x00000014) data register                                              */
  __IO uint32_t  TXCRC;                        /*!< (@ 0x00000018) data register                                              */
} SPI_TypeDef;



/* =========================================================================================================================== */
/* ================                                          USART                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Universal synchronous asynchronous receiver transmitter (USART)
  */

typedef struct {                               /*!< (@ 0x40004400) USART0 Structure                                           */
  __IO uint32_t  CTRL1;                        /*!< (@ 0x00000000) Control register 1                                         */
  __IO uint32_t  CTRL2;                        /*!< (@ 0x00000004) Control register 2                                         */
  __IO uint32_t  CTRL3;                        /*!< (@ 0x00000008) Control register 3                                         */
  __IO uint32_t  BR;                           /*!< (@ 0x0000000C) Baud rate register                                         */
  __IO uint32_t  GTPSC;                        /*!< (@ 0x00000010) Guard time and prescaler register                          */
  __IO uint32_t  RXTO;                         /*!< (@ 0x00000014) Receiver timeout register                                  */
  __IO uint32_t  REQUEST;                      /*!< (@ 0x00000018) Request register                                           */
  __IO uint32_t  STS;                          /*!< (@ 0x0000001C) Status register                                            */
  __IO uint32_t  INTFCLR;                      /*!< (@ 0x00000020) Interrupt flag clear register                              */
  __IO uint32_t  RXDATA;                       /*!< (@ 0x00000024) Receive data register                                      */
  __IO uint32_t  TXDATA;                       /*!< (@ 0x00000028) Transmit data register                                     */
} USART_TypeDef;



/* =========================================================================================================================== */
/* ================                                           UART                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Universal asynchronous receiver transmitter (UART)
  */

typedef struct {                                /*!< UART0 Structure                                                           */
  __IOM uint32_t  STS;                          /*!< Status register                                                           */
  __IOM uint32_t  DATA;                         /*!< Data register                                                             */
  __IOM uint32_t  BR;                           /*!< Baud rate register                                                        */
  __IOM uint32_t  CTRL1;                        /*!< Control register 1                                                        */
  __IOM uint32_t  CTRL2;                        /*!< Control register 2                                                        */
  __IOM uint32_t  CTRL3;                        /*!< Control register 3                                                        */
  __IOM uint32_t  GTPSC;                        /*!< Guard time and prescaler register                                         */
} UART_TypeDef;



/* =========================================================================================================================== */
/* ================                                           I2C                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Inter-integrated circuit (I2C)
  */

typedef struct {                               /*!< (@ 0x40005400) I2C0 Structure                                             */
  __IO uint32_t  CTRL1;                        /*!< (@ 0x00000000) Control register 1                                         */
  __IO uint32_t  CTRL2;                        /*!< (@ 0x00000004) Control register 2                                         */
  __IO uint32_t  ADDR1;                        /*!< (@ 0x00000008) Own address register 1                                     */
  __IO uint32_t  ADDR2;                        /*!< (@ 0x0000000C) Own address register 2                                     */
  __IO uint32_t  TIMING;                       /*!< (@ 0x00000010) Time register                                              */
  __IO uint32_t  TIMEOUT;                      /*!< (@ 0x00000014) Timeout register                                           */
  __IO uint32_t  STS;                          /*!< (@ 0x00000018) Status register                                            */
  __IO uint32_t  INTFCLR;                      /*!< (@ 0x0000001C) Interrupt flag register                                    */
  __IO uint32_t  PEC;                          /*!< (@ 0x00000020) PEC register                                               */
  __IO uint32_t  RXDATA;                       /*!< (@ 0x00000024) Rx Data register                                           */
  __IO uint32_t  TXDATA;                       /*!< (@ 0x00000028) Tx Data register                                           */
} I2C_TypeDef;



/* =========================================================================================================================== */
/* ================                                            CAN                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Controller Area Network TxMailBox
  */

typedef struct
{
  __IO uint32_t TXMID;    /*!< CAN TX mailbox identifier register */
  __IO uint32_t TXDLEN;   /*!< CAN mailbox data length control and time stamp register */
  __IO uint32_t TXMD[2];  /*!< CAN mailbox data register */
} CAN_TxMailBox_TypeDef;

/**
  * @brief Controller Area Network FIFOMailBox
  */

typedef struct
{
  __IO uint32_t RXMID;    /*!< CAN receive FIFO mailbox identifier register */
  __IO uint32_t RXDLEN;   /*!< CAN receive FIFO mailbox data length control and time stamp register */
  __IO uint32_t RXMD[2];  /*!< CAN receive FIFO mailbox data register */
} CAN_FIFOMailBox_TypeDef;

/**
  * @brief Controller Area Network FilterRegister
  */

typedef struct
{
  __IO uint32_t FBANK1;   /*!< CAN Filter bank register 1 */
  __IO uint32_t FBANK2;   /*!< CAN Filter bank register 2 */
} CAN_FilterRegister_TypeDef;

/**
  * @brief Controller area network (CAN)
  */

typedef struct {                                           /*!< (@ 0x40006400) CAN Structure                                              */
  __IO uint32_t              MCTRL;                        /*!< (@ 0x00000000) CAN Master control register                                */
  __IO uint32_t              MSTS;                         /*!< (@ 0x00000004) CAN Master States register                                 */
  __IO uint32_t              TXSTS;                        /*!< (@ 0x00000008) CAN Send States register                                   */
  __IO uint32_t              RXF0;                         /*!< (@ 0x0000000C) CAN Receive FIFO 0 register                                */
  __IO uint32_t              RXF1;                         /*!< (@ 0x00000010) CAN Receive FIFO 1 register                                */
  __IO uint32_t              INTEN;                        /*!< (@ 0x00000014) CAN Interrupts register                                    */
  __IO uint32_t              ERRSTS;                       /*!< (@ 0x00000018) CAN Error States register                                  */
  __IO uint32_t              BITTIMING;                    /*!< (@ 0x0000001C) CAN Bit Time register                                      */
  __IO uint32_t              RESERVED[88];
  CAN_TxMailBox_TypeDef      sTxMailBox[3];                /*!< CAN Tx MailBox,                                                           */
  CAN_FIFOMailBox_TypeDef    sFIFOMailBox[2];              /*!< CAN FIFO MailBox,                                                         */
  __IO uint32_t              RESERVED1[12];
  __IO uint32_t              FCTRL;                        /*!< (@ 0x00000200) CAN Filter the master control register                     */
  __IO uint32_t              FMCFG;                        /*!< (@ 0x00000204) CAN Filter register                                        */
  __IO uint32_t              RESERVED2;
  __IO uint32_t              FSCFG;                        /*!< (@ 0x0000020C) CAN Filter bit width register                              */
  __IO uint32_t              RESERVED3;
  __IO uint32_t              FFASS;                        /*!< (@ 0x00000214) FFASS                                                      */
  __IO uint32_t              RESERVED4;
  __IO uint32_t              FACT;                         /*!< (@ 0x0000021C) FACT                                                       */
  __IO uint32_t              RESERVED5[8];
  CAN_FilterRegister_TypeDef sFilterRegister[14];          /*!< CAN Filter Register,                                                      */
} CAN_TypeDef;



/* =========================================================================================================================== */
/* ================                                            RCC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Reset and clock control (RCC)
  */

typedef struct {                               /*!< (@ 0x40021000) RCC Structure                                              */
  __IO uint32_t  CTRL;                         /*!< (@ 0x00000000) clock control register                                     */
  __IO uint32_t  CFG;                          /*!< (@ 0x00000004) clock configuration register                               */
  __IO uint32_t  CFG2;                         /*!< (@ 0x00000008) clock configuration register2                              */
  __IO uint32_t  INT;                          /*!< (@ 0x0000000C) clock interrupt register                                   */
  __IO uint32_t  AHBRST;                       /*!< (@ 0x00000010) AHB peripheral reset register                              */
  __IO uint32_t  RESERVED;
  __IO uint32_t  APB2RST;                      /*!< (@ 0x00000018) APB2 peripheral reset register                             */
  __IO uint32_t  APB1RST;                      /*!< (@ 0x0000001C) APB1 peripheral reset register                             */
  __IO uint32_t  AHBCLKEN;                     /*!< (@ 0x00000020) AHB peripheral clock register                              */
  __IO uint32_t  RESERVED1;
  __IO uint32_t  APB2CLKEN;                    /*!< (@ 0x00000028) APB2 peripheral clock enable register                      */
  __IO uint32_t  APB1CLKEN;                    /*!< (@ 0x0000002C) APB1 peripheral clock enable register                      */
  __IO uint32_t  CTRL2;                        /*!< (@ 0x00000030) clock control register2                                    */
  __IO uint32_t  CSTS;                         /*!< (@ 0x00000034) clock control & status register                            */
  __IO uint32_t  RESERVED2[2];
  __IO uint32_t  LPAHBCLKEN;                   /*!< (@ 0x00000040) Low Power AHB peripheral clock enable register             */
  __IO uint32_t  RESERVED3;
  __IO uint32_t  LPAPB2CLKEN;                  /*!< (@ 0x00000048) Low Power APB2 peripheral clock enable register            */
  __IO uint32_t  LPAPB1CLKEN;                  /*!< (@ 0x0000004C) Low Power APB1 peripheral clock enable register            */
  __IO uint32_t  RESERVED4[4];
  __IO uint32_t  KEY;                          /*!< (@ 0x00000060) KEY register                                               */
} RCC_TypeDef;



/* =========================================================================================================================== */
/* ================                                            PMU                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Power control (PMU)
  */

typedef struct {                               /*!< (@ 0x40007000) PMU Structure                                              */
  __IO uint32_t  CTRL;                         /*!< (@ 0x00000000) power control register                                     */
  __IO uint32_t  CSTS;                         /*!< (@ 0x00000004) power control/status register                              */
  __IO uint32_t  RESERVED;
  __IO uint32_t  VOSKEY;                       /*!< (@ 0x0000000C) Unlock register                                            */
} PMU_TypeDef;



/* =========================================================================================================================== */
/* ================                                          SYSCFG                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief System Configuration (SYSCFG)
  */

typedef struct {                               /*!< (@ 0x40012400) SYSCFG Structure                                           */
  __IO uint32_t  CFG1;                         /*!< (@ 0x00000000) Configuration Register 1                                   */
  __IO uint32_t  CFG2;                         /*!< (@ 0x00000004) Configuration Register 2                                   */
  __IO uint32_t  RESERVED[2];
  __IO uint32_t  EINTCFG[4];                   /*!< (@ 0x00000010) External Interrupt Register 1,2,3,4                        */
  __IO uint32_t  DBGMCU1;                      /*!< (@ 0x00000020) Debug MCU Configuration Register 1                         */
  __IO uint32_t  DBGMCU2;                      /*!< (@ 0x00000024) Debug MCU Configuration Register 2                         */
  __IO uint32_t  RESERVED1;
  __IO uint32_t  ATMR_CH;                      /*!< (@ 0x0000002C) ATMR Channel Configuration Register                        */
  __IO uint32_t  CFG3;                         /*!< (@ 0x00000030) Configuration Register 3                                   */
  __IO uint32_t  IO_SWITCH_CTRL;               /*!< (@ 0x00000034) IO Switch Control Register                                 */
} SYSCFG_TypeDef;



/* =========================================================================================================================== */
/* ================                                           COMP0                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Genaral Comparator (COMP0)
  */

typedef struct {                               /*!< (@ 0x40010C00) COMP0 Structure                                            */
  __IO uint32_t  STA;                          /*!< (@ 0x00000000) Interrupt Status Register                                  */
  __IO uint32_t  INC;                          /*!< (@ 0x00000004) Interrupt Clear Register                                   */
  __IO uint32_t  CF;                           /*!< (@ 0x00000008) Configuration Register                                     */
  __IO uint32_t  UNLOCK;                       /*!< (@ 0x0000000C) Unlock Register                                            */
} COMP0_TypeDef;



/* =========================================================================================================================== */
/* ================                                           COMP123                                         ================ */
/* =========================================================================================================================== */


/**
  * @brief Motor Comparator (COMP123)
  */

typedef struct
{
  __IO uint32_t  STA;                          /*!< (@ 0x00000000) Interrupt Status Register                                  */
  __IO uint32_t  INC;                          /*!< (@ 0x00000004) Interrupt Clear Register                                   */
  __IO uint32_t  CF[3];                        /*!< (@ 0x00000008) Configuration Register                                     */
  __IO uint32_t  UNLOCK[3];                    /*!< (@ 0x00000014) Unlock Register                                            */
  __IO uint32_t  VP_SEL;               /*!< (@ 0x00000020) VP Select Register                                         */
} COMP123_TypeDef;


/* =========================================================================================================================== */
/* ================                                           OPAMP                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Operational amplifier (OPAMP)
  */

typedef struct {                               /*!< (@ 0x40011400) OPAMP Structure                                            */
  __IO uint32_t  CR;                      /*!< (@ 0x00000000) OPAMP control register                                     */
} OPAMP_TypeDef;



/* =========================================================================================================================== */
/* ================                                            DMA                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief DMA controller (DMA)
  */

typedef struct {                               /*!< (@ 0x40020000) DMA Structure                                              */
  __IO uint32_t  INTSTS;                       /*!< (@ 0x00000000) DMA interrupt status register                              */
  __IO uint32_t  INTFCLR;                      /*!< (@ 0x00000004) DMA interrupt flag clear register                          */
  __IO uint32_t  RESERVED0[25];                /*!< (@ 0x00000008) Channel0..4 window (0x08..0x68) */
  __IO uint32_t  TRGMUX;                       /*!< (@ 0x0000006C) DMA Trigger Configuration Register                         */
} DMA_TypeDef;

typedef struct {
  __IO uint32_t CHCFG;    /*!< CHCFG register, offset: 0x00 */
  __IO uint32_t CHNDATA;  /*!< CHNDATA register, offset: 0x04 */
  __IO uint32_t CHPADDR;  /*!< CHPADDR register, offset: 0x08 */
  __IO uint32_t CHMADDR;  /*!< CHMADDR register, offset: 0x0C */
} DMA_Channel_TypeDef;


/* =========================================================================================================================== */
/* ================                                            FLASH                                          ================ */
/* =========================================================================================================================== */


/**
  * @brief Flash memory controller (FLASH)
  */

typedef struct {                               /*!< (@ 0x40022000) FLASH Structure                                            */
  __IO uint32_t  ACR;                          /*!< (@ 0x00000000) Flash access control register                              */
  __IO uint32_t  WKEY;                         /*!< (@ 0x00000004) Flash key register                                         */
  __IO uint32_t  OPTKEYR;                      /*!< (@ 0x00000008) Flash option key register                                  */
  __IO uint32_t  SR;                           /*!< (@ 0x0000000C) Status register                                            */
  __IO uint32_t  CR;                           /*!< (@ 0x00000010) Control register                                           */
  __IO uint32_t  AR;                           /*!< (@ 0x00000014) Address register                                           */
  __IO uint32_t  RESERVED;
  __IO uint32_t  OBR;                          /*!< (@ 0x0000001C) Option Byte register                                       */
  __IO uint32_t  WRPR;                         /*!< (@ 0x00000020) Write protection register                                  */
  __IO uint32_t  RESERVED1[4];
  __IO uint32_t  DSKEY;                        /*!< (@ 0x00000034) Data sector key register                                   */
} FLASH_TypeDef;



/* =========================================================================================================================== */
/* ================                                            CRC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Cyclic redundancy check calculation unit (CRC)
  */

typedef struct {                               /*!< (@ 0x40023000) CRC Structure                                              */
  __IO uint32_t  DATA;                         /*!< (@ 0x00000000) Data register                                              */
  __IO uint32_t  RESERVED;
  __IO uint32_t  CTRL;                         /*!< (@ 0x00000008) Control register                                           */
  __IO uint32_t  RESERVED1;
  __IO uint32_t  INITVAL;                      /*!< (@ 0x00000010) Initial CRC value                                          */
  __IO uint32_t  POL;                          /*!< (@ 0x00000014) Programmable polynomial                                    */
} CRC_TypeDef;



/* =========================================================================================================================== */
/* ================                                          GPIO                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief General-purpose I/Os (GPIO)
  */

typedef struct {                               /*!< (@ 0x40028000) GPIO  Structure                                            */
  __IO uint32_t  MODE;                         /*!< (@ 0x00000000) GPIO port mode register                                    */
  __IO uint32_t  OMODE;                        /*!< (@ 0x00000004) GPIO port output type register                             */
  __IO uint32_t  OSSEL;                        /*!< (@ 0x00000008) GPIO port output speed register                            */
  __IO uint32_t  PUPD;                         /*!< (@ 0x0000000C) GPIO port pull-up/pull-down register                       */
  __IO uint32_t  IDATA;                        /*!< (@ 0x00000010) GPIO port input data register                              */
  __IO uint32_t  ODATA;                        /*!< (@ 0x00000014) GPIO port output data register                             */
  __IO uint32_t  BSC;                          /*!< (@ 0x00000018) GPIO port bit set/reset register                           */
  __IO uint32_t  LOCK;                         /*!< (@ 0x0000001C) GPIO port configuration lock register                      */
  __IO uint32_t  ALF[2];                       /*!< (@ 0x00000020) GPIO alternate function registers                          */
  __IO uint32_t  BR;                           /*!< (@ 0x00000028) GPIO reset register                                        */
} GPIO_TypeDef;


/* =========================================================================================================================== */
/* ================                                           EINT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief External interrupt/event controller (EINT)
  */

typedef struct {                               /*!< (@ 0x40010400) EINT Structure                                             */
  __IO uint32_t  IMASK;                        /*!< (@ 0x00000000) IMASK                                                      */
  __IO uint32_t  EMASK;                        /*!< (@ 0x00000004) EMASK                                                      */
  __IO uint32_t  RTEN;                         /*!< (@ 0x00000008) RTEN                                                       */
  __IO uint32_t  FTEN;                         /*!< (@ 0x0000000C) FTEN                                                       */
  __IO uint32_t  SWINTE;                       /*!< (@ 0x00000010) SWINTE                                                     */
  __IO uint32_t  IPEND;                        /*!< (@ 0x00000014) IPEND                                                      */
} EINT_TypeDef;


/** @} */ /* End of group Device_Peripheral_peripherals */


/* =========================================================================================================================== */
/* ================                          Device Specific Peripheral Address Map                           ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_peripheralAddr
  * @{
  */

#define FLASH_BASE              ((uint32_t)0x08000000)  /*!< FLASH base address in the alias region                         */
#define FLASH_END               ((uint32_t)0x0800FFFF)  /*!< FLASH end address                                              */
#define FLASH_DATA_SECTOR_BASE  ((uint32_t)0x1FFFF000)  /*!< FLASH data sector base address                                 */
#define FLASH_DATA_SECTOR_END   ((uint32_t)0x1FFFF1FF)  /*!< FLASH data sector end address                                  */
#define SRAM_BASE               ((uint32_t)0x20000000)  /*!< SRAM base address in the alias region                          */
#define SRAM_END                ((uint32_t)0x20003FFF)  /*!< SRAM end address                                               */
#define SRAM_VIRTUAL_BASE       ((uint32_t)0x10000000)  /*!< SRAM virtual base address in the alias region                  */
#define PERIPH_BASE             ((uint32_t)0x40000000)  /*!< Peripheral base address in the alias region                    */

/*!< Peripheral memory map */
#define APB1PERIPH_BASE         PERIPH_BASE
#define APB2PERIPH_BASE         (PERIPH_BASE + 0x00010000UL)
#define AHBPERIPH_BASE          (PERIPH_BASE + 0x00020000UL)

#define GTMR0_BASE              (APB1PERIPH_BASE)
#define GTMR1_BASE              (APB1PERIPH_BASE + 0x400UL)
#define GTMR2_BASE              (APB1PERIPH_BASE + 0x800UL)
#define GTMR3_BASE              (APB1PERIPH_BASE + 0xC00UL)
#define BTMR0_BASE              (APB1PERIPH_BASE + 0x1000UL)
#define BTMR1_BASE              (APB1PERIPH_BASE + 0x1400UL)
#define RTC_BASE                (APB1PERIPH_BASE + 0x2800UL)
#define WWDT_BASE               (APB1PERIPH_BASE + 0x2C00UL)
#define IWDT_BASE               (APB1PERIPH_BASE + 0x3000UL)
#define SPI0_BASE               (APB1PERIPH_BASE + 0x3800UL)
#define USART0_BASE             (APB1PERIPH_BASE + 0x4400UL)
#define UART0_BASE              (APB1PERIPH_BASE + 0x4C00UL)
#define I2C0_BASE               (APB1PERIPH_BASE + 0x5400UL)
#define CAN_BASE                (APB1PERIPH_BASE + 0x6400UL)
#define I2C1_BASE               (APB1PERIPH_BASE + 0x6C00UL)
#define PMU_BASE                (APB1PERIPH_BASE + 0x7000UL)
#define EINT_BASE               (APB2PERIPH_BASE + 0x400UL)
#define UART1_BASE              (APB2PERIPH_BASE + 0x800UL)
#define COMP0_BASE              (APB2PERIPH_BASE + 0xC00UL)
#define COMP123_BASE            (APB2PERIPH_BASE + 0x1000UL)
#define COMP123_COMMON_BASE     COMP123_BASE
#define OPAMP_BASE              (APB2PERIPH_BASE + 0x1400UL)
#define SYSCFG_BASE             (APB2PERIPH_BASE + 0x2400UL)
#define ATMR_BASE               (APB2PERIPH_BASE + 0x2C00UL)
#define SPI1_BASE               (APB2PERIPH_BASE + 0x3000UL)
#define USART1_BASE             (APB2PERIPH_BASE + 0x3800UL)
#define DMA_BASE                (AHBPERIPH_BASE)
#define DMA_Channel0_BASE       (DMA_BASE + 0x0008UL)
#define DMA_Channel1_BASE       (DMA_BASE + 0x001CUL)
#define DMA_Channel2_BASE       (DMA_BASE + 0x0030UL)
#define DMA_Channel3_BASE       (DMA_BASE + 0x0044UL)
#define DMA_Channel4_BASE       (DMA_BASE + 0x0058UL)
#define RCC_BASE                (AHBPERIPH_BASE + 0x1000UL)
#define FLASH_R_BASE            (AHBPERIPH_BASE + 0x2000UL)
#define CRC_BASE                (AHBPERIPH_BASE + 0x3000UL)
#define GPIOA_BASE              (AHBPERIPH_BASE + 0x8000UL)
#define GPIOB_BASE              (AHBPERIPH_BASE + 0x8400UL)
#define GPIOC_BASE              (AHBPERIPH_BASE + 0x8800UL)
#define GPIOD_BASE              (AHBPERIPH_BASE + 0x8C00UL)
#define ADC_BASE                (AHBPERIPH_BASE + 0x9000UL)

#define UID_BASE                0x1FFFFAE0UL  /*!< Unique device ID register base address */

/** @} */ /* End of group Device_Peripheral_peripheralAddr */


/* =========================================================================================================================== */
/* ================                                  Peripheral declaration                                   ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_declaration
  * @{
  */

#define ADC             ((ADC_TypeDef*)               ADC_BASE)
#define ATMR            ((ATMR_TypeDef*)              ATMR_BASE)
#define GTMR0           ((GTMR_TypeDef*)              GTMR0_BASE)
#define GTMR1           ((GTMR_TypeDef*)              GTMR1_BASE)
#define GTMR2           ((GTMR_TypeDef*)              GTMR2_BASE)
#define GTMR3           ((GTMR_TypeDef*)              GTMR3_BASE)
#define BTMR0           ((BTMR_TypeDef*)              BTMR0_BASE)
#define BTMR1           ((BTMR_TypeDef*)              BTMR1_BASE)
#define RTC             ((RTC_TypeDef*)               RTC_BASE)
#define WWDT            ((WWDT_TypeDef*)              WWDT_BASE)
#define IWDT            ((IWDT_TypeDef*)              IWDT_BASE)
#define SPI0            ((SPI_TypeDef*)               SPI0_BASE)
#define SPI1            ((SPI_TypeDef*)               SPI1_BASE)
#define USART0          ((USART_TypeDef*)             USART0_BASE)
#define USART1          ((USART_TypeDef*)             USART1_BASE)
#define UART0           ((UART_TypeDef*)              UART0_BASE)
#define UART1           ((UART_TypeDef*)              UART1_BASE)
#define I2C0            ((I2C_TypeDef*)               I2C0_BASE)
#define I2C1            ((I2C_TypeDef*)               I2C1_BASE)
#define CAN             ((CAN_TypeDef*)               CAN_BASE)
#define RCC             ((RCC_TypeDef*)               RCC_BASE)
#define PMU             ((PMU_TypeDef*)               PMU_BASE)
#define SYSCFG          ((SYSCFG_TypeDef*)            SYSCFG_BASE)
#define COMP0           ((COMP0_TypeDef*)             COMP0_BASE)
#define COMP123         ((COMP123_TypeDef*)           COMP123_BASE)
#define COMP123_COMMON  ((COMP123_TypeDef*)           COMP123_COMMON_BASE)
#define OPAMP           ((OPAMP_TypeDef*)             OPAMP_BASE)
#define DMA             ((DMA_TypeDef*)               DMA_BASE)
#define DMA_Channel0    ((DMA_Channel_TypeDef *)      DMA_Channel0_BASE)
#define DMA_Channel1    ((DMA_Channel_TypeDef *)      DMA_Channel1_BASE)
#define DMA_Channel2    ((DMA_Channel_TypeDef *)      DMA_Channel2_BASE)
#define DMA_Channel3    ((DMA_Channel_TypeDef *)      DMA_Channel3_BASE)
#define DMA_Channel4    ((DMA_Channel_TypeDef *)      DMA_Channel4_BASE)
#define FLASH           ((FLASH_TypeDef*)             FLASH_R_BASE)
#define CRC             ((CRC_TypeDef*)               CRC_BASE)
#define GPIOA           ((GPIO_TypeDef*)              GPIOA_BASE)
#define GPIOB           ((GPIO_TypeDef*)              GPIOB_BASE)
#define GPIOC           ((GPIO_TypeDef*)              GPIOC_BASE)
#define GPIOD           ((GPIO_TypeDef*)              GPIOD_BASE)
#define EINT            ((EINT_TypeDef*)              EINT_BASE)

/** @} */ /* End of group Device_Peripheral_declaration */



/* =========================================================================================================================== */
/* ================                                Pos/Mask Peripheral Section                                ================ */
/* =========================================================================================================================== */


/** @addtogroup PosMask_peripherals
  * @{
  */


/* ================================================================================================================================== */
/* =============================================================  ADC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for ADC_SR register  ============================================== */
#define ADC_SR_RDY_Pos                                  (0U)                                /*!< ADC Ready Flag */
#define ADC_SR_RDY_Msk                                  (0x1UL << ADC_SR_RDY_Pos)           /*!< 0x00000001 */
#define ADC_SR_RDY                                      ADC_SR_RDY_Msk
#define ADC_SR_EOSMP_Pos                                (1U)                                /*!< ADC group regular end of sampling flag */
#define ADC_SR_EOSMP_Msk                                (0x1UL << ADC_SR_EOSMP_Pos)         /*!< 0x00000002 */
#define ADC_SR_EOSMP                                    ADC_SR_EOSMP_Msk
#define ADC_SR_EOC_Pos                                  (2U)                                /*!< ADC group regular end of unitary conversion flag */
#define ADC_SR_EOC_Msk                                  (0x1UL << ADC_SR_EOC_Pos)           /*!< 0x00000004 */
#define ADC_SR_EOC                                      ADC_SR_EOC_Msk
#define ADC_SR_EOS_Pos                                  (3U)                                /*!< ADC group regular end of sequence conversions flag */
#define ADC_SR_EOS_Msk                                  (0x1UL << ADC_SR_EOS_Pos)           /*!< 0x00000008 */
#define ADC_SR_EOS                                      ADC_SR_EOS_Msk
#define ADC_SR_OVR_Pos                                  (4U)                                /*!< ADC group regular overrun flag */
#define ADC_SR_OVR_Msk                                  (0x1UL << ADC_SR_OVR_Pos)           /*!< 0x00000010 */
#define ADC_SR_OVR                                      ADC_SR_OVR_Msk
#define ADC_SR_SEQ_NUM1_FIN_Pos                         (8U)                                /*!< NUM.1 of Sequential Section Sampling Finish */
#define ADC_SR_SEQ_NUM1_FIN_Msk                         (0x1UL << ADC_SR_SEQ_NUM1_FIN_Pos)  /*!< 0x00000100 */
#define ADC_SR_SEQ_NUM1_FIN                             ADC_SR_SEQ_NUM1_FIN_Msk
#define ADC_SR_SEQ_NUM2_FIN_Pos                         (9U)                                /*!< NUM.2 of Sequential Section Sampling Finish */
#define ADC_SR_SEQ_NUM2_FIN_Msk                         (0x1UL << ADC_SR_SEQ_NUM2_FIN_Pos)  /*!< 0x00000200 */
#define ADC_SR_SEQ_NUM2_FIN                             ADC_SR_SEQ_NUM2_FIN_Msk
#define ADC_SR_SEQ_NUM3_FIN_Pos                         (10U)                               /*!< NUM.3 of Sequential Section Sampling Finish */
#define ADC_SR_SEQ_NUM3_FIN_Msk                         (0x1UL << ADC_SR_SEQ_NUM3_FIN_Pos)  /*!< 0x00000400 */
#define ADC_SR_SEQ_NUM3_FIN                             ADC_SR_SEQ_NUM3_FIN_Msk

/* =============================================  Bit definition for ADC_IER register  ============================================== */
#define ADC_IER_RIEN_Pos                                (0U)                                   /*!< ADC Ready Interrupt Enable */
#define ADC_IER_RIEN_Msk                                (0x1UL << ADC_IER_RIEN_Pos)            /*!< 0x00000001 */
#define ADC_IER_RIEN                                    ADC_IER_RIEN_Msk
#define ADC_IER_EOSFIEN_Pos                             (1U)                                   /*!< ADC group regular end of sampling interrupt */
#define ADC_IER_EOSFIEN_Msk                             (0x1UL << ADC_IER_EOSFIEN_Pos)         /*!< 0x00000002 */
#define ADC_IER_EOSFIEN                                 ADC_IER_EOSFIEN_Msk
#define ADC_IER_EORCIEN_Pos                             (2U)                                   /*!< ADC group regular end of unitary conversion interrupt */
#define ADC_IER_EORCIEN_Msk                             (0x1UL << ADC_IER_EORCIEN_Pos)         /*!< 0x00000004 */
#define ADC_IER_EORCIEN                                 ADC_IER_EORCIEN_Msk
#define ADC_IER_EORSIEN_Pos                             (3U)                                   /*!< ADC group regular end of sequence conversions interrupt */
#define ADC_IER_EORSIEN_Msk                             (0x1UL << ADC_IER_EORSIEN_Pos)         /*!< 0x00000008 */
#define ADC_IER_EORSIEN                                 ADC_IER_EORSIEN_Msk
#define ADC_IER_ORIEN_Pos                               (4U)                                   /*!< ADC group regular overrun interrupt */
#define ADC_IER_ORIEN_Msk                               (0x1UL << ADC_IER_ORIEN_Pos)           /*!< 0x00000010 */
#define ADC_IER_ORIEN                                   ADC_IER_ORIEN_Msk
#define ADC_IER_SEQ_NUM1_FINIE_Pos                      (8U)                                   /*!< NUM.1 of Sequential Section Sampling Finish interrupt */
#define ADC_IER_SEQ_NUM1_FINIE_Msk                      (0x1UL << ADC_IER_SEQ_NUM1_FINIE_Pos)  /*!< 0x00000100 */
#define ADC_IER_SEQ_NUM1_FINIE                          ADC_IER_SEQ_NUM1_FINIE_Msk
#define ADC_IER_SEQ_NUM2_FINIE_Pos                      (9U)                                   /*!< NUM.2 of Sequential Section Sampling Finish interrupt */
#define ADC_IER_SEQ_NUM2_FINIE_Msk                      (0x1UL << ADC_IER_SEQ_NUM2_FINIE_Pos)  /*!< 0x00000200 */
#define ADC_IER_SEQ_NUM2_FINIE                          ADC_IER_SEQ_NUM2_FINIE_Msk
#define ADC_IER_SEQ_NUM3_FINIE_Pos                      (10U)                                  /*!< NUM.3 of Sequential Section Sampling Finish interrupt */
#define ADC_IER_SEQ_NUM3_FINIE_Msk                      (0x1UL << ADC_IER_SEQ_NUM3_FINIE_Pos)  /*!< 0x00000400 */
#define ADC_IER_SEQ_NUM3_FINIE                          ADC_IER_SEQ_NUM3_FINIE_Msk

/* ==============================================  Bit definition for ADC_CR register  ============================================== */
#define ADC_CR_ADEN_Pos                                 (0U)                              /*!< ADC enable */
#define ADC_CR_ADEN_Msk                                 (0x1UL << ADC_CR_ADEN_Pos)        /*!< 0x00000001 */
#define ADC_CR_ADEN                                     ADC_CR_ADEN_Msk
#define ADC_CR_ADSTART_Pos                              (2U)                              /*!< ADC group regular conversion start */
#define ADC_CR_ADSTART_Msk                              (0x1UL << ADC_CR_ADSTART_Pos)     /*!< 0x00000004 */
#define ADC_CR_ADSTART                                  ADC_CR_ADSTART_Msk
#define ADC_CR_ADSTP_Pos                                (4U)                              /*!< ADC group regular conversion stop */
#define ADC_CR_ADSTP_Msk                                (0x1UL << ADC_CR_ADSTP_Pos)       /*!< 0x00000010 */
#define ADC_CR_ADSTP                                    ADC_CR_ADSTP_Msk
#define ADC_CR_ADSTPKEY_Pos                             (5U)                              /*!< ADC group regular conversion stop key */
#define ADC_CR_ADSTPKEY_Msk                             (0xFFFUL << ADC_CR_ADSTPKEY_Pos)  /*!< 0x0001FFE0 */
#define ADC_CR_ADSTPKEY                                 ADC_CR_ADSTPKEY_Msk
#define ADC_CR_VREF_SEL_Pos                             (17U)                             /*!< ADC vrefp supply path select */
#define ADC_CR_VREF_SEL_Msk                             (0x1UL << ADC_CR_VREF_SEL_Pos)    /*!< 0x00020000 */
#define ADC_CR_VREF_SEL                                 ADC_CR_VREF_SEL_Msk
#define ADC_CR_LPMODE_Pos                               (31U)                             /*!< Signal control in low power mode */
#define ADC_CR_LPMODE_Msk                               (0x1UL << ADC_CR_LPMODE_Pos)      /*!< 0x80000000 */
#define ADC_CR_LPMODE                                   ADC_CR_LPMODE_Msk

/* ============================================  Bit definition for ADC_CFGR1 register  ============================================= */
#define ADC_CFGR1_DMAEN_Pos                             (0U)                               /*!< ADC DMA transfer enable */
#define ADC_CFGR1_DMAEN_Msk                             (0x1UL << ADC_CFGR1_DMAEN_Pos)     /*!< 0x00000001 */
#define ADC_CFGR1_DMAEN                                 ADC_CFGR1_DMAEN_Msk
#define ADC_CFGR1_DMACFG_Pos                            (1U)                               /*!< ADC DMA transfer configuration */
#define ADC_CFGR1_DMACFG_Msk                            (0x1UL << ADC_CFGR1_DMACFG_Pos)    /*!< 0x00000002 */
#define ADC_CFGR1_DMACFG                                ADC_CFGR1_DMACFG_Msk
#define ADC_CFGR1_DALIGCFG_Pos                          (3U)                               /*!< Data Resolution Configure */
#define ADC_CFGR1_DALIGCFG_0                            (0x1UL << ADC_CFGR1_DALIGCFG_Pos)  /*!< 0x00000008 */
#define ADC_CFGR1_DALIGCFG_1                            (0x2UL << ADC_CFGR1_DALIGCFG_Pos)  /*!< 0x00000010 */
#define ADC_CFGR1_DALIGCFG_Msk                          (0x3UL << ADC_CFGR1_DALIGCFG_Pos)  /*!< 0x00000018 */
#define ADC_CFGR1_DALIGCFG                              ADC_CFGR1_DALIGCFG_Msk
#define ADC_CFGR1_ALIGN_Pos                             (5U)                               /*!< Data alignment */
#define ADC_CFGR1_ALIGN_Msk                             (0x1UL << ADC_CFGR1_ALIGN_Pos)     /*!< 0x00000020 */
#define ADC_CFGR1_ALIGN                                 ADC_CFGR1_ALIGN_Msk
#define ADC_CFGR1_EXTSEL1_Pos                           (6U)                               /*!< ADC group regular external trigger source */
#define ADC_CFGR1_EXTSEL1_0                             (0x1UL << ADC_CFGR1_EXTSEL1_Pos)   /*!< 0x00000040 */
#define ADC_CFGR1_EXTSEL1_1                             (0x2UL << ADC_CFGR1_EXTSEL1_Pos)   /*!< 0x00000080 */
#define ADC_CFGR1_EXTSEL1_2                             (0x4UL << ADC_CFGR1_EXTSEL1_Pos)   /*!< 0x00000100 */
#define ADC_CFGR1_EXTSEL1_Msk                           (0x7UL << ADC_CFGR1_EXTSEL1_Pos)   /*!< 0x000001C0 */
#define ADC_CFGR1_EXTSEL1                               ADC_CFGR1_EXTSEL1_Msk
#define ADC_CFGR1_EXTEN1_Pos                            (10U)                              /*!< ADC group regular external trigger polarity */
#define ADC_CFGR1_EXTEN1_0                              (0x1UL << ADC_CFGR1_EXTEN1_Pos)    /*!< 0x00000400 */
#define ADC_CFGR1_EXTEN1_1                              (0x2UL << ADC_CFGR1_EXTEN1_Pos)    /*!< 0x00000800 */
#define ADC_CFGR1_EXTEN1_Msk                            (0x3UL << ADC_CFGR1_EXTEN1_Pos)    /*!< 0x00000C00 */
#define ADC_CFGR1_EXTEN1                                ADC_CFGR1_EXTEN1_Msk
#define ADC_CFGR1_OVRMOD_Pos                            (12U)                              /*!< Overrun Mode */
#define ADC_CFGR1_OVRMOD_Msk                            (0x1UL << ADC_CFGR1_OVRMOD_Pos)    /*!< 0x00001000 */
#define ADC_CFGR1_OVRMOD                                ADC_CFGR1_OVRMOD_Msk
#define ADC_CFGR1_CONT_Pos                              (13U)                              /*!< Single/continuous conversion mode for regular conversions */
#define ADC_CFGR1_CONT_Msk                              (0x1UL << ADC_CFGR1_CONT_Pos)      /*!< 0x00002000 */
#define ADC_CFGR1_CONT                                  ADC_CFGR1_CONT_Msk
#define ADC_CFGR1_AUTDLY_Pos                            (14U)                              /*!< Delayed conversion mode */
#define ADC_CFGR1_AUTDLY_Msk                            (0x1UL << ADC_CFGR1_AUTDLY_Pos)    /*!< 0x00004000 */
#define ADC_CFGR1_AUTDLY                                ADC_CFGR1_AUTDLY_Msk
#define ADC_CFGR1_AUTOFF_Pos                            (15U)                              /*!< Auto-Off Mode Enable */
#define ADC_CFGR1_AUTOFF_Msk                            (0x1UL << ADC_CFGR1_AUTOFF_Pos)    /*!< 0x00008000 */
#define ADC_CFGR1_AUTOFF                                ADC_CFGR1_AUTOFF_Msk
#define ADC_CFGR1_DISCEN_Pos                            (16U)                              /*!< Discontinuous mode for regular channels */
#define ADC_CFGR1_DISCEN_Msk                            (0x1UL << ADC_CFGR1_DISCEN_Pos)    /*!< 0x00010000 */
#define ADC_CFGR1_DISCEN                                ADC_CFGR1_DISCEN_Msk
#define ADC_CFGR1_DISCNUM_Pos                           (17U)                              /*!< Discontinuous mode channel count */
#define ADC_CFGR1_DISCNUM_0                             (0x1UL << ADC_CFGR1_DISCNUM_Pos)   /*!< 0x00020000 */
#define ADC_CFGR1_DISCNUM_1                             (0x2UL << ADC_CFGR1_DISCNUM_Pos)   /*!< 0x00040000 */
#define ADC_CFGR1_DISCNUM_2                             (0x4UL << ADC_CFGR1_DISCNUM_Pos)   /*!< 0x00080000 */
#define ADC_CFGR1_DISCNUM_Msk                           (0x7UL << ADC_CFGR1_DISCNUM_Pos)   /*!< 0x000E0000 */
#define ADC_CFGR1_DISCNUM                               ADC_CFGR1_DISCNUM_Msk

/* ============================================  Bit definition for ADC_CFGR2 register  ============================================= */
#define ADC_CFGR2_SEQEN_Pos                             (0U)                            /*!< Sequential Section Sampling Enable */
#define ADC_CFGR2_SEQEN_Msk                             (0x1UL << ADC_CFGR2_SEQEN_Pos)  /*!< 0x00000001 */
#define ADC_CFGR2_SEQEN                                 ADC_CFGR2_SEQEN_Msk
#define ADC_CFGR2_TGAP_Pos                              (8U)                            /*!< Time of The Gap between Conversions in Sequential Section Configure */
#define ADC_CFGR2_TGAP_0                                (0x1UL << ADC_CFGR2_TGAP_Pos)   /*!< 0x00000100 */
#define ADC_CFGR2_TGAP_1                                (0x2UL << ADC_CFGR2_TGAP_Pos)   /*!< 0x00000200 */
#define ADC_CFGR2_TGAP_2                                (0x4UL << ADC_CFGR2_TGAP_Pos)   /*!< 0x00000400 */
#define ADC_CFGR2_TGAP_3                                (0x8UL << ADC_CFGR2_TGAP_Pos)   /*!< 0x00000800 */
#define ADC_CFGR2_TGAP_Msk                              (0xFUL << ADC_CFGR2_TGAP_Pos)   /*!< 0x00000F00 */
#define ADC_CFGR2_TGAP                                  ADC_CFGR2_TGAP_Msk

/* ============================================  Bit definition for ADC_SMPR1 register  ============================================= */
#define ADC_SMPR1_SMPCYCSEL0_Pos                        (0U)                                 /*!< ADC channel 0 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL0_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL0_Pos)  /*!< 0x00000001 */
#define ADC_SMPR1_SMPCYCSEL0_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL0_Pos)  /*!< 0x00000002 */
#define ADC_SMPR1_SMPCYCSEL0_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL0_Pos)  /*!< 0x00000004 */
#define ADC_SMPR1_SMPCYCSEL0_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL0_Pos)  /*!< 0x00000007 */
#define ADC_SMPR1_SMPCYCSEL0                            ADC_SMPR1_SMPCYCSEL0_Msk
#define ADC_SMPR1_SMPCYCSEL1_Pos                        (3U)                                 /*!< ADC channel 1 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL1_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL1_Pos)  /*!< 0x00000008 */
#define ADC_SMPR1_SMPCYCSEL1_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL1_Pos)  /*!< 0x00000010 */
#define ADC_SMPR1_SMPCYCSEL1_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL1_Pos)  /*!< 0x00000020 */
#define ADC_SMPR1_SMPCYCSEL1_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL1_Pos)  /*!< 0x00000038 */
#define ADC_SMPR1_SMPCYCSEL1                            ADC_SMPR1_SMPCYCSEL1_Msk
#define ADC_SMPR1_SMPCYCSEL2_Pos                        (6U)                                 /*!< ADC channel 2 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL2_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL2_Pos)  /*!< 0x00000040 */
#define ADC_SMPR1_SMPCYCSEL2_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL2_Pos)  /*!< 0x00000080 */
#define ADC_SMPR1_SMPCYCSEL2_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL2_Pos)  /*!< 0x00000100 */
#define ADC_SMPR1_SMPCYCSEL2_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL2_Pos)  /*!< 0x000001C0 */
#define ADC_SMPR1_SMPCYCSEL2                            ADC_SMPR1_SMPCYCSEL2_Msk
#define ADC_SMPR1_SMPCYCSEL3_Pos                        (9U)                                 /*!< ADC channel 3 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL3_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL3_Pos)  /*!< 0x00000200 */
#define ADC_SMPR1_SMPCYCSEL3_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL3_Pos)  /*!< 0x00000400 */
#define ADC_SMPR1_SMPCYCSEL3_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL3_Pos)  /*!< 0x00000800 */
#define ADC_SMPR1_SMPCYCSEL3_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL3_Pos)  /*!< 0x00000E00 */
#define ADC_SMPR1_SMPCYCSEL3                            ADC_SMPR1_SMPCYCSEL3_Msk
#define ADC_SMPR1_SMPCYCSEL4_Pos                        (12U)                                /*!< ADC channel 4 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL4_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL4_Pos)  /*!< 0x00001000 */
#define ADC_SMPR1_SMPCYCSEL4_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL4_Pos)  /*!< 0x00002000 */
#define ADC_SMPR1_SMPCYCSEL4_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL4_Pos)  /*!< 0x00004000 */
#define ADC_SMPR1_SMPCYCSEL4_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL4_Pos)  /*!< 0x00007000 */
#define ADC_SMPR1_SMPCYCSEL4                            ADC_SMPR1_SMPCYCSEL4_Msk
#define ADC_SMPR1_SMPCYCSEL5_Pos                        (15U)                                /*!< ADC channel 5 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL5_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL5_Pos)  /*!< 0x00008000 */
#define ADC_SMPR1_SMPCYCSEL5_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL5_Pos)  /*!< 0x00010000 */
#define ADC_SMPR1_SMPCYCSEL5_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL5_Pos)  /*!< 0x00020000 */
#define ADC_SMPR1_SMPCYCSEL5_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL5_Pos)  /*!< 0x00038000 */
#define ADC_SMPR1_SMPCYCSEL5                            ADC_SMPR1_SMPCYCSEL5_Msk
#define ADC_SMPR1_SMPCYCSEL6_Pos                        (18U)                                /*!< ADC channel 6 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL6_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL6_Pos)  /*!< 0x00040000 */
#define ADC_SMPR1_SMPCYCSEL6_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL6_Pos)  /*!< 0x00080000 */
#define ADC_SMPR1_SMPCYCSEL6_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL6_Pos)  /*!< 0x00100000 */
#define ADC_SMPR1_SMPCYCSEL6_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL6_Pos)  /*!< 0x001C0000 */
#define ADC_SMPR1_SMPCYCSEL6                            ADC_SMPR1_SMPCYCSEL6_Msk
#define ADC_SMPR1_SMPCYCSEL7_Pos                        (21U)                                /*!< ADC channel 7 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL7_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL7_Pos)  /*!< 0x00200000 */
#define ADC_SMPR1_SMPCYCSEL7_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL7_Pos)  /*!< 0x00400000 */
#define ADC_SMPR1_SMPCYCSEL7_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL7_Pos)  /*!< 0x00800000 */
#define ADC_SMPR1_SMPCYCSEL7_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL7_Pos)  /*!< 0x00E00000 */
#define ADC_SMPR1_SMPCYCSEL7                            ADC_SMPR1_SMPCYCSEL7_Msk
#define ADC_SMPR1_SMPCYCSEL8_Pos                        (24U)                                /*!< ADC channel 8 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL8_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL8_Pos)  /*!< 0x01000000 */
#define ADC_SMPR1_SMPCYCSEL8_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL8_Pos)  /*!< 0x02000000 */
#define ADC_SMPR1_SMPCYCSEL8_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL8_Pos)  /*!< 0x04000000 */
#define ADC_SMPR1_SMPCYCSEL8_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL8_Pos)  /*!< 0x07000000 */
#define ADC_SMPR1_SMPCYCSEL8                            ADC_SMPR1_SMPCYCSEL8_Msk
#define ADC_SMPR1_SMPCYCSEL9_Pos                        (27U)                                /*!< ADC channel 9 Sampling Cycles Selecte */
#define ADC_SMPR1_SMPCYCSEL9_0                          (0x1UL << ADC_SMPR1_SMPCYCSEL9_Pos)  /*!< 0x08000000 */
#define ADC_SMPR1_SMPCYCSEL9_1                          (0x2UL << ADC_SMPR1_SMPCYCSEL9_Pos)  /*!< 0x10000000 */
#define ADC_SMPR1_SMPCYCSEL9_2                          (0x4UL << ADC_SMPR1_SMPCYCSEL9_Pos)  /*!< 0x20000000 */
#define ADC_SMPR1_SMPCYCSEL9_Msk                        (0x7UL << ADC_SMPR1_SMPCYCSEL9_Pos)  /*!< 0x38000000 */
#define ADC_SMPR1_SMPCYCSEL9                            ADC_SMPR1_SMPCYCSEL9_Msk

/* ============================================  Bit definition for ADC_SMPR2 register  ============================================= */
#define ADC_SMPR2_SMPCYCSEL10_Pos                       (0U)                                  /*!< ADC channel 10 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL10_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL10_Pos)  /*!< 0x00000001 */
#define ADC_SMPR2_SMPCYCSEL10_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL10_Pos)  /*!< 0x00000002 */
#define ADC_SMPR2_SMPCYCSEL10_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL10_Pos)  /*!< 0x00000004 */
#define ADC_SMPR2_SMPCYCSEL10_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL10_Pos)  /*!< 0x00000007 */
#define ADC_SMPR2_SMPCYCSEL10                           ADC_SMPR2_SMPCYCSEL10_Msk
#define ADC_SMPR2_SMPCYCSEL11_Pos                       (3U)                                  /*!< ADC channel 11 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL11_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL11_Pos)  /*!< 0x00000008 */
#define ADC_SMPR2_SMPCYCSEL11_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL11_Pos)  /*!< 0x00000010 */
#define ADC_SMPR2_SMPCYCSEL11_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL11_Pos)  /*!< 0x00000020 */
#define ADC_SMPR2_SMPCYCSEL11_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL11_Pos)  /*!< 0x00000038 */
#define ADC_SMPR2_SMPCYCSEL11                           ADC_SMPR2_SMPCYCSEL11_Msk
#define ADC_SMPR2_SMPCYCSEL12_Pos                       (6U)                                  /*!< ADC channel 12 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL12_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL12_Pos)  /*!< 0x00000040 */
#define ADC_SMPR2_SMPCYCSEL12_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL12_Pos)  /*!< 0x00000080 */
#define ADC_SMPR2_SMPCYCSEL12_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL12_Pos)  /*!< 0x00000100 */
#define ADC_SMPR2_SMPCYCSEL12_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL12_Pos)  /*!< 0x000001C0 */
#define ADC_SMPR2_SMPCYCSEL12                           ADC_SMPR2_SMPCYCSEL12_Msk
#define ADC_SMPR2_SMPCYCSEL13_Pos                       (9U)                                  /*!< ADC channel 13 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL13_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL13_Pos)  /*!< 0x00000200 */
#define ADC_SMPR2_SMPCYCSEL13_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL13_Pos)  /*!< 0x00000400 */
#define ADC_SMPR2_SMPCYCSEL13_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL13_Pos)  /*!< 0x00000800 */
#define ADC_SMPR2_SMPCYCSEL13_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL13_Pos)  /*!< 0x00000E00 */
#define ADC_SMPR2_SMPCYCSEL13                           ADC_SMPR2_SMPCYCSEL13_Msk
#define ADC_SMPR2_SMPCYCSEL14_Pos                       (12U)                                 /*!< ADC channel 14 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL14_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL14_Pos)  /*!< 0x00001000 */
#define ADC_SMPR2_SMPCYCSEL14_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL14_Pos)  /*!< 0x00002000 */
#define ADC_SMPR2_SMPCYCSEL14_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL14_Pos)  /*!< 0x00004000 */
#define ADC_SMPR2_SMPCYCSEL14_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL14_Pos)  /*!< 0x00007000 */
#define ADC_SMPR2_SMPCYCSEL14                           ADC_SMPR2_SMPCYCSEL14_Msk
#define ADC_SMPR2_SMPCYCSEL15_Pos                       (15U)                                 /*!< ADC channel 15 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL15_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL15_Pos)  /*!< 0x00008000 */
#define ADC_SMPR2_SMPCYCSEL15_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL15_Pos)  /*!< 0x00010000 */
#define ADC_SMPR2_SMPCYCSEL15_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL15_Pos)  /*!< 0x00020000 */
#define ADC_SMPR2_SMPCYCSEL15_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL15_Pos)  /*!< 0x00038000 */
#define ADC_SMPR2_SMPCYCSEL15                           ADC_SMPR2_SMPCYCSEL15_Msk
#define ADC_SMPR2_SMPCYCSEL16_Pos                       (18U)                                 /*!< ADC channel 16 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL16_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL16_Pos)  /*!< 0x00040000 */
#define ADC_SMPR2_SMPCYCSEL16_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL16_Pos)  /*!< 0x00080000 */
#define ADC_SMPR2_SMPCYCSEL16_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL16_Pos)  /*!< 0x00100000 */
#define ADC_SMPR2_SMPCYCSEL16_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL16_Pos)  /*!< 0x001C0000 */
#define ADC_SMPR2_SMPCYCSEL16                           ADC_SMPR2_SMPCYCSEL16_Msk
#define ADC_SMPR2_SMPCYCSEL17_Pos                       (21U)                                 /*!< ADC channel 17 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL17_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL17_Pos)  /*!< 0x00200000 */
#define ADC_SMPR2_SMPCYCSEL17_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL17_Pos)  /*!< 0x00400000 */
#define ADC_SMPR2_SMPCYCSEL17_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL17_Pos)  /*!< 0x00800000 */
#define ADC_SMPR2_SMPCYCSEL17_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL17_Pos)  /*!< 0x00E00000 */
#define ADC_SMPR2_SMPCYCSEL17                           ADC_SMPR2_SMPCYCSEL17_Msk
#define ADC_SMPR2_SMPCYCSEL18_Pos                       (24U)                                 /*!< ADC channel 18 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL18_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL18_Pos)  /*!< 0x01000000 */
#define ADC_SMPR2_SMPCYCSEL18_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL18_Pos)  /*!< 0x02000000 */
#define ADC_SMPR2_SMPCYCSEL18_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL18_Pos)  /*!< 0x04000000 */
#define ADC_SMPR2_SMPCYCSEL18_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL18_Pos)  /*!< 0x07000000 */
#define ADC_SMPR2_SMPCYCSEL18                           ADC_SMPR2_SMPCYCSEL18_Msk
#define ADC_SMPR2_SMPCYCSEL19_Pos                       (27U)                                 /*!< ADC channel 19 Sampling Cycles Selecte */
#define ADC_SMPR2_SMPCYCSEL19_0                         (0x1UL << ADC_SMPR2_SMPCYCSEL19_Pos)  /*!< 0x08000000 */
#define ADC_SMPR2_SMPCYCSEL19_1                         (0x2UL << ADC_SMPR2_SMPCYCSEL19_Pos)  /*!< 0x10000000 */
#define ADC_SMPR2_SMPCYCSEL19_2                         (0x4UL << ADC_SMPR2_SMPCYCSEL19_Pos)  /*!< 0x20000000 */
#define ADC_SMPR2_SMPCYCSEL19_Msk                       (0x7UL << ADC_SMPR2_SMPCYCSEL19_Pos)  /*!< 0x38000000 */
#define ADC_SMPR2_SMPCYCSEL19                           ADC_SMPR2_SMPCYCSEL19_Msk

/* ============================================  Bit definition for ADC_CFGR3 register  ============================================= */
#define ADC_CFGR3_EXTEN2_Pos                            (0U)                              /*!< External trigger enable and polarity selection for regular channels */
#define ADC_CFGR3_EXTEN2_0                              (0x1UL << ADC_CFGR3_EXTEN2_Pos)   /*!< 0x00000001 */
#define ADC_CFGR3_EXTEN2_1                              (0x2UL << ADC_CFGR3_EXTEN2_Pos)   /*!< 0x00000002 */
#define ADC_CFGR3_EXTEN2_Msk                            (0x3UL << ADC_CFGR3_EXTEN2_Pos)   /*!< 0x00000003 */
#define ADC_CFGR3_EXTEN2                                ADC_CFGR3_EXTEN2_Msk
#define ADC_CFGR3_EXTSEL2_Pos                           (2U)                              /*!< External trigger selection for regular group */
#define ADC_CFGR3_EXTSEL2_0                             (0x1UL << ADC_CFGR3_EXTSEL2_Pos)  /*!< 0x00000004 */
#define ADC_CFGR3_EXTSEL2_1                             (0x2UL << ADC_CFGR3_EXTSEL2_Pos)  /*!< 0x00000008 */
#define ADC_CFGR3_EXTSEL2_2                             (0x4UL << ADC_CFGR3_EXTSEL2_Pos)  /*!< 0x00000010 */
#define ADC_CFGR3_EXTSEL2_Msk                           (0x7UL << ADC_CFGR3_EXTSEL2_Pos)  /*!< 0x0000001C */
#define ADC_CFGR3_EXTSEL2                               ADC_CFGR3_EXTSEL2_Msk
#define ADC_CFGR3_EXTEN3_Pos                            (8U)                              /*!< External trigger enable and polarity selection for regular channels */
#define ADC_CFGR3_EXTEN3_0                              (0x1UL << ADC_CFGR3_EXTEN3_Pos)   /*!< 0x00000100 */
#define ADC_CFGR3_EXTEN3_1                              (0x2UL << ADC_CFGR3_EXTEN3_Pos)   /*!< 0x00000200 */
#define ADC_CFGR3_EXTEN3_Msk                            (0x3UL << ADC_CFGR3_EXTEN3_Pos)   /*!< 0x00000300 */
#define ADC_CFGR3_EXTEN3                                ADC_CFGR3_EXTEN3_Msk
#define ADC_CFGR3_EXTSEL3_Pos                           (10U)                             /*!< External trigger selection for regular group */
#define ADC_CFGR3_EXTSEL3_0                             (0x1UL << ADC_CFGR3_EXTSEL3_Pos)  /*!< 0x00000400 */
#define ADC_CFGR3_EXTSEL3_1                             (0x2UL << ADC_CFGR3_EXTSEL3_Pos)  /*!< 0x00000800 */
#define ADC_CFGR3_EXTSEL3_2                             (0x4UL << ADC_CFGR3_EXTSEL3_Pos)  /*!< 0x00001000 */
#define ADC_CFGR3_EXTSEL3_Msk                           (0x7UL << ADC_CFGR3_EXTSEL3_Pos)  /*!< 0x00001C00 */
#define ADC_CFGR3_EXTSEL3                               ADC_CFGR3_EXTSEL3_Msk

/* =============================================  Bit definition for ADC_SQR1 register  ============================================= */
#define ADC_SQR1_LT3_Pos                                (0U)                          /*!< ADC group regular sequencer scan length */
#define ADC_SQR1_LT3_0                                  (0x1UL << ADC_SQR1_LT3_Pos)   /*!< 0x00000001 */
#define ADC_SQR1_LT3_1                                  (0x2UL << ADC_SQR1_LT3_Pos)   /*!< 0x00000002 */
#define ADC_SQR1_LT3_2                                  (0x4UL << ADC_SQR1_LT3_Pos)   /*!< 0x00000004 */
#define ADC_SQR1_LT3_3                                  (0x8UL << ADC_SQR1_LT3_Pos)   /*!< 0x00000008 */
#define ADC_SQR1_LT3_4                                  (0x10UL << ADC_SQR1_LT3_Pos)  /*!< 0x00000010 */
#define ADC_SQR1_LT3_Msk                                (0x1FUL << ADC_SQR1_LT3_Pos)  /*!< 0x0000001F */
#define ADC_SQR1_LT3                                    ADC_SQR1_LT3_Msk
#define ADC_SQR1_SQ1_Pos                                (5U)                          /*!< ADC group regular sequencer rank 1 */
#define ADC_SQR1_SQ1_0                                  (0x1UL << ADC_SQR1_SQ1_Pos)   /*!< 0x00000020 */
#define ADC_SQR1_SQ1_1                                  (0x2UL << ADC_SQR1_SQ1_Pos)   /*!< 0x00000040 */
#define ADC_SQR1_SQ1_2                                  (0x4UL << ADC_SQR1_SQ1_Pos)   /*!< 0x00000080 */
#define ADC_SQR1_SQ1_3                                  (0x8UL << ADC_SQR1_SQ1_Pos)   /*!< 0x00000100 */
#define ADC_SQR1_SQ1_4                                  (0x10UL << ADC_SQR1_SQ1_Pos)  /*!< 0x00000200 */
#define ADC_SQR1_SQ1_Msk                                (0x1FUL << ADC_SQR1_SQ1_Pos)  /*!< 0x000003E0 */
#define ADC_SQR1_SQ1                                    ADC_SQR1_SQ1_Msk
#define ADC_SQR1_SQ2_Pos                                (10U)                         /*!< ADC group regular sequencer rank 2 */
#define ADC_SQR1_SQ2_0                                  (0x1UL << ADC_SQR1_SQ2_Pos)   /*!< 0x00000400 */
#define ADC_SQR1_SQ2_1                                  (0x2UL << ADC_SQR1_SQ2_Pos)   /*!< 0x00000800 */
#define ADC_SQR1_SQ2_2                                  (0x4UL << ADC_SQR1_SQ2_Pos)   /*!< 0x00001000 */
#define ADC_SQR1_SQ2_3                                  (0x8UL << ADC_SQR1_SQ2_Pos)   /*!< 0x00002000 */
#define ADC_SQR1_SQ2_4                                  (0x10UL << ADC_SQR1_SQ2_Pos)  /*!< 0x00004000 */
#define ADC_SQR1_SQ2_Msk                                (0x1FUL << ADC_SQR1_SQ2_Pos)  /*!< 0x00007C00 */
#define ADC_SQR1_SQ2                                    ADC_SQR1_SQ2_Msk
#define ADC_SQR1_SQ3_Pos                                (15U)                         /*!< ADC group regular sequencer rank 3 */
#define ADC_SQR1_SQ3_0                                  (0x1UL << ADC_SQR1_SQ3_Pos)   /*!< 0x00008000 */
#define ADC_SQR1_SQ3_1                                  (0x2UL << ADC_SQR1_SQ3_Pos)   /*!< 0x00010000 */
#define ADC_SQR1_SQ3_2                                  (0x4UL << ADC_SQR1_SQ3_Pos)   /*!< 0x00020000 */
#define ADC_SQR1_SQ3_3                                  (0x8UL << ADC_SQR1_SQ3_Pos)   /*!< 0x00040000 */
#define ADC_SQR1_SQ3_4                                  (0x10UL << ADC_SQR1_SQ3_Pos)  /*!< 0x00080000 */
#define ADC_SQR1_SQ3_Msk                                (0x1FUL << ADC_SQR1_SQ3_Pos)  /*!< 0x000F8000 */
#define ADC_SQR1_SQ3                                    ADC_SQR1_SQ3_Msk
#define ADC_SQR1_SQ4_Pos                                (20U)                         /*!< ADC group regular sequencer rank 4 */
#define ADC_SQR1_SQ4_0                                  (0x1UL << ADC_SQR1_SQ4_Pos)   /*!< 0x00100000 */
#define ADC_SQR1_SQ4_1                                  (0x2UL << ADC_SQR1_SQ4_Pos)   /*!< 0x00200000 */
#define ADC_SQR1_SQ4_2                                  (0x4UL << ADC_SQR1_SQ4_Pos)   /*!< 0x00400000 */
#define ADC_SQR1_SQ4_3                                  (0x8UL << ADC_SQR1_SQ4_Pos)   /*!< 0x00800000 */
#define ADC_SQR1_SQ4_4                                  (0x10UL << ADC_SQR1_SQ4_Pos)  /*!< 0x01000000 */
#define ADC_SQR1_SQ4_Msk                                (0x1FUL << ADC_SQR1_SQ4_Pos)  /*!< 0x01F00000 */
#define ADC_SQR1_SQ4                                    ADC_SQR1_SQ4_Msk
#define ADC_SQR1_SQ5_Pos                                (25U)                         /*!< ADC group regular sequencer rank 5 */
#define ADC_SQR1_SQ5_0                                  (0x1UL << ADC_SQR1_SQ5_Pos)   /*!< 0x02000000 */
#define ADC_SQR1_SQ5_1                                  (0x2UL << ADC_SQR1_SQ5_Pos)   /*!< 0x04000000 */
#define ADC_SQR1_SQ5_2                                  (0x4UL << ADC_SQR1_SQ5_Pos)   /*!< 0x08000000 */
#define ADC_SQR1_SQ5_3                                  (0x8UL << ADC_SQR1_SQ5_Pos)   /*!< 0x10000000 */
#define ADC_SQR1_SQ5_4                                  (0x10UL << ADC_SQR1_SQ5_Pos)  /*!< 0x20000000 */
#define ADC_SQR1_SQ5_Msk                                (0x1FUL << ADC_SQR1_SQ5_Pos)  /*!< 0x3E000000 */
#define ADC_SQR1_SQ5                                    ADC_SQR1_SQ5_Msk

/* =============================================  Bit definition for ADC_SQR2 register  ============================================= */
#define ADC_SQR2_SQ6_Pos                                (0U)                           /*!< ADC group regular sequencer rank 6 */
#define ADC_SQR2_SQ6_0                                  (0x1UL << ADC_SQR2_SQ6_Pos)    /*!< 0x00000001 */
#define ADC_SQR2_SQ6_1                                  (0x2UL << ADC_SQR2_SQ6_Pos)    /*!< 0x00000002 */
#define ADC_SQR2_SQ6_2                                  (0x4UL << ADC_SQR2_SQ6_Pos)    /*!< 0x00000004 */
#define ADC_SQR2_SQ6_3                                  (0x8UL << ADC_SQR2_SQ6_Pos)    /*!< 0x00000008 */
#define ADC_SQR2_SQ6_4                                  (0x10UL << ADC_SQR2_SQ6_Pos)   /*!< 0x00000010 */
#define ADC_SQR2_SQ6_Msk                                (0x1FUL << ADC_SQR2_SQ6_Pos)   /*!< 0x0000001F */
#define ADC_SQR2_SQ6                                    ADC_SQR2_SQ6_Msk
#define ADC_SQR2_SQ7_Pos                                (5U)                           /*!< ADC group regular sequencer rank 7 */
#define ADC_SQR2_SQ7_0                                  (0x1UL << ADC_SQR2_SQ7_Pos)    /*!< 0x00000020 */
#define ADC_SQR2_SQ7_1                                  (0x2UL << ADC_SQR2_SQ7_Pos)    /*!< 0x00000040 */
#define ADC_SQR2_SQ7_2                                  (0x4UL << ADC_SQR2_SQ7_Pos)    /*!< 0x00000080 */
#define ADC_SQR2_SQ7_3                                  (0x8UL << ADC_SQR2_SQ7_Pos)    /*!< 0x00000100 */
#define ADC_SQR2_SQ7_4                                  (0x10UL << ADC_SQR2_SQ7_Pos)   /*!< 0x00000200 */
#define ADC_SQR2_SQ7_Msk                                (0x1FUL << ADC_SQR2_SQ7_Pos)   /*!< 0x000003E0 */
#define ADC_SQR2_SQ7                                    ADC_SQR2_SQ7_Msk
#define ADC_SQR2_SQ8_Pos                                (10U)                          /*!< ADC group regular sequencer rank 8 */
#define ADC_SQR2_SQ8_0                                  (0x1UL << ADC_SQR2_SQ8_Pos)    /*!< 0x00000400 */
#define ADC_SQR2_SQ8_1                                  (0x2UL << ADC_SQR2_SQ8_Pos)    /*!< 0x00000800 */
#define ADC_SQR2_SQ8_2                                  (0x4UL << ADC_SQR2_SQ8_Pos)    /*!< 0x00001000 */
#define ADC_SQR2_SQ8_3                                  (0x8UL << ADC_SQR2_SQ8_Pos)    /*!< 0x00002000 */
#define ADC_SQR2_SQ8_4                                  (0x10UL << ADC_SQR2_SQ8_Pos)   /*!< 0x00004000 */
#define ADC_SQR2_SQ8_Msk                                (0x1FUL << ADC_SQR2_SQ8_Pos)   /*!< 0x00007C00 */
#define ADC_SQR2_SQ8                                    ADC_SQR2_SQ8_Msk
#define ADC_SQR2_SQ9_Pos                                (15U)                          /*!< ADC group regular sequencer rank 9 */
#define ADC_SQR2_SQ9_0                                  (0x1UL << ADC_SQR2_SQ9_Pos)    /*!< 0x00008000 */
#define ADC_SQR2_SQ9_1                                  (0x2UL << ADC_SQR2_SQ9_Pos)    /*!< 0x00010000 */
#define ADC_SQR2_SQ9_2                                  (0x4UL << ADC_SQR2_SQ9_Pos)    /*!< 0x00020000 */
#define ADC_SQR2_SQ9_3                                  (0x8UL << ADC_SQR2_SQ9_Pos)    /*!< 0x00040000 */
#define ADC_SQR2_SQ9_4                                  (0x10UL << ADC_SQR2_SQ9_Pos)   /*!< 0x00080000 */
#define ADC_SQR2_SQ9_Msk                                (0x1FUL << ADC_SQR2_SQ9_Pos)   /*!< 0x000F8000 */
#define ADC_SQR2_SQ9                                    ADC_SQR2_SQ9_Msk
#define ADC_SQR2_SQ10_Pos                               (20U)                          /*!< ADC group regular sequencer rank 10 */
#define ADC_SQR2_SQ10_0                                 (0x1UL << ADC_SQR2_SQ10_Pos)   /*!< 0x00100000 */
#define ADC_SQR2_SQ10_1                                 (0x2UL << ADC_SQR2_SQ10_Pos)   /*!< 0x00200000 */
#define ADC_SQR2_SQ10_2                                 (0x4UL << ADC_SQR2_SQ10_Pos)   /*!< 0x00400000 */
#define ADC_SQR2_SQ10_3                                 (0x8UL << ADC_SQR2_SQ10_Pos)   /*!< 0x00800000 */
#define ADC_SQR2_SQ10_4                                 (0x10UL << ADC_SQR2_SQ10_Pos)  /*!< 0x01000000 */
#define ADC_SQR2_SQ10_Msk                               (0x1FUL << ADC_SQR2_SQ10_Pos)  /*!< 0x01F00000 */
#define ADC_SQR2_SQ10                                   ADC_SQR2_SQ10_Msk
#define ADC_SQR2_SQ11_Pos                               (25U)                          /*!< ADC group regular sequencer rank 11 */
#define ADC_SQR2_SQ11_0                                 (0x1UL << ADC_SQR2_SQ11_Pos)   /*!< 0x02000000 */
#define ADC_SQR2_SQ11_1                                 (0x2UL << ADC_SQR2_SQ11_Pos)   /*!< 0x04000000 */
#define ADC_SQR2_SQ11_2                                 (0x4UL << ADC_SQR2_SQ11_Pos)   /*!< 0x08000000 */
#define ADC_SQR2_SQ11_3                                 (0x8UL << ADC_SQR2_SQ11_Pos)   /*!< 0x10000000 */
#define ADC_SQR2_SQ11_4                                 (0x10UL << ADC_SQR2_SQ11_Pos)  /*!< 0x20000000 */
#define ADC_SQR2_SQ11_Msk                               (0x1FUL << ADC_SQR2_SQ11_Pos)  /*!< 0x3E000000 */
#define ADC_SQR2_SQ11                                   ADC_SQR2_SQ11_Msk

/* =============================================  Bit definition for ADC_SQR3 register  ============================================= */
#define ADC_SQR3_SQ12_Pos                               (0U)                           /*!< ADC group regular sequencer rank 12 */
#define ADC_SQR3_SQ12_0                                 (0x1UL << ADC_SQR3_SQ12_Pos)   /*!< 0x00000001 */
#define ADC_SQR3_SQ12_1                                 (0x2UL << ADC_SQR3_SQ12_Pos)   /*!< 0x00000002 */
#define ADC_SQR3_SQ12_2                                 (0x4UL << ADC_SQR3_SQ12_Pos)   /*!< 0x00000004 */
#define ADC_SQR3_SQ12_3                                 (0x8UL << ADC_SQR3_SQ12_Pos)   /*!< 0x00000008 */
#define ADC_SQR3_SQ12_4                                 (0x10UL << ADC_SQR3_SQ12_Pos)  /*!< 0x00000010 */
#define ADC_SQR3_SQ12_Msk                               (0x1FUL << ADC_SQR3_SQ12_Pos)  /*!< 0x0000001F */
#define ADC_SQR3_SQ12                                   ADC_SQR3_SQ12_Msk
#define ADC_SQR3_SQ13_Pos                               (5U)                           /*!< ADC group regular sequencer rank 13 */
#define ADC_SQR3_SQ13_0                                 (0x1UL << ADC_SQR3_SQ13_Pos)   /*!< 0x00000020 */
#define ADC_SQR3_SQ13_1                                 (0x2UL << ADC_SQR3_SQ13_Pos)   /*!< 0x00000040 */
#define ADC_SQR3_SQ13_2                                 (0x4UL << ADC_SQR3_SQ13_Pos)   /*!< 0x00000080 */
#define ADC_SQR3_SQ13_3                                 (0x8UL << ADC_SQR3_SQ13_Pos)   /*!< 0x00000100 */
#define ADC_SQR3_SQ13_4                                 (0x10UL << ADC_SQR3_SQ13_Pos)  /*!< 0x00000200 */
#define ADC_SQR3_SQ13_Msk                               (0x1FUL << ADC_SQR3_SQ13_Pos)  /*!< 0x000003E0 */
#define ADC_SQR3_SQ13                                   ADC_SQR3_SQ13_Msk
#define ADC_SQR3_SQ14_Pos                               (10U)                          /*!< ADC group regular sequencer rank 14 */
#define ADC_SQR3_SQ14_0                                 (0x1UL << ADC_SQR3_SQ14_Pos)   /*!< 0x00000400 */
#define ADC_SQR3_SQ14_1                                 (0x2UL << ADC_SQR3_SQ14_Pos)   /*!< 0x00000800 */
#define ADC_SQR3_SQ14_2                                 (0x4UL << ADC_SQR3_SQ14_Pos)   /*!< 0x00001000 */
#define ADC_SQR3_SQ14_3                                 (0x8UL << ADC_SQR3_SQ14_Pos)   /*!< 0x00002000 */
#define ADC_SQR3_SQ14_4                                 (0x10UL << ADC_SQR3_SQ14_Pos)  /*!< 0x00004000 */
#define ADC_SQR3_SQ14_Msk                               (0x1FUL << ADC_SQR3_SQ14_Pos)  /*!< 0x00007C00 */
#define ADC_SQR3_SQ14                                   ADC_SQR3_SQ14_Msk
#define ADC_SQR3_SQ15_Pos                               (15U)                          /*!< ADC group regular sequencer rank 15 */
#define ADC_SQR3_SQ15_0                                 (0x1UL << ADC_SQR3_SQ15_Pos)   /*!< 0x00008000 */
#define ADC_SQR3_SQ15_1                                 (0x2UL << ADC_SQR3_SQ15_Pos)   /*!< 0x00010000 */
#define ADC_SQR3_SQ15_2                                 (0x4UL << ADC_SQR3_SQ15_Pos)   /*!< 0x00020000 */
#define ADC_SQR3_SQ15_3                                 (0x8UL << ADC_SQR3_SQ15_Pos)   /*!< 0x00040000 */
#define ADC_SQR3_SQ15_4                                 (0x10UL << ADC_SQR3_SQ15_Pos)  /*!< 0x00080000 */
#define ADC_SQR3_SQ15_Msk                               (0x1FUL << ADC_SQR3_SQ15_Pos)  /*!< 0x000F8000 */
#define ADC_SQR3_SQ15                                   ADC_SQR3_SQ15_Msk
#define ADC_SQR3_SQ16_Pos                               (20U)                          /*!< ADC group regular sequencer rank 16 */
#define ADC_SQR3_SQ16_0                                 (0x1UL << ADC_SQR3_SQ16_Pos)   /*!< 0x00100000 */
#define ADC_SQR3_SQ16_1                                 (0x2UL << ADC_SQR3_SQ16_Pos)   /*!< 0x00200000 */
#define ADC_SQR3_SQ16_2                                 (0x4UL << ADC_SQR3_SQ16_Pos)   /*!< 0x00400000 */
#define ADC_SQR3_SQ16_3                                 (0x8UL << ADC_SQR3_SQ16_Pos)   /*!< 0x00800000 */
#define ADC_SQR3_SQ16_4                                 (0x10UL << ADC_SQR3_SQ16_Pos)  /*!< 0x01000000 */
#define ADC_SQR3_SQ16_Msk                               (0x1FUL << ADC_SQR3_SQ16_Pos)  /*!< 0x01F00000 */
#define ADC_SQR3_SQ16                                   ADC_SQR3_SQ16_Msk
#define ADC_SQR3_SQ17_Pos                               (25U)                          /*!< ADC group regular sequencer rank 17 */
#define ADC_SQR3_SQ17_0                                 (0x1UL << ADC_SQR3_SQ17_Pos)   /*!< 0x02000000 */
#define ADC_SQR3_SQ17_1                                 (0x2UL << ADC_SQR3_SQ17_Pos)   /*!< 0x04000000 */
#define ADC_SQR3_SQ17_2                                 (0x4UL << ADC_SQR3_SQ17_Pos)   /*!< 0x08000000 */
#define ADC_SQR3_SQ17_3                                 (0x8UL << ADC_SQR3_SQ17_Pos)   /*!< 0x10000000 */
#define ADC_SQR3_SQ17_4                                 (0x10UL << ADC_SQR3_SQ17_Pos)  /*!< 0x20000000 */
#define ADC_SQR3_SQ17_Msk                               (0x1FUL << ADC_SQR3_SQ17_Pos)  /*!< 0x3E000000 */
#define ADC_SQR3_SQ17                                   ADC_SQR3_SQ17_Msk

/* =============================================  Bit definition for ADC_SQR4 register  ============================================= */
#define ADC_SQR4_SQ18_Pos                               (0U)                           /*!< ADC group regular sequencer rank 18 */
#define ADC_SQR4_SQ18_0                                 (0x1UL << ADC_SQR4_SQ18_Pos)   /*!< 0x00000001 */
#define ADC_SQR4_SQ18_1                                 (0x2UL << ADC_SQR4_SQ18_Pos)   /*!< 0x00000002 */
#define ADC_SQR4_SQ18_2                                 (0x4UL << ADC_SQR4_SQ18_Pos)   /*!< 0x00000004 */
#define ADC_SQR4_SQ18_3                                 (0x8UL << ADC_SQR4_SQ18_Pos)   /*!< 0x00000008 */
#define ADC_SQR4_SQ18_4                                 (0x10UL << ADC_SQR4_SQ18_Pos)  /*!< 0x00000010 */
#define ADC_SQR4_SQ18_Msk                               (0x1FUL << ADC_SQR4_SQ18_Pos)  /*!< 0x0000001F */
#define ADC_SQR4_SQ18                                   ADC_SQR4_SQ18_Msk
#define ADC_SQR4_SQ19_Pos                               (5U)                           /*!< ADC group regular sequencer rank 19 */
#define ADC_SQR4_SQ19_0                                 (0x1UL << ADC_SQR4_SQ19_Pos)   /*!< 0x00000020 */
#define ADC_SQR4_SQ19_1                                 (0x2UL << ADC_SQR4_SQ19_Pos)   /*!< 0x00000040 */
#define ADC_SQR4_SQ19_2                                 (0x4UL << ADC_SQR4_SQ19_Pos)   /*!< 0x00000080 */
#define ADC_SQR4_SQ19_3                                 (0x8UL << ADC_SQR4_SQ19_Pos)   /*!< 0x00000100 */
#define ADC_SQR4_SQ19_4                                 (0x10UL << ADC_SQR4_SQ19_Pos)  /*!< 0x00000200 */
#define ADC_SQR4_SQ19_Msk                               (0x1FUL << ADC_SQR4_SQ19_Pos)  /*!< 0x000003E0 */
#define ADC_SQR4_SQ19                                   ADC_SQR4_SQ19_Msk
#define ADC_SQR4_SQ20_Pos                               (10U)                          /*!< ADC group regular sequencer rank 20 */
#define ADC_SQR4_SQ20_0                                 (0x1UL << ADC_SQR4_SQ20_Pos)   /*!< 0x00000400 */
#define ADC_SQR4_SQ20_1                                 (0x2UL << ADC_SQR4_SQ20_Pos)   /*!< 0x00000800 */
#define ADC_SQR4_SQ20_2                                 (0x4UL << ADC_SQR4_SQ20_Pos)   /*!< 0x00001000 */
#define ADC_SQR4_SQ20_3                                 (0x8UL << ADC_SQR4_SQ20_Pos)   /*!< 0x00002000 */
#define ADC_SQR4_SQ20_4                                 (0x10UL << ADC_SQR4_SQ20_Pos)  /*!< 0x00004000 */
#define ADC_SQR4_SQ20_Msk                               (0x1FUL << ADC_SQR4_SQ20_Pos)  /*!< 0x00007C00 */
#define ADC_SQR4_SQ20                                   ADC_SQR4_SQ20_Msk

/* ==============================================  Bit definition for ADC_DR register  ============================================== */
#define ADC_DR_CDATA_Pos                                (0U)                            /*!< ADC group regular conversion data */
#define ADC_DR_CDATA_Msk                                (0xFFFFUL << ADC_DR_CDATA_Pos)  /*!< 0x0000FFFF */
#define ADC_DR_CDATA                                    ADC_DR_CDATA_Msk

/* ============================================  Bit definition for ADC_DATA0 register  ============================================= */
#define ADC_DATA0_DATA0_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA0_DATA0_Msk                             (0xFFFFUL << ADC_DATA0_DATA0_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA0_DATA0                                 ADC_DATA0_DATA0_Msk

/* ============================================  Bit definition for ADC_DATA1 register  ============================================= */
#define ADC_DATA1_DATA1_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA1_DATA1_Msk                             (0xFFFFUL << ADC_DATA1_DATA1_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA1_DATA1                                 ADC_DATA1_DATA1_Msk

/* ============================================  Bit definition for ADC_DATA2 register  ============================================= */
#define ADC_DATA2_DATA2_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA2_DATA2_Msk                             (0xFFFFUL << ADC_DATA2_DATA2_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA2_DATA2                                 ADC_DATA2_DATA2_Msk

/* ============================================  Bit definition for ADC_DATA3 register  ============================================= */
#define ADC_DATA3_DATA3_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA3_DATA3_Msk                             (0xFFFFUL << ADC_DATA3_DATA3_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA3_DATA3                                 ADC_DATA3_DATA3_Msk

/* ============================================  Bit definition for ADC_DATA4 register  ============================================= */
#define ADC_DATA4_DATA4_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA4_DATA4_Msk                             (0xFFFFUL << ADC_DATA4_DATA4_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA4_DATA4                                 ADC_DATA4_DATA4_Msk

/* ============================================  Bit definition for ADC_DATA5 register  ============================================= */
#define ADC_DATA5_DATA5_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA5_DATA5_Msk                             (0xFFFFUL << ADC_DATA5_DATA5_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA5_DATA5                                 ADC_DATA5_DATA5_Msk

/* ============================================  Bit definition for ADC_DATA6 register  ============================================= */
#define ADC_DATA6_DATA6_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA6_DATA6_Msk                             (0xFFFFUL << ADC_DATA6_DATA6_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA6_DATA6                                 ADC_DATA6_DATA6_Msk

/* ============================================  Bit definition for ADC_DATA7 register  ============================================= */
#define ADC_DATA7_DATA7_Pos                             (0U)                               /*!< Sequential Section Sampling Data */
#define ADC_DATA7_DATA7_Msk                             (0xFFFFUL << ADC_DATA7_DATA7_Pos)  /*!< 0x0000FFFF */
#define ADC_DATA7_DATA7                                 ADC_DATA7_DATA7_Msk

/* ===========================================  Bit definition for ADC_SEQ_NUM register  ============================================ */
#define ADC_SEQ_NUM_SEQ_NUM1_Pos                        (0U)                                 /*!< Section1 conversion count */
#define ADC_SEQ_NUM_SEQ_NUM1_0                          (0x1UL << ADC_SEQ_NUM_SEQ_NUM1_Pos)  /*!< 0x00000001 */
#define ADC_SEQ_NUM_SEQ_NUM1_1                          (0x2UL << ADC_SEQ_NUM_SEQ_NUM1_Pos)  /*!< 0x00000002 */
#define ADC_SEQ_NUM_SEQ_NUM1_2                          (0x4UL << ADC_SEQ_NUM_SEQ_NUM1_Pos)  /*!< 0x00000004 */
#define ADC_SEQ_NUM_SEQ_NUM1_Msk                        (0x7UL << ADC_SEQ_NUM_SEQ_NUM1_Pos)  /*!< 0x00000007 */
#define ADC_SEQ_NUM_SEQ_NUM1                            ADC_SEQ_NUM_SEQ_NUM1_Msk
#define ADC_SEQ_NUM_SEQ_NUM2_Pos                        (4U)                                 /*!< Section2 Transmission Time Setup */
#define ADC_SEQ_NUM_SEQ_NUM2_0                          (0x1UL << ADC_SEQ_NUM_SEQ_NUM2_Pos)  /*!< 0x00000010 */
#define ADC_SEQ_NUM_SEQ_NUM2_1                          (0x2UL << ADC_SEQ_NUM_SEQ_NUM2_Pos)  /*!< 0x00000020 */
#define ADC_SEQ_NUM_SEQ_NUM2_2                          (0x4UL << ADC_SEQ_NUM_SEQ_NUM2_Pos)  /*!< 0x00000040 */
#define ADC_SEQ_NUM_SEQ_NUM2_Msk                        (0x7UL << ADC_SEQ_NUM_SEQ_NUM2_Pos)  /*!< 0x00000070 */
#define ADC_SEQ_NUM_SEQ_NUM2                            ADC_SEQ_NUM_SEQ_NUM2_Msk
#define ADC_SEQ_NUM_SEQ_NUM3_Pos                        (8U)                                 /*!< Section3 Transmission Time Setup */
#define ADC_SEQ_NUM_SEQ_NUM3_0                          (0x1UL << ADC_SEQ_NUM_SEQ_NUM3_Pos)  /*!< 0x00000100 */
#define ADC_SEQ_NUM_SEQ_NUM3_1                          (0x2UL << ADC_SEQ_NUM_SEQ_NUM3_Pos)  /*!< 0x00000200 */
#define ADC_SEQ_NUM_SEQ_NUM3_2                          (0x4UL << ADC_SEQ_NUM_SEQ_NUM3_Pos)  /*!< 0x00000400 */
#define ADC_SEQ_NUM_SEQ_NUM3_Msk                        (0x7UL << ADC_SEQ_NUM_SEQ_NUM3_Pos)  /*!< 0x00000700 */
#define ADC_SEQ_NUM_SEQ_NUM3                            ADC_SEQ_NUM_SEQ_NUM3_Msk
#define ADC_SEQ_NUM_SG_NUM_Pos                          (16U)                                /*!< The Number of Sequencial Section */
#define ADC_SEQ_NUM_SG_NUM_0                            (0x1UL << ADC_SEQ_NUM_SG_NUM_Pos)    /*!< 0x00010000 */
#define ADC_SEQ_NUM_SG_NUM_1                            (0x2UL << ADC_SEQ_NUM_SG_NUM_Pos)    /*!< 0x00020000 */
#define ADC_SEQ_NUM_SG_NUM_Msk                          (0x3UL << ADC_SEQ_NUM_SG_NUM_Pos)    /*!< 0x00030000 */
#define ADC_SEQ_NUM_SG_NUM                              ADC_SEQ_NUM_SG_NUM_Msk

/* ==========================================  Bit definition for ADC_AUTOFF_CNT register  ========================================== */
#define ADC_AUTOFF_CNT_AUTOFF_CNT_Pos                   (0U)                                        /*!< ADC Automatic Shutdown Startup Time Counter */
#define ADC_AUTOFF_CNT_AUTOFF_CNT_Msk                   (0xFFFUL << ADC_AUTOFF_CNT_AUTOFF_CNT_Pos)  /*!< 0x00000FFF */
#define ADC_AUTOFF_CNT_AUTOFF_CNT                       ADC_AUTOFF_CNT_AUTOFF_CNT_Msk

/* =============================================  Bit definition for ADC_TMR register  ============================================== */
#define ADC_TMR_GAIN_Pos                                (0U)                                /*!< ADC gain */
#define ADC_TMR_GAIN_Msk                                (0x1FFFUL << ADC_TMR_GAIN_Pos)      /*!< 0x00001FFF */
#define ADC_TMR_GAIN                                    ADC_TMR_GAIN_Msk
#define ADC_TMR_TRIM_SEL_Pos                            (13U)                               /*!< ADC trim select */
#define ADC_TMR_TRIM_SEL_Msk                            (0x1UL << ADC_TMR_TRIM_SEL_Pos)     /*!< 0x00002000 */
#define ADC_TMR_TRIM_SEL                                ADC_TMR_TRIM_SEL_Msk
#define ADC_TMR_CALC_BYPASS_Pos                         (16U)                               /*!< ADC calibration value bypass */
#define ADC_TMR_CALC_BYPASS_Msk                         (0x1UL << ADC_TMR_CALC_BYPASS_Pos)  /*!< 0x00010000 */
#define ADC_TMR_CALC_BYPASS                             ADC_TMR_CALC_BYPASS_Msk
#define ADC_TMR_OFFSET_Pos                              (17U)                               /*!< ADC offset */
#define ADC_TMR_OFFSET_Msk                              (0x3FUL << ADC_TMR_OFFSET_Pos)      /*!< 0x007E0000 */
#define ADC_TMR_OFFSET                                  ADC_TMR_OFFSET_Msk
#define ADC_TMR_OFFSET_POS_Pos                          (23U)                               /*!< ADC offset control */
#define ADC_TMR_OFFSET_POS_Msk                          (0x1UL << ADC_TMR_OFFSET_POS_Pos)   /*!< 0x00800000 */
#define ADC_TMR_OFFSET_POS                              ADC_TMR_OFFSET_POS_Msk


/* ================================================================================================================================== */
/* =============================================================  ATMR  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for ATMR_CTRL1 register  ============================================ */
#define ATMR_CTRL1_CNTEN_Pos                            (0U)                              /*!< Counter enable */
#define ATMR_CTRL1_CNTEN_Msk                            (0x1UL << ATMR_CTRL1_CNTEN_Pos)   /*!< 0x00000001 */
#define ATMR_CTRL1_CNTEN                                ATMR_CTRL1_CNTEN_Msk
#define ATMR_CTRL1_UD_Pos                               (1U)                              /*!< update event generation. */
#define ATMR_CTRL1_UD_Msk                               (0x1UL << ATMR_CTRL1_UD_Pos)      /*!< 0x00000002 */
#define ATMR_CTRL1_UD                                   ATMR_CTRL1_UD_Msk
#define ATMR_CTRL1_URSSEL_Pos                           (2U)                              /*!< Update request source select */
#define ATMR_CTRL1_URSSEL_Msk                           (0x1UL << ATMR_CTRL1_URSSEL_Pos)  /*!< 0x00000004 */
#define ATMR_CTRL1_URSSEL                               ATMR_CTRL1_URSSEL_Msk
#define ATMR_CTRL1_SPMEN_Pos                            (3U)                              /*!< Signle pulse mode enable */
#define ATMR_CTRL1_SPMEN_Msk                            (0x1UL << ATMR_CTRL1_SPMEN_Pos)   /*!< 0x00000008 */
#define ATMR_CTRL1_SPMEN                                ATMR_CTRL1_SPMEN_Msk
#define ATMR_CTRL1_CNTDIR_Pos                           (4U)                              /*!< Counter direction */
#define ATMR_CTRL1_CNTDIR_Msk                           (0x1UL << ATMR_CTRL1_CNTDIR_Pos)  /*!< 0x00000010 */
#define ATMR_CTRL1_CNTDIR                               ATMR_CTRL1_CNTDIR_Msk
#define ATMR_CTRL1_CAMSEL_Pos                           (5U)                              /*!< Center aligned mode select */
#define ATMR_CTRL1_CAMSEL_0                             (0x1UL << ATMR_CTRL1_CAMSEL_Pos)  /*!< 0x00000020 */
#define ATMR_CTRL1_CAMSEL_1                             (0x2UL << ATMR_CTRL1_CAMSEL_Pos)  /*!< 0x00000040 */
#define ATMR_CTRL1_CAMSEL_Msk                           (0x3UL << ATMR_CTRL1_CAMSEL_Pos)  /*!< 0x00000060 */
#define ATMR_CTRL1_CAMSEL                               ATMR_CTRL1_CAMSEL_Msk
#define ATMR_CTRL1_ARPEN_Pos                            (7U)                              /*!< Auto-reload Preload Enable */
#define ATMR_CTRL1_ARPEN_Msk                            (0x1UL << ATMR_CTRL1_ARPEN_Pos)   /*!< 0x00000080 */
#define ATMR_CTRL1_ARPEN                                ATMR_CTRL1_ARPEN_Msk
#define ATMR_CTRL1_CLKDIV_Pos                           (8U)                              /*!< Clock division */
#define ATMR_CTRL1_CLKDIV_0                             (0x1UL << ATMR_CTRL1_CLKDIV_Pos)  /*!< 0x00000100 */
#define ATMR_CTRL1_CLKDIV_1                             (0x2UL << ATMR_CTRL1_CLKDIV_Pos)  /*!< 0x00000200 */
#define ATMR_CTRL1_CLKDIV_Msk                           (0x3UL << ATMR_CTRL1_CLKDIV_Pos)  /*!< 0x00000300 */
#define ATMR_CTRL1_CLKDIV                               ATMR_CTRL1_CLKDIV_Msk
#define ATMR_CTRL1_SYNEN_Pos                            (10U)                             /*!< Synchronization enable */
#define ATMR_CTRL1_SYNEN_Msk                            (0x1UL << ATMR_CTRL1_SYNEN_Pos)   /*!< 0x00000400 */
#define ATMR_CTRL1_SYNEN                                ATMR_CTRL1_SYNEN_Msk

/* ============================================  Bit definition for ATMR_CTRL2 register  ============================================ */
#define ATMR_CTRL2_CCPEN_Pos                            (0U)                               /*!< Capture/Compare preloaded enable */
#define ATMR_CTRL2_CCPEN_Msk                            (0x1UL << ATMR_CTRL2_CCPEN_Pos)    /*!< 0x00000001 */
#define ATMR_CTRL2_CCPEN                                ATMR_CTRL2_CCPEN_Msk
#define ATMR_CTRL2_CCUSEL_Pos                           (2U)                               /*!< Capture/Compare control update select */
#define ATMR_CTRL2_CCUSEL_Msk                           (0x1UL << ATMR_CTRL2_CCUSEL_Pos)   /*!< 0x00000004 */
#define ATMR_CTRL2_CCUSEL                               ATMR_CTRL2_CCUSEL_Msk
#define ATMR_CTRL2_CCDSEL_Pos                           (3U)                               /*!< Capture/Compare DMA select */
#define ATMR_CTRL2_CCDSEL_Msk                           (0x1UL << ATMR_CTRL2_CCDSEL_Pos)   /*!< 0x00000008 */
#define ATMR_CTRL2_CCDSEL                               ATMR_CTRL2_CCDSEL_Msk
#define ATMR_CTRL2_TI0SEL_Pos                           (7U)                               /*!< Timer input 0 select */
#define ATMR_CTRL2_TI0SEL_Msk                           (0x1UL << ATMR_CTRL2_TI0SEL_Pos)   /*!< 0x00000080 */
#define ATMR_CTRL2_TI0SEL                               ATMR_CTRL2_TI0SEL_Msk
#define ATMR_CTRL2_OC0OIS_Pos                           (8U)                               /*!< OC0 output idel state configure */
#define ATMR_CTRL2_OC0OIS_Msk                           (0x1UL << ATMR_CTRL2_OC0OIS_Pos)   /*!< 0x00000100 */
#define ATMR_CTRL2_OC0OIS                               ATMR_CTRL2_OC0OIS_Msk
#define ATMR_CTRL2_OC0NOIS_Pos                          (9U)                               /*!< OC0N output idel state configure */
#define ATMR_CTRL2_OC0NOIS_Msk                          (0x1UL << ATMR_CTRL2_OC0NOIS_Pos)  /*!< 0x00000200 */
#define ATMR_CTRL2_OC0NOIS                              ATMR_CTRL2_OC0NOIS_Msk
#define ATMR_CTRL2_OC1OIS_Pos                           (10U)                              /*!< OC1 output idel state configure */
#define ATMR_CTRL2_OC1OIS_Msk                           (0x1UL << ATMR_CTRL2_OC1OIS_Pos)   /*!< 0x00000400 */
#define ATMR_CTRL2_OC1OIS                               ATMR_CTRL2_OC1OIS_Msk
#define ATMR_CTRL2_OC1NOIS_Pos                          (11U)                              /*!< OC1N output idel state configure */
#define ATMR_CTRL2_OC1NOIS_Msk                          (0x1UL << ATMR_CTRL2_OC1NOIS_Pos)  /*!< 0x00000800 */
#define ATMR_CTRL2_OC1NOIS                              ATMR_CTRL2_OC1NOIS_Msk
#define ATMR_CTRL2_OC2OIS_Pos                           (12U)                              /*!< OC2 output idel state configure */
#define ATMR_CTRL2_OC2OIS_Msk                           (0x1UL << ATMR_CTRL2_OC2OIS_Pos)   /*!< 0x00001000 */
#define ATMR_CTRL2_OC2OIS                               ATMR_CTRL2_OC2OIS_Msk
#define ATMR_CTRL2_OC2NOIS_Pos                          (13U)                              /*!< OC2N output idel state configure */
#define ATMR_CTRL2_OC2NOIS_Msk                          (0x1UL << ATMR_CTRL2_OC2NOIS_Pos)  /*!< 0x00002000 */
#define ATMR_CTRL2_OC2NOIS                              ATMR_CTRL2_OC2NOIS_Msk
#define ATMR_CTRL2_OC3OIS_Pos                           (14U)                              /*!< OC3 output idel state configure */
#define ATMR_CTRL2_OC3OIS_Msk                           (0x1UL << ATMR_CTRL2_OC3OIS_Pos)   /*!< 0x00004000 */
#define ATMR_CTRL2_OC3OIS                               ATMR_CTRL2_OC3OIS_Msk
#define ATMR_CTRL2_OC3NOIS_Pos                          (15U)                              /*!< OC3N output idel state configure */
#define ATMR_CTRL2_OC3NOIS_Msk                          (0x1UL << ATMR_CTRL2_OC3NOIS_Pos)  /*!< 0x00008000 */
#define ATMR_CTRL2_OC3NOIS                              ATMR_CTRL2_OC3NOIS_Msk

/* ============================================  Bit definition for ATMR_CTRL3 register  ============================================ */
#define ATMR_CTRL3_MMSZE_Pos                            (0U)                              /*!< MMSZE */
#define ATMR_CTRL3_MMSZE_Msk                            (0x1UL << ATMR_CTRL3_MMSZE_Pos)   /*!< 0x00000001 */
#define ATMR_CTRL3_MMSZE                                ATMR_CTRL3_MMSZE_Msk
#define ATMR_CTRL3_MMSPE_Pos                            (1U)                              /*!< MMSPE */
#define ATMR_CTRL3_MMSPE_Msk                            (0x1UL << ATMR_CTRL3_MMSPE_Pos)   /*!< 0x00000002 */
#define ATMR_CTRL3_MMSPE                                ATMR_CTRL3_MMSPE_Msk
#define ATMR_CTRL3_OC4OIS_Pos                           (2U)                              /*!< OC4 output idel state configure */
#define ATMR_CTRL3_OC4OIS_Msk                           (0x1UL << ATMR_CTRL3_OC4OIS_Pos)  /*!< 0x00000004 */
#define ATMR_CTRL3_OC4OIS                               ATMR_CTRL3_OC4OIS_Msk
#define ATMR_CTRL3_OC5OIS_Pos                           (3U)                              /*!< OC5 output idel state configure */
#define ATMR_CTRL3_OC5OIS_Msk                           (0x1UL << ATMR_CTRL3_OC5OIS_Pos)  /*!< 0x00000008 */
#define ATMR_CTRL3_OC5OIS                               ATMR_CTRL3_OC5OIS_Msk
#define ATMR_CTRL3_MMSEL_Pos                            (4U)                              /*!< Master mode signal select */
#define ATMR_CTRL3_MMSEL_0                              (0x1UL << ATMR_CTRL3_MMSEL_Pos)   /*!< 0x00000010 */
#define ATMR_CTRL3_MMSEL_1                              (0x2UL << ATMR_CTRL3_MMSEL_Pos)   /*!< 0x00000020 */
#define ATMR_CTRL3_MMSEL_2                              (0x4UL << ATMR_CTRL3_MMSEL_Pos)   /*!< 0x00000040 */
#define ATMR_CTRL3_MMSEL_3                              (0x8UL << ATMR_CTRL3_MMSEL_Pos)   /*!< 0x00000080 */
#define ATMR_CTRL3_MMSEL_Msk                            (0xFUL << ATMR_CTRL3_MMSEL_Pos)   /*!< 0x000000F0 */
#define ATMR_CTRL3_MMSEL                                ATMR_CTRL3_MMSEL_Msk
#define ATMR_CTRL3_OC0AEN_Pos                           (8U)                              /*!< Output channel 0 asynchronous mode enable */
#define ATMR_CTRL3_OC0AEN_Msk                           (0x1UL << ATMR_CTRL3_OC0AEN_Pos)  /*!< 0x00000100 */
#define ATMR_CTRL3_OC0AEN                               ATMR_CTRL3_OC0AEN_Msk
#define ATMR_CTRL3_OC1AEN_Pos                           (9U)                              /*!< Output channel 1 asynchronous mode enable */
#define ATMR_CTRL3_OC1AEN_Msk                           (0x1UL << ATMR_CTRL3_OC1AEN_Pos)  /*!< 0x00000200 */
#define ATMR_CTRL3_OC1AEN                               ATMR_CTRL3_OC1AEN_Msk
#define ATMR_CTRL3_OC2AEN_Pos                           (10U)                             /*!< Output channel 2 asynchronous mode enable */
#define ATMR_CTRL3_OC2AEN_Msk                           (0x1UL << ATMR_CTRL3_OC2AEN_Pos)  /*!< 0x00000400 */
#define ATMR_CTRL3_OC2AEN                               ATMR_CTRL3_OC2AEN_Msk
#define ATMR_CTRL3_OC3AEN_Pos                           (11U)                             /*!< Output channel 3 asynchronous mode enable */
#define ATMR_CTRL3_OC3AEN_Msk                           (0x1UL << ATMR_CTRL3_OC3AEN_Pos)  /*!< 0x00000800 */
#define ATMR_CTRL3_OC3AEN                               ATMR_CTRL3_OC3AEN_Msk
#define ATMR_CTRL3_OC0SM_Pos                            (12U)                             /*!< CH0 Independent Output Mode */
#define ATMR_CTRL3_OC0SM_Msk                            (0x1UL << ATMR_CTRL3_OC0SM_Pos)   /*!< 0x00001000 */
#define ATMR_CTRL3_OC0SM                                ATMR_CTRL3_OC0SM_Msk
#define ATMR_CTRL3_OC1SM_Pos                            (13U)                             /*!< CH1 Independent Output Mode */
#define ATMR_CTRL3_OC1SM_Msk                            (0x1UL << ATMR_CTRL3_OC1SM_Pos)   /*!< 0x00002000 */
#define ATMR_CTRL3_OC1SM                                ATMR_CTRL3_OC1SM_Msk
#define ATMR_CTRL3_OC2SM_Pos                            (14U)                             /*!< CH2 Independent Output Mode */
#define ATMR_CTRL3_OC2SM_Msk                            (0x1UL << ATMR_CTRL3_OC2SM_Pos)   /*!< 0x00004000 */
#define ATMR_CTRL3_OC2SM                                ATMR_CTRL3_OC2SM_Msk
#define ATMR_CTRL3_OC3SM_Pos                            (15U)                             /*!< CH3 Independent Output Mode */
#define ATMR_CTRL3_OC3SM_Msk                            (0x1UL << ATMR_CTRL3_OC3SM_Pos)   /*!< 0x00008000 */
#define ATMR_CTRL3_OC3SM                                ATMR_CTRL3_OC3SM_Msk

/* ============================================  Bit definition for ATMR_CTRL4 register  ============================================ */
#define ATMR_CTRL4_MM2SZE_Pos                           (0U)                              /*!< MM2SZE */
#define ATMR_CTRL4_MM2SZE_Msk                           (0x1UL << ATMR_CTRL4_MM2SZE_Pos)  /*!< 0x00000001 */
#define ATMR_CTRL4_MM2SZE                               ATMR_CTRL4_MM2SZE_Msk
#define ATMR_CTRL4_MM2SPE_Pos                           (1U)                              /*!< MM2SPE */
#define ATMR_CTRL4_MM2SPE_Msk                           (0x1UL << ATMR_CTRL4_MM2SPE_Pos)  /*!< 0x00000002 */
#define ATMR_CTRL4_MM2SPE                               ATMR_CTRL4_MM2SPE_Msk
#define ATMR_CTRL4_MM2SEL_Pos                           (4U)                              /*!< Master mode signal select */
#define ATMR_CTRL4_MM2SEL_0                             (0x1UL << ATMR_CTRL4_MM2SEL_Pos)  /*!< 0x00000010 */
#define ATMR_CTRL4_MM2SEL_1                             (0x2UL << ATMR_CTRL4_MM2SEL_Pos)  /*!< 0x00000020 */
#define ATMR_CTRL4_MM2SEL_2                             (0x4UL << ATMR_CTRL4_MM2SEL_Pos)  /*!< 0x00000040 */
#define ATMR_CTRL4_MM2SEL_3                             (0x8UL << ATMR_CTRL4_MM2SEL_Pos)  /*!< 0x00000080 */
#define ATMR_CTRL4_MM2SEL_Msk                           (0xFUL << ATMR_CTRL4_MM2SEL_Pos)  /*!< 0x000000F0 */
#define ATMR_CTRL4_MM2SEL                               ATMR_CTRL4_MM2SEL_Msk
#define ATMR_CTRL4_MM3SZE_Pos                           (8U)                              /*!< MM3SZE */
#define ATMR_CTRL4_MM3SZE_Msk                           (0x1UL << ATMR_CTRL4_MM3SZE_Pos)  /*!< 0x00000100 */
#define ATMR_CTRL4_MM3SZE                               ATMR_CTRL4_MM3SZE_Msk
#define ATMR_CTRL4_MM3SPE_Pos                           (9U)                              /*!< MM3SPE */
#define ATMR_CTRL4_MM3SPE_Msk                           (0x1UL << ATMR_CTRL4_MM3SPE_Pos)  /*!< 0x00000200 */
#define ATMR_CTRL4_MM3SPE                               ATMR_CTRL4_MM3SPE_Msk
#define ATMR_CTRL4_MM3SEL_Pos                           (12U)                             /*!< Master mode signal select */
#define ATMR_CTRL4_MM3SEL_0                             (0x1UL << ATMR_CTRL4_MM3SEL_Pos)  /*!< 0x00001000 */
#define ATMR_CTRL4_MM3SEL_1                             (0x2UL << ATMR_CTRL4_MM3SEL_Pos)  /*!< 0x00002000 */
#define ATMR_CTRL4_MM3SEL_2                             (0x4UL << ATMR_CTRL4_MM3SEL_Pos)  /*!< 0x00004000 */
#define ATMR_CTRL4_MM3SEL_3                             (0x8UL << ATMR_CTRL4_MM3SEL_Pos)  /*!< 0x00008000 */
#define ATMR_CTRL4_MM3SEL_Msk                           (0xFUL << ATMR_CTRL4_MM3SEL_Pos)  /*!< 0x0000F000 */
#define ATMR_CTRL4_MM3SEL                               ATMR_CTRL4_MM3SEL_Msk

/* ===========================================  Bit definition for ATMR_SMCTRL register  ============================================ */
#define ATMR_SMCTRL_SMFSEL_Pos                          (0U)                               /*!< Slave mode function select */
#define ATMR_SMCTRL_SMFSEL_0                            (0x1UL << ATMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000001 */
#define ATMR_SMCTRL_SMFSEL_1                            (0x2UL << ATMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000002 */
#define ATMR_SMCTRL_SMFSEL_2                            (0x4UL << ATMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000004 */
#define ATMR_SMCTRL_SMFSEL_Msk                          (0x7UL << ATMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000007 */
#define ATMR_SMCTRL_SMFSEL                              ATMR_SMCTRL_SMFSEL_Msk
#define ATMR_SMCTRL_OCCSEL_Pos                          (3U)                               /*!< OCREF clear source select */
#define ATMR_SMCTRL_OCCSEL_Msk                          (0x1UL << ATMR_SMCTRL_OCCSEL_Pos)  /*!< 0x00000008 */
#define ATMR_SMCTRL_OCCSEL                              ATMR_SMCTRL_OCCSEL_Msk
#define ATMR_SMCTRL_TRGSEL_Pos                          (4U)                               /*!< Trigger input signal select */
#define ATMR_SMCTRL_TRGSEL_0                            (0x1UL << ATMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000010 */
#define ATMR_SMCTRL_TRGSEL_1                            (0x2UL << ATMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000020 */
#define ATMR_SMCTRL_TRGSEL_2                            (0x4UL << ATMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000040 */
#define ATMR_SMCTRL_TRGSEL_Msk                          (0x7UL << ATMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000070 */
#define ATMR_SMCTRL_TRGSEL                              ATMR_SMCTRL_TRGSEL_Msk
#define ATMR_SMCTRL_MSMEN_Pos                           (7U)                               /*!< Master/Slave mode enable */
#define ATMR_SMCTRL_MSMEN_Msk                           (0x1UL << ATMR_SMCTRL_MSMEN_Pos)   /*!< 0x00000080 */
#define ATMR_SMCTRL_MSMEN                               ATMR_SMCTRL_MSMEN_Msk
#define ATMR_SMCTRL_ETFCFG_Pos                          (8U)                               /*!< External trigger filter */
#define ATMR_SMCTRL_ETFCFG_0                            (0x1UL << ATMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000100 */
#define ATMR_SMCTRL_ETFCFG_1                            (0x2UL << ATMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000200 */
#define ATMR_SMCTRL_ETFCFG_2                            (0x4UL << ATMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000400 */
#define ATMR_SMCTRL_ETFCFG_3                            (0x8UL << ATMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000800 */
#define ATMR_SMCTRL_ETFCFG_Msk                          (0xFUL << ATMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000F00 */
#define ATMR_SMCTRL_ETFCFG                              ATMR_SMCTRL_ETFCFG_Msk
#define ATMR_SMCTRL_ETPCFG_Pos                          (12U)                              /*!< External trigger prescaler configure */
#define ATMR_SMCTRL_ETPCFG_0                            (0x1UL << ATMR_SMCTRL_ETPCFG_Pos)  /*!< 0x00001000 */
#define ATMR_SMCTRL_ETPCFG_1                            (0x2UL << ATMR_SMCTRL_ETPCFG_Pos)  /*!< 0x00002000 */
#define ATMR_SMCTRL_ETPCFG_Msk                          (0x3UL << ATMR_SMCTRL_ETPCFG_Pos)  /*!< 0x00003000 */
#define ATMR_SMCTRL_ETPCFG                              ATMR_SMCTRL_ETPCFG_Msk
#define ATMR_SMCTRL_ECEN_Pos                            (14U)                              /*!< External clock enable mode 2 */
#define ATMR_SMCTRL_ECEN_Msk                            (0x1UL << ATMR_SMCTRL_ECEN_Pos)    /*!< 0x00004000 */
#define ATMR_SMCTRL_ECEN                                ATMR_SMCTRL_ECEN_Msk
#define ATMR_SMCTRL_ETPOL_Pos                           (15U)                              /*!< External trigger polarity configure */
#define ATMR_SMCTRL_ETPOL_Msk                           (0x1UL << ATMR_SMCTRL_ETPOL_Pos)   /*!< 0x00008000 */
#define ATMR_SMCTRL_ETPOL                               ATMR_SMCTRL_ETPOL_Msk

/* ============================================  Bit definition for ATMR_DIEN register  ============================================= */
#define ATMR_DIEN_UIEN_Pos                              (0U)                             /*!< Update interrupt enable */
#define ATMR_DIEN_UIEN_Msk                              (0x1UL << ATMR_DIEN_UIEN_Pos)    /*!< 0x00000001 */
#define ATMR_DIEN_UIEN                                  ATMR_DIEN_UIEN_Msk
#define ATMR_DIEN_CC0IEN_Pos                            (1U)                             /*!< Capture/Compare channel 0 interrupt enable */
#define ATMR_DIEN_CC0IEN_Msk                            (0x1UL << ATMR_DIEN_CC0IEN_Pos)  /*!< 0x00000002 */
#define ATMR_DIEN_CC0IEN                                ATMR_DIEN_CC0IEN_Msk
#define ATMR_DIEN_CC1IEN_Pos                            (2U)                             /*!< Capture/Compare channel 1 interrupt enable */
#define ATMR_DIEN_CC1IEN_Msk                            (0x1UL << ATMR_DIEN_CC1IEN_Pos)  /*!< 0x00000004 */
#define ATMR_DIEN_CC1IEN                                ATMR_DIEN_CC1IEN_Msk
#define ATMR_DIEN_CC2IEN_Pos                            (3U)                             /*!< Capture/Compare channel 2 interrupt enable */
#define ATMR_DIEN_CC2IEN_Msk                            (0x1UL << ATMR_DIEN_CC2IEN_Pos)  /*!< 0x00000008 */
#define ATMR_DIEN_CC2IEN                                ATMR_DIEN_CC2IEN_Msk
#define ATMR_DIEN_CC3IEN_Pos                            (4U)                             /*!< Capture/Compare channel 3 interrupt enable */
#define ATMR_DIEN_CC3IEN_Msk                            (0x1UL << ATMR_DIEN_CC3IEN_Pos)  /*!< 0x00000010 */
#define ATMR_DIEN_CC3IEN                                ATMR_DIEN_CC3IEN_Msk
#define ATMR_DIEN_COMIEN_Pos                            (5U)                             /*!< COM interrupt enable */
#define ATMR_DIEN_COMIEN_Msk                            (0x1UL << ATMR_DIEN_COMIEN_Pos)  /*!< 0x00000020 */
#define ATMR_DIEN_COMIEN                                ATMR_DIEN_COMIEN_Msk
#define ATMR_DIEN_TRGIEN_Pos                            (6U)                             /*!< Trigger interrupt enable */
#define ATMR_DIEN_TRGIEN_Msk                            (0x1UL << ATMR_DIEN_TRGIEN_Pos)  /*!< 0x00000040 */
#define ATMR_DIEN_TRGIEN                                ATMR_DIEN_TRGIEN_Msk
#define ATMR_DIEN_BRKIEN_Pos                            (7U)                             /*!< Break interrupt enable */
#define ATMR_DIEN_BRKIEN_Msk                            (0x1UL << ATMR_DIEN_BRKIEN_Pos)  /*!< 0x00000080 */
#define ATMR_DIEN_BRKIEN                                ATMR_DIEN_BRKIEN_Msk
#define ATMR_DIEN_UDIEN_Pos                             (8U)                             /*!< Update DMA request enable */
#define ATMR_DIEN_UDIEN_Msk                             (0x1UL << ATMR_DIEN_UDIEN_Pos)   /*!< 0x00000100 */
#define ATMR_DIEN_UDIEN                                 ATMR_DIEN_UDIEN_Msk
#define ATMR_DIEN_CC0DEN_Pos                            (9U)                             /*!< Capture/Compare channel 0 DMA request enable */
#define ATMR_DIEN_CC0DEN_Msk                            (0x1UL << ATMR_DIEN_CC0DEN_Pos)  /*!< 0x00000200 */
#define ATMR_DIEN_CC0DEN                                ATMR_DIEN_CC0DEN_Msk
#define ATMR_DIEN_CC1DEN_Pos                            (10U)                            /*!< Capture/Compare channel 1 DMA request enable */
#define ATMR_DIEN_CC1DEN_Msk                            (0x1UL << ATMR_DIEN_CC1DEN_Pos)  /*!< 0x00000400 */
#define ATMR_DIEN_CC1DEN                                ATMR_DIEN_CC1DEN_Msk
#define ATMR_DIEN_CC2DEN_Pos                            (11U)                            /*!< Capture/Compare channel 2 DMA request enable */
#define ATMR_DIEN_CC2DEN_Msk                            (0x1UL << ATMR_DIEN_CC2DEN_Pos)  /*!< 0x00000800 */
#define ATMR_DIEN_CC2DEN                                ATMR_DIEN_CC2DEN_Msk
#define ATMR_DIEN_CC3DEN_Pos                            (12U)                            /*!< Capture/Compare channel 3 DMA request enable */
#define ATMR_DIEN_CC3DEN_Msk                            (0x1UL << ATMR_DIEN_CC3DEN_Pos)  /*!< 0x00001000 */
#define ATMR_DIEN_CC3DEN                                ATMR_DIEN_CC3DEN_Msk
#define ATMR_DIEN_COMDEN_Pos                            (13U)                            /*!< COM DMA request enable */
#define ATMR_DIEN_COMDEN_Msk                            (0x1UL << ATMR_DIEN_COMDEN_Pos)  /*!< 0x00002000 */
#define ATMR_DIEN_COMDEN                                ATMR_DIEN_COMDEN_Msk
#define ATMR_DIEN_TRGDEN_Pos                            (14U)                            /*!< Trigger DMA request enable */
#define ATMR_DIEN_TRGDEN_Msk                            (0x1UL << ATMR_DIEN_TRGDEN_Pos)  /*!< 0x00004000 */
#define ATMR_DIEN_TRGDEN                                ATMR_DIEN_TRGDEN_Msk

/* =============================================  Bit definition for ATMR_STS register  ============================================= */
#define ATMR_STS_UIFLG_Pos                              (0U)                              /*!< Update event interrupt generate flag */
#define ATMR_STS_UIFLG_Msk                              (0x1UL << ATMR_STS_UIFLG_Pos)     /*!< 0x00000001 */
#define ATMR_STS_UIFLG                                  ATMR_STS_UIFLG_Msk
#define ATMR_STS_CC0IFLG_Pos                            (1U)                              /*!< Capture/Compare channel 0 interrupt flag */
#define ATMR_STS_CC0IFLG_Msk                            (0x1UL << ATMR_STS_CC0IFLG_Pos)   /*!< 0x00000002 */
#define ATMR_STS_CC0IFLG                                ATMR_STS_CC0IFLG_Msk
#define ATMR_STS_CC1IFLG_Pos                            (2U)                              /*!< Capture/Compare channel 1 interrupt flag */
#define ATMR_STS_CC1IFLG_Msk                            (0x1UL << ATMR_STS_CC1IFLG_Pos)   /*!< 0x00000004 */
#define ATMR_STS_CC1IFLG                                ATMR_STS_CC1IFLG_Msk
#define ATMR_STS_CC2IFLG_Pos                            (3U)                              /*!< Capture/Compare channel 2 interrupt flag */
#define ATMR_STS_CC2IFLG_Msk                            (0x1UL << ATMR_STS_CC2IFLG_Pos)   /*!< 0x00000008 */
#define ATMR_STS_CC2IFLG                                ATMR_STS_CC2IFLG_Msk
#define ATMR_STS_CC3IFLG_Pos                            (4U)                              /*!< Capture/Compare channel 3 interrupt flag */
#define ATMR_STS_CC3IFLG_Msk                            (0x1UL << ATMR_STS_CC3IFLG_Pos)   /*!< 0x00000010 */
#define ATMR_STS_CC3IFLG                                ATMR_STS_CC3IFLG_Msk
#define ATMR_STS_COMIFLG_Pos                            (5U)                              /*!< COM event interrupt generate flag */
#define ATMR_STS_COMIFLG_Msk                            (0x1UL << ATMR_STS_COMIFLG_Pos)   /*!< 0x00000020 */
#define ATMR_STS_COMIFLG                                ATMR_STS_COMIFLG_Msk
#define ATMR_STS_TRGIFLG_Pos                            (6U)                              /*!< Trigger event interrupt generate flag */
#define ATMR_STS_TRGIFLG_Msk                            (0x1UL << ATMR_STS_TRGIFLG_Pos)   /*!< 0x00000040 */
#define ATMR_STS_TRGIFLG                                ATMR_STS_TRGIFLG_Msk
#define ATMR_STS_BRKIFLG_Pos                            (7U)                              /*!< Break event interrupt generate flag */
#define ATMR_STS_BRKIFLG_Msk                            (0x1UL << ATMR_STS_BRKIFLG_Pos)   /*!< 0x00000080 */
#define ATMR_STS_BRKIFLG                                ATMR_STS_BRKIFLG_Msk
#define ATMR_STS_CC0RCFLG_Pos                           (9U)                              /*!< Capture/Compare channel 0 repetition capture flag */
#define ATMR_STS_CC0RCFLG_Msk                           (0x1UL << ATMR_STS_CC0RCFLG_Pos)  /*!< 0x00000200 */
#define ATMR_STS_CC0RCFLG                               ATMR_STS_CC0RCFLG_Msk
#define ATMR_STS_CC1RCFLG_Pos                           (10U)                             /*!< Capture/Compare channel 1 repetition capture flag */
#define ATMR_STS_CC1RCFLG_Msk                           (0x1UL << ATMR_STS_CC1RCFLG_Pos)  /*!< 0x00000400 */
#define ATMR_STS_CC1RCFLG                               ATMR_STS_CC1RCFLG_Msk
#define ATMR_STS_CC2RCFLG_Pos                           (11U)                             /*!< Capture/Compare channel 2 repetition capture flag */
#define ATMR_STS_CC2RCFLG_Msk                           (0x1UL << ATMR_STS_CC2RCFLG_Pos)  /*!< 0x00000800 */
#define ATMR_STS_CC2RCFLG                               ATMR_STS_CC2RCFLG_Msk
#define ATMR_STS_CC3RCFLG_Pos                           (12U)                             /*!< Capture/Compare channel 3 repetition capture flag */
#define ATMR_STS_CC3RCFLG_Msk                           (0x1UL << ATMR_STS_CC3RCFLG_Pos)  /*!< 0x00001000 */
#define ATMR_STS_CC3RCFLG                               ATMR_STS_CC3RCFLG_Msk

/* =============================================  Bit definition for ATMR_CEG register  ============================================= */
#define ATMR_CEG_UEG_Pos                                (0U)                           /*!< Update event generate */
#define ATMR_CEG_UEG_Msk                                (0x1UL << ATMR_CEG_UEG_Pos)    /*!< 0x00000001 */
#define ATMR_CEG_UEG                                    ATMR_CEG_UEG_Msk
#define ATMR_CEG_CC0EG_Pos                              (1U)                           /*!< Capture/Compare channel 0 event generation */
#define ATMR_CEG_CC0EG_Msk                              (0x1UL << ATMR_CEG_CC0EG_Pos)  /*!< 0x00000002 */
#define ATMR_CEG_CC0EG                                  ATMR_CEG_CC0EG_Msk
#define ATMR_CEG_CC1EG_Pos                              (2U)                           /*!< Capture/Compare channel 1 event generation */
#define ATMR_CEG_CC1EG_Msk                              (0x1UL << ATMR_CEG_CC1EG_Pos)  /*!< 0x00000004 */
#define ATMR_CEG_CC1EG                                  ATMR_CEG_CC1EG_Msk
#define ATMR_CEG_CC2EG_Pos                              (3U)                           /*!< Capture/Compare channel 2 event generation */
#define ATMR_CEG_CC2EG_Msk                              (0x1UL << ATMR_CEG_CC2EG_Pos)  /*!< 0x00000008 */
#define ATMR_CEG_CC2EG                                  ATMR_CEG_CC2EG_Msk
#define ATMR_CEG_CC3EG_Pos                              (4U)                           /*!< Capture/Compare channel 3 event generation */
#define ATMR_CEG_CC3EG_Msk                              (0x1UL << ATMR_CEG_CC3EG_Pos)  /*!< 0x00000010 */
#define ATMR_CEG_CC3EG                                  ATMR_CEG_CC3EG_Msk
#define ATMR_CEG_COMG_Pos                               (5U)                           /*!< Capture/Compare control update event generate */
#define ATMR_CEG_COMG_Msk                               (0x1UL << ATMR_CEG_COMG_Pos)   /*!< 0x00000020 */
#define ATMR_CEG_COMG                                   ATMR_CEG_COMG_Msk
#define ATMR_CEG_TEG_Pos                                (6U)                           /*!< Trigger event generate */
#define ATMR_CEG_TEG_Msk                                (0x1UL << ATMR_CEG_TEG_Pos)    /*!< 0x00000040 */
#define ATMR_CEG_TEG                                    ATMR_CEG_TEG_Msk
#define ATMR_CEG_BEG_Pos                                (7U)                           /*!< Break event generate */
#define ATMR_CEG_BEG_Msk                                (0x1UL << ATMR_CEG_BEG_Pos)    /*!< 0x00000080 */
#define ATMR_CEG_BEG                                    ATMR_CEG_BEG_Msk

/* ========================================  Bit definition for ATMR_CCM1 register  ========================================= */
#define ATMR_CCM1_CC0SEL_Pos                            (0U)                             /*!< Capture/Compare channel 0 select */
#define ATMR_CCM1_CC0SEL_0                              (0x1UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM1_CC0SEL_1                              (0x2UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM1_CC0SEL_Msk                            (0x3UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM1_CC0SEL                                ATMR_CCM1_CC0SEL_Msk
#define ATMR_CCM1_OC0FEN_Pos                            (2U)                             /*!< Output compare channel 0 fast enable */
#define ATMR_CCM1_OC0FEN_Msk                            (0x1UL << ATMR_CCM1_OC0FEN_Pos)  /*!< 0x00000004 */
#define ATMR_CCM1_OC0FEN                                ATMR_CCM1_OC0FEN_Msk
#define ATMR_CCM1_OC0PEN_Pos                            (3U)                             /*!< Output compare channel 0 preload enable */
#define ATMR_CCM1_OC0PEN_Msk                            (0x1UL << ATMR_CCM1_OC0PEN_Pos)  /*!< 0x00000008 */
#define ATMR_CCM1_OC0PEN                                ATMR_CCM1_OC0PEN_Msk
#define ATMR_CCM1_OC0MOD_Pos                            (4U)                             /*!< Output compare channel 0 mode configure */
#define ATMR_CCM1_OC0MOD_0                              (0x1UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000010 */
#define ATMR_CCM1_OC0MOD_1                              (0x2UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000020 */
#define ATMR_CCM1_OC0MOD_2                              (0x4UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000040 */
#define ATMR_CCM1_OC0MOD_Msk                            (0x7UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000070 */
#define ATMR_CCM1_OC0MOD                                ATMR_CCM1_OC0MOD_Msk
#define ATMR_CCM1_OC0CEN_Pos                            (7U)                             /*!< Output compare channel 0 clear enable */
#define ATMR_CCM1_OC0CEN_Msk                            (0x1UL << ATMR_CCM1_OC0CEN_Pos)  /*!< 0x00000080 */
#define ATMR_CCM1_OC0CEN                                ATMR_CCM1_OC0CEN_Msk
#define ATMR_CCM1_CC1SEL_Pos                            (8U)                             /*!< Capture/Compare channel 1 select */
#define ATMR_CCM1_CC1SEL_0                              (0x1UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000100 */
#define ATMR_CCM1_CC1SEL_1                              (0x2UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000200 */
#define ATMR_CCM1_CC1SEL_Msk                            (0x3UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000300 */
#define ATMR_CCM1_CC1SEL                                ATMR_CCM1_CC1SEL_Msk
#define ATMR_CCM1_OC1FEN_Pos                            (10U)                            /*!< Output compare channel 1 fast enable */
#define ATMR_CCM1_OC1FEN_Msk                            (0x1UL << ATMR_CCM1_OC1FEN_Pos)  /*!< 0x00000400 */
#define ATMR_CCM1_OC1FEN                                ATMR_CCM1_OC1FEN_Msk
#define ATMR_CCM1_OC1PEN_Pos                            (11U)                            /*!< Output compare channel 1 preload enable */
#define ATMR_CCM1_OC1PEN_Msk                            (0x1UL << ATMR_CCM1_OC1PEN_Pos)  /*!< 0x00000800 */
#define ATMR_CCM1_OC1PEN                                ATMR_CCM1_OC1PEN_Msk
#define ATMR_CCM1_OC1MOD_Pos                            (12U)                            /*!< Output compare channel 1 mode configure */
#define ATMR_CCM1_OC1MOD_0                              (0x1UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00001000 */
#define ATMR_CCM1_OC1MOD_1                              (0x2UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00002000 */
#define ATMR_CCM1_OC1MOD_2                              (0x4UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00004000 */
#define ATMR_CCM1_OC1MOD_Msk                            (0x7UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00007000 */
#define ATMR_CCM1_OC1MOD                                ATMR_CCM1_OC1MOD_Msk
#define ATMR_CCM1_OC1CEN_Pos                            (15U)                            /*!< Output compare channel 1 clear enable */
#define ATMR_CCM1_OC1CEN_Msk                            (0x1UL << ATMR_CCM1_OC1CEN_Pos)  /*!< 0x00008000 */
#define ATMR_CCM1_OC1CEN                                ATMR_CCM1_OC1CEN_Msk

/* ========================================  Bit definition for ATMR_CCM1 register  ========================================= */
#define ATMR_CCM1_CC0SEL_Pos                            (0U)                             /*!< Capture/Compare channel 0 select */
#define ATMR_CCM1_CC0SEL_0                              (0x1UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM1_CC0SEL_1                              (0x2UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM1_CC0SEL_Msk                            (0x3UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM1_CC0SEL                                ATMR_CCM1_CC0SEL_Msk
#define ATMR_CCM1_IC0PSC_Pos                            (2U)                             /*!< Input cature channel 0 prscaler configure */
#define ATMR_CCM1_IC0PSC_0                              (0x1UL << ATMR_CCM1_IC0PSC_Pos)  /*!< 0x00000004 */
#define ATMR_CCM1_IC0PSC_1                              (0x2UL << ATMR_CCM1_IC0PSC_Pos)  /*!< 0x00000008 */
#define ATMR_CCM1_IC0PSC_Msk                            (0x3UL << ATMR_CCM1_IC0PSC_Pos)  /*!< 0x0000000C */
#define ATMR_CCM1_IC0PSC                                ATMR_CCM1_IC0PSC_Msk
#define ATMR_CCM1_IC0F_Pos                              (4U)                             /*!< Input capture channel 0 filer configure */
#define ATMR_CCM1_IC0F_0                                (0x1UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000010 */
#define ATMR_CCM1_IC0F_1                                (0x2UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000020 */
#define ATMR_CCM1_IC0F_2                                (0x4UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000040 */
#define ATMR_CCM1_IC0F_3                                (0x8UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000080 */
#define ATMR_CCM1_IC0F_Msk                              (0xFUL << ATMR_CCM1_IC0F_Pos)    /*!< 0x000000F0 */
#define ATMR_CCM1_IC0F                                  ATMR_CCM1_IC0F_Msk
#define ATMR_CCM1_CC1SEL_Pos                            (8U)                             /*!< Capture/Compare channel 1 select */
#define ATMR_CCM1_CC1SEL_0                              (0x1UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000100 */
#define ATMR_CCM1_CC1SEL_1                              (0x2UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000200 */
#define ATMR_CCM1_CC1SEL_Msk                            (0x3UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000300 */
#define ATMR_CCM1_CC1SEL                                ATMR_CCM1_CC1SEL_Msk
#define ATMR_CCM1_IC1PSC_Pos                            (10U)                            /*!< Input cature channel 1 prscaler configure */
#define ATMR_CCM1_IC1PSC_0                              (0x1UL << ATMR_CCM1_IC1PSC_Pos)  /*!< 0x00000400 */
#define ATMR_CCM1_IC1PSC_1                              (0x2UL << ATMR_CCM1_IC1PSC_Pos)  /*!< 0x00000800 */
#define ATMR_CCM1_IC1PSC_Msk                            (0x3UL << ATMR_CCM1_IC1PSC_Pos)  /*!< 0x00000C00 */
#define ATMR_CCM1_IC1PSC                                ATMR_CCM1_IC1PSC_Msk
#define ATMR_CCM1_IC1F_Pos                              (12U)                            /*!< Input capture channel 1 filter configure */
#define ATMR_CCM1_IC1F_0                                (0x1UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00001000 */
#define ATMR_CCM1_IC1F_1                                (0x2UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00002000 */
#define ATMR_CCM1_IC1F_2                                (0x4UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00004000 */
#define ATMR_CCM1_IC1F_3                                (0x8UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00008000 */
#define ATMR_CCM1_IC1F_Msk                              (0xFUL << ATMR_CCM1_IC1F_Pos)    /*!< 0x0000F000 */
#define ATMR_CCM1_IC1F                                  ATMR_CCM1_IC1F_Msk

/* ========================================  Bit definition for ATMR_CCM2 register  ========================================= */
#define ATMR_CCM2_CC2SEL_Pos                            (0U)                             /*!< Capture/Compare channel 2 select */
#define ATMR_CCM2_CC2SEL_0                              (0x1UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM2_CC2SEL_1                              (0x2UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM2_CC2SEL_Msk                            (0x3UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM2_CC2SEL                                ATMR_CCM2_CC2SEL_Msk
#define ATMR_CCM2_OC2FEN_Pos                            (2U)                             /*!< Output compare channel 2 fast enable */
#define ATMR_CCM2_OC2FEN_Msk                            (0x1UL << ATMR_CCM2_OC2FEN_Pos)  /*!< 0x00000004 */
#define ATMR_CCM2_OC2FEN                                ATMR_CCM2_OC2FEN_Msk
#define ATMR_CCM2_OC2PEN_Pos                            (3U)                             /*!< Output compare channel 2 preload enable */
#define ATMR_CCM2_OC2PEN_Msk                            (0x1UL << ATMR_CCM2_OC2PEN_Pos)  /*!< 0x00000008 */
#define ATMR_CCM2_OC2PEN                                ATMR_CCM2_OC2PEN_Msk
#define ATMR_CCM2_OC2MOD_Pos                            (4U)                             /*!< Output compare channel 2 mode configure */
#define ATMR_CCM2_OC2MOD_0                              (0x1UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000010 */
#define ATMR_CCM2_OC2MOD_1                              (0x2UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000020 */
#define ATMR_CCM2_OC2MOD_2                              (0x4UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000040 */
#define ATMR_CCM2_OC2MOD_Msk                            (0x7UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000070 */
#define ATMR_CCM2_OC2MOD                                ATMR_CCM2_OC2MOD_Msk
#define ATMR_CCM2_OC2CEN_Pos                            (7U)                             /*!< Output compare channel 2 clear enable */
#define ATMR_CCM2_OC2CEN_Msk                            (0x1UL << ATMR_CCM2_OC2CEN_Pos)  /*!< 0x00000080 */
#define ATMR_CCM2_OC2CEN                                ATMR_CCM2_OC2CEN_Msk
#define ATMR_CCM2_CC3SEL_Pos                            (8U)                             /*!< Capture/Compare channel 3 select */
#define ATMR_CCM2_CC3SEL_0                              (0x1UL << ATMR_CCM2_CC3SEL_Pos)  /*!< 0x00000100 */
#define ATMR_CCM2_CC3SEL_1                              (0x2UL << ATMR_CCM2_CC3SEL_Pos)  /*!< 0x00000200 */
#define ATMR_CCM2_CC3SEL_Msk                            (0x3UL << ATMR_CCM2_CC3SEL_Pos)  /*!< 0x00000300 */
#define ATMR_CCM2_CC3SEL                                ATMR_CCM2_CC3SEL_Msk
#define ATMR_CCM2_OC3FEN_Pos                            (10U)                            /*!< Output compare channel 3 fast enable */
#define ATMR_CCM2_OC3FEN_Msk                            (0x1UL << ATMR_CCM2_OC3FEN_Pos)  /*!< 0x00000400 */
#define ATMR_CCM2_OC3FEN                                ATMR_CCM2_OC3FEN_Msk
#define ATMR_CCM2_OC3PEN_Pos                            (11U)                            /*!< Output compare channel 3 preload enable */
#define ATMR_CCM2_OC3PEN_Msk                            (0x1UL << ATMR_CCM2_OC3PEN_Pos)  /*!< 0x00000800 */
#define ATMR_CCM2_OC3PEN                                ATMR_CCM2_OC3PEN_Msk
#define ATMR_CCM2_OC3MOD_Pos                            (12U)                            /*!< Output compare channel 3 mode configure */
#define ATMR_CCM2_OC3MOD_0                              (0x1UL << ATMR_CCM2_OC3MOD_Pos)  /*!< 0x00001000 */
#define ATMR_CCM2_OC3MOD_1                              (0x2UL << ATMR_CCM2_OC3MOD_Pos)  /*!< 0x00002000 */
#define ATMR_CCM2_OC3MOD_2                              (0x4UL << ATMR_CCM2_OC3MOD_Pos)  /*!< 0x00004000 */
#define ATMR_CCM2_OC3MOD_Msk                            (0x7UL << ATMR_CCM2_OC3MOD_Pos)  /*!< 0x00007000 */
#define ATMR_CCM2_OC3MOD                                ATMR_CCM2_OC3MOD_Msk
#define ATMR_CCM2_OC3CEN_Pos                            (15U)                            /*!< Output compare channel 3 clear enable */
#define ATMR_CCM2_OC3CEN_Msk                            (0x1UL << ATMR_CCM2_OC3CEN_Pos)  /*!< 0x00008000 */
#define ATMR_CCM2_OC3CEN                                ATMR_CCM2_OC3CEN_Msk

/* ========================================  Bit definition for ATMR_CCM2 register  ========================================= */
#define ATMR_CCM2_CC2SEL_Pos                            (0U)                             /*!< Capture/Compare channel 2 select */
#define ATMR_CCM2_CC2SEL_0                              (0x1UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM2_CC2SEL_1                              (0x2UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM2_CC2SEL_Msk                            (0x3UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM2_CC2SEL                                ATMR_CCM2_CC2SEL_Msk
#define ATMR_CCM2_IC2PSC_Pos                            (2U)                             /*!< Input cature channel 2 prscaler configure */
#define ATMR_CCM2_IC2PSC_0                              (0x1UL << ATMR_CCM2_IC2PSC_Pos)  /*!< 0x00000004 */
#define ATMR_CCM2_IC2PSC_1                              (0x2UL << ATMR_CCM2_IC2PSC_Pos)  /*!< 0x00000008 */
#define ATMR_CCM2_IC2PSC_Msk                            (0x3UL << ATMR_CCM2_IC2PSC_Pos)  /*!< 0x0000000C */
#define ATMR_CCM2_IC2PSC                                ATMR_CCM2_IC2PSC_Msk
#define ATMR_CCM2_IC2F_Pos                              (4U)                             /*!< Input capture channel 2 filer configure */
#define ATMR_CCM2_IC2F_0                                (0x1UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000010 */
#define ATMR_CCM2_IC2F_1                                (0x2UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000020 */
#define ATMR_CCM2_IC2F_2                                (0x4UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000040 */
#define ATMR_CCM2_IC2F_3                                (0x8UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000080 */
#define ATMR_CCM2_IC2F_Msk                              (0xFUL << ATMR_CCM2_IC2F_Pos)    /*!< 0x000000F0 */
#define ATMR_CCM2_IC2F                                  ATMR_CCM2_IC2F_Msk
#define ATMR_CCM2_CC3SEL_Pos                            (8U)                             /*!< Capture/Compare channel 3 select */
#define ATMR_CCM2_CC3SEL_0                              (0x1UL << ATMR_CCM2_CC3SEL_Pos)  /*!< 0x00000100 */
#define ATMR_CCM2_CC3SEL_1                              (0x2UL << ATMR_CCM2_CC3SEL_Pos)  /*!< 0x00000200 */
#define ATMR_CCM2_CC3SEL_Msk                            (0x3UL << ATMR_CCM2_CC3SEL_Pos)  /*!< 0x00000300 */
#define ATMR_CCM2_CC3SEL                                ATMR_CCM2_CC3SEL_Msk
#define ATMR_CCM2_IC3PSC_Pos                            (10U)                            /*!< Input cature channel 3 prscaler configure */
#define ATMR_CCM2_IC3PSC_0                              (0x1UL << ATMR_CCM2_IC3PSC_Pos)  /*!< 0x00000400 */
#define ATMR_CCM2_IC3PSC_1                              (0x2UL << ATMR_CCM2_IC3PSC_Pos)  /*!< 0x00000800 */
#define ATMR_CCM2_IC3PSC_Msk                            (0x3UL << ATMR_CCM2_IC3PSC_Pos)  /*!< 0x00000C00 */
#define ATMR_CCM2_IC3PSC                                ATMR_CCM2_IC3PSC_Msk
#define ATMR_CCM2_IC3F_Pos                              (12U)                            /*!< Input capture channel 3 filter configure */
#define ATMR_CCM2_IC3F_0                                (0x1UL << ATMR_CCM2_IC3F_Pos)    /*!< 0x00001000 */
#define ATMR_CCM2_IC3F_1                                (0x2UL << ATMR_CCM2_IC3F_Pos)    /*!< 0x00002000 */
#define ATMR_CCM2_IC3F_2                                (0x4UL << ATMR_CCM2_IC3F_Pos)    /*!< 0x00004000 */
#define ATMR_CCM2_IC3F_3                                (0x8UL << ATMR_CCM2_IC3F_Pos)    /*!< 0x00008000 */
#define ATMR_CCM2_IC3F_Msk                              (0xFUL << ATMR_CCM2_IC3F_Pos)    /*!< 0x0000F000 */
#define ATMR_CCM2_IC3F                                  ATMR_CCM2_IC3F_Msk

/* ============================================  Bit definition for ATMR_CCM3 register  ============================================= */
#define ATMR_CCM3_CC4EN_Pos                             (0U)                             /*!< Capture/Compare channel 4 output enable */
#define ATMR_CCM3_CC4EN_Msk                             (0x1UL << ATMR_CCM3_CC4EN_Pos)   /*!< 0x00000001 */
#define ATMR_CCM3_CC4EN                                 ATMR_CCM3_CC4EN_Msk
#define ATMR_CCM3_CC4POL_Pos                            (1U)                             /*!< Capture/Compare channel 4 output polarity */
#define ATMR_CCM3_CC4POL_Msk                            (0x1UL << ATMR_CCM3_CC4POL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM3_CC4POL                                ATMR_CCM3_CC4POL_Msk
#define ATMR_CCM3_OC4FEN_Pos                            (2U)                             /*!< Capture/Compare channel 4 fast enable */
#define ATMR_CCM3_OC4FEN_Msk                            (0x1UL << ATMR_CCM3_OC4FEN_Pos)  /*!< 0x00000004 */
#define ATMR_CCM3_OC4FEN                                ATMR_CCM3_OC4FEN_Msk
#define ATMR_CCM3_OC4PEN_Pos                            (3U)                             /*!< Output compare channel 4 preload enable */
#define ATMR_CCM3_OC4PEN_Msk                            (0x1UL << ATMR_CCM3_OC4PEN_Pos)  /*!< 0x00000008 */
#define ATMR_CCM3_OC4PEN                                ATMR_CCM3_OC4PEN_Msk
#define ATMR_CCM3_OC4MOD_Pos                            (4U)                             /*!< Output compare channel 4 mode enable */
#define ATMR_CCM3_OC4MOD_0                              (0x1UL << ATMR_CCM3_OC4MOD_Pos)  /*!< 0x00000010 */
#define ATMR_CCM3_OC4MOD_1                              (0x2UL << ATMR_CCM3_OC4MOD_Pos)  /*!< 0x00000020 */
#define ATMR_CCM3_OC4MOD_2                              (0x4UL << ATMR_CCM3_OC4MOD_Pos)  /*!< 0x00000040 */
#define ATMR_CCM3_OC4MOD_Msk                            (0x7UL << ATMR_CCM3_OC4MOD_Pos)  /*!< 0x00000070 */
#define ATMR_CCM3_OC4MOD                                ATMR_CCM3_OC4MOD_Msk
#define ATMR_CCM3_OC4CEN_Pos                            (7U)                             /*!< Output compare channel 4 clear enable */
#define ATMR_CCM3_OC4CEN_Msk                            (0x1UL << ATMR_CCM3_OC4CEN_Pos)  /*!< 0x00000080 */
#define ATMR_CCM3_OC4CEN                                ATMR_CCM3_OC4CEN_Msk
#define ATMR_CCM3_CC5EN_Pos                             (8U)                             /*!< Capture/Compare channel 5 output enable */
#define ATMR_CCM3_CC5EN_Msk                             (0x1UL << ATMR_CCM3_CC5EN_Pos)   /*!< 0x00000100 */
#define ATMR_CCM3_CC5EN                                 ATMR_CCM3_CC5EN_Msk
#define ATMR_CCM3_CC5POL_Pos                            (9U)                             /*!< Capture/Compare channel 5 output polarity */
#define ATMR_CCM3_CC5POL_Msk                            (0x1UL << ATMR_CCM3_CC5POL_Pos)  /*!< 0x00000200 */
#define ATMR_CCM3_CC5POL                                ATMR_CCM3_CC5POL_Msk
#define ATMR_CCM3_OC5FEN_Pos                            (10U)                            /*!< Capture/Compare channel 5 fast enable */
#define ATMR_CCM3_OC5FEN_Msk                            (0x1UL << ATMR_CCM3_OC5FEN_Pos)  /*!< 0x00000400 */
#define ATMR_CCM3_OC5FEN                                ATMR_CCM3_OC5FEN_Msk
#define ATMR_CCM3_OC5PEN_Pos                            (11U)                            /*!< Output compare channel 5 preload enable */
#define ATMR_CCM3_OC5PEN_Msk                            (0x1UL << ATMR_CCM3_OC5PEN_Pos)  /*!< 0x00000800 */
#define ATMR_CCM3_OC5PEN                                ATMR_CCM3_OC5PEN_Msk
#define ATMR_CCM3_OC5MOD_Pos                            (12U)                            /*!< Output compare channel 5 mode enable */
#define ATMR_CCM3_OC5MOD_0                              (0x1UL << ATMR_CCM3_OC5MOD_Pos)  /*!< 0x00001000 */
#define ATMR_CCM3_OC5MOD_1                              (0x2UL << ATMR_CCM3_OC5MOD_Pos)  /*!< 0x00002000 */
#define ATMR_CCM3_OC5MOD_2                              (0x4UL << ATMR_CCM3_OC5MOD_Pos)  /*!< 0x00004000 */
#define ATMR_CCM3_OC5MOD_Msk                            (0x7UL << ATMR_CCM3_OC5MOD_Pos)  /*!< 0x00007000 */
#define ATMR_CCM3_OC5MOD                                ATMR_CCM3_OC5MOD_Msk
#define ATMR_CCM3_OC5CEN_Pos                            (15U)                            /*!< Output compare channel 5 clear enable */
#define ATMR_CCM3_OC5CEN_Msk                            (0x1UL << ATMR_CCM3_OC5CEN_Pos)  /*!< 0x00008000 */
#define ATMR_CCM3_OC5CEN                                ATMR_CCM3_OC5CEN_Msk

/* ============================================  Bit definition for ATMR_CCEN register  ============================================= */
#define ATMR_CCEN_CC0EN_Pos                             (0U)                              /*!< Capture/Compare channel 0 output enable */
#define ATMR_CCEN_CC0EN_Msk                             (0x1UL << ATMR_CCEN_CC0EN_Pos)    /*!< 0x00000001 */
#define ATMR_CCEN_CC0EN                                 ATMR_CCEN_CC0EN_Msk
#define ATMR_CCEN_CC0POL_Pos                            (1U)                              /*!< Capture/Compare channel 0 output polarity configure */
#define ATMR_CCEN_CC0POL_Msk                            (0x1UL << ATMR_CCEN_CC0POL_Pos)   /*!< 0x00000002 */
#define ATMR_CCEN_CC0POL                                ATMR_CCEN_CC0POL_Msk
#define ATMR_CCEN_CC0NEN_Pos                            (2U)                              /*!< Capture/Compare channel 0 complementary output enable */
#define ATMR_CCEN_CC0NEN_Msk                            (0x1UL << ATMR_CCEN_CC0NEN_Pos)   /*!< 0x00000004 */
#define ATMR_CCEN_CC0NEN                                ATMR_CCEN_CC0NEN_Msk
#define ATMR_CCEN_CC0NPOL_Pos                           (3U)                              /*!< Capture/Compare channel 0 complementary output polarity */
#define ATMR_CCEN_CC0NPOL_Msk                           (0x1UL << ATMR_CCEN_CC0NPOL_Pos)  /*!< 0x00000008 */
#define ATMR_CCEN_CC0NPOL                               ATMR_CCEN_CC0NPOL_Msk
#define ATMR_CCEN_CC1EN_Pos                             (4U)                              /*!< Capture/Compare channel 1 output enable */
#define ATMR_CCEN_CC1EN_Msk                             (0x1UL << ATMR_CCEN_CC1EN_Pos)    /*!< 0x00000010 */
#define ATMR_CCEN_CC1EN                                 ATMR_CCEN_CC1EN_Msk
#define ATMR_CCEN_CC1POL_Pos                            (5U)                              /*!< Capture/Compare channel 1 output polarity configure */
#define ATMR_CCEN_CC1POL_Msk                            (0x1UL << ATMR_CCEN_CC1POL_Pos)   /*!< 0x00000020 */
#define ATMR_CCEN_CC1POL                                ATMR_CCEN_CC1POL_Msk
#define ATMR_CCEN_CC1NEN_Pos                            (6U)                              /*!< Capture/Compare channel 1 complementary output enable */
#define ATMR_CCEN_CC1NEN_Msk                            (0x1UL << ATMR_CCEN_CC1NEN_Pos)   /*!< 0x00000040 */
#define ATMR_CCEN_CC1NEN                                ATMR_CCEN_CC1NEN_Msk
#define ATMR_CCEN_CC1NPOL_Pos                           (7U)                              /*!< Capture/Compare channel 1 complementary output polarity */
#define ATMR_CCEN_CC1NPOL_Msk                           (0x1UL << ATMR_CCEN_CC1NPOL_Pos)  /*!< 0x00000080 */
#define ATMR_CCEN_CC1NPOL                               ATMR_CCEN_CC1NPOL_Msk
#define ATMR_CCEN_CC2EN_Pos                             (8U)                              /*!< Capture/Compare channel 2 output enable */
#define ATMR_CCEN_CC2EN_Msk                             (0x1UL << ATMR_CCEN_CC2EN_Pos)    /*!< 0x00000100 */
#define ATMR_CCEN_CC2EN                                 ATMR_CCEN_CC2EN_Msk
#define ATMR_CCEN_CC2POL_Pos                            (9U)                              /*!< Capture/Compare channel 2 output polarity configure */
#define ATMR_CCEN_CC2POL_Msk                            (0x1UL << ATMR_CCEN_CC2POL_Pos)   /*!< 0x00000200 */
#define ATMR_CCEN_CC2POL                                ATMR_CCEN_CC2POL_Msk
#define ATMR_CCEN_CC2NEN_Pos                            (10U)                             /*!< Capture/Compare channel 2 complementary output enable */
#define ATMR_CCEN_CC2NEN_Msk                            (0x1UL << ATMR_CCEN_CC2NEN_Pos)   /*!< 0x00000400 */
#define ATMR_CCEN_CC2NEN                                ATMR_CCEN_CC2NEN_Msk
#define ATMR_CCEN_CC2NPOL_Pos                           (11U)                             /*!< Capture/Compare channel 2 complementary output polarity */
#define ATMR_CCEN_CC2NPOL_Msk                           (0x1UL << ATMR_CCEN_CC2NPOL_Pos)  /*!< 0x00000800 */
#define ATMR_CCEN_CC2NPOL                               ATMR_CCEN_CC2NPOL_Msk
#define ATMR_CCEN_CC3EN_Pos                             (12U)                             /*!< Capture/Compare channel 3 output enable */
#define ATMR_CCEN_CC3EN_Msk                             (0x1UL << ATMR_CCEN_CC3EN_Pos)    /*!< 0x00001000 */
#define ATMR_CCEN_CC3EN                                 ATMR_CCEN_CC3EN_Msk
#define ATMR_CCEN_CC3POL_Pos                            (13U)                             /*!< Capture/Compare channel 3 output polarity configure */
#define ATMR_CCEN_CC3POL_Msk                            (0x1UL << ATMR_CCEN_CC3POL_Pos)   /*!< 0x00002000 */
#define ATMR_CCEN_CC3POL                                ATMR_CCEN_CC3POL_Msk
#define ATMR_CCEN_CC3NEN_Pos                            (14U)                             /*!< Capture/Compare channel 3 complementary output enable */
#define ATMR_CCEN_CC3NEN_Msk                            (0x1UL << ATMR_CCEN_CC3NEN_Pos)   /*!< 0x00004000 */
#define ATMR_CCEN_CC3NEN                                ATMR_CCEN_CC3NEN_Msk
#define ATMR_CCEN_CC3NPOL_Pos                           (15U)                             /*!< Capture/Compare channel 3 complementary output polarity */
#define ATMR_CCEN_CC3NPOL_Msk                           (0x1UL << ATMR_CCEN_CC3NPOL_Pos)  /*!< 0x00008000 */
#define ATMR_CCEN_CC3NPOL                               ATMR_CCEN_CC3NPOL_Msk

/* =============================================  Bit definition for ATMR_CNT register  ============================================= */
#define ATMR_CNT_CNT_Pos                                (0U)                            /*!< Counter value */
#define ATMR_CNT_CNT_Msk                                (0xFFFFUL << ATMR_CNT_CNT_Pos)  /*!< 0x0000FFFF */
#define ATMR_CNT_CNT                                    ATMR_CNT_CNT_Msk

/* =============================================  Bit definition for ATMR_PSC register  ============================================= */
#define ATMR_PSC_PSC_Pos                                (0U)                            /*!< Prescaler value */
#define ATMR_PSC_PSC_Msk                                (0xFFFFUL << ATMR_PSC_PSC_Pos)  /*!< 0x0000FFFF */
#define ATMR_PSC_PSC                                    ATMR_PSC_PSC_Msk

/* ===========================================  Bit definition for ATMR_AUTORLD register  =========================================== */
#define ATMR_AUTORLD_AUTORLD_Pos                        (0U)                                    /*!< Auto reload value */
#define ATMR_AUTORLD_AUTORLD_Msk                        (0xFFFFUL << ATMR_AUTORLD_AUTORLD_Pos)  /*!< 0x0000FFFF */
#define ATMR_AUTORLD_AUTORLD                            ATMR_AUTORLD_AUTORLD_Msk

/* ===========================================  Bit definition for ATMR_REPCNT register  ============================================ */
#define ATMR_REPCNT_REPCNT_Pos                          (0U)                                /*!< Repetition counter value */
#define ATMR_REPCNT_REPCNT_0                            (0x1UL << ATMR_REPCNT_REPCNT_Pos)   /*!< 0x00000001 */
#define ATMR_REPCNT_REPCNT_1                            (0x2UL << ATMR_REPCNT_REPCNT_Pos)   /*!< 0x00000002 */
#define ATMR_REPCNT_REPCNT_2                            (0x4UL << ATMR_REPCNT_REPCNT_Pos)   /*!< 0x00000004 */
#define ATMR_REPCNT_REPCNT_3                            (0x8UL << ATMR_REPCNT_REPCNT_Pos)   /*!< 0x00000008 */
#define ATMR_REPCNT_REPCNT_4                            (0x10UL << ATMR_REPCNT_REPCNT_Pos)  /*!< 0x00000010 */
#define ATMR_REPCNT_REPCNT_5                            (0x20UL << ATMR_REPCNT_REPCNT_Pos)  /*!< 0x00000020 */
#define ATMR_REPCNT_REPCNT_6                            (0x40UL << ATMR_REPCNT_REPCNT_Pos)  /*!< 0x00000040 */
#define ATMR_REPCNT_REPCNT_7                            (0x80UL << ATMR_REPCNT_REPCNT_Pos)  /*!< 0x00000080 */
#define ATMR_REPCNT_REPCNT_Msk                          (0xFFUL << ATMR_REPCNT_REPCNT_Pos)  /*!< 0x000000FF */
#define ATMR_REPCNT_REPCNT                              ATMR_REPCNT_REPCNT_Msk

/* =============================================  Bit definition for ATMR_CC0 register  ============================================= */
#define ATMR_CC0_CC0_Pos                                (0U)                            /*!< Capture/Compare channel 0 value */
#define ATMR_CC0_CC0_Msk                                (0xFFFFUL << ATMR_CC0_CC0_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC0_CC0                                    ATMR_CC0_CC0_Msk

/* =============================================  Bit definition for ATMR_CC1 register  ============================================= */
#define ATMR_CC1_CC1_Pos                                (0U)                            /*!< Capture/Compare channel 1 value */
#define ATMR_CC1_CC1_Msk                                (0xFFFFUL << ATMR_CC1_CC1_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC1_CC1                                    ATMR_CC1_CC1_Msk

/* =============================================  Bit definition for ATMR_CC2 register  ============================================= */
#define ATMR_CC2_CC2_Pos                                (0U)                            /*!< Capture/Compare channel 2 value */
#define ATMR_CC2_CC2_Msk                                (0xFFFFUL << ATMR_CC2_CC2_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC2_CC2                                    ATMR_CC2_CC2_Msk

/* =============================================  Bit definition for ATMR_CC3 register  ============================================= */
#define ATMR_CC3_CC3_Pos                                (0U)                            /*!< Capture/Compare channel 3 value */
#define ATMR_CC3_CC3_Msk                                (0xFFFFUL << ATMR_CC3_CC3_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC3_CC3                                    ATMR_CC3_CC3_Msk

/* ============================================  Bit definition for ATMR_CC0C register  ============================================= */
#define ATMR_CC0C_CC0C_Pos                              (0U)                              /*!< Capture/Compare channel 0 complementary value */
#define ATMR_CC0C_CC0C_Msk                              (0xFFFFUL << ATMR_CC0C_CC0C_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC0C_CC0C                                  ATMR_CC0C_CC0C_Msk

/* ============================================  Bit definition for ATMR_CC1C register  ============================================= */
#define ATMR_CC1C_CC1C_Pos                              (0U)                              /*!< Capture/Compare channel 1 complementary value */
#define ATMR_CC1C_CC1C_Msk                              (0xFFFFUL << ATMR_CC1C_CC1C_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC1C_CC1C                                  ATMR_CC1C_CC1C_Msk

/* ============================================  Bit definition for ATMR_CC2C register  ============================================= */
#define ATMR_CC2C_CC2C_Pos                              (0U)                              /*!< Capture/Compare channel 2 complementary value */
#define ATMR_CC2C_CC2C_Msk                              (0xFFFFUL << ATMR_CC2C_CC2C_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC2C_CC2C                                  ATMR_CC2C_CC2C_Msk

/* ============================================  Bit definition for ATMR_CC3C register  ============================================= */
#define ATMR_CC3C_CC3C_Pos                              (0U)                              /*!< Capture/Compare channel 3 complementary value */
#define ATMR_CC3C_CC3C_Msk                              (0xFFFFUL << ATMR_CC3C_CC3C_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC3C_CC3C                                  ATMR_CC3C_CC3C_Msk

/* =============================================  Bit definition for ATMR_CC4 register  ============================================= */
#define ATMR_CC4_CC4_Pos                                (0U)                            /*!< Capture/Compare channel 4 value */
#define ATMR_CC4_CC4_Msk                                (0xFFFFUL << ATMR_CC4_CC4_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC4_CC4                                    ATMR_CC4_CC4_Msk

/* =============================================  Bit definition for ATMR_CC5 register  ============================================= */
#define ATMR_CC5_CC5_Pos                                (0U)                            /*!< Capture/Compare channel 5 value */
#define ATMR_CC5_CC5_Msk                                (0xFFFFUL << ATMR_CC5_CC5_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC5_CC5                                    ATMR_CC5_CC5_Msk

/* =============================================  Bit definition for ATMR_DT register  ============================================== */
#define ATMR_DT_DTSR_Pos                                (0U)                          /*!< Dead time rising edge setup */
#define ATMR_DT_DTSR_0                                  (0x1UL << ATMR_DT_DTSR_Pos)   /*!< 0x00000001 */
#define ATMR_DT_DTSR_1                                  (0x2UL << ATMR_DT_DTSR_Pos)   /*!< 0x00000002 */
#define ATMR_DT_DTSR_2                                  (0x4UL << ATMR_DT_DTSR_Pos)   /*!< 0x00000004 */
#define ATMR_DT_DTSR_3                                  (0x8UL << ATMR_DT_DTSR_Pos)   /*!< 0x00000008 */
#define ATMR_DT_DTSR_4                                  (0x10UL << ATMR_DT_DTSR_Pos)  /*!< 0x00000010 */
#define ATMR_DT_DTSR_5                                  (0x20UL << ATMR_DT_DTSR_Pos)  /*!< 0x00000020 */
#define ATMR_DT_DTSR_6                                  (0x40UL << ATMR_DT_DTSR_Pos)  /*!< 0x00000040 */
#define ATMR_DT_DTSR_7                                  (0x80UL << ATMR_DT_DTSR_Pos)  /*!< 0x00000080 */
#define ATMR_DT_DTSR_Msk                                (0xFFUL << ATMR_DT_DTSR_Pos)  /*!< 0x000000FF */
#define ATMR_DT_DTSR                                    ATMR_DT_DTSR_Msk
#define ATMR_DT_DTSF_Pos                                (8U)                          /*!< Dead time falling edge setup */
#define ATMR_DT_DTSF_0                                  (0x1UL << ATMR_DT_DTSF_Pos)   /*!< 0x00000100 */
#define ATMR_DT_DTSF_1                                  (0x2UL << ATMR_DT_DTSF_Pos)   /*!< 0x00000200 */
#define ATMR_DT_DTSF_2                                  (0x4UL << ATMR_DT_DTSF_Pos)   /*!< 0x00000400 */
#define ATMR_DT_DTSF_3                                  (0x8UL << ATMR_DT_DTSF_Pos)   /*!< 0x00000800 */
#define ATMR_DT_DTSF_4                                  (0x10UL << ATMR_DT_DTSF_Pos)  /*!< 0x00001000 */
#define ATMR_DT_DTSF_5                                  (0x20UL << ATMR_DT_DTSF_Pos)  /*!< 0x00002000 */
#define ATMR_DT_DTSF_6                                  (0x40UL << ATMR_DT_DTSF_Pos)  /*!< 0x00004000 */
#define ATMR_DT_DTSF_7                                  (0x80UL << ATMR_DT_DTSF_Pos)  /*!< 0x00008000 */
#define ATMR_DT_DTSF_Msk                                (0xFFUL << ATMR_DT_DTSF_Pos)  /*!< 0x0000FF00 */
#define ATMR_DT_DTSF                                    ATMR_DT_DTSF_Msk

/* ============================================  Bit definition for ATMR_BKFT register  ============================================= */
#define ATMR_BKFT_BKF_Pos                               (0U)                             /*!< Break filter */
#define ATMR_BKFT_BKF_0                                 (0x1UL << ATMR_BKFT_BKF_Pos)     /*!< 0x00000001 */
#define ATMR_BKFT_BKF_1                                 (0x2UL << ATMR_BKFT_BKF_Pos)     /*!< 0x00000002 */
#define ATMR_BKFT_BKF_2                                 (0x4UL << ATMR_BKFT_BKF_Pos)     /*!< 0x00000004 */
#define ATMR_BKFT_BKF_3                                 (0x8UL << ATMR_BKFT_BKF_Pos)     /*!< 0x00000008 */
#define ATMR_BKFT_BKF_Msk                               (0xFUL << ATMR_BKFT_BKF_Pos)     /*!< 0x0000000F */
#define ATMR_BKFT_BKF                                   ATMR_BKFT_BKF_Msk
#define ATMR_BKFT_BRKPOL_Pos                            (4U)                             /*!< Break polarity */
#define ATMR_BKFT_BRKPOL_Msk                            (0x1UL << ATMR_BKFT_BRKPOL_Pos)  /*!< 0x00000010 */
#define ATMR_BKFT_BRKPOL                                ATMR_BKFT_BRKPOL_Msk

/* =============================================  Bit definition for ATMR_BDT register  ============================================= */
#define ATMR_BDT_LOCKCFG_Pos                            (8U)                             /*!< Lock write protection mode configure */
#define ATMR_BDT_LOCKCFG_0                              (0x1UL << ATMR_BDT_LOCKCFG_Pos)  /*!< 0x00000100 */
#define ATMR_BDT_LOCKCFG_1                              (0x2UL << ATMR_BDT_LOCKCFG_Pos)  /*!< 0x00000200 */
#define ATMR_BDT_LOCKCFG_Msk                            (0x3UL << ATMR_BDT_LOCKCFG_Pos)  /*!< 0x00000300 */
#define ATMR_BDT_LOCKCFG                                ATMR_BDT_LOCKCFG_Msk
#define ATMR_BDT_IMOS_Pos                               (10U)                            /*!< Idle mode off-state configure */
#define ATMR_BDT_IMOS_Msk                               (0x1UL << ATMR_BDT_IMOS_Pos)     /*!< 0x00000400 */
#define ATMR_BDT_IMOS                                   ATMR_BDT_IMOS_Msk
#define ATMR_BDT_RMOS_Pos                               (11U)                            /*!< Run mode off-state configure */
#define ATMR_BDT_RMOS_Msk                               (0x1UL << ATMR_BDT_RMOS_Pos)     /*!< 0x00000800 */
#define ATMR_BDT_RMOS                                   ATMR_BDT_RMOS_Msk
#define ATMR_BDT_BRKEN_Pos                              (12U)                            /*!< Break function enable */
#define ATMR_BDT_BRKEN_Msk                              (0x1UL << ATMR_BDT_BRKEN_Pos)    /*!< 0x00001000 */
#define ATMR_BDT_BRKEN                                  ATMR_BDT_BRKEN_Msk
#define ATMR_BDT_AOEN_Pos                               (14U)                            /*!< Automatic output enable */
#define ATMR_BDT_AOEN_Msk                               (0x1UL << ATMR_BDT_AOEN_Pos)     /*!< 0x00004000 */
#define ATMR_BDT_AOEN                                   ATMR_BDT_AOEN_Msk
#define ATMR_BDT_MOEN_Pos                               (15U)                            /*!< PWM main output enable */
#define ATMR_BDT_MOEN_Msk                               (0x1UL << ATMR_BDT_MOEN_Pos)     /*!< 0x00008000 */
#define ATMR_BDT_MOEN                                   ATMR_BDT_MOEN_Msk

/* =========================================  Bit definition for ATMR_OUTPUTCTRL1 register  ========================================= */
#define ATMR_OUTPUTCTRL1_CH0_FORCE_EN_Pos               (0U)                                            /*!< Channel 0 forced output enable */
#define ATMR_OUTPUTCTRL1_CH0_FORCE_EN_Msk               (0x1UL << ATMR_OUTPUTCTRL1_CH0_FORCE_EN_Pos)    /*!< 0x00000001 */
#define ATMR_OUTPUTCTRL1_CH0_FORCE_EN                   ATMR_OUTPUTCTRL1_CH0_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH0N_FORCE_EN_Pos              (1U)                                            /*!< Complementary channel 0 forced output enable */
#define ATMR_OUTPUTCTRL1_CH0N_FORCE_EN_Msk              (0x1UL << ATMR_OUTPUTCTRL1_CH0N_FORCE_EN_Pos)   /*!< 0x00000002 */
#define ATMR_OUTPUTCTRL1_CH0N_FORCE_EN                  ATMR_OUTPUTCTRL1_CH0N_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH1_FORCE_EN_Pos               (2U)                                            /*!< Channel 1 forced output enable */
#define ATMR_OUTPUTCTRL1_CH1_FORCE_EN_Msk               (0x1UL << ATMR_OUTPUTCTRL1_CH1_FORCE_EN_Pos)    /*!< 0x00000004 */
#define ATMR_OUTPUTCTRL1_CH1_FORCE_EN                   ATMR_OUTPUTCTRL1_CH1_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH1N_FORCE_EN_Pos              (3U)                                            /*!< Complementary channel 1 forced output enable */
#define ATMR_OUTPUTCTRL1_CH1N_FORCE_EN_Msk              (0x1UL << ATMR_OUTPUTCTRL1_CH1N_FORCE_EN_Pos)   /*!< 0x00000008 */
#define ATMR_OUTPUTCTRL1_CH1N_FORCE_EN                  ATMR_OUTPUTCTRL1_CH1N_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH2_FORCE_EN_Pos               (4U)                                            /*!< Channel 2 forced output enable */
#define ATMR_OUTPUTCTRL1_CH2_FORCE_EN_Msk               (0x1UL << ATMR_OUTPUTCTRL1_CH2_FORCE_EN_Pos)    /*!< 0x00000010 */
#define ATMR_OUTPUTCTRL1_CH2_FORCE_EN                   ATMR_OUTPUTCTRL1_CH2_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH2N_FORCE_EN_Pos              (5U)                                            /*!< Complementary channel 2 forced output enable */
#define ATMR_OUTPUTCTRL1_CH2N_FORCE_EN_Msk              (0x1UL << ATMR_OUTPUTCTRL1_CH2N_FORCE_EN_Pos)   /*!< 0x00000020 */
#define ATMR_OUTPUTCTRL1_CH2N_FORCE_EN                  ATMR_OUTPUTCTRL1_CH2N_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH3_FORCE_EN_Pos               (6U)                                            /*!< Channel 3 forced output enable */
#define ATMR_OUTPUTCTRL1_CH3_FORCE_EN_Msk               (0x1UL << ATMR_OUTPUTCTRL1_CH3_FORCE_EN_Pos)    /*!< 0x00000040 */
#define ATMR_OUTPUTCTRL1_CH3_FORCE_EN                   ATMR_OUTPUTCTRL1_CH3_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH3N_FORCE_EN_Pos              (7U)                                            /*!< Complementary channel 3 forced output enable */
#define ATMR_OUTPUTCTRL1_CH3N_FORCE_EN_Msk              (0x1UL << ATMR_OUTPUTCTRL1_CH3N_FORCE_EN_Pos)   /*!< 0x00000080 */
#define ATMR_OUTPUTCTRL1_CH3N_FORCE_EN                  ATMR_OUTPUTCTRL1_CH3N_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH4_FORCE_EN_Pos               (8U)                                            /*!< Channel 4 forced output enable */
#define ATMR_OUTPUTCTRL1_CH4_FORCE_EN_Msk               (0x1UL << ATMR_OUTPUTCTRL1_CH4_FORCE_EN_Pos)    /*!< 0x00000100 */
#define ATMR_OUTPUTCTRL1_CH4_FORCE_EN                   ATMR_OUTPUTCTRL1_CH4_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_CH5_FORCE_EN_Pos               (10U)                                           /*!< Channel 5 forced output enable */
#define ATMR_OUTPUTCTRL1_CH5_FORCE_EN_Msk               (0x1UL << ATMR_OUTPUTCTRL1_CH5_FORCE_EN_Pos)    /*!< 0x00000400 */
#define ATMR_OUTPUTCTRL1_CH5_FORCE_EN                   ATMR_OUTPUTCTRL1_CH5_FORCE_EN_Msk
#define ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF_Pos             (15U)                                           /*!< Output control buffer enable */
#define ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF_Msk             (0x1UL << ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF_Pos)  /*!< 0x00008000 */
#define ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF                 ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF_Msk

/* =========================================  Bit definition for ATMR_OUTPUTCTRL2 register  ========================================= */
#define ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE_Pos            (0U)                                              /*!< Channel 0 output level */
#define ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE_Msk            (0x1UL << ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE_Pos)   /*!< 0x00000001 */
#define ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE                ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH0N_FORCE_VALUE_Pos           (1U)                                              /*!< Complementary channel 0 output level */
#define ATMR_OUTPUTCTRL2_CH0N_FORCE_VALUE_Msk           (0x1UL << ATMR_OUTPUTCTRL2_CH0N_FORCE_VALUE_Pos)  /*!< 0x00000002 */
#define ATMR_OUTPUTCTRL2_CH0N_FORCE_VALUE               ATMR_OUTPUTCTRL2_CH0N_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH1_FORCE_VALUE_Pos            (2U)                                              /*!< Channel 1 output level */
#define ATMR_OUTPUTCTRL2_CH1_FORCE_VALUE_Msk            (0x1UL << ATMR_OUTPUTCTRL2_CH1_FORCE_VALUE_Pos)   /*!< 0x00000004 */
#define ATMR_OUTPUTCTRL2_CH1_FORCE_VALUE                ATMR_OUTPUTCTRL2_CH1_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH1N_FORCE_VALUE_Pos           (3U)                                              /*!< Complementary channel 1 output level */
#define ATMR_OUTPUTCTRL2_CH1N_FORCE_VALUE_Msk           (0x1UL << ATMR_OUTPUTCTRL2_CH1N_FORCE_VALUE_Pos)  /*!< 0x00000008 */
#define ATMR_OUTPUTCTRL2_CH1N_FORCE_VALUE               ATMR_OUTPUTCTRL2_CH1N_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH2_FORCE_VALUE_Pos            (4U)                                              /*!< Channel 2 output level */
#define ATMR_OUTPUTCTRL2_CH2_FORCE_VALUE_Msk            (0x1UL << ATMR_OUTPUTCTRL2_CH2_FORCE_VALUE_Pos)   /*!< 0x00000010 */
#define ATMR_OUTPUTCTRL2_CH2_FORCE_VALUE                ATMR_OUTPUTCTRL2_CH2_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH2N_FORCE_VALUE_Pos           (5U)                                              /*!< Complementary channel 2 output level */
#define ATMR_OUTPUTCTRL2_CH2N_FORCE_VALUE_Msk           (0x1UL << ATMR_OUTPUTCTRL2_CH2N_FORCE_VALUE_Pos)  /*!< 0x00000020 */
#define ATMR_OUTPUTCTRL2_CH2N_FORCE_VALUE               ATMR_OUTPUTCTRL2_CH2N_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH3_FORCE_VALUE_Pos            (6U)                                              /*!< Channel 3 output level */
#define ATMR_OUTPUTCTRL2_CH3_FORCE_VALUE_Msk            (0x1UL << ATMR_OUTPUTCTRL2_CH3_FORCE_VALUE_Pos)   /*!< 0x00000040 */
#define ATMR_OUTPUTCTRL2_CH3_FORCE_VALUE                ATMR_OUTPUTCTRL2_CH3_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH3N_FORCE_VALUE_Pos           (7U)                                              /*!< Complementary channel 3 output level */
#define ATMR_OUTPUTCTRL2_CH3N_FORCE_VALUE_Msk           (0x1UL << ATMR_OUTPUTCTRL2_CH3N_FORCE_VALUE_Pos)  /*!< 0x00000080 */
#define ATMR_OUTPUTCTRL2_CH3N_FORCE_VALUE               ATMR_OUTPUTCTRL2_CH3N_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH4_FORCE_VALUE_Pos            (8U)                                              /*!< Channel 4 output level */
#define ATMR_OUTPUTCTRL2_CH4_FORCE_VALUE_Msk            (0x1UL << ATMR_OUTPUTCTRL2_CH4_FORCE_VALUE_Pos)   /*!< 0x00000100 */
#define ATMR_OUTPUTCTRL2_CH4_FORCE_VALUE                ATMR_OUTPUTCTRL2_CH4_FORCE_VALUE_Msk
#define ATMR_OUTPUTCTRL2_CH5_FORCE_VALUE_Pos            (10U)                                             /*!< Channel 5 output level */
#define ATMR_OUTPUTCTRL2_CH5_FORCE_VALUE_Msk            (0x1UL << ATMR_OUTPUTCTRL2_CH5_FORCE_VALUE_Pos)   /*!< 0x00000400 */
#define ATMR_OUTPUTCTRL2_CH5_FORCE_VALUE                ATMR_OUTPUTCTRL2_CH5_FORCE_VALUE_Msk

/* ===========================================  Bit definition for ATMR_COMPCTRL register  =========================================== */
#define ATMR_COMPCTRL_COMP0_BRK_SEL_Pos                 (0U)                                      /*!< Comparator 0 as brake input enable */
#define ATMR_COMPCTRL_COMP0_BRK_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP0_BRK_SEL_Pos)  /*!< 0x00000001 */
#define ATMR_COMPCTRL_COMP0_BRK_SEL                     ATMR_COMPCTRL_COMP0_BRK_SEL_Msk
#define ATMR_COMPCTRL_COMP1_BRK_SEL_Pos                 (1U)                                      /*!< Comparator 1 as brake input enable */
#define ATMR_COMPCTRL_COMP1_BRK_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP1_BRK_SEL_Pos)  /*!< 0x00000002 */
#define ATMR_COMPCTRL_COMP1_BRK_SEL                     ATMR_COMPCTRL_COMP1_BRK_SEL_Msk
#define ATMR_COMPCTRL_COMP2_BRK_SEL_Pos                 (2U)                                      /*!< Comparator 2 as brake input enable */
#define ATMR_COMPCTRL_COMP2_BRK_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP2_BRK_SEL_Pos)  /*!< 0x00000004 */
#define ATMR_COMPCTRL_COMP2_BRK_SEL                     ATMR_COMPCTRL_COMP2_BRK_SEL_Msk
#define ATMR_COMPCTRL_COMP3_BRK_SEL_Pos                 (3U)                                      /*!< Comparator 3 as brake input enable */
#define ATMR_COMPCTRL_COMP3_BRK_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP3_BRK_SEL_Pos)  /*!< 0x00000008 */
#define ATMR_COMPCTRL_COMP3_BRK_SEL                     ATMR_COMPCTRL_COMP3_BRK_SEL_Msk
#define ATMR_COMPCTRL_COMP0_BRK_POL_Pos                 (4U)                                      /*!< Comparator 0 brake input polarity configure */
#define ATMR_COMPCTRL_COMP0_BRK_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP0_BRK_POL_Pos)  /*!< 0x00000010 */
#define ATMR_COMPCTRL_COMP0_BRK_POL                     ATMR_COMPCTRL_COMP0_BRK_POL_Msk
#define ATMR_COMPCTRL_COMP1_BRK_POL_Pos                 (5U)                                      /*!< Comparator 1 brake input polarity configure */
#define ATMR_COMPCTRL_COMP1_BRK_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP1_BRK_POL_Pos)  /*!< 0x00000020 */
#define ATMR_COMPCTRL_COMP1_BRK_POL                     ATMR_COMPCTRL_COMP1_BRK_POL_Msk
#define ATMR_COMPCTRL_COMP2_BRK_POL_Pos                 (6U)                                      /*!< Comparator 2 brake input polarity configure */
#define ATMR_COMPCTRL_COMP2_BRK_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP2_BRK_POL_Pos)  /*!< 0x00000040 */
#define ATMR_COMPCTRL_COMP2_BRK_POL                     ATMR_COMPCTRL_COMP2_BRK_POL_Msk
#define ATMR_COMPCTRL_COMP3_BRK_POL_Pos                 (7U)                                      /*!< Comparator 3 brake input polarity configure */
#define ATMR_COMPCTRL_COMP3_BRK_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP3_BRK_POL_Pos)  /*!< 0x00000080 */
#define ATMR_COMPCTRL_COMP3_BRK_POL                     ATMR_COMPCTRL_COMP3_BRK_POL_Msk
#define ATMR_COMPCTRL_COMP0_CLR_SEL_Pos                 (8U)                                      /*!< Enable comparator 0 as OCREF clear source */
#define ATMR_COMPCTRL_COMP0_CLR_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP0_CLR_SEL_Pos)  /*!< 0x00000100 */
#define ATMR_COMPCTRL_COMP0_CLR_SEL                     ATMR_COMPCTRL_COMP0_CLR_SEL_Msk
#define ATMR_COMPCTRL_COMP1_CLR_SEL_Pos                 (9U)                                      /*!< Enable comparator 1 as OCREF clear source */
#define ATMR_COMPCTRL_COMP1_CLR_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP1_CLR_SEL_Pos)  /*!< 0x00000200 */
#define ATMR_COMPCTRL_COMP1_CLR_SEL                     ATMR_COMPCTRL_COMP1_CLR_SEL_Msk
#define ATMR_COMPCTRL_COMP2_CLR_SEL_Pos                 (10U)                                     /*!< Enable comparator 2 as OCREF clear source */
#define ATMR_COMPCTRL_COMP2_CLR_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP2_CLR_SEL_Pos)  /*!< 0x00000400 */
#define ATMR_COMPCTRL_COMP2_CLR_SEL                     ATMR_COMPCTRL_COMP2_CLR_SEL_Msk
#define ATMR_COMPCTRL_COMP3_CLR_SEL_Pos                 (11U)                                     /*!< Enable comparator 3 as OCREF clear source */
#define ATMR_COMPCTRL_COMP3_CLR_SEL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP3_CLR_SEL_Pos)  /*!< 0x00000800 */
#define ATMR_COMPCTRL_COMP3_CLR_SEL                     ATMR_COMPCTRL_COMP3_CLR_SEL_Msk
#define ATMR_COMPCTRL_COMP0_CLR_POL_Pos                 (12U)                                     /*!< Configure comparator 0 as OCREF clear source polarity */
#define ATMR_COMPCTRL_COMP0_CLR_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP0_CLR_POL_Pos)  /*!< 0x00001000 */
#define ATMR_COMPCTRL_COMP0_CLR_POL                     ATMR_COMPCTRL_COMP0_CLR_POL_Msk
#define ATMR_COMPCTRL_COMP1_CLR_POL_Pos                 (13U)                                     /*!< Configure comparator 1 as OCREF clear source polarity */
#define ATMR_COMPCTRL_COMP1_CLR_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP1_CLR_POL_Pos)  /*!< 0x00002000 */
#define ATMR_COMPCTRL_COMP1_CLR_POL                      ATMR_COMPCTRL_COMP1_CLR_POL_Msk
#define ATMR_COMPCTRL_COMP2_CLR_POL_Pos                 (14U)                                     /*!< Configure comparator 2 as OCREF clear source polarity */
#define ATMR_COMPCTRL_COMP2_CLR_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP2_CLR_POL_Pos)  /*!< 0x00004000 */
#define ATMR_COMPCTRL_COMP2_CLR_POL                     ATMR_COMPCTRL_COMP2_CLR_POL_Msk
#define ATMR_COMPCTRL_COMP3_CLR_POL_Pos                 (15U)                                     /*!< Configure comparator 3 as OCREF clear source polarity */
#define ATMR_COMPCTRL_COMP3_CLR_POL_Msk                 (0x1UL << ATMR_COMPCTRL_COMP3_CLR_POL_Pos)  /*!< 0x00008000 */
#define ATMR_COMPCTRL_COMP3_CLR_POL                     ATMR_COMPCTRL_COMP3_CLR_POL_Msk

/* ============================================  Bit definition for ATMR_DCTRL register  ============================================ */
#define ATMR_DCTRL_DBADDR_Pos                           (0U)                               /*!< DMA base address setup */
#define ATMR_DCTRL_DBADDR_0                             (0x1UL << ATMR_DCTRL_DBADDR_Pos)   /*!< 0x00000001 */
#define ATMR_DCTRL_DBADDR_1                             (0x2UL << ATMR_DCTRL_DBADDR_Pos)   /*!< 0x00000002 */
#define ATMR_DCTRL_DBADDR_2                             (0x4UL << ATMR_DCTRL_DBADDR_Pos)   /*!< 0x00000004 */
#define ATMR_DCTRL_DBADDR_3                             (0x8UL << ATMR_DCTRL_DBADDR_Pos)   /*!< 0x00000008 */
#define ATMR_DCTRL_DBADDR_4                             (0x10UL << ATMR_DCTRL_DBADDR_Pos)  /*!< 0x00000010 */
#define ATMR_DCTRL_DBADDR_Msk                           (0x1FUL << ATMR_DCTRL_DBADDR_Pos)  /*!< 0x0000001F */
#define ATMR_DCTRL_DBADDR                               ATMR_DCTRL_DBADDR_Msk
#define ATMR_DCTRL_DBLEN_Pos                            (8U)                               /*!< DMA Burst transfer length */
#define ATMR_DCTRL_DBLEN_0                              (0x1UL << ATMR_DCTRL_DBLEN_Pos)    /*!< 0x00000100 */
#define ATMR_DCTRL_DBLEN_1                              (0x2UL << ATMR_DCTRL_DBLEN_Pos)    /*!< 0x00000200 */
#define ATMR_DCTRL_DBLEN_2                              (0x4UL << ATMR_DCTRL_DBLEN_Pos)    /*!< 0x00000400 */
#define ATMR_DCTRL_DBLEN_3                              (0x8UL << ATMR_DCTRL_DBLEN_Pos)    /*!< 0x00000800 */
#define ATMR_DCTRL_DBLEN_4                              (0x10UL << ATMR_DCTRL_DBLEN_Pos)   /*!< 0x00001000 */
#define ATMR_DCTRL_DBLEN_Msk                            (0x1FUL << ATMR_DCTRL_DBLEN_Pos)   /*!< 0x00001F00 */
#define ATMR_DCTRL_DBLEN                                ATMR_DCTRL_DBLEN_Msk

/* ===========================================  Bit definition for ATMR_DMADDR register  ============================================ */
#define ATMR_DMADDR_DMADDR_Pos                          (0U)                                  /*!< DMA register for burst transfer */
#define ATMR_DMADDR_DMADDR_Msk                          (0xFFFFUL << ATMR_DMADDR_DMADDR_Pos)  /*!< 0x0000FFFF */
#define ATMR_DMADDR_DMADDR                              ATMR_DMADDR_DMADDR_Msk


/* ================================================================================================================================== */
/* =============================================================  GTMR  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for GTMR_CTRL1 register  ============================================ */
#define GTMR_CTRL1_CNTEN_Pos                            (0U)                              /*!< Counter enable */
#define GTMR_CTRL1_CNTEN_Msk                            (0x1UL << GTMR_CTRL1_CNTEN_Pos)   /*!< 0x00000001 */
#define GTMR_CTRL1_CNTEN                                GTMR_CTRL1_CNTEN_Msk
#define GTMR_CTRL1_UD_Pos                               (1U)                              /*!< Update disable */
#define GTMR_CTRL1_UD_Msk                               (0x1UL << GTMR_CTRL1_UD_Pos)      /*!< 0x00000002 */
#define GTMR_CTRL1_UD                                   GTMR_CTRL1_UD_Msk
#define GTMR_CTRL1_URSSEL_Pos                           (2U)                              /*!< Update request source select */
#define GTMR_CTRL1_URSSEL_Msk                           (0x1UL << GTMR_CTRL1_URSSEL_Pos)  /*!< 0x00000004 */
#define GTMR_CTRL1_URSSEL                               GTMR_CTRL1_URSSEL_Msk
#define GTMR_CTRL1_SPMEN_Pos                            (3U)                              /*!< Signle pulse mode enable */
#define GTMR_CTRL1_SPMEN_Msk                            (0x1UL << GTMR_CTRL1_SPMEN_Pos)   /*!< 0x00000008 */
#define GTMR_CTRL1_SPMEN                                GTMR_CTRL1_SPMEN_Msk
#define GTMR_CTRL1_CNTDIR_Pos                           (4U)                              /*!< Counter direction */
#define GTMR_CTRL1_CNTDIR_Msk                           (0x1UL << GTMR_CTRL1_CNTDIR_Pos)  /*!< 0x00000010 */
#define GTMR_CTRL1_CNTDIR                               GTMR_CTRL1_CNTDIR_Msk
#define GTMR_CTRL1_CAMSEL_Pos                           (5U)                              /*!< Center aligned mode select */
#define GTMR_CTRL1_CAMSEL_0                             (0x1UL << GTMR_CTRL1_CAMSEL_Pos)  /*!< 0x00000020 */
#define GTMR_CTRL1_CAMSEL_1                             (0x2UL << GTMR_CTRL1_CAMSEL_Pos)  /*!< 0x00000040 */
#define GTMR_CTRL1_CAMSEL_Msk                           (0x3UL << GTMR_CTRL1_CAMSEL_Pos)  /*!< 0x00000060 */
#define GTMR_CTRL1_CAMSEL                               GTMR_CTRL1_CAMSEL_Msk
#define GTMR_CTRL1_ARPEN_Pos                            (7U)                              /*!< Auto-reload Preload Enable */
#define GTMR_CTRL1_ARPEN_Msk                            (0x1UL << GTMR_CTRL1_ARPEN_Pos)   /*!< 0x00000080 */
#define GTMR_CTRL1_ARPEN                                GTMR_CTRL1_ARPEN_Msk
#define GTMR_CTRL1_CLKDIV_Pos                           (8U)                              /*!< Clock division */
#define GTMR_CTRL1_CLKDIV_0                             (0x1UL << GTMR_CTRL1_CLKDIV_Pos)  /*!< 0x00000100 */
#define GTMR_CTRL1_CLKDIV_1                             (0x2UL << GTMR_CTRL1_CLKDIV_Pos)  /*!< 0x00000200 */
#define GTMR_CTRL1_CLKDIV_Msk                           (0x3UL << GTMR_CTRL1_CLKDIV_Pos)  /*!< 0x00000300 */
#define GTMR_CTRL1_CLKDIV                               GTMR_CTRL1_CLKDIV_Msk
#define GTMR_CTRL1_SYNEN_Pos                            (10U)                             /*!< SYNC enable */
#define GTMR_CTRL1_SYNEN_Msk                            (0x1UL << GTMR_CTRL1_SYNEN_Pos)   /*!< 0x00000400 */
#define GTMR_CTRL1_SYNEN                                GTMR_CTRL1_SYNEN_Msk

/* ============================================  Bit definition for GTMR_CTRL2 register  ============================================ */
#define GTMR_CTRL2_CCDSEL_Pos                           (3U)                              /*!< Capture/Compare DMA select */
#define GTMR_CTRL2_CCDSEL_Msk                           (0x1UL << GTMR_CTRL2_CCDSEL_Pos)  /*!< 0x00000008 */
#define GTMR_CTRL2_CCDSEL                               GTMR_CTRL2_CCDSEL_Msk
#define GTMR_CTRL2_MMSEL_Pos                            (4U)                              /*!< Master mode signal select */
#define GTMR_CTRL2_MMSEL_0                              (0x1UL << GTMR_CTRL2_MMSEL_Pos)   /*!< 0x00000010 */
#define GTMR_CTRL2_MMSEL_1                              (0x2UL << GTMR_CTRL2_MMSEL_Pos)   /*!< 0x00000020 */
#define GTMR_CTRL2_MMSEL_2                              (0x4UL << GTMR_CTRL2_MMSEL_Pos)   /*!< 0x00000040 */
#define GTMR_CTRL2_MMSEL_Msk                            (0x7UL << GTMR_CTRL2_MMSEL_Pos)   /*!< 0x00000070 */
#define GTMR_CTRL2_MMSEL                                GTMR_CTRL2_MMSEL_Msk
#define GTMR_CTRL2_TI0SEL_Pos                           (7U)                              /*!< GTMR input 0 select */
#define GTMR_CTRL2_TI0SEL_Msk                           (0x1UL << GTMR_CTRL2_TI0SEL_Pos)  /*!< 0x00000080 */
#define GTMR_CTRL2_TI0SEL                               GTMR_CTRL2_TI0SEL_Msk

/* ===========================================  Bit definition for GTMR_SMCTRL register  ============================================ */
#define GTMR_SMCTRL_SMFSEL_Pos                          (0U)                               /*!< Slave mode function select */
#define GTMR_SMCTRL_SMFSEL_0                            (0x1UL << GTMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000001 */
#define GTMR_SMCTRL_SMFSEL_1                            (0x2UL << GTMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000002 */
#define GTMR_SMCTRL_SMFSEL_2                            (0x4UL << GTMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000004 */
#define GTMR_SMCTRL_SMFSEL_Msk                          (0x7UL << GTMR_SMCTRL_SMFSEL_Pos)  /*!< 0x00000007 */
#define GTMR_SMCTRL_SMFSEL                              GTMR_SMCTRL_SMFSEL_Msk
#define GTMR_SMCTRL_OCCSEL_Pos                          (3U)                               /*!< OCREF clear source select */
#define GTMR_SMCTRL_OCCSEL_Msk                          (0x1UL << GTMR_SMCTRL_OCCSEL_Pos)  /*!< 0x00000008 */
#define GTMR_SMCTRL_OCCSEL                              GTMR_SMCTRL_OCCSEL_Msk
#define GTMR_SMCTRL_TRGSEL_Pos                          (4U)                               /*!< Trigger input signal select */
#define GTMR_SMCTRL_TRGSEL_0                            (0x1UL << GTMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000010 */
#define GTMR_SMCTRL_TRGSEL_1                            (0x2UL << GTMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000020 */
#define GTMR_SMCTRL_TRGSEL_2                            (0x4UL << GTMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000040 */
#define GTMR_SMCTRL_TRGSEL_Msk                          (0x7UL << GTMR_SMCTRL_TRGSEL_Pos)  /*!< 0x00000070 */
#define GTMR_SMCTRL_TRGSEL                              GTMR_SMCTRL_TRGSEL_Msk
#define GTMR_SMCTRL_MSMEN_Pos                           (7U)                               /*!< Master/Slave mode enable */
#define GTMR_SMCTRL_MSMEN_Msk                           (0x1UL << GTMR_SMCTRL_MSMEN_Pos)   /*!< 0x00000080 */
#define GTMR_SMCTRL_MSMEN                               GTMR_SMCTRL_MSMEN_Msk
#define GTMR_SMCTRL_ETFCFG_Pos                          (8U)                               /*!< External trigger filter */
#define GTMR_SMCTRL_ETFCFG_0                            (0x1UL << GTMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000100 */
#define GTMR_SMCTRL_ETFCFG_1                            (0x2UL << GTMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000200 */
#define GTMR_SMCTRL_ETFCFG_2                            (0x4UL << GTMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000400 */
#define GTMR_SMCTRL_ETFCFG_3                            (0x8UL << GTMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000800 */
#define GTMR_SMCTRL_ETFCFG_Msk                          (0xFUL << GTMR_SMCTRL_ETFCFG_Pos)  /*!< 0x00000F00 */
#define GTMR_SMCTRL_ETFCFG                              GTMR_SMCTRL_ETFCFG_Msk
#define GTMR_SMCTRL_ETPCFG_Pos                          (12U)                              /*!< External trigger prescaler configure */
#define GTMR_SMCTRL_ETPCFG_0                            (0x1UL << GTMR_SMCTRL_ETPCFG_Pos)  /*!< 0x00001000 */
#define GTMR_SMCTRL_ETPCFG_1                            (0x2UL << GTMR_SMCTRL_ETPCFG_Pos)  /*!< 0x00002000 */
#define GTMR_SMCTRL_ETPCFG_Msk                          (0x3UL << GTMR_SMCTRL_ETPCFG_Pos)  /*!< 0x00003000 */
#define GTMR_SMCTRL_ETPCFG                              GTMR_SMCTRL_ETPCFG_Msk
#define GTMR_SMCTRL_ECEN_Pos                            (14U)                              /*!< External clock enable mode 2 */
#define GTMR_SMCTRL_ECEN_Msk                            (0x1UL << GTMR_SMCTRL_ECEN_Pos)    /*!< 0x00004000 */
#define GTMR_SMCTRL_ECEN                                GTMR_SMCTRL_ECEN_Msk
#define GTMR_SMCTRL_ETPOL_Pos                           (15U)                              /*!< External trigger polarity configure */
#define GTMR_SMCTRL_ETPOL_Msk                           (0x1UL << GTMR_SMCTRL_ETPOL_Pos)   /*!< 0x00008000 */
#define GTMR_SMCTRL_ETPOL                               GTMR_SMCTRL_ETPOL_Msk

/* ============================================  Bit definition for GTMR_DIEN register  ============================================= */
#define GTMR_DIEN_UIEN_Pos                              (0U)                             /*!< Update interrupt enable */
#define GTMR_DIEN_UIEN_Msk                              (0x1UL << GTMR_DIEN_UIEN_Pos)    /*!< 0x00000001 */
#define GTMR_DIEN_UIEN                                  GTMR_DIEN_UIEN_Msk
#define GTMR_DIEN_CC0IEN_Pos                            (1U)                             /*!< Capture/Compare channel 0 interrupt enable */
#define GTMR_DIEN_CC0IEN_Msk                            (0x1UL << GTMR_DIEN_CC0IEN_Pos)  /*!< 0x00000002 */
#define GTMR_DIEN_CC0IEN                                GTMR_DIEN_CC0IEN_Msk
#define GTMR_DIEN_CC1IEN_Pos                            (2U)                             /*!< Capture/Compare channel 1 interrupt enable */
#define GTMR_DIEN_CC1IEN_Msk                            (0x1UL << GTMR_DIEN_CC1IEN_Pos)  /*!< 0x00000004 */
#define GTMR_DIEN_CC1IEN                                GTMR_DIEN_CC1IEN_Msk
#define GTMR_DIEN_CC2IEN_Pos                            (3U)                             /*!< Capture/Compare channel 2 interrupt enable */
#define GTMR_DIEN_CC2IEN_Msk                            (0x1UL << GTMR_DIEN_CC2IEN_Pos)  /*!< 0x00000008 */
#define GTMR_DIEN_CC2IEN                                GTMR_DIEN_CC2IEN_Msk
#define GTMR_DIEN_CC3IEN_Pos                            (4U)                             /*!< Capture/Compare channel 3 interrupt enable */
#define GTMR_DIEN_CC3IEN_Msk                            (0x1UL << GTMR_DIEN_CC3IEN_Pos)  /*!< 0x00000010 */
#define GTMR_DIEN_CC3IEN                                GTMR_DIEN_CC3IEN_Msk
#define GTMR_DIEN_TRGIEN_Pos                            (6U)                             /*!< Trigger interrupt enable */
#define GTMR_DIEN_TRGIEN_Msk                            (0x1UL << GTMR_DIEN_TRGIEN_Pos)  /*!< 0x00000040 */
#define GTMR_DIEN_TRGIEN                                GTMR_DIEN_TRGIEN_Msk
#define GTMR_DIEN_UDIEN_Pos                             (8U)                             /*!< Update DMA request enable */
#define GTMR_DIEN_UDIEN_Msk                             (0x1UL << GTMR_DIEN_UDIEN_Pos)   /*!< 0x00000100 */
#define GTMR_DIEN_UDIEN                                 GTMR_DIEN_UDIEN_Msk
#define GTMR_DIEN_CC0DEN_Pos                            (9U)                             /*!< Capture/Compare channel 0 DMA request enable */
#define GTMR_DIEN_CC0DEN_Msk                            (0x1UL << GTMR_DIEN_CC0DEN_Pos)  /*!< 0x00000200 */
#define GTMR_DIEN_CC0DEN                                GTMR_DIEN_CC0DEN_Msk
#define GTMR_DIEN_CC1DEN_Pos                            (10U)                            /*!< Capture/Compare channel 1 DMA request enable */
#define GTMR_DIEN_CC1DEN_Msk                            (0x1UL << GTMR_DIEN_CC1DEN_Pos)  /*!< 0x00000400 */
#define GTMR_DIEN_CC1DEN                                GTMR_DIEN_CC1DEN_Msk
#define GTMR_DIEN_CC2DEN_Pos                            (11U)                            /*!< Capture/Compare channel 2 DMA request enable */
#define GTMR_DIEN_CC2DEN_Msk                            (0x1UL << GTMR_DIEN_CC2DEN_Pos)  /*!< 0x00000800 */
#define GTMR_DIEN_CC2DEN                                GTMR_DIEN_CC2DEN_Msk
#define GTMR_DIEN_CC3DEN_Pos                            (12U)                            /*!< Capture/Compare channel 3 DMA request enable */
#define GTMR_DIEN_CC3DEN_Msk                            (0x1UL << GTMR_DIEN_CC3DEN_Pos)  /*!< 0x00001000 */
#define GTMR_DIEN_CC3DEN                                GTMR_DIEN_CC3DEN_Msk
#define GTMR_DIEN_TRGDEN_Pos                            (14U)                            /*!< Trigger DMA request enable */
#define GTMR_DIEN_TRGDEN_Msk                            (0x1UL << GTMR_DIEN_TRGDEN_Pos)  /*!< 0x00004000 */
#define GTMR_DIEN_TRGDEN                                GTMR_DIEN_TRGDEN_Msk

/* =============================================  Bit definition for GTMR_STS register  ============================================= */
#define GTMR_STS_UIFLG_Pos                              (0U)                              /*!< Update event interrupt generate flag */
#define GTMR_STS_UIFLG_Msk                              (0x1UL << GTMR_STS_UIFLG_Pos)     /*!< 0x00000001 */
#define GTMR_STS_UIFLG                                  GTMR_STS_UIFLG_Msk
#define GTMR_STS_CC0IFLG_Pos                            (1U)                              /*!< Capture/Compare channel 0 interrupt flag */
#define GTMR_STS_CC0IFLG_Msk                            (0x1UL << GTMR_STS_CC0IFLG_Pos)   /*!< 0x00000002 */
#define GTMR_STS_CC0IFLG                                GTMR_STS_CC0IFLG_Msk
#define GTMR_STS_CC1IFLG_Pos                            (2U)                              /*!< Capture/Compare channel 1 interrupt flag */
#define GTMR_STS_CC1IFLG_Msk                            (0x1UL << GTMR_STS_CC1IFLG_Pos)   /*!< 0x00000004 */
#define GTMR_STS_CC1IFLG                                GTMR_STS_CC1IFLG_Msk
#define GTMR_STS_CC2IFLG_Pos                            (3U)                              /*!< Capture/Compare channel 2 interrupt flag */
#define GTMR_STS_CC2IFLG_Msk                            (0x1UL << GTMR_STS_CC2IFLG_Pos)   /*!< 0x00000008 */
#define GTMR_STS_CC2IFLG                                GTMR_STS_CC2IFLG_Msk
#define GTMR_STS_CC3IFLG_Pos                            (4U)                              /*!< Capture/Compare channel 3 interrupt flag */
#define GTMR_STS_CC3IFLG_Msk                            (0x1UL << GTMR_STS_CC3IFLG_Pos)   /*!< 0x00000010 */
#define GTMR_STS_CC3IFLG                                GTMR_STS_CC3IFLG_Msk
#define GTMR_STS_TRGIFLG_Pos                            (6U)                              /*!< Trigger event interrupt generate flag */
#define GTMR_STS_TRGIFLG_Msk                            (0x1UL << GTMR_STS_TRGIFLG_Pos)   /*!< 0x00000040 */
#define GTMR_STS_TRGIFLG                                GTMR_STS_TRGIFLG_Msk
#define GTMR_STS_CC0RCFLG_Pos                           (9U)                              /*!< Capture/Compare channel 0 repetition capture flag */
#define GTMR_STS_CC0RCFLG_Msk                           (0x1UL << GTMR_STS_CC0RCFLG_Pos)  /*!< 0x00000200 */
#define GTMR_STS_CC0RCFLG                               GTMR_STS_CC0RCFLG_Msk
#define GTMR_STS_CC1RCFLG_Pos                           (10U)                             /*!< Capture/Compare channel 1 repetition capture flag */
#define GTMR_STS_CC1RCFLG_Msk                           (0x1UL << GTMR_STS_CC1RCFLG_Pos)  /*!< 0x00000400 */
#define GTMR_STS_CC1RCFLG                               GTMR_STS_CC1RCFLG_Msk
#define GTMR_STS_CC2RCFLG_Pos                           (11U)                             /*!< Capture/Compare channel 2 repetition capture flag */
#define GTMR_STS_CC2RCFLG_Msk                           (0x1UL << GTMR_STS_CC2RCFLG_Pos)  /*!< 0x00000800 */
#define GTMR_STS_CC2RCFLG                               GTMR_STS_CC2RCFLG_Msk
#define GTMR_STS_CC3RCFLG_Pos                           (12U)                             /*!< Capture/Compare channel 3 repetition capture flag */
#define GTMR_STS_CC3RCFLG_Msk                           (0x1UL << GTMR_STS_CC3RCFLG_Pos)  /*!< 0x00001000 */
#define GTMR_STS_CC3RCFLG                               GTMR_STS_CC3RCFLG_Msk

/* =============================================  Bit definition for GTMR_CEG register  ============================================= */
#define GTMR_CEG_UEG_Pos                                (0U)                           /*!< Update event generate */
#define GTMR_CEG_UEG_Msk                                (0x1UL << GTMR_CEG_UEG_Pos)    /*!< 0x00000001 */
#define GTMR_CEG_UEG                                    GTMR_CEG_UEG_Msk
#define GTMR_CEG_CC0EG_Pos                              (1U)                           /*!< Capture/Compare channel 0 event generation */
#define GTMR_CEG_CC0EG_Msk                              (0x1UL << GTMR_CEG_CC0EG_Pos)  /*!< 0x00000002 */
#define GTMR_CEG_CC0EG                                  GTMR_CEG_CC0EG_Msk
#define GTMR_CEG_CC1EG_Pos                              (2U)                           /*!< Capture/Compare channel 1 event generation */
#define GTMR_CEG_CC1EG_Msk                              (0x1UL << GTMR_CEG_CC1EG_Pos)  /*!< 0x00000004 */
#define GTMR_CEG_CC1EG                                  GTMR_CEG_CC1EG_Msk
#define GTMR_CEG_CC2EG_Pos                              (3U)                           /*!< Capture/Compare channel 2 event generation */
#define GTMR_CEG_CC2EG_Msk                              (0x1UL << GTMR_CEG_CC2EG_Pos)  /*!< 0x00000008 */
#define GTMR_CEG_CC2EG                                  GTMR_CEG_CC2EG_Msk
#define GTMR_CEG_CC3EG_Pos                              (4U)                           /*!< Capture/Compare channel 3 event generation */
#define GTMR_CEG_CC3EG_Msk                              (0x1UL << GTMR_CEG_CC3EG_Pos)  /*!< 0x00000010 */
#define GTMR_CEG_CC3EG                                  GTMR_CEG_CC3EG_Msk
#define GTMR_CEG_TEG_Pos                                (6U)                           /*!< Trigger event generate */
#define GTMR_CEG_TEG_Msk                                (0x1UL << GTMR_CEG_TEG_Pos)    /*!< 0x00000040 */
#define GTMR_CEG_TEG                                    GTMR_CEG_TEG_Msk

/* ========================================  Bit definition for GTMR_CCM1 register  ========================================= */
#define GTMR_CCM1_CC0SEL_Pos                            (0U)                             /*!< Capture/Compare channel 0 select */
#define GTMR_CCM1_CC0SEL_0                              (0x1UL << GTMR_CCM1_CC0SEL_Pos)  /*!< 0x00000001 */
#define GTMR_CCM1_CC0SEL_1                              (0x2UL << GTMR_CCM1_CC0SEL_Pos)  /*!< 0x00000002 */
#define GTMR_CCM1_CC0SEL_Msk                            (0x3UL << GTMR_CCM1_CC0SEL_Pos)  /*!< 0x00000003 */
#define GTMR_CCM1_CC0SEL                                GTMR_CCM1_CC0SEL_Msk
#define GTMR_CCM1_OC0FEN_Pos                            (2U)                             /*!< Output compare channel 0 fast enable */
#define GTMR_CCM1_OC0FEN_Msk                            (0x1UL << GTMR_CCM1_OC0FEN_Pos)  /*!< 0x00000004 */
#define GTMR_CCM1_OC0FEN                                GTMR_CCM1_OC0FEN_Msk
#define GTMR_CCM1_OC0PEN_Pos                            (3U)                             /*!< Output compare channel 0 preload enable */
#define GTMR_CCM1_OC0PEN_Msk                            (0x1UL << GTMR_CCM1_OC0PEN_Pos)  /*!< 0x00000008 */
#define GTMR_CCM1_OC0PEN                                GTMR_CCM1_OC0PEN_Msk
#define GTMR_CCM1_OC0MOD_Pos                            (4U)                             /*!< Output compare channel 0 mode configure */
#define GTMR_CCM1_OC0MOD_0                              (0x1UL << GTMR_CCM1_OC0MOD_Pos)  /*!< 0x00000010 */
#define GTMR_CCM1_OC0MOD_1                              (0x2UL << GTMR_CCM1_OC0MOD_Pos)  /*!< 0x00000020 */
#define GTMR_CCM1_OC0MOD_2                              (0x4UL << GTMR_CCM1_OC0MOD_Pos)  /*!< 0x00000040 */
#define GTMR_CCM1_OC0MOD_Msk                            (0x7UL << GTMR_CCM1_OC0MOD_Pos)  /*!< 0x00000070 */
#define GTMR_CCM1_OC0MOD                                GTMR_CCM1_OC0MOD_Msk
#define GTMR_CCM1_OC0CEN_Pos                            (7U)                             /*!< Output compare channel 0 clear enable */
#define GTMR_CCM1_OC0CEN_Msk                            (0x1UL << GTMR_CCM1_OC0CEN_Pos)  /*!< 0x00000080 */
#define GTMR_CCM1_OC0CEN                                GTMR_CCM1_OC0CEN_Msk
#define GTMR_CCM1_CC1SEL_Pos                            (8U)                             /*!< Capture/Compare channel 1 select */
#define GTMR_CCM1_CC1SEL_0                              (0x1UL << GTMR_CCM1_CC1SEL_Pos)  /*!< 0x00000100 */
#define GTMR_CCM1_CC1SEL_1                              (0x2UL << GTMR_CCM1_CC1SEL_Pos)  /*!< 0x00000200 */
#define GTMR_CCM1_CC1SEL_Msk                            (0x3UL << GTMR_CCM1_CC1SEL_Pos)  /*!< 0x00000300 */
#define GTMR_CCM1_CC1SEL                                GTMR_CCM1_CC1SEL_Msk
#define GTMR_CCM1_OC1FEN_Pos                            (10U)                            /*!< Output compare channel 1 fast enable */
#define GTMR_CCM1_OC1FEN_Msk                            (0x1UL << GTMR_CCM1_OC1FEN_Pos)  /*!< 0x00000400 */
#define GTMR_CCM1_OC1FEN                                GTMR_CCM1_OC1FEN_Msk
#define GTMR_CCM1_OC1PEN_Pos                            (11U)                            /*!< Output compare channel 1 preload enable */
#define GTMR_CCM1_OC1PEN_Msk                            (0x1UL << GTMR_CCM1_OC1PEN_Pos)  /*!< 0x00000800 */
#define GTMR_CCM1_OC1PEN                                GTMR_CCM1_OC1PEN_Msk
#define GTMR_CCM1_OC1MOD_Pos                            (12U)                            /*!< Output compare channel 1 mode configure */
#define GTMR_CCM1_OC1MOD_0                              (0x1UL << GTMR_CCM1_OC1MOD_Pos)  /*!< 0x00001000 */
#define GTMR_CCM1_OC1MOD_1                              (0x2UL << GTMR_CCM1_OC1MOD_Pos)  /*!< 0x00002000 */
#define GTMR_CCM1_OC1MOD_2                              (0x4UL << GTMR_CCM1_OC1MOD_Pos)  /*!< 0x00004000 */
#define GTMR_CCM1_OC1MOD_Msk                            (0x7UL << GTMR_CCM1_OC1MOD_Pos)  /*!< 0x00007000 */
#define GTMR_CCM1_OC1MOD                                GTMR_CCM1_OC1MOD_Msk
#define GTMR_CCM1_OC1CEN_Pos                            (15U)                            /*!< Output compare channel 1 clear enable */
#define GTMR_CCM1_OC1CEN_Msk                            (0x1UL << GTMR_CCM1_OC1CEN_Pos)  /*!< 0x00008000 */
#define GTMR_CCM1_OC1CEN                                GTMR_CCM1_OC1CEN_Msk

/* ========================================  Bit definition for GTMR_CCM1 register  ========================================= */
#define GTMR_CCM1_CC0SEL_Pos                            (0U)                             /*!< Capture/Compare channel 0 select */
#define GTMR_CCM1_CC0SEL_0                              (0x1UL << GTMR_CCM1_CC0SEL_Pos)  /*!< 0x00000001 */
#define GTMR_CCM1_CC0SEL_1                              (0x2UL << GTMR_CCM1_CC0SEL_Pos)  /*!< 0x00000002 */
#define GTMR_CCM1_CC0SEL_Msk                            (0x3UL << GTMR_CCM1_CC0SEL_Pos)  /*!< 0x00000003 */
#define GTMR_CCM1_CC0SEL                                GTMR_CCM1_CC0SEL_Msk
#define GTMR_CCM1_IC0PSC_Pos                            (2U)                             /*!< Input cature channel 0 prscaler configure */
#define GTMR_CCM1_IC0PSC_0                              (0x1UL << GTMR_CCM1_IC0PSC_Pos)  /*!< 0x00000004 */
#define GTMR_CCM1_IC0PSC_1                              (0x2UL << GTMR_CCM1_IC0PSC_Pos)  /*!< 0x00000008 */
#define GTMR_CCM1_IC0PSC_Msk                            (0x3UL << GTMR_CCM1_IC0PSC_Pos)  /*!< 0x0000000C */
#define GTMR_CCM1_IC0PSC                                GTMR_CCM1_IC0PSC_Msk
#define GTMR_CCM1_IC0F_Pos                              (4U)                             /*!< Output compare channel 0 and filer */
#define GTMR_CCM1_IC0F_0                                (0x1UL << GTMR_CCM1_IC0F_Pos)    /*!< 0x00000010 */
#define GTMR_CCM1_IC0F_1                                (0x2UL << GTMR_CCM1_IC0F_Pos)    /*!< 0x00000020 */
#define GTMR_CCM1_IC0F_2                                (0x4UL << GTMR_CCM1_IC0F_Pos)    /*!< 0x00000040 */
#define GTMR_CCM1_IC0F_3                                (0x8UL << GTMR_CCM1_IC0F_Pos)    /*!< 0x00000080 */
#define GTMR_CCM1_IC0F_Msk                              (0xFUL << GTMR_CCM1_IC0F_Pos)    /*!< 0x000000F0 */
#define GTMR_CCM1_IC0F                                  GTMR_CCM1_IC0F_Msk
#define GTMR_CCM1_CC1SEL_Pos                            (8U)                             /*!< Capture/Compare channel 1 select */
#define GTMR_CCM1_CC1SEL_0                              (0x1UL << GTMR_CCM1_CC1SEL_Pos)  /*!< 0x00000100 */
#define GTMR_CCM1_CC1SEL_1                              (0x2UL << GTMR_CCM1_CC1SEL_Pos)  /*!< 0x00000200 */
#define GTMR_CCM1_CC1SEL_Msk                            (0x3UL << GTMR_CCM1_CC1SEL_Pos)  /*!< 0x00000300 */
#define GTMR_CCM1_CC1SEL                                GTMR_CCM1_CC1SEL_Msk
#define GTMR_CCM1_IC1PSC_Pos                            (10U)                            /*!< Input cature channel 1 prscaler configure */
#define GTMR_CCM1_IC1PSC_0                              (0x1UL << GTMR_CCM1_IC1PSC_Pos)  /*!< 0x00000400 */
#define GTMR_CCM1_IC1PSC_1                              (0x2UL << GTMR_CCM1_IC1PSC_Pos)  /*!< 0x00000800 */
#define GTMR_CCM1_IC1PSC_Msk                            (0x3UL << GTMR_CCM1_IC1PSC_Pos)  /*!< 0x00000C00 */
#define GTMR_CCM1_IC1PSC                                GTMR_CCM1_IC1PSC_Msk
#define GTMR_CCM1_IC1F_Pos                              (12U)                            /*!< Output compare channel 1 and filer */
#define GTMR_CCM1_IC1F_0                                (0x1UL << GTMR_CCM1_IC1F_Pos)    /*!< 0x00001000 */
#define GTMR_CCM1_IC1F_1                                (0x2UL << GTMR_CCM1_IC1F_Pos)    /*!< 0x00002000 */
#define GTMR_CCM1_IC1F_2                                (0x4UL << GTMR_CCM1_IC1F_Pos)    /*!< 0x00004000 */
#define GTMR_CCM1_IC1F_3                                (0x8UL << GTMR_CCM1_IC1F_Pos)    /*!< 0x00008000 */
#define GTMR_CCM1_IC1F_Msk                              (0xFUL << GTMR_CCM1_IC1F_Pos)    /*!< 0x0000F000 */
#define GTMR_CCM1_IC1F                                  GTMR_CCM1_IC1F_Msk

/* ========================================  Bit definition for GTMR_CCM2 register  ========================================= */
#define GTMR_CCM2_CC2SEL_Pos                            (0U)                             /*!< Capture/Compare channel 2 select */
#define GTMR_CCM2_CC2SEL_0                              (0x1UL << GTMR_CCM2_CC2SEL_Pos)  /*!< 0x00000001 */
#define GTMR_CCM2_CC2SEL_1                              (0x2UL << GTMR_CCM2_CC2SEL_Pos)  /*!< 0x00000002 */
#define GTMR_CCM2_CC2SEL_Msk                            (0x3UL << GTMR_CCM2_CC2SEL_Pos)  /*!< 0x00000003 */
#define GTMR_CCM2_CC2SEL                                GTMR_CCM2_CC2SEL_Msk
#define GTMR_CCM2_OC2FEN_Pos                            (2U)                             /*!< Output compare channel 2 fast enable */
#define GTMR_CCM2_OC2FEN_Msk                            (0x1UL << GTMR_CCM2_OC2FEN_Pos)  /*!< 0x00000004 */
#define GTMR_CCM2_OC2FEN                                GTMR_CCM2_OC2FEN_Msk
#define GTMR_CCM2_OC2PEN_Pos                            (3U)                             /*!< Output compare channel 2 preload enable */
#define GTMR_CCM2_OC2PEN_Msk                            (0x1UL << GTMR_CCM2_OC2PEN_Pos)  /*!< 0x00000008 */
#define GTMR_CCM2_OC2PEN                                GTMR_CCM2_OC2PEN_Msk
#define GTMR_CCM2_OC2MOD_Pos                            (4U)                             /*!< Output compare channel 2 mode configure */
#define GTMR_CCM2_OC2MOD_0                              (0x1UL << GTMR_CCM2_OC2MOD_Pos)  /*!< 0x00000010 */
#define GTMR_CCM2_OC2MOD_1                              (0x2UL << GTMR_CCM2_OC2MOD_Pos)  /*!< 0x00000020 */
#define GTMR_CCM2_OC2MOD_2                              (0x4UL << GTMR_CCM2_OC2MOD_Pos)  /*!< 0x00000040 */
#define GTMR_CCM2_OC2MOD_Msk                            (0x7UL << GTMR_CCM2_OC2MOD_Pos)  /*!< 0x00000070 */
#define GTMR_CCM2_OC2MOD                                GTMR_CCM2_OC2MOD_Msk
#define GTMR_CCM2_OC2CEN_Pos                            (7U)                             /*!< Output compare channel 2 clear enable */
#define GTMR_CCM2_OC2CEN_Msk                            (0x1UL << GTMR_CCM2_OC2CEN_Pos)  /*!< 0x00000080 */
#define GTMR_CCM2_OC2CEN                                GTMR_CCM2_OC2CEN_Msk
#define GTMR_CCM2_CC3SEL_Pos                            (8U)                             /*!< Capture/Compare channel 3 select */
#define GTMR_CCM2_CC3SEL_0                              (0x1UL << GTMR_CCM2_CC3SEL_Pos)  /*!< 0x00000100 */
#define GTMR_CCM2_CC3SEL_1                              (0x2UL << GTMR_CCM2_CC3SEL_Pos)  /*!< 0x00000200 */
#define GTMR_CCM2_CC3SEL_Msk                            (0x3UL << GTMR_CCM2_CC3SEL_Pos)  /*!< 0x00000300 */
#define GTMR_CCM2_CC3SEL                                GTMR_CCM2_CC3SEL_Msk
#define GTMR_CCM2_OC3FEN_Pos                            (10U)                            /*!< Output compare channel 3 fast enable */
#define GTMR_CCM2_OC3FEN_Msk                            (0x1UL << GTMR_CCM2_OC3FEN_Pos)  /*!< 0x00000400 */
#define GTMR_CCM2_OC3FEN                                GTMR_CCM2_OC3FEN_Msk
#define GTMR_CCM2_OC3PEN_Pos                            (11U)                            /*!< Output compare channel 3 preload enable */
#define GTMR_CCM2_OC3PEN_Msk                            (0x1UL << GTMR_CCM2_OC3PEN_Pos)  /*!< 0x00000800 */
#define GTMR_CCM2_OC3PEN                                GTMR_CCM2_OC3PEN_Msk
#define GTMR_CCM2_OC3MOD_Pos                            (12U)                            /*!< Output compare channel 3 mode configure */
#define GTMR_CCM2_OC3MOD_0                              (0x1UL << GTMR_CCM2_OC3MOD_Pos)  /*!< 0x00001000 */
#define GTMR_CCM2_OC3MOD_1                              (0x2UL << GTMR_CCM2_OC3MOD_Pos)  /*!< 0x00002000 */
#define GTMR_CCM2_OC3MOD_2                              (0x4UL << GTMR_CCM2_OC3MOD_Pos)  /*!< 0x00004000 */
#define GTMR_CCM2_OC3MOD_Msk                            (0x7UL << GTMR_CCM2_OC3MOD_Pos)  /*!< 0x00007000 */
#define GTMR_CCM2_OC3MOD                                GTMR_CCM2_OC3MOD_Msk
#define GTMR_CCM2_OC3CEN_Pos                            (15U)                            /*!< Output compare channel 3 clear enable */
#define GTMR_CCM2_OC3CEN_Msk                            (0x1UL << GTMR_CCM2_OC3CEN_Pos)  /*!< 0x00008000 */
#define GTMR_CCM2_OC3CEN                                GTMR_CCM2_OC3CEN_Msk

/* ========================================  Bit definition for GTMR_CCM2 register  ========================================= */
#define GTMR_CCM2_CC2SEL_Pos                            (0U)                             /*!< Capture/Compare channel 2 select */
#define GTMR_CCM2_CC2SEL_0                              (0x1UL << GTMR_CCM2_CC2SEL_Pos)  /*!< 0x00000001 */
#define GTMR_CCM2_CC2SEL_1                              (0x2UL << GTMR_CCM2_CC2SEL_Pos)  /*!< 0x00000002 */
#define GTMR_CCM2_CC2SEL_Msk                            (0x3UL << GTMR_CCM2_CC2SEL_Pos)  /*!< 0x00000003 */
#define GTMR_CCM2_CC2SEL                                GTMR_CCM2_CC2SEL_Msk
#define GTMR_CCM2_IC2PSC_Pos                            (2U)                             /*!< Input cature channel 2 prscaler configure */
#define GTMR_CCM2_IC2PSC_0                              (0x1UL << GTMR_CCM2_IC2PSC_Pos)  /*!< 0x00000004 */
#define GTMR_CCM2_IC2PSC_1                              (0x2UL << GTMR_CCM2_IC2PSC_Pos)  /*!< 0x00000008 */
#define GTMR_CCM2_IC2PSC_Msk                            (0x3UL << GTMR_CCM2_IC2PSC_Pos)  /*!< 0x0000000C */
#define GTMR_CCM2_IC2PSC                                GTMR_CCM2_IC2PSC_Msk
#define GTMR_CCM2_IC2F_Pos                              (4U)                             /*!< Output compare channel 2 and filer */
#define GTMR_CCM2_IC2F_0                                (0x1UL << GTMR_CCM2_IC2F_Pos)    /*!< 0x00000010 */
#define GTMR_CCM2_IC2F_1                                (0x2UL << GTMR_CCM2_IC2F_Pos)    /*!< 0x00000020 */
#define GTMR_CCM2_IC2F_2                                (0x4UL << GTMR_CCM2_IC2F_Pos)    /*!< 0x00000040 */
#define GTMR_CCM2_IC2F_3                                (0x8UL << GTMR_CCM2_IC2F_Pos)    /*!< 0x00000080 */
#define GTMR_CCM2_IC2F_Msk                              (0xFUL << GTMR_CCM2_IC2F_Pos)    /*!< 0x000000F0 */
#define GTMR_CCM2_IC2F                                  GTMR_CCM2_IC2F_Msk
#define GTMR_CCM2_CC3SEL_Pos                            (8U)                             /*!< Capture/Compare channel 3 select */
#define GTMR_CCM2_CC3SEL_0                              (0x1UL << GTMR_CCM2_CC3SEL_Pos)  /*!< 0x00000100 */
#define GTMR_CCM2_CC3SEL_1                              (0x2UL << GTMR_CCM2_CC3SEL_Pos)  /*!< 0x00000200 */
#define GTMR_CCM2_CC3SEL_Msk                            (0x3UL << GTMR_CCM2_CC3SEL_Pos)  /*!< 0x00000300 */
#define GTMR_CCM2_CC3SEL                                GTMR_CCM2_CC3SEL_Msk
#define GTMR_CCM2_IC3PSC_Pos                            (10U)                            /*!< Input cature channel 3 prscaler configure */
#define GTMR_CCM2_IC3PSC_0                              (0x1UL << GTMR_CCM2_IC3PSC_Pos)  /*!< 0x00000400 */
#define GTMR_CCM2_IC3PSC_1                              (0x2UL << GTMR_CCM2_IC3PSC_Pos)  /*!< 0x00000800 */
#define GTMR_CCM2_IC3PSC_Msk                            (0x3UL << GTMR_CCM2_IC3PSC_Pos)  /*!< 0x00000C00 */
#define GTMR_CCM2_IC3PSC                                GTMR_CCM2_IC3PSC_Msk
#define GTMR_CCM2_IC3F_Pos                              (12U)                            /*!< Output compare channel 3 and filer */
#define GTMR_CCM2_IC3F_0                                (0x1UL << GTMR_CCM2_IC3F_Pos)    /*!< 0x00001000 */
#define GTMR_CCM2_IC3F_1                                (0x2UL << GTMR_CCM2_IC3F_Pos)    /*!< 0x00002000 */
#define GTMR_CCM2_IC3F_2                                (0x4UL << GTMR_CCM2_IC3F_Pos)    /*!< 0x00004000 */
#define GTMR_CCM2_IC3F_3                                (0x8UL << GTMR_CCM2_IC3F_Pos)    /*!< 0x00008000 */
#define GTMR_CCM2_IC3F_Msk                              (0xFUL << GTMR_CCM2_IC3F_Pos)    /*!< 0x0000F000 */
#define GTMR_CCM2_IC3F                                  GTMR_CCM2_IC3F_Msk

/* ============================================  Bit definition for GTMR_CCEN register  ============================================= */
#define GTMR_CCEN_CC0EN_Pos                             (0U)                              /*!< Capture/Compare channel 0 output enable */
#define GTMR_CCEN_CC0EN_Msk                             (0x1UL << GTMR_CCEN_CC0EN_Pos)    /*!< 0x00000001 */
#define GTMR_CCEN_CC0EN                                 GTMR_CCEN_CC0EN_Msk
#define GTMR_CCEN_CC0POL_Pos                            (1U)                              /*!< Capture/Compare channel 0 output polarity configure */
#define GTMR_CCEN_CC0POL_Msk                            (0x1UL << GTMR_CCEN_CC0POL_Pos)   /*!< 0x00000002 */
#define GTMR_CCEN_CC0POL                                GTMR_CCEN_CC0POL_Msk
#define GTMR_CCEN_CC0NPOL_Pos                           (3U)                              /*!< Companion of CC0POL for input both-edge */
#define GTMR_CCEN_CC0NPOL_Msk                           (0x1UL << GTMR_CCEN_CC0NPOL_Pos)  /*!< 0x00000008 */
#define GTMR_CCEN_CC0NPOL                               GTMR_CCEN_CC0NPOL_Msk
#define GTMR_CCEN_CC1EN_Pos                             (4U)                              /*!< Capture/Compare channel 1 output enable */
#define GTMR_CCEN_CC1EN_Msk                             (0x1UL << GTMR_CCEN_CC1EN_Pos)    /*!< 0x00000010 */
#define GTMR_CCEN_CC1EN                                 GTMR_CCEN_CC1EN_Msk
#define GTMR_CCEN_CC1POL_Pos                            (5U)                              /*!< Capture/Compare channel 1 output polarity configure */
#define GTMR_CCEN_CC1POL_Msk                            (0x1UL << GTMR_CCEN_CC1POL_Pos)   /*!< 0x00000020 */
#define GTMR_CCEN_CC1POL                                GTMR_CCEN_CC1POL_Msk
#define GTMR_CCEN_CC1NPOL_Pos                           (7U)                              /*!< Companion of CC1POL for input both-edge */
#define GTMR_CCEN_CC1NPOL_Msk                           (0x1UL << GTMR_CCEN_CC1NPOL_Pos)  /*!< 0x00000080 */
#define GTMR_CCEN_CC1NPOL                               GTMR_CCEN_CC1NPOL_Msk
#define GTMR_CCEN_CC2EN_Pos                             (8U)                              /*!< Capture/Compare channel 2 output enable */
#define GTMR_CCEN_CC2EN_Msk                             (0x1UL << GTMR_CCEN_CC2EN_Pos)    /*!< 0x00000100 */
#define GTMR_CCEN_CC2EN                                 GTMR_CCEN_CC2EN_Msk
#define GTMR_CCEN_CC2POL_Pos                            (9U)                              /*!< Capture/Compare channel 2 output polarity configure */
#define GTMR_CCEN_CC2POL_Msk                            (0x1UL << GTMR_CCEN_CC2POL_Pos)   /*!< 0x00000200 */
#define GTMR_CCEN_CC2POL                                GTMR_CCEN_CC2POL_Msk
#define GTMR_CCEN_CC2NPOL_Pos                           (11U)                             /*!< Companion of CC2POL for input both-edge */
#define GTMR_CCEN_CC2NPOL_Msk                           (0x1UL << GTMR_CCEN_CC2NPOL_Pos)  /*!< 0x00000800 */
#define GTMR_CCEN_CC2NPOL                               GTMR_CCEN_CC2NPOL_Msk
#define GTMR_CCEN_CC3EN_Pos                             (12U)                             /*!< Capture/Compare channel 3 output enable */
#define GTMR_CCEN_CC3EN_Msk                             (0x1UL << GTMR_CCEN_CC3EN_Pos)    /*!< 0x00001000 */
#define GTMR_CCEN_CC3EN                                 GTMR_CCEN_CC3EN_Msk
#define GTMR_CCEN_CC3POL_Pos                            (13U)                             /*!< Capture/Compare channel 3 output polarity configure */
#define GTMR_CCEN_CC3POL_Msk                            (0x1UL << GTMR_CCEN_CC3POL_Pos)   /*!< 0x00002000 */
#define GTMR_CCEN_CC3POL                                GTMR_CCEN_CC3POL_Msk
#define GTMR_CCEN_CC3NPOL_Pos                           (15U)                             /*!< Companion of CC3POL for input both-edge */
#define GTMR_CCEN_CC3NPOL_Msk                           (0x1UL << GTMR_CCEN_CC3NPOL_Pos)  /*!< 0x00008000 */
#define GTMR_CCEN_CC3NPOL                               GTMR_CCEN_CC3NPOL_Msk

/* =============================================  Bit definition for GTMR_CNT register  ============================================= */
#define GTMR_CNT_CNT_Pos                                (0U)                                /*!< Counter value */
#define GTMR_CNT_CNT_Msk                                (0xFFFFFFFFUL << GTMR_CNT_CNT_Pos)  /*!< 0xFFFFFFFF */
#define GTMR_CNT_CNT                                    GTMR_CNT_CNT_Msk

/* =============================================  Bit definition for GTMR_PSC register  ============================================= */
#define GTMR_PSC_PSC_Pos                                (0U)                            /*!< Prescaler value */
#define GTMR_PSC_PSC_Msk                                (0xFFFFUL << GTMR_PSC_PSC_Pos)  /*!< 0x0000FFFF */
#define GTMR_PSC_PSC                                    GTMR_PSC_PSC_Msk

/* ===========================================  Bit definition for GTMR_AUTORLD register  =========================================== */
#define GTMR_AUTORLD_AUTORLD_Pos                        (0U)                                        /*!< Auto reload value */
#define GTMR_AUTORLD_AUTORLD_Msk                        (0xFFFFFFFFUL << GTMR_AUTORLD_AUTORLD_Pos)  /*!< 0xFFFFFFFF */
#define GTMR_AUTORLD_AUTORLD                            GTMR_AUTORLD_AUTORLD_Msk

/* =============================================  Bit definition for GTMR_CC0 register  ============================================= */
#define GTMR_CC0_CC0_Pos                                (0U)                                /*!< Capture/Compare channel 0 value */
#define GTMR_CC0_CC0_Msk                                (0xFFFFFFFFUL << GTMR_CC0_CC0_Pos)  /*!< 0xFFFFFFFF */
#define GTMR_CC0_CC0                                    GTMR_CC0_CC0_Msk

/* =============================================  Bit definition for GTMR_CC1 register  ============================================= */
#define GTMR_CC1_CC1_Pos                                (0U)                                /*!< Capture/Compare channel 1 value */
#define GTMR_CC1_CC1_Msk                                (0xFFFFFFFFUL << GTMR_CC1_CC1_Pos)  /*!< 0xFFFFFFFF */
#define GTMR_CC1_CC1                                    GTMR_CC1_CC1_Msk

/* =============================================  Bit definition for GTMR_CC2 register  ============================================= */
#define GTMR_CC2_CC2_Pos                                (0U)                                /*!< Capture/Compare channel 2 value */
#define GTMR_CC2_CC2_Msk                                (0xFFFFFFFFUL << GTMR_CC2_CC2_Pos)  /*!< 0xFFFFFFFF */
#define GTMR_CC2_CC2                                    GTMR_CC2_CC2_Msk

/* =============================================  Bit definition for GTMR_CC3 register  ============================================= */
#define GTMR_CC3_CC3_Pos                                (0U)                                /*!< Capture/Compare channel 3 value */
#define GTMR_CC3_CC3_Msk                                (0xFFFFFFFFUL << GTMR_CC3_CC3_Pos)  /*!< 0xFFFFFFFF */
#define GTMR_CC3_CC3                                    GTMR_CC3_CC3_Msk

/* ==========================================  Bit definition for GTMR_COMPCTRL register  =========================================== */
#define GTMR_COMPCTRL_COMP0_CLR_POL_Pos                 (0U)                                       /*!< The polarity of COMP0 as the OCREF signal clearing source */
#define GTMR_COMPCTRL_COMP0_CLR_POL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP0_CLR_POL_Pos)  /*!< 0x00000001 */
#define GTMR_COMPCTRL_COMP0_CLR_POL                     GTMR_COMPCTRL_COMP0_CLR_POL_Msk
#define GTMR_COMPCTRL_COMP1_CLR_POL_Pos                 (1U)                                       /*!< The polarity of COMP1 as the OCREF signal clearing source */
#define GTMR_COMPCTRL_COMP1_CLR_POL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP1_CLR_POL_Pos)  /*!< 0x00000002 */
#define GTMR_COMPCTRL_COMP1_CLR_POL                     GTMR_COMPCTRL_COMP1_CLR_POL_Msk
#define GTMR_COMPCTRL_COMP2_CLR_POL_Pos                 (2U)                                       /*!< The polarity of COMP2 as the OCREF signal clearing source */
#define GTMR_COMPCTRL_COMP2_CLR_POL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP2_CLR_POL_Pos)  /*!< 0x00000004 */
#define GTMR_COMPCTRL_COMP2_CLR_POL                     GTMR_COMPCTRL_COMP2_CLR_POL_Msk
#define GTMR_COMPCTRL_COMP3_CLR_POL_Pos                 (3U)                                       /*!< The polarity of COMP3 as the OCREF signal clearing source */
#define GTMR_COMPCTRL_COMP3_CLR_POL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP3_CLR_POL_Pos)  /*!< 0x00000008 */
#define GTMR_COMPCTRL_COMP3_CLR_POL                     GTMR_COMPCTRL_COMP3_CLR_POL_Msk
#define GTMR_COMPCTRL_COMP1_CH0_SEL_Pos                 (4U)                                       /*!< Enable COMP0 as the CH3 channel input */
#define GTMR_COMPCTRL_COMP1_CH0_SEL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP1_CH0_SEL_Pos)  /*!< 0x00000010 */
#define GTMR_COMPCTRL_COMP1_CH0_SEL                     GTMR_COMPCTRL_COMP1_CH0_SEL_Msk
#define GTMR_COMPCTRL_COMP2_CH1_SEL_Pos                 (5U)                                       /*!< Enable COMP1 as the CH0 channel input */
#define GTMR_COMPCTRL_COMP2_CH1_SEL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP2_CH1_SEL_Pos)  /*!< 0x00000020 */
#define GTMR_COMPCTRL_COMP2_CH1_SEL                     GTMR_COMPCTRL_COMP2_CH1_SEL_Msk
#define GTMR_COMPCTRL_COMP3_CH2_SEL_Pos                 (6U)                                       /*!< Enable COMP2 as the CH1 channel input */
#define GTMR_COMPCTRL_COMP3_CH2_SEL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP3_CH2_SEL_Pos)  /*!< 0x00000040 */
#define GTMR_COMPCTRL_COMP3_CH2_SEL                     GTMR_COMPCTRL_COMP3_CH2_SEL_Msk
#define GTMR_COMPCTRL_COMP0_CH3_SEL_Pos                 (7U)                                       /*!< Enable COMP3 as the CH2 channel input */
#define GTMR_COMPCTRL_COMP0_CH3_SEL_Msk                 (0x1UL << GTMR_COMPCTRL_COMP0_CH3_SEL_Pos)  /*!< 0x00000080 */
#define GTMR_COMPCTRL_COMP0_CH3_SEL                     GTMR_COMPCTRL_COMP0_CH3_SEL_Msk
#define GTMR_COMPCTRL_COMP0_CLR_EN_Pos                  (8U)                                       /*!< Enable the comparator COMP0 signal as the OCREF_CLR signal */
#define GTMR_COMPCTRL_COMP0_CLR_EN_Msk                  (0x1UL << GTMR_COMPCTRL_COMP0_CLR_EN_Pos)   /*!< 0x00000100 */
#define GTMR_COMPCTRL_COMP0_CLR_EN                      GTMR_COMPCTRL_COMP0_CLR_EN_Msk
#define GTMR_COMPCTRL_COMP1_CLR_EN_Pos                  (9U)                                       /*!< Enable the comparator COMP1 signal as the OCREF_CLR signal */
#define GTMR_COMPCTRL_COMP1_CLR_EN_Msk                  (0x1UL << GTMR_COMPCTRL_COMP1_CLR_EN_Pos)   /*!< 0x00000200 */
#define GTMR_COMPCTRL_COMP1_CLR_EN                      GTMR_COMPCTRL_COMP1_CLR_EN_Msk
#define GTMR_COMPCTRL_COMP2_CLR_EN_Pos                  (10U)                                      /*!< Enable the comparator COMP2 signal as the OCREF_CLR signal */
#define GTMR_COMPCTRL_COMP2_CLR_EN_Msk                  (0x1UL << GTMR_COMPCTRL_COMP2_CLR_EN_Pos)   /*!< 0x00000400 */
#define GTMR_COMPCTRL_COMP2_CLR_EN                      GTMR_COMPCTRL_COMP2_CLR_EN_Msk
#define GTMR_COMPCTRL_COMP3_CLR_EN_Pos                  (11U)                                      /*!< Enable the comparator COMP3 signal as the OCREF_CLR signal */
#define GTMR_COMPCTRL_COMP3_CLR_EN_Msk                  (0x1UL << GTMR_COMPCTRL_COMP3_CLR_EN_Pos)   /*!< 0x00000800 */
#define GTMR_COMPCTRL_COMP3_CLR_EN                      GTMR_COMPCTRL_COMP3_CLR_EN_Msk

/* ============================================  Bit definition for GTMR_CAPSR register  ============================================ */
#define GTMR_CAPSR_CAP0_STATUS_Pos                      (0U)                                   /*!< CH0 Capture Event Trigger Status */
#define GTMR_CAPSR_CAP0_STATUS_Msk                      (0x1UL << GTMR_CAPSR_CAP0_STATUS_Pos)  /*!< 0x00000001 */
#define GTMR_CAPSR_CAP0_STATUS                          GTMR_CAPSR_CAP0_STATUS_Msk
#define GTMR_CAPSR_CAP1_STATUS_Pos                      (1U)                                   /*!< CH1 Capture Event Trigger Status */
#define GTMR_CAPSR_CAP1_STATUS_Msk                      (0x1UL << GTMR_CAPSR_CAP1_STATUS_Pos)  /*!< 0x00000002 */
#define GTMR_CAPSR_CAP1_STATUS                          GTMR_CAPSR_CAP1_STATUS_Msk
#define GTMR_CAPSR_CAP2_STATUS_Pos                      (2U)                                   /*!< CH2 Capture Event Trigger Status */
#define GTMR_CAPSR_CAP2_STATUS_Msk                      (0x1UL << GTMR_CAPSR_CAP2_STATUS_Pos)  /*!< 0x00000004 */
#define GTMR_CAPSR_CAP2_STATUS                          GTMR_CAPSR_CAP2_STATUS_Msk
#define GTMR_CAPSR_CAP3_STATUS_Pos                      (3U)                                   /*!< CH3 Capture Event Trigger Status */
#define GTMR_CAPSR_CAP3_STATUS_Msk                      (0x1UL << GTMR_CAPSR_CAP3_STATUS_Pos)  /*!< 0x00000008 */
#define GTMR_CAPSR_CAP3_STATUS                          GTMR_CAPSR_CAP3_STATUS_Msk

/* ============================================  Bit definition for GTMR_DCTRL register  ============================================ */
#define GTMR_DCTRL_DBADDR_Pos                           (0U)                               /*!< DMA base address setup */
#define GTMR_DCTRL_DBADDR_0                             (0x1UL << GTMR_DCTRL_DBADDR_Pos)   /*!< 0x00000001 */
#define GTMR_DCTRL_DBADDR_1                             (0x2UL << GTMR_DCTRL_DBADDR_Pos)   /*!< 0x00000002 */
#define GTMR_DCTRL_DBADDR_2                             (0x4UL << GTMR_DCTRL_DBADDR_Pos)   /*!< 0x00000004 */
#define GTMR_DCTRL_DBADDR_3                             (0x8UL << GTMR_DCTRL_DBADDR_Pos)   /*!< 0x00000008 */
#define GTMR_DCTRL_DBADDR_4                             (0x10UL << GTMR_DCTRL_DBADDR_Pos)  /*!< 0x00000010 */
#define GTMR_DCTRL_DBADDR_Msk                           (0x1FUL << GTMR_DCTRL_DBADDR_Pos)  /*!< 0x0000001F */
#define GTMR_DCTRL_DBADDR                               GTMR_DCTRL_DBADDR_Msk
#define GTMR_DCTRL_DBLEN_Pos                            (8U)                               /*!< DMA Burst transfer length */
#define GTMR_DCTRL_DBLEN_0                              (0x1UL << GTMR_DCTRL_DBLEN_Pos)    /*!< 0x00000100 */
#define GTMR_DCTRL_DBLEN_1                              (0x2UL << GTMR_DCTRL_DBLEN_Pos)    /*!< 0x00000200 */
#define GTMR_DCTRL_DBLEN_2                              (0x4UL << GTMR_DCTRL_DBLEN_Pos)    /*!< 0x00000400 */
#define GTMR_DCTRL_DBLEN_3                              (0x8UL << GTMR_DCTRL_DBLEN_Pos)    /*!< 0x00000800 */
#define GTMR_DCTRL_DBLEN_4                              (0x10UL << GTMR_DCTRL_DBLEN_Pos)   /*!< 0x00001000 */
#define GTMR_DCTRL_DBLEN_Msk                            (0x1FUL << GTMR_DCTRL_DBLEN_Pos)   /*!< 0x00001F00 */
#define GTMR_DCTRL_DBLEN                                GTMR_DCTRL_DBLEN_Msk

/* ===========================================  Bit definition for GTMR_DMADDR register  ============================================ */
#define GTMR_DMADDR_DMADDR_Pos                          (0U)                                  /*!< DMA register for burst transfer */
#define GTMR_DMADDR_DMADDR_Msk                          (0xFFFFUL << GTMR_DMADDR_DMADDR_Pos)  /*!< 0x0000FFFF */
#define GTMR_DMADDR_DMADDR                              GTMR_DMADDR_DMADDR_Msk


/* ================================================================================================================================== */
/* =============================================================  BTMR  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for BTMR_CTRL1 register  ============================================ */
#define BTMR_CTRL1_CNTEN_Pos                            (0U)                                   /*!< Enable */
#define BTMR_CTRL1_CNTEN_Msk                            (0x1UL << BTMR_CTRL1_CNTEN_Pos)        /*!< 0x00000001 */
#define BTMR_CTRL1_CNTEN                                BTMR_CTRL1_CNTEN_Msk
#define BTMR_CTRL1_DIR_Pos                              (1U)                                   /*!< Counter direction */
#define BTMR_CTRL1_DIR_Msk                              (0x1UL << BTMR_CTRL1_DIR_Pos)          /*!< 0x00000002 */
#define BTMR_CTRL1_DIR                                  BTMR_CTRL1_DIR_Msk
#define BTMR_CTRL1_OPMEN_Pos                            (2U)                                   /*!< Single pulse mode enable */
#define BTMR_CTRL1_OPMEN_Msk                            (0x1UL << BTMR_CTRL1_OPMEN_Pos)        /*!< 0x00000004 */
#define BTMR_CTRL1_OPMEN                                BTMR_CTRL1_OPMEN_Msk
#define BTMR_CTRL1_UPEN_Pos                             (3U)                                   /*!< Update disable */
#define BTMR_CTRL1_UPEN_Msk                             (0x1UL << BTMR_CTRL1_UPEN_Pos)         /*!< 0x00000008 */
#define BTMR_CTRL1_UPEN                                 BTMR_CTRL1_UPEN_Msk
#define BTMR_CTRL1_CMS_Pos                              (4U)                                   /*!< Center mode select */
#define BTMR_CTRL1_CMS_0                                (0x1UL << BTMR_CTRL1_CMS_Pos)          /*!< 0x00000010 */
#define BTMR_CTRL1_CMS_1                                (0x2UL << BTMR_CTRL1_CMS_Pos)          /*!< 0x00000020 */
#define BTMR_CTRL1_CMS_Msk                              (0x3UL << BTMR_CTRL1_CMS_Pos)          /*!< 0x00000030 */
#define BTMR_CTRL1_CMS                                  BTMR_CTRL1_CMS_Msk
#define BTMR_CTRL1_ALD_BUFF_EN_Pos                      (6U)                                   /*!< AUTORLD buffer enable */
#define BTMR_CTRL1_ALD_BUFF_EN_Msk                      (0x1UL << BTMR_CTRL1_ALD_BUFF_EN_Pos)  /*!< 0x00000040 */
#define BTMR_CTRL1_ALD_BUFF_EN                          BTMR_CTRL1_ALD_BUFF_EN_Msk
#define BTMR_CTRL1_PSC_BUFF_EN_Pos                      (7U)                                   /*!< PSC buffer enable */
#define BTMR_CTRL1_PSC_BUFF_EN_Msk                      (0x1UL << BTMR_CTRL1_PSC_BUFF_EN_Pos)  /*!< 0x00000080 */
#define BTMR_CTRL1_PSC_BUFF_EN                          BTMR_CTRL1_PSC_BUFF_EN_Msk
#define BTMR_CTRL1_SYNC_EN_Pos                          (8U)                                   /*!< SYNC enable */
#define BTMR_CTRL1_SYNC_EN_Msk                          (0x1UL << BTMR_CTRL1_SYNC_EN_Pos)      /*!< 0x00000100 */
#define BTMR_CTRL1_SYNC_EN                              BTMR_CTRL1_SYNC_EN_Msk

/* ===========================================  Bit definition for BTMR_CCXCR1 register  ============================================ */
#define BTMR_CCXCR1_CC0EN_Pos                           (0U)                                     /*!< Capture/compare enable */
#define BTMR_CCXCR1_CC0EN_Msk                           (0x1UL << BTMR_CCXCR1_CC0EN_Pos)         /*!< 0x00000001 */
#define BTMR_CCXCR1_CC0EN                               BTMR_CCXCR1_CC0EN_Msk
#define BTMR_CCXCR1_CC0POL_Pos                          (1U)                                     /*!< Capture/Compare Channel 0 Output Polarity Configure */
#define BTMR_CCXCR1_CC0POL_Msk                          (0x1UL << BTMR_CCXCR1_CC0POL_Pos)        /*!< 0x00000002 */
#define BTMR_CCXCR1_CC0POL                              BTMR_CCXCR1_CC0POL_Msk
#define BTMR_CCXCR1_CC0_EDGE_SEL_Pos                    (2U)                                     /*!< Capture Effective Edges */
#define BTMR_CCXCR1_CC0_EDGE_SEL_0                      (0x1UL << BTMR_CCXCR1_CC0_EDGE_SEL_Pos)  /*!< 0x00000004 */
#define BTMR_CCXCR1_CC0_EDGE_SEL_1                      (0x2UL << BTMR_CCXCR1_CC0_EDGE_SEL_Pos)  /*!< 0x00000008 */
#define BTMR_CCXCR1_CC0_EDGE_SEL_Msk                    (0x3UL << BTMR_CCXCR1_CC0_EDGE_SEL_Pos)  /*!< 0x0000000C */
#define BTMR_CCXCR1_CC0_EDGE_SEL                        BTMR_CCXCR1_CC0_EDGE_SEL_Msk
#define BTMR_CCXCR1_IC0F_Pos                            (4U)                                     /*!< Input filter coefficients */
#define BTMR_CCXCR1_IC0F_0                              (0x1UL << BTMR_CCXCR1_IC0F_Pos)          /*!< 0x00000010 */
#define BTMR_CCXCR1_IC0F_1                              (0x2UL << BTMR_CCXCR1_IC0F_Pos)          /*!< 0x00000020 */
#define BTMR_CCXCR1_IC0F_2                              (0x4UL << BTMR_CCXCR1_IC0F_Pos)          /*!< 0x00000040 */
#define BTMR_CCXCR1_IC0F_Msk                            (0x7UL << BTMR_CCXCR1_IC0F_Pos)          /*!< 0x00000070 */
#define BTMR_CCXCR1_IC0F                                BTMR_CCXCR1_IC0F_Msk
#define BTMR_CCXCR1_OC0MOD_Pos                          (7U)                                     /*!< Output Compare Channel 0 Mode */
#define BTMR_CCXCR1_OC0MOD_0                            (0x1UL << BTMR_CCXCR1_OC0MOD_Pos)        /*!< 0x00000080 */
#define BTMR_CCXCR1_OC0MOD_1                            (0x2UL << BTMR_CCXCR1_OC0MOD_Pos)        /*!< 0x00000100 */
#define BTMR_CCXCR1_OC0MOD_2                            (0x4UL << BTMR_CCXCR1_OC0MOD_Pos)        /*!< 0x00000200 */
#define BTMR_CCXCR1_OC0MOD_Msk                          (0x7UL << BTMR_CCXCR1_OC0MOD_Pos)        /*!< 0x00000380 */
#define BTMR_CCXCR1_OC0MOD                              BTMR_CCXCR1_OC0MOD_Msk
#define BTMR_CCXCR1_CC1EN_Pos                           (10U)                                    /*!< Capture/compare enable */
#define BTMR_CCXCR1_CC1EN_Msk                           (0x1UL << BTMR_CCXCR1_CC1EN_Pos)         /*!< 0x00000400 */
#define BTMR_CCXCR1_CC1EN                               BTMR_CCXCR1_CC1EN_Msk
#define BTMR_CCXCR1_CC1POL_Pos                          (11U)                                    /*!< Capture/Compare Channel 1 Output Polarity Configure */
#define BTMR_CCXCR1_CC1POL_Msk                          (0x1UL << BTMR_CCXCR1_CC1POL_Pos)        /*!< 0x00000800 */
#define BTMR_CCXCR1_CC1POL                              BTMR_CCXCR1_CC1POL_Msk
#define BTMR_CCXCR1_CC1_EDGE_SEL_Pos                    (12U)                                    /*!< Capture Effective Edges */
#define BTMR_CCXCR1_CC1_EDGE_SEL_0                      (0x1UL << BTMR_CCXCR1_CC1_EDGE_SEL_Pos)  /*!< 0x00001000 */
#define BTMR_CCXCR1_CC1_EDGE_SEL_1                      (0x2UL << BTMR_CCXCR1_CC1_EDGE_SEL_Pos)  /*!< 0x00002000 */
#define BTMR_CCXCR1_CC1_EDGE_SEL_Msk                    (0x3UL << BTMR_CCXCR1_CC1_EDGE_SEL_Pos)  /*!< 0x00003000 */
#define BTMR_CCXCR1_CC1_EDGE_SEL                        BTMR_CCXCR1_CC1_EDGE_SEL_Msk
#define BTMR_CCXCR1_IC1F_Pos                            (14U)                                    /*!< Input filter coefficients */
#define BTMR_CCXCR1_IC1F_0                              (0x1UL << BTMR_CCXCR1_IC1F_Pos)          /*!< 0x00004000 */
#define BTMR_CCXCR1_IC1F_1                              (0x2UL << BTMR_CCXCR1_IC1F_Pos)          /*!< 0x00008000 */
#define BTMR_CCXCR1_IC1F_2                              (0x4UL << BTMR_CCXCR1_IC1F_Pos)          /*!< 0x00010000 */
#define BTMR_CCXCR1_IC1F_Msk                            (0x7UL << BTMR_CCXCR1_IC1F_Pos)          /*!< 0x0001C000 */
#define BTMR_CCXCR1_IC1F                                BTMR_CCXCR1_IC1F_Msk
#define BTMR_CCXCR1_OC1MOD_Pos                          (17U)                                    /*!< Output Compare Channel 1 Mode */
#define BTMR_CCXCR1_OC1MOD_0                            (0x1UL << BTMR_CCXCR1_OC1MOD_Pos)        /*!< 0x00020000 */
#define BTMR_CCXCR1_OC1MOD_1                            (0x2UL << BTMR_CCXCR1_OC1MOD_Pos)        /*!< 0x00040000 */
#define BTMR_CCXCR1_OC1MOD_2                            (0x4UL << BTMR_CCXCR1_OC1MOD_Pos)        /*!< 0x00080000 */
#define BTMR_CCXCR1_OC1MOD_Msk                          (0x7UL << BTMR_CCXCR1_OC1MOD_Pos)        /*!< 0x000E0000 */
#define BTMR_CCXCR1_OC1MOD                              BTMR_CCXCR1_OC1MOD_Msk
#define BTMR_CCXCR1_CC2EN_Pos                           (20U)                                    /*!< Capture/compare enable */
#define BTMR_CCXCR1_CC2EN_Msk                           (0x1UL << BTMR_CCXCR1_CC2EN_Pos)         /*!< 0x00100000 */
#define BTMR_CCXCR1_CC2EN                               BTMR_CCXCR1_CC2EN_Msk
#define BTMR_CCXCR1_CC2POL_Pos                          (21U)                                    /*!< Capture/Compare Channel 2 Output Polarity Configure */
#define BTMR_CCXCR1_CC2POL_Msk                          (0x1UL << BTMR_CCXCR1_CC2POL_Pos)        /*!< 0x00200000 */
#define BTMR_CCXCR1_CC2POL                              BTMR_CCXCR1_CC2POL_Msk
#define BTMR_CCXCR1_CC2_EDGE_SEL_Pos                    (22U)                                    /*!< Capture Effective Edges */
#define BTMR_CCXCR1_CC2_EDGE_SEL_0                      (0x1UL << BTMR_CCXCR1_CC2_EDGE_SEL_Pos)  /*!< 0x00400000 */
#define BTMR_CCXCR1_CC2_EDGE_SEL_1                      (0x2UL << BTMR_CCXCR1_CC2_EDGE_SEL_Pos)  /*!< 0x00800000 */
#define BTMR_CCXCR1_CC2_EDGE_SEL_Msk                    (0x3UL << BTMR_CCXCR1_CC2_EDGE_SEL_Pos)  /*!< 0x00C00000 */
#define BTMR_CCXCR1_CC2_EDGE_SEL                        BTMR_CCXCR1_CC2_EDGE_SEL_Msk
#define BTMR_CCXCR1_IC2F_Pos                            (24U)                                    /*!< Input filter coefficients */
#define BTMR_CCXCR1_IC2F_0                              (0x1UL << BTMR_CCXCR1_IC2F_Pos)          /*!< 0x01000000 */
#define BTMR_CCXCR1_IC2F_1                              (0x2UL << BTMR_CCXCR1_IC2F_Pos)          /*!< 0x02000000 */
#define BTMR_CCXCR1_IC2F_2                              (0x4UL << BTMR_CCXCR1_IC2F_Pos)          /*!< 0x04000000 */
#define BTMR_CCXCR1_IC2F_Msk                            (0x7UL << BTMR_CCXCR1_IC2F_Pos)          /*!< 0x07000000 */
#define BTMR_CCXCR1_IC2F                                BTMR_CCXCR1_IC2F_Msk
#define BTMR_CCXCR1_OC2MOD_Pos                          (27U)                                    /*!< Output Compare Channel 2 Mode */
#define BTMR_CCXCR1_OC2MOD_0                            (0x1UL << BTMR_CCXCR1_OC2MOD_Pos)        /*!< 0x08000000 */
#define BTMR_CCXCR1_OC2MOD_1                            (0x2UL << BTMR_CCXCR1_OC2MOD_Pos)        /*!< 0x10000000 */
#define BTMR_CCXCR1_OC2MOD_2                            (0x4UL << BTMR_CCXCR1_OC2MOD_Pos)        /*!< 0x20000000 */
#define BTMR_CCXCR1_OC2MOD_Msk                          (0x7UL << BTMR_CCXCR1_OC2MOD_Pos)        /*!< 0x38000000 */
#define BTMR_CCXCR1_OC2MOD                              BTMR_CCXCR1_OC2MOD_Msk

/* ===========================================  Bit definition for BTMR_CCXCR2 register  ============================================ */
#define BTMR_CCXCR2_CC3EN_Pos                           (0U)                                     /*!< Capture/compare enable */
#define BTMR_CCXCR2_CC3EN_Msk                           (0x1UL << BTMR_CCXCR2_CC3EN_Pos)         /*!< 0x00000001 */
#define BTMR_CCXCR2_CC3EN                               BTMR_CCXCR2_CC3EN_Msk
#define BTMR_CCXCR2_CC3POL_Pos                          (1U)                                     /*!< Capture/Compare Channel 3 Output Polarity Configure */
#define BTMR_CCXCR2_CC3POL_Msk                          (0x1UL << BTMR_CCXCR2_CC3POL_Pos)        /*!< 0x00000002 */
#define BTMR_CCXCR2_CC3POL                              BTMR_CCXCR2_CC3POL_Msk
#define BTMR_CCXCR2_CC3_EDGE_SEL_Pos                    (2U)                                     /*!< Capture Effective Edges */
#define BTMR_CCXCR2_CC3_EDGE_SEL_0                      (0x1UL << BTMR_CCXCR2_CC3_EDGE_SEL_Pos)  /*!< 0x00000004 */
#define BTMR_CCXCR2_CC3_EDGE_SEL_1                      (0x2UL << BTMR_CCXCR2_CC3_EDGE_SEL_Pos)  /*!< 0x00000008 */
#define BTMR_CCXCR2_CC3_EDGE_SEL_Msk                    (0x3UL << BTMR_CCXCR2_CC3_EDGE_SEL_Pos)  /*!< 0x0000000C */
#define BTMR_CCXCR2_CC3_EDGE_SEL                        BTMR_CCXCR2_CC3_EDGE_SEL_Msk
#define BTMR_CCXCR2_IC3F_Pos                            (4U)                                     /*!< Input filter coefficients */
#define BTMR_CCXCR2_IC3F_0                              (0x1UL << BTMR_CCXCR2_IC3F_Pos)          /*!< 0x00000010 */
#define BTMR_CCXCR2_IC3F_1                              (0x2UL << BTMR_CCXCR2_IC3F_Pos)          /*!< 0x00000020 */
#define BTMR_CCXCR2_IC3F_2                              (0x4UL << BTMR_CCXCR2_IC3F_Pos)          /*!< 0x00000040 */
#define BTMR_CCXCR2_IC3F_Msk                            (0x7UL << BTMR_CCXCR2_IC3F_Pos)          /*!< 0x00000070 */
#define BTMR_CCXCR2_IC3F                                BTMR_CCXCR2_IC3F_Msk
#define BTMR_CCXCR2_OC3MOD_Pos                          (7U)                                     /*!< Output Compare Channel 3 Mode */
#define BTMR_CCXCR2_OC3MOD_0                            (0x1UL << BTMR_CCXCR2_OC3MOD_Pos)        /*!< 0x00000080 */
#define BTMR_CCXCR2_OC3MOD_1                            (0x2UL << BTMR_CCXCR2_OC3MOD_Pos)        /*!< 0x00000100 */
#define BTMR_CCXCR2_OC3MOD_2                            (0x4UL << BTMR_CCXCR2_OC3MOD_Pos)        /*!< 0x00000200 */
#define BTMR_CCXCR2_OC3MOD_Msk                          (0x7UL << BTMR_CCXCR2_OC3MOD_Pos)        /*!< 0x00000380 */
#define BTMR_CCXCR2_OC3MOD                              BTMR_CCXCR2_OC3MOD_Msk

/* ===========================================  Bit definition for BTMR_CCXCR3 register  ============================================ */
#define BTMR_CCXCR3_CC0_BUFF_EN_Pos                     (0U)                                    /*!< CCR0 Register Auto-Reload Buffer Enable */
#define BTMR_CCXCR3_CC0_BUFF_EN_Msk                     (0x1UL << BTMR_CCXCR3_CC0_BUFF_EN_Pos)  /*!< 0x00000001 */
#define BTMR_CCXCR3_CC0_BUFF_EN                         BTMR_CCXCR3_CC0_BUFF_EN_Msk
#define BTMR_CCXCR3_CC1_BUFF_EN_Pos                     (1U)                                    /*!< CCR1 Register Auto-Reload Buffer Enable */
#define BTMR_CCXCR3_CC1_BUFF_EN_Msk                     (0x1UL << BTMR_CCXCR3_CC1_BUFF_EN_Pos)  /*!< 0x00000002 */
#define BTMR_CCXCR3_CC1_BUFF_EN                         BTMR_CCXCR3_CC1_BUFF_EN_Msk
#define BTMR_CCXCR3_CC2_BUFF_EN_Pos                     (2U)                                    /*!< CCR2 Register Auto-Reload Buffer Enable */
#define BTMR_CCXCR3_CC2_BUFF_EN_Msk                     (0x1UL << BTMR_CCXCR3_CC2_BUFF_EN_Pos)  /*!< 0x00000004 */
#define BTMR_CCXCR3_CC2_BUFF_EN                         BTMR_CCXCR3_CC2_BUFF_EN_Msk
#define BTMR_CCXCR3_CC3_BUFF_EN_Pos                     (3U)                                    /*!< CCR3 Register Auto-Reload Buffer Enable */
#define BTMR_CCXCR3_CC3_BUFF_EN_Msk                     (0x1UL << BTMR_CCXCR3_CC3_BUFF_EN_Pos)  /*!< 0x00000008 */
#define BTMR_CCXCR3_CC3_BUFF_EN                         BTMR_CCXCR3_CC3_BUFF_EN_Msk
#define BTMR_CCXCR3_CC0_IOSEL_Pos                       (4U)                                    /*!< Channel 0 Input/Output Selection */
#define BTMR_CCXCR3_CC0_IOSEL_Msk                       (0x1UL << BTMR_CCXCR3_CC0_IOSEL_Pos)    /*!< 0x00000010 */
#define BTMR_CCXCR3_CC0_IOSEL                           BTMR_CCXCR3_CC0_IOSEL_Msk
#define BTMR_CCXCR3_CC1_IOSEL_Pos                       (5U)                                    /*!< Channel 1 Input/Output Selection */
#define BTMR_CCXCR3_CC1_IOSEL_Msk                       (0x1UL << BTMR_CCXCR3_CC1_IOSEL_Pos)    /*!< 0x00000020 */
#define BTMR_CCXCR3_CC1_IOSEL                           BTMR_CCXCR3_CC1_IOSEL_Msk
#define BTMR_CCXCR3_CC2_IOSEL_Pos                       (6U)                                    /*!< Channel 2 Input/Output Selection */
#define BTMR_CCXCR3_CC2_IOSEL_Msk                       (0x1UL << BTMR_CCXCR3_CC2_IOSEL_Pos)    /*!< 0x00000040 */
#define BTMR_CCXCR3_CC2_IOSEL                           BTMR_CCXCR3_CC2_IOSEL_Msk
#define BTMR_CCXCR3_CC3_IOSEL_Pos                       (7U)                                    /*!< Channel 3 Input/Output Selection */
#define BTMR_CCXCR3_CC3_IOSEL_Msk                       (0x1UL << BTMR_CCXCR3_CC3_IOSEL_Pos)    /*!< 0x00000080 */
#define BTMR_CCXCR3_CC3_IOSEL                           BTMR_CCXCR3_CC3_IOSEL_Msk

/* =============================================  Bit definition for BTMR_CEG register  ============================================= */
#define BTMR_CEG_UEG_Pos                                (0U)                           /*!< Update event generate */
#define BTMR_CEG_UEG_Msk                                (0x1UL << BTMR_CEG_UEG_Pos)    /*!< 0x00000001 */
#define BTMR_CEG_UEG                                    BTMR_CEG_UEG_Msk
#define BTMR_CEG_CC0EG_Pos                              (1U)                           /*!< Capture/Compare channel 0 event generation */
#define BTMR_CEG_CC0EG_Msk                              (0x1UL << BTMR_CEG_CC0EG_Pos)  /*!< 0x00000002 */
#define BTMR_CEG_CC0EG                                  BTMR_CEG_CC0EG_Msk
#define BTMR_CEG_CC1EG_Pos                              (2U)                           /*!< Capture/Compare channel 1 event generation */
#define BTMR_CEG_CC1EG_Msk                              (0x1UL << BTMR_CEG_CC1EG_Pos)  /*!< 0x00000004 */
#define BTMR_CEG_CC1EG                                  BTMR_CEG_CC1EG_Msk
#define BTMR_CEG_CC2EG_Pos                              (3U)                           /*!< Capture/Compare channel 2 event generation */
#define BTMR_CEG_CC2EG_Msk                              (0x1UL << BTMR_CEG_CC2EG_Pos)  /*!< 0x00000008 */
#define BTMR_CEG_CC2EG                                  BTMR_CEG_CC2EG_Msk
#define BTMR_CEG_CC3EG_Pos                              (4U)                           /*!< Capture/Compare channel 3 event generation */
#define BTMR_CEG_CC3EG_Msk                              (0x1UL << BTMR_CEG_CC3EG_Pos)  /*!< 0x00000010 */
#define BTMR_CEG_CC3EG                                  BTMR_CEG_CC3EG_Msk

/* =============================================  Bit definition for BTMR_IEN register  ============================================= */
#define BTMR_IEN_UIEN_Pos                               (0U)                            /*!< Update interrupt enable */
#define BTMR_IEN_UIEN_Msk                               (0x1UL << BTMR_IEN_UIEN_Pos)    /*!< 0x00000001 */
#define BTMR_IEN_UIEN                                   BTMR_IEN_UIEN_Msk
#define BTMR_IEN_CC0IEN_Pos                             (1U)                            /*!< Capture/Compare channel 0 interrupt enable */
#define BTMR_IEN_CC0IEN_Msk                             (0x1UL << BTMR_IEN_CC0IEN_Pos)  /*!< 0x00000002 */
#define BTMR_IEN_CC0IEN                                 BTMR_IEN_CC0IEN_Msk
#define BTMR_IEN_CC1IEN_Pos                             (2U)                            /*!< Capture/Compare channel 1 interrupt enable */
#define BTMR_IEN_CC1IEN_Msk                             (0x1UL << BTMR_IEN_CC1IEN_Pos)  /*!< 0x00000004 */
#define BTMR_IEN_CC1IEN                                 BTMR_IEN_CC1IEN_Msk
#define BTMR_IEN_CC2IEN_Pos                             (3U)                            /*!< Capture/Compare channel 2 interrupt enable */
#define BTMR_IEN_CC2IEN_Msk                             (0x1UL << BTMR_IEN_CC2IEN_Pos)  /*!< 0x00000008 */
#define BTMR_IEN_CC2IEN                                 BTMR_IEN_CC2IEN_Msk
#define BTMR_IEN_CC3IEN_Pos                             (4U)                            /*!< Capture/Compare channel 3 interrupt enable */
#define BTMR_IEN_CC3IEN_Msk                             (0x1UL << BTMR_IEN_CC3IEN_Pos)  /*!< 0x00000010 */
#define BTMR_IEN_CC3IEN                                 BTMR_IEN_CC3IEN_Msk

/* =============================================  Bit definition for BTMR_STS register  ============================================= */
#define BTMR_STS_UIFLG_Pos                              (0U)                              /*!< Update event interrupt generate flag */
#define BTMR_STS_UIFLG_Msk                              (0x1UL << BTMR_STS_UIFLG_Pos)     /*!< 0x00000001 */
#define BTMR_STS_UIFLG                                  BTMR_STS_UIFLG_Msk
#define BTMR_STS_CC0IFLG_Pos                            (1U)                              /*!< Capture/Compare channel 0 interrupt flag */
#define BTMR_STS_CC0IFLG_Msk                            (0x1UL << BTMR_STS_CC0IFLG_Pos)   /*!< 0x00000002 */
#define BTMR_STS_CC0IFLG                                BTMR_STS_CC0IFLG_Msk
#define BTMR_STS_CC1IFLG_Pos                            (2U)                              /*!< Capture/Compare channel 1 interrupt flag */
#define BTMR_STS_CC1IFLG_Msk                            (0x1UL << BTMR_STS_CC1IFLG_Pos)   /*!< 0x00000004 */
#define BTMR_STS_CC1IFLG                                BTMR_STS_CC1IFLG_Msk
#define BTMR_STS_CC2IFLG_Pos                            (3U)                              /*!< Capture/Compare channel 2 interrupt flag */
#define BTMR_STS_CC2IFLG_Msk                            (0x1UL << BTMR_STS_CC2IFLG_Pos)   /*!< 0x00000008 */
#define BTMR_STS_CC2IFLG                                BTMR_STS_CC2IFLG_Msk
#define BTMR_STS_CC3IFLG_Pos                            (4U)                              /*!< Capture/Compare channel 3 interrupt flag */
#define BTMR_STS_CC3IFLG_Msk                            (0x1UL << BTMR_STS_CC3IFLG_Pos)   /*!< 0x00000010 */
#define BTMR_STS_CC3IFLG                                BTMR_STS_CC3IFLG_Msk
#define BTMR_STS_CC0RCFLG_Pos                           (5U)                              /*!< Capture/Compare channel 0 repetition capture flag */
#define BTMR_STS_CC0RCFLG_Msk                           (0x1UL << BTMR_STS_CC0RCFLG_Pos)  /*!< 0x00000020 */
#define BTMR_STS_CC0RCFLG                               BTMR_STS_CC0RCFLG_Msk
#define BTMR_STS_CC1RCFLG_Pos                           (6U)                              /*!< Capture/Compare channel 1 repetition capture flag */
#define BTMR_STS_CC1RCFLG_Msk                           (0x1UL << BTMR_STS_CC1RCFLG_Pos)  /*!< 0x00000040 */
#define BTMR_STS_CC1RCFLG                               BTMR_STS_CC1RCFLG_Msk
#define BTMR_STS_CC2RCFLG_Pos                           (7U)                              /*!< Capture/Compare channel 2 repetition capture flag */
#define BTMR_STS_CC2RCFLG_Msk                           (0x1UL << BTMR_STS_CC2RCFLG_Pos)  /*!< 0x00000080 */
#define BTMR_STS_CC2RCFLG                               BTMR_STS_CC2RCFLG_Msk
#define BTMR_STS_CC3RCFLG_Pos                           (8U)                              /*!< Capture/Compare channel 3 repetition capture flag */
#define BTMR_STS_CC3RCFLG_Msk                           (0x1UL << BTMR_STS_CC3RCFLG_Pos)  /*!< 0x00000100 */
#define BTMR_STS_CC3RCFLG                               BTMR_STS_CC3RCFLG_Msk

/* =============================================  Bit definition for BTMR_CNT register  ============================================= */
#define BTMR_CNT_CNT_Pos                                (0U)                            /*!< Counter value */
#define BTMR_CNT_CNT_Msk                                (0xFFFFUL << BTMR_CNT_CNT_Pos)  /*!< 0x0000FFFF */
#define BTMR_CNT_CNT                                    BTMR_CNT_CNT_Msk

/* =============================================  Bit definition for BTMR_PSC register  ============================================= */
#define BTMR_PSC_PSC_Pos                                (0U)                            /*!< Prescaler value */
#define BTMR_PSC_PSC_Msk                                (0xFFFFUL << BTMR_PSC_PSC_Pos)  /*!< 0x0000FFFF */
#define BTMR_PSC_PSC                                    BTMR_PSC_PSC_Msk

/* ===========================================  Bit definition for BTMR_AUTORLD register  =========================================== */
#define BTMR_AUTORLD_AUTORLD_Pos                        (0U)                                    /*!< Auto reload value */
#define BTMR_AUTORLD_AUTORLD_Msk                        (0xFFFFUL << BTMR_AUTORLD_AUTORLD_Pos)  /*!< 0x0000FFFF */
#define BTMR_AUTORLD_AUTORLD                            BTMR_AUTORLD_AUTORLD_Msk

/* =============================================  Bit definition for BTMR_CC0 register  ============================================= */
#define BTMR_CC0_CC0_Pos                                (0U)                            /*!< Capture/Compare channel 0 value */
#define BTMR_CC0_CC0_Msk                                (0xFFFFUL << BTMR_CC0_CC0_Pos)  /*!< 0x0000FFFF */
#define BTMR_CC0_CC0                                    BTMR_CC0_CC0_Msk

/* =============================================  Bit definition for BTMR_CC1 register  ============================================= */
#define BTMR_CC1_CC1_Pos                                (0U)                            /*!< Capture/Compare channel 1 value */
#define BTMR_CC1_CC1_Msk                                (0xFFFFUL << BTMR_CC1_CC1_Pos)  /*!< 0x0000FFFF */
#define BTMR_CC1_CC1                                    BTMR_CC1_CC1_Msk

/* =============================================  Bit definition for BTMR_CC2 register  ============================================= */
#define BTMR_CC2_CC2_Pos                                (0U)                            /*!< Capture/Compare channel 2 value */
#define BTMR_CC2_CC2_Msk                                (0xFFFFUL << BTMR_CC2_CC2_Pos)  /*!< 0x0000FFFF */
#define BTMR_CC2_CC2                                    BTMR_CC2_CC2_Msk

/* =============================================  Bit definition for BTMR_CC3 register  ============================================= */
#define BTMR_CC3_CC3_Pos                                (0U)                            /*!< Capture/Compare channel 3 value */
#define BTMR_CC3_CC3_Msk                                (0xFFFFUL << BTMR_CC3_CC3_Pos)  /*!< 0x0000FFFF */
#define BTMR_CC3_CC3                                    BTMR_CC3_CC3_Msk


/* ================================================================================================================================== */
/* =============================================================  RTC  ============================================================== */
/* ================================================================================================================================== */
/* ==============================================  Bit definition for RTC_TR register  ============================================== */
#define RTC_TR_SU_Pos                                   (0U)                       /*!< Second units in BCD format */
#define RTC_TR_SU_Msk                                   (0xFUL << RTC_TR_SU_Pos)   /*!< 0x0000000F */
#define RTC_TR_SU                                       RTC_TR_SU_Msk
#define RTC_TR_ST_Pos                                   (4U)                       /*!< Second tens in BCD format */
#define RTC_TR_ST_Msk                                   (0x7UL << RTC_TR_ST_Pos)   /*!< 0x00000070 */
#define RTC_TR_ST                                       RTC_TR_ST_Msk
#define RTC_TR_MNU_Pos                                  (8U)                       /*!< Minute units in BCD format */
#define RTC_TR_MNU_Msk                                  (0xFUL << RTC_TR_MNU_Pos)  /*!< 0x00000F00 */
#define RTC_TR_MNU                                      RTC_TR_MNU_Msk
#define RTC_TR_MNT_Pos                                  (12U)                      /*!< Minute tens in BCD format */
#define RTC_TR_MNT_Msk                                  (0x7UL << RTC_TR_MNT_Pos)  /*!< 0x00007000 */
#define RTC_TR_MNT                                      RTC_TR_MNT_Msk
#define RTC_TR_HU_Pos                                   (16U)                      /*!< Hour units in BCD format */
#define RTC_TR_HU_Msk                                   (0xFUL << RTC_TR_HU_Pos)   /*!< 0x000F0000 */
#define RTC_TR_HU                                       RTC_TR_HU_Msk
#define RTC_TR_HT_Pos                                   (20U)                      /*!< Hour tens in BCD format */
#define RTC_TR_HT_Msk                                   (0x3UL << RTC_TR_HT_Pos)   /*!< 0x00300000 */
#define RTC_TR_HT                                       RTC_TR_HT_Msk
#define RTC_TR_PM_Pos                                   (22U)                      /*!< AM/PM notation */
#define RTC_TR_PM_Msk                                   (0x1UL << RTC_TR_PM_Pos)   /*!< 0x00400000 */
#define RTC_TR_PM                                       RTC_TR_PM_Msk

/* ==============================================  Bit definition for RTC_DR register  ============================================== */
#define RTC_DR_YT_Pos                                   (20U)                      /*!< Year tens in BCD format */
#define RTC_DR_YT_Msk                                   (0xFUL << RTC_DR_YT_Pos)   /*!< 0x00F00000 */
#define RTC_DR_YT                                       RTC_DR_YT_Msk
#define RTC_DR_YT_0                                     (0x1UL << RTC_DR_YT_Pos)
#define RTC_DR_YT_1                                     (0x2UL << RTC_DR_YT_Pos)
#define RTC_DR_YT_2                                     (0x4UL << RTC_DR_YT_Pos)
#define RTC_DR_YT_3                                     (0x8UL << RTC_DR_YT_Pos)
#define RTC_DR_YU_Pos                                   (16U)                      /*!< Year units in BCD format */
#define RTC_DR_YU_Msk                                   (0xFUL << RTC_DR_YU_Pos)   /*!< 0x000F0000 */
#define RTC_DR_YU                                       RTC_DR_YU_Msk
#define RTC_DR_YU_0                                     (0x1UL << RTC_DR_YU_Pos)
#define RTC_DR_YU_1                                     (0x2UL << RTC_DR_YU_Pos)
#define RTC_DR_YU_2                                     (0x4UL << RTC_DR_YU_Pos)
#define RTC_DR_YU_3                                     (0x8UL << RTC_DR_YU_Pos)
#define RTC_DR_WDU_Pos                                  (13U)                      /*!< Week day units */
#define RTC_DR_WDU_Msk                                  (0x7UL << RTC_DR_WDU_Pos)  /*!< 0x0000E000 */
#define RTC_DR_WDU                                      RTC_DR_WDU_Msk
#define RTC_DR_WDU_0                                    (0x1UL << RTC_DR_WDU_Pos)
#define RTC_DR_WDU_1                                    (0x2UL << RTC_DR_WDU_Pos)
#define RTC_DR_WDU_2                                    (0x4UL << RTC_DR_WDU_Pos)
#define RTC_DR_MT_Pos                                   (12U)                      /*!< Month tens in BCD format */
#define RTC_DR_MT_Msk                                   (0x1UL << RTC_DR_MT_Pos)   /*!< 0x00001000 */
#define RTC_DR_MT                                       RTC_DR_MT_Msk
#define RTC_DR_MU_Pos                                   (8U)                       /*!< Month units in BCD format */
#define RTC_DR_MU_Msk                                   (0xFUL << RTC_DR_MU_Pos)   /*!< 0x00000F00 */
#define RTC_DR_MU                                       RTC_DR_MU_Msk
#define RTC_DR_MU_0                                     (0x1UL << RTC_DR_MU_Pos)
#define RTC_DR_MU_1                                     (0x2UL << RTC_DR_MU_Pos)
#define RTC_DR_MU_2                                     (0x4UL << RTC_DR_MU_Pos)
#define RTC_DR_MU_3                                     (0x8UL << RTC_DR_MU_Pos)
#define RTC_DR_DT_Pos                                   (4U)                       /*!< Date tens in BCD format */
#define RTC_DR_DT_Msk                                   (0x3UL << RTC_DR_DT_Pos)   /*!< 0x00000030 */
#define RTC_DR_DT                                       RTC_DR_DT_Msk
#define RTC_DR_DT_0                                     (0x1UL << RTC_DR_DT_Pos)
#define RTC_DR_DT_1                                     (0x2UL << RTC_DR_DT_Pos)
#define RTC_DR_DU_Pos                                   (0U)                       /*!< Date units in BCD format */
#define RTC_DR_DU_Msk                                   (0xFUL << RTC_DR_DU_Pos)   /*!< 0x0000000F */
#define RTC_DR_DU                                       RTC_DR_DU_Msk
#define RTC_DR_DU_0                                     (0x1UL << RTC_DR_DU_Pos)
#define RTC_DR_DU_1                                     (0x2UL << RTC_DR_DU_Pos)
#define RTC_DR_DU_2                                     (0x4UL << RTC_DR_DU_Pos)
#define RTC_DR_DU_3                                     (0x8UL << RTC_DR_DU_Pos)

/* ==============================================  Bit definition for RTC_CR register  ============================================== */
#define RTC_CR_WUCKSEL_Pos                              (0U)                           /*!< Wakeup timer selection */
#define RTC_CR_WUCKSEL_0                                (0x1UL << RTC_CR_WUCKSEL_Pos)  /*!< 0x00000001 */
#define RTC_CR_WUCKSEL_1                                (0x2UL << RTC_CR_WUCKSEL_Pos)  /*!< 0x00000002 */
#define RTC_CR_WUCKSEL_2                                (0x4UL << RTC_CR_WUCKSEL_Pos)  /*!< 0x00000004 */
#define RTC_CR_WUCKSEL_Msk                              (0x7UL << RTC_CR_WUCKSEL_Pos)  /*!< 0x00000007 */
#define RTC_CR_WUCKSEL                                  RTC_CR_WUCKSEL_Msk
#define RTC_CR_BYPSHAD_Pos                              (5U)                           /*!< Bypass the shadow */
#define RTC_CR_BYPSHAD_Msk                              (0x1UL << RTC_CR_BYPSHAD_Pos)  /*!< 0x00000020 */
#define RTC_CR_BYPSHAD                                  RTC_CR_BYPSHAD_Msk
#define RTC_CR_FMT_Pos                                  (6U)                           /*!< Hour format */
#define RTC_CR_FMT_Msk                                  (0x1UL << RTC_CR_FMT_Pos)      /*!< 0x00000040 */
#define RTC_CR_FMT                                      RTC_CR_FMT_Msk
#define RTC_CR_DCE_Pos                                  (7U)                           /*!< Coarse digital calibration enable */
#define RTC_CR_DCE_Msk                                  (0x1UL << RTC_CR_DCE_Pos)      /*!< 0x00000080 */
#define RTC_CR_DCE                                      RTC_CR_DCE_Msk
#define RTC_CR_ALRAE_Pos                                (8U)                           /*!< Alarm A enable */
#define RTC_CR_ALRAE_Msk                                (0x1UL << RTC_CR_ALRAE_Pos)    /*!< 0x00000100 */
#define RTC_CR_ALRAE                                    RTC_CR_ALRAE_Msk
#define RTC_CR_ALRBE_Pos                                (9U)                           /*!< Alarm B enable */
#define RTC_CR_ALRBE_Msk                                (0x1UL << RTC_CR_ALRBE_Pos)    /*!< 0x00000200 */
#define RTC_CR_ALRBE                                    RTC_CR_ALRBE_Msk
#define RTC_CR_WUTE_Pos                                 (10U)                          /*!< Wakeup timer enable */
#define RTC_CR_WUTE_Msk                                 (0x1UL << RTC_CR_WUTE_Pos)     /*!< 0x00000400 */
#define RTC_CR_WUTE                                     RTC_CR_WUTE_Msk
#define RTC_CR_ALRAIE_Pos                               (12U)                          /*!< Alarm A interrupt enable */
#define RTC_CR_ALRAIE_Msk                               (0x1UL << RTC_CR_ALRAIE_Pos)   /*!< 0x00001000 */
#define RTC_CR_ALRAIE                                   RTC_CR_ALRAIE_Msk
#define RTC_CR_ALRBIE_Pos                               (13U)                          /*!< Alarm B interrupt enable */
#define RTC_CR_ALRBIE_Msk                               (0x1UL << RTC_CR_ALRBIE_Pos)   /*!< 0x00002000 */
#define RTC_CR_ALRBIE                                   RTC_CR_ALRBIE_Msk
#define RTC_CR_WUTIE_Pos                                (14U)                          /*!< Wakeup timer interrupt enable */
#define RTC_CR_WUTIE_Msk                                (0x1UL << RTC_CR_WUTIE_Pos)    /*!< 0x00004000 */
#define RTC_CR_WUTIE                                    RTC_CR_WUTIE_Msk
#define RTC_CR_COSEL_Pos                                (19U)                          /*!< Calibration output selection */
#define RTC_CR_COSEL_Msk                                (0x1UL << RTC_CR_COSEL_Pos)    /*!< 0x00080000 */
#define RTC_CR_COSEL                                    RTC_CR_COSEL_Msk
#define RTC_CR_POL_Pos                                  (20U)                          /*!< Output polarity */
#define RTC_CR_POL_Msk                                  (0x1UL << RTC_CR_POL_Pos)      /*!< 0x00100000 */
#define RTC_CR_POL                                      RTC_CR_POL_Msk
#define RTC_CR_OSEL_Pos                                 (21U)                          /*!< Output selection */
#define RTC_CR_OSEL_0                                   (0x1UL << RTC_CR_OSEL_Pos)     /*!< 0x00200000 */
#define RTC_CR_OSEL_1                                   (0x2UL << RTC_CR_OSEL_Pos)     /*!< 0x00400000 */
#define RTC_CR_OSEL_Msk                                 (0x3UL << RTC_CR_OSEL_Pos)     /*!< 0x00600000 */
#define RTC_CR_OSEL                                     RTC_CR_OSEL_Msk
#define RTC_CR_COE_Pos                                  (23U)                          /*!< Calibration output enable */
#define RTC_CR_COE_Msk                                  (0x1UL << RTC_CR_COE_Pos)      /*!< 0x00800000 */
#define RTC_CR_COE                                      RTC_CR_COE_Msk

/* =============================================  Bit definition for RTC_ISR register  ============================================== */
#define RTC_ISR_ALRAWF_Pos                              (0U)                             /*!< Alarm A write flag */
#define RTC_ISR_ALRAWF_Msk                              (0x1UL << RTC_ISR_ALRAWF_Pos)    /*!< 0x00000001 */
#define RTC_ISR_ALRAWF                                  RTC_ISR_ALRAWF_Msk
#define RTC_ISR_ALRBWF_Pos                              (1U)                             /*!< Alarm B write flag */
#define RTC_ISR_ALRBWF_Msk                              (0x1UL << RTC_ISR_ALRBWF_Pos)    /*!< 0x00000002 */
#define RTC_ISR_ALRBWF                                  RTC_ISR_ALRBWF_Msk
#define RTC_ISR_WUTWF_Pos                               (2U)                             /*!< Wakeup timer flag */
#define RTC_ISR_WUTWF_Msk                               (0x1UL << RTC_ISR_WUTWF_Pos)     /*!< 0x00000004 */
#define RTC_ISR_WUTWF                                   RTC_ISR_WUTWF_Msk
#define RTC_ISR_INITS_Pos                               (4U)                             /*!< Initialization status flag */
#define RTC_ISR_INITS_Msk                               (0x1UL << RTC_ISR_INITS_Pos)     /*!< 0x00000010 */
#define RTC_ISR_INITS                                   RTC_ISR_INITS_Msk
#define RTC_ISR_RSF_Pos                                 (5U)                             /*!< Registers synchronization flag */
#define RTC_ISR_RSF_Msk                                 (0x1UL << RTC_ISR_RSF_Pos)       /*!< 0x00000020 */
#define RTC_ISR_RSF                                     RTC_ISR_RSF_Msk
#define RTC_ISR_INITF_Pos                               (6U)                             /*!< Initialization flag */
#define RTC_ISR_INITF_Msk                               (0x1UL << RTC_ISR_INITF_Pos)     /*!< 0x00000040 */
#define RTC_ISR_INITF                                   RTC_ISR_INITF_Msk
#define RTC_ISR_INIT_Pos                                (7U)                             /*!< Initialization mode */
#define RTC_ISR_INIT_Msk                                (0x1UL << RTC_ISR_INIT_Pos)      /*!< 0x00000080 */
#define RTC_ISR_INIT                                    RTC_ISR_INIT_Msk
#define RTC_ISR_ALRAFLG_Pos                             (8U)                             /*!< Alarm A flag */
#define RTC_ISR_ALRAFLG_Msk                             (0x1UL << RTC_ISR_ALRAFLG_Pos)   /*!< 0x00000100 */
#define RTC_ISR_ALRAFLG                                 RTC_ISR_ALRAFLG_Msk
#define RTC_ISR_ALRBFLG_Pos                             (9U)                             /*!< Alarm B flag */
#define RTC_ISR_ALRBFLG_Msk                             (0x1UL << RTC_ISR_ALRBFLG_Pos)   /*!< 0x00000200 */
#define RTC_ISR_ALRBFLG                                 RTC_ISR_ALRBFLG_Msk
#define RTC_ISR_WUTF_Pos                                (10U)                            /*!< Wakeup timer flag */
#define RTC_ISR_WUTF_Msk                                (0x1UL << RTC_ISR_WUTF_Pos)      /*!< 0x00000400 */
#define RTC_ISR_WUTF                                    RTC_ISR_WUTF_Msk
#define RTC_ISR_RCALPFLG_Pos                            (16U)                            /*!< Recalibration pending Flag */
#define RTC_ISR_RCALPFLG_Msk                            (0x1UL << RTC_ISR_RCALPFLG_Pos)  /*!< 0x00010000 */
#define RTC_ISR_RCALPFLG                                RTC_ISR_RCALPFLG_Msk

/* =============================================  Bit definition for RTC_PRER register  ============================================= */
#define RTC_PRER_PREDIV_S_Pos                           (0U)                                 /*!< Synchronous prescaler factor */
#define RTC_PRER_PREDIV_S_Msk                           (0x7FFFUL << RTC_PRER_PREDIV_S_Pos)  /*!< 0x00007FFF */
#define RTC_PRER_PREDIV_S                               RTC_PRER_PREDIV_S_Msk
#define RTC_PRER_PREDIV_A_Pos                           (16U)                                /*!< Asynchronous prescaler factor */
#define RTC_PRER_PREDIV_A_Msk                           (0x7FUL << RTC_PRER_PREDIV_A_Pos)    /*!< 0x007F0000 */
#define RTC_PRER_PREDIV_A                               RTC_PRER_PREDIV_A_Msk

/* =============================================  Bit definition for RTC_WUTR register  ============================================= */
#define RTC_WUTR_WUT_Pos                                (0U)                            /*!< Wakeup timer value */
#define RTC_WUTR_WUT_Msk                                (0xFFFFUL << RTC_WUTR_WUT_Pos)  /*!< 0x0000FFFF */
#define RTC_WUTR_WUT                                    RTC_WUTR_WUT_Msk

/* ===========================================  Bit definition for RTC_ALRMAR register  ============================================ */
#define RTC_ALRMAR_MSK4_Pos                             (31U)                            /*!< Alarm A date mask */
#define RTC_ALRMAR_MSK4_Msk                             (0x1UL << RTC_ALRMAR_MSK4_Pos)   /*!< 0x80000000 */
#define RTC_ALRMAR_MSK4                                 RTC_ALRMAR_MSK4_Msk
#define RTC_ALRMAR_WDSEL_Pos                            (30U)                            /*!< Week day selection */
#define RTC_ALRMAR_WDSEL_Msk                            (0x1UL << RTC_ALRMAR_WDSEL_Pos)  /*!< 0x40000000 */
#define RTC_ALRMAR_WDSEL                                RTC_ALRMAR_WDSEL_Msk
#define RTC_ALRMAR_DT_Pos                               (28U)                            /*!< Date tens in BCD format. */
#define RTC_ALRMAR_DT_Msk                               (0x3UL << RTC_ALRMAR_DT_Pos)     /*!< 0x30000000 */
#define RTC_ALRMAR_DT                                   RTC_ALRMAR_DT_Msk
#define RTC_ALRMAR_DU_Pos                               (24U)                            /*!< Date units or day in BCD format. */
#define RTC_ALRMAR_DU_Msk                               (0xFUL << RTC_ALRMAR_DU_Pos)     /*!< 0x0F000000 */
#define RTC_ALRMAR_DU                                   RTC_ALRMAR_DU_Msk
#define RTC_ALRMAR_MSK3_Pos                             (23U)                            /*!< Alarm A hours mask */
#define RTC_ALRMAR_MSK3_Msk                             (0x1UL << RTC_ALRMAR_MSK3_Pos)   /*!< 0x00800000 */
#define RTC_ALRMAR_MSK3                                 RTC_ALRMAR_MSK3_Msk
#define RTC_ALRMAR_PM_Pos                               (22U)                            /*!< AM/PM notation */
#define RTC_ALRMAR_PM_Msk                               (0x1UL << RTC_ALRMAR_PM_Pos)     /*!< 0x00400000 */
#define RTC_ALRMAR_PM                                   RTC_ALRMAR_PM_Msk
#define RTC_ALRMAR_HT_Pos                               (20U)                            /*!< Hour tens in BCD format. */
#define RTC_ALRMAR_HT_Msk                               (0x3UL << RTC_ALRMAR_HT_Pos)     /*!< 0x00300000 */
#define RTC_ALRMAR_HT                                   RTC_ALRMAR_HT_Msk
#define RTC_ALRMAR_HU_Pos                               (16U)                            /*!< Hour units in BCD format. */
#define RTC_ALRMAR_HU_Msk                               (0xFUL << RTC_ALRMAR_HU_Pos)     /*!< 0x000F0000 */
#define RTC_ALRMAR_HU                                   RTC_ALRMAR_HU_Msk
#define RTC_ALRMAR_MSK2_Pos                             (15U)                            /*!< Alarm A minutes mask */
#define RTC_ALRMAR_MSK2_Msk                             (0x1UL << RTC_ALRMAR_MSK2_Pos)   /*!< 0x00008000 */
#define RTC_ALRMAR_MSK2                                 RTC_ALRMAR_MSK2_Msk
#define RTC_ALRMAR_MINT_Pos                             (12U)                            /*!< Minute tens in BCD format. */
#define RTC_ALRMAR_MINT_Msk                             (0x7UL << RTC_ALRMAR_MINT_Pos)   /*!< 0x00007000 */
#define RTC_ALRMAR_MINT                                 RTC_ALRMAR_MINT_Msk
#define RTC_ALRMAR_MINU_Pos                             (8U)                             /*!< Minute units in BCD format. */
#define RTC_ALRMAR_MINU_Msk                             (0xFUL << RTC_ALRMAR_MINU_Pos)   /*!< 0x00000F00 */
#define RTC_ALRMAR_MINU                                 RTC_ALRMAR_MINU_Msk
#define RTC_ALRMAR_MSK1_Pos                             (7U)                             /*!< Alarm A seconds mask */
#define RTC_ALRMAR_MSK1_Msk                             (0x1UL << RTC_ALRMAR_MSK1_Pos)   /*!< 0x00000080 */
#define RTC_ALRMAR_MSK1                                 RTC_ALRMAR_MSK1_Msk
#define RTC_ALRMAR_ST_Pos                               (4U)                             /*!< Second tens in BCD format. */
#define RTC_ALRMAR_ST_Msk                               (0x7UL << RTC_ALRMAR_ST_Pos)     /*!< 0x00000070 */
#define RTC_ALRMAR_ST                                   RTC_ALRMAR_ST_Msk
#define RTC_ALRMAR_SU_Pos                               (0U)                             /*!< Second units in BCD format. */
#define RTC_ALRMAR_SU_Msk                               (0xFUL << RTC_ALRMAR_SU_Pos)     /*!< 0x0000000F */
#define RTC_ALRMAR_SU                                   RTC_ALRMAR_SU_Msk

/* ===========================================  Bit definition for RTC_ALRMBR register  ============================================ */
#define RTC_ALRMBR_MSK4_Pos                             (31U)                            /*!< Alarm B date mask */
#define RTC_ALRMBR_MSK4_Msk                             (0x1UL << RTC_ALRMBR_MSK4_Pos)   /*!< 0x80000000 */
#define RTC_ALRMBR_MSK4                                 RTC_ALRMBR_MSK4_Msk
#define RTC_ALRMBR_WDSEL_Pos                            (30U)                            /*!< Week day selection */
#define RTC_ALRMBR_WDSEL_Msk                            (0x1UL << RTC_ALRMBR_WDSEL_Pos)  /*!< 0x40000000 */
#define RTC_ALRMBR_WDSEL                                RTC_ALRMBR_WDSEL_Msk
#define RTC_ALRMBR_DT_Pos                               (28U)                            /*!< Date tens in BCD format. */
#define RTC_ALRMBR_DT_Msk                               (0x3UL << RTC_ALRMBR_DT_Pos)     /*!< 0x30000000 */
#define RTC_ALRMBR_DT                                   RTC_ALRMBR_DT_Msk
#define RTC_ALRMBR_DU_Pos                               (24U)                            /*!< Date units or day in BCD format. */
#define RTC_ALRMBR_DU_Msk                               (0xFUL << RTC_ALRMBR_DU_Pos)     /*!< 0x0F000000 */
#define RTC_ALRMBR_DU                                   RTC_ALRMBR_DU_Msk
#define RTC_ALRMBR_MSK3_Pos                             (23U)                            /*!< Alarm B hours mask */
#define RTC_ALRMBR_MSK3_Msk                             (0x1UL << RTC_ALRMBR_MSK3_Pos)   /*!< 0x00800000 */
#define RTC_ALRMBR_MSK3                                 RTC_ALRMBR_MSK3_Msk
#define RTC_ALRMBR_PM_Pos                               (22U)                            /*!< AM/PM notation */
#define RTC_ALRMBR_PM_Msk                               (0x1UL << RTC_ALRMBR_PM_Pos)     /*!< 0x00400000 */
#define RTC_ALRMBR_PM                                   RTC_ALRMBR_PM_Msk
#define RTC_ALRMBR_HT_Pos                               (20U)                            /*!< Hour tens in BCD format. */
#define RTC_ALRMBR_HT_Msk                               (0x3UL << RTC_ALRMBR_HT_Pos)     /*!< 0x00300000 */
#define RTC_ALRMBR_HT                                   RTC_ALRMBR_HT_Msk
#define RTC_ALRMBR_HU_Pos                               (16U)                            /*!< Hour units in BCD format. */
#define RTC_ALRMBR_HU_Msk                               (0xFUL << RTC_ALRMBR_HU_Pos)     /*!< 0x000F0000 */
#define RTC_ALRMBR_HU                                   RTC_ALRMBR_HU_Msk
#define RTC_ALRMBR_MSK2_Pos                             (15U)                            /*!< Alarm B minutes mask */
#define RTC_ALRMBR_MSK2_Msk                             (0x1UL << RTC_ALRMBR_MSK2_Pos)   /*!< 0x00008000 */
#define RTC_ALRMBR_MSK2                                 RTC_ALRMBR_MSK2_Msk
#define RTC_ALRMBR_MINT_Pos                             (12U)                            /*!< Minute tens in BCD format. */
#define RTC_ALRMBR_MINT_Msk                             (0x7UL << RTC_ALRMBR_MINT_Pos)   /*!< 0x00007000 */
#define RTC_ALRMBR_MINT                                 RTC_ALRMBR_MINT_Msk
#define RTC_ALRMBR_MINU_Pos                             (8U)                             /*!< Minute units in BCD format. */
#define RTC_ALRMBR_MINU_Msk                             (0xFUL << RTC_ALRMBR_MINU_Pos)   /*!< 0x00000F00 */
#define RTC_ALRMBR_MINU                                 RTC_ALRMBR_MINU_Msk
#define RTC_ALRMBR_MSK1_Pos                             (7U)                             /*!< Alarm B seconds mask */
#define RTC_ALRMBR_MSK1_Msk                             (0x1UL << RTC_ALRMBR_MSK1_Pos)   /*!< 0x00000080 */
#define RTC_ALRMBR_MSK1                                 RTC_ALRMBR_MSK1_Msk
#define RTC_ALRMBR_ST_Pos                               (4U)                             /*!< Second tens in BCD format. */
#define RTC_ALRMBR_ST_Msk                               (0x7UL << RTC_ALRMBR_ST_Pos)     /*!< 0x00000070 */
#define RTC_ALRMBR_ST                                   RTC_ALRMBR_ST_Msk
#define RTC_ALRMBR_SU_Pos                               (0U)                             /*!< Second units in BCD format. */
#define RTC_ALRMBR_SU_Msk                               (0xFUL << RTC_ALRMBR_SU_Pos)     /*!< 0x0000000F */
#define RTC_ALRMBR_SU                                   RTC_ALRMBR_SU_Msk

/* =============================================  Bit definition for RTC_WPR register  ============================================== */
#define RTC_WPR_KEY_Pos                                 (0U)                         /*!< Write protection key */
#define RTC_WPR_KEY_Msk                                 (0xFFUL << RTC_WPR_KEY_Pos)  /*!< 0x000000FF */
#define RTC_WPR_KEY                                     RTC_WPR_KEY_Msk

/* =============================================  Bit definition for RTC_SCALR register  ============================================= */
#define RTC_SCALR_CALM_Pos                              (0U)                             /*!< Calibration minus */
#define RTC_SCALR_CALM_Msk                              (0x1FFUL << RTC_SCALR_CALM_Pos)  /*!< 0x000001FF */
#define RTC_SCALR_CALM                                  RTC_SCALR_CALM_Msk
#define RTC_SCALR_CALW16_Pos                            (13U)                            /*!< Use a 16-second calibration cycle period */
#define RTC_SCALR_CALW16_Msk                            (0x1UL << RTC_SCALR_CALW16_Pos)  /*!< 0x00002000 */
#define RTC_SCALR_CALW16                                RTC_SCALR_CALW16_Msk
#define RTC_SCALR_CALW8_Pos                             (14U)                            /*!< Use an 8-second calibration cycle period */
#define RTC_SCALR_CALW8_Msk                             (0x1UL << RTC_SCALR_CALW8_Pos)   /*!< 0x00004000 */
#define RTC_SCALR_CALW8                                 RTC_SCALR_CALW8_Msk
#define RTC_SCALR_CALP_Pos                              (15U)                            /*!< Increase frequency of RTC by 488.5 ppm */
#define RTC_SCALR_CALP_Msk                              (0x1UL << RTC_SCALR_CALP_Pos)    /*!< 0x00008000 */
#define RTC_SCALR_CALP                                  RTC_SCALR_CALP_Msk

/* =============================================  Bit definition for RTC_OUTCFG register  ============================================= */
#define RTC_OUTCFG_CALIBOUTTYPE_Pos                     (18U)                                   /*!< Calibration output type */
#define RTC_OUTCFG_CALIBOUTTYPE_Msk                     (0x1UL << RTC_OUTCFG_CALIBOUTTYPE_Pos)  /*!< 0x00040000 */
#define RTC_OUTCFG_CALIBOUTTYPE                         RTC_OUTCFG_CALIBOUTTYPE_Msk

/* ================================================================================================================================== */
/* =============================================================  WWDT  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for WWDT_CTRL register  ============================================= */
#define WWDT_CTRL_WWDTEN_Pos                            (7U)                             /*!< Activation bit */
#define WWDT_CTRL_WWDTEN_Msk                            (0x1UL << WWDT_CTRL_WWDTEN_Pos)  /*!< 0x00000080 */
#define WWDT_CTRL_WWDTEN                                WWDT_CTRL_WWDTEN_Msk
#define WWDT_CTRL_CNT_Pos                               (0U)                             /*!< 7-bit counter (MSB to LSB) */
#define WWDT_CTRL_CNT_0                                 (0x1UL << WWDT_CTRL_CNT_Pos)     /*!< 0x00000001 */
#define WWDT_CTRL_CNT_1                                 (0x2UL << WWDT_CTRL_CNT_Pos)     /*!< 0x00000002 */
#define WWDT_CTRL_CNT_2                                 (0x4UL << WWDT_CTRL_CNT_Pos)     /*!< 0x00000004 */
#define WWDT_CTRL_CNT_3                                 (0x8UL << WWDT_CTRL_CNT_Pos)     /*!< 0x00000008 */
#define WWDT_CTRL_CNT_4                                 (0x10UL << WWDT_CTRL_CNT_Pos)    /*!< 0x00000010 */
#define WWDT_CTRL_CNT_5                                 (0x20UL << WWDT_CTRL_CNT_Pos)    /*!< 0x00000020 */
#define WWDT_CTRL_CNT_6                                 (0x40UL << WWDT_CTRL_CNT_Pos)    /*!< 0x00000040 */
#define WWDT_CTRL_CNT_Msk                               (0x7FUL << WWDT_CTRL_CNT_Pos)    /*!< 0x0000007F */
#define WWDT_CTRL_CNT                                   WWDT_CTRL_CNT_Msk

/* =============================================  Bit definition for WWDT_CFG register  ============================================= */
#define WWDT_CFG_EWIEN_Pos                              (9U)                           /*!< Early wakeup interrupt */
#define WWDT_CFG_EWIEN_Msk                              (0x1UL << WWDT_CFG_EWIEN_Pos)  /*!< 0x00000200 */
#define WWDT_CFG_EWIEN                                  WWDT_CFG_EWIEN_Msk
#define WWDT_CFG_TBPSC_Pos                              (7U)                           /*!< Timer Base Prescaler Factor Configure */
#define WWDT_CFG_TBPSC_0                                (0x1UL << WWDT_CFG_TBPSC_Pos)  /*!< 0x00000080 */
#define WWDT_CFG_TBPSC_1                                (0x2UL << WWDT_CFG_TBPSC_Pos)  /*!< 0x00000100 */
#define WWDT_CFG_TBPSC_Msk                              (0x3UL << WWDT_CFG_TBPSC_Pos)  /*!< 0x00000180 */
#define WWDT_CFG_TBPSC                                  WWDT_CFG_TBPSC_Msk
#define WWDT_CFG_WIN_Pos                                (0U)                           /*!< 7-bit window value */
#define WWDT_CFG_WIN_0                                  (0x1UL << WWDT_CFG_WIN_Pos)    /*!< 0x00000001 */
#define WWDT_CFG_WIN_1                                  (0x2UL << WWDT_CFG_WIN_Pos)    /*!< 0x00000002 */
#define WWDT_CFG_WIN_2                                  (0x4UL << WWDT_CFG_WIN_Pos)    /*!< 0x00000004 */
#define WWDT_CFG_WIN_3                                  (0x8UL << WWDT_CFG_WIN_Pos)    /*!< 0x00000008 */
#define WWDT_CFG_WIN_4                                  (0x10UL << WWDT_CFG_WIN_Pos)   /*!< 0x00000010 */
#define WWDT_CFG_WIN_5                                  (0x20UL << WWDT_CFG_WIN_Pos)   /*!< 0x00000020 */
#define WWDT_CFG_WIN_6                                  (0x40UL << WWDT_CFG_WIN_Pos)   /*!< 0x00000040 */
#define WWDT_CFG_WIN_Msk                                (0x7FUL << WWDT_CFG_WIN_Pos)   /*!< 0x0000007F */
#define WWDT_CFG_WIN                                    WWDT_CFG_WIN_Msk

/* =============================================  Bit definition for WWDT_STS register  ============================================= */
#define WWDT_STS_EWIFLG_Pos                             (0U)                            /*!< Early wakeup interrupt flag */
#define WWDT_STS_EWIFLG_Msk                             (0x1UL << WWDT_STS_EWIFLG_Pos)  /*!< 0x00000001 */
#define WWDT_STS_EWIFLG                                 WWDT_STS_EWIFLG_Msk


/* ================================================================================================================================== */
/* =============================================================  IWDT  ============================================================= */
/* ================================================================================================================================== */
/* =============================================  Bit definition for IWDT_KEY register  ============================================= */
#define IWDT_KEY_KEY_Pos                                (0U)                            /*!< Key value (write only, read 0000h) */
#define IWDT_KEY_KEY_Msk                                (0xFFFFUL << IWDT_KEY_KEY_Pos)  /*!< 0x0000FFFF */
#define IWDT_KEY_KEY                                    IWDT_KEY_KEY_Msk

/* =============================================  Bit definition for IWDT_PSC register  ============================================= */
#define IWDT_PSC_PSC_Pos                                (0U)                         /*!< Prescaler divider */
#define IWDT_PSC_PSC_0                                  (0x1UL << IWDT_PSC_PSC_Pos)  /*!< 0x00000001 */
#define IWDT_PSC_PSC_1                                  (0x2UL << IWDT_PSC_PSC_Pos)  /*!< 0x00000002 */
#define IWDT_PSC_PSC_2                                  (0x4UL << IWDT_PSC_PSC_Pos)  /*!< 0x00000004 */
#define IWDT_PSC_PSC_Msk                                (0x7UL << IWDT_PSC_PSC_Pos)  /*!< 0x00000007 */
#define IWDT_PSC_PSC                                    IWDT_PSC_PSC_Msk

/* ===========================================  Bit definition for IWDT_CNTRLD register  ============================================ */
#define IWDT_CNTRLD_CNTRLD_Pos                          (0U)                                 /*!< Watchdog counter reload value */
#define IWDT_CNTRLD_CNTRLD_0                            (0x1UL << IWDT_CNTRLD_CNTRLD_Pos)    /*!< 0x00000001 */
#define IWDT_CNTRLD_CNTRLD_1                            (0x2UL << IWDT_CNTRLD_CNTRLD_Pos)    /*!< 0x00000002 */
#define IWDT_CNTRLD_CNTRLD_2                            (0x4UL << IWDT_CNTRLD_CNTRLD_Pos)    /*!< 0x00000004 */
#define IWDT_CNTRLD_CNTRLD_3                            (0x8UL << IWDT_CNTRLD_CNTRLD_Pos)    /*!< 0x00000008 */
#define IWDT_CNTRLD_CNTRLD_4                            (0x10UL << IWDT_CNTRLD_CNTRLD_Pos)   /*!< 0x00000010 */
#define IWDT_CNTRLD_CNTRLD_5                            (0x20UL << IWDT_CNTRLD_CNTRLD_Pos)   /*!< 0x00000020 */
#define IWDT_CNTRLD_CNTRLD_6                            (0x40UL << IWDT_CNTRLD_CNTRLD_Pos)   /*!< 0x00000040 */
#define IWDT_CNTRLD_CNTRLD_7                            (0x80UL << IWDT_CNTRLD_CNTRLD_Pos)   /*!< 0x00000080 */
#define IWDT_CNTRLD_CNTRLD_8                            (0x100UL << IWDT_CNTRLD_CNTRLD_Pos)  /*!< 0x00000100 */
#define IWDT_CNTRLD_CNTRLD_9                            (0x200UL << IWDT_CNTRLD_CNTRLD_Pos)  /*!< 0x00000200 */
#define IWDT_CNTRLD_CNTRLD_10                           (0x400UL << IWDT_CNTRLD_CNTRLD_Pos)  /*!< 0x00000400 */
#define IWDT_CNTRLD_CNTRLD_11                           (0x800UL << IWDT_CNTRLD_CNTRLD_Pos)  /*!< 0x00000800 */
#define IWDT_CNTRLD_CNTRLD_Msk                          (0xFFFUL << IWDT_CNTRLD_CNTRLD_Pos)  /*!< 0x00000FFF */
#define IWDT_CNTRLD_CNTRLD                              IWDT_CNTRLD_CNTRLD_Msk

/* =============================================  Bit definition for IWDT_STS register  ============================================= */
#define IWDT_STS_CNTUFLG_Pos                            (1U)                             /*!< Watchdog counter reload value update */
#define IWDT_STS_CNTUFLG_Msk                            (0x1UL << IWDT_STS_CNTUFLG_Pos)  /*!< 0x00000002 */
#define IWDT_STS_CNTUFLG                                IWDT_STS_CNTUFLG_Msk
#define IWDT_STS_PSCUFLG_Pos                            (0U)                             /*!< Watchdog prescaler value update */
#define IWDT_STS_PSCUFLG_Msk                            (0x1UL << IWDT_STS_PSCUFLG_Pos)  /*!< 0x00000001 */
#define IWDT_STS_PSCUFLG                                IWDT_STS_PSCUFLG_Msk


/* ================================================================================================================================== */
/* =============================================================  SPI  ============================================================== */
/* ================================================================================================================================== */
/* ============================================  Bit definition for SPI_CTRL1 register  ============================================= */
#define SPI_CTRL1_BMEN_Pos                              (15U)                             /*!< Bidirectional data mode enable */
#define SPI_CTRL1_BMEN_Msk                              (0x1UL << SPI_CTRL1_BMEN_Pos)     /*!< 0x00008000 */
#define SPI_CTRL1_BMEN                                  SPI_CTRL1_BMEN_Msk
#define SPI_CTRL1_BMOEN_Pos                             (14U)                             /*!< Output enable in bidirectional mode */
#define SPI_CTRL1_BMOEN_Msk                             (0x1UL << SPI_CTRL1_BMOEN_Pos)    /*!< 0x00004000 */
#define SPI_CTRL1_BMOEN                                 SPI_CTRL1_BMOEN_Msk
#define SPI_CTRL1_CRCEN_Pos                             (13U)                             /*!< Hardware CRC calculation enable */
#define SPI_CTRL1_CRCEN_Msk                             (0x1UL << SPI_CTRL1_CRCEN_Pos)    /*!< 0x00002000 */
#define SPI_CTRL1_CRCEN                                 SPI_CTRL1_CRCEN_Msk
#define SPI_CTRL1_CRCNXT_Pos                            (12U)                             /*!< CRC transfer next */
#define SPI_CTRL1_CRCNXT_Msk                            (0x1UL << SPI_CTRL1_CRCNXT_Pos)   /*!< 0x00001000 */
#define SPI_CTRL1_CRCNXT                                SPI_CTRL1_CRCNXT_Msk
#define SPI_CTRL1_CRCLSEL_Pos                           (11U)                             /*!< CRC Length Select */
#define SPI_CTRL1_CRCLSEL_Msk                           (0x1UL << SPI_CTRL1_CRCLSEL_Pos)  /*!< 0x00000800 */
#define SPI_CTRL1_CRCLSEL                               SPI_CTRL1_CRCLSEL_Msk
#define SPI_CTRL1_RXOMEN_Pos                            (10U)                             /*!< Receive only */
#define SPI_CTRL1_RXOMEN_Msk                            (0x1UL << SPI_CTRL1_RXOMEN_Pos)   /*!< 0x00000400 */
#define SPI_CTRL1_RXOMEN                                SPI_CTRL1_RXOMEN_Msk
#define SPI_CTRL1_SSEN_Pos                              (9U)                              /*!< Software slave management */
#define SPI_CTRL1_SSEN_Msk                              (0x1UL << SPI_CTRL1_SSEN_Pos)     /*!< 0x00000200 */
#define SPI_CTRL1_SSEN                                  SPI_CTRL1_SSEN_Msk
#define SPI_CTRL1_ISSEL_Pos                             (8U)                              /*!< Internal slave select */
#define SPI_CTRL1_ISSEL_Msk                             (0x1UL << SPI_CTRL1_ISSEL_Pos)    /*!< 0x00000100 */
#define SPI_CTRL1_ISSEL                                 SPI_CTRL1_ISSEL_Msk
#define SPI_CTRL1_LSBSEL_Pos                            (7U)                              /*!< Frame format */
#define SPI_CTRL1_LSBSEL_Msk                            (0x1UL << SPI_CTRL1_LSBSEL_Pos)   /*!< 0x00000080 */
#define SPI_CTRL1_LSBSEL                                SPI_CTRL1_LSBSEL_Msk
#define SPI_CTRL1_SPIEN_Pos                             (6U)                              /*!< SPI enable */
#define SPI_CTRL1_SPIEN_Msk                             (0x1UL << SPI_CTRL1_SPIEN_Pos)    /*!< 0x00000040 */
#define SPI_CTRL1_SPIEN                                 SPI_CTRL1_SPIEN_Msk
#define SPI_CTRL1_BRSEL_Pos                             (3U)                              /*!< Baud rate control */
#define SPI_CTRL1_BRSEL_0                               (0x1UL << SPI_CTRL1_BRSEL_Pos)    /*!< 0x00000008 */
#define SPI_CTRL1_BRSEL_1                               (0x2UL << SPI_CTRL1_BRSEL_Pos)    /*!< 0x00000010 */
#define SPI_CTRL1_BRSEL_2                               (0x4UL << SPI_CTRL1_BRSEL_Pos)    /*!< 0x00000020 */
#define SPI_CTRL1_BRSEL_Msk                             (0x7UL << SPI_CTRL1_BRSEL_Pos)    /*!< 0x00000038 */
#define SPI_CTRL1_BRSEL                                 SPI_CTRL1_BRSEL_Msk
#define SPI_CTRL1_MSMCFG_Pos                            (2U)                              /*!< Master selection */
#define SPI_CTRL1_MSMCFG_Msk                            (0x1UL << SPI_CTRL1_MSMCFG_Pos)   /*!< 0x00000004 */
#define SPI_CTRL1_MSMCFG                                SPI_CTRL1_MSMCFG_Msk
#define SPI_CTRL1_CPOL_Pos                              (1U)                              /*!< Clock polarity */
#define SPI_CTRL1_CPOL_Msk                              (0x1UL << SPI_CTRL1_CPOL_Pos)     /*!< 0x00000002 */
#define SPI_CTRL1_CPOL                                  SPI_CTRL1_CPOL_Msk
#define SPI_CTRL1_CPHA_Pos                              (0U)                              /*!< Clock phase */
#define SPI_CTRL1_CPHA_Msk                              (0x1UL << SPI_CTRL1_CPHA_Pos)     /*!< 0x00000001 */
#define SPI_CTRL1_CPHA                                  SPI_CTRL1_CPHA_Msk

/* ============================================  Bit definition for SPI_CTRL2 register  ============================================= */
#define SPI_CTRL2_LDTX_Pos                              (14U)                              /*!< Last DMA Transmit */
#define SPI_CTRL2_LDTX_Msk                              (0x1UL << SPI_CTRL2_LDTX_Pos)      /*!< 0x00004000 */
#define SPI_CTRL2_LDTX                                  SPI_CTRL2_LDTX_Msk
#define SPI_CTRL2_LDRX_Pos                              (13U)                              /*!< Last DMA Receive */
#define SPI_CTRL2_LDRX_Msk                              (0x1UL << SPI_CTRL2_LDRX_Pos)      /*!< 0x00002000 */
#define SPI_CTRL2_LDRX                                  SPI_CTRL2_LDRX_Msk
#define SPI_CTRL2_FRTCFG_Pos                            (12U)                              /*!< FIFO Reception Threshold Configure */
#define SPI_CTRL2_FRTCFG_Msk                            (0x1UL << SPI_CTRL2_FRTCFG_Pos)    /*!< 0x00001000 */
#define SPI_CTRL2_FRTCFG                                SPI_CTRL2_FRTCFG_Msk
#define SPI_CTRL2_DSCFG_Pos                             (8U)                               /*!< Data Size Configure */
#define SPI_CTRL2_DSCFG_0                               (0x1UL << SPI_CTRL2_DSCFG_Pos)     /*!< 0x00000100 */
#define SPI_CTRL2_DSCFG_1                               (0x2UL << SPI_CTRL2_DSCFG_Pos)     /*!< 0x00000200 */
#define SPI_CTRL2_DSCFG_2                               (0x4UL << SPI_CTRL2_DSCFG_Pos)     /*!< 0x00000400 */
#define SPI_CTRL2_DSCFG_3                               (0x8UL << SPI_CTRL2_DSCFG_Pos)     /*!< 0x00000800 */
#define SPI_CTRL2_DSCFG_Msk                             (0xFUL << SPI_CTRL2_DSCFG_Pos)     /*!< 0x00000F00 */
#define SPI_CTRL2_DSCFG                                 SPI_CTRL2_DSCFG_Msk
#define SPI_CTRL2_TXBEIEN_Pos                           (7U)                               /*!< Tx buffer empty interrupt enable */
#define SPI_CTRL2_TXBEIEN_Msk                           (0x1UL << SPI_CTRL2_TXBEIEN_Pos)   /*!< 0x00000080 */
#define SPI_CTRL2_TXBEIEN                               SPI_CTRL2_TXBEIEN_Msk
#define SPI_CTRL2_RXBNEIEN_Pos                          (6U)                               /*!< RX buffer not empty interrupt enable */
#define SPI_CTRL2_RXBNEIEN_Msk                          (0x1UL << SPI_CTRL2_RXBNEIEN_Pos)  /*!< 0x00000040 */
#define SPI_CTRL2_RXBNEIEN                              SPI_CTRL2_RXBNEIEN_Msk
#define SPI_CTRL2_ERRIEN_Pos                            (5U)                               /*!< Error interrupt enable */
#define SPI_CTRL2_ERRIEN_Msk                            (0x1UL << SPI_CTRL2_ERRIEN_Pos)    /*!< 0x00000020 */
#define SPI_CTRL2_ERRIEN                                SPI_CTRL2_ERRIEN_Msk
#define SPI_CTRL2_FRFCFG_Pos                            (4U)                               /*!< Frame Format Configure */
#define SPI_CTRL2_FRFCFG_Msk                            (0x1UL << SPI_CTRL2_FRFCFG_Pos)    /*!< 0x00000010 */
#define SPI_CTRL2_FRFCFG                                SPI_CTRL2_FRFCFG_Msk
#define SPI_CTRL2_NSSPEN_Pos                            (3U)                               /*!< NSS Pulse Management Enable */
#define SPI_CTRL2_NSSPEN_Msk                            (0x1UL << SPI_CTRL2_NSSPEN_Pos)    /*!< 0x00000008 */
#define SPI_CTRL2_NSSPEN                                SPI_CTRL2_NSSPEN_Msk
#define SPI_CTRL2_SSOEN_Pos                             (2U)                               /*!< SS output enable */
#define SPI_CTRL2_SSOEN_Msk                             (0x1UL << SPI_CTRL2_SSOEN_Pos)     /*!< 0x00000004 */
#define SPI_CTRL2_SSOEN                                 SPI_CTRL2_SSOEN_Msk
#define SPI_CTRL2_TXDEN_Pos                             (1U)                               /*!< Tx buffer DMA enable */
#define SPI_CTRL2_TXDEN_Msk                             (0x1UL << SPI_CTRL2_TXDEN_Pos)     /*!< 0x00000002 */
#define SPI_CTRL2_TXDEN                                 SPI_CTRL2_TXDEN_Msk
#define SPI_CTRL2_RXDEN_Pos                             (0U)                               /*!< Rx buffer DMA enable */
#define SPI_CTRL2_RXDEN_Msk                             (0x1UL << SPI_CTRL2_RXDEN_Pos)     /*!< 0x00000001 */
#define SPI_CTRL2_RXDEN                                 SPI_CTRL2_RXDEN_Msk

/* =============================================  Bit definition for SPI_STS register  ============================================== */
#define SPI_STS_FTLSEL_Pos                              (11U)                            /*!< FIFO Transmit Leve Select */
#define SPI_STS_FTLSEL_0                                (0x1UL << SPI_STS_FTLSEL_Pos)    /*!< 0x00000800 */
#define SPI_STS_FTLSEL_1                                (0x2UL << SPI_STS_FTLSEL_Pos)    /*!< 0x00001000 */
#define SPI_STS_FTLSEL_Msk                              (0x3UL << SPI_STS_FTLSEL_Pos)    /*!< 0x00001800 */
#define SPI_STS_FTLSEL                                  SPI_STS_FTLSEL_Msk
#define SPI_STS_FRLSEL_Pos                              (9U)                             /*!< FIFO Receive Leve Select */
#define SPI_STS_FRLSEL_0                                (0x1UL << SPI_STS_FRLSEL_Pos)    /*!< 0x00000200 */
#define SPI_STS_FRLSEL_1                                (0x2UL << SPI_STS_FRLSEL_Pos)    /*!< 0x00000400 */
#define SPI_STS_FRLSEL_Msk                              (0x3UL << SPI_STS_FRLSEL_Pos)    /*!< 0x00000600 */
#define SPI_STS_FRLSEL                                  SPI_STS_FRLSEL_Msk
#define SPI_STS_FREFLG_Pos                              (8U)                             /*!< Frame Format Error Flag */
#define SPI_STS_FREFLG_Msk                              (0x1UL << SPI_STS_FREFLG_Pos)    /*!< 0x00000100 */
#define SPI_STS_FREFLG                                  SPI_STS_FREFLG_Msk
#define SPI_STS_BSYFLG_Pos                              (7U)                             /*!< Busy flag */
#define SPI_STS_BSYFLG_Msk                              (0x1UL << SPI_STS_BSYFLG_Pos)    /*!< 0x00000080 */
#define SPI_STS_BSYFLG                                  SPI_STS_BSYFLG_Msk
#define SPI_STS_OVRFLG_Pos                              (6U)                             /*!< Overrun flag */
#define SPI_STS_OVRFLG_Msk                              (0x1UL << SPI_STS_OVRFLG_Pos)    /*!< 0x00000040 */
#define SPI_STS_OVRFLG                                  SPI_STS_OVRFLG_Msk
#define SPI_STS_MEFLG_Pos                               (5U)                             /*!< Mode fault */
#define SPI_STS_MEFLG_Msk                               (0x1UL << SPI_STS_MEFLG_Pos)     /*!< 0x00000020 */
#define SPI_STS_MEFLG                                   SPI_STS_MEFLG_Msk
#define SPI_STS_CRCEFLG_Pos                             (4U)                             /*!< CRC error flag */
#define SPI_STS_CRCEFLG_Msk                             (0x1UL << SPI_STS_CRCEFLG_Pos)   /*!< 0x00000010 */
#define SPI_STS_CRCEFLG                                 SPI_STS_CRCEFLG_Msk
#define SPI_STS_TXBEFLG_Pos                             (1U)                             /*!< Transmit buffer empty */
#define SPI_STS_TXBEFLG_Msk                             (0x1UL << SPI_STS_TXBEFLG_Pos)   /*!< 0x00000002 */
#define SPI_STS_TXBEFLG                                 SPI_STS_TXBEFLG_Msk
#define SPI_STS_RXBNEFLG_Pos                            (0U)                             /*!< Receive buffer not empty */
#define SPI_STS_RXBNEFLG_Msk                            (0x1UL << SPI_STS_RXBNEFLG_Pos)  /*!< 0x00000001 */
#define SPI_STS_RXBNEFLG                                SPI_STS_RXBNEFLG_Msk

/* =============================================  Bit definition for SPI_DATA register  ============================================= */
#define SPI_DATA_DATA_Pos                               (0U)                             /*!< Data register */
#define SPI_DATA_DATA_Msk                               (0xFFFFUL << SPI_DATA_DATA_Pos)  /*!< 0x0000FFFF */
#define SPI_DATA_DATA                                   SPI_DATA_DATA_Msk

/* ===========================================  Bit definition for SPI_CRCPOLY register  ============================================ */
#define SPI_CRCPOLY_CRCPOLY_Pos                         (0U)                                   /*!< CRC polynomial register */
#define SPI_CRCPOLY_CRCPOLY_Msk                         (0xFFFFUL << SPI_CRCPOLY_CRCPOLY_Pos)  /*!< 0x0000FFFF */
#define SPI_CRCPOLY_CRCPOLY                             SPI_CRCPOLY_CRCPOLY_Msk

/* ============================================  Bit definition for SPI_RXCRC register  ============================================= */
#define SPI_RXCRC_RXCRC_Pos                             (0U)                               /*!< Rx CRC register */
#define SPI_RXCRC_RXCRC_Msk                             (0xFFFFUL << SPI_RXCRC_RXCRC_Pos)  /*!< 0x0000FFFF */
#define SPI_RXCRC_RXCRC                                 SPI_RXCRC_RXCRC_Msk

/* ============================================  Bit definition for SPI_TXCRC register  ============================================= */
#define SPI_TXCRC_TXCRC_Pos                             (0U)                               /*!< Tx CRC register */
#define SPI_TXCRC_TXCRC_Msk                             (0xFFFFUL << SPI_TXCRC_TXCRC_Pos)  /*!< 0x0000FFFF */
#define SPI_TXCRC_TXCRC                                 SPI_TXCRC_TXCRC_Msk


/* ================================================================================================================================== */
/* ============================================================  USART  ============================================================= */
/* ================================================================================================================================== */
/* ===========================================  Bit definition for USART_CTRL1 register  ============================================ */
#define USART_CTRL1_UEN_Pos                             (0U)                                 /*!< USART enable */
#define USART_CTRL1_UEN_Msk                             (0x1UL << USART_CTRL1_UEN_Pos)       /*!< 0x00000001 */
#define USART_CTRL1_UEN                                 USART_CTRL1_UEN_Msk
#define USART_CTRL1_USWMEN_Pos                          (1U)                                 /*!< USART enable in Stop mode */
#define USART_CTRL1_USWMEN_Msk                          (0x1UL << USART_CTRL1_USWMEN_Pos)    /*!< 0x00000002 */
#define USART_CTRL1_USWMEN                              USART_CTRL1_USWMEN_Msk
#define USART_CTRL1_RXEN_Pos                            (2U)                                 /*!< Receiver enable */
#define USART_CTRL1_RXEN_Msk                            (0x1UL << USART_CTRL1_RXEN_Pos)      /*!< 0x00000004 */
#define USART_CTRL1_RXEN                                USART_CTRL1_RXEN_Msk
#define USART_CTRL1_TXEN_Pos                            (3U)                                 /*!< Transmitter enable */
#define USART_CTRL1_TXEN_Msk                            (0x1UL << USART_CTRL1_TXEN_Pos)      /*!< 0x00000008 */
#define USART_CTRL1_TXEN                                USART_CTRL1_TXEN_Msk
#define USART_CTRL1_IDLEIEN_Pos                         (4U)                                 /*!< IDLE interrupt enable */
#define USART_CTRL1_IDLEIEN_Msk                         (0x1UL << USART_CTRL1_IDLEIEN_Pos)   /*!< 0x00000010 */
#define USART_CTRL1_IDLEIEN                             USART_CTRL1_IDLEIEN_Msk
#define USART_CTRL1_RXBNEIEN_Pos                        (5U)                                 /*!< RXNE interrupt enable */
#define USART_CTRL1_RXBNEIEN_Msk                        (0x1UL << USART_CTRL1_RXBNEIEN_Pos)  /*!< 0x00000020 */
#define USART_CTRL1_RXBNEIEN                            USART_CTRL1_RXBNEIEN_Msk
#define USART_CTRL1_TXCIEN_Pos                          (6U)                                 /*!< Transmission complete interrupt enable */
#define USART_CTRL1_TXCIEN_Msk                          (0x1UL << USART_CTRL1_TXCIEN_Pos)    /*!< 0x00000040 */
#define USART_CTRL1_TXCIEN                              USART_CTRL1_TXCIEN_Msk
#define USART_CTRL1_TXBEIEN_Pos                         (7U)                                 /*!< interrupt enable */
#define USART_CTRL1_TXBEIEN_Msk                         (0x1UL << USART_CTRL1_TXBEIEN_Pos)   /*!< 0x00000080 */
#define USART_CTRL1_TXBEIEN                             USART_CTRL1_TXBEIEN_Msk
#define USART_CTRL1_PEIEN_Pos                           (8U)                                 /*!< PE interrupt enable */
#define USART_CTRL1_PEIEN_Msk                           (0x1UL << USART_CTRL1_PEIEN_Pos)     /*!< 0x00000100 */
#define USART_CTRL1_PEIEN                               USART_CTRL1_PEIEN_Msk
#define USART_CTRL1_PCFG_Pos                            (9U)                                 /*!< Parity selection */
#define USART_CTRL1_PCFG_Msk                            (0x1UL << USART_CTRL1_PCFG_Pos)      /*!< 0x00000200 */
#define USART_CTRL1_PCFG                                USART_CTRL1_PCFG_Msk
#define USART_CTRL1_PCEN_Pos                            (10U)                                /*!< Parity control enable */
#define USART_CTRL1_PCEN_Msk                            (0x1UL << USART_CTRL1_PCEN_Pos)      /*!< 0x00000400 */
#define USART_CTRL1_PCEN                                USART_CTRL1_PCEN_Msk
#define USART_CTRL1_WUPMCFG_Pos                         (11U)                                /*!< Receiver wakeup method */
#define USART_CTRL1_WUPMCFG_Msk                         (0x1UL << USART_CTRL1_WUPMCFG_Pos)   /*!< 0x00000800 */
#define USART_CTRL1_WUPMCFG                             USART_CTRL1_WUPMCFG_Msk
#define USART_CTRL1_DBLCFG_Pos                          (12U)                                /*!< Word length */
#define USART_CTRL1_DBLCFG_Msk                          (0x1UL << USART_CTRL1_DBLCFG_Pos)    /*!< 0x00001000 */
#define USART_CTRL1_DBLCFG                              USART_CTRL1_DBLCFG_Msk
#define USART_CTRL1_RXMUTEEN_Pos                        (13U)                                /*!< Mute mode enable */
#define USART_CTRL1_RXMUTEEN_Msk                        (0x1UL << USART_CTRL1_RXMUTEEN_Pos)  /*!< 0x00002000 */
#define USART_CTRL1_RXMUTEEN                            USART_CTRL1_RXMUTEEN_Msk
#define USART_CTRL1_CMIEN_Pos                           (14U)                                /*!< Character match interrupt enable */
#define USART_CTRL1_CMIEN_Msk                           (0x1UL << USART_CTRL1_CMIEN_Pos)     /*!< 0x00004000 */
#define USART_CTRL1_CMIEN                               USART_CTRL1_CMIEN_Msk
#define USART_CTRL1_OSMCFG_Pos                          (15U)                                /*!< Oversampling mode */
#define USART_CTRL1_OSMCFG_Msk                          (0x1UL << USART_CTRL1_OSMCFG_Pos)    /*!< 0x00008000 */
#define USART_CTRL1_OSMCFG                              USART_CTRL1_OSMCFG_Msk
#define USART_CTRL1_DDLTEN_Pos                          (16U)                                /*!< Driver Enable deassertion time */
#define USART_CTRL1_DDLTEN_0                            (0x1UL << USART_CTRL1_DDLTEN_Pos)    /*!< 0x00010000 */
#define USART_CTRL1_DDLTEN_1                            (0x2UL << USART_CTRL1_DDLTEN_Pos)    /*!< 0x00020000 */
#define USART_CTRL1_DDLTEN_2                            (0x4UL << USART_CTRL1_DDLTEN_Pos)    /*!< 0x00040000 */
#define USART_CTRL1_DDLTEN_3                            (0x8UL << USART_CTRL1_DDLTEN_Pos)    /*!< 0x00080000 */
#define USART_CTRL1_DDLTEN_4                            (0x10UL << USART_CTRL1_DDLTEN_Pos)   /*!< 0x00100000 */
#define USART_CTRL1_DDLTEN_Msk                          (0x1FUL << USART_CTRL1_DDLTEN_Pos)   /*!< 0x001F0000 */
#define USART_CTRL1_DDLTEN                              USART_CTRL1_DDLTEN_Msk
#define USART_CTRL1_DLTEN_Pos                           (21U)                                /*!< Driver Enable assertion time */
#define USART_CTRL1_DLTEN_0                             (0x1UL << USART_CTRL1_DLTEN_Pos)     /*!< 0x00200000 */
#define USART_CTRL1_DLTEN_1                             (0x2UL << USART_CTRL1_DLTEN_Pos)     /*!< 0x00400000 */
#define USART_CTRL1_DLTEN_2                             (0x4UL << USART_CTRL1_DLTEN_Pos)     /*!< 0x00800000 */
#define USART_CTRL1_DLTEN_3                             (0x8UL << USART_CTRL1_DLTEN_Pos)     /*!< 0x01000000 */
#define USART_CTRL1_DLTEN_4                             (0x10UL << USART_CTRL1_DLTEN_Pos)    /*!< 0x02000000 */
#define USART_CTRL1_DLTEN_Msk                           (0x1FUL << USART_CTRL1_DLTEN_Pos)    /*!< 0x03E00000 */
#define USART_CTRL1_DLTEN                               USART_CTRL1_DLTEN_Msk
#define USART_CTRL1_RXTOIEN_Pos                         (26U)                                /*!< Receiver timeout interrupt enable */
#define USART_CTRL1_RXTOIEN_Msk                         (0x1UL << USART_CTRL1_RXTOIEN_Pos)   /*!< 0x04000000 */
#define USART_CTRL1_RXTOIEN                             USART_CTRL1_RXTOIEN_Msk
#define USART_CTRL1_EOBIEN_Pos                          (27U)                                /*!< End of Block interrupt enable */
#define USART_CTRL1_EOBIEN_Msk                          (0x1UL << USART_CTRL1_EOBIEN_Pos)    /*!< 0x08000000 */
#define USART_CTRL1_EOBIEN                              USART_CTRL1_EOBIEN_Msk


/* ===========================================  Bit definition for USART_CTRL2 register  ============================================ */
#define USART_CTRL2_ADDR_Pos                            (24U)                               /*!< Address of the USART node */
#define USART_CTRL2_ADDR_Msk                            (0xFFUL << USART_CTRL2_ADDR_Pos)    /*!< 0xFF000000 */
#define USART_CTRL2_ADDR                                USART_CTRL2_ADDR_Msk
#define USART_CTRL2_RXTODEN_Pos                         (23U)                               /*!< Receiver timeout enable */
#define USART_CTRL2_RXTODEN_Msk                         (0x1UL << USART_CTRL2_RXTODEN_Pos)  /*!< 0x00800000 */
#define USART_CTRL2_RXTODEN                             USART_CTRL2_RXTODEN_Msk
#define USART_CTRL2_ABRDCFG_Pos                         (21U)                               /*!< Auto baud rate mode */
#define USART_CTRL2_ABRDCFG_0                           (0x1UL << USART_CTRL2_ABRDCFG_Pos)  /*!< 0x00200000 */
#define USART_CTRL2_ABRDCFG_1                           (0x2UL << USART_CTRL2_ABRDCFG_Pos)  /*!< 0x00400000 */
#define USART_CTRL2_ABRDCFG_Msk                         (0x3UL << USART_CTRL2_ABRDCFG_Pos)  /*!< 0x00600000 */
#define USART_CTRL2_ABRDCFG                             USART_CTRL2_ABRDCFG_Msk
#define USART_CTRL2_ABRDEN_Pos                          (20U)                               /*!< Auto baud rate enable */
#define USART_CTRL2_ABRDEN_Msk                          (0x1UL << USART_CTRL2_ABRDEN_Pos)   /*!< 0x00100000 */
#define USART_CTRL2_ABRDEN                              USART_CTRL2_ABRDEN_Msk
#define USART_CTRL2_MSBFEN_Pos                          (19U)                               /*!< Most significant bit first */
#define USART_CTRL2_MSBFEN_Msk                          (0x1UL << USART_CTRL2_MSBFEN_Pos)   /*!< 0x00080000 */
#define USART_CTRL2_MSBFEN                              USART_CTRL2_MSBFEN_Msk
#define USART_CTRL2_BINVEN_Pos                          (18U)                               /*!< Binary data inversion */
#define USART_CTRL2_BINVEN_Msk                          (0x1UL << USART_CTRL2_BINVEN_Pos)   /*!< 0x00040000 */
#define USART_CTRL2_BINVEN                              USART_CTRL2_BINVEN_Msk
#define USART_CTRL2_TXINVEN_Pos                         (17U)                               /*!< TX pin active level inversion */
#define USART_CTRL2_TXINVEN_Msk                         (0x1UL << USART_CTRL2_TXINVEN_Pos)  /*!< 0x00020000 */
#define USART_CTRL2_TXINVEN                             USART_CTRL2_TXINVEN_Msk
#define USART_CTRL2_RXINVEN_Pos                         (16U)                               /*!< RX pin active level inversion */
#define USART_CTRL2_RXINVEN_Msk                         (0x1UL << USART_CTRL2_RXINVEN_Pos)  /*!< 0x00010000 */
#define USART_CTRL2_RXINVEN                             USART_CTRL2_RXINVEN_Msk
#define USART_CTRL2_SWAPEN_Pos                          (15U)                               /*!< Swap TX/RX pins */
#define USART_CTRL2_SWAPEN_Msk                          (0x1UL << USART_CTRL2_SWAPEN_Pos)   /*!< 0x00008000 */
#define USART_CTRL2_SWAPEN                              USART_CTRL2_SWAPEN_Msk
#define USART_CTRL2_LINMEN_Pos                          (14U)                               /*!< LIN mode enable */
#define USART_CTRL2_LINMEN_Msk                          (0x1UL << USART_CTRL2_LINMEN_Pos)   /*!< 0x00004000 */
#define USART_CTRL2_LINMEN                              USART_CTRL2_LINMEN_Msk
#define USART_CTRL2_STOPCFG_Pos                         (12U)                               /*!< STOP bits */
#define USART_CTRL2_STOPCFG_0                           (0x1UL << USART_CTRL2_STOPCFG_Pos)  /*!< 0x00001000 */
#define USART_CTRL2_STOPCFG_1                           (0x2UL << USART_CTRL2_STOPCFG_Pos)  /*!< 0x00002000 */
#define USART_CTRL2_STOPCFG_Msk                         (0x3UL << USART_CTRL2_STOPCFG_Pos)  /*!< 0x00003000 */
#define USART_CTRL2_STOPCFG                             USART_CTRL2_STOPCFG_Msk
#define USART_CTRL2_CLKEN_Pos                           (11U)                               /*!< Clock enable */
#define USART_CTRL2_CLKEN_Msk                           (0x1UL << USART_CTRL2_CLKEN_Pos)    /*!< 0x00000800 */
#define USART_CTRL2_CLKEN                               USART_CTRL2_CLKEN_Msk
#define USART_CTRL2_CPOL_Pos                            (10U)                               /*!< Clock polarity */
#define USART_CTRL2_CPOL_Msk                            (0x1UL << USART_CTRL2_CPOL_Pos)     /*!< 0x00000400 */
#define USART_CTRL2_CPOL                                USART_CTRL2_CPOL_Msk
#define USART_CTRL2_CPHA_Pos                            (9U)                                /*!< Clock phase */
#define USART_CTRL2_CPHA_Msk                            (0x1UL << USART_CTRL2_CPHA_Pos)     /*!< 0x00000200 */
#define USART_CTRL2_CPHA                                USART_CTRL2_CPHA_Msk
#define USART_CTRL2_LBCPOEN_Pos                         (8U)                                /*!< Last bit clock pulse */
#define USART_CTRL2_LBCPOEN_Msk                         (0x1UL << USART_CTRL2_LBCPOEN_Pos)  /*!< 0x00000100 */
#define USART_CTRL2_LBCPOEN                             USART_CTRL2_LBCPOEN_Msk
#define USART_CTRL2_LBDIEN_Pos                          (6U)                                /*!< LIN break detection interrupt enable */
#define USART_CTRL2_LBDIEN_Msk                          (0x1UL << USART_CTRL2_LBDIEN_Pos)   /*!< 0x00000040 */
#define USART_CTRL2_LBDIEN                              USART_CTRL2_LBDIEN_Msk
#define USART_CTRL2_LBDLCFG_Pos                         (5U)                                /*!< LIN break detection length */
#define USART_CTRL2_LBDLCFG_Msk                         (0x1UL << USART_CTRL2_LBDLCFG_Pos)  /*!< 0x00000020 */
#define USART_CTRL2_LBDLCFG                             USART_CTRL2_LBDLCFG_Msk
#define USART_CTRL2_ADDRLEN_Pos                         (4U)                                /*!< 7-bit Address Detection/4-bit Address Detection */
#define USART_CTRL2_ADDRLEN_Msk                         (0x1UL << USART_CTRL2_ADDRLEN_Pos)  /*!< 0x00000010 */
#define USART_CTRL2_ADDRLEN                             USART_CTRL2_ADDRLEN_Msk

/* ===========================================  Bit definition for USART_CTRL3 register  ============================================ */
#define USART_CTRL3_ERRIEN_Pos                          (0U)                                  /*!< Error interrupt enable */
#define USART_CTRL3_ERRIEN_Msk                          (0x1UL << USART_CTRL3_ERRIEN_Pos)     /*!< 0x00000001 */
#define USART_CTRL3_ERRIEN                              USART_CTRL3_ERRIEN_Msk
#define USART_CTRL3_IREN_Pos                            (1U)                                  /*!< IrDA mode enable */
#define USART_CTRL3_IREN_Msk                            (0x1UL << USART_CTRL3_IREN_Pos)       /*!< 0x00000002 */
#define USART_CTRL3_IREN                                USART_CTRL3_IREN_Msk
#define USART_CTRL3_IRLPEN_Pos                          (2U)                                  /*!< IrDA low-power */
#define USART_CTRL3_IRLPEN_Msk                          (0x1UL << USART_CTRL3_IRLPEN_Pos)     /*!< 0x00000004 */
#define USART_CTRL3_IRLPEN                              USART_CTRL3_IRLPEN_Msk
#define USART_CTRL3_HDEN_Pos                            (3U)                                  /*!< Half-duplex selection */
#define USART_CTRL3_HDEN_Msk                            (0x1UL << USART_CTRL3_HDEN_Pos)       /*!< 0x00000008 */
#define USART_CTRL3_HDEN                                USART_CTRL3_HDEN_Msk
#define USART_CTRL3_SCNACKEN_Pos                        (4U)                                  /*!< Smartcard NACK enable */
#define USART_CTRL3_SCNACKEN_Msk                        (0x1UL << USART_CTRL3_SCNACKEN_Pos)   /*!< 0x00000010 */
#define USART_CTRL3_SCNACKEN                            USART_CTRL3_SCNACKEN_Msk
#define USART_CTRL3_SCEN_Pos                            (5U)                                  /*!< Smartcard mode enable */
#define USART_CTRL3_SCEN_Msk                            (0x1UL << USART_CTRL3_SCEN_Pos)       /*!< 0x00000020 */
#define USART_CTRL3_SCEN                                USART_CTRL3_SCEN_Msk
#define USART_CTRL3_DMARXEN_Pos                         (6U)                                  /*!< DMA enable receiver */
#define USART_CTRL3_DMARXEN_Msk                         (0x1UL << USART_CTRL3_DMARXEN_Pos)    /*!< 0x00000040 */
#define USART_CTRL3_DMARXEN                             USART_CTRL3_DMARXEN_Msk
#define USART_CTRL3_DMATXEN_Pos                         (7U)                                  /*!< DMA enable transmitter */
#define USART_CTRL3_DMATXEN_Msk                         (0x1UL << USART_CTRL3_DMATXEN_Pos)    /*!< 0x00000080 */
#define USART_CTRL3_DMATXEN                             USART_CTRL3_DMATXEN_Msk
#define USART_CTRL3_RTSEN_Pos                           (8U)                                  /*!< RTS enable */
#define USART_CTRL3_RTSEN_Msk                           (0x1UL << USART_CTRL3_RTSEN_Pos)      /*!< 0x00000100 */
#define USART_CTRL3_RTSEN                               USART_CTRL3_RTSEN_Msk
#define USART_CTRL3_CTSEN_Pos                           (9U)                                  /*!< CTS enable */
#define USART_CTRL3_CTSEN_Msk                           (0x1UL << USART_CTRL3_CTSEN_Pos)      /*!< 0x00000200 */
#define USART_CTRL3_CTSEN                               USART_CTRL3_CTSEN_Msk
#define USART_CTRL3_CTSIEN_Pos                          (10U)                                 /*!< CTS interrupt enable */
#define USART_CTRL3_CTSIEN_Msk                          (0x1UL << USART_CTRL3_CTSIEN_Pos)     /*!< 0x00000400 */
#define USART_CTRL3_CTSIEN                              USART_CTRL3_CTSIEN_Msk
#define USART_CTRL3_SAMCFG_Pos                          (11U)                                 /*!< One sample bit method enable */
#define USART_CTRL3_SAMCFG_Msk                          (0x1UL << USART_CTRL3_SAMCFG_Pos)     /*!< 0x00000800 */
#define USART_CTRL3_SAMCFG                              USART_CTRL3_SAMCFG_Msk
#define USART_CTRL3_OVRDEDIS_Pos                        (12U)                                 /*!< Overrun Disable */
#define USART_CTRL3_OVRDEDIS_Msk                        (0x1UL << USART_CTRL3_OVRDEDIS_Pos)   /*!< 0x00001000 */
#define USART_CTRL3_OVRDEDIS                            USART_CTRL3_OVRDEDIS_Msk
#define USART_CTRL3_DDISRXEEN_Pos                       (13U)                                 /*!< DMA Disable on Reception Error */
#define USART_CTRL3_DDISRXEEN_Msk                       (0x1UL << USART_CTRL3_DDISRXEEN_Pos)  /*!< 0x00002000 */
#define USART_CTRL3_DDISRXEEN                           USART_CTRL3_DDISRXEEN_Msk
#define USART_CTRL3_DEN_Pos                             (14U)                                 /*!< Driver enable mode */
#define USART_CTRL3_DEN_Msk                             (0x1UL << USART_CTRL3_DEN_Pos)        /*!< 0x00004000 */
#define USART_CTRL3_DEN                                 USART_CTRL3_DEN_Msk
#define USART_CTRL3_DPCFG_Pos                           (15U)                                 /*!< Driver enable polarity selection */
#define USART_CTRL3_DPCFG_Msk                           (0x1UL << USART_CTRL3_DPCFG_Pos)      /*!< 0x00008000 */
#define USART_CTRL3_DPCFG                               USART_CTRL3_DPCFG_Msk
#define USART_CTRL3_SCARCCFG_Pos                        (17U)                                 /*!< Smartcard auto-retry count */
#define USART_CTRL3_SCARCCFG_0                          (0x1UL << USART_CTRL3_SCARCCFG_Pos)   /*!< 0x00020000 */
#define USART_CTRL3_SCARCCFG_1                          (0x2UL << USART_CTRL3_SCARCCFG_Pos)   /*!< 0x00040000 */
#define USART_CTRL3_SCARCCFG_2                          (0x4UL << USART_CTRL3_SCARCCFG_Pos)   /*!< 0x00080000 */
#define USART_CTRL3_SCARCCFG_Msk                        (0x7UL << USART_CTRL3_SCARCCFG_Pos)   /*!< 0x000E0000 */
#define USART_CTRL3_SCARCCFG                            USART_CTRL3_SCARCCFG_Msk
#define USART_CTRL3_WSIFLGSEL_Pos                       (20U)                                 /*!< Wakeup from Stop mode interrupt flag selection */
#define USART_CTRL3_WSIFLGSEL_0                         (0x1UL << USART_CTRL3_WSIFLGSEL_Pos)  /*!< 0x00100000 */
#define USART_CTRL3_WSIFLGSEL_1                         (0x2UL << USART_CTRL3_WSIFLGSEL_Pos)  /*!< 0x00200000 */
#define USART_CTRL3_WSIFLGSEL_Msk                       (0x3UL << USART_CTRL3_WSIFLGSEL_Pos)  /*!< 0x00300000 */
#define USART_CTRL3_WSIFLGSEL                           USART_CTRL3_WSIFLGSEL_Msk
#define USART_CTRL3_WSMIEN_Pos                          (22U)                                 /*!< Wakeup from Stop mode interrupt enable */
#define USART_CTRL3_WSMIEN_Msk                          (0x1UL << USART_CTRL3_WSMIEN_Pos)     /*!< 0x00400000 */
#define USART_CTRL3_WSMIEN                              USART_CTRL3_WSMIEN_Msk

/* =============================================  Bit definition for USART_BR register  ============================================= */
#define USART_BR_FBR_Pos                                (0U)                           /*!< fraction of USARTDIV */
#define USART_BR_FBR_0                                  (0x1UL << USART_BR_FBR_Pos)    /*!< 0x00000001 */
#define USART_BR_FBR_1                                  (0x2UL << USART_BR_FBR_Pos)    /*!< 0x00000002 */
#define USART_BR_FBR_2                                  (0x4UL << USART_BR_FBR_Pos)    /*!< 0x00000004 */
#define USART_BR_FBR_3                                  (0x8UL << USART_BR_FBR_Pos)    /*!< 0x00000008 */
#define USART_BR_FBR_Msk                                (0xFUL << USART_BR_FBR_Pos)    /*!< 0x0000000F */
#define USART_BR_FBR                                    USART_BR_FBR_Msk
#define USART_BR_IBR_Pos                                (4U)                           /*!< mantissa of USARTDIV */
#define USART_BR_IBR_0                                  (0x1UL << USART_BR_IBR_Pos)    /*!< 0x00000010 */
#define USART_BR_IBR_1                                  (0x2UL << USART_BR_IBR_Pos)    /*!< 0x00000020 */
#define USART_BR_IBR_2                                  (0x4UL << USART_BR_IBR_Pos)    /*!< 0x00000040 */
#define USART_BR_IBR_3                                  (0x8UL << USART_BR_IBR_Pos)    /*!< 0x00000080 */
#define USART_BR_IBR_4                                  (0x10UL << USART_BR_IBR_Pos)   /*!< 0x00000100 */
#define USART_BR_IBR_5                                  (0x20UL << USART_BR_IBR_Pos)   /*!< 0x00000200 */
#define USART_BR_IBR_6                                  (0x40UL << USART_BR_IBR_Pos)   /*!< 0x00000400 */
#define USART_BR_IBR_7                                  (0x80UL << USART_BR_IBR_Pos)   /*!< 0x00000800 */
#define USART_BR_IBR_8                                  (0x100UL << USART_BR_IBR_Pos)  /*!< 0x00001000 */
#define USART_BR_IBR_9                                  (0x200UL << USART_BR_IBR_Pos)  /*!< 0x00002000 */
#define USART_BR_IBR_10                                 (0x400UL << USART_BR_IBR_Pos)  /*!< 0x00004000 */
#define USART_BR_IBR_11                                 (0x800UL << USART_BR_IBR_Pos)  /*!< 0x00008000 */
#define USART_BR_IBR_Msk                                (0xFFFUL << USART_BR_IBR_Pos)  /*!< 0x0000FFF0 */
#define USART_BR_IBR                                    USART_BR_IBR_Msk

/* ===========================================  Bit definition for USART_GTPSC register  ============================================ */
#define USART_GTPSC_PSC_Pos                             (0U)                              /*!< Prescaler value */
#define USART_GTPSC_PSC_0                               (0x1UL << USART_GTPSC_PSC_Pos)    /*!< 0x00000001 */
#define USART_GTPSC_PSC_1                               (0x2UL << USART_GTPSC_PSC_Pos)    /*!< 0x00000002 */
#define USART_GTPSC_PSC_2                               (0x4UL << USART_GTPSC_PSC_Pos)    /*!< 0x00000004 */
#define USART_GTPSC_PSC_3                               (0x8UL << USART_GTPSC_PSC_Pos)    /*!< 0x00000008 */
#define USART_GTPSC_PSC_4                               (0x10UL << USART_GTPSC_PSC_Pos)   /*!< 0x00000010 */
#define USART_GTPSC_PSC_5                               (0x20UL << USART_GTPSC_PSC_Pos)   /*!< 0x00000020 */
#define USART_GTPSC_PSC_6                               (0x40UL << USART_GTPSC_PSC_Pos)   /*!< 0x00000040 */
#define USART_GTPSC_PSC_7                               (0x80UL << USART_GTPSC_PSC_Pos)   /*!< 0x00000080 */
#define USART_GTPSC_PSC_Msk                             (0xFFUL << USART_GTPSC_PSC_Pos)   /*!< 0x000000FF */
#define USART_GTPSC_PSC                                 USART_GTPSC_PSC_Msk
#define USART_GTPSC_GRDT_Pos                            (8U)                              /*!< Guard time value */
#define USART_GTPSC_GRDT_0                              (0x1UL << USART_GTPSC_GRDT_Pos)   /*!< 0x00000100 */
#define USART_GTPSC_GRDT_1                              (0x2UL << USART_GTPSC_GRDT_Pos)   /*!< 0x00000200 */
#define USART_GTPSC_GRDT_2                              (0x4UL << USART_GTPSC_GRDT_Pos)   /*!< 0x00000400 */
#define USART_GTPSC_GRDT_3                              (0x8UL << USART_GTPSC_GRDT_Pos)   /*!< 0x00000800 */
#define USART_GTPSC_GRDT_4                              (0x10UL << USART_GTPSC_GRDT_Pos)  /*!< 0x00001000 */
#define USART_GTPSC_GRDT_5                              (0x20UL << USART_GTPSC_GRDT_Pos)  /*!< 0x00002000 */
#define USART_GTPSC_GRDT_6                              (0x40UL << USART_GTPSC_GRDT_Pos)  /*!< 0x00004000 */
#define USART_GTPSC_GRDT_7                              (0x80UL << USART_GTPSC_GRDT_Pos)  /*!< 0x00008000 */
#define USART_GTPSC_GRDT_Msk                            (0xFFUL << USART_GTPSC_GRDT_Pos)  /*!< 0x0000FF00 */
#define USART_GTPSC_GRDT                                USART_GTPSC_GRDT_Msk

/* ============================================  Bit definition for USART_RXTO register  ============================================ */
#define USART_RXTO_RXTO_Pos                             (0U)                                 /*!< Receiver timeout value */
#define USART_RXTO_RXTO_Msk                             (0xFFFFFFUL << USART_RXTO_RXTO_Pos)  /*!< 0x00FFFFFF */
#define USART_RXTO_RXTO                                 USART_RXTO_RXTO_Msk
#define USART_RXTO_BLEN_Pos                             (24U)                                /*!< Block Length */
#define USART_RXTO_BLEN_0                               (0x1UL << USART_RXTO_BLEN_Pos)       /*!< 0x01000000 */
#define USART_RXTO_BLEN_1                               (0x2UL << USART_RXTO_BLEN_Pos)       /*!< 0x02000000 */
#define USART_RXTO_BLEN_2                               (0x4UL << USART_RXTO_BLEN_Pos)       /*!< 0x04000000 */
#define USART_RXTO_BLEN_3                               (0x8UL << USART_RXTO_BLEN_Pos)       /*!< 0x08000000 */
#define USART_RXTO_BLEN_4                               (0x10UL << USART_RXTO_BLEN_Pos)      /*!< 0x10000000 */
#define USART_RXTO_BLEN_5                               (0x20UL << USART_RXTO_BLEN_Pos)      /*!< 0x20000000 */
#define USART_RXTO_BLEN_6                               (0x40UL << USART_RXTO_BLEN_Pos)      /*!< 0x40000000 */
#define USART_RXTO_BLEN_7                               (0x80UL << USART_RXTO_BLEN_Pos)      /*!< 0x80000000 */
#define USART_RXTO_BLEN_Msk                             (0xFFUL << USART_RXTO_BLEN_Pos)      /*!< 0xFF000000 */
#define USART_RXTO_BLEN                                 USART_RXTO_BLEN_Msk

/* ==========================================  Bit definition for USART_REQUEST register  =========================================== */
#define USART_REQUEST_ABRDQ_Pos                         (0U)                                /*!< Auto baud rate request */
#define USART_REQUEST_ABRDQ_Msk                         (0x1UL << USART_REQUEST_ABRDQ_Pos)  /*!< 0x00000001 */
#define USART_REQUEST_ABRDQ                             USART_REQUEST_ABRDQ_Msk
#define USART_REQUEST_TXBFQ_Pos                         (1U)                                /*!< Send break request */
#define USART_REQUEST_TXBFQ_Msk                         (0x1UL << USART_REQUEST_TXBFQ_Pos)  /*!< 0x00000002 */
#define USART_REQUEST_TXBFQ                             USART_REQUEST_TXBFQ_Msk
#define USART_REQUEST_MUTEQ_Pos                         (2U)                                /*!< Mute mode request */
#define USART_REQUEST_MUTEQ_Msk                         (0x1UL << USART_REQUEST_MUTEQ_Pos)  /*!< 0x00000004 */
#define USART_REQUEST_MUTEQ                             USART_REQUEST_MUTEQ_Msk
#define USART_REQUEST_RXDFQ_Pos                         (3U)                                /*!< Receive data flush request */
#define USART_REQUEST_RXDFQ_Msk                         (0x1UL << USART_REQUEST_RXDFQ_Pos)  /*!< 0x00000008 */
#define USART_REQUEST_RXDFQ                             USART_REQUEST_RXDFQ_Msk
#define USART_REQUEST_TXDFQ_Pos                         (4U)                                /*!< Transmit data flush request */
#define USART_REQUEST_TXDFQ_Msk                         (0x1UL << USART_REQUEST_TXDFQ_Pos)  /*!< 0x00000010 */
#define USART_REQUEST_TXDFQ                             USART_REQUEST_TXDFQ_Msk

/* ============================================  Bit definition for USART_STS register  ============================================= */
#define USART_STS_PEFLG_Pos                             (0U)                                 /*!< Parity error */
#define USART_STS_PEFLG_Msk                             (0x1UL << USART_STS_PEFLG_Pos)       /*!< 0x00000001 */
#define USART_STS_PEFLG                                 USART_STS_PEFLG_Msk
#define USART_STS_FEFLG_Pos                             (1U)                                 /*!< Framing error */
#define USART_STS_FEFLG_Msk                             (0x1UL << USART_STS_FEFLG_Pos)       /*!< 0x00000002 */
#define USART_STS_FEFLG                                 USART_STS_FEFLG_Msk
#define USART_STS_NEFLG_Pos                             (2U)                                 /*!< Noise detected flag */
#define USART_STS_NEFLG_Msk                             (0x1UL << USART_STS_NEFLG_Pos)       /*!< 0x00000004 */
#define USART_STS_NEFLG                                 USART_STS_NEFLG_Msk
#define USART_STS_OVREFLG_Pos                           (3U)                                 /*!< Overrun error */
#define USART_STS_OVREFLG_Msk                           (0x1UL << USART_STS_OVREFLG_Pos)     /*!< 0x00000008 */
#define USART_STS_OVREFLG                               USART_STS_OVREFLG_Msk
#define USART_STS_IDLEFLG_Pos                           (4U)                                 /*!< Idle line detected */
#define USART_STS_IDLEFLG_Msk                           (0x1UL << USART_STS_IDLEFLG_Pos)     /*!< 0x00000010 */
#define USART_STS_IDLEFLG                               USART_STS_IDLEFLG_Msk
#define USART_STS_RXBNEFLG_Pos                          (5U)                                 /*!< Read data register not empty */
#define USART_STS_RXBNEFLG_Msk                          (0x1UL << USART_STS_RXBNEFLG_Pos)    /*!< 0x00000020 */
#define USART_STS_RXBNEFLG                              USART_STS_RXBNEFLG_Msk
#define USART_STS_TXCFLG_Pos                            (6U)                                 /*!< Transmission complete */
#define USART_STS_TXCFLG_Msk                            (0x1UL << USART_STS_TXCFLG_Pos)      /*!< 0x00000040 */
#define USART_STS_TXCFLG                                USART_STS_TXCFLG_Msk
#define USART_STS_TXBEFLG_Pos                           (7U)                                 /*!< Transmit data register empty */
#define USART_STS_TXBEFLG_Msk                           (0x1UL << USART_STS_TXBEFLG_Pos)     /*!< 0x00000080 */
#define USART_STS_TXBEFLG                               USART_STS_TXBEFLG_Msk
#define USART_STS_LBDFLG_Pos                            (8U)                                 /*!< LIN break detection flag */
#define USART_STS_LBDFLG_Msk                            (0x1UL << USART_STS_LBDFLG_Pos)      /*!< 0x00000100 */
#define USART_STS_LBDFLG                                USART_STS_LBDFLG_Msk
#define USART_STS_CTSFLG_Pos                            (9U)                                 /*!< CTS interrupt flag */
#define USART_STS_CTSFLG_Msk                            (0x1UL << USART_STS_CTSFLG_Pos)      /*!< 0x00000200 */
#define USART_STS_CTSFLG                                USART_STS_CTSFLG_Msk
#define USART_STS_CTSCFG_Pos                            (10U)                                /*!< CTS flag */
#define USART_STS_CTSCFG_Msk                            (0x1UL << USART_STS_CTSCFG_Pos)      /*!< 0x00000400 */
#define USART_STS_CTSCFG                                USART_STS_CTSCFG_Msk
#define USART_STS_RXTOFLG_Pos                           (11U)                                /*!< Receiver timeout */
#define USART_STS_RXTOFLG_Msk                           (0x1UL << USART_STS_RXTOFLG_Pos)     /*!< 0x00000800 */
#define USART_STS_RXTOFLG                               USART_STS_RXTOFLG_Msk
#define USART_STS_EOBFLG_Pos                            (12U)                                /*!< End of block flag */
#define USART_STS_EOBFLG_Msk                            (0x1UL << USART_STS_EOBFLG_Pos)      /*!< 0x00001000 */
#define USART_STS_EOBFLG                                USART_STS_EOBFLG_Msk
#define USART_STS_ABRDEFLG_Pos                          (14U)                                /*!< Auto baud rate error */
#define USART_STS_ABRDEFLG_Msk                          (0x1UL << USART_STS_ABRDEFLG_Pos)    /*!< 0x00004000 */
#define USART_STS_ABRDEFLG                              USART_STS_ABRDEFLG_Msk
#define USART_STS_ABRDFLG_Pos                           (15U)                                /*!< Auto baud rate flag */
#define USART_STS_ABRDFLG_Msk                           (0x1UL << USART_STS_ABRDFLG_Pos)     /*!< 0x00008000 */
#define USART_STS_ABRDFLG                               USART_STS_ABRDFLG_Msk
#define USART_STS_BSYFLG_Pos                            (16U)                                /*!< Busy flag */
#define USART_STS_BSYFLG_Msk                            (0x1UL << USART_STS_BSYFLG_Pos)      /*!< 0x00010000 */
#define USART_STS_BSYFLG                                USART_STS_BSYFLG_Msk
#define USART_STS_CMFLG_Pos                             (17U)                                /*!< character match flag */
#define USART_STS_CMFLG_Msk                             (0x1UL << USART_STS_CMFLG_Pos)       /*!< 0x00020000 */
#define USART_STS_CMFLG                                 USART_STS_CMFLG_Msk
#define USART_STS_TXBFFLG_Pos                           (18U)                                /*!< Send break flag */
#define USART_STS_TXBFFLG_Msk                           (0x1UL << USART_STS_TXBFFLG_Pos)     /*!< 0x00040000 */
#define USART_STS_TXBFFLG                               USART_STS_TXBFFLG_Msk
#define USART_STS_RXWFMUTE_Pos                          (19U)                                /*!< Receiver wakeup from Mute mode */
#define USART_STS_RXWFMUTE_Msk                          (0x1UL << USART_STS_RXWFMUTE_Pos)    /*!< 0x00080000 */
#define USART_STS_RXWFMUTE                              USART_STS_RXWFMUTE_Msk
#define USART_STS_WSMFLG_Pos                            (20U)                                /*!< Wakeup from Stop mode flag */
#define USART_STS_WSMFLG_Msk                            (0x1UL << USART_STS_WSMFLG_Pos)      /*!< 0x00100000 */
#define USART_STS_WSMFLG                                USART_STS_WSMFLG_Msk
#define USART_STS_TXENACKFLG_Pos                        (21U)                                /*!< Transmit enable acknowledge flag */
#define USART_STS_TXENACKFLG_Msk                        (0x1UL << USART_STS_TXENACKFLG_Pos)  /*!< 0x00200000 */
#define USART_STS_TXENACKFLG                            USART_STS_TXENACKFLG_Msk
#define USART_STS_RXENACKFLG_Pos                        (22U)                                /*!< Receive enable acknowledge flag */
#define USART_STS_RXENACKFLG_Msk                        (0x1UL << USART_STS_RXENACKFLG_Pos)  /*!< 0x00400000 */
#define USART_STS_RXENACKFLG                            USART_STS_RXENACKFLG_Msk

/* ==========================================  Bit definition for USART_INTFCLR register  =========================================== */
#define USART_INTFCLR_PECLR_Pos                         (0U)                                  /*!< Parity error clear flag */
#define USART_INTFCLR_PECLR_Msk                         (0x1UL << USART_INTFCLR_PECLR_Pos)    /*!< 0x00000001 */
#define USART_INTFCLR_PECLR                             USART_INTFCLR_PECLR_Msk
#define USART_INTFCLR_FECLR_Pos                         (1U)                                  /*!< Framing error clear flag */
#define USART_INTFCLR_FECLR_Msk                         (0x1UL << USART_INTFCLR_FECLR_Pos)    /*!< 0x00000002 */
#define USART_INTFCLR_FECLR                             USART_INTFCLR_FECLR_Msk
#define USART_INTFCLR_NECLR_Pos                         (2U)                                  /*!< Noise detected clear flag */
#define USART_INTFCLR_NECLR_Msk                         (0x1UL << USART_INTFCLR_NECLR_Pos)    /*!< 0x00000004 */
#define USART_INTFCLR_NECLR                             USART_INTFCLR_NECLR_Msk
#define USART_INTFCLR_OVRECLR_Pos                       (3U)                                  /*!< Overrun error clear flag */
#define USART_INTFCLR_OVRECLR_Msk                       (0x1UL << USART_INTFCLR_OVRECLR_Pos)  /*!< 0x00000008 */
#define USART_INTFCLR_OVRECLR                           USART_INTFCLR_OVRECLR_Msk
#define USART_INTFCLR_IDLECLR_Pos                       (4U)                                  /*!< Idle line detected clear flag */
#define USART_INTFCLR_IDLECLR_Msk                       (0x1UL << USART_INTFCLR_IDLECLR_Pos)  /*!< 0x00000010 */
#define USART_INTFCLR_IDLECLR                           USART_INTFCLR_IDLECLR_Msk
#define USART_INTFCLR_TXCCLR_Pos                        (6U)                                  /*!< Transmission complete clear flag */
#define USART_INTFCLR_TXCCLR_Msk                        (0x1UL << USART_INTFCLR_TXCCLR_Pos)   /*!< 0x00000040 */
#define USART_INTFCLR_TXCCLR                            USART_INTFCLR_TXCCLR_Msk
#define USART_INTFCLR_LBDCLR_Pos                        (8U)                                  /*!< LIN break detection clear flag */
#define USART_INTFCLR_LBDCLR_Msk                        (0x1UL << USART_INTFCLR_LBDCLR_Pos)   /*!< 0x00000100 */
#define USART_INTFCLR_LBDCLR                            USART_INTFCLR_LBDCLR_Msk
#define USART_INTFCLR_CTSCLR_Pos                        (9U)                                  /*!< CTS clear flag */
#define USART_INTFCLR_CTSCLR_Msk                        (0x1UL << USART_INTFCLR_CTSCLR_Pos)   /*!< 0x00000200 */
#define USART_INTFCLR_CTSCLR                            USART_INTFCLR_CTSCLR_Msk
#define USART_INTFCLR_RXTOCLR_Pos                       (11U)                                 /*!< Receiver timeout clear flag */
#define USART_INTFCLR_RXTOCLR_Msk                       (0x1UL << USART_INTFCLR_RXTOCLR_Pos)  /*!< 0x00000800 */
#define USART_INTFCLR_RXTOCLR                           USART_INTFCLR_RXTOCLR_Msk
#define USART_INTFCLR_EOBCLR_Pos                        (12U)                                 /*!< End of timeout clear flag */
#define USART_INTFCLR_EOBCLR_Msk                        (0x1UL << USART_INTFCLR_EOBCLR_Pos)   /*!< 0x00001000 */
#define USART_INTFCLR_EOBCLR                            USART_INTFCLR_EOBCLR_Msk
#define USART_INTFCLR_CMCLR_Pos                         (17U)                                 /*!< Character match clear flag */
#define USART_INTFCLR_CMCLR_Msk                         (0x1UL << USART_INTFCLR_CMCLR_Pos)    /*!< 0x00020000 */
#define USART_INTFCLR_CMCLR                             USART_INTFCLR_CMCLR_Msk
#define USART_INTFCLR_WSMCLR_Pos                        (20U)                                 /*!< Wakeup from Stop mode clear flag */
#define USART_INTFCLR_WSMCLR_Msk                        (0x1UL << USART_INTFCLR_WSMCLR_Pos)   /*!< 0x00100000 */
#define USART_INTFCLR_WSMCLR                            USART_INTFCLR_WSMCLR_Msk

/* ===========================================  Bit definition for USART_RXDATA register  =========================================== */
#define USART_RXDATA_RXDATA_Pos                         (0U)                                  /*!< Receive data value */
#define USART_RXDATA_RXDATA_0                           (0x1UL << USART_RXDATA_RXDATA_Pos)    /*!< 0x00000001 */
#define USART_RXDATA_RXDATA_1                           (0x2UL << USART_RXDATA_RXDATA_Pos)    /*!< 0x00000002 */
#define USART_RXDATA_RXDATA_2                           (0x4UL << USART_RXDATA_RXDATA_Pos)    /*!< 0x00000004 */
#define USART_RXDATA_RXDATA_3                           (0x8UL << USART_RXDATA_RXDATA_Pos)    /*!< 0x00000008 */
#define USART_RXDATA_RXDATA_4                           (0x10UL << USART_RXDATA_RXDATA_Pos)   /*!< 0x00000010 */
#define USART_RXDATA_RXDATA_5                           (0x20UL << USART_RXDATA_RXDATA_Pos)   /*!< 0x00000020 */
#define USART_RXDATA_RXDATA_6                           (0x40UL << USART_RXDATA_RXDATA_Pos)   /*!< 0x00000040 */
#define USART_RXDATA_RXDATA_7                           (0x80UL << USART_RXDATA_RXDATA_Pos)   /*!< 0x00000080 */
#define USART_RXDATA_RXDATA_8                           (0x100UL << USART_RXDATA_RXDATA_Pos)  /*!< 0x00000100 */
#define USART_RXDATA_RXDATA_Msk                         (0x1FFUL << USART_RXDATA_RXDATA_Pos)  /*!< 0x000001FF */
#define USART_RXDATA_RXDATA                             USART_RXDATA_RXDATA_Msk

/* ===========================================  Bit definition for USART_TXDATA register  =========================================== */
#define USART_TXDATA_TXDATA_Pos                         (0U)                                  /*!< Transmit data value */
#define USART_TXDATA_TXDATA_0                           (0x1UL << USART_TXDATA_TXDATA_Pos)    /*!< 0x00000001 */
#define USART_TXDATA_TXDATA_1                           (0x2UL << USART_TXDATA_TXDATA_Pos)    /*!< 0x00000002 */
#define USART_TXDATA_TXDATA_2                           (0x4UL << USART_TXDATA_TXDATA_Pos)    /*!< 0x00000004 */
#define USART_TXDATA_TXDATA_3                           (0x8UL << USART_TXDATA_TXDATA_Pos)    /*!< 0x00000008 */
#define USART_TXDATA_TXDATA_4                           (0x10UL << USART_TXDATA_TXDATA_Pos)   /*!< 0x00000010 */
#define USART_TXDATA_TXDATA_5                           (0x20UL << USART_TXDATA_TXDATA_Pos)   /*!< 0x00000020 */
#define USART_TXDATA_TXDATA_6                           (0x40UL << USART_TXDATA_TXDATA_Pos)   /*!< 0x00000040 */
#define USART_TXDATA_TXDATA_7                           (0x80UL << USART_TXDATA_TXDATA_Pos)   /*!< 0x00000080 */
#define USART_TXDATA_TXDATA_8                           (0x100UL << USART_TXDATA_TXDATA_Pos)  /*!< 0x00000100 */
#define USART_TXDATA_TXDATA_Msk                         (0x1FFUL << USART_TXDATA_TXDATA_Pos)  /*!< 0x000001FF */
#define USART_TXDATA_TXDATA                             USART_TXDATA_TXDATA_Msk


/* ================================================================================================================================== */
/* =============================================================  UART  ============================================================= */
/* ================================================================================================================================== */
/* =============================================  Bit definition for UART_STS register  ============================================= */
#define UART_STS_PEFLG_Pos                              (0U)                              /*!< Parity error */
#define UART_STS_PEFLG_Msk                              (0x1UL << UART_STS_PEFLG_Pos)     /*!< 0x00000001 */
#define UART_STS_PEFLG                                  UART_STS_PEFLG_Msk
#define UART_STS_FEFLG_Pos                              (1U)                              /*!< Framing error */
#define UART_STS_FEFLG_Msk                              (0x1UL << UART_STS_FEFLG_Pos)     /*!< 0x00000002 */
#define UART_STS_FEFLG                                  UART_STS_FEFLG_Msk
#define UART_STS_NEFLG_Pos                              (2U)                              /*!< Noise detected flag */
#define UART_STS_NEFLG_Msk                              (0x1UL << UART_STS_NEFLG_Pos)     /*!< 0x00000004 */
#define UART_STS_NEFLG                                  UART_STS_NEFLG_Msk
#define UART_STS_OVREFLG_Pos                            (3U)                              /*!< Overrun error */
#define UART_STS_OVREFLG_Msk                            (0x1UL << UART_STS_OVREFLG_Pos)   /*!< 0x00000008 */
#define UART_STS_OVREFLG                                UART_STS_OVREFLG_Msk
#define UART_STS_IDLEFLG_Pos                            (4U)                              /*!< IDLE line detected */
#define UART_STS_IDLEFLG_Msk                            (0x1UL << UART_STS_IDLEFLG_Pos)   /*!< 0x00000010 */
#define UART_STS_IDLEFLG                                UART_STS_IDLEFLG_Msk
#define UART_STS_RXBNEFLG_Pos                           (5U)                              /*!< Read data register not empty */
#define UART_STS_RXBNEFLG_Msk                           (0x1UL << UART_STS_RXBNEFLG_Pos)  /*!< 0x00000020 */
#define UART_STS_RXBNEFLG                               UART_STS_RXBNEFLG_Msk
#define UART_STS_TXCFLG_Pos                             (6U)                              /*!< Transmission complete */
#define UART_STS_TXCFLG_Msk                             (0x1UL << UART_STS_TXCFLG_Pos)    /*!< 0x00000040 */
#define UART_STS_TXCFLG                                 UART_STS_TXCFLG_Msk
#define UART_STS_TXBEFLG_Pos                            (7U)                              /*!< Transmit data register empty */
#define UART_STS_TXBEFLG_Msk                            (0x1UL << UART_STS_TXBEFLG_Pos)   /*!< 0x00000080 */
#define UART_STS_TXBEFLG                                UART_STS_TXBEFLG_Msk
#define UART_STS_LBDFLG_Pos                             (8U)                              /*!< LIN break detection flag */
#define UART_STS_LBDFLG_Msk                             (0x1UL << UART_STS_LBDFLG_Pos)    /*!< 0x00000100 */
#define UART_STS_LBDFLG                                 UART_STS_LBDFLG_Msk

/* ============================================  Bit definition for UART_DATA register  ============================================= */
#define UART_DATA_DATA_Pos                              (0U)                             /*!< Data value */
#define UART_DATA_DATA_0                                (0x1UL << UART_DATA_DATA_Pos)    /*!< 0x00000001 */
#define UART_DATA_DATA_1                                (0x2UL << UART_DATA_DATA_Pos)    /*!< 0x00000002 */
#define UART_DATA_DATA_2                                (0x4UL << UART_DATA_DATA_Pos)    /*!< 0x00000004 */
#define UART_DATA_DATA_3                                (0x8UL << UART_DATA_DATA_Pos)    /*!< 0x00000008 */
#define UART_DATA_DATA_4                                (0x10UL << UART_DATA_DATA_Pos)   /*!< 0x00000010 */
#define UART_DATA_DATA_5                                (0x20UL << UART_DATA_DATA_Pos)   /*!< 0x00000020 */
#define UART_DATA_DATA_6                                (0x40UL << UART_DATA_DATA_Pos)   /*!< 0x00000040 */
#define UART_DATA_DATA_7                                (0x80UL << UART_DATA_DATA_Pos)   /*!< 0x00000080 */
#define UART_DATA_DATA_8                                (0x100UL << UART_DATA_DATA_Pos)  /*!< 0x00000100 */
#define UART_DATA_DATA_Msk                              (0x1FFUL << UART_DATA_DATA_Pos)  /*!< 0x000001FF */
#define UART_DATA_DATA                                  UART_DATA_DATA_Msk

/* =============================================  Bit definition for UART_BR register  ============================================== */
#define UART_BR_FBR_Pos                                 (0U)                          /*!< fraction of UARTDIV */
#define UART_BR_FBR_0                                   (0x1UL << UART_BR_FBR_Pos)    /*!< 0x00000001 */
#define UART_BR_FBR_1                                   (0x2UL << UART_BR_FBR_Pos)    /*!< 0x00000002 */
#define UART_BR_FBR_2                                   (0x4UL << UART_BR_FBR_Pos)    /*!< 0x00000004 */
#define UART_BR_FBR_3                                   (0x8UL << UART_BR_FBR_Pos)    /*!< 0x00000008 */
#define UART_BR_FBR_Msk                                 (0xFUL << UART_BR_FBR_Pos)    /*!< 0x0000000F */
#define UART_BR_FBR                                     UART_BR_FBR_Msk
#define UART_BR_IBR_Pos                                 (4U)                          /*!< mantissa of UARTDIV */
#define UART_BR_IBR_0                                   (0x1UL << UART_BR_IBR_Pos)    /*!< 0x00000010 */
#define UART_BR_IBR_1                                   (0x2UL << UART_BR_IBR_Pos)    /*!< 0x00000020 */
#define UART_BR_IBR_2                                   (0x4UL << UART_BR_IBR_Pos)    /*!< 0x00000040 */
#define UART_BR_IBR_3                                   (0x8UL << UART_BR_IBR_Pos)    /*!< 0x00000080 */
#define UART_BR_IBR_4                                   (0x10UL << UART_BR_IBR_Pos)   /*!< 0x00000100 */
#define UART_BR_IBR_5                                   (0x20UL << UART_BR_IBR_Pos)   /*!< 0x00000200 */
#define UART_BR_IBR_6                                   (0x40UL << UART_BR_IBR_Pos)   /*!< 0x00000400 */
#define UART_BR_IBR_7                                   (0x80UL << UART_BR_IBR_Pos)   /*!< 0x00000800 */
#define UART_BR_IBR_8                                   (0x100UL << UART_BR_IBR_Pos)  /*!< 0x00001000 */
#define UART_BR_IBR_9                                   (0x200UL << UART_BR_IBR_Pos)  /*!< 0x00002000 */
#define UART_BR_IBR_10                                  (0x400UL << UART_BR_IBR_Pos)  /*!< 0x00004000 */
#define UART_BR_IBR_11                                  (0x800UL << UART_BR_IBR_Pos)  /*!< 0x00008000 */
#define UART_BR_IBR_Msk                                 (0xFFFUL << UART_BR_IBR_Pos)  /*!< 0x0000FFF0 */
#define UART_BR_IBR                                     UART_BR_IBR_Msk

/* ============================================  Bit definition for UART_CTRL1 register  ============================================ */
#define UART_CTRL1_TXBF_Pos                             (0U)                                /*!< Send break */
#define UART_CTRL1_TXBF_Msk                             (0x1UL << UART_CTRL1_TXBF_Pos)      /*!< 0x00000001 */
#define UART_CTRL1_TXBF                                 UART_CTRL1_TXBF_Msk
#define UART_CTRL1_RXMUTEEN_Pos                         (1U)                                /*!< Receive Mute Mode Enable */
#define UART_CTRL1_RXMUTEEN_Msk                         (0x1UL << UART_CTRL1_RXMUTEEN_Pos)  /*!< 0x00000002 */
#define UART_CTRL1_RXMUTEEN                             UART_CTRL1_RXMUTEEN_Msk
#define UART_CTRL1_RXEN_Pos                             (2U)                                /*!< Receiver enable */
#define UART_CTRL1_RXEN_Msk                             (0x1UL << UART_CTRL1_RXEN_Pos)      /*!< 0x00000004 */
#define UART_CTRL1_RXEN                                 UART_CTRL1_RXEN_Msk
#define UART_CTRL1_TXEN_Pos                             (3U)                                /*!< Transmitter enable */
#define UART_CTRL1_TXEN_Msk                             (0x1UL << UART_CTRL1_TXEN_Pos)      /*!< 0x00000008 */
#define UART_CTRL1_TXEN                                 UART_CTRL1_TXEN_Msk
#define UART_CTRL1_IDLEIEN_Pos                          (4U)                                /*!< IDLE interrupt enable */
#define UART_CTRL1_IDLEIEN_Msk                          (0x1UL << UART_CTRL1_IDLEIEN_Pos)   /*!< 0x00000010 */
#define UART_CTRL1_IDLEIEN                              UART_CTRL1_IDLEIEN_Msk
#define UART_CTRL1_RXBNEIEN_Pos                         (5U)                                /*!< RXNE interrupt enable */
#define UART_CTRL1_RXBNEIEN_Msk                         (0x1UL << UART_CTRL1_RXBNEIEN_Pos)  /*!< 0x00000020 */
#define UART_CTRL1_RXBNEIEN                             UART_CTRL1_RXBNEIEN_Msk
#define UART_CTRL1_TXCIEN_Pos                           (6U)                                /*!< Transmission complete interrupt enable */
#define UART_CTRL1_TXCIEN_Msk                           (0x1UL << UART_CTRL1_TXCIEN_Pos)    /*!< 0x00000040 */
#define UART_CTRL1_TXCIEN                               UART_CTRL1_TXCIEN_Msk
#define UART_CTRL1_TXBEIEN_Pos                          (7U)                                /*!< Transmit Buffer Empty Interrupt Enable */
#define UART_CTRL1_TXBEIEN_Msk                          (0x1UL << UART_CTRL1_TXBEIEN_Pos)   /*!< 0x00000080 */
#define UART_CTRL1_TXBEIEN                              UART_CTRL1_TXBEIEN_Msk
#define UART_CTRL1_PEIEN_Pos                            (8U)                                /*!< Parity Error Interrupt Enable */
#define UART_CTRL1_PEIEN_Msk                            (0x1UL << UART_CTRL1_PEIEN_Pos)     /*!< 0x00000100 */
#define UART_CTRL1_PEIEN                                UART_CTRL1_PEIEN_Msk
#define UART_CTRL1_PCFG_Pos                             (9U)                                /*!< Parity selection */
#define UART_CTRL1_PCFG_Msk                             (0x1UL << UART_CTRL1_PCFG_Pos)      /*!< 0x00000200 */
#define UART_CTRL1_PCFG                                 UART_CTRL1_PCFG_Msk
#define UART_CTRL1_PCEN_Pos                             (10U)                               /*!< Parity control enable */
#define UART_CTRL1_PCEN_Msk                             (0x1UL << UART_CTRL1_PCEN_Pos)      /*!< 0x00000400 */
#define UART_CTRL1_PCEN                                 UART_CTRL1_PCEN_Msk
#define UART_CTRL1_WUPMCFG_Pos                          (11U)                               /*!< Wakeup method */
#define UART_CTRL1_WUPMCFG_Msk                          (0x1UL << UART_CTRL1_WUPMCFG_Pos)   /*!< 0x00000800 */
#define UART_CTRL1_WUPMCFG                              UART_CTRL1_WUPMCFG_Msk
#define UART_CTRL1_DBLCFG_Pos                           (12U)                               /*!< Word length */
#define UART_CTRL1_DBLCFG_Msk                           (0x1UL << UART_CTRL1_DBLCFG_Pos)    /*!< 0x00001000 */
#define UART_CTRL1_DBLCFG                               UART_CTRL1_DBLCFG_Msk
#define UART_CTRL1_UEN_Pos                              (13U)                               /*!< UART enable */
#define UART_CTRL1_UEN_Msk                              (0x1UL << UART_CTRL1_UEN_Pos)       /*!< 0x00002000 */
#define UART_CTRL1_UEN                                  UART_CTRL1_UEN_Msk
#define UART_CTRL1_OSMCFG_Pos                           (15U)                               /*!< Oversampling mode */
#define UART_CTRL1_OSMCFG_Msk                           (0x1UL << UART_CTRL1_OSMCFG_Pos)    /*!< 0x00008000 */
#define UART_CTRL1_OSMCFG                               UART_CTRL1_OSMCFG_Msk

/* ============================================  Bit definition for UART_CTRL2 register  ============================================ */
#define UART_CTRL2_ADDR_Pos                             (0U)                               /*!< Address of the UART node */
#define UART_CTRL2_ADDR_0                               (0x1UL << UART_CTRL2_ADDR_Pos)     /*!< 0x00000001 */
#define UART_CTRL2_ADDR_1                               (0x2UL << UART_CTRL2_ADDR_Pos)     /*!< 0x00000002 */
#define UART_CTRL2_ADDR_2                               (0x4UL << UART_CTRL2_ADDR_Pos)     /*!< 0x00000004 */
#define UART_CTRL2_ADDR_3                               (0x8UL << UART_CTRL2_ADDR_Pos)     /*!< 0x00000008 */
#define UART_CTRL2_ADDR_Msk                             (0xFUL << UART_CTRL2_ADDR_Pos)     /*!< 0x0000000F */
#define UART_CTRL2_ADDR                                 UART_CTRL2_ADDR_Msk
#define UART_CTRL2_LBDLCFG_Pos                          (5U)                               /*!< lin break detection length */
#define UART_CTRL2_LBDLCFG_Msk                          (0x1UL << UART_CTRL2_LBDLCFG_Pos)  /*!< 0x00000020 */
#define UART_CTRL2_LBDLCFG                              UART_CTRL2_LBDLCFG_Msk
#define UART_CTRL2_LBDIEN_Pos                           (6U)                               /*!< LIN break detection interrupt enable */
#define UART_CTRL2_LBDIEN_Msk                           (0x1UL << UART_CTRL2_LBDIEN_Pos)   /*!< 0x00000040 */
#define UART_CTRL2_LBDIEN                               UART_CTRL2_LBDIEN_Msk
#define UART_CTRL2_STOPCFG_Pos                          (12U)                              /*!< STOP bits */
#define UART_CTRL2_STOPCFG_0                            (0x1UL << UART_CTRL2_STOPCFG_Pos)  /*!< 0x00001000 */
#define UART_CTRL2_STOPCFG_1                            (0x2UL << UART_CTRL2_STOPCFG_Pos)  /*!< 0x00002000 */
#define UART_CTRL2_STOPCFG_Msk                          (0x3UL << UART_CTRL2_STOPCFG_Pos)  /*!< 0x00003000 */
#define UART_CTRL2_STOPCFG                              UART_CTRL2_STOPCFG_Msk
#define UART_CTRL2_LINMEN_Pos                           (14U)                              /*!< LIN mode enable */
#define UART_CTRL2_LINMEN_Msk                           (0x1UL << UART_CTRL2_LINMEN_Pos)   /*!< 0x00004000 */
#define UART_CTRL2_LINMEN                               UART_CTRL2_LINMEN_Msk

/* ============================================  Bit definition for UART_CTRL3 register  ============================================ */
#define UART_CTRL3_ERRIEN_Pos                           (0U)                               /*!< Error interrupt enable */
#define UART_CTRL3_ERRIEN_Msk                           (0x1UL << UART_CTRL3_ERRIEN_Pos)   /*!< 0x00000001 */
#define UART_CTRL3_ERRIEN                               UART_CTRL3_ERRIEN_Msk
#define UART_CTRL3_IREN_Pos                             (1U)                               /*!< IrDA mode enable */
#define UART_CTRL3_IREN_Msk                             (0x1UL << UART_CTRL3_IREN_Pos)     /*!< 0x00000002 */
#define UART_CTRL3_IREN                                 UART_CTRL3_IREN_Msk
#define UART_CTRL3_IRLPEN_Pos                           (2U)                               /*!< IrDA low-power */
#define UART_CTRL3_IRLPEN_Msk                           (0x1UL << UART_CTRL3_IRLPEN_Pos)   /*!< 0x00000004 */
#define UART_CTRL3_IRLPEN                               UART_CTRL3_IRLPEN_Msk
#define UART_CTRL3_HDEN_Pos                             (3U)                               /*!< Half-duplex selection */
#define UART_CTRL3_HDEN_Msk                             (0x1UL << UART_CTRL3_HDEN_Pos)     /*!< 0x00000008 */
#define UART_CTRL3_HDEN                                 UART_CTRL3_HDEN_Msk
#define UART_CTRL3_DMARXEN_Pos                          (6U)                               /*!< DMA enable receiver */
#define UART_CTRL3_DMARXEN_Msk                          (0x1UL << UART_CTRL3_DMARXEN_Pos)  /*!< 0x00000040 */
#define UART_CTRL3_DMARXEN                              UART_CTRL3_DMARXEN_Msk
#define UART_CTRL3_DMATXEN_Pos                          (7U)                               /*!< DMA enable transmitter */
#define UART_CTRL3_DMATXEN_Msk                          (0x1UL << UART_CTRL3_DMATXEN_Pos)  /*!< 0x00000080 */
#define UART_CTRL3_DMATXEN                              UART_CTRL3_DMATXEN_Msk
#define UART_CTRL3_SAMCFG_Pos                           (11U)                              /*!< One sample bit method enable */
#define UART_CTRL3_SAMCFG_Msk                           (0x1UL << UART_CTRL3_SAMCFG_Pos)   /*!< 0x00000800 */
#define UART_CTRL3_SAMCFG                               UART_CTRL3_SAMCFG_Msk

/* ============================================  Bit definition for UART_GTPSC register  ============================================ */
#define UART_GTPSC_PSC_Pos                              (0U)                            /*!< Prescaler value */
#define UART_GTPSC_PSC_0                                (0x1UL << UART_GTPSC_PSC_Pos)   /*!< 0x00000001 */
#define UART_GTPSC_PSC_1                                (0x2UL << UART_GTPSC_PSC_Pos)   /*!< 0x00000002 */
#define UART_GTPSC_PSC_2                                (0x4UL << UART_GTPSC_PSC_Pos)   /*!< 0x00000004 */
#define UART_GTPSC_PSC_3                                (0x8UL << UART_GTPSC_PSC_Pos)   /*!< 0x00000008 */
#define UART_GTPSC_PSC_4                                (0x10UL << UART_GTPSC_PSC_Pos)  /*!< 0x00000010 */
#define UART_GTPSC_PSC_5                                (0x20UL << UART_GTPSC_PSC_Pos)  /*!< 0x00000020 */
#define UART_GTPSC_PSC_6                                (0x40UL << UART_GTPSC_PSC_Pos)  /*!< 0x00000040 */
#define UART_GTPSC_PSC_7                                (0x80UL << UART_GTPSC_PSC_Pos)  /*!< 0x00000080 */
#define UART_GTPSC_PSC_Msk                              (0xFFUL << UART_GTPSC_PSC_Pos)  /*!< 0x000000FF */
#define UART_GTPSC_PSC                                  UART_GTPSC_PSC_Msk


/* ================================================================================================================================== */
/* =============================================================  I2C  ============================================================== */
/* ================================================================================================================================== */
/* ============================================  Bit definition for I2C_CTRL1 register  ============================================= */
#define I2C_CTRL1_I2CEN_Pos                             (0U)                                  /*!< I2C enable */
#define I2C_CTRL1_I2CEN_Msk                             (0x1UL << I2C_CTRL1_I2CEN_Pos)        /*!< 0x00000001 */
#define I2C_CTRL1_I2CEN                                 I2C_CTRL1_I2CEN_Msk
#define I2C_CTRL1_TXIEN_Pos                             (1U)                                  /*!< TX Interrupt enable */
#define I2C_CTRL1_TXIEN_Msk                             (0x1UL << I2C_CTRL1_TXIEN_Pos)        /*!< 0x00000002 */
#define I2C_CTRL1_TXIEN                                 I2C_CTRL1_TXIEN_Msk
#define I2C_CTRL1_RXIEN_Pos                             (2U)                                  /*!< RX Interrupt enable */
#define I2C_CTRL1_RXIEN_Msk                             (0x1UL << I2C_CTRL1_RXIEN_Pos)        /*!< 0x00000004 */
#define I2C_CTRL1_RXIEN                                 I2C_CTRL1_RXIEN_Msk
#define I2C_CTRL1_SADDRMIEN_Pos                         (3U)                                  /*!< Address match interrupt enable (slave only) */
#define I2C_CTRL1_SADDRMIEN_Msk                         (0x1UL << I2C_CTRL1_SADDRMIEN_Pos)    /*!< 0x00000008 */
#define I2C_CTRL1_SADDRMIEN                             I2C_CTRL1_SADDRMIEN_Msk
#define I2C_CTRL1_NACKRXIEN_Pos                         (4U)                                  /*!< Not acknowledge received interrupt enable */
#define I2C_CTRL1_NACKRXIEN_Msk                         (0x1UL << I2C_CTRL1_NACKRXIEN_Pos)    /*!< 0x00000010 */
#define I2C_CTRL1_NACKRXIEN                             I2C_CTRL1_NACKRXIEN_Msk
#define I2C_CTRL1_STOPIEN_Pos                           (5U)                                  /*!< STOP detection Interrupt enable */
#define I2C_CTRL1_STOPIEN_Msk                           (0x1UL << I2C_CTRL1_STOPIEN_Pos)      /*!< 0x00000020 */
#define I2C_CTRL1_STOPIEN                               I2C_CTRL1_STOPIEN_Msk
#define I2C_CTRL1_TXCIEN_Pos                            (6U)                                  /*!< Transfer Complete interrupt enable */
#define I2C_CTRL1_TXCIEN_Msk                            (0x1UL << I2C_CTRL1_TXCIEN_Pos)       /*!< 0x00000040 */
#define I2C_CTRL1_TXCIEN                                I2C_CTRL1_TXCIEN_Msk
#define I2C_CTRL1_ERRIEN_Pos                            (7U)                                  /*!< Error interrupts enable */
#define I2C_CTRL1_ERRIEN_Msk                            (0x1UL << I2C_CTRL1_ERRIEN_Pos)       /*!< 0x00000080 */
#define I2C_CTRL1_ERRIEN                                I2C_CTRL1_ERRIEN_Msk
#define I2C_CTRL1_DNFCFG_Pos                            (8U)                                  /*!< Digital noise filter */
#define I2C_CTRL1_DNFCFG_0                              (0x1UL << I2C_CTRL1_DNFCFG_Pos)       /*!< 0x00000100 */
#define I2C_CTRL1_DNFCFG_1                              (0x2UL << I2C_CTRL1_DNFCFG_Pos)       /*!< 0x00000200 */
#define I2C_CTRL1_DNFCFG_2                              (0x4UL << I2C_CTRL1_DNFCFG_Pos)       /*!< 0x00000400 */
#define I2C_CTRL1_DNFCFG_3                              (0x8UL << I2C_CTRL1_DNFCFG_Pos)       /*!< 0x00000800 */
#define I2C_CTRL1_DNFCFG_Msk                            (0xFUL << I2C_CTRL1_DNFCFG_Pos)       /*!< 0x00000F00 */
#define I2C_CTRL1_DNFCFG                                I2C_CTRL1_DNFCFG_Msk
#define I2C_CTRL1_ANFD_Pos                              (12U)                                 /*!< Analog noise filter mode */
#define I2C_CTRL1_ANFD_Msk                              (0x1UL << I2C_CTRL1_ANFD_Pos)         /*!< 0x00001000 */
#define I2C_CTRL1_ANFD                                  I2C_CTRL1_ANFD_Msk
#define I2C_CTRL1_SWRST_Pos                             (13U)                                 /*!< Software reset */
#define I2C_CTRL1_SWRST_Msk                             (0x1UL << I2C_CTRL1_SWRST_Pos)        /*!< 0x00002000 */
#define I2C_CTRL1_SWRST                                 I2C_CTRL1_SWRST_Msk
#define I2C_CTRL1_DMATXEN_Pos                           (14U)                                 /*!< DMA transmission requests enable */
#define I2C_CTRL1_DMATXEN_Msk                           (0x1UL << I2C_CTRL1_DMATXEN_Pos)      /*!< 0x00004000 */
#define I2C_CTRL1_DMATXEN                               I2C_CTRL1_DMATXEN_Msk
#define I2C_CTRL1_DMARXEN_Pos                           (15U)                                 /*!< DMA reception requests enable */
#define I2C_CTRL1_DMARXEN_Msk                           (0x1UL << I2C_CTRL1_DMARXEN_Pos)      /*!< 0x00008000 */
#define I2C_CTRL1_DMARXEN                               I2C_CTRL1_DMARXEN_Msk
#define I2C_CTRL1_SBCEN_Pos                             (16U)                                 /*!< Slave byte control */
#define I2C_CTRL1_SBCEN_Msk                             (0x1UL << I2C_CTRL1_SBCEN_Pos)        /*!< 0x00010000 */
#define I2C_CTRL1_SBCEN                                 I2C_CTRL1_SBCEN_Msk
#define I2C_CTRL1_CLKSTRETCHD_Pos                       (17U)                                 /*!< Clock stretching disable */
#define I2C_CTRL1_CLKSTRETCHD_Msk                       (0x1UL << I2C_CTRL1_CLKSTRETCHD_Pos)  /*!< 0x00020000 */
#define I2C_CTRL1_CLKSTRETCHD                           I2C_CTRL1_CLKSTRETCHD_Msk
#define I2C_CTRL1_WUPEN_Pos                             (18U)                                 /*!< Wake Up enable */
#define I2C_CTRL1_WUPEN_Msk                             (0x1UL << I2C_CTRL1_WUPEN_Pos)        /*!< 0x00040000 */
#define I2C_CTRL1_WUPEN                                 I2C_CTRL1_WUPEN_Msk
#define I2C_CTRL1_RBEN_Pos                              (19U)                                 /*!< Broadcast call enable */
#define I2C_CTRL1_RBEN_Msk                              (0x1UL << I2C_CTRL1_RBEN_Pos)         /*!< 0x00080000 */
#define I2C_CTRL1_RBEN                                  I2C_CTRL1_RBEN_Msk
#define I2C_CTRL1_HADDREN_Pos                           (20U)                                 /*!< SMBus Host address enable */
#define I2C_CTRL1_HADDREN_Msk                           (0x1UL << I2C_CTRL1_HADDREN_Pos)      /*!< 0x00100000 */
#define I2C_CTRL1_HADDREN                               I2C_CTRL1_HADDREN_Msk
#define I2C_CTRL1_DEADDREN_Pos                          (21U)                                 /*!< SMBus Device Default address enable */
#define I2C_CTRL1_DEADDREN_Msk                          (0x1UL << I2C_CTRL1_DEADDREN_Pos)     /*!< 0x00200000 */
#define I2C_CTRL1_DEADDREN                              I2C_CTRL1_DEADDREN_Msk
#define I2C_CTRL1_ALTEN_Pos                             (22U)                                 /*!< SMBUS alert enable */
#define I2C_CTRL1_ALTEN_Msk                             (0x1UL << I2C_CTRL1_ALTEN_Pos)        /*!< 0x00400000 */
#define I2C_CTRL1_ALTEN                                 I2C_CTRL1_ALTEN_Msk
#define I2C_CTRL1_PECEN_Pos                             (23U)                                 /*!< PEC enable */
#define I2C_CTRL1_PECEN_Msk                             (0x1UL << I2C_CTRL1_PECEN_Pos)        /*!< 0x00800000 */
#define I2C_CTRL1_PECEN                                 I2C_CTRL1_PECEN_Msk

/* ============================================  Bit definition for I2C_CTRL2 register  ============================================= */
#define I2C_CTRL2_PEC_Pos                               (26U)                              /*!< Packet error checking byte */
#define I2C_CTRL2_PEC_Msk                               (0x1UL << I2C_CTRL2_PEC_Pos)       /*!< 0x04000000 */
#define I2C_CTRL2_PEC                                   I2C_CTRL2_PEC_Msk
#define I2C_CTRL2_ENDCFG_Pos                            (25U)                              /*!< Automatic end mode (master mode) */
#define I2C_CTRL2_ENDCFG_Msk                            (0x1UL << I2C_CTRL2_ENDCFG_Pos)    /*!< 0x02000000 */
#define I2C_CTRL2_ENDCFG                                I2C_CTRL2_ENDCFG_Msk
#define I2C_CTRL2_RELOADEN_Pos                          (24U)                              /*!< NBYTES reload mode */
#define I2C_CTRL2_RELOADEN_Msk                          (0x1UL << I2C_CTRL2_RELOADEN_Pos)  /*!< 0x01000000 */
#define I2C_CTRL2_RELOADEN                              I2C_CTRL2_RELOADEN_Msk
#define I2C_CTRL2_NUMBYT_Pos                            (16U)                              /*!< Number of bytes */
#define I2C_CTRL2_NUMBYT_0                              (0x1UL << I2C_CTRL2_NUMBYT_Pos)    /*!< 0x00010000 */
#define I2C_CTRL2_NUMBYT_1                              (0x2UL << I2C_CTRL2_NUMBYT_Pos)    /*!< 0x00020000 */
#define I2C_CTRL2_NUMBYT_2                              (0x4UL << I2C_CTRL2_NUMBYT_Pos)    /*!< 0x00040000 */
#define I2C_CTRL2_NUMBYT_3                              (0x8UL << I2C_CTRL2_NUMBYT_Pos)    /*!< 0x00080000 */
#define I2C_CTRL2_NUMBYT_4                              (0x10UL << I2C_CTRL2_NUMBYT_Pos)   /*!< 0x00100000 */
#define I2C_CTRL2_NUMBYT_5                              (0x20UL << I2C_CTRL2_NUMBYT_Pos)   /*!< 0x00200000 */
#define I2C_CTRL2_NUMBYT_6                              (0x40UL << I2C_CTRL2_NUMBYT_Pos)   /*!< 0x00400000 */
#define I2C_CTRL2_NUMBYT_7                              (0x80UL << I2C_CTRL2_NUMBYT_Pos)   /*!< 0x00800000 */
#define I2C_CTRL2_NUMBYT_Msk                            (0xFFUL << I2C_CTRL2_NUMBYT_Pos)   /*!< 0x00FF0000 */
#define I2C_CTRL2_NUMBYT                                I2C_CTRL2_NUMBYT_Msk
#define I2C_CTRL2_NACKEN_Pos                            (15U)                              /*!< NACK generation (slave mode) */
#define I2C_CTRL2_NACKEN_Msk                            (0x1UL << I2C_CTRL2_NACKEN_Pos)    /*!< 0x00008000 */
#define I2C_CTRL2_NACKEN                                I2C_CTRL2_NACKEN_Msk
#define I2C_CTRL2_STOP_Pos                              (14U)                              /*!< Stop generation (master mode) */
#define I2C_CTRL2_STOP_Msk                              (0x1UL << I2C_CTRL2_STOP_Pos)      /*!< 0x00004000 */
#define I2C_CTRL2_STOP                                  I2C_CTRL2_STOP_Msk
#define I2C_CTRL2_START_Pos                             (13U)                              /*!< Start generation */
#define I2C_CTRL2_START_Msk                             (0x1UL << I2C_CTRL2_START_Pos)     /*!< 0x00002000 */
#define I2C_CTRL2_START                                 I2C_CTRL2_START_Msk
#define I2C_CTRL2_ADDR10_Pos                            (12U)                              /*!< 10-bit address header only read direction (master receiver mode) */
#define I2C_CTRL2_ADDR10_Msk                            (0x1UL << I2C_CTRL2_ADDR10_Pos)    /*!< 0x00001000 */
#define I2C_CTRL2_ADDR10                                I2C_CTRL2_ADDR10_Msk
#define I2C_CTRL2_SADDRLEN_Pos                          (11U)                              /*!< 10-bit addressing mode (master mode) */
#define I2C_CTRL2_SADDRLEN_Msk                          (0x1UL << I2C_CTRL2_SADDRLEN_Pos)  /*!< 0x00000800 */
#define I2C_CTRL2_SADDRLEN                              I2C_CTRL2_SADDRLEN_Msk
#define I2C_CTRL2_TXDIR_Pos                             (10U)                              /*!< Transfer direction (master mode) */
#define I2C_CTRL2_TXDIR_Msk                             (0x1UL << I2C_CTRL2_TXDIR_Pos)     /*!< 0x00000400 */
#define I2C_CTRL2_TXDIR                                 I2C_CTRL2_TXDIR_Msk
#define I2C_CTRL2_SADDR_Pos                             (0U)                               /*!< Slave address bit (master mode) */
#define I2C_CTRL2_SADDR_Msk                             (0x3FFUL << I2C_CTRL2_SADDR_Pos)   /*!< 0x000003FF */
#define I2C_CTRL2_SADDR                                 I2C_CTRL2_SADDR_Msk

/* ============================================  Bit definition for I2C_ADDR1 register  ============================================= */
#define I2C_ADDR1_ADDR1_Pos                             (0U)                               /*!< Interface address */
#define I2C_ADDR1_ADDR1_Msk                             (0x3FFUL << I2C_ADDR1_ADDR1_Pos)   /*!< 0x000003FF */
#define I2C_ADDR1_ADDR1                                 I2C_ADDR1_ADDR1_Msk
#define I2C_ADDR1_ADDR1LEN_Pos                          (10U)                              /*!< Own Address 1 10-bit mode */
#define I2C_ADDR1_ADDR1LEN_Msk                          (0x1UL << I2C_ADDR1_ADDR1LEN_Pos)  /*!< 0x00000400 */
#define I2C_ADDR1_ADDR1LEN                              I2C_ADDR1_ADDR1LEN_Msk
#define I2C_ADDR1_ADDR1EN_Pos                           (15U)                              /*!< Own Address 1 enable */
#define I2C_ADDR1_ADDR1EN_Msk                           (0x1UL << I2C_ADDR1_ADDR1EN_Pos)   /*!< 0x00008000 */
#define I2C_ADDR1_ADDR1EN                               I2C_ADDR1_ADDR1EN_Msk

/* ============================================  Bit definition for I2C_ADDR2 register  ============================================= */
#define I2C_ADDR2_ADDR2_Pos                             (1U)                               /*!< Interface address */
#define I2C_ADDR2_ADDR2_0                               (0x1UL << I2C_ADDR2_ADDR2_Pos)     /*!< 0x00000002 */
#define I2C_ADDR2_ADDR2_1                               (0x2UL << I2C_ADDR2_ADDR2_Pos)     /*!< 0x00000004 */
#define I2C_ADDR2_ADDR2_2                               (0x4UL << I2C_ADDR2_ADDR2_Pos)     /*!< 0x00000008 */
#define I2C_ADDR2_ADDR2_3                               (0x8UL << I2C_ADDR2_ADDR2_Pos)     /*!< 0x00000010 */
#define I2C_ADDR2_ADDR2_4                               (0x10UL << I2C_ADDR2_ADDR2_Pos)    /*!< 0x00000020 */
#define I2C_ADDR2_ADDR2_5                               (0x20UL << I2C_ADDR2_ADDR2_Pos)    /*!< 0x00000040 */
#define I2C_ADDR2_ADDR2_6                               (0x40UL << I2C_ADDR2_ADDR2_Pos)    /*!< 0x00000080 */
#define I2C_ADDR2_ADDR2_Msk                             (0x7FUL << I2C_ADDR2_ADDR2_Pos)    /*!< 0x000000FE */
#define I2C_ADDR2_ADDR2                                 I2C_ADDR2_ADDR2_Msk
#define I2C_ADDR2_ADDR2MSK_Pos                          (8U)                               /*!< Own Address 2 masks */
#define I2C_ADDR2_ADDR2MSK_0                            (0x1UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000100 */
#define I2C_ADDR2_ADDR2MSK_1                            (0x2UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000200 */
#define I2C_ADDR2_ADDR2MSK_2                            (0x4UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000400 */
#define I2C_ADDR2_ADDR2MSK_Msk                          (0x7UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000700 */
#define I2C_ADDR2_ADDR2MSK01                            (0x1UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000100 */
#define I2C_ADDR2_ADDR2MSK02                            (0x2UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000200 */
#define I2C_ADDR2_ADDR2MSK03                            (0x3UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000300 */
#define I2C_ADDR2_ADDR2MSK04                            (0x4UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000400 */
#define I2C_ADDR2_ADDR2MSK05                            (0x5UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000500 */
#define I2C_ADDR2_ADDR2MSK06                            (0x6UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000600 */
#define I2C_ADDR2_ADDR2MSK07                            (0x7UL << I2C_ADDR2_ADDR2MSK_Pos)  /*!< 0x00000700 */
#define I2C_ADDR2_ADDR2MSK                              I2C_ADDR2_ADDR2MSK_Msk
#define I2C_ADDR2_ADDR2EN_Pos                           (15U)                              /*!< Own Address 2 enable */
#define I2C_ADDR2_ADDR2EN_Msk                           (0x1UL << I2C_ADDR2_ADDR2EN_Pos)   /*!< 0x00008000 */
#define I2C_ADDR2_ADDR2EN                               I2C_ADDR2_ADDR2EN_Msk

/* ============================================  Bit definition for I2C_TIMING register  ============================================ */
#define I2C_TIMING_SCLL_Pos                             (0U)                                 /*!< SCL low period (master mode) */
#define I2C_TIMING_SCLL_0                               (0x1UL << I2C_TIMING_SCLL_Pos)       /*!< 0x00000001 */
#define I2C_TIMING_SCLL_1                               (0x2UL << I2C_TIMING_SCLL_Pos)       /*!< 0x00000002 */
#define I2C_TIMING_SCLL_2                               (0x4UL << I2C_TIMING_SCLL_Pos)       /*!< 0x00000004 */
#define I2C_TIMING_SCLL_3                               (0x8UL << I2C_TIMING_SCLL_Pos)       /*!< 0x00000008 */
#define I2C_TIMING_SCLL_4                               (0x10UL << I2C_TIMING_SCLL_Pos)      /*!< 0x00000010 */
#define I2C_TIMING_SCLL_5                               (0x20UL << I2C_TIMING_SCLL_Pos)      /*!< 0x00000020 */
#define I2C_TIMING_SCLL_6                               (0x40UL << I2C_TIMING_SCLL_Pos)      /*!< 0x00000040 */
#define I2C_TIMING_SCLL_7                               (0x80UL << I2C_TIMING_SCLL_Pos)      /*!< 0x00000080 */
#define I2C_TIMING_SCLL_Msk                             (0xFFUL << I2C_TIMING_SCLL_Pos)      /*!< 0x000000FF */
#define I2C_TIMING_SCLL                                 I2C_TIMING_SCLL_Msk
#define I2C_TIMING_SCLH_Pos                             (8U)                                 /*!< SCL high period (master mode) */
#define I2C_TIMING_SCLH_0                               (0x1UL << I2C_TIMING_SCLH_Pos)       /*!< 0x00000100 */
#define I2C_TIMING_SCLH_1                               (0x2UL << I2C_TIMING_SCLH_Pos)       /*!< 0x00000200 */
#define I2C_TIMING_SCLH_2                               (0x4UL << I2C_TIMING_SCLH_Pos)       /*!< 0x00000400 */
#define I2C_TIMING_SCLH_3                               (0x8UL << I2C_TIMING_SCLH_Pos)       /*!< 0x00000800 */
#define I2C_TIMING_SCLH_4                               (0x10UL << I2C_TIMING_SCLH_Pos)      /*!< 0x00001000 */
#define I2C_TIMING_SCLH_5                               (0x20UL << I2C_TIMING_SCLH_Pos)      /*!< 0x00002000 */
#define I2C_TIMING_SCLH_6                               (0x40UL << I2C_TIMING_SCLH_Pos)      /*!< 0x00004000 */
#define I2C_TIMING_SCLH_7                               (0x80UL << I2C_TIMING_SCLH_Pos)      /*!< 0x00008000 */
#define I2C_TIMING_SCLH_Msk                             (0xFFUL << I2C_TIMING_SCLH_Pos)      /*!< 0x0000FF00 */
#define I2C_TIMING_SCLH                                 I2C_TIMING_SCLH_Msk
#define I2C_TIMING_DATAHT_Pos                           (16U)                                /*!< Data hold time */
#define I2C_TIMING_DATAHT_0                             (0x1UL << I2C_TIMING_DATAHT_Pos)     /*!< 0x00010000 */
#define I2C_TIMING_DATAHT_1                             (0x2UL << I2C_TIMING_DATAHT_Pos)     /*!< 0x00020000 */
#define I2C_TIMING_DATAHT_2                             (0x4UL << I2C_TIMING_DATAHT_Pos)     /*!< 0x00040000 */
#define I2C_TIMING_DATAHT_3                             (0x8UL << I2C_TIMING_DATAHT_Pos)     /*!< 0x00080000 */
#define I2C_TIMING_DATAHT_Msk                           (0xFUL << I2C_TIMING_DATAHT_Pos)     /*!< 0x000F0000 */
#define I2C_TIMING_DATAHT                               I2C_TIMING_DATAHT_Msk
#define I2C_TIMING_DATAT_Pos                            (20U)                                /*!< Data setup time */
#define I2C_TIMING_DATAT_0                              (0x1UL << I2C_TIMING_DATAT_Pos)      /*!< 0x00100000 */
#define I2C_TIMING_DATAT_1                              (0x2UL << I2C_TIMING_DATAT_Pos)      /*!< 0x00200000 */
#define I2C_TIMING_DATAT_2                              (0x4UL << I2C_TIMING_DATAT_Pos)      /*!< 0x00400000 */
#define I2C_TIMING_DATAT_3                              (0x8UL << I2C_TIMING_DATAT_Pos)      /*!< 0x00800000 */
#define I2C_TIMING_DATAT_Msk                            (0xFUL << I2C_TIMING_DATAT_Pos)      /*!< 0x00F00000 */
#define I2C_TIMING_DATAT                                I2C_TIMING_DATAT_Msk
#define I2C_TIMING_TIMINGPSC_Pos                        (28U)                                /*!< Clock prescaler */
#define I2C_TIMING_TIMINGPSC_0                          (0x1UL << I2C_TIMING_TIMINGPSC_Pos)  /*!< 0x10000000 */
#define I2C_TIMING_TIMINGPSC_1                          (0x2UL << I2C_TIMING_TIMINGPSC_Pos)  /*!< 0x20000000 */
#define I2C_TIMING_TIMINGPSC_2                          (0x4UL << I2C_TIMING_TIMINGPSC_Pos)  /*!< 0x40000000 */
#define I2C_TIMING_TIMINGPSC_3                          (0x8UL << I2C_TIMING_TIMINGPSC_Pos)  /*!< 0x80000000 */
#define I2C_TIMING_TIMINGPSC_Msk                        (0xFUL << I2C_TIMING_TIMINGPSC_Pos)  /*!< 0xF0000000 */
#define I2C_TIMING_TIMINGPSC                            I2C_TIMING_TIMINGPSC_Msk

/* ===========================================  Bit definition for I2C_TIMEOUT register  ============================================ */
#define I2C_TIMEOUT_TIMEOUTA_Pos                        (0U)                                   /*!< Bus timeout A */
#define I2C_TIMEOUT_TIMEOUTA_0                          (0x1UL << I2C_TIMEOUT_TIMEOUTA_Pos)    /*!< 0x00000001 */
#define I2C_TIMEOUT_TIMEOUTA_1                          (0x2UL << I2C_TIMEOUT_TIMEOUTA_Pos)    /*!< 0x00000002 */
#define I2C_TIMEOUT_TIMEOUTA_2                          (0x4UL << I2C_TIMEOUT_TIMEOUTA_Pos)    /*!< 0x00000004 */
#define I2C_TIMEOUT_TIMEOUTA_3                          (0x8UL << I2C_TIMEOUT_TIMEOUTA_Pos)    /*!< 0x00000008 */
#define I2C_TIMEOUT_TIMEOUTA_4                          (0x10UL << I2C_TIMEOUT_TIMEOUTA_Pos)   /*!< 0x00000010 */
#define I2C_TIMEOUT_TIMEOUTA_5                          (0x20UL << I2C_TIMEOUT_TIMEOUTA_Pos)   /*!< 0x00000020 */
#define I2C_TIMEOUT_TIMEOUTA_6                          (0x40UL << I2C_TIMEOUT_TIMEOUTA_Pos)   /*!< 0x00000040 */
#define I2C_TIMEOUT_TIMEOUTA_7                          (0x80UL << I2C_TIMEOUT_TIMEOUTA_Pos)   /*!< 0x00000080 */
#define I2C_TIMEOUT_TIMEOUTA_8                          (0x100UL << I2C_TIMEOUT_TIMEOUTA_Pos)  /*!< 0x00000100 */
#define I2C_TIMEOUT_TIMEOUTA_9                          (0x200UL << I2C_TIMEOUT_TIMEOUTA_Pos)  /*!< 0x00000200 */
#define I2C_TIMEOUT_TIMEOUTA_10                         (0x400UL << I2C_TIMEOUT_TIMEOUTA_Pos)  /*!< 0x00000400 */
#define I2C_TIMEOUT_TIMEOUTA_11                         (0x800UL << I2C_TIMEOUT_TIMEOUTA_Pos)  /*!< 0x00000800 */
#define I2C_TIMEOUT_TIMEOUTA_Msk                        (0xFFFUL << I2C_TIMEOUT_TIMEOUTA_Pos)  /*!< 0x00000FFF */
#define I2C_TIMEOUT_TIMEOUTA                            I2C_TIMEOUT_TIMEOUTA_Msk
#define I2C_TIMEOUT_IDLECLKTO_Pos                       (12U)                                  /*!< Idle clock timeout detection */
#define I2C_TIMEOUT_IDLECLKTO_Msk                       (0x1UL << I2C_TIMEOUT_IDLECLKTO_Pos)   /*!< 0x00001000 */
#define I2C_TIMEOUT_IDLECLKTO                           I2C_TIMEOUT_IDLECLKTO_Msk
#define I2C_TIMEOUT_CLKTOEN_Pos                         (15U)                                  /*!< Clock timeout enable */
#define I2C_TIMEOUT_CLKTOEN_Msk                         (0x1UL << I2C_TIMEOUT_CLKTOEN_Pos)     /*!< 0x00008000 */
#define I2C_TIMEOUT_CLKTOEN                             I2C_TIMEOUT_CLKTOEN_Msk
#define I2C_TIMEOUT_TIMEOUTB_Pos                        (16U)                                  /*!< Bus timeout B */
#define I2C_TIMEOUT_TIMEOUTB_0                          (0x1UL << I2C_TIMEOUT_TIMEOUTB_Pos)    /*!< 0x00010000 */
#define I2C_TIMEOUT_TIMEOUTB_1                          (0x2UL << I2C_TIMEOUT_TIMEOUTB_Pos)    /*!< 0x00020000 */
#define I2C_TIMEOUT_TIMEOUTB_2                          (0x4UL << I2C_TIMEOUT_TIMEOUTB_Pos)    /*!< 0x00040000 */
#define I2C_TIMEOUT_TIMEOUTB_3                          (0x8UL << I2C_TIMEOUT_TIMEOUTB_Pos)    /*!< 0x00080000 */
#define I2C_TIMEOUT_TIMEOUTB_4                          (0x10UL << I2C_TIMEOUT_TIMEOUTB_Pos)   /*!< 0x00100000 */
#define I2C_TIMEOUT_TIMEOUTB_5                          (0x20UL << I2C_TIMEOUT_TIMEOUTB_Pos)   /*!< 0x00200000 */
#define I2C_TIMEOUT_TIMEOUTB_6                          (0x40UL << I2C_TIMEOUT_TIMEOUTB_Pos)   /*!< 0x00400000 */
#define I2C_TIMEOUT_TIMEOUTB_7                          (0x80UL << I2C_TIMEOUT_TIMEOUTB_Pos)   /*!< 0x00800000 */
#define I2C_TIMEOUT_TIMEOUTB_8                          (0x100UL << I2C_TIMEOUT_TIMEOUTB_Pos)  /*!< 0x01000000 */
#define I2C_TIMEOUT_TIMEOUTB_9                          (0x200UL << I2C_TIMEOUT_TIMEOUTB_Pos)  /*!< 0x02000000 */
#define I2C_TIMEOUT_TIMEOUTB_10                         (0x400UL << I2C_TIMEOUT_TIMEOUTB_Pos)  /*!< 0x04000000 */
#define I2C_TIMEOUT_TIMEOUTB_11                         (0x800UL << I2C_TIMEOUT_TIMEOUTB_Pos)  /*!< 0x08000000 */
#define I2C_TIMEOUT_TIMEOUTB_Msk                        (0xFFFUL << I2C_TIMEOUT_TIMEOUTB_Pos)  /*!< 0x0FFF0000 */
#define I2C_TIMEOUT_TIMEOUTB                            I2C_TIMEOUT_TIMEOUTB_Msk
#define I2C_TIMEOUT_EXCLKTOEN_Pos                       (31U)                                  /*!< Extended clock timeout enable */
#define I2C_TIMEOUT_EXCLKTOEN_Msk                       (0x1UL << I2C_TIMEOUT_EXCLKTOEN_Pos)   /*!< 0x80000000 */
#define I2C_TIMEOUT_EXCLKTOEN                           I2C_TIMEOUT_EXCLKTOEN_Msk

/* =============================================  Bit definition for I2C_STS register  ============================================== */
#define I2C_STS_TXBEFLG_Pos                             (0U)                               /*!< Transmit data register empty (transmitters) */
#define I2C_STS_TXBEFLG_Msk                             (0x1UL << I2C_STS_TXBEFLG_Pos)     /*!< 0x00000001 */
#define I2C_STS_TXBEFLG                                 I2C_STS_TXBEFLG_Msk
#define I2C_STS_TXINTFLG_Pos                            (1U)                               /*!< Transmit interrupt status (transmitters) */
#define I2C_STS_TXINTFLG_Msk                            (0x1UL << I2C_STS_TXINTFLG_Pos)    /*!< 0x00000002 */
#define I2C_STS_TXINTFLG                                I2C_STS_TXINTFLG_Msk
#define I2C_STS_RXBNEFLG_Pos                            (2U)                               /*!< Receive data register not empty (receivers) */
#define I2C_STS_RXBNEFLG_Msk                            (0x1UL << I2C_STS_RXBNEFLG_Pos)    /*!< 0x00000004 */
#define I2C_STS_RXBNEFLG                                I2C_STS_RXBNEFLG_Msk
#define I2C_STS_ADDRMFLG_Pos                            (3U)                               /*!< Address matched (slave mode) */
#define I2C_STS_ADDRMFLG_Msk                            (0x1UL << I2C_STS_ADDRMFLG_Pos)    /*!< 0x00000008 */
#define I2C_STS_ADDRMFLG                                I2C_STS_ADDRMFLG_Msk
#define I2C_STS_NACKFLG_Pos                             (4U)                               /*!< Not acknowledge received flag */
#define I2C_STS_NACKFLG_Msk                             (0x1UL << I2C_STS_NACKFLG_Pos)     /*!< 0x00000010 */
#define I2C_STS_NACKFLG                                 I2C_STS_NACKFLG_Msk
#define I2C_STS_STOPFLG_Pos                             (5U)                               /*!< Stop detection flag */
#define I2C_STS_STOPFLG_Msk                             (0x1UL << I2C_STS_STOPFLG_Pos)     /*!< 0x00000020 */
#define I2C_STS_STOPFLG                                 I2C_STS_STOPFLG_Msk
#define I2C_STS_TXCFLG_Pos                              (6U)                               /*!< Transfer Complete (master mode) */
#define I2C_STS_TXCFLG_Msk                              (0x1UL << I2C_STS_TXCFLG_Pos)      /*!< 0x00000040 */
#define I2C_STS_TXCFLG                                  I2C_STS_TXCFLG_Msk
#define I2C_STS_TXCRFLG_Pos                             (7U)                               /*!< Transfer Complete Reload */
#define I2C_STS_TXCRFLG_Msk                             (0x1UL << I2C_STS_TXCRFLG_Pos)     /*!< 0x00000080 */
#define I2C_STS_TXCRFLG                                 I2C_STS_TXCRFLG_Msk
#define I2C_STS_BERRFLG_Pos                             (8U)                               /*!< Bus error */
#define I2C_STS_BERRFLG_Msk                             (0x1UL << I2C_STS_BERRFLG_Pos)     /*!< 0x00000100 */
#define I2C_STS_BERRFLG                                 I2C_STS_BERRFLG_Msk
#define I2C_STS_ALFLG_Pos                               (9U)                               /*!< Arbitration lost */
#define I2C_STS_ALFLG_Msk                               (0x1UL << I2C_STS_ALFLG_Pos)       /*!< 0x00000200 */
#define I2C_STS_ALFLG                                   I2C_STS_ALFLG_Msk
#define I2C_STS_OVRURFLG_Pos                            (10U)                              /*!< Overrun/Underrun (slave mode) */
#define I2C_STS_OVRURFLG_Msk                            (0x1UL << I2C_STS_OVRURFLG_Pos)    /*!< 0x00000400 */
#define I2C_STS_OVRURFLG                                I2C_STS_OVRURFLG_Msk
#define I2C_STS_PECEFLG_Pos                             (11U)                              /*!< PEC Error in reception */
#define I2C_STS_PECEFLG_Msk                             (0x1UL << I2C_STS_PECEFLG_Pos)     /*!< 0x00000800 */
#define I2C_STS_PECEFLG                                 I2C_STS_PECEFLG_Msk
#define I2C_STS_TTEFLG_Pos                              (12U)                              /*!< Timeout or t_low detection flag */
#define I2C_STS_TTEFLG_Msk                              (0x1UL << I2C_STS_TTEFLG_Pos)      /*!< 0x00001000 */
#define I2C_STS_TTEFLG                                  I2C_STS_TTEFLG_Msk
#define I2C_STS_SMBALTFLG_Pos                           (13U)                              /*!< SMBus alert */
#define I2C_STS_SMBALTFLG_Msk                           (0x1UL << I2C_STS_SMBALTFLG_Pos)   /*!< 0x00002000 */
#define I2C_STS_SMBALTFLG                               I2C_STS_SMBALTFLG_Msk
#define I2C_STS_BUSBSYFLG_Pos                           (15U)                              /*!< Bus busy */
#define I2C_STS_BUSBSYFLG_Msk                           (0x1UL << I2C_STS_BUSBSYFLG_Pos)   /*!< 0x00008000 */
#define I2C_STS_BUSBSYFLG                               I2C_STS_BUSBSYFLG_Msk
#define I2C_STS_TXDIRFLG_Pos                            (16U)                              /*!< Transfer direction (Slave mode) */
#define I2C_STS_TXDIRFLG_Msk                            (0x1UL << I2C_STS_TXDIRFLG_Pos)    /*!< 0x00010000 */
#define I2C_STS_TXDIRFLG                                I2C_STS_TXDIRFLG_Msk
#define I2C_STS_ADDRCMFLG_Pos                           (17U)                              /*!< Address match code (Slave mode) */
#define I2C_STS_ADDRCMFLG_0                             (0x1UL << I2C_STS_ADDRCMFLG_Pos)   /*!< 0x00020000 */
#define I2C_STS_ADDRCMFLG_1                             (0x2UL << I2C_STS_ADDRCMFLG_Pos)   /*!< 0x00040000 */
#define I2C_STS_ADDRCMFLG_2                             (0x4UL << I2C_STS_ADDRCMFLG_Pos)   /*!< 0x00080000 */
#define I2C_STS_ADDRCMFLG_3                             (0x8UL << I2C_STS_ADDRCMFLG_Pos)   /*!< 0x00100000 */
#define I2C_STS_ADDRCMFLG_4                             (0x10UL << I2C_STS_ADDRCMFLG_Pos)  /*!< 0x00200000 */
#define I2C_STS_ADDRCMFLG_5                             (0x20UL << I2C_STS_ADDRCMFLG_Pos)  /*!< 0x00400000 */
#define I2C_STS_ADDRCMFLG_6                             (0x40UL << I2C_STS_ADDRCMFLG_Pos)  /*!< 0x00800000 */
#define I2C_STS_ADDRCMFLG_Msk                           (0x7FUL << I2C_STS_ADDRCMFLG_Pos)  /*!< 0x00FE0000 */
#define I2C_STS_ADDRCMFLG                               I2C_STS_ADDRCMFLG_Msk

/* ===========================================  Bit definition for I2C_INTFCLR register  ============================================ */
#define I2C_INTFCLR_ADDRMCLR_Pos                        (3U)                                  /*!< Address Matched flag clear */
#define I2C_INTFCLR_ADDRMCLR_Msk                        (0x1UL << I2C_INTFCLR_ADDRMCLR_Pos)   /*!< 0x00000008 */
#define I2C_INTFCLR_ADDRMCLR                            I2C_INTFCLR_ADDRMCLR_Msk
#define I2C_INTFCLR_NACKCLR_Pos                         (4U)                                  /*!< Not Acknowledge flag clear */
#define I2C_INTFCLR_NACKCLR_Msk                         (0x1UL << I2C_INTFCLR_NACKCLR_Pos)    /*!< 0x00000010 */
#define I2C_INTFCLR_NACKCLR                             I2C_INTFCLR_NACKCLR_Msk
#define I2C_INTFCLR_STOPCLR_Pos                         (5U)                                  /*!< Stop detection flag clear */
#define I2C_INTFCLR_STOPCLR_Msk                         (0x1UL << I2C_INTFCLR_STOPCLR_Pos)    /*!< 0x00000020 */
#define I2C_INTFCLR_STOPCLR                             I2C_INTFCLR_STOPCLR_Msk
#define I2C_INTFCLR_BERRCLR_Pos                         (8U)                                  /*!< Bus error flag clear */
#define I2C_INTFCLR_BERRCLR_Msk                         (0x1UL << I2C_INTFCLR_BERRCLR_Pos)    /*!< 0x00000100 */
#define I2C_INTFCLR_BERRCLR                             I2C_INTFCLR_BERRCLR_Msk
#define I2C_INTFCLR_ALCLR_Pos                           (9U)                                  /*!< Arbitration lost flag clear */
#define I2C_INTFCLR_ALCLR_Msk                           (0x1UL << I2C_INTFCLR_ALCLR_Pos)      /*!< 0x00000200 */
#define I2C_INTFCLR_ALCLR                               I2C_INTFCLR_ALCLR_Msk
#define I2C_INTFCLR_OVRURCLR_Pos                        (10U)                                 /*!< Overrun/Underrun flag clear */
#define I2C_INTFCLR_OVRURCLR_Msk                        (0x1UL << I2C_INTFCLR_OVRURCLR_Pos)   /*!< 0x00000400 */
#define I2C_INTFCLR_OVRURCLR                            I2C_INTFCLR_OVRURCLR_Msk
#define I2C_INTFCLR_PECECLR_Pos                         (11U)                                 /*!< PEC Error flag clear */
#define I2C_INTFCLR_PECECLR_Msk                         (0x1UL << I2C_INTFCLR_PECECLR_Pos)    /*!< 0x00000800 */
#define I2C_INTFCLR_PECECLR                             I2C_INTFCLR_PECECLR_Msk
#define I2C_INTFCLR_TTECLR_Pos                          (12U)                                 /*!< Timeout detection flag clear */
#define I2C_INTFCLR_TTECLR_Msk                          (0x1UL << I2C_INTFCLR_TTECLR_Pos)     /*!< 0x00001000 */
#define I2C_INTFCLR_TTECLR                              I2C_INTFCLR_TTECLR_Msk
#define I2C_INTFCLR_SMBALTCLR_Pos                       (13U)                                 /*!< Alert flag clear */
#define I2C_INTFCLR_SMBALTCLR_Msk                       (0x1UL << I2C_INTFCLR_SMBALTCLR_Pos)  /*!< 0x00002000 */
#define I2C_INTFCLR_SMBALTCLR                           I2C_INTFCLR_SMBALTCLR_Msk

/* =============================================  Bit definition for I2C_PEC register  ============================================== */
#define I2C_PEC_PEC_Pos                                 (0U)                         /*!< Packet error checking data */
#define I2C_PEC_PEC_0                                   (0x1UL << I2C_PEC_PEC_Pos)   /*!< 0x00000001 */
#define I2C_PEC_PEC_1                                   (0x2UL << I2C_PEC_PEC_Pos)   /*!< 0x00000002 */
#define I2C_PEC_PEC_2                                   (0x4UL << I2C_PEC_PEC_Pos)   /*!< 0x00000004 */
#define I2C_PEC_PEC_3                                   (0x8UL << I2C_PEC_PEC_Pos)   /*!< 0x00000008 */
#define I2C_PEC_PEC_4                                   (0x10UL << I2C_PEC_PEC_Pos)  /*!< 0x00000010 */
#define I2C_PEC_PEC_5                                   (0x20UL << I2C_PEC_PEC_Pos)  /*!< 0x00000020 */
#define I2C_PEC_PEC_6                                   (0x40UL << I2C_PEC_PEC_Pos)  /*!< 0x00000040 */
#define I2C_PEC_PEC_7                                   (0x80UL << I2C_PEC_PEC_Pos)  /*!< 0x00000080 */
#define I2C_PEC_PEC_Msk                                 (0xFFUL << I2C_PEC_PEC_Pos)  /*!< 0x000000FF */
#define I2C_PEC_PEC                                     I2C_PEC_PEC_Msk

/* ============================================  Bit definition for I2C_RXDATA register  ============================================ */
#define I2C_RXDATA_RXDATA_Pos                           (0U)                               /*!< 8-bit receive data */
#define I2C_RXDATA_RXDATA_0                             (0x1UL << I2C_RXDATA_RXDATA_Pos)   /*!< 0x00000001 */
#define I2C_RXDATA_RXDATA_1                             (0x2UL << I2C_RXDATA_RXDATA_Pos)   /*!< 0x00000002 */
#define I2C_RXDATA_RXDATA_2                             (0x4UL << I2C_RXDATA_RXDATA_Pos)   /*!< 0x00000004 */
#define I2C_RXDATA_RXDATA_3                             (0x8UL << I2C_RXDATA_RXDATA_Pos)   /*!< 0x00000008 */
#define I2C_RXDATA_RXDATA_4                             (0x10UL << I2C_RXDATA_RXDATA_Pos)  /*!< 0x00000010 */
#define I2C_RXDATA_RXDATA_5                             (0x20UL << I2C_RXDATA_RXDATA_Pos)  /*!< 0x00000020 */
#define I2C_RXDATA_RXDATA_6                             (0x40UL << I2C_RXDATA_RXDATA_Pos)  /*!< 0x00000040 */
#define I2C_RXDATA_RXDATA_7                             (0x80UL << I2C_RXDATA_RXDATA_Pos)  /*!< 0x00000080 */
#define I2C_RXDATA_RXDATA_Msk                           (0xFFUL << I2C_RXDATA_RXDATA_Pos)  /*!< 0x000000FF */
#define I2C_RXDATA_RXDATA                               I2C_RXDATA_RXDATA_Msk

/* ============================================  Bit definition for I2C_TXDATA register  ============================================ */
#define I2C_TXDATA_TXDATA_Pos                           (0U)                               /*!< 8-bit transmit data */
#define I2C_TXDATA_TXDATA_0                             (0x1UL << I2C_TXDATA_TXDATA_Pos)   /*!< 0x00000001 */
#define I2C_TXDATA_TXDATA_1                             (0x2UL << I2C_TXDATA_TXDATA_Pos)   /*!< 0x00000002 */
#define I2C_TXDATA_TXDATA_2                             (0x4UL << I2C_TXDATA_TXDATA_Pos)   /*!< 0x00000004 */
#define I2C_TXDATA_TXDATA_3                             (0x8UL << I2C_TXDATA_TXDATA_Pos)   /*!< 0x00000008 */
#define I2C_TXDATA_TXDATA_4                             (0x10UL << I2C_TXDATA_TXDATA_Pos)  /*!< 0x00000010 */
#define I2C_TXDATA_TXDATA_5                             (0x20UL << I2C_TXDATA_TXDATA_Pos)  /*!< 0x00000020 */
#define I2C_TXDATA_TXDATA_6                             (0x40UL << I2C_TXDATA_TXDATA_Pos)  /*!< 0x00000040 */
#define I2C_TXDATA_TXDATA_7                             (0x80UL << I2C_TXDATA_TXDATA_Pos)  /*!< 0x00000080 */
#define I2C_TXDATA_TXDATA_Msk                           (0xFFUL << I2C_TXDATA_TXDATA_Pos)  /*!< 0x000000FF */
#define I2C_TXDATA_TXDATA                               I2C_TXDATA_TXDATA_Msk



/* ================================================================================================================================== */
/* =============================================================  CAN  ============================================================== */
/* ================================================================================================================================== */
/* ============================================  Bit definition for CAN_MCTRL register  ============================================= */
#define CAN_MCTRL_INITREQ_Pos                           (0U)                               /*!< INITREQ */
#define CAN_MCTRL_INITREQ_Msk                           (0x1UL << CAN_MCTRL_INITREQ_Pos)   /*!< 0x00000001 */
#define CAN_MCTRL_INITREQ                               CAN_MCTRL_INITREQ_Msk
#define CAN_MCTRL_SLEEPREQ_Pos                          (1U)                               /*!< SLEEPREQ */
#define CAN_MCTRL_SLEEPREQ_Msk                          (0x1UL << CAN_MCTRL_SLEEPREQ_Pos)  /*!< 0x00000002 */
#define CAN_MCTRL_SLEEPREQ                              CAN_MCTRL_SLEEPREQ_Msk
#define CAN_MCTRL_TXFPCFG_Pos                           (2U)                               /*!< TXFPCFG */
#define CAN_MCTRL_TXFPCFG_Msk                           (0x1UL << CAN_MCTRL_TXFPCFG_Pos)   /*!< 0x00000004 */
#define CAN_MCTRL_TXFPCFG                               CAN_MCTRL_TXFPCFG_Msk
#define CAN_MCTRL_RXFLOCK_Pos                           (3U)                               /*!< RXFLOCK */
#define CAN_MCTRL_RXFLOCK_Msk                           (0x1UL << CAN_MCTRL_RXFLOCK_Pos)   /*!< 0x00000008 */
#define CAN_MCTRL_RXFLOCK                               CAN_MCTRL_RXFLOCK_Msk
#define CAN_MCTRL_ARTXMD_Pos                            (4U)                               /*!< ARTXMD */
#define CAN_MCTRL_ARTXMD_Msk                            (0x1UL << CAN_MCTRL_ARTXMD_Pos)    /*!< 0x00000010 */
#define CAN_MCTRL_ARTXMD                                CAN_MCTRL_ARTXMD_Msk
#define CAN_MCTRL_AWUPCFG_Pos                           (5U)                               /*!< AWUPCFG */
#define CAN_MCTRL_AWUPCFG_Msk                           (0x1UL << CAN_MCTRL_AWUPCFG_Pos)   /*!< 0x00000020 */
#define CAN_MCTRL_AWUPCFG                               CAN_MCTRL_AWUPCFG_Msk
#define CAN_MCTRL_ALBOFFM_Pos                           (6U)                               /*!< ALBOFFM */
#define CAN_MCTRL_ALBOFFM_Msk                           (0x1UL << CAN_MCTRL_ALBOFFM_Pos)   /*!< 0x00000040 */
#define CAN_MCTRL_ALBOFFM                               CAN_MCTRL_ALBOFFM_Msk
#define CAN_MCTRL_TMSP_Pos                              (7U)                               /*!< TMSP */
#define CAN_MCTRL_TMSP_Msk                              (0x1UL << CAN_MCTRL_TMSP_Pos)      /*!< 0x00000080 */
#define CAN_MCTRL_TMSP                                  CAN_MCTRL_TMSP_Msk
#define CAN_MCTRL_SWRST_Pos                             (15U)                              /*!< SWRST */
#define CAN_MCTRL_SWRST_Msk                             (0x1UL << CAN_MCTRL_SWRST_Pos)     /*!< 0x00008000 */
#define CAN_MCTRL_SWRST                                 CAN_MCTRL_SWRST_Msk
#define CAN_MCTRL_DBGFRZE_Pos                           (16U)                              /*!< DBGFRZE */
#define CAN_MCTRL_DBGFRZE_Msk                           (0x1UL << CAN_MCTRL_DBGFRZE_Pos)   /*!< 0x00010000 */
#define CAN_MCTRL_DBGFRZE                               CAN_MCTRL_DBGFRZE_Msk

/* =============================================  Bit definition for CAN_MSTS register  ============================================= */
#define CAN_MSTS_INITFLG_Pos                            (0U)                               /*!< INITFLG */
#define CAN_MSTS_INITFLG_Msk                            (0x1UL << CAN_MSTS_INITFLG_Pos)    /*!< 0x00000001 */
#define CAN_MSTS_INITFLG                                CAN_MSTS_INITFLG_Msk
#define CAN_MSTS_SLEEPFLG_Pos                           (1U)                               /*!< SLEEPFLG */
#define CAN_MSTS_SLEEPFLG_Msk                           (0x1UL << CAN_MSTS_SLEEPFLG_Pos)   /*!< 0x00000002 */
#define CAN_MSTS_SLEEPFLG                               CAN_MSTS_SLEEPFLG_Msk
#define CAN_MSTS_ERRIFLG_Pos                            (2U)                               /*!< ERRIFLG */
#define CAN_MSTS_ERRIFLG_Msk                            (0x1UL << CAN_MSTS_ERRIFLG_Pos)    /*!< 0x00000004 */
#define CAN_MSTS_ERRIFLG                                CAN_MSTS_ERRIFLG_Msk
#define CAN_MSTS_WUPIFLG_Pos                            (3U)                               /*!< WUPIFLG */
#define CAN_MSTS_WUPIFLG_Msk                            (0x1UL << CAN_MSTS_WUPIFLG_Pos)    /*!< 0x00000008 */
#define CAN_MSTS_WUPIFLG                                CAN_MSTS_WUPIFLG_Msk
#define CAN_MSTS_SLEEPIFLG_Pos                          (4U)                               /*!< SLEEPIFLG */
#define CAN_MSTS_SLEEPIFLG_Msk                          (0x1UL << CAN_MSTS_SLEEPIFLG_Pos)  /*!< 0x00000010 */
#define CAN_MSTS_SLEEPIFLG                              CAN_MSTS_SLEEPIFLG_Msk
#define CAN_MSTS_TXMFLG_Pos                             (8U)                               /*!< TXMFLG */
#define CAN_MSTS_TXMFLG_Msk                             (0x1UL << CAN_MSTS_TXMFLG_Pos)     /*!< 0x00000100 */
#define CAN_MSTS_TXMFLG                                 CAN_MSTS_TXMFLG_Msk
#define CAN_MSTS_RXMFLG_Pos                             (9U)                               /*!< RXMFLG */
#define CAN_MSTS_RXMFLG_Msk                             (0x1UL << CAN_MSTS_RXMFLG_Pos)     /*!< 0x00000200 */
#define CAN_MSTS_RXMFLG                                 CAN_MSTS_RXMFLG_Msk
#define CAN_MSTS_LSAMVALUE_Pos                          (10U)                              /*!< LSAMVALUE */
#define CAN_MSTS_LSAMVALUE_Msk                          (0x1UL << CAN_MSTS_LSAMVALUE_Pos)  /*!< 0x00000400 */
#define CAN_MSTS_LSAMVALUE                              CAN_MSTS_LSAMVALUE_Msk
#define CAN_MSTS_RXSIGL_Pos                             (11U)                              /*!< RXSIGL */
#define CAN_MSTS_RXSIGL_Msk                             (0x1UL << CAN_MSTS_RXSIGL_Pos)     /*!< 0x00000800 */
#define CAN_MSTS_RXSIGL                                 CAN_MSTS_RXSIGL_Msk

/* ============================================  Bit definition for CAN_TXSTS register  ============================================= */
#define CAN_TXSTS_REQCFLG0_Pos                          (0U)                                 /*!< REQCFLG0 */
#define CAN_TXSTS_REQCFLG0_Msk                          (0x1UL << CAN_TXSTS_REQCFLG0_Pos)    /*!< 0x00000001 */
#define CAN_TXSTS_REQCFLG0                              CAN_TXSTS_REQCFLG0_Msk
#define CAN_TXSTS_TXSUSFLG0_Pos                         (1U)                                 /*!< TXSUSFLG0 */
#define CAN_TXSTS_TXSUSFLG0_Msk                         (0x1UL << CAN_TXSTS_TXSUSFLG0_Pos)   /*!< 0x00000002 */
#define CAN_TXSTS_TXSUSFLG0                             CAN_TXSTS_TXSUSFLG0_Msk
#define CAN_TXSTS_ARBLSTFLG0_Pos                        (2U)                                 /*!< ARBLSTFLG0 */
#define CAN_TXSTS_ARBLSTFLG0_Msk                        (0x1UL << CAN_TXSTS_ARBLSTFLG0_Pos)  /*!< 0x00000004 */
#define CAN_TXSTS_ARBLSTFLG0                            CAN_TXSTS_ARBLSTFLG0_Msk
#define CAN_TXSTS_TXERRFLG0_Pos                         (3U)                                 /*!< TXERRFLG0 */
#define CAN_TXSTS_TXERRFLG0_Msk                         (0x1UL << CAN_TXSTS_TXERRFLG0_Pos)   /*!< 0x00000008 */
#define CAN_TXSTS_TXERRFLG0                             CAN_TXSTS_TXERRFLG0_Msk
#define CAN_TXSTS_ABREQFLG0_Pos                         (7U)                                 /*!< ABREQFLG0 */
#define CAN_TXSTS_ABREQFLG0_Msk                         (0x1UL << CAN_TXSTS_ABREQFLG0_Pos)   /*!< 0x00000080 */
#define CAN_TXSTS_ABREQFLG0                             CAN_TXSTS_ABREQFLG0_Msk
#define CAN_TXSTS_REQCFLG1_Pos                          (8U)                                 /*!< REQCFLG1 */
#define CAN_TXSTS_REQCFLG1_Msk                          (0x1UL << CAN_TXSTS_REQCFLG1_Pos)    /*!< 0x00000100 */
#define CAN_TXSTS_REQCFLG1                              CAN_TXSTS_REQCFLG1_Msk
#define CAN_TXSTS_TXSUSFLG1_Pos                         (9U)                                 /*!< TXSUSFLG1 */
#define CAN_TXSTS_TXSUSFLG1_Msk                         (0x1UL << CAN_TXSTS_TXSUSFLG1_Pos)   /*!< 0x00000200 */
#define CAN_TXSTS_TXSUSFLG1                             CAN_TXSTS_TXSUSFLG1_Msk
#define CAN_TXSTS_ARBLSTFLG1_Pos                        (10U)                                /*!< ARBLSTFLG1 */
#define CAN_TXSTS_ARBLSTFLG1_Msk                        (0x1UL << CAN_TXSTS_ARBLSTFLG1_Pos)  /*!< 0x00000400 */
#define CAN_TXSTS_ARBLSTFLG1                            CAN_TXSTS_ARBLSTFLG1_Msk
#define CAN_TXSTS_TXERRFLG1_Pos                         (11U)                                /*!< TXERRFLG1 */
#define CAN_TXSTS_TXERRFLG1_Msk                         (0x1UL << CAN_TXSTS_TXERRFLG1_Pos)   /*!< 0x00000800 */
#define CAN_TXSTS_TXERRFLG1                             CAN_TXSTS_TXERRFLG1_Msk
#define CAN_TXSTS_ABREQFLG1_Pos                         (15U)                                /*!< ABREQFLG1 */
#define CAN_TXSTS_ABREQFLG1_Msk                         (0x1UL << CAN_TXSTS_ABREQFLG1_Pos)   /*!< 0x00008000 */
#define CAN_TXSTS_ABREQFLG1                             CAN_TXSTS_ABREQFLG1_Msk
#define CAN_TXSTS_REQCFLG2_Pos                          (16U)                                /*!< REQCFLG2 */
#define CAN_TXSTS_REQCFLG2_Msk                          (0x1UL << CAN_TXSTS_REQCFLG2_Pos)    /*!< 0x00010000 */
#define CAN_TXSTS_REQCFLG2                              CAN_TXSTS_REQCFLG2_Msk
#define CAN_TXSTS_TXSUSFLG2_Pos                         (17U)                                /*!< TXSUSFLG2 */
#define CAN_TXSTS_TXSUSFLG2_Msk                         (0x1UL << CAN_TXSTS_TXSUSFLG2_Pos)   /*!< 0x00020000 */
#define CAN_TXSTS_TXSUSFLG2                             CAN_TXSTS_TXSUSFLG2_Msk
#define CAN_TXSTS_ARBLSTFLG2_Pos                        (18U)                                /*!< ARBLSTFLG2 */
#define CAN_TXSTS_ARBLSTFLG2_Msk                        (0x1UL << CAN_TXSTS_ARBLSTFLG2_Pos)  /*!< 0x00040000 */
#define CAN_TXSTS_ARBLSTFLG2                            CAN_TXSTS_ARBLSTFLG2_Msk
#define CAN_TXSTS_TXERRFLG2_Pos                         (19U)                                /*!< TXERRFLG2 */
#define CAN_TXSTS_TXERRFLG2_Msk                         (0x1UL << CAN_TXSTS_TXERRFLG2_Pos)   /*!< 0x00080000 */
#define CAN_TXSTS_TXERRFLG2                             CAN_TXSTS_TXERRFLG2_Msk
#define CAN_TXSTS_ABREQFLG2_Pos                         (23U)                                /*!< ABREQFLG2 */
#define CAN_TXSTS_ABREQFLG2_Msk                         (0x1UL << CAN_TXSTS_ABREQFLG2_Pos)   /*!< 0x00800000 */
#define CAN_TXSTS_ABREQFLG2                             CAN_TXSTS_ABREQFLG2_Msk
#define CAN_TXSTS_EMNUM_Pos                             (24U)                                /*!< EMNUM */
#define CAN_TXSTS_EMNUM_0                               (0x1UL << CAN_TXSTS_EMNUM_Pos)       /*!< 0x01000000 */
#define CAN_TXSTS_EMNUM_1                               (0x2UL << CAN_TXSTS_EMNUM_Pos)       /*!< 0x02000000 */
#define CAN_TXSTS_EMNUM_Msk                             (0x3UL << CAN_TXSTS_EMNUM_Pos)       /*!< 0x03000000 */
#define CAN_TXSTS_EMNUM                                 CAN_TXSTS_EMNUM_Msk
#define CAN_TXSTS_TXMEFLG0_Pos                          (26U)                                /*!< TXMEFLG0 */
#define CAN_TXSTS_TXMEFLG0_Msk                          (0x1UL << CAN_TXSTS_TXMEFLG0_Pos)    /*!< 0x04000000 */
#define CAN_TXSTS_TXMEFLG0                              CAN_TXSTS_TXMEFLG0_Msk
#define CAN_TXSTS_TXMEFLG1_Pos                          (27U)                                /*!< TXMEFLG1 */
#define CAN_TXSTS_TXMEFLG1_Msk                          (0x1UL << CAN_TXSTS_TXMEFLG1_Pos)    /*!< 0x08000000 */
#define CAN_TXSTS_TXMEFLG1                              CAN_TXSTS_TXMEFLG1_Msk
#define CAN_TXSTS_TXMEFLG2_Pos                          (28U)                                /*!< TXMEFLG2 */
#define CAN_TXSTS_TXMEFLG2_Msk                          (0x1UL << CAN_TXSTS_TXMEFLG2_Pos)    /*!< 0x10000000 */
#define CAN_TXSTS_TXMEFLG2                              CAN_TXSTS_TXMEFLG2_Msk
#define CAN_TXSTS_LOWESTP0_Pos                          (29U)                                /*!< LOWESTP0 */
#define CAN_TXSTS_LOWESTP0_Msk                          (0x1UL << CAN_TXSTS_LOWESTP0_Pos)    /*!< 0x20000000 */
#define CAN_TXSTS_LOWESTP0                              CAN_TXSTS_LOWESTP0_Msk
#define CAN_TXSTS_LOWESTP1_Pos                          (30U)                                /*!< LOWESTP1 */
#define CAN_TXSTS_LOWESTP1_Msk                          (0x1UL << CAN_TXSTS_LOWESTP1_Pos)    /*!< 0x40000000 */
#define CAN_TXSTS_LOWESTP1                              CAN_TXSTS_LOWESTP1_Msk
#define CAN_TXSTS_LOWESTP2_Pos                          (31U)                                /*!< LOWESTP2 */
#define CAN_TXSTS_LOWESTP2_Msk                          (0x1UL << CAN_TXSTS_LOWESTP2_Pos)    /*!< 0x80000000 */
#define CAN_TXSTS_LOWESTP2                              CAN_TXSTS_LOWESTP2_Msk

/* =============================================  Bit definition for CAN_RXF0 register  ============================================= */
#define CAN_RXF0_FMNUM0_Pos                             (0U)                               /*!< FMNUM0 */
#define CAN_RXF0_FMNUM0_0                               (0x1UL << CAN_RXF0_FMNUM0_Pos)     /*!< 0x00000001 */
#define CAN_RXF0_FMNUM0_1                               (0x2UL << CAN_RXF0_FMNUM0_Pos)     /*!< 0x00000002 */
#define CAN_RXF0_FMNUM0_Msk                             (0x3UL << CAN_RXF0_FMNUM0_Pos)     /*!< 0x00000003 */
#define CAN_RXF0_FMNUM0                                 CAN_RXF0_FMNUM0_Msk
#define CAN_RXF0_FFULLFLG0_Pos                          (3U)                               /*!< FFULLFLG0 */
#define CAN_RXF0_FFULLFLG0_Msk                          (0x1UL << CAN_RXF0_FFULLFLG0_Pos)  /*!< 0x00000008 */
#define CAN_RXF0_FFULLFLG0                              CAN_RXF0_FFULLFLG0_Msk
#define CAN_RXF0_FOVRFLG0_Pos                           (4U)                               /*!< FOVRFLG0 */
#define CAN_RXF0_FOVRFLG0_Msk                           (0x1UL << CAN_RXF0_FOVRFLG0_Pos)   /*!< 0x00000010 */
#define CAN_RXF0_FOVRFLG0                               CAN_RXF0_FOVRFLG0_Msk
#define CAN_RXF0_RFOM0_Pos                              (5U)                               /*!< RFOM0 */
#define CAN_RXF0_RFOM0_Msk                              (0x1UL << CAN_RXF0_RFOM0_Pos)      /*!< 0x00000020 */
#define CAN_RXF0_RFOM0                                  CAN_RXF0_RFOM0_Msk

/* =============================================  Bit definition for CAN_RXF1 register  ============================================= */
#define CAN_RXF1_FMNUM1_Pos                             (0U)                               /*!< FMNUM1 */
#define CAN_RXF1_FMNUM1_0                               (0x1UL << CAN_RXF1_FMNUM1_Pos)     /*!< 0x00000001 */
#define CAN_RXF1_FMNUM1_1                               (0x2UL << CAN_RXF1_FMNUM1_Pos)     /*!< 0x00000002 */
#define CAN_RXF1_FMNUM1_Msk                             (0x3UL << CAN_RXF1_FMNUM1_Pos)     /*!< 0x00000003 */
#define CAN_RXF1_FMNUM1                                 CAN_RXF1_FMNUM1_Msk
#define CAN_RXF1_FFULLFLG1_Pos                          (3U)                               /*!< FFULLFLG1 */
#define CAN_RXF1_FFULLFLG1_Msk                          (0x1UL << CAN_RXF1_FFULLFLG1_Pos)  /*!< 0x00000008 */
#define CAN_RXF1_FFULLFLG1                              CAN_RXF1_FFULLFLG1_Msk
#define CAN_RXF1_FOVRFLG1_Pos                           (4U)                               /*!< FOVRFLG1 */
#define CAN_RXF1_FOVRFLG1_Msk                           (0x1UL << CAN_RXF1_FOVRFLG1_Pos)   /*!< 0x00000010 */
#define CAN_RXF1_FOVRFLG1                               CAN_RXF1_FOVRFLG1_Msk
#define CAN_RXF1_RFOM1_Pos                              (5U)                               /*!< RFOM1 */
#define CAN_RXF1_RFOM1_Msk                              (0x1UL << CAN_RXF1_RFOM1_Pos)      /*!< 0x00000020 */
#define CAN_RXF1_RFOM1                                  CAN_RXF1_RFOM1_Msk

/* ============================================  Bit definition for CAN_INTEN register  ============================================= */
#define CAN_INTEN_TXMEIEN_Pos                           (0U)                                /*!< TXMEIEN */
#define CAN_INTEN_TXMEIEN_Msk                           (0x1UL << CAN_INTEN_TXMEIEN_Pos)    /*!< 0x00000001 */
#define CAN_INTEN_TXMEIEN                               CAN_INTEN_TXMEIEN_Msk
#define CAN_INTEN_FMIEN0_Pos                            (1U)                                /*!< FMIEN0 */
#define CAN_INTEN_FMIEN0_Msk                            (0x1UL << CAN_INTEN_FMIEN0_Pos)     /*!< 0x00000002 */
#define CAN_INTEN_FMIEN0                                CAN_INTEN_FMIEN0_Msk
#define CAN_INTEN_FFULLIEN0_Pos                         (2U)                                /*!< FFULLIEN0 */
#define CAN_INTEN_FFULLIEN0_Msk                         (0x1UL << CAN_INTEN_FFULLIEN0_Pos)  /*!< 0x00000004 */
#define CAN_INTEN_FFULLIEN0                             CAN_INTEN_FFULLIEN0_Msk
#define CAN_INTEN_FOVRIEN0_Pos                          (3U)                                /*!< FOVRIEN0 */
#define CAN_INTEN_FOVRIEN0_Msk                          (0x1UL << CAN_INTEN_FOVRIEN0_Pos)   /*!< 0x00000008 */
#define CAN_INTEN_FOVRIEN0                              CAN_INTEN_FOVRIEN0_Msk
#define CAN_INTEN_FMPIEN1_Pos                           (4U)                                /*!< Interrupt Enable When The Number Of FIFO1 Message Is Not 0 */
#define CAN_INTEN_FMPIEN1_Msk                           (0x1UL << CAN_INTEN_FMPIEN1_Pos)    /*!< 0x00000010 */
#define CAN_INTEN_FMPIEN1                               CAN_INTEN_FMPIEN1_Msk
#define CAN_INTEN_FFULLIEN1_Pos                         (5U)                                /*!< FFULLIEN1 */
#define CAN_INTEN_FFULLIEN1_Msk                         (0x1UL << CAN_INTEN_FFULLIEN1_Pos)  /*!< 0x00000020 */
#define CAN_INTEN_FFULLIEN1                             CAN_INTEN_FFULLIEN1_Msk
#define CAN_INTEN_FOVRIEN1_Pos                          (6U)                                /*!< FOVRIEN1 */
#define CAN_INTEN_FOVRIEN1_Msk                          (0x1UL << CAN_INTEN_FOVRIEN1_Pos)   /*!< 0x00000040 */
#define CAN_INTEN_FOVRIEN1                              CAN_INTEN_FOVRIEN1_Msk
#define CAN_INTEN_ERRWIEN_Pos                           (8U)                                /*!< ERRWIEN */
#define CAN_INTEN_ERRWIEN_Msk                           (0x1UL << CAN_INTEN_ERRWIEN_Pos)    /*!< 0x00000100 */
#define CAN_INTEN_ERRWIEN                               CAN_INTEN_ERRWIEN_Msk
#define CAN_INTEN_ERRPIEN_Pos                           (9U)                                /*!< ERRPIEN */
#define CAN_INTEN_ERRPIEN_Msk                           (0x1UL << CAN_INTEN_ERRPIEN_Pos)    /*!< 0x00000200 */
#define CAN_INTEN_ERRPIEN                               CAN_INTEN_ERRPIEN_Msk
#define CAN_INTEN_BOFFIEN_Pos                           (10U)                               /*!< BOFFIEN */
#define CAN_INTEN_BOFFIEN_Msk                           (0x1UL << CAN_INTEN_BOFFIEN_Pos)    /*!< 0x00000400 */
#define CAN_INTEN_BOFFIEN                               CAN_INTEN_BOFFIEN_Msk
#define CAN_INTEN_LECIEN_Pos                            (11U)                               /*!< LECIEN */
#define CAN_INTEN_LECIEN_Msk                            (0x1UL << CAN_INTEN_LECIEN_Pos)     /*!< 0x00000800 */
#define CAN_INTEN_LECIEN                                CAN_INTEN_LECIEN_Msk
#define CAN_INTEN_ERRIEN_Pos                            (15U)                               /*!< ERRIEN */
#define CAN_INTEN_ERRIEN_Msk                            (0x1UL << CAN_INTEN_ERRIEN_Pos)     /*!< 0x00008000 */
#define CAN_INTEN_ERRIEN                                CAN_INTEN_ERRIEN_Msk
#define CAN_INTEN_WUPIEN_Pos                            (16U)                               /*!< WUPIEN */
#define CAN_INTEN_WUPIEN_Msk                            (0x1UL << CAN_INTEN_WUPIEN_Pos)     /*!< 0x00010000 */
#define CAN_INTEN_WUPIEN                                CAN_INTEN_WUPIEN_Msk
#define CAN_INTEN_SLEEPIEN_Pos                          (17U)                               /*!< SLEEPIEN */
#define CAN_INTEN_SLEEPIEN_Msk                          (0x1UL << CAN_INTEN_SLEEPIEN_Pos)   /*!< 0x00020000 */
#define CAN_INTEN_SLEEPIEN                              CAN_INTEN_SLEEPIEN_Msk

/* ============================================  Bit definition for CAN_ERRSTS register  ============================================ */
#define CAN_ERRSTS_ERRWFLG_Pos                          (0U)                                 /*!< ERRWFLG */
#define CAN_ERRSTS_ERRWFLG_Msk                          (0x1UL << CAN_ERRSTS_ERRWFLG_Pos)    /*!< 0x00000001 */
#define CAN_ERRSTS_ERRWFLG                              CAN_ERRSTS_ERRWFLG_Msk
#define CAN_ERRSTS_ERRPFLG_Pos                          (1U)                                 /*!< ERRPFLG */
#define CAN_ERRSTS_ERRPFLG_Msk                          (0x1UL << CAN_ERRSTS_ERRPFLG_Pos)    /*!< 0x00000002 */
#define CAN_ERRSTS_ERRPFLG                              CAN_ERRSTS_ERRPFLG_Msk
#define CAN_ERRSTS_BOFLG_Pos                            (2U)                                 /*!< BOFLG */
#define CAN_ERRSTS_BOFLG_Msk                            (0x1UL << CAN_ERRSTS_BOFLG_Pos)      /*!< 0x00000004 */
#define CAN_ERRSTS_BOFLG                                CAN_ERRSTS_BOFLG_Msk
#define CAN_ERRSTS_LERRC_Pos                            (4U)                                 /*!< LERRC */
#define CAN_ERRSTS_LERRC_0                              (0x1UL << CAN_ERRSTS_LERRC_Pos)      /*!< 0x00000010 */
#define CAN_ERRSTS_LERRC_1                              (0x2UL << CAN_ERRSTS_LERRC_Pos)      /*!< 0x00000020 */
#define CAN_ERRSTS_LERRC_2                              (0x4UL << CAN_ERRSTS_LERRC_Pos)      /*!< 0x00000040 */
#define CAN_ERRSTS_LERRC_Msk                            (0x7UL << CAN_ERRSTS_LERRC_Pos)      /*!< 0x00000070 */
#define CAN_ERRSTS_LERRC                                CAN_ERRSTS_LERRC_Msk
#define CAN_ERRSTS_TXERRCNT_Pos                         (16U)                                /*!< TXERRCNT */
#define CAN_ERRSTS_TXERRCNT_0                           (0x1UL << CAN_ERRSTS_TXERRCNT_Pos)   /*!< 0x00010000 */
#define CAN_ERRSTS_TXERRCNT_1                           (0x2UL << CAN_ERRSTS_TXERRCNT_Pos)   /*!< 0x00020000 */
#define CAN_ERRSTS_TXERRCNT_2                           (0x4UL << CAN_ERRSTS_TXERRCNT_Pos)   /*!< 0x00040000 */
#define CAN_ERRSTS_TXERRCNT_3                           (0x8UL << CAN_ERRSTS_TXERRCNT_Pos)   /*!< 0x00080000 */
#define CAN_ERRSTS_TXERRCNT_4                           (0x10UL << CAN_ERRSTS_TXERRCNT_Pos)  /*!< 0x00100000 */
#define CAN_ERRSTS_TXERRCNT_5                           (0x20UL << CAN_ERRSTS_TXERRCNT_Pos)  /*!< 0x00200000 */
#define CAN_ERRSTS_TXERRCNT_6                           (0x40UL << CAN_ERRSTS_TXERRCNT_Pos)  /*!< 0x00400000 */
#define CAN_ERRSTS_TXERRCNT_7                           (0x80UL << CAN_ERRSTS_TXERRCNT_Pos)  /*!< 0x00800000 */
#define CAN_ERRSTS_TXERRCNT_Msk                         (0xFFUL << CAN_ERRSTS_TXERRCNT_Pos)  /*!< 0x00FF0000 */
#define CAN_ERRSTS_TXERRCNT                             CAN_ERRSTS_TXERRCNT_Msk
#define CAN_ERRSTS_RXERRCNT_Pos                         (24U)                                /*!< RXERRCNT */
#define CAN_ERRSTS_RXERRCNT_0                           (0x1UL << CAN_ERRSTS_RXERRCNT_Pos)   /*!< 0x01000000 */
#define CAN_ERRSTS_RXERRCNT_1                           (0x2UL << CAN_ERRSTS_RXERRCNT_Pos)   /*!< 0x02000000 */
#define CAN_ERRSTS_RXERRCNT_2                           (0x4UL << CAN_ERRSTS_RXERRCNT_Pos)   /*!< 0x04000000 */
#define CAN_ERRSTS_RXERRCNT_3                           (0x8UL << CAN_ERRSTS_RXERRCNT_Pos)   /*!< 0x08000000 */
#define CAN_ERRSTS_RXERRCNT_4                           (0x10UL << CAN_ERRSTS_RXERRCNT_Pos)  /*!< 0x10000000 */
#define CAN_ERRSTS_RXERRCNT_5                           (0x20UL << CAN_ERRSTS_RXERRCNT_Pos)  /*!< 0x20000000 */
#define CAN_ERRSTS_RXERRCNT_6                           (0x40UL << CAN_ERRSTS_RXERRCNT_Pos)  /*!< 0x40000000 */
#define CAN_ERRSTS_RXERRCNT_7                           (0x80UL << CAN_ERRSTS_RXERRCNT_Pos)  /*!< 0x80000000 */
#define CAN_ERRSTS_RXERRCNT_Msk                         (0xFFUL << CAN_ERRSTS_RXERRCNT_Pos)  /*!< 0xFF000000 */
#define CAN_ERRSTS_RXERRCNT                             CAN_ERRSTS_RXERRCNT_Msk

/* ============================================  Bit definition for CAN_BITTIMING register  ============================================ */
#define CAN_BITTIMING_BRPSC_Pos                         (0U)                                   /*!< BRPSC */
#define CAN_BITTIMING_BRPSC_0                           (0x1UL << CAN_BITTIMING_BRPSC_Pos)     /*!< 0x00000001 */
#define CAN_BITTIMING_BRPSC_1                           (0x2UL << CAN_BITTIMING_BRPSC_Pos)     /*!< 0x00000002 */
#define CAN_BITTIMING_BRPSC_2                           (0x4UL << CAN_BITTIMING_BRPSC_Pos)     /*!< 0x00000004 */
#define CAN_BITTIMING_BRPSC_3                           (0x8UL << CAN_BITTIMING_BRPSC_Pos)     /*!< 0x00000008 */
#define CAN_BITTIMING_BRPSC_4                           (0x10UL << CAN_BITTIMING_BRPSC_Pos)    /*!< 0x00000010 */
#define CAN_BITTIMING_BRPSC_5                           (0x20UL << CAN_BITTIMING_BRPSC_Pos)    /*!< 0x00000020 */
#define CAN_BITTIMING_BRPSC_6                           (0x40UL << CAN_BITTIMING_BRPSC_Pos)    /*!< 0x00000040 */
#define CAN_BITTIMING_BRPSC_7                           (0x80UL << CAN_BITTIMING_BRPSC_Pos)    /*!< 0x00000080 */
#define CAN_BITTIMING_BRPSC_8                           (0x100UL << CAN_BITTIMING_BRPSC_Pos)   /*!< 0x00000100 */
#define CAN_BITTIMING_BRPSC_9                           (0x200UL << CAN_BITTIMING_BRPSC_Pos)   /*!< 0x00000200 */
#define CAN_BITTIMING_BRPSC_Msk                         (0x3FFUL << CAN_BITTIMING_BRPSC_Pos)   /*!< 0x000003FF */
#define CAN_BITTIMING_BRPSC                             CAN_BITTIMING_BRPSC_Msk
#define CAN_BITTIMING_TIMESEG1_Pos                      (16U)                                  /*!< TIMSEG1 */
#define CAN_BITTIMING_TIMESEG1_0                        (0x1UL << CAN_BITTIMING_TIMESEG1_Pos)  /*!< 0x00010000 */
#define CAN_BITTIMING_TIMESEG1_1                        (0x2UL << CAN_BITTIMING_TIMESEG1_Pos)  /*!< 0x00020000 */
#define CAN_BITTIMING_TIMESEG1_2                        (0x4UL << CAN_BITTIMING_TIMESEG1_Pos)  /*!< 0x00040000 */
#define CAN_BITTIMING_TIMESEG1_3                        (0x8UL << CAN_BITTIMING_TIMESEG1_Pos)  /*!< 0x00080000 */
#define CAN_BITTIMING_TIMESEG1_Msk                      (0xFUL << CAN_BITTIMING_TIMESEG1_Pos)  /*!< 0x000F0000 */
#define CAN_BITTIMING_TIMESEG1                          CAN_BITTIMING_TIMESEG1_Msk
#define CAN_BITTIMING_TIMESEG2_Pos                      (20U)                                  /*!< TIMSEG2 */
#define CAN_BITTIMING_TIMESEG2_0                        (0x1UL << CAN_BITTIMING_TIMESEG2_Pos)  /*!< 0x00100000 */
#define CAN_BITTIMING_TIMESEG2_1                        (0x2UL << CAN_BITTIMING_TIMESEG2_Pos)  /*!< 0x00200000 */
#define CAN_BITTIMING_TIMESEG2_2                        (0x4UL << CAN_BITTIMING_TIMESEG2_Pos)  /*!< 0x00400000 */
#define CAN_BITTIMING_TIMESEG2_Msk                      (0x7UL << CAN_BITTIMING_TIMESEG2_Pos)  /*!< 0x00700000 */
#define CAN_BITTIMING_TIMESEG2                          CAN_BITTIMING_TIMESEG2_Msk
#define CAN_BITTIMING_RSYNJW_Pos                        (24U)                                  /*!< RSYNJW */
#define CAN_BITTIMING_RSYNJW_0                          (0x1UL << CAN_BITTIMING_RSYNJW_Pos)    /*!< 0x01000000 */
#define CAN_BITTIMING_RSYNJW_1                          (0x2UL << CAN_BITTIMING_RSYNJW_Pos)    /*!< 0x02000000 */
#define CAN_BITTIMING_RSYNJW_Msk                        (0x3UL << CAN_BITTIMING_RSYNJW_Pos)    /*!< 0x03000000 */
#define CAN_BITTIMING_RSYNJW                            CAN_BITTIMING_RSYNJW_Msk
#define CAN_BITTIMING_LBKMEN_Pos                        (30U)                                  /*!< LBKMEN */
#define CAN_BITTIMING_LBKMEN_Msk                        (0x1UL << CAN_BITTIMING_LBKMEN_Pos)    /*!< 0x40000000 */
#define CAN_BITTIMING_LBKMEN                            CAN_BITTIMING_LBKMEN_Msk
#define CAN_BITTIMING_SILMEN_Pos                        (31U)                                  /*!< SILMEN */
#define CAN_BITTIMING_SILMEN_Msk                        (0x1UL << CAN_BITTIMING_SILMEN_Pos)    /*!< 0x80000000 */
#define CAN_BITTIMING_SILMEN                            CAN_BITTIMING_SILMEN_Msk

/* ============================================  Bit definition for CAN_TXMID register  ============================================ */
#define CAN_TXMID_TXMREQ_Pos                            (0U)                                   /*!< TXMREQ */
#define CAN_TXMID_TXMREQ_Msk                            (0x1UL << CAN_TXMID_TXMREQ_Pos)        /*!< 0x00000001 */
#define CAN_TXMID_TXMREQ                                CAN_TXMID_TXMREQ_Msk
#define CAN_TXMID_TXRFREQ_Pos                           (1U)                                   /*!< TXRFREQ */
#define CAN_TXMID_TXRFREQ_Msk                           (0x1UL << CAN_TXMID_TXRFREQ_Pos)       /*!< 0x00000002 */
#define CAN_TXMID_TXRFREQ                               CAN_TXMID_TXRFREQ_Msk
#define CAN_TXMID_IDTYPESEL_Pos                         (2U)                                   /*!< IDTYPESEL */
#define CAN_TXMID_IDTYPESEL_Msk                         (0x1UL << CAN_TXMID_IDTYPESEL_Pos)     /*!< 0x00000004 */
#define CAN_TXMID_IDTYPESEL                             CAN_TXMID_IDTYPESEL_Msk
#define CAN_TXMID_EXTID_Pos                             (3U)                                   /*!< EXTID */
#define CAN_TXMID_EXTID_Msk                             (0x1FFFFFFFUL << CAN_TXMID_EXTID_Pos)  /*!< 0xFFFFFFF8UL */
#define CAN_TXMID_EXTID                                 CAN_TXMID_EXTID_Msk
#define CAN_TXMID_STDID_Pos                             (21U)                                  /*!< STDID */
#define CAN_TXMID_STDID_Msk                             (0x7FFUL << CAN_TXMID_STDID_Pos)       /*!< 0xFFE00000 */
#define CAN_TXMID_STDID                                 CAN_TXMID_STDID_Msk

/* ===========================================  Bit definition for CAN_TXDLEN register  ============================================ */
#define CAN_TXDLEN_DLCODE_Pos                           (0U)                               /*!< DLCODE */
#define CAN_TXDLEN_DLCODE_0                             (0x1UL << CAN_TXDLEN_DLCODE_Pos)   /*!< 0x00000001 */
#define CAN_TXDLEN_DLCODE_1                             (0x2UL << CAN_TXDLEN_DLCODE_Pos)   /*!< 0x00000002 */
#define CAN_TXDLEN_DLCODE_2                             (0x4UL << CAN_TXDLEN_DLCODE_Pos)   /*!< 0x00000004 */
#define CAN_TXDLEN_DLCODE_3                             (0x8UL << CAN_TXDLEN_DLCODE_Pos)   /*!< 0x00000008 */
#define CAN_TXDLEN_DLCODE_Msk                           (0xFUL << CAN_TXDLEN_DLCODE_Pos)   /*!< 0x0000000F */
#define CAN_TXDLEN_DLCODE                               CAN_TXDLEN_DLCODE_Msk
#define CAN_TXDLEN_TTP_Pos                              (8U)                               /*!< TTP */
#define CAN_TXDLEN_TTP_Msk                              (0x1UL << CAN_TXDLEN_TTP_Pos)      /*!< 0x00000100 */
#define CAN_TXDLEN_TTP                                  CAN_TXDLEN_TTP_Msk
#define CAN_TXDLEN_TIME_Pos                             (16U)                              /*!< TIME */
#define CAN_TXDLEN_TIME_Msk                             (0xFFFFUL << CAN_TXDLEN_TIME_Pos)  /*!< 0xFFFF0000 */
#define CAN_TXDLEN_TIME                                 CAN_TXDLEN_TIME_Msk

/* ============================================  Bit definition for CAN_TXMDL register  ============================================ */
#define CAN_TXMDL_DATABYTE_Pos                          (0U)                                /*!< DATABYTE0 */
#define CAN_TXMDL_DATABYTE_Msk                          (0xFFUL << CAN_TXMDL_DATABYTE_Pos)  /*!< 0x000000FF */
#define CAN_TXMDL_DATABYTE                              CAN_TXMDL_DATABYTE_Msk

/* ============================================  Bit definition for CAN_RXMID register  ============================================ */
#define CAN_RXMID_RFTXREQ_Pos                           (1U)                                   /*!< RFTXREQ */
#define CAN_RXMID_RFTXREQ_Msk                           (0x1UL << CAN_RXMID_RFTXREQ_Pos)       /*!< 0x00000002 */
#define CAN_RXMID_RFTXREQ                               CAN_RXMID_RFTXREQ_Msk
#define CAN_RXMID_IDTYPESEL_Pos                         (2U)                                   /*!< IDTYPESEL */
#define CAN_RXMID_IDTYPESEL_Msk                         (0x1UL << CAN_RXMID_IDTYPESEL_Pos)     /*!< 0x00000004 */
#define CAN_RXMID_IDTYPESEL                             CAN_RXMID_IDTYPESEL_Msk
#define CAN_RXMID_EXTID_Pos                             (3U)                                   /*!< EXTID */
#define CAN_RXMID_EXTID_Msk                             (0x1FFFFFFFUL << CAN_RXMID_EXTID_Pos)  /*!< 0xFFFFFFF8UL */
#define CAN_RXMID_EXTID                                 CAN_RXMID_EXTID_Msk
#define CAN_RXMID_STDID_Pos                             (21U)                                  /*!< STDID */
#define CAN_RXMID_STDID_Msk                             (0x7FFUL << CAN_RXMID_STDID_Pos)       /*!< 0xFFE00000 */
#define CAN_RXMID_STDID                                 CAN_RXMID_STDID_Msk

/* ===========================================  Bit definition for CAN_RXDLEN register  ============================================ */
#define CAN_RXDLEN_DLCODE_Pos                           (0U)                               /*!< DLCODE */
#define CAN_RXDLEN_DLCODE_Msk                           (0xFUL << CAN_RXDLEN_DLCODE_Pos)   /*!< 0x0000000F */
#define CAN_RXDLEN_DLCODE                               CAN_RXDLEN_DLCODE_Msk
#define CAN_RXDLEN_FMIDX_Pos                            (8U)                               /*!< FMIDX */
#define CAN_RXDLEN_FMIDX_Msk                            (0xFFUL << CAN_RXDLEN_FMIDX_Pos)   /*!< 0x0000FF00 */
#define CAN_RXDLEN_FMIDX                                CAN_RXDLEN_FMIDX_Msk
#define CAN_RXDLEN_TIME_Pos                             (16U)                              /*!< TIME */
#define CAN_RXDLEN_TIME_Msk                             (0xFFFFUL << CAN_RXDLEN_TIME_Pos)  /*!< 0xFFFF0000 */
#define CAN_RXDLEN_TIME                                 CAN_RXDLEN_TIME_Msk

/* ============================================  Bit definition for CAN_RXMDL register  ============================================ */
#define CAN_RXMDL_DATABYTE_Pos                          (0U)                                /*!< DATABYTE1 */
#define CAN_RXMDL_DATABYTE_Msk                          (0xFFUL << CAN_RXMDL_DATABYTE_Pos)  /*!< 0x000000FF */
#define CAN_RXMDL_DATABYTE                              CAN_RXMDL_DATABYTE_Msk

/* ============================================  Bit definition for CAN_FCTRL register  ============================================= */
#define CAN_FCTRL_FINITEN_Pos                           (0U)                              /*!< FINITEN */
#define CAN_FCTRL_FINITEN_Msk                           (0x1UL << CAN_FCTRL_FINITEN_Pos)  /*!< 0x00000001 */
#define CAN_FCTRL_FINITEN                               CAN_FCTRL_FINITEN_Msk

/* ============================================  Bit definition for CAN_FMCFG register  ============================================= */
#define CAN_FMCFG_FMCFG_Pos                             (0U)                            /*!< Filter mode */
#define CAN_FMCFG_FMCFG_Msk                             (0x1UL << CAN_FMCFG_FMCFG_Pos)  /*!< 0x00000001 */
#define CAN_FMCFG_FMCFG                                 CAN_FMCFG_FMCFG_Msk

/* ============================================  Bit definition for CAN_FSCFG register  ============================================= */
#define CAN_FSCFG_FSCFG_Pos                             (0U)                            /*!< Filter bit */
#define CAN_FSCFG_FSCFG_Msk                             (0x1UL << CAN_FSCFG_FSCFG_Pos)  /*!< 0x00000001 */
#define CAN_FSCFG_FSCFG                                 CAN_FSCFG_FSCFG_Msk

/* ============================================  Bit definition for CAN_FFASS register  ============================================= */
#define CAN_FFASS_FFASS_Pos                             (0U)                            /*!< Configure Filterx Associated with FIFO */
#define CAN_FFASS_FFASS_Msk                             (0x1UL << CAN_FFASS_FFASS_Pos)  /*!< 0x00000001 */
#define CAN_FFASS_FFASS                                 CAN_FFASS_FFASS_Msk

/* =============================================  Bit definition for CAN_FACT register  ============================================= */
#define CAN_FACT_FACT_Pos                               (0U)                          /*!< Filterx Active */
#define CAN_FACT_FACT_Msk                               (0x1UL << CAN_FACT_FACT_Pos)  /*!< 0x00000001 */
#define CAN_FACT_FACT                                   CAN_FACT_FACT_Msk

/* ================================================================================================================================== */
/* =============================================================  RCC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for RCC_CTRL register  ============================================= */
#define RCC_CTRL_HSIEN_Pos                              (0U)                               /*!< High Speed Internal Clock Enable */
#define RCC_CTRL_HSIEN_Msk                              (0x1UL << RCC_CTRL_HSIEN_Pos)      /*!< 0x00000001 */
#define RCC_CTRL_HSIEN                                  RCC_CTRL_HSIEN_Msk
#define RCC_CTRL_HSIRDYFLG_Pos                          (1U)                               /*!< High Speed Internal Clock Ready Flag */
#define RCC_CTRL_HSIRDYFLG_Msk                          (0x1UL << RCC_CTRL_HSIRDYFLG_Pos)  /*!< 0x00000002 */
#define RCC_CTRL_HSIRDYFLG                              RCC_CTRL_HSIRDYFLG_Msk
#define RCC_CTRL_HSITRM_Pos                             (3U)                               /*!< High Speed Internal Clock Trim */
#define RCC_CTRL_HSITRM_0                               (0x1UL << RCC_CTRL_HSITRM_Pos)     /*!< 0x00000008 */
#define RCC_CTRL_HSITRM_1                               (0x2UL << RCC_CTRL_HSITRM_Pos)     /*!< 0x00000010 */
#define RCC_CTRL_HSITRM_2                               (0x4UL << RCC_CTRL_HSITRM_Pos)     /*!< 0x00000020 */
#define RCC_CTRL_HSITRM_3                               (0x8UL << RCC_CTRL_HSITRM_Pos)     /*!< 0x00000040 */
#define RCC_CTRL_HSITRM_4                               (0x10UL << RCC_CTRL_HSITRM_Pos)    /*!< 0x00000080 */
#define RCC_CTRL_HSITRM_Msk                             (0x1FUL << RCC_CTRL_HSITRM_Pos)    /*!< 0x000000F8 */
#define RCC_CTRL_HSITRM                                 RCC_CTRL_HSITRM_Msk
#define RCC_CTRL_HSICAL_Pos                             (8U)                               /*!< High Speed Internal Clock Calibrate */
#define RCC_CTRL_HSICAL_0                               (0x1UL << RCC_CTRL_HSICAL_Pos)     /*!< 0x00000100 */
#define RCC_CTRL_HSICAL_1                               (0x2UL << RCC_CTRL_HSICAL_Pos)     /*!< 0x00000200 */
#define RCC_CTRL_HSICAL_2                               (0x4UL << RCC_CTRL_HSICAL_Pos)     /*!< 0x00000400 */
#define RCC_CTRL_HSICAL_3                               (0x8UL << RCC_CTRL_HSICAL_Pos)     /*!< 0x00000800 */
#define RCC_CTRL_HSICAL_4                               (0x10UL << RCC_CTRL_HSICAL_Pos)    /*!< 0x00001000 */
#define RCC_CTRL_HSICAL_5                               (0x20UL << RCC_CTRL_HSICAL_Pos)    /*!< 0x00002000 */
#define RCC_CTRL_HSICAL_6                               (0x40UL << RCC_CTRL_HSICAL_Pos)    /*!< 0x00004000 */
#define RCC_CTRL_HSICAL_7                               (0x80UL << RCC_CTRL_HSICAL_Pos)    /*!< 0x00008000 */
#define RCC_CTRL_HSICAL_Msk                             (0xFFUL << RCC_CTRL_HSICAL_Pos)    /*!< 0x0000FF00 */
#define RCC_CTRL_HSICAL                                 RCC_CTRL_HSICAL_Msk
#define RCC_CTRL_HSEEN_Pos                              (16U)                              /*!< High Speed External Clock Enable */
#define RCC_CTRL_HSEEN_Msk                              (0x1UL << RCC_CTRL_HSEEN_Pos)      /*!< 0x00010000 */
#define RCC_CTRL_HSEEN                                  RCC_CTRL_HSEEN_Msk
#define RCC_CTRL_HSERDYFLG_Pos                          (17U)                              /*!< High Speed External Clock Ready Flag */
#define RCC_CTRL_HSERDYFLG_Msk                          (0x1UL << RCC_CTRL_HSERDYFLG_Pos)  /*!< 0x00020000 */
#define RCC_CTRL_HSERDYFLG                              RCC_CTRL_HSERDYFLG_Msk
#define RCC_CTRL_HSEBCFG_Pos                            (18U)                              /*!< High Speed External Clock Bypass Configure */
#define RCC_CTRL_HSEBCFG_Msk                            (0x1UL << RCC_CTRL_HSEBCFG_Pos)    /*!< 0x00040000 */
#define RCC_CTRL_HSEBCFG                                RCC_CTRL_HSEBCFG_Msk
#define RCC_CTRL_CSSEN_Pos                              (19U)                              /*!< Clock Security System Enable */
#define RCC_CTRL_CSSEN_Msk                              (0x1UL << RCC_CTRL_CSSEN_Pos)      /*!< 0x00080000 */
#define RCC_CTRL_CSSEN                                  RCC_CTRL_CSSEN_Msk
#define RCC_CTRL_PLLEN_Pos                              (24U)                              /*!< PLL Enable */
#define RCC_CTRL_PLLEN_Msk                              (0x1UL << RCC_CTRL_PLLEN_Pos)      /*!< 0x01000000 */
#define RCC_CTRL_PLLEN                                  RCC_CTRL_PLLEN_Msk
#define RCC_CTRL_PLLRDYFLG_Pos                          (25U)                              /*!< PLL Clock Ready Flag */
#define RCC_CTRL_PLLRDYFLG_Msk                          (0x1UL << RCC_CTRL_PLLRDYFLG_Pos)  /*!< 0x02000000 */
#define RCC_CTRL_PLLRDYFLG                              RCC_CTRL_PLLRDYFLG_Msk

/* =============================================  Bit definition for RCC_CFG register  ============================================== */
#define RCC_CFG_SCLKSEL_Pos                             (0U)                               /*!< System Clock Source Select */
#define RCC_CFG_SCLKSEL_0                               (0x1UL << RCC_CFG_SCLKSEL_Pos)     /*!< 0x00000001 */
#define RCC_CFG_SCLKSEL_1                               (0x2UL << RCC_CFG_SCLKSEL_Pos)     /*!< 0x00000002 */
#define RCC_CFG_SCLKSEL_Msk                             (0x3UL << RCC_CFG_SCLKSEL_Pos)     /*!< 0x00000003 */
#define RCC_CFG_SCLKSEL                                 RCC_CFG_SCLKSEL_Msk
#define RCC_CFG_SCLKSELSTS_Pos                          (2U)                               /*!< System Clock Selection Status */
#define RCC_CFG_SCLKSELSTS_0                            (0x1UL << RCC_CFG_SCLKSELSTS_Pos)  /*!< 0x00000004 */
#define RCC_CFG_SCLKSELSTS_1                            (0x2UL << RCC_CFG_SCLKSELSTS_Pos)  /*!< 0x00000008 */
#define RCC_CFG_SCLKSELSTS_Msk                          (0x3UL << RCC_CFG_SCLKSELSTS_Pos)  /*!< 0x0000000C */
#define RCC_CFG_SCLKSELSTS                              RCC_CFG_SCLKSELSTS_Msk
#define RCC_CFG_AHBPSC_Pos                              (4U)                               /*!< AHB Clock Prescaler Factor Configure */
#define RCC_CFG_AHBPSC_0                                (0x1UL << RCC_CFG_AHBPSC_Pos)      /*!< 0x00000010 */
#define RCC_CFG_AHBPSC_1                                (0x2UL << RCC_CFG_AHBPSC_Pos)      /*!< 0x00000020 */
#define RCC_CFG_AHBPSC_2                                (0x4UL << RCC_CFG_AHBPSC_Pos)      /*!< 0x00000040 */
#define RCC_CFG_AHBPSC_3                                (0x8UL << RCC_CFG_AHBPSC_Pos)      /*!< 0x00000080 */
#define RCC_CFG_AHBPSC_Msk                              (0xFUL << RCC_CFG_AHBPSC_Pos)      /*!< 0x000000F0 */
#define RCC_CFG_AHBPSC                                  RCC_CFG_AHBPSC_Msk
#define RCC_CFG_APB1PSC_Pos                             (8U)                               /*!< APB1 Clock Prescaler Factor Configure */
#define RCC_CFG_APB1PSC_0                               (0x1UL << RCC_CFG_APB1PSC_Pos)     /*!< 0x00000100 */
#define RCC_CFG_APB1PSC_1                               (0x2UL << RCC_CFG_APB1PSC_Pos)     /*!< 0x00000200 */
#define RCC_CFG_APB1PSC_2                               (0x4UL << RCC_CFG_APB1PSC_Pos)     /*!< 0x00000400 */
#define RCC_CFG_APB1PSC_Msk                             (0x7UL << RCC_CFG_APB1PSC_Pos)     /*!< 0x00000700 */
#define RCC_CFG_APB1PSC                                 RCC_CFG_APB1PSC_Msk
#define RCC_CFG_APB2PSC_Pos                             (11U)                              /*!< APB2 Clock Prescaler Factor */
#define RCC_CFG_APB2PSC_0                               (0x1UL << RCC_CFG_APB2PSC_Pos)     /*!< 0x00000800 */
#define RCC_CFG_APB2PSC_1                               (0x2UL << RCC_CFG_APB2PSC_Pos)     /*!< 0x00001000 */
#define RCC_CFG_APB2PSC_2                               (0x4UL << RCC_CFG_APB2PSC_Pos)     /*!< 0x00002000 */
#define RCC_CFG_APB2PSC_Msk                             (0x7UL << RCC_CFG_APB2PSC_Pos)     /*!< 0x00003800 */
#define RCC_CFG_APB2PSC                                 RCC_CFG_APB2PSC_Msk
#define RCC_CFG_PLLSRCSEL_Pos                           (16U)                              /*!< PLL Clock Source Select */
#define RCC_CFG_PLLSRCSEL_Msk                           (0x1UL << RCC_CFG_PLLSRCSEL_Pos)   /*!< 0x00010000 */
#define RCC_CFG_PLLSRCSEL                               RCC_CFG_PLLSRCSEL_Msk
#define RCC_CFG_PLLHSEPSC_Pos                           (17U)                              /*!< HSECLK Prescaler Factor for PLL Clock Source */
#define RCC_CFG_PLLHSEPSC_Msk                           (0x1UL << RCC_CFG_PLLHSEPSC_Pos)   /*!< 0x00020000 */
#define RCC_CFG_PLLHSEPSC                               RCC_CFG_PLLHSEPSC_Msk
#define RCC_CFG_PLLMUL_Pos                              (18U)                              /*!< PLL Multiplication Factor Configure */
#define RCC_CFG_PLLMUL_0                                (0x1UL << RCC_CFG_PLLMUL_Pos)      /*!< 0x00040000 */
#define RCC_CFG_PLLMUL_1                                (0x2UL << RCC_CFG_PLLMUL_Pos)      /*!< 0x00080000 */
#define RCC_CFG_PLLMUL_2                                (0x4UL << RCC_CFG_PLLMUL_Pos)      /*!< 0x00100000 */
#define RCC_CFG_PLLMUL_3                                (0x8UL << RCC_CFG_PLLMUL_Pos)      /*!< 0x00200000 */
#define RCC_CFG_PLLMUL_4                                (0x10UL << RCC_CFG_PLLMUL_Pos)     /*!< 0x00400000 */
#define RCC_CFG_PLLMUL_Msk                              (0x1FUL << RCC_CFG_PLLMUL_Pos)     /*!< 0x007C0000 */
#define RCC_CFG_PLLMUL                                  RCC_CFG_PLLMUL_Msk
#define RCC_CFG_PLLDLY_Pos                              (23U)                              /*!< PLL Lock Delay */
#define RCC_CFG_PLLDLY_Msk                              (0x1UL << RCC_CFG_PLLDLY_Pos)      /*!< 0x00800000 */
#define RCC_CFG_PLLDLY                                  RCC_CFG_PLLDLY_Msk
#define RCC_CFG_MCOSEL_Pos                              (24U)                              /*!< Main Clock Output Select */
#define RCC_CFG_MCOSEL_0                                (0x1UL << RCC_CFG_MCOSEL_Pos)      /*!< 0x01000000 */
#define RCC_CFG_MCOSEL_1                                (0x2UL << RCC_CFG_MCOSEL_Pos)      /*!< 0x02000000 */
#define RCC_CFG_MCOSEL_2                                (0x4UL << RCC_CFG_MCOSEL_Pos)      /*!< 0x04000000 */
#define RCC_CFG_MCOSEL_Msk                              (0x7UL << RCC_CFG_MCOSEL_Pos)      /*!< 0x07000000 */
#define RCC_CFG_MCOSEL                                  RCC_CFG_MCOSEL_Msk
#define RCC_CFG_MCOPRE_Pos                              (28U)                              /*!< MCO Clock Output Prescaler Factor Configure */
#define RCC_CFG_MCOPRE_0                                (0x1UL << RCC_CFG_MCOPRE_Pos)      /*!< 0x10000000 */
#define RCC_CFG_MCOPRE_1                                (0x2UL << RCC_CFG_MCOPRE_Pos)      /*!< 0x20000000 */
#define RCC_CFG_MCOPRE_2                                (0x4UL << RCC_CFG_MCOPRE_Pos)      /*!< 0x40000000 */
#define RCC_CFG_MCOPRE_Msk                              (0x7UL << RCC_CFG_MCOPRE_Pos)      /*!< 0x70000000 */
#define RCC_CFG_MCOPRE                                  RCC_CFG_MCOPRE_Msk

/* =============================================  Bit definition for RCC_CFG2 register  ============================================= */
#define RCC_CFG2_USART0SEL_Pos                          (0U)                               /*!< System Clock Source Select */
#define RCC_CFG2_USART0SEL_0                            (0x1UL << RCC_CFG2_USART0SEL_Pos)  /*!< 0x00000001 */
#define RCC_CFG2_USART0SEL_1                            (0x2UL << RCC_CFG2_USART0SEL_Pos)  /*!< 0x00000002 */
#define RCC_CFG2_USART0SEL_Msk                          (0x3UL << RCC_CFG2_USART0SEL_Pos)  /*!< 0x00000003 */
#define RCC_CFG2_USART0SEL                              RCC_CFG2_USART0SEL_Msk
#define RCC_CFG2_USART1SEL_Pos                          (2U)                               /*!< System Clock Selection Status */
#define RCC_CFG2_USART1SEL_0                            (0x1UL << RCC_CFG2_USART1SEL_Pos)  /*!< 0x00000004 */
#define RCC_CFG2_USART1SEL_1                            (0x2UL << RCC_CFG2_USART1SEL_Pos)  /*!< 0x00000008 */
#define RCC_CFG2_USART1SEL_Msk                          (0x3UL << RCC_CFG2_USART1SEL_Pos)  /*!< 0x0000000C */
#define RCC_CFG2_USART1SEL                              RCC_CFG2_USART1SEL_Msk
#define RCC_CFG2_I2C0SEL_Pos                            (4U)                               /*!< I2C0 Clock Source Select */
#define RCC_CFG2_I2C0SEL_Msk                            (0x1UL << RCC_CFG2_I2C0SEL_Pos)    /*!< 0x00000010 */
#define RCC_CFG2_I2C0SEL                                RCC_CFG2_I2C0SEL_Msk
#define RCC_CFG2_I2C1SEL_Pos                            (5U)                               /*!< I2C1 Clock Source Select */
#define RCC_CFG2_I2C1SEL_Msk                            (0x1UL << RCC_CFG2_I2C1SEL_Pos)    /*!< 0x00000020 */
#define RCC_CFG2_I2C1SEL                                RCC_CFG2_I2C1SEL_Msk
#define RCC_CFG2_ADCPRE_Pos                             (16U)                              /*!< ADC Clock Prescaler Factor Configure */
#define RCC_CFG2_ADCPRE_0                               (0x1UL << RCC_CFG2_ADCPRE_Pos)     /*!< 0x00010000 */
#define RCC_CFG2_ADCPRE_1                               (0x2UL << RCC_CFG2_ADCPRE_Pos)     /*!< 0x00020000 */
#define RCC_CFG2_ADCPRE_Msk                             (0x3UL << RCC_CFG2_ADCPRE_Pos)     /*!< 0x00030000 */
#define RCC_CFG2_ADCPRE                                 RCC_CFG2_ADCPRE_Msk

/* =============================================  Bit definition for RCC_INT register  ============================================== */
#define RCC_INT_LSIRDYFLG_Pos                           (0U)                              /*!< LSICLK Ready Interrupt Flag */
#define RCC_INT_LSIRDYFLG_Msk                           (0x1UL << RCC_INT_LSIRDYFLG_Pos)  /*!< 0x00000001 */
#define RCC_INT_LSIRDYFLG                               RCC_INT_LSIRDYFLG_Msk
#define RCC_INT_LSERDYFLG_Pos                           (1U)                              /*!< LSECLK Ready Interrupt Flag */
#define RCC_INT_LSERDYFLG_Msk                           (0x1UL << RCC_INT_LSERDYFLG_Pos)  /*!< 0x00000002 */
#define RCC_INT_LSERDYFLG                               RCC_INT_LSERDYFLG_Msk
#define RCC_INT_HSIRDYFLG_Pos                           (2U)                              /*!< HSICLK Ready Interrupt Flag */
#define RCC_INT_HSIRDYFLG_Msk                           (0x1UL << RCC_INT_HSIRDYFLG_Pos)  /*!< 0x00000004 */
#define RCC_INT_HSIRDYFLG                               RCC_INT_HSIRDYFLG_Msk
#define RCC_INT_HSERDYFLG_Pos                           (3U)                              /*!< HSECLK Ready Interrupt Flag */
#define RCC_INT_HSERDYFLG_Msk                           (0x1UL << RCC_INT_HSERDYFLG_Pos)  /*!< 0x00000008 */
#define RCC_INT_HSERDYFLG                               RCC_INT_HSERDYFLG_Msk
#define RCC_INT_PLLRDYFLG_Pos                           (4U)                              /*!< PLL Ready Interrupt Flag */
#define RCC_INT_PLLRDYFLG_Msk                           (0x1UL << RCC_INT_PLLRDYFLG_Pos)  /*!< 0x00000010 */
#define RCC_INT_PLLRDYFLG                               RCC_INT_PLLRDYFLG_Msk
#define RCC_INT_PVDFLG_Pos                              (5U)                              /*!< PVD Interrupt Flag */
#define RCC_INT_PVDFLG_Msk                              (0x1UL << RCC_INT_PVDFLG_Pos)     /*!< 0x00000020 */
#define RCC_INT_PVDFLG                                  RCC_INT_PVDFLG_Msk
#define RCC_INT_CSSLOLFLG_Pos                           (6U)                              /*!< Clock Security System Interrupt Flag */
#define RCC_INT_CSSLOLFLG_Msk                           (0x1UL << RCC_INT_CSSLOLFLG_Pos)  /*!< 0x00000040 */
#define RCC_INT_CSSLOLFLG                               RCC_INT_CSSLOLFLG_Msk
#define RCC_INT_CSSLOCFLG_Pos                           (7U)                              /*!< Clock Security System Interrupt Flag */
#define RCC_INT_CSSLOCFLG_Msk                           (0x1UL << RCC_INT_CSSLOCFLG_Pos)  /*!< 0x00000080 */
#define RCC_INT_CSSLOCFLG                               RCC_INT_CSSLOCFLG_Msk
#define RCC_INT_LSIRDYEN_Pos                            (8U)                              /*!< LSICLK Ready Interrupt Enable */
#define RCC_INT_LSIRDYEN_Msk                            (0x1UL << RCC_INT_LSIRDYEN_Pos)   /*!< 0x00000100 */
#define RCC_INT_LSIRDYEN                                RCC_INT_LSIRDYEN_Msk
#define RCC_INT_LSERDYEN_Pos                            (9U)                              /*!< LSECLK Ready Interrupt Enable */
#define RCC_INT_LSERDYEN_Msk                            (0x1UL << RCC_INT_LSERDYEN_Pos)   /*!< 0x00000200 */
#define RCC_INT_LSERDYEN                                RCC_INT_LSERDYEN_Msk
#define RCC_INT_HSIRDYEN_Pos                            (10U)                             /*!< HSICLK Ready Interrupt Enable */
#define RCC_INT_HSIRDYEN_Msk                            (0x1UL << RCC_INT_HSIRDYEN_Pos)   /*!< 0x00000400 */
#define RCC_INT_HSIRDYEN                                RCC_INT_HSIRDYEN_Msk
#define RCC_INT_HSERDYEN_Pos                            (11U)                             /*!< HSECLK Ready Interrupt Enable */
#define RCC_INT_HSERDYEN_Msk                            (0x1UL << RCC_INT_HSERDYEN_Pos)   /*!< 0x00000800 */
#define RCC_INT_HSERDYEN                                RCC_INT_HSERDYEN_Msk
#define RCC_INT_PLLRDYEN_Pos                            (12U)                             /*!< PLL Ready Interrupt Enable */
#define RCC_INT_PLLRDYEN_Msk                            (0x1UL << RCC_INT_PLLRDYEN_Pos)   /*!< 0x00001000 */
#define RCC_INT_PLLRDYEN                                RCC_INT_PLLRDYEN_Msk
#define RCC_INT_PVDEN_Pos                               (13U)                             /*!< PVD Interrupt Enable */
#define RCC_INT_PVDEN_Msk                               (0x1UL << RCC_INT_PVDEN_Pos)      /*!< 0x00002000 */
#define RCC_INT_PVDEN                                   RCC_INT_PVDEN_Msk
#define RCC_INT_LSIRDYCLR_Pos                           (16U)                             /*!< LSICLK Ready Interrupt Clear */
#define RCC_INT_LSIRDYCLR_Msk                           (0x1UL << RCC_INT_LSIRDYCLR_Pos)  /*!< 0x00010000 */
#define RCC_INT_LSIRDYCLR                               RCC_INT_LSIRDYCLR_Msk
#define RCC_INT_LSERDYCLR_Pos                           (17U)                             /*!< LSECLK Ready Interrupt Clear */
#define RCC_INT_LSERDYCLR_Msk                           (0x1UL << RCC_INT_LSERDYCLR_Pos)  /*!< 0x00020000 */
#define RCC_INT_LSERDYCLR                               RCC_INT_LSERDYCLR_Msk
#define RCC_INT_HSIRDYCLR_Pos                           (18U)                             /*!< HSICLK Ready Interrupt Clear */
#define RCC_INT_HSIRDYCLR_Msk                           (0x1UL << RCC_INT_HSIRDYCLR_Pos)  /*!< 0x00040000 */
#define RCC_INT_HSIRDYCLR                               RCC_INT_HSIRDYCLR_Msk
#define RCC_INT_HSERDYCLR_Pos                           (19U)                             /*!< HSECLK Ready Interrupt Clear */
#define RCC_INT_HSERDYCLR_Msk                           (0x1UL << RCC_INT_HSERDYCLR_Pos)  /*!< 0x00080000 */
#define RCC_INT_HSERDYCLR                               RCC_INT_HSERDYCLR_Msk
#define RCC_INT_PLLRDYCLR_Pos                           (20U)                             /*!< PLL Ready Interrupt Clear */
#define RCC_INT_PLLRDYCLR_Msk                           (0x1UL << RCC_INT_PLLRDYCLR_Pos)  /*!< 0x00100000 */
#define RCC_INT_PLLRDYCLR                               RCC_INT_PLLRDYCLR_Msk
#define RCC_INT_PVDCLR_Pos                              (21U)                             /*!< PLD Interrupt Clear */
#define RCC_INT_PVDCLR_Msk                              (0x1UL << RCC_INT_PVDCLR_Pos)     /*!< 0x00200000 */
#define RCC_INT_PVDCLR                                  RCC_INT_PVDCLR_Msk
#define RCC_INT_CSSLOLCLR_Pos                           (22U)                             /*!< Clock Security System LOL Interrupt Clear */
#define RCC_INT_CSSLOLCLR_Msk                           (0x1UL << RCC_INT_CSSLOLCLR_Pos)  /*!< 0x00400000 */
#define RCC_INT_CSSLOLCLR                               RCC_INT_CSSLOLCLR_Msk
#define RCC_INT_CSSLOCCLR_Pos                           (23U)                             /*!< Clock Security System Interrupt Clear */
#define RCC_INT_CSSLOCCLR_Msk                           (0x1UL << RCC_INT_CSSLOCCLR_Pos)  /*!< 0x00800000 */
#define RCC_INT_CSSLOCCLR                               RCC_INT_CSSLOCCLR_Msk

/* ============================================  Bit definition for RCC_AHBRST register  ============================================ */
#define RCC_AHBRST_DMARST_Pos                           (0U)                              /*!< DMA Reset */
#define RCC_AHBRST_DMARST_Msk                           (0x1UL << RCC_AHBRST_DMARST_Pos)  /*!< 0x00000001 */
#define RCC_AHBRST_DMARST                               RCC_AHBRST_DMARST_Msk
#define RCC_AHBRST_CRCRST_Pos                           (6U)                              /*!< CRC Reset */
#define RCC_AHBRST_CRCRST_Msk                           (0x1UL << RCC_AHBRST_CRCRST_Pos)  /*!< 0x00000040 */
#define RCC_AHBRST_CRCRST                               RCC_AHBRST_CRCRST_Msk
#define RCC_AHBRST_ADCRST_Pos                           (7U)                              /*!< ADC Reset */
#define RCC_AHBRST_ADCRST_Msk                           (0x1UL << RCC_AHBRST_ADCRST_Pos)  /*!< 0x00000080 */
#define RCC_AHBRST_ADCRST                               RCC_AHBRST_ADCRST_Msk
#define RCC_AHBRST_PARST_Pos                            (17U)                             /*!< I/O Port A reset */
#define RCC_AHBRST_PARST_Msk                            (0x1UL << RCC_AHBRST_PARST_Pos)   /*!< 0x00020000 */
#define RCC_AHBRST_PARST                                RCC_AHBRST_PARST_Msk
#define RCC_AHBRST_PBRST_Pos                            (18U)                             /*!< I/O Port B reset */
#define RCC_AHBRST_PBRST_Msk                            (0x1UL << RCC_AHBRST_PBRST_Pos)   /*!< 0x00040000 */
#define RCC_AHBRST_PBRST                                RCC_AHBRST_PBRST_Msk
#define RCC_AHBRST_PCRST_Pos                            (19U)                             /*!< I/O Port C reset */
#define RCC_AHBRST_PCRST_Msk                            (0x1UL << RCC_AHBRST_PCRST_Pos)   /*!< 0x00080000 */
#define RCC_AHBRST_PCRST                                RCC_AHBRST_PCRST_Msk
#define RCC_AHBRST_PDRST_Pos                            (20U)                             /*!< I/O Port D reset */
#define RCC_AHBRST_PDRST_Msk                            (0x1UL << RCC_AHBRST_PDRST_Pos)   /*!< 0x00100000 */
#define RCC_AHBRST_PDRST                                RCC_AHBRST_PDRST_Msk

/* ===========================================  Bit definition for RCC_APB2RST register  ============================================ */
#define RCC_APB2RST_SYSCFGRST_Pos                       (0U)                                   /*!< SYSCFG Reset */
#define RCC_APB2RST_SYSCFGRST_Msk                       (0x1UL << RCC_APB2RST_SYSCFGRST_Pos)   /*!< 0x00000001 */
#define RCC_APB2RST_SYSCFGRST                           RCC_APB2RST_SYSCFGRST_Msk
#define RCC_APB2RST_OPAMPRST_Pos                        (1U)                                   /*!< OPAMP0/1 Reset */
#define RCC_APB2RST_OPAMPRST_Msk                        (0x1UL << RCC_APB2RST_OPAMPRST_Pos)    /*!< 0x00000002 */
#define RCC_APB2RST_OPAMPRST                            RCC_APB2RST_OPAMPRST_Msk
#define RCC_APB2RST_COMP0RST_Pos                        (2U)                                   /*!< COMP0 Reset */
#define RCC_APB2RST_COMP0RST_Msk                        (0x1UL << RCC_APB2RST_COMP0RST_Pos)    /*!< 0x00000004 */
#define RCC_APB2RST_COMP0RST                            RCC_APB2RST_COMP0RST_Msk
#define RCC_APB2RST_COMP123RST_Pos                      (3U)                                   /*!< COMP1/2/3 Reset */
#define RCC_APB2RST_COMP123RST_Msk                      (0x1UL << RCC_APB2RST_COMP123RST_Pos)  /*!< 0x00000008 */
#define RCC_APB2RST_COMP123RST                          RCC_APB2RST_COMP123RST_Msk
#define RCC_APB2RST_ATMRRST_Pos                         (11U)                                  /*!< ATimer Reset */
#define RCC_APB2RST_ATMRRST_Msk                         (0x1UL << RCC_APB2RST_ATMRRST_Pos)     /*!< 0x00000800 */
#define RCC_APB2RST_ATMRRST                             RCC_APB2RST_ATMRRST_Msk
#define RCC_APB2RST_SPI1RST_Pos                         (12U)                                  /*!< SPI1 Reset */
#define RCC_APB2RST_SPI1RST_Msk                         (0x1UL << RCC_APB2RST_SPI1RST_Pos)     /*!< 0x00001000 */
#define RCC_APB2RST_SPI1RST                             RCC_APB2RST_SPI1RST_Msk
#define RCC_APB2RST_USART1RST_Pos                       (14U)                                  /*!< USART1 Rreset */
#define RCC_APB2RST_USART1RST_Msk                       (0x1UL << RCC_APB2RST_USART1RST_Pos)   /*!< 0x00004000 */
#define RCC_APB2RST_USART1RST                           RCC_APB2RST_USART1RST_Msk
#define RCC_APB2RST_UART1RST_Pos                        (15U)                                  /*!< UART1 Rreset */
#define RCC_APB2RST_UART1RST_Msk                        (0x1UL << RCC_APB2RST_UART1RST_Pos)    /*!< 0x00008000 */
#define RCC_APB2RST_UART1RST                            RCC_APB2RST_UART1RST_Msk

/* ===========================================  Bit definition for RCC_APB1RST register  ============================================ */
#define RCC_APB1RST_GTMR0RST_Pos                        (0U)                                  /*!< GTimer 0 Reset */
#define RCC_APB1RST_GTMR0RST_Msk                        (0x1UL << RCC_APB1RST_GTMR0RST_Pos)   /*!< 0x00000001 */
#define RCC_APB1RST_GTMR0RST                            RCC_APB1RST_GTMR0RST_Msk
#define RCC_APB1RST_GTMR1RST_Pos                        (1U)                                  /*!< GTimer 1 Reset */
#define RCC_APB1RST_GTMR1RST_Msk                        (0x1UL << RCC_APB1RST_GTMR1RST_Pos)   /*!< 0x00000002 */
#define RCC_APB1RST_GTMR1RST                            RCC_APB1RST_GTMR1RST_Msk
#define RCC_APB1RST_GTMR2RST_Pos                        (2U)                                  /*!< GTimer 2 Reset */
#define RCC_APB1RST_GTMR2RST_Msk                        (0x1UL << RCC_APB1RST_GTMR2RST_Pos)   /*!< 0x00000004 */
#define RCC_APB1RST_GTMR2RST                            RCC_APB1RST_GTMR2RST_Msk
#define RCC_APB1RST_GTMR3RST_Pos                        (3U)                                  /*!< GTimer3 Reset */
#define RCC_APB1RST_GTMR3RST_Msk                        (0x1UL << RCC_APB1RST_GTMR3RST_Pos)   /*!< 0x00000008 */
#define RCC_APB1RST_GTMR3RST                            RCC_APB1RST_GTMR3RST_Msk
#define RCC_APB1RST_BTMR0RST_Pos                        (4U)                                  /*!< BTimer0 Reset */
#define RCC_APB1RST_BTMR0RST_Msk                        (0x1UL << RCC_APB1RST_BTMR0RST_Pos)   /*!< 0x00000010 */
#define RCC_APB1RST_BTMR0RST                            RCC_APB1RST_BTMR0RST_Msk
#define RCC_APB1RST_BTMR1RST_Pos                        (5U)                                  /*!< BTimer1 Reset */
#define RCC_APB1RST_BTMR1RST_Msk                        (0x1UL << RCC_APB1RST_BTMR1RST_Pos)   /*!< 0x00000020 */
#define RCC_APB1RST_BTMR1RST                            RCC_APB1RST_BTMR1RST_Msk
#define RCC_APB1RST_WWDTRST_Pos                         (11U)                                 /*!< Window Watchdog Reset */
#define RCC_APB1RST_WWDTRST_Msk                         (0x1UL << RCC_APB1RST_WWDTRST_Pos)    /*!< 0x00000800 */
#define RCC_APB1RST_WWDTRST                             RCC_APB1RST_WWDTRST_Msk
#define RCC_APB1RST_SPI0RST_Pos                         (14U)                                 /*!< SPI0 Reset */
#define RCC_APB1RST_SPI0RST_Msk                         (0x1UL << RCC_APB1RST_SPI0RST_Pos)    /*!< 0x00004000 */
#define RCC_APB1RST_SPI0RST                             RCC_APB1RST_SPI0RST_Msk
#define RCC_APB1RST_USART0RST_Pos                       (17U)                                 /*!< USART0 Reset */
#define RCC_APB1RST_USART0RST_Msk                       (0x1UL << RCC_APB1RST_USART0RST_Pos)  /*!< 0x00020000 */
#define RCC_APB1RST_USART0RST                           RCC_APB1RST_USART0RST_Msk
#define RCC_APB1RST_UART0RST_Pos                        (18U)                                 /*!< UART0Reset */
#define RCC_APB1RST_UART0RST_Msk                        (0x1UL << RCC_APB1RST_UART0RST_Pos)   /*!< 0x00040000 */
#define RCC_APB1RST_UART0RST                            RCC_APB1RST_UART0RST_Msk
#define RCC_APB1RST_I2C0RST_Pos                         (21U)                                 /*!< I2C0 Reset */
#define RCC_APB1RST_I2C0RST_Msk                         (0x1UL << RCC_APB1RST_I2C0RST_Pos)    /*!< 0x00200000 */
#define RCC_APB1RST_I2C0RST                             RCC_APB1RST_I2C0RST_Msk
#define RCC_APB1RST_I2C1RST_Pos                         (22U)                                 /*!< I2C1 Reset */
#define RCC_APB1RST_I2C1RST_Msk                         (0x1UL << RCC_APB1RST_I2C1RST_Pos)    /*!< 0x00400000 */
#define RCC_APB1RST_I2C1RST                             RCC_APB1RST_I2C1RST_Msk
#define RCC_APB1RST_CANRST_Pos                          (25U)                                 /*!< CAN Reset */
#define RCC_APB1RST_CANRST_Msk                          (0x1UL << RCC_APB1RST_CANRST_Pos)     /*!< 0x02000000 */
#define RCC_APB1RST_CANRST                              RCC_APB1RST_CANRST_Msk
#define RCC_APB1RST_PMURST_Pos                          (28U)                                 /*!< Power Interface Reset */
#define RCC_APB1RST_PMURST_Msk                          (0x1UL << RCC_APB1RST_PMURST_Pos)     /*!< 0x10000000 */
#define RCC_APB1RST_PMURST                              RCC_APB1RST_PMURST_Msk

/* ===========================================  Bit definition for RCC_AHBCLKEN register  =========================================== */
#define RCC_AHBCLKEN_DMAEN_Pos                          (0U)                               /*!< DMA Clock Enable */
#define RCC_AHBCLKEN_DMAEN_Msk                          (0x1UL << RCC_AHBCLKEN_DMAEN_Pos)  /*!< 0x00000001 */
#define RCC_AHBCLKEN_DMAEN                              RCC_AHBCLKEN_DMAEN_Msk
#define RCC_AHBCLKEN_CRCEN_Pos                          (6U)                               /*!< CRC Clock Enable */
#define RCC_AHBCLKEN_CRCEN_Msk                          (0x1UL << RCC_AHBCLKEN_CRCEN_Pos)  /*!< 0x00000040 */
#define RCC_AHBCLKEN_CRCEN                              RCC_AHBCLKEN_CRCEN_Msk
#define RCC_AHBCLKEN_ADCEN_Pos                          (7U)                               /*!< ADC Clock Enable */
#define RCC_AHBCLKEN_ADCEN_Msk                          (0x1UL << RCC_AHBCLKEN_ADCEN_Pos)  /*!< 0x00000080 */
#define RCC_AHBCLKEN_ADCEN                              RCC_AHBCLKEN_ADCEN_Msk
#define RCC_AHBCLKEN_PAEN_Pos                           (17U)                              /*!< I/O Port A Clock Enable */
#define RCC_AHBCLKEN_PAEN_Msk                           (0x1UL << RCC_AHBCLKEN_PAEN_Pos)   /*!< 0x00020000 */
#define RCC_AHBCLKEN_PAEN                               RCC_AHBCLKEN_PAEN_Msk
#define RCC_AHBCLKEN_PBEN_Pos                           (18U)                              /*!< I/O Port B Clock Enable */
#define RCC_AHBCLKEN_PBEN_Msk                           (0x1UL << RCC_AHBCLKEN_PBEN_Pos)   /*!< 0x00040000 */
#define RCC_AHBCLKEN_PBEN                               RCC_AHBCLKEN_PBEN_Msk
#define RCC_AHBCLKEN_PCEN_Pos                           (19U)                              /*!< I/O Port C Clock Enable */
#define RCC_AHBCLKEN_PCEN_Msk                           (0x1UL << RCC_AHBCLKEN_PCEN_Pos)   /*!< 0x00080000 */
#define RCC_AHBCLKEN_PCEN                               RCC_AHBCLKEN_PCEN_Msk
#define RCC_AHBCLKEN_PDEN_Pos                           (20U)                              /*!< I/O Port D Clock Enable */
#define RCC_AHBCLKEN_PDEN_Msk                           (0x1UL << RCC_AHBCLKEN_PDEN_Pos)   /*!< 0x00100000 */
#define RCC_AHBCLKEN_PDEN                               RCC_AHBCLKEN_PDEN_Msk

/* ==========================================  Bit definition for RCC_APB2CLKEN register  =========================================== */
#define RCC_APB2CLKEN_SYSCFGEN_Pos                      (0U)                                    /*!< SYSCFG Clock Enable */
#define RCC_APB2CLKEN_SYSCFGEN_Msk                      (0x1UL << RCC_APB2CLKEN_SYSCFGEN_Pos)   /*!< 0x00000001 */
#define RCC_APB2CLKEN_SYSCFGEN                          RCC_APB2CLKEN_SYSCFGEN_Msk
#define RCC_APB2CLKEN_OPAMPEN_Pos                       (1U)                                    /*!< OPAMP0/1 Clock Enable */
#define RCC_APB2CLKEN_OPAMPEN_Msk                       (0x1UL << RCC_APB2CLKEN_OPAMPEN_Pos)    /*!< 0x00000002 */
#define RCC_APB2CLKEN_OPAMPEN                           RCC_APB2CLKEN_OPAMPEN_Msk
#define RCC_APB2CLKEN_COMP0EN_Pos                       (2U)                                    /*!< COMP0 Clock Enable */
#define RCC_APB2CLKEN_COMP0EN_Msk                       (0x1UL << RCC_APB2CLKEN_COMP0EN_Pos)    /*!< 0x00000004 */
#define RCC_APB2CLKEN_COMP0EN                           RCC_APB2CLKEN_COMP0EN_Msk
#define RCC_APB2CLKEN_COMP123EN_Pos                     (3U)                                    /*!< COMP1/2/3 Clock Enable */
#define RCC_APB2CLKEN_COMP123EN_Msk                     (0x1UL << RCC_APB2CLKEN_COMP123EN_Pos)  /*!< 0x00000008 */
#define RCC_APB2CLKEN_COMP123EN                         RCC_APB2CLKEN_COMP123EN_Msk
#define RCC_APB2CLKEN_ATMREN_Pos                        (11U)                                   /*!< ATimer Clock Enable */
#define RCC_APB2CLKEN_ATMREN_Msk                        (0x1UL << RCC_APB2CLKEN_ATMREN_Pos)     /*!< 0x00000800 */
#define RCC_APB2CLKEN_ATMREN                            RCC_APB2CLKEN_ATMREN_Msk
#define RCC_APB2CLKEN_SPI1EN_Pos                        (12U)                                   /*!< SPI 1 Clock Enable */
#define RCC_APB2CLKEN_SPI1EN_Msk                        (0x1UL << RCC_APB2CLKEN_SPI1EN_Pos)     /*!< 0x00001000 */
#define RCC_APB2CLKEN_SPI1EN                            RCC_APB2CLKEN_SPI1EN_Msk
#define RCC_APB2CLKEN_USART1EN_Pos                      (14U)                                   /*!< USART1 Clock Enable */
#define RCC_APB2CLKEN_USART1EN_Msk                      (0x1UL << RCC_APB2CLKEN_USART1EN_Pos)   /*!< 0x00004000 */
#define RCC_APB2CLKEN_USART1EN                          RCC_APB2CLKEN_USART1EN_Msk
#define RCC_APB2CLKEN_UART1EN_Pos                       (15U)                                   /*!< UART1 Clock Enable */
#define RCC_APB2CLKEN_UART1EN_Msk                       (0x1UL << RCC_APB2CLKEN_UART1EN_Pos)    /*!< 0x00008000 */
#define RCC_APB2CLKEN_UART1EN                           RCC_APB2CLKEN_UART1EN_Msk

/* ==========================================  Bit definition for RCC_APB1CLKEN register  =========================================== */
#define RCC_APB1CLKEN_GTMR0EN_Pos                       (0U)                                   /*!< GTimer 0 Clock Enable */
#define RCC_APB1CLKEN_GTMR0EN_Msk                       (0x1UL << RCC_APB1CLKEN_GTMR0EN_Pos)   /*!< 0x00000001 */
#define RCC_APB1CLKEN_GTMR0EN                           RCC_APB1CLKEN_GTMR0EN_Msk
#define RCC_APB1CLKEN_GTMR1EN_Pos                       (1U)                                   /*!< GTimer 1 Clock Enable */
#define RCC_APB1CLKEN_GTMR1EN_Msk                       (0x1UL << RCC_APB1CLKEN_GTMR1EN_Pos)   /*!< 0x00000002 */
#define RCC_APB1CLKEN_GTMR1EN                           RCC_APB1CLKEN_GTMR1EN_Msk
#define RCC_APB1CLKEN_GTMR2EN_Pos                       (2U)                                   /*!< GTimer 2 Clock Enable */
#define RCC_APB1CLKEN_GTMR2EN_Msk                       (0x1UL << RCC_APB1CLKEN_GTMR2EN_Pos)   /*!< 0x00000004 */
#define RCC_APB1CLKEN_GTMR2EN                           RCC_APB1CLKEN_GTMR2EN_Msk
#define RCC_APB1CLKEN_GTMR3EN_Pos                       (3U)                                   /*!< GTimer 3 Clock Enable */
#define RCC_APB1CLKEN_GTMR3EN_Msk                       (0x1UL << RCC_APB1CLKEN_GTMR3EN_Pos)   /*!< 0x00000008 */
#define RCC_APB1CLKEN_GTMR3EN                           RCC_APB1CLKEN_GTMR3EN_Msk
#define RCC_APB1CLKEN_BTMR0EN_Pos                       (4U)                                   /*!< BTimer 0 Clock Enable */
#define RCC_APB1CLKEN_BTMR0EN_Msk                       (0x1UL << RCC_APB1CLKEN_BTMR0EN_Pos)   /*!< 0x00000010 */
#define RCC_APB1CLKEN_BTMR0EN                           RCC_APB1CLKEN_BTMR0EN_Msk
#define RCC_APB1CLKEN_BTMR1EN_Pos                       (5U)                                   /*!< BTimer 1 Clock Enable */
#define RCC_APB1CLKEN_BTMR1EN_Msk                       (0x1UL << RCC_APB1CLKEN_BTMR1EN_Pos)   /*!< 0x00000020 */
#define RCC_APB1CLKEN_BTMR1EN                           RCC_APB1CLKEN_BTMR1EN_Msk
#define RCC_APB1CLKEN_IWDTEN_Pos                        (10U)                                  /*!< Independent Watchdog Clock Enable */
#define RCC_APB1CLKEN_IWDTEN_Msk                        (0x1UL << RCC_APB1CLKEN_IWDTEN_Pos)    /*!< 0x00000400 */
#define RCC_APB1CLKEN_IWDTEN                            RCC_APB1CLKEN_IWDTEN_Msk
#define RCC_APB1CLKEN_WWDTEN_Pos                        (11U)                                  /*!< Window Watchdog Clock Enable */
#define RCC_APB1CLKEN_WWDTEN_Msk                        (0x1UL << RCC_APB1CLKEN_WWDTEN_Pos)    /*!< 0x00000800 */
#define RCC_APB1CLKEN_WWDTEN                            RCC_APB1CLKEN_WWDTEN_Msk
#define RCC_APB1CLKEN_SPI0EN_Pos                        (14U)                                  /*!< SPI 0 Clock Enable */
#define RCC_APB1CLKEN_SPI0EN_Msk                        (0x1UL << RCC_APB1CLKEN_SPI0EN_Pos)    /*!< 0x00004000 */
#define RCC_APB1CLKEN_SPI0EN                            RCC_APB1CLKEN_SPI0EN_Msk
#define RCC_APB1CLKEN_USART0EN_Pos                      (17U)                                  /*!< USART0 Clock Enable */
#define RCC_APB1CLKEN_USART0EN_Msk                      (0x1UL << RCC_APB1CLKEN_USART0EN_Pos)  /*!< 0x00020000 */
#define RCC_APB1CLKEN_USART0EN                          RCC_APB1CLKEN_USART0EN_Msk
#define RCC_APB1CLKEN_UART0EN_Pos                       (18U)                                  /*!< UART0 Clock Enable */
#define RCC_APB1CLKEN_UART0EN_Msk                       (0x1UL << RCC_APB1CLKEN_UART0EN_Pos)   /*!< 0x00040000 */
#define RCC_APB1CLKEN_UART0EN                           RCC_APB1CLKEN_UART0EN_Msk
#define RCC_APB1CLKEN_I2C0EN_Pos                        (21U)                                  /*!< I2C0 Clock Enable */
#define RCC_APB1CLKEN_I2C0EN_Msk                        (0x1UL << RCC_APB1CLKEN_I2C0EN_Pos)    /*!< 0x00200000 */
#define RCC_APB1CLKEN_I2C0EN                            RCC_APB1CLKEN_I2C0EN_Msk
#define RCC_APB1CLKEN_I2C1EN_Pos                        (22U)                                  /*!< I2C1 Clock Enable */
#define RCC_APB1CLKEN_I2C1EN_Msk                        (0x1UL << RCC_APB1CLKEN_I2C1EN_Pos)    /*!< 0x00400000 */
#define RCC_APB1CLKEN_I2C1EN                            RCC_APB1CLKEN_I2C1EN_Msk
#define RCC_APB1CLKEN_CANEN_Pos                         (25U)                                  /*!< CAN Clock Enable */
#define RCC_APB1CLKEN_CANEN_Msk                         (0x1UL << RCC_APB1CLKEN_CANEN_Pos)     /*!< 0x02000000 */
#define RCC_APB1CLKEN_CANEN                             RCC_APB1CLKEN_CANEN_Msk
#define RCC_APB1CLKEN_PMUEN_Pos                         (28U)                                  /*!< Power Interface Clock Enable */
#define RCC_APB1CLKEN_PMUEN_Msk                         (0x1UL << RCC_APB1CLKEN_PMUEN_Pos)     /*!< 0x10000000 */
#define RCC_APB1CLKEN_PMUEN                             RCC_APB1CLKEN_PMUEN_Msk

/* ============================================  Bit definition for RCC_CTRL2 register  ============================================= */
#define RCC_CTRL2_LSEEN_Pos                             (0U)                                /*!< Low-Speed External Clock Enable */
#define RCC_CTRL2_LSEEN_Msk                             (0x1UL << RCC_CTRL2_LSEEN_Pos)      /*!< 0x00000001 */
#define RCC_CTRL2_LSEEN                                 RCC_CTRL2_LSEEN_Msk
#define RCC_CTRL2_LSERDYFLG_Pos                         (1U)                                /*!< Low-Speed External Oscillator Ready Flag */
#define RCC_CTRL2_LSERDYFLG_Msk                         (0x1UL << RCC_CTRL2_LSERDYFLG_Pos)  /*!< 0x00000002 */
#define RCC_CTRL2_LSERDYFLG                             RCC_CTRL2_LSERDYFLG_Msk
#define RCC_CTRL2_LSEBCFG_Pos                           (2U)                                /*!< Low-Speed External Clock Bypass Mode Configure */
#define RCC_CTRL2_LSEBCFG_Msk                           (0x1UL << RCC_CTRL2_LSEBCFG_Pos)    /*!< 0x00000004 */
#define RCC_CTRL2_LSEBCFG                               RCC_CTRL2_LSEBCFG_Msk
#define RCC_CTRL2_LSEDRV_Pos                            (3U)                                /*!< LSE Oscillator Drive Capability Configure */
#define RCC_CTRL2_LSEDRV_Msk                            (0x1UL << RCC_CTRL2_LSEDRV_Pos)     /*!< 0x00000008 */
#define RCC_CTRL2_LSEDRV                                RCC_CTRL2_LSEDRV_Msk
#define RCC_CTRL2_RTCSRCSEL_Pos                         (8U)                                /*!< RTC Clock Source Select */
#define RCC_CTRL2_RTCSRCSEL_0                           (0x1UL << RCC_CTRL2_RTCSRCSEL_Pos)  /*!< 0x00000100 */
#define RCC_CTRL2_RTCSRCSEL_1                           (0x2UL << RCC_CTRL2_RTCSRCSEL_Pos)  /*!< 0x00000200 */
#define RCC_CTRL2_RTCSRCSEL_Msk                         (0x3UL << RCC_CTRL2_RTCSRCSEL_Pos)  /*!< 0x00000300 */
#define RCC_CTRL2_RTCSRCSEL                             RCC_CTRL2_RTCSRCSEL_Msk
#define RCC_CTRL2_RTCCLKEN_Pos                          (15U)                               /*!< RTC Clock Enable */
#define RCC_CTRL2_RTCCLKEN_Msk                          (0x1UL << RCC_CTRL2_RTCCLKEN_Pos)   /*!< 0x00008000 */
#define RCC_CTRL2_RTCCLKEN                              RCC_CTRL2_RTCCLKEN_Msk
#define RCC_CTRL2_RTCRST_Pos                            (16U)                               /*!< RTC Software Reset */
#define RCC_CTRL2_RTCRST_Msk                            (0x1UL << RCC_CTRL2_RTCRST_Pos)     /*!< 0x00010000 */
#define RCC_CTRL2_RTCRST                                RCC_CTRL2_RTCRST_Msk
#define RCC_CTRL2_LSEMESSEL_Pos                         (17U)                               /*!< LSE Clock Measure Channel Select */
#define RCC_CTRL2_LSEMESSEL_0                           (0x1UL << RCC_CTRL2_LSEMESSEL_Pos)  /*!< 0x00020000 */
#define RCC_CTRL2_LSEMESSEL_1                           (0x2UL << RCC_CTRL2_LSEMESSEL_Pos)  /*!< 0x00040000 */
#define RCC_CTRL2_LSEMESSEL_2                           (0x4UL << RCC_CTRL2_LSEMESSEL_Pos)  /*!< 0x00080000 */
#define RCC_CTRL2_LSEMESSEL_Msk                         (0x7UL << RCC_CTRL2_LSEMESSEL_Pos)  /*!< 0x000E0000 */
#define RCC_CTRL2_LSEMESSEL                             RCC_CTRL2_LSEMESSEL_Msk

/* =============================================  Bit definition for RCC_CSTS register  ============================================= */
#define RCC_CSTS_LSIEN_Pos                              (0U)                                  /*!< Low-Speed Internal Oscillator Enable */
#define RCC_CSTS_LSIEN_Msk                              (0x1UL << RCC_CSTS_LSIEN_Pos)         /*!< 0x00000001 */
#define RCC_CSTS_LSIEN                                  RCC_CSTS_LSIEN_Msk
#define RCC_CSTS_LSIRDYFLG_Pos                          (1U)                                  /*!< Low-Speed Internal Oscillator Ready Flag */
#define RCC_CSTS_LSIRDYFLG_Msk                          (0x1UL << RCC_CSTS_LSIRDYFLG_Pos)     /*!< 0x00000002 */
#define RCC_CSTS_LSIRDYFLG                              RCC_CSTS_LSIRDYFLG_Msk
#define RCC_CSTS_PVDRSTEN_Pos                           (5U)                                  /*!< PVD reset enable */
#define RCC_CSTS_PVDRSTEN_Msk                           (0x1UL << RCC_CSTS_PVDRSTEN_Pos)      /*!< 0x00000020 */
#define RCC_CSTS_PVDRSTEN                               RCC_CSTS_PVDRSTEN_Msk
#define RCC_CSTS_LOCKUPRSTEN_Pos                        (6U)                                  /*!< Lockup reset enable */
#define RCC_CSTS_LOCKUPRSTEN_Msk                        (0x1UL << RCC_CSTS_LOCKUPRSTEN_Pos)   /*!< 0x00000040 */
#define RCC_CSTS_LOCKUPRSTEN                            RCC_CSTS_LOCKUPRSTEN_Msk
#define RCC_CSTS_OBLRSTEN_Pos                           (7U)                                  /*!< Option Byte loader reset enable */
#define RCC_CSTS_OBLRSTEN_Msk                           (0x1UL << RCC_CSTS_OBLRSTEN_Pos)      /*!< 0x00000080 */
#define RCC_CSTS_OBLRSTEN                               RCC_CSTS_OBLRSTEN_Msk
#define RCC_CSTS_PVDRSTFLG_Pos                          (21U)                                 /*!< PVD reset flag */
#define RCC_CSTS_PVDRSTFLG_Msk                          (0x1UL << RCC_CSTS_PVDRSTFLG_Pos)     /*!< 0x00200000 */
#define RCC_CSTS_PVDRSTFLG                              RCC_CSTS_PVDRSTFLG_Msk
#define RCC_CSTS_LOCKUPRSTFLG_Pos                       (22U)                                 /*!< Lockup reset flag */
#define RCC_CSTS_LOCKUPRSTFLG_Msk                       (0x1UL << RCC_CSTS_LOCKUPRSTFLG_Pos)  /*!< 0x00400000 */
#define RCC_CSTS_LOCKUPRSTFLG                           RCC_CSTS_LOCKUPRSTFLG_Msk
#define RCC_CSTS_OBLRSTFLG_Pos                          (23U)                                 /*!< Option Byte loader reset flag */
#define RCC_CSTS_OBLRSTFLG_Msk                          (0x1UL << RCC_CSTS_OBLRSTFLG_Pos)     /*!< 0x00800000 */
#define RCC_CSTS_OBLRSTFLG                              RCC_CSTS_OBLRSTFLG_Msk
#define RCC_CSTS_RSTFLGCLR_Pos                          (24U)                                 /*!< Reset Flag Clear */
#define RCC_CSTS_RSTFLGCLR_Msk                          (0x1UL << RCC_CSTS_RSTFLGCLR_Pos)     /*!< 0x01000000 */
#define RCC_CSTS_RSTFLGCLR                              RCC_CSTS_RSTFLGCLR_Msk
#define RCC_CSTS_REMAPRSTFLG_Pos                        (25U)                                 /*!< Remap reset flag */
#define RCC_CSTS_REMAPRSTFLG_Msk                        (0x1UL << RCC_CSTS_REMAPRSTFLG_Pos)   /*!< 0x02000000 */
#define RCC_CSTS_REMAPRSTFLG                            RCC_CSTS_REMAPRSTFLG_Msk
#define RCC_CSTS_NRSTFLG_Pos                            (26U)                                 /*!< NRST PIN Reset Occur Flag */
#define RCC_CSTS_NRSTFLG_Msk                            (0x1UL << RCC_CSTS_NRSTFLG_Pos)       /*!< 0x04000000 */
#define RCC_CSTS_NRSTFLG                                RCC_CSTS_NRSTFLG_Msk
#define RCC_CSTS_PODRSTFLG_Pos                          (27U)                                 /*!< POR/PDR Reset Occur Flag */
#define RCC_CSTS_PODRSTFLG_Msk                          (0x1UL << RCC_CSTS_PODRSTFLG_Pos)     /*!< 0x08000000 */
#define RCC_CSTS_PODRSTFLG                              RCC_CSTS_PODRSTFLG_Msk
#define RCC_CSTS_SWRSTFLG_Pos                           (28U)                                 /*!< Software Reset Occur Flag */
#define RCC_CSTS_SWRSTFLG_Msk                           (0x1UL << RCC_CSTS_SWRSTFLG_Pos)      /*!< 0x10000000 */
#define RCC_CSTS_SWRSTFLG                               RCC_CSTS_SWRSTFLG_Msk
#define RCC_CSTS_IWDTRSTFLG_Pos                         (29U)                                 /*!< Independent Watchdog Reset Occur Flag */
#define RCC_CSTS_IWDTRSTFLG_Msk                         (0x1UL << RCC_CSTS_IWDTRSTFLG_Pos)    /*!< 0x20000000 */
#define RCC_CSTS_IWDTRSTFLG                             RCC_CSTS_IWDTRSTFLG_Msk
#define RCC_CSTS_WWDTRSTFLG_Pos                         (30U)                                 /*!< Window Watchdog Reset Occur Flag */
#define RCC_CSTS_WWDTRSTFLG_Msk                         (0x1UL << RCC_CSTS_WWDTRSTFLG_Pos)    /*!< 0x40000000 */
#define RCC_CSTS_WWDTRSTFLG                             RCC_CSTS_WWDTRSTFLG_Msk
#define RCC_CSTS_LPWRRSTFLG_Pos                         (31U)                                 /*!< Low Power Reset Occur Flag */
#define RCC_CSTS_LPWRRSTFLG_Msk                         (0x1UL << RCC_CSTS_LPWRRSTFLG_Pos)    /*!< 0x80000000 */
#define RCC_CSTS_LPWRRSTFLG                             RCC_CSTS_LPWRRSTFLG_Msk

/* ==========================================  Bit definition for RCC_LPAHBCLKEN register  ========================================== */
#define RCC_LPAHBCLKEN_DMAEN_Pos                        (0U)                                  /*!< DMA Clock Enable */
#define RCC_LPAHBCLKEN_DMAEN_Msk                        (0x1UL << RCC_LPAHBCLKEN_DMAEN_Pos)   /*!< 0x00000001 */
#define RCC_LPAHBCLKEN_DMAEN                            RCC_LPAHBCLKEN_DMAEN_Msk
#define RCC_LPAHBCLKEN_SRAMEN_Pos                       (2U)                                  /*!< SRAM Interface Clock Enable */
#define RCC_LPAHBCLKEN_SRAMEN_Msk                       (0x1UL << RCC_LPAHBCLKEN_SRAMEN_Pos)  /*!< 0x00000004 */
#define RCC_LPAHBCLKEN_SRAMEN                           RCC_LPAHBCLKEN_SRAMEN_Msk
#define RCC_LPAHBCLKEN_FMCEN_Pos                        (4U)                                  /*!< FMC Clock Enable */
#define RCC_LPAHBCLKEN_FMCEN_Msk                        (0x1UL << RCC_LPAHBCLKEN_FMCEN_Pos)   /*!< 0x00000010 */
#define RCC_LPAHBCLKEN_FMCEN                            RCC_LPAHBCLKEN_FMCEN_Msk
#define RCC_LPAHBCLKEN_CRCEN_Pos                        (6U)                                  /*!< CRC Clock Enable */
#define RCC_LPAHBCLKEN_CRCEN_Msk                        (0x1UL << RCC_LPAHBCLKEN_CRCEN_Pos)   /*!< 0x00000040 */
#define RCC_LPAHBCLKEN_CRCEN                            RCC_LPAHBCLKEN_CRCEN_Msk
#define RCC_LPAHBCLKEN_ADCEN_Pos                        (7U)                                  /*!< ADC Clock Enable */
#define RCC_LPAHBCLKEN_ADCEN_Msk                        (0x1UL << RCC_LPAHBCLKEN_ADCEN_Pos)   /*!< 0x00000080 */
#define RCC_LPAHBCLKEN_ADCEN                            RCC_LPAHBCLKEN_ADCEN_Msk
#define RCC_LPAHBCLKEN_PAEN_Pos                         (17U)                                 /*!< PA Clock Enable */
#define RCC_LPAHBCLKEN_PAEN_Msk                         (0x1UL << RCC_LPAHBCLKEN_PAEN_Pos)    /*!< 0x00020000 */
#define RCC_LPAHBCLKEN_PAEN                             RCC_LPAHBCLKEN_PAEN_Msk
#define RCC_LPAHBCLKEN_PBEN_Pos                         (18U)                                 /*!< PB Clock Enable */
#define RCC_LPAHBCLKEN_PBEN_Msk                         (0x1UL << RCC_LPAHBCLKEN_PBEN_Pos)    /*!< 0x00040000 */
#define RCC_LPAHBCLKEN_PBEN                             RCC_LPAHBCLKEN_PBEN_Msk
#define RCC_LPAHBCLKEN_PCEN_Pos                         (19U)                                 /*!< PC Clock Enable */
#define RCC_LPAHBCLKEN_PCEN_Msk                         (0x1UL << RCC_LPAHBCLKEN_PCEN_Pos)    /*!< 0x00080000 */
#define RCC_LPAHBCLKEN_PCEN                             RCC_LPAHBCLKEN_PCEN_Msk
#define RCC_LPAHBCLKEN_PDEN_Pos                         (20U)                                 /*!< PD Clock Enable */
#define RCC_LPAHBCLKEN_PDEN_Msk                         (0x1UL << RCC_LPAHBCLKEN_PDEN_Pos)    /*!< 0x00100000 */
#define RCC_LPAHBCLKEN_PDEN                             RCC_LPAHBCLKEN_PDEN_Msk

/* =========================================  Bit definition for RCC_LPAPB2CLKEN register  ========================================== */
#define RCC_LPAPB2CLKEN_SYSCFG_Pos                      (0U)                                      /*!< SYSCFG Clock Enable */
#define RCC_LPAPB2CLKEN_SYSCFG_Msk                      (0x1UL << RCC_LPAPB2CLKEN_SYSCFG_Pos)     /*!< 0x00000001 */
#define RCC_LPAPB2CLKEN_SYSCFG                          RCC_LPAPB2CLKEN_SYSCFG_Msk
#define RCC_LPAPB2CLKEN_OPAMPEN_Pos                     (1U)                                      /*!< OPAMP0/1 Clock Enable */
#define RCC_LPAPB2CLKEN_OPAMPEN_Msk                     (0x1UL << RCC_LPAPB2CLKEN_OPAMPEN_Pos)    /*!< 0x00000002 */
#define RCC_LPAPB2CLKEN_OPAMPEN                         RCC_LPAPB2CLKEN_OPAMPEN_Msk
#define RCC_LPAPB2CLKEN_COMP0EN_Pos                     (2U)                                      /*!< COMP0 Clock Enable */
#define RCC_LPAPB2CLKEN_COMP0EN_Msk                     (0x1UL << RCC_LPAPB2CLKEN_COMP0EN_Pos)    /*!< 0x00000004 */
#define RCC_LPAPB2CLKEN_COMP0EN                         RCC_LPAPB2CLKEN_COMP0EN_Msk
#define RCC_LPAPB2CLKEN_COMP123EN_Pos                   (3U)                                      /*!< COMP1/2/3 Clock Enable */
#define RCC_LPAPB2CLKEN_COMP123EN_Msk                   (0x1UL << RCC_LPAPB2CLKEN_COMP123EN_Pos)  /*!< 0x00000008 */
#define RCC_LPAPB2CLKEN_COMP123EN                       RCC_LPAPB2CLKEN_COMP123EN_Msk
#define RCC_LPAPB2CLKEN_ATMREN_Pos                      (11U)                                     /*!< ATimer Clock Enable */
#define RCC_LPAPB2CLKEN_ATMREN_Msk                      (0x1UL << RCC_LPAPB2CLKEN_ATMREN_Pos)     /*!< 0x00000800 */
#define RCC_LPAPB2CLKEN_ATMREN                          RCC_LPAPB2CLKEN_ATMREN_Msk
#define RCC_LPAPB2CLKEN_SPI1EN_Pos                      (12U)                                     /*!< SPI 1 Clock Enable */
#define RCC_LPAPB2CLKEN_SPI1EN_Msk                      (0x1UL << RCC_LPAPB2CLKEN_SPI1EN_Pos)     /*!< 0x00001000 */
#define RCC_LPAPB2CLKEN_SPI1EN                          RCC_LPAPB2CLKEN_SPI1EN_Msk
#define RCC_LPAPB2CLKEN_USART1EN_Pos                    (14U)                                     /*!< USART1 Clock Enable */
#define RCC_LPAPB2CLKEN_USART1EN_Msk                    (0x1UL << RCC_LPAPB2CLKEN_USART1EN_Pos)   /*!< 0x00004000 */
#define RCC_LPAPB2CLKEN_USART1EN                        RCC_LPAPB2CLKEN_USART1EN_Msk
#define RCC_LPAPB2CLKEN_UART1EN_Pos                     (15U)                                     /*!< UART1 Clock Enable */
#define RCC_LPAPB2CLKEN_UART1EN_Msk                     (0x1UL << RCC_LPAPB2CLKEN_UART1EN_Pos)    /*!< 0x00008000 */
#define RCC_LPAPB2CLKEN_UART1EN                         RCC_LPAPB2CLKEN_UART1EN_Msk

/* =========================================  Bit definition for RCC_LPAPB1CLKEN register  ========================================== */
#define RCC_LPAPB1CLKEN_GTMR0EN_Pos                     (0U)                                     /*!< GTimer 0 Clock Enable */
#define RCC_LPAPB1CLKEN_GTMR0EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_GTMR0EN_Pos)   /*!< 0x00000001 */
#define RCC_LPAPB1CLKEN_GTMR0EN                         RCC_LPAPB1CLKEN_GTMR0EN_Msk
#define RCC_LPAPB1CLKEN_GTMR1EN_Pos                     (1U)                                     /*!< GTimer 1 Clock Enable */
#define RCC_LPAPB1CLKEN_GTMR1EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_GTMR1EN_Pos)   /*!< 0x00000002 */
#define RCC_LPAPB1CLKEN_GTMR1EN                         RCC_LPAPB1CLKEN_GTMR1EN_Msk
#define RCC_LPAPB1CLKEN_GTMR2EN_Pos                     (2U)                                     /*!< GTimer 2 Clock Enable */
#define RCC_LPAPB1CLKEN_GTMR2EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_GTMR2EN_Pos)   /*!< 0x00000004 */
#define RCC_LPAPB1CLKEN_GTMR2EN                         RCC_LPAPB1CLKEN_GTMR2EN_Msk
#define RCC_LPAPB1CLKEN_GTMR3EN_Pos                     (3U)                                     /*!< GTimer 3 Clock Enable */
#define RCC_LPAPB1CLKEN_GTMR3EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_GTMR3EN_Pos)   /*!< 0x00000008 */
#define RCC_LPAPB1CLKEN_GTMR3EN                         RCC_LPAPB1CLKEN_GTMR3EN_Msk
#define RCC_LPAPB1CLKEN_BTMR0EN_Pos                     (4U)                                     /*!< BTimer 0 Clock Enable */
#define RCC_LPAPB1CLKEN_BTMR0EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_BTMR0EN_Pos)   /*!< 0x00000010 */
#define RCC_LPAPB1CLKEN_BTMR0EN                         RCC_LPAPB1CLKEN_BTMR0EN_Msk
#define RCC_LPAPB1CLKEN_BTMR1EN_Pos                     (5U)                                     /*!< BTimer 1 Clock Enable */
#define RCC_LPAPB1CLKEN_BTMR1EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_BTMR1EN_Pos)   /*!< 0x00000020 */
#define RCC_LPAPB1CLKEN_BTMR1EN                         RCC_LPAPB1CLKEN_BTMR1EN_Msk
#define RCC_LPAPB1CLKEN_IWDTEN_Pos                      (10U)                                    /*!< Independent Watchdog Clock Enable */
#define RCC_LPAPB1CLKEN_IWDTEN_Msk                      (0x1UL << RCC_LPAPB1CLKEN_IWDTEN_Pos)    /*!< 0x00000400 */
#define RCC_LPAPB1CLKEN_IWDTEN                          RCC_LPAPB1CLKEN_IWDTEN_Msk
#define RCC_LPAPB1CLKEN_WWDTEN_Pos                      (11U)                                    /*!< Window Watchdog Clock Enable */
#define RCC_LPAPB1CLKEN_WWDTEN_Msk                      (0x1UL << RCC_LPAPB1CLKEN_WWDTEN_Pos)    /*!< 0x00000800 */
#define RCC_LPAPB1CLKEN_WWDTEN                          RCC_LPAPB1CLKEN_WWDTEN_Msk
#define RCC_LPAPB1CLKEN_SPI0EN_Pos                      (14U)                                    /*!< SPI 0 Clock Enable */
#define RCC_LPAPB1CLKEN_SPI0EN_Msk                      (0x1UL << RCC_LPAPB1CLKEN_SPI0EN_Pos)    /*!< 0x00004000 */
#define RCC_LPAPB1CLKEN_SPI0EN                          RCC_LPAPB1CLKEN_SPI0EN_Msk
#define RCC_LPAPB1CLKEN_USART0EN_Pos                    (17U)                                    /*!< USART0 Clock Enable */
#define RCC_LPAPB1CLKEN_USART0EN_Msk                    (0x1UL << RCC_LPAPB1CLKEN_USART0EN_Pos)  /*!< 0x00020000 */
#define RCC_LPAPB1CLKEN_USART0EN                        RCC_LPAPB1CLKEN_USART0EN_Msk
#define RCC_LPAPB1CLKEN_UART0EN_Pos                     (18U)                                    /*!< UART0 Clock Enable */
#define RCC_LPAPB1CLKEN_UART0EN_Msk                     (0x1UL << RCC_LPAPB1CLKEN_UART0EN_Pos)   /*!< 0x00040000 */
#define RCC_LPAPB1CLKEN_UART0EN                         RCC_LPAPB1CLKEN_UART0EN_Msk
#define RCC_LPAPB1CLKEN_I2C0EN_Pos                      (21U)                                    /*!< I2C0 Clock Enable */
#define RCC_LPAPB1CLKEN_I2C0EN_Msk                      (0x1UL << RCC_LPAPB1CLKEN_I2C0EN_Pos)    /*!< 0x00200000 */
#define RCC_LPAPB1CLKEN_I2C0EN                          RCC_LPAPB1CLKEN_I2C0EN_Msk
#define RCC_LPAPB1CLKEN_I2C1EN_Pos                      (22U)                                    /*!< I2C1 Clock Enable */
#define RCC_LPAPB1CLKEN_I2C1EN_Msk                      (0x1UL << RCC_LPAPB1CLKEN_I2C1EN_Pos)    /*!< 0x00400000 */
#define RCC_LPAPB1CLKEN_I2C1EN                          RCC_LPAPB1CLKEN_I2C1EN_Msk
#define RCC_LPAPB1CLKEN_CANEN_Pos                       (25U)                                    /*!< CAN Clock Enable */
#define RCC_LPAPB1CLKEN_CANEN_Msk                       (0x1UL << RCC_LPAPB1CLKEN_CANEN_Pos)     /*!< 0x02000000 */
#define RCC_LPAPB1CLKEN_CANEN                           RCC_LPAPB1CLKEN_CANEN_Msk
#define RCC_LPAPB1CLKEN_PMUEN_Pos                       (28U)                                    /*!< Power Interface Clock Enable */
#define RCC_LPAPB1CLKEN_PMUEN_Msk                       (0x1UL << RCC_LPAPB1CLKEN_PMUEN_Pos)     /*!< 0x10000000 */
#define RCC_LPAPB1CLKEN_PMUEN                           RCC_LPAPB1CLKEN_PMUEN_Msk

/* =============================================  Bit definition for RCC_KEY register  ============================================== */
#define RCC_KEY_KEY_Pos                                 (0U)                               /*!< RCC KEY */
#define RCC_KEY_KEY_Msk                                 (0xFFFFFFFFUL << RCC_KEY_KEY_Pos)  /*!< 0xFFFFFFFF */
#define RCC_KEY_KEY                                     RCC_KEY_KEY_Msk
#define RCC_KEY_VALUE                                   (0x55AAAA55U)

/* ================================================================================================================================== */
/* =============================================================  PMU  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for PMU_CTRL register  ============================================= */
#define PMU_CTRL_LPDSCFG_Pos                            (0U)                                /*!< Low-power deep sleep */
#define PMU_CTRL_LPDSCFG_Msk                            (0x1UL << PMU_CTRL_LPDSCFG_Pos)     /*!< 0x00000001 */
#define PMU_CTRL_LPDSCFG                                PMU_CTRL_LPDSCFG_Msk
#define PMU_CTRL_PDDSCFG_Pos                            (1U)                                /*!< Power down deepsleep */
#define PMU_CTRL_PDDSCFG_Msk                            (0x1UL << PMU_CTRL_PDDSCFG_Pos)     /*!< 0x00000002 */
#define PMU_CTRL_PDDSCFG                                PMU_CTRL_PDDSCFG_Msk
#define PMU_CTRL_WUFLGCLR_Pos                           (2U)                                /*!< Clear wakeup flag */
#define PMU_CTRL_WUFLGCLR_Msk                           (0x1UL << PMU_CTRL_WUFLGCLR_Pos)    /*!< 0x00000004 */
#define PMU_CTRL_WUFLGCLR                               PMU_CTRL_WUFLGCLR_Msk
#define PMU_CTRL_SBFLGCLR_Pos                           (3U)                                /*!< Clear standby flag */
#define PMU_CTRL_SBFLGCLR_Msk                           (0x1UL << PMU_CTRL_SBFLGCLR_Pos)    /*!< 0x00000008 */
#define PMU_CTRL_SBFLGCLR                               PMU_CTRL_SBFLGCLR_Msk
#define PMU_CTRL_PVDEN_Pos                              (4U)                                /*!< Power voltage detector enable */
#define PMU_CTRL_PVDEN_Msk                              (0x1UL << PMU_CTRL_PVDEN_Pos)       /*!< 0x00000010 */
#define PMU_CTRL_PVDEN                                  PMU_CTRL_PVDEN_Msk
#define PMU_CTRL_PLSEL_Pos                              (5U)                                /*!< PVD level selection */
#define PMU_CTRL_PLSEL_0                                (0x1UL << PMU_CTRL_PLSEL_Pos)       /*!< 0x00000020 */
#define PMU_CTRL_PLSEL_1                                (0x2UL << PMU_CTRL_PLSEL_Pos)       /*!< 0x00000040 */
#define PMU_CTRL_PLSEL_2                                (0x4UL << PMU_CTRL_PLSEL_Pos)       /*!< 0x00000080 */
#define PMU_CTRL_PLSEL_Msk                              (0x7UL << PMU_CTRL_PLSEL_Pos)       /*!< 0x000000E0 */
#define PMU_CTRL_PLSEL                                  PMU_CTRL_PLSEL_Msk
#define PMU_CTRL_BPWEN_Pos                              (8U)                                /*!< RTC Domain Write Access Enable */
#define PMU_CTRL_BPWEN_Msk                              (0x1UL << PMU_CTRL_BPWEN_Pos)       /*!< 0x00000100 */
#define PMU_CTRL_BPWEN                                  PMU_CTRL_BPWEN_Msk
#define PMU_CTRL_FPDSM_Pos                              (9U)                                /*!< Flash regulator mode in Stop */
#define PMU_CTRL_FPDSM_Msk                              (0x1UL << PMU_CTRL_FPDSM_Pos)       /*!< 0x00000200 */
#define PMU_CTRL_FPDSM                                  PMU_CTRL_FPDSM_Msk
#define PMU_CTRL_AVOSSEL_Pos                            (12U)                               /*!< Main_Regulator Voltage Scaling */
#define PMU_CTRL_AVOSSEL_0                              (0x1UL << PMU_CTRL_AVOSSEL_Pos)     /*!< 0x00001000 */
#define PMU_CTRL_AVOSSEL_1                              (0x2UL << PMU_CTRL_AVOSSEL_Pos)     /*!< 0x00002000 */
#define PMU_CTRL_AVOSSEL_2                              (0x4UL << PMU_CTRL_AVOSSEL_Pos)     /*!< 0x00004000 */
#define PMU_CTRL_AVOSSEL_3                              (0x8UL << PMU_CTRL_AVOSSEL_Pos)     /*!< 0x00008000 */
#define PMU_CTRL_AVOSSEL_Msk                            (0xFUL << PMU_CTRL_AVOSSEL_Pos)     /*!< 0x0000F000 */
#define PMU_CTRL_AVOSSEL                                PMU_CTRL_AVOSSEL_Msk
#define PMU_CTRL_SVOSSEL_Pos                            (16U)                               /*!< Main_Regulator Voltage Scaling At Stop Mode */
#define PMU_CTRL_SVOSSEL_0                              (0x1UL << PMU_CTRL_SVOSSEL_Pos)     /*!< 0x00010000 */
#define PMU_CTRL_SVOSSEL_1                              (0x2UL << PMU_CTRL_SVOSSEL_Pos)     /*!< 0x00020000 */
#define PMU_CTRL_SVOSSEL_2                              (0x4UL << PMU_CTRL_SVOSSEL_Pos)     /*!< 0x00040000 */
#define PMU_CTRL_SVOSSEL_3                              (0x8UL << PMU_CTRL_SVOSSEL_Pos)     /*!< 0x00080000 */
#define PMU_CTRL_SVOSSEL_Msk                            (0xFUL << PMU_CTRL_SVOSSEL_Pos)     /*!< 0x000F0000 */
#define PMU_CTRL_SVOSSEL                                PMU_CTRL_SVOSSEL_Msk
#define PMU_CTRL_SFVOSSEL_Pos                           (20U)                               /*!< Flash_Regulator Voltage Scaling Output Selection At Stop Mode */
#define PMU_CTRL_SFVOSSEL_0                             (0x1UL << PMU_CTRL_SFVOSSEL_Pos)    /*!< 0x00100000 */
#define PMU_CTRL_SFVOSSEL_1                             (0x2UL << PMU_CTRL_SFVOSSEL_Pos)    /*!< 0x00200000 */
#define PMU_CTRL_SFVOSSEL_Msk                           (0x3UL << PMU_CTRL_SFVOSSEL_Pos)    /*!< 0x00300000 */
#define PMU_CTRL_SFVOSSEL                               PMU_CTRL_SFVOSSEL_Msk
#define PMU_CTRL_PVDFLTDPTH_Pos                         (24U)                               /*!< PVD digital filter depth */
#define PMU_CTRL_PVDFLTDPTH_0                           (0x1UL << PMU_CTRL_PVDFLTDPTH_Pos)  /*!< 0x01000000 */
#define PMU_CTRL_PVDFLTDPTH_1                           (0x2UL << PMU_CTRL_PVDFLTDPTH_Pos)  /*!< 0x02000000 */
#define PMU_CTRL_PVDFLTDPTH_2                           (0x4UL << PMU_CTRL_PVDFLTDPTH_Pos)  /*!< 0x04000000 */
#define PMU_CTRL_PVDFLTDPTH_Msk                         (0x7UL << PMU_CTRL_PVDFLTDPTH_Pos)  /*!< 0x07000000 */
#define PMU_CTRL_PVDFLTDPTH                             PMU_CTRL_PVDFLTDPTH_Msk
#define PMU_CTRL_LOCK_Pos                               (31U)                               /*!< LOCK */
#define PMU_CTRL_LOCK_Msk                               (0x1UL << PMU_CTRL_LOCK_Pos)        /*!< 0x80000000 */
#define PMU_CTRL_LOCK                                   PMU_CTRL_LOCK_Msk

/* =============================================  Bit definition for PMU_CSTS register  ============================================= */
#define PMU_CSTS_WUEFLG_Pos                             (0U)                              /*!< Wakeup flag */
#define PMU_CSTS_WUEFLG_Msk                             (0x1UL << PMU_CSTS_WUEFLG_Pos)    /*!< 0x00000001 */
#define PMU_CSTS_WUEFLG                                 PMU_CSTS_WUEFLG_Msk
#define PMU_CSTS_SBFLG_Pos                              (1U)                              /*!< Standby flag */
#define PMU_CSTS_SBFLG_Msk                              (0x1UL << PMU_CSTS_SBFLG_Pos)     /*!< 0x00000002 */
#define PMU_CSTS_SBFLG                                  PMU_CSTS_SBFLG_Msk
#define PMU_CSTS_PVDOFLG_Pos                            (2U)                              /*!< PVD output flag */
#define PMU_CSTS_PVDOFLG_Msk                            (0x1UL << PMU_CSTS_PVDOFLG_Pos)   /*!< 0x00000004 */
#define PMU_CSTS_PVDOFLG                                PMU_CSTS_PVDOFLG_Msk
#define PMU_CSTS_PVDRDY_Pos                             (3U)                              /*!< PVD function ready flag */
#define PMU_CSTS_PVDRDY_Msk                             (0x1UL << PMU_CSTS_PVDRDY_Pos)    /*!< 0x00000008 */
#define PMU_CSTS_PVDRDY                                 PMU_CSTS_PVDRDY_Msk
#define PMU_CSTS_WKUP0CFG_Pos                           (8U)                              /*!< WKUP0 Pin Configure */
#define PMU_CSTS_WKUP0CFG_Msk                           (0x1UL << PMU_CSTS_WKUP0CFG_Pos)  /*!< 0x00000100 */
#define PMU_CSTS_WKUP0CFG                               PMU_CSTS_WKUP0CFG_Msk
#define PMU_CSTS_WKUP1CFG_Pos                           (9U)                              /*!< WKUP1 Pin Configure */
#define PMU_CSTS_WKUP1CFG_Msk                           (0x1UL << PMU_CSTS_WKUP1CFG_Pos)  /*!< 0x00000200 */
#define PMU_CSTS_WKUP1CFG                               PMU_CSTS_WKUP1CFG_Msk
#define PMU_CSTS_PVD_WREN_Pos                           (13U)                             /*!< PVD Configuration Register Write Enable */
#define PMU_CSTS_PVD_WREN_Msk                           (0x1UL << PMU_CSTS_PVD_WREN_Pos)  /*!< 0x00002000 */
#define PMU_CSTS_PVD_WREN                               PMU_CSTS_PVD_WREN_Msk
#define PMU_CSTS_MVOSRFLG_Pos                           (14U)                             /*!< Main Regulator Voltage Scaling Ready Flag */
#define PMU_CSTS_MVOSRFLG_Msk                           (0x1UL << PMU_CSTS_MVOSRFLG_Pos)  /*!< 0x00004000 */
#define PMU_CSTS_MVOSRFLG                               PMU_CSTS_MVOSRFLG_Msk

/* ============================================  Bit definition for PMU_VOSKEY register  ============================================ */
#define PMU_VOSKEY_VOS_KEY_Pos                          (0U)                                      /*!< Unlock Key */
#define PMU_VOSKEY_VOS_KEY_Msk                          (0xFFFFFFFFUL << PMU_VOSKEY_VOS_KEY_Pos)  /*!< 0xFFFFFFFF */
#define PMU_VOSKEY_VOS_KEY                              PMU_VOSKEY_VOS_KEY_Msk


/* ================================================================================================================================== */
/* =============================================================  SYSCFG  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for SYSCFG_CFG1 register  ============================================= */
#define SYSCFG_CFG1_REMAP_RESET_Pos                     (0U)                                     /*!< Remap Reset */
#define SYSCFG_CFG1_REMAP_RESET_Msk                     (0x1UL << SYSCFG_CFG1_REMAP_RESET_Pos)   /*!< 0x00000001 */
#define SYSCFG_CFG1_REMAP_RESET                         SYSCFG_CFG1_REMAP_RESET_Msk
#define SYSCFG_CFG1_REMAP_IM_Pos                        (1U)                                     /*!< High Speed Internal Clock Ready Flag */
#define SYSCFG_CFG1_REMAP_IM_Msk                        (0x1UL << SYSCFG_CFG1_REMAP_IM_Pos)      /*!< 0x00000002 */
#define SYSCFG_CFG1_REMAP_IM                            SYSCFG_CFG1_REMAP_IM_Msk
#define SYSCFG_CFG1_REMAP_KEY_Pos                       (16U)                                    /*!< REMAP_RESET/REMAP_IM bit key value bit */
#define SYSCFG_CFG1_REMAP_KEY_Msk                       (0xFFFFUL << SYSCFG_CFG1_REMAP_KEY_Pos)  /*!< 0xFFFF0000 */
#define SYSCFG_CFG1_REMAP_KEY                           SYSCFG_CFG1_REMAP_KEY_Msk

/* =============================================  Bit definition for SYSCFG_CFG2 register  ============================================= */
#define SYSCFG_CFG2_LOCKUP_LOCK_Pos                     (13U)                                   /*!< Cortex LOCKUP enable */
#define SYSCFG_CFG2_LOCKUP_LOCK_Msk                     (0x1UL << SYSCFG_CFG2_LOCKUP_LOCK_Pos)  /*!< 0x00002000 */
#define SYSCFG_CFG2_LOCKUP_LOCK                         SYSCFG_CFG2_LOCKUP_LOCK_Msk
#define SYSCFG_CFG2_SYNC_IN_Pos                         (14U)                                   /*!< ATMR Synchronous Input */
#define SYSCFG_CFG2_SYNC_IN_Msk                         (0x1UL << SYSCFG_CFG2_SYNC_IN_Pos)      /*!< 0x00004000 */
#define SYSCFG_CFG2_SYNC_IN                             SYSCFG_CFG2_SYNC_IN_Msk
#define SYSCFG_CFG2_ADC_TSENSOR_Pos                     (26U)                                   /*!< Tsensor Enable */
#define SYSCFG_CFG2_ADC_TSENSOR_Msk                     (0x1UL << SYSCFG_CFG2_ADC_TSENSOR_Pos)  /*!< 0x04000000 */
#define SYSCFG_CFG2_ADC_TSENSOR                         SYSCFG_CFG2_ADC_TSENSOR_Msk
#define SYSCFG_CFG2_ADC_VREFIN_Pos                      (27U)                                   /*!< ADC VREFIN Enable */
#define SYSCFG_CFG2_ADC_VREFIN_Msk                      (0x1UL << SYSCFG_CFG2_ADC_VREFIN_Pos)   /*!< 0x08000000 */
#define SYSCFG_CFG2_ADC_VREFIN                          SYSCFG_CFG2_ADC_VREFIN_Msk
#define SYSCFG_CFG2_RTCO_Pos                            (30U)                                   /*!< RTC output selection */
#define SYSCFG_CFG2_RTCO_0                              (0x1UL << SYSCFG_CFG2_RTCO_Pos)         /*!< 0x40000000 */
#define SYSCFG_CFG2_RTCO_1                              (0x2UL << SYSCFG_CFG2_RTCO_Pos)         /*!< 0x80000000 */
#define SYSCFG_CFG2_RTCO_Msk                            (0x3UL << SYSCFG_CFG2_RTCO_Pos)         /*!< 0xC0000000 */
#define SYSCFG_CFG2_RTCO                                SYSCFG_CFG2_RTCO_Msk

/* ===========================================  Bit definition for SYSCFG_EINTCFG1 register  =========================================== */
#define SYSCFG_EINTCFG1_EINT0_Pos                       (0U)                                  /*!< EINT0 Configure */
#define SYSCFG_EINTCFG1_EINT0_0                         (0x1UL << SYSCFG_EINTCFG1_EINT0_Pos)  /*!< 0x00000001 */
#define SYSCFG_EINTCFG1_EINT0_1                         (0x2UL << SYSCFG_EINTCFG1_EINT0_Pos)  /*!< 0x00000002 */
#define SYSCFG_EINTCFG1_EINT0_2                         (0x4UL << SYSCFG_EINTCFG1_EINT0_Pos)  /*!< 0x00000004 */
#define SYSCFG_EINTCFG1_EINT0_3                         (0x8UL << SYSCFG_EINTCFG1_EINT0_Pos)  /*!< 0x00000008 */
#define SYSCFG_EINTCFG1_EINT0_Msk                       (0xFUL << SYSCFG_EINTCFG1_EINT0_Pos)  /*!< 0x0000000F */
#define SYSCFG_EINTCFG1_EINT0                           SYSCFG_EINTCFG1_EINT0_Msk
#define SYSCFG_EINTCFG1_EINT1_Pos                       (4U)                                  /*!< EINT1 Configure */
#define SYSCFG_EINTCFG1_EINT1_0                         (0x1UL << SYSCFG_EINTCFG1_EINT1_Pos)  /*!< 0x00000010 */
#define SYSCFG_EINTCFG1_EINT1_1                         (0x2UL << SYSCFG_EINTCFG1_EINT1_Pos)  /*!< 0x00000020 */
#define SYSCFG_EINTCFG1_EINT1_2                         (0x4UL << SYSCFG_EINTCFG1_EINT1_Pos)  /*!< 0x00000040 */
#define SYSCFG_EINTCFG1_EINT1_3                         (0x8UL << SYSCFG_EINTCFG1_EINT1_Pos)  /*!< 0x00000080 */
#define SYSCFG_EINTCFG1_EINT1_Msk                       (0xFUL << SYSCFG_EINTCFG1_EINT1_Pos)  /*!< 0x000000F0 */
#define SYSCFG_EINTCFG1_EINT1                           SYSCFG_EINTCFG1_EINT1_Msk
#define SYSCFG_EINTCFG1_EINT2_Pos                       (8U)                                  /*!< EINT2 Configure */
#define SYSCFG_EINTCFG1_EINT2_0                         (0x1UL << SYSCFG_EINTCFG1_EINT2_Pos)  /*!< 0x00000100 */
#define SYSCFG_EINTCFG1_EINT2_1                         (0x2UL << SYSCFG_EINTCFG1_EINT2_Pos)  /*!< 0x00000200 */
#define SYSCFG_EINTCFG1_EINT2_2                         (0x4UL << SYSCFG_EINTCFG1_EINT2_Pos)  /*!< 0x00000400 */
#define SYSCFG_EINTCFG1_EINT2_3                         (0x8UL << SYSCFG_EINTCFG1_EINT2_Pos)  /*!< 0x00000800 */
#define SYSCFG_EINTCFG1_EINT2_Msk                       (0xFUL << SYSCFG_EINTCFG1_EINT2_Pos)  /*!< 0x00000F00 */
#define SYSCFG_EINTCFG1_EINT2                           SYSCFG_EINTCFG1_EINT2_Msk
#define SYSCFG_EINTCFG1_EINT3_Pos                       (12U)                                 /*!< EINT3 Configure */
#define SYSCFG_EINTCFG1_EINT3_0                         (0x1UL << SYSCFG_EINTCFG1_EINT3_Pos)  /*!< 0x00001000 */
#define SYSCFG_EINTCFG1_EINT3_1                         (0x2UL << SYSCFG_EINTCFG1_EINT3_Pos)  /*!< 0x00002000 */
#define SYSCFG_EINTCFG1_EINT3_2                         (0x4UL << SYSCFG_EINTCFG1_EINT3_Pos)  /*!< 0x00004000 */
#define SYSCFG_EINTCFG1_EINT3_3                         (0x8UL << SYSCFG_EINTCFG1_EINT3_Pos)  /*!< 0x00008000 */
#define SYSCFG_EINTCFG1_EINT3_Msk                       (0xFUL << SYSCFG_EINTCFG1_EINT3_Pos)  /*!< 0x0000F000 */
#define SYSCFG_EINTCFG1_EINT3                           SYSCFG_EINTCFG1_EINT3_Msk

/* ===========================================  Bit definition for SYSCFG_EINTCFG2 register  =========================================== */
#define SYSCFG_EINTCFG2_EINT4_Pos                       (0U)                                  /*!< EINT4 Configure */
#define SYSCFG_EINTCFG2_EINT4_0                         (0x1UL << SYSCFG_EINTCFG2_EINT4_Pos)  /*!< 0x00000001 */
#define SYSCFG_EINTCFG2_EINT4_1                         (0x2UL << SYSCFG_EINTCFG2_EINT4_Pos)  /*!< 0x00000002 */
#define SYSCFG_EINTCFG2_EINT4_2                         (0x4UL << SYSCFG_EINTCFG2_EINT4_Pos)  /*!< 0x00000004 */
#define SYSCFG_EINTCFG2_EINT4_3                         (0x8UL << SYSCFG_EINTCFG2_EINT4_Pos)  /*!< 0x00000008 */
#define SYSCFG_EINTCFG2_EINT4_Msk                       (0xFUL << SYSCFG_EINTCFG2_EINT4_Pos)  /*!< 0x0000000F */
#define SYSCFG_EINTCFG2_EINT4                           SYSCFG_EINTCFG2_EINT4_Msk
#define SYSCFG_EINTCFG2_EINT5_Pos                       (4U)                                  /*!< EINT5 Configure */
#define SYSCFG_EINTCFG2_EINT5_0                         (0x1UL << SYSCFG_EINTCFG2_EINT5_Pos)  /*!< 0x00000010 */
#define SYSCFG_EINTCFG2_EINT5_1                         (0x2UL << SYSCFG_EINTCFG2_EINT5_Pos)  /*!< 0x00000020 */
#define SYSCFG_EINTCFG2_EINT5_2                         (0x4UL << SYSCFG_EINTCFG2_EINT5_Pos)  /*!< 0x00000040 */
#define SYSCFG_EINTCFG2_EINT5_3                         (0x8UL << SYSCFG_EINTCFG2_EINT5_Pos)  /*!< 0x00000080 */
#define SYSCFG_EINTCFG2_EINT5_Msk                       (0xFUL << SYSCFG_EINTCFG2_EINT5_Pos)  /*!< 0x000000F0 */
#define SYSCFG_EINTCFG2_EINT5                           SYSCFG_EINTCFG2_EINT5_Msk
#define SYSCFG_EINTCFG2_EINT6_Pos                       (8U)                                  /*!< EINT6 Configure */
#define SYSCFG_EINTCFG2_EINT6_0                         (0x1UL << SYSCFG_EINTCFG2_EINT6_Pos)  /*!< 0x00000100 */
#define SYSCFG_EINTCFG2_EINT6_1                         (0x2UL << SYSCFG_EINTCFG2_EINT6_Pos)  /*!< 0x00000200 */
#define SYSCFG_EINTCFG2_EINT6_2                         (0x4UL << SYSCFG_EINTCFG2_EINT6_Pos)  /*!< 0x00000400 */
#define SYSCFG_EINTCFG2_EINT6_3                         (0x8UL << SYSCFG_EINTCFG2_EINT6_Pos)  /*!< 0x00000800 */
#define SYSCFG_EINTCFG2_EINT6_Msk                       (0xFUL << SYSCFG_EINTCFG2_EINT6_Pos)  /*!< 0x00000F00 */
#define SYSCFG_EINTCFG2_EINT6                           SYSCFG_EINTCFG2_EINT6_Msk
#define SYSCFG_EINTCFG2_EINT7_Pos                       (12U)                                 /*!< EINT7 Configure */
#define SYSCFG_EINTCFG2_EINT7_0                         (0x1UL << SYSCFG_EINTCFG2_EINT7_Pos)  /*!< 0x00001000 */
#define SYSCFG_EINTCFG2_EINT7_1                         (0x2UL << SYSCFG_EINTCFG2_EINT7_Pos)  /*!< 0x00002000 */
#define SYSCFG_EINTCFG2_EINT7_2                         (0x4UL << SYSCFG_EINTCFG2_EINT7_Pos)  /*!< 0x00004000 */
#define SYSCFG_EINTCFG2_EINT7_3                         (0x8UL << SYSCFG_EINTCFG2_EINT7_Pos)  /*!< 0x00008000 */
#define SYSCFG_EINTCFG2_EINT7_Msk                       (0xFUL << SYSCFG_EINTCFG2_EINT7_Pos)  /*!< 0x0000F000 */
#define SYSCFG_EINTCFG2_EINT7                           SYSCFG_EINTCFG2_EINT7_Msk

/* ===========================================  Bit definition for SYSCFG_EINTCFG3 register  =========================================== */
#define SYSCFG_EINTCFG3_EINT8_Pos                       (0U)                                   /*!< EINT8 Configure */
#define SYSCFG_EINTCFG3_EINT8_0                         (0x1UL << SYSCFG_EINTCFG3_EINT8_Pos)   /*!< 0x00000001 */
#define SYSCFG_EINTCFG3_EINT8_1                         (0x2UL << SYSCFG_EINTCFG3_EINT8_Pos)   /*!< 0x00000002 */
#define SYSCFG_EINTCFG3_EINT8_2                         (0x4UL << SYSCFG_EINTCFG3_EINT8_Pos)   /*!< 0x00000004 */
#define SYSCFG_EINTCFG3_EINT8_3                         (0x8UL << SYSCFG_EINTCFG3_EINT8_Pos)   /*!< 0x00000008 */
#define SYSCFG_EINTCFG3_EINT8_Msk                       (0xFUL << SYSCFG_EINTCFG3_EINT8_Pos)   /*!< 0x0000000F */
#define SYSCFG_EINTCFG3_EINT8                           SYSCFG_EINTCFG3_EINT8_Msk
#define SYSCFG_EINTCFG3_EINT9_Pos                       (4U)                                   /*!< EINT9 Configure */
#define SYSCFG_EINTCFG3_EINT9_0                         (0x1UL << SYSCFG_EINTCFG3_EINT9_Pos)   /*!< 0x00000010 */
#define SYSCFG_EINTCFG3_EINT9_1                         (0x2UL << SYSCFG_EINTCFG3_EINT9_Pos)   /*!< 0x00000020 */
#define SYSCFG_EINTCFG3_EINT9_2                         (0x4UL << SYSCFG_EINTCFG3_EINT9_Pos)   /*!< 0x00000040 */
#define SYSCFG_EINTCFG3_EINT9_3                         (0x8UL << SYSCFG_EINTCFG3_EINT9_Pos)   /*!< 0x00000080 */
#define SYSCFG_EINTCFG3_EINT9_Msk                       (0xFUL << SYSCFG_EINTCFG3_EINT9_Pos)   /*!< 0x000000F0 */
#define SYSCFG_EINTCFG3_EINT9                           SYSCFG_EINTCFG3_EINT9_Msk
#define SYSCFG_EINTCFG3_EINT10_Pos                      (8U)                                   /*!< EINT10 Configure */
#define SYSCFG_EINTCFG3_EINT10_0                        (0x1UL << SYSCFG_EINTCFG3_EINT10_Pos)  /*!< 0x00000100 */
#define SYSCFG_EINTCFG3_EINT10_1                        (0x2UL << SYSCFG_EINTCFG3_EINT10_Pos)  /*!< 0x00000200 */
#define SYSCFG_EINTCFG3_EINT10_2                        (0x4UL << SYSCFG_EINTCFG3_EINT10_Pos)  /*!< 0x00000400 */
#define SYSCFG_EINTCFG3_EINT10_3                        (0x8UL << SYSCFG_EINTCFG3_EINT10_Pos)  /*!< 0x00000800 */
#define SYSCFG_EINTCFG3_EINT10_Msk                      (0xFUL << SYSCFG_EINTCFG3_EINT10_Pos)  /*!< 0x00000F00 */
#define SYSCFG_EINTCFG3_EINT10                          SYSCFG_EINTCFG3_EINT10_Msk
#define SYSCFG_EINTCFG3_EINT11_Pos                      (12U)                                  /*!< EINT11 Configure */
#define SYSCFG_EINTCFG3_EINT11_0                        (0x1UL << SYSCFG_EINTCFG3_EINT11_Pos)  /*!< 0x00001000 */
#define SYSCFG_EINTCFG3_EINT11_1                        (0x2UL << SYSCFG_EINTCFG3_EINT11_Pos)  /*!< 0x00002000 */
#define SYSCFG_EINTCFG3_EINT11_2                        (0x4UL << SYSCFG_EINTCFG3_EINT11_Pos)  /*!< 0x00004000 */
#define SYSCFG_EINTCFG3_EINT11_3                        (0x8UL << SYSCFG_EINTCFG3_EINT11_Pos)  /*!< 0x00008000 */
#define SYSCFG_EINTCFG3_EINT11_Msk                      (0xFUL << SYSCFG_EINTCFG3_EINT11_Pos)  /*!< 0x0000F000 */
#define SYSCFG_EINTCFG3_EINT11                          SYSCFG_EINTCFG3_EINT11_Msk

/* ===========================================  Bit definition for SYSCFG_EINTCFG4 register  =========================================== */
#define SYSCFG_EINTCFG4_EINT12_Pos                      (0U)                                   /*!< EINT12 Configure */
#define SYSCFG_EINTCFG4_EINT12_0                        (0x1UL << SYSCFG_EINTCFG4_EINT12_Pos)  /*!< 0x00000001 */
#define SYSCFG_EINTCFG4_EINT12_1                        (0x2UL << SYSCFG_EINTCFG4_EINT12_Pos)  /*!< 0x00000002 */
#define SYSCFG_EINTCFG4_EINT12_2                        (0x4UL << SYSCFG_EINTCFG4_EINT12_Pos)  /*!< 0x00000004 */
#define SYSCFG_EINTCFG4_EINT12_3                        (0x8UL << SYSCFG_EINTCFG4_EINT12_Pos)  /*!< 0x00000008 */
#define SYSCFG_EINTCFG4_EINT12_Msk                      (0xFUL << SYSCFG_EINTCFG4_EINT12_Pos)  /*!< 0x0000000F */
#define SYSCFG_EINTCFG4_EINT12                          SYSCFG_EINTCFG4_EINT12_Msk
#define SYSCFG_EINTCFG4_EINT13_Pos                      (4U)                                   /*!< EINT13 Configure */
#define SYSCFG_EINTCFG4_EINT13_0                        (0x1UL << SYSCFG_EINTCFG4_EINT13_Pos)  /*!< 0x00000010 */
#define SYSCFG_EINTCFG4_EINT13_1                        (0x2UL << SYSCFG_EINTCFG4_EINT13_Pos)  /*!< 0x00000020 */
#define SYSCFG_EINTCFG4_EINT13_2                        (0x4UL << SYSCFG_EINTCFG4_EINT13_Pos)  /*!< 0x00000040 */
#define SYSCFG_EINTCFG4_EINT13_3                        (0x8UL << SYSCFG_EINTCFG4_EINT13_Pos)  /*!< 0x00000080 */
#define SYSCFG_EINTCFG4_EINT13_Msk                      (0xFUL << SYSCFG_EINTCFG4_EINT13_Pos)  /*!< 0x000000F0 */
#define SYSCFG_EINTCFG4_EINT13                          SYSCFG_EINTCFG4_EINT13_Msk
#define SYSCFG_EINTCFG4_EINT14_Pos                      (8U)                                   /*!< EINT14 Configure */
#define SYSCFG_EINTCFG4_EINT14_0                        (0x1UL << SYSCFG_EINTCFG4_EINT14_Pos)  /*!< 0x00000100 */
#define SYSCFG_EINTCFG4_EINT14_1                        (0x2UL << SYSCFG_EINTCFG4_EINT14_Pos)  /*!< 0x00000200 */
#define SYSCFG_EINTCFG4_EINT14_2                        (0x4UL << SYSCFG_EINTCFG4_EINT14_Pos)  /*!< 0x00000400 */
#define SYSCFG_EINTCFG4_EINT14_3                        (0x8UL << SYSCFG_EINTCFG4_EINT14_Pos)  /*!< 0x00000800 */
#define SYSCFG_EINTCFG4_EINT14_Msk                      (0xFUL << SYSCFG_EINTCFG4_EINT14_Pos)  /*!< 0x00000F00 */
#define SYSCFG_EINTCFG4_EINT14                          SYSCFG_EINTCFG4_EINT14_Msk
#define SYSCFG_EINTCFG4_EINT15_Pos                      (12U)                                  /*!< EINT15 Configure */
#define SYSCFG_EINTCFG4_EINT15_0                        (0x1UL << SYSCFG_EINTCFG4_EINT15_Pos)  /*!< 0x00001000 */
#define SYSCFG_EINTCFG4_EINT15_1                        (0x2UL << SYSCFG_EINTCFG4_EINT15_Pos)  /*!< 0x00002000 */
#define SYSCFG_EINTCFG4_EINT15_2                        (0x4UL << SYSCFG_EINTCFG4_EINT15_Pos)  /*!< 0x00004000 */
#define SYSCFG_EINTCFG4_EINT15_3                        (0x8UL << SYSCFG_EINTCFG4_EINT15_Pos)  /*!< 0x00008000 */
#define SYSCFG_EINTCFG4_EINT15_Msk                      (0xFUL << SYSCFG_EINTCFG4_EINT15_Pos)  /*!< 0x0000F000 */
#define SYSCFG_EINTCFG4_EINT15                          SYSCFG_EINTCFG4_EINT15_Msk

/* ===========================================  Bit definition for SYSCFG_DBGMCU1 register  ============================================ */
#define SYSCFG_DBGMCU1_EQP_Pos                          (0U)                                  /*!< Device ID */
#define SYSCFG_DBGMCU1_EQP_0                            (0x1UL << SYSCFG_DBGMCU1_EQP_Pos)     /*!< 0x00000001 */
#define SYSCFG_DBGMCU1_EQP_1                            (0x2UL << SYSCFG_DBGMCU1_EQP_Pos)     /*!< 0x00000002 */
#define SYSCFG_DBGMCU1_EQP_2                            (0x4UL << SYSCFG_DBGMCU1_EQP_Pos)     /*!< 0x00000004 */
#define SYSCFG_DBGMCU1_EQP_3                            (0x8UL << SYSCFG_DBGMCU1_EQP_Pos)     /*!< 0x00000008 */
#define SYSCFG_DBGMCU1_EQP_4                            (0x10UL << SYSCFG_DBGMCU1_EQP_Pos)    /*!< 0x00000010 */
#define SYSCFG_DBGMCU1_EQP_5                            (0x20UL << SYSCFG_DBGMCU1_EQP_Pos)    /*!< 0x00000020 */
#define SYSCFG_DBGMCU1_EQP_6                            (0x40UL << SYSCFG_DBGMCU1_EQP_Pos)    /*!< 0x00000040 */
#define SYSCFG_DBGMCU1_EQP_7                            (0x80UL << SYSCFG_DBGMCU1_EQP_Pos)    /*!< 0x00000080 */
#define SYSCFG_DBGMCU1_EQP_8                            (0x100UL << SYSCFG_DBGMCU1_EQP_Pos)   /*!< 0x00000100 */
#define SYSCFG_DBGMCU1_EQP_9                            (0x200UL << SYSCFG_DBGMCU1_EQP_Pos)   /*!< 0x00000200 */
#define SYSCFG_DBGMCU1_EQP_10                           (0x400UL << SYSCFG_DBGMCU1_EQP_Pos)   /*!< 0x00000400 */
#define SYSCFG_DBGMCU1_EQP_11                           (0x800UL << SYSCFG_DBGMCU1_EQP_Pos)   /*!< 0x00000800 */
#define SYSCFG_DBGMCU1_EQP_Msk                          (0xFFFUL << SYSCFG_DBGMCU1_EQP_Pos)   /*!< 0x00000FFF */
#define SYSCFG_DBGMCU1_EQP                              SYSCFG_DBGMCU1_EQP_Msk
#define SYSCFG_DBGMCU1_WVR_Pos                          (16U)                                 /*!< Wafer Version ID */
#define SYSCFG_DBGMCU1_WVR_Msk                          (0xFFFFUL << SYSCFG_DBGMCU1_WVR_Pos)  /*!< 0xFFFF0000 */
#define SYSCFG_DBGMCU1_WVR                              SYSCFG_DBGMCU1_WVR_Msk

/* ===========================================  Bit definition for SYSCFG_DBGMCU2 register  ============================================ */
#define SYSCFG_DBGMCU2_SLEEP_CLK_STS_Pos                (0U)                                                  /*!< Sleep mode clock status */
#define SYSCFG_DBGMCU2_SLEEP_CLK_STS_Msk                (0x1UL << SYSCFG_DBGMCU2_SLEEP_CLK_STS_Pos)           /*!< 0x00000001 */
#define SYSCFG_DBGMCU2_SLEEP_CLK_STS                    SYSCFG_DBGMCU2_SLEEP_CLK_STS_Msk
#define SYSCFG_DBGMCU2_STOP_CLK_STS_Pos                 (1U)                                                  /*!< Stop mode clock status */
#define SYSCFG_DBGMCU2_STOP_CLK_STS_Msk                 (0x1UL << SYSCFG_DBGMCU2_STOP_CLK_STS_Pos)            /*!< 0x00000002 */
#define SYSCFG_DBGMCU2_STOP_CLK_STS                     SYSCFG_DBGMCU2_STOP_CLK_STS_Msk
#define SYSCFG_DBGMCU2_STNDBY_CLK_STS_Pos               (2U)                                                  /*!< Standby mode clock status */
#define SYSCFG_DBGMCU2_STNDBY_CLK_STS_Msk               (0x1UL << SYSCFG_DBGMCU2_STNDBY_CLK_STS_Pos)          /*!< 0x00000004 */
#define SYSCFG_DBGMCU2_STNDBY_CLK_STS                   SYSCFG_DBGMCU2_STNDBY_CLK_STS_Msk
#define SYSCFG_DBGMCU2_IWDT_STS_Pos                     (8U)                                                  /*!< IWDT status when the kernel stops */
#define SYSCFG_DBGMCU2_IWDT_STS_Msk                     (0x1UL << SYSCFG_DBGMCU2_IWDT_STS_Pos)                /*!< 0x00000100 */
#define SYSCFG_DBGMCU2_IWDT_STS                         SYSCFG_DBGMCU2_IWDT_STS_Msk
#define SYSCFG_DBGMCU2_WWDT_STS_Pos                     (9U)                                                  /*!< WWDT status when the kernel stops */
#define SYSCFG_DBGMCU2_WWDT_STS_Msk                     (0x1UL << SYSCFG_DBGMCU2_WWDT_STS_Pos)                /*!< 0x00000200 */
#define SYSCFG_DBGMCU2_WWDT_STS                         SYSCFG_DBGMCU2_WWDT_STS_Msk
#define SYSCFG_DBGMCU2_GTMR0_STS_Pos                    (10U)                                                 /*!< GTMR0 status when the kernel stops */
#define SYSCFG_DBGMCU2_GTMR0_STS_Msk                    (0x1UL << SYSCFG_DBGMCU2_GTMR0_STS_Pos)               /*!< 0x00000400 */
#define SYSCFG_DBGMCU2_GTMR0_STS                        SYSCFG_DBGMCU2_GTMR0_STS_Msk
#define SYSCFG_DBGMCU2_GTMR1_STS_Pos                    (11U)                                                 /*!< GTMR1 status when the kernel stops */
#define SYSCFG_DBGMCU2_GTMR1_STS_Msk                    (0x1UL << SYSCFG_DBGMCU2_GTMR1_STS_Pos)               /*!< 0x00000800 */
#define SYSCFG_DBGMCU2_GTMR1_STS                        SYSCFG_DBGMCU2_GTMR1_STS_Msk
#define SYSCFG_DBGMCU2_GTMR2_STS_Pos                    (12U)                                                 /*!< GTMR2 status when the kernel stops */
#define SYSCFG_DBGMCU2_GTMR2_STS_Msk                    (0x1UL << SYSCFG_DBGMCU2_GTMR2_STS_Pos)               /*!< 0x00001000 */
#define SYSCFG_DBGMCU2_GTMR2_STS                        SYSCFG_DBGMCU2_GTMR2_STS_Msk
#define SYSCFG_DBGMCU2_GTMR3_STS_Pos                    (13U)                                                 /*!< GTMR3 status when the kernel stops */
#define SYSCFG_DBGMCU2_GTMR3_STS_Msk                    (0x1UL << SYSCFG_DBGMCU2_GTMR3_STS_Pos)               /*!< 0x00002000 */
#define SYSCFG_DBGMCU2_GTMR3_STS                        SYSCFG_DBGMCU2_GTMR3_STS_Msk
#define SYSCFG_DBGMCU2_CAN_STS_Pos                      (14U)                                                 /*!< CAN status when the kernel stops */
#define SYSCFG_DBGMCU2_CAN_STS_Msk                      (0x1UL << SYSCFG_DBGMCU2_CAN_STS_Pos)                 /*!< 0x00004000 */
#define SYSCFG_DBGMCU2_CAN_STS                          SYSCFG_DBGMCU2_CAN_STS_Msk
#define SYSCFG_DBGMCU2_I2C0_SMBUS_TIMEOUT_STS_Pos       (15U)                                                 /*!< I2C0_SMBUS_TI MEOUT status when the kernel stops */
#define SYSCFG_DBGMCU2_I2C0_SMBUS_TIMEOUT_STS_Msk       (0x1UL << SYSCFG_DBGMCU2_I2C0_SMBUS_TIMEOUT_STS_Pos)  /*!< 0x00008000 */
#define SYSCFG_DBGMCU2_I2C0_SMBUS_TIMEOUT_STS           SYSCFG_DBGMCU2_I2C0_SMBUS_TIMEOUT_STS_Msk
#define SYSCFG_DBGMCU2_I2C1_SMBUS_TIMEOUT_STS_Pos       (16U)                                                 /*!< I2C1_SMBUS_TI MEOUT status when the kernel stops */
#define SYSCFG_DBGMCU2_I2C1_SMBUS_TIMEOUT_STS_Msk       (0x1UL << SYSCFG_DBGMCU2_I2C1_SMBUS_TIMEOUT_STS_Pos)  /*!< 0x00010000 */
#define SYSCFG_DBGMCU2_I2C1_SMBUS_TIMEOUT_STS           SYSCFG_DBGMCU2_I2C1_SMBUS_TIMEOUT_STS_Msk
#define SYSCFG_DBGMCU2_BTMR0_STS_Pos                    (17U)                                                 /*!< BTMR0 status when the kernel stops */
#define SYSCFG_DBGMCU2_BTMR0_STS_Msk                    (0x1UL << SYSCFG_DBGMCU2_BTMR0_STS_Pos)               /*!< 0x00020000 */
#define SYSCFG_DBGMCU2_BTMR0_STS                        SYSCFG_DBGMCU2_BTMR0_STS_Msk
#define SYSCFG_DBGMCU2_BTMR1_STS_Pos                    (18U)                                                 /*!< BTMR1 status when the kernel stops */
#define SYSCFG_DBGMCU2_BTMR1_STS_Msk                    (0x1UL << SYSCFG_DBGMCU2_BTMR1_STS_Pos)               /*!< 0x00040000 */
#define SYSCFG_DBGMCU2_BTMR1_STS                        SYSCFG_DBGMCU2_BTMR1_STS_Msk
#define SYSCFG_DBGMCU2_ATMR_STS_Pos                     (19U)                                                 /*!< ATMR status when the kernel stops */
#define SYSCFG_DBGMCU2_ATMR_STS_Msk                     (0x1UL << SYSCFG_DBGMCU2_ATMR_STS_Pos)                /*!< 0x00080000 */
#define SYSCFG_DBGMCU2_ATMR_STS                         SYSCFG_DBGMCU2_ATMR_STS_Msk

/* ===========================================  Bit definition for SYSCFG_ATMR_CH register  ============================================ */
#define SYSCFG_ATMR_CH_PA10_ATMR_Pos                    (0U)                                     /*!< ATMR PA10 Pin */
#define SYSCFG_ATMR_CH_PA10_ATMR_0                      (0x1UL << SYSCFG_ATMR_CH_PA10_ATMR_Pos)  /*!< 0x00000001 */
#define SYSCFG_ATMR_CH_PA10_ATMR_1                      (0x2UL << SYSCFG_ATMR_CH_PA10_ATMR_Pos)  /*!< 0x00000002 */
#define SYSCFG_ATMR_CH_PA10_ATMR_2                      (0x4UL << SYSCFG_ATMR_CH_PA10_ATMR_Pos)  /*!< 0x00000004 */
#define SYSCFG_ATMR_CH_PA10_ATMR_3                      (0x8UL << SYSCFG_ATMR_CH_PA10_ATMR_Pos)  /*!< 0x00000008 */
#define SYSCFG_ATMR_CH_PA10_ATMR_Msk                    (0xFUL << SYSCFG_ATMR_CH_PA10_ATMR_Pos)  /*!< 0x0000000F */
#define SYSCFG_ATMR_CH_PA10_ATMR                        SYSCFG_ATMR_CH_PA10_ATMR_Msk
#define SYSCFG_ATMR_CH_PA11_ATMR_Pos                    (4U)                                     /*!< ATMR PA11 Pin */
#define SYSCFG_ATMR_CH_PA11_ATMR_0                      (0x1UL << SYSCFG_ATMR_CH_PA11_ATMR_Pos)  /*!< 0x00000010 */
#define SYSCFG_ATMR_CH_PA11_ATMR_1                      (0x2UL << SYSCFG_ATMR_CH_PA11_ATMR_Pos)  /*!< 0x00000020 */
#define SYSCFG_ATMR_CH_PA11_ATMR_2                      (0x4UL << SYSCFG_ATMR_CH_PA11_ATMR_Pos)  /*!< 0x00000040 */
#define SYSCFG_ATMR_CH_PA11_ATMR_3                      (0x8UL << SYSCFG_ATMR_CH_PA11_ATMR_Pos)  /*!< 0x00000080 */
#define SYSCFG_ATMR_CH_PA11_ATMR_Msk                    (0xFUL << SYSCFG_ATMR_CH_PA11_ATMR_Pos)  /*!< 0x000000F0 */
#define SYSCFG_ATMR_CH_PA11_ATMR                        SYSCFG_ATMR_CH_PA11_ATMR_Msk
#define SYSCFG_ATMR_CH_PA12_ATMR_Pos                    (8U)                                     /*!< ATMR PA12 Pin */
#define SYSCFG_ATMR_CH_PA12_ATMR_0                      (0x1UL << SYSCFG_ATMR_CH_PA12_ATMR_Pos)  /*!< 0x00000100 */
#define SYSCFG_ATMR_CH_PA12_ATMR_1                      (0x2UL << SYSCFG_ATMR_CH_PA12_ATMR_Pos)  /*!< 0x00000200 */
#define SYSCFG_ATMR_CH_PA12_ATMR_2                      (0x4UL << SYSCFG_ATMR_CH_PA12_ATMR_Pos)  /*!< 0x00000400 */
#define SYSCFG_ATMR_CH_PA12_ATMR_3                      (0x8UL << SYSCFG_ATMR_CH_PA12_ATMR_Pos)  /*!< 0x00000800 */
#define SYSCFG_ATMR_CH_PA12_ATMR_Msk                    (0xFUL << SYSCFG_ATMR_CH_PA12_ATMR_Pos)  /*!< 0x00000F00 */
#define SYSCFG_ATMR_CH_PA12_ATMR                        SYSCFG_ATMR_CH_PA12_ATMR_Msk
#define SYSCFG_ATMR_CH_PA13_ATMR_Pos                    (12U)                                    /*!< ATMR PA13 Pin */
#define SYSCFG_ATMR_CH_PA13_ATMR_0                      (0x1UL << SYSCFG_ATMR_CH_PA13_ATMR_Pos)  /*!< 0x00001000 */
#define SYSCFG_ATMR_CH_PA13_ATMR_1                      (0x2UL << SYSCFG_ATMR_CH_PA13_ATMR_Pos)  /*!< 0x00002000 */
#define SYSCFG_ATMR_CH_PA13_ATMR_2                      (0x4UL << SYSCFG_ATMR_CH_PA13_ATMR_Pos)  /*!< 0x00004000 */
#define SYSCFG_ATMR_CH_PA13_ATMR_3                      (0x8UL << SYSCFG_ATMR_CH_PA13_ATMR_Pos)  /*!< 0x00008000 */
#define SYSCFG_ATMR_CH_PA13_ATMR_Msk                    (0xFUL << SYSCFG_ATMR_CH_PA13_ATMR_Pos)  /*!< 0x0000F000 */
#define SYSCFG_ATMR_CH_PA13_ATMR                        SYSCFG_ATMR_CH_PA13_ATMR_Msk
#define SYSCFG_ATMR_CH_PA14_ATMR_Pos                    (16U)                                    /*!< ATMR PA14 Pin */
#define SYSCFG_ATMR_CH_PA14_ATMR_0                      (0x1UL << SYSCFG_ATMR_CH_PA14_ATMR_Pos)  /*!< 0x00010000 */
#define SYSCFG_ATMR_CH_PA14_ATMR_1                      (0x2UL << SYSCFG_ATMR_CH_PA14_ATMR_Pos)  /*!< 0x00020000 */
#define SYSCFG_ATMR_CH_PA14_ATMR_2                      (0x4UL << SYSCFG_ATMR_CH_PA14_ATMR_Pos)  /*!< 0x00040000 */
#define SYSCFG_ATMR_CH_PA14_ATMR_3                      (0x8UL << SYSCFG_ATMR_CH_PA14_ATMR_Pos)  /*!< 0x00080000 */
#define SYSCFG_ATMR_CH_PA14_ATMR_Msk                    (0xFUL << SYSCFG_ATMR_CH_PA14_ATMR_Pos)  /*!< 0x000F0000 */
#define SYSCFG_ATMR_CH_PA14_ATMR                        SYSCFG_ATMR_CH_PA14_ATMR_Msk
#define SYSCFG_ATMR_CH_PA15_ATMR_Pos                    (20U)                                    /*!< ATMR PA15 Pin */
#define SYSCFG_ATMR_CH_PA15_ATMR_0                      (0x1UL << SYSCFG_ATMR_CH_PA15_ATMR_Pos)  /*!< 0x00100000 */
#define SYSCFG_ATMR_CH_PA15_ATMR_1                      (0x2UL << SYSCFG_ATMR_CH_PA15_ATMR_Pos)  /*!< 0x00200000 */
#define SYSCFG_ATMR_CH_PA15_ATMR_2                      (0x4UL << SYSCFG_ATMR_CH_PA15_ATMR_Pos)  /*!< 0x00400000 */
#define SYSCFG_ATMR_CH_PA15_ATMR_3                      (0x8UL << SYSCFG_ATMR_CH_PA15_ATMR_Pos)  /*!< 0x00800000 */
#define SYSCFG_ATMR_CH_PA15_ATMR_Msk                    (0xFUL << SYSCFG_ATMR_CH_PA15_ATMR_Pos)  /*!< 0x00F00000 */
#define SYSCFG_ATMR_CH_PA15_ATMR                        SYSCFG_ATMR_CH_PA15_ATMR_Msk

/* =============================================  Bit definition for SYSCFG_CFG3 register  ============================================= */
#define SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Pos        (0U)                                                 /*!< Select Output Voltage Level */
#define SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_0          (0x1UL << SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Pos)  /*!< 0x00000001 */
#define SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_1          (0x2UL << SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Pos)  /*!< 0x00000002 */
#define SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_2          (0x4UL << SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Pos)  /*!< 0x00000004 */
#define SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Msk        (0x7UL << SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Pos)  /*!< 0x00000007 */
#define SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC            SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_Msk

/* ========================================  Bit definition for SYSCFG_IO_SWITCH_CTRL register  ======================================== */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB0_ADC_ENN_LV_Pos    (0U)                                                       /*!< PB0 for ADC switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB0_ADC_ENN_LV_Msk    (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB0_ADC_ENN_LV_Pos)    /*!< 0x00000001 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB0_ADC_ENN_LV        SYSCFG_IO_SWITCH_CTRL_ANA_PB0_ADC_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB0_COMP1_ENN_LV_Pos  (1U)                                                       /*!< PB0 for COMP1 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB0_COMP1_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB0_COMP1_ENN_LV_Pos)  /*!< 0x00000002 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB0_COMP1_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB0_COMP1_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB1_ADC_ENN_LV_Pos    (2U)                                                       /*!< PB1 for ADC switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB1_ADC_ENN_LV_Msk    (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB1_ADC_ENN_LV_Pos)    /*!< 0x00000004 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB1_ADC_ENN_LV        SYSCFG_IO_SWITCH_CTRL_ANA_PB1_ADC_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB1_COMP2_ENN_LV_Pos  (3U)                                                       /*!< PB1 for COMP2 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB1_COMP2_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB1_COMP2_ENN_LV_Pos)  /*!< 0x00000008 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB1_COMP2_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB1_COMP2_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB2_ADC_ENN_LV_Pos    (4U)                                                       /*!< PB2 for ADC switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB2_ADC_ENN_LV_Msk    (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB2_ADC_ENN_LV_Pos)    /*!< 0x00000010 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB2_ADC_ENN_LV        SYSCFG_IO_SWITCH_CTRL_ANA_PB2_ADC_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB2_COMP3_ENN_LV_Pos  (5U)                                                       /*!< PB2 for COMP3 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB2_COMP3_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB2_COMP3_ENN_LV_Pos)  /*!< 0x00000020 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB2_COMP3_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB2_COMP3_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB3_COMP0_ENN_LV_Pos  (6U)                                                       /*!< PB3 for COMP0 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB3_COMP0_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB3_COMP0_ENN_LV_Pos)  /*!< 0x00000040 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB3_COMP0_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB3_COMP0_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB4_COMP0_ENN_LV_Pos  (7U)                                                       /*!< PB4 for COMP0 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB4_COMP0_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB4_COMP0_ENN_LV_Pos)  /*!< 0x00000080 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB4_COMP0_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB4_COMP0_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB5_COMP2_ENN_LV_Pos  (8U)                                                       /*!< PB5 for COMP2 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB5_COMP2_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB5_COMP2_ENN_LV_Pos)  /*!< 0x00000100 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB5_COMP2_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB5_COMP2_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB6_COMP3_ENN_LV_Pos  (9U)                                                       /*!< PB6 for COMP3 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB6_COMP3_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PB6_COMP3_ENN_LV_Pos)  /*!< 0x00000200 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PB6_COMP3_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PB6_COMP3_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD0_ADC_ENN_LV_Pos    (10U)                                                      /*!< PD0 for ADC switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD0_ADC_ENN_LV_Msk    (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PD0_ADC_ENN_LV_Pos)    /*!< 0x00000400 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD0_ADC_ENN_LV        SYSCFG_IO_SWITCH_CTRL_ANA_PD0_ADC_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD1_ADC_ENN_LV_Pos    (11U)                                                      /*!< PD1 for ADC switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD1_ADC_ENN_LV_Msk    (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PD1_ADC_ENN_LV_Pos)    /*!< 0x00000800 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD1_ADC_ENN_LV        SYSCFG_IO_SWITCH_CTRL_ANA_PD1_ADC_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD2_ADC_ENN_LV_Pos    (13U)                                                      /*!< PD2 for ADC switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD2_ADC_ENN_LV_Msk    (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PD2_ADC_ENN_LV_Pos)    /*!< 0x00002000 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD2_ADC_ENN_LV        SYSCFG_IO_SWITCH_CTRL_ANA_PD2_ADC_ENN_LV_Msk
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD2_COMP1_ENN_LV_Pos  (14U)                                                      /*!< PD2 for COMP1 switch control signal */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD2_COMP1_ENN_LV_Msk  (0x1UL << SYSCFG_IO_SWITCH_CTRL_ANA_PD2_COMP1_ENN_LV_Pos)  /*!< 0x00004000 */
#define SYSCFG_IO_SWITCH_CTRL_ANA_PD2_COMP1_ENN_LV      SYSCFG_IO_SWITCH_CTRL_ANA_PD2_COMP1_ENN_LV_Msk


/* ================================================================================================================================== */
/* ============================================================  COMP0  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for COMP0_STA register  ============================================= */
#define COMP0_STA_C0RIF_Pos                             (0U)
#define COMP0_STA_C0RIF_Msk                             (0x1UL << COMP0_STA_C0RIF_Pos)  /*!< 0x00000001 */
#define COMP0_STA_C0RIF                                 COMP0_STA_C0RIF_Msk
#define COMP0_STA_C0FIF_Pos                             (1U)
#define COMP0_STA_C0FIF_Msk                             (0x1UL << COMP0_STA_C0FIF_Pos)  /*!< 0x00000002 */
#define COMP0_STA_C0FIF                                 COMP0_STA_C0FIF_Msk

/* ============================================  Bit definition for COMP0_INC register  ============================================= */
#define COMP0_INC_CC0RIF_Pos                            (0U)
#define COMP0_INC_CC0RIF_Msk                            (0x1UL << COMP0_INC_CC0RIF_Pos)  /*!< 0x00000001 */
#define COMP0_INC_CC0RIF                                COMP0_INC_CC0RIF_Msk
#define COMP0_INC_CC0FIF_Pos                            (1U)
#define COMP0_INC_CC0FIF_Msk                            (0x1UL << COMP0_INC_CC0FIF_Pos)  /*!< 0x00000002 */
#define COMP0_INC_CC0FIF                                COMP0_INC_CC0FIF_Msk

/* ============================================  Bit definition for COMP0_CF register  ============================================= */
#define COMP0_CF_EN_Pos                                 (0U)                                   /*!< Enable */
#define COMP0_CF_EN_Msk                                 (0x1UL << COMP0_CF_EN_Pos)             /*!< 0x00000001 */
#define COMP0_CF_EN                                     COMP0_CF_EN_Msk
#define COMP0_CF_INT_EN_Pos                             (1U)                                   /*!< Interrupt Enable */
#define COMP0_CF_INT_EN_Msk                             (0x1UL << COMP0_CF_INT_EN_Pos)         /*!< 0x00000002 */
#define COMP0_CF_INT_EN                                 COMP0_CF_INT_EN_Msk
#define COMP0_CF_VN_EN_Pos                              (4U)
#define COMP0_CF_VN_EN_0                                (0x1UL << COMP0_CF_VN_EN_Pos)          /*!< 0x00000010 */
#define COMP0_CF_VN_EN_1                                (0x2UL << COMP0_CF_VN_EN_Pos)          /*!< 0x00000020 */
#define COMP0_CF_VN_EN_2                                (0x4UL << COMP0_CF_VN_EN_Pos)          /*!< 0x00000040 */
#define COMP0_CF_VN_EN_Msk                              (0x7UL << COMP0_CF_VN_EN_Pos)          /*!< 0x00000070 */
#define COMP0_CF_VN_EN                                  COMP0_CF_VN_EN_Msk
#define COMP0_CF_VP_EN_Pos                              (7U)
#define COMP0_CF_VP_EN_0                                (0x1UL << COMP0_CF_VP_EN_Pos)          /*!< 0x00000080 */
#define COMP0_CF_VP_EN_1                                (0x2UL << COMP0_CF_VP_EN_Pos)          /*!< 0x00000100 */
#define COMP0_CF_VP_EN_2                                (0x4UL << COMP0_CF_VP_EN_Pos)          /*!< 0x00000200 */
#define COMP0_CF_VP_EN_Msk                              (0x7UL << COMP0_CF_VP_EN_Pos)          /*!< 0x00000380 */
#define COMP0_CF_VP_EN                                  COMP0_CF_VP_EN_Msk
#define COMP0_CF_COMP0_CH_EN_Pos                        (10U)
#define COMP0_CF_COMP0_CH_EN_Msk                        (0x1UL << COMP0_CF_COMP0_CH_EN_Pos)    /*!< 0x00000400 */
#define COMP0_CF_COMP0_CH_EN                            COMP0_CF_COMP0_CH_EN_Msk
#define COMP0_CF_COMP0_BKIN_EN_Pos                      (11U)
#define COMP0_CF_COMP0_BKIN_EN_Msk                      (0x1UL << COMP0_CF_COMP0_BKIN_EN_Pos)  /*!< 0x00000800 */
#define COMP0_CF_COMP0_BKIN_EN                          COMP0_CF_COMP0_BKIN_EN_Msk
#define COMP0_CF_COMP0_IO_SEL_Pos                       (12U)
#define COMP0_CF_COMP0_IO_SEL_Msk                       (0x1UL << COMP0_CF_COMP0_IO_SEL_Pos)   /*!< 0x00001000 */
#define COMP0_CF_COMP0_IO_SEL                           COMP0_CF_COMP0_IO_SEL_Msk
#define COMP0_CF_POL_Pos                                (13U)
#define COMP0_CF_POL_Msk                                (0x1UL << COMP0_CF_POL_Pos)            /*!< 0x00002000 */
#define COMP0_CF_POL                                    COMP0_CF_POL_Msk
#define COMP0_CF_HYSTN_Pos                              (14U)
#define COMP0_CF_HYSTN_0                                (0x1UL << COMP0_CF_HYSTN_Pos)          /*!< 0x00004000 */
#define COMP0_CF_HYSTN_1                                (0x2UL << COMP0_CF_HYSTN_Pos)          /*!< 0x00008000 */
#define COMP0_CF_HYSTN_Msk                              (0x3UL << COMP0_CF_HYSTN_Pos)          /*!< 0x0000C000 */
#define COMP0_CF_HYSTN                                  COMP0_CF_HYSTN_Msk
#define COMP0_CF_HYSTP_Pos                              (16U)
#define COMP0_CF_HYSTP_0                                (0x1UL << COMP0_CF_HYSTP_Pos)          /*!< 0x00010000 */
#define COMP0_CF_HYSTP_1                                (0x2UL << COMP0_CF_HYSTP_Pos)          /*!< 0x00020000 */
#define COMP0_CF_HYSTP_Msk                              (0x3UL << COMP0_CF_HYSTP_Pos)          /*!< 0x00030000 */
#define COMP0_CF_HYSTP                                  COMP0_CF_HYSTP_Msk
#define COMP0_CF_R_EN_Pos                               (18U)
#define COMP0_CF_R_EN_Msk                               (0x1UL << COMP0_CF_R_EN_Pos)           /*!< 0x00040000 */
#define COMP0_CF_R_EN                                   COMP0_CF_R_EN_Msk
#define COMP0_CF_F_EN_Pos                               (19U)
#define COMP0_CF_F_EN_Msk                               (0x1UL << COMP0_CF_F_EN_Pos)           /*!< 0x00080000 */
#define COMP0_CF_F_EN                                   COMP0_CF_F_EN_Msk
#define COMP0_CF_RF_EN_Pos                              (20U)
#define COMP0_CF_RF_EN_Msk                              (0x1UL << COMP0_CF_RF_EN_Pos)          /*!< 0x00100000 */
#define COMP0_CF_RF_EN                                  COMP0_CF_RF_EN_Msk
#define COMP0_CF_CFG_Pos                                (22U)
#define COMP0_CF_CFG_0                                  (0x1UL << COMP0_CF_CFG_Pos)            /*!< 0x00400000 */
#define COMP0_CF_CFG_1                                  (0x2UL << COMP0_CF_CFG_Pos)            /*!< 0x00800000 */
#define COMP0_CF_CFG_2                                  (0x4UL << COMP0_CF_CFG_Pos)            /*!< 0x01000000 */
#define COMP0_CF_CFG_3                                  (0x8UL << COMP0_CF_CFG_Pos)            /*!< 0x02000000 */
#define COMP0_CF_CFG_Msk                                (0xFUL << COMP0_CF_CFG_Pos)            /*!< 0x03C00000 */
#define COMP0_CF_CFG                                    COMP0_CF_CFG_Msk
#define COMP0_CF_PSC_Pos                                (26U)
#define COMP0_CF_PSC_0                                  (0x1UL << COMP0_CF_PSC_Pos)            /*!< 0x04000000 */
#define COMP0_CF_PSC_1                                  (0x2UL << COMP0_CF_PSC_Pos)            /*!< 0x08000000 */
#define COMP0_CF_PSC_2                                  (0x4UL << COMP0_CF_PSC_Pos)            /*!< 0x10000000 */
#define COMP0_CF_PSC_Msk                                (0x7UL << COMP0_CF_PSC_Pos)            /*!< 0x1C000000 */
#define COMP0_CF_PSC                                    COMP0_CF_PSC_Msk
#define COMP0_CF_VALUE_Pos                              (30U)
#define COMP0_CF_VALUE_Msk                              (0x1UL << COMP0_CF_VALUE_Pos)          /*!< 0x40000000 */
#define COMP0_CF_VALUE                                  COMP0_CF_VALUE_Msk
#define COMP0_CF_LOCK_Pos                               (31U)
#define COMP0_CF_LOCK_Msk                               (0x1UL << COMP0_CF_LOCK_Pos)           /*!< 0x80000000 */
#define COMP0_CF_LOCK                                   COMP0_CF_LOCK_Msk

/* ===========================================  Bit definition for COMP0_UNLOCK register  =========================================== */
#define COMP0_UNLOCK_UNLOCK_Pos                         (0U)                                       /*!< unlock */
#define COMP0_UNLOCK_UNLOCK_Msk                         (0xFFFFFFFFUL << COMP0_UNLOCK_UNLOCK_Pos)  /*!< 0xFFFFFFFF */
#define COMP0_UNLOCK_UNLOCK                             COMP0_UNLOCK_UNLOCK_Msk


/* ================================================================================================================================== */
/* ===========================================================  COMP123  ============================================================ */
/* ================================================================================================================================== */
/* ===========================================  Bit definition for COMP123_STA register  ============================================ */
#define COMP123_STA_C1IF_Pos                            (0U)                              /*!< Comparator 1 Interrupt Flag */
#define COMP123_STA_C1IF_Msk                            (0x1UL << COMP123_STA_C1IF_Pos)   /*!< 0x00000001 */
#define COMP123_STA_C1IF                                COMP123_STA_C1IF_Msk
#define COMP123_STA_C1FIF_Pos                           (1U)                              /*!< Comparator 1 Falling Edge Interrupt Flag */
#define COMP123_STA_C1FIF_Msk                           (0x1UL << COMP123_STA_C1FIF_Pos)  /*!< 0x00000002 */
#define COMP123_STA_C1FIF                               COMP123_STA_C1FIF_Msk
#define COMP123_STA_C2IF_Pos                            (2U)                              /*!< Comparator 2 Interrupt Flag */
#define COMP123_STA_C2IF_Msk                            (0x1UL << COMP123_STA_C2IF_Pos)   /*!< 0x00000004 */
#define COMP123_STA_C2IF                                COMP123_STA_C2IF_Msk
#define COMP123_STA_C2FIF_Pos                           (3U)                              /*!< Comparator 2 Falling Edge Interrupt Flag */
#define COMP123_STA_C2FIF_Msk                           (0x1UL << COMP123_STA_C2FIF_Pos)  /*!< 0x00000008 */
#define COMP123_STA_C2FIF                               COMP123_STA_C2FIF_Msk
#define COMP123_STA_C3IF_Pos                            (4U)                              /*!< Comparator 3 Interrupt Flag */
#define COMP123_STA_C3IF_Msk                            (0x1UL << COMP123_STA_C3IF_Pos)   /*!< 0x00000010 */
#define COMP123_STA_C3IF                                COMP123_STA_C3IF_Msk
#define COMP123_STA_C3FIF_Pos                           (5U)                              /*!< Comparator 3 Falling Edge Interrupt Flag */
#define COMP123_STA_C3FIF_Msk                           (0x1UL << COMP123_STA_C3FIF_Pos)  /*!< 0x00000020 */
#define COMP123_STA_C3FIF                               COMP123_STA_C3FIF_Msk

/* ===========================================  Bit definition for COMP123_INC register  ============================================ */
#define COMP123_INC_CC1RIF_Pos                          (0U)                               /*!< Clear Comparator 1 Rising Edge Interrupt */
#define COMP123_INC_CC1RIF_Msk                          (0x1UL << COMP123_INC_CC1RIF_Pos)  /*!< 0x00000001 */
#define COMP123_INC_CC1RIF                              COMP123_INC_CC1RIF_Msk
#define COMP123_INC_CC1FIF_Pos                          (1U)                               /*!< Clear Comparator 1 Falling Edge Interrupt */
#define COMP123_INC_CC1FIF_Msk                          (0x1UL << COMP123_INC_CC1FIF_Pos)  /*!< 0x00000002 */
#define COMP123_INC_CC1FIF                              COMP123_INC_CC1FIF_Msk
#define COMP123_INC_CC2RIF_Pos                          (2U)                               /*!< Clear Comparator 2 Rising Edge Interrupt */
#define COMP123_INC_CC2RIF_Msk                          (0x1UL << COMP123_INC_CC2RIF_Pos)  /*!< 0x00000004 */
#define COMP123_INC_CC2RIF                              COMP123_INC_CC2RIF_Msk
#define COMP123_INC_CC2FIF_Pos                          (3U)                               /*!< Clear Comparator 2 Falling Edge Interrupt */
#define COMP123_INC_CC2FIF_Msk                          (0x1UL << COMP123_INC_CC2FIF_Pos)  /*!< 0x00000008 */
#define COMP123_INC_CC2FIF                              COMP123_INC_CC2FIF_Msk
#define COMP123_INC_CC3RIF_Pos                          (4U)                               /*!< Clear Comparator 3 Rising Edge Interrupt */
#define COMP123_INC_CC3RIF_Msk                          (0x1UL << COMP123_INC_CC3RIF_Pos)  /*!< 0x00000010 */
#define COMP123_INC_CC3RIF                              COMP123_INC_CC3RIF_Msk
#define COMP123_INC_CC3FIF_Pos                          (5U)                               /*!< Clear Comparator 3 Falling Edge Interrupt */
#define COMP123_INC_CC3FIF_Msk                          (0x1UL << COMP123_INC_CC3FIF_Pos)  /*!< 0x00000020 */
#define COMP123_INC_CC3FIF                              COMP123_INC_CC3FIF_Msk

/* ===========================================  Bit definition for COMP123_CF register  ============================================ */
#define COMP123_CF_EN_Pos                               (0U)                                    /*!< Enable */
#define COMP123_CF_EN_Msk                               (0x1UL << COMP123_CF_EN_Pos)            /*!< 0x00000001 */
#define COMP123_CF_EN                                   COMP123_CF_EN_Msk
#define COMP123_CF_INT_EN_Pos                           (1U)                                    /*!< Interrupt Enable */
#define COMP123_CF_INT_EN_Msk                           (0x1UL << COMP123_CF_INT_EN_Pos)        /*!< 0x00000002 */
#define COMP123_CF_INT_EN                               COMP123_CF_INT_EN_Msk
#define COMP123_CF_VN_EN_Pos                            (4U)
#define COMP123_CF_VN_EN_0                              (0x1UL << COMP123_CF_VN_EN_Pos)         /*!< 0x00000010 */
#define COMP123_CF_VN_EN_1                              (0x2UL << COMP123_CF_VN_EN_Pos)         /*!< 0x00000020 */
#define COMP123_CF_VN_EN_2                              (0x4UL << COMP123_CF_VN_EN_Pos)         /*!< 0x00000040 */
#define COMP123_CF_VN_EN_Msk                            (0x7UL << COMP123_CF_VN_EN_Pos)         /*!< 0x00000070 */
#define COMP123_CF_VN_EN                                COMP123_CF_VN_EN_Msk
#define COMP123_CF_COMP_CH_EN_Pos                       (10U)
#define COMP123_CF_COMP_CH_EN_Msk                       (0x1UL << COMP123_CF_COMP_CH_EN_Pos)    /*!< 0x00000400 */
#define COMP123_CF_COMP_CH_EN                           COMP123_CF_COMP_CH_EN_Msk
#define COMP123_CF_COMP_BKIN_EN_Pos                     (11U)
#define COMP123_CF_COMP_BKIN_EN_Msk                     (0x1UL << COMP123_CF_COMP_BKIN_EN_Pos)  /*!< 0x00000800 */
#define COMP123_CF_COMP_BKIN_EN                         COMP123_CF_COMP_BKIN_EN_Msk
#define COMP123_CF_COMP_IO_SEL_Pos                      (12U)
#define COMP123_CF_COMP_IO_SEL_Msk                      (0x1UL << COMP123_CF_COMP_IO_SEL_Pos)   /*!< 0x00001000 */
#define COMP123_CF_COMP_IO_SEL                          COMP123_CF_COMP_IO_SEL_Msk
#define COMP123_CF_POL_Pos                              (13U)
#define COMP123_CF_POL_Msk                              (0x1UL << COMP123_CF_POL_Pos)           /*!< 0x00002000 */
#define COMP123_CF_POL                                  COMP123_CF_POL_Msk
#define COMP123_CF_HYSTN_Pos                            (14U)
#define COMP123_CF_HYSTN_0                              (0x1UL << COMP123_CF_HYSTN_Pos)         /*!< 0x00004000 */
#define COMP123_CF_HYSTN_1                              (0x2UL << COMP123_CF_HYSTN_Pos)         /*!< 0x00008000 */
#define COMP123_CF_HYSTN_Msk                            (0x3UL << COMP123_CF_HYSTN_Pos)         /*!< 0x0000C000 */
#define COMP123_CF_HYSTN                                COMP123_CF_HYSTN_Msk
#define COMP123_CF_HYSTP_Pos                            (16U)
#define COMP123_CF_HYSTP_0                              (0x1UL << COMP123_CF_HYSTP_Pos)         /*!< 0x00010000 */
#define COMP123_CF_HYSTP_1                              (0x2UL << COMP123_CF_HYSTP_Pos)         /*!< 0x00020000 */
#define COMP123_CF_HYSTP_Msk                            (0x3UL << COMP123_CF_HYSTP_Pos)         /*!< 0x00030000 */
#define COMP123_CF_HYSTP                                COMP123_CF_HYSTP_Msk
#define COMP123_CF_R_EN_Pos                             (18U)
#define COMP123_CF_R_EN_Msk                             (0x1UL << COMP123_CF_R_EN_Pos)          /*!< 0x00040000 */
#define COMP123_CF_R_EN                                 COMP123_CF_R_EN_Msk
#define COMP123_CF_F_EN_Pos                             (19U)
#define COMP123_CF_F_EN_Msk                             (0x1UL << COMP123_CF_F_EN_Pos)          /*!< 0x00080000 */
#define COMP123_CF_F_EN                                 COMP123_CF_F_EN_Msk
#define COMP123_CF_RF_EN_Pos                            (20U)
#define COMP123_CF_RF_EN_Msk                            (0x1UL << COMP123_CF_RF_EN_Pos)         /*!< 0x00100000 */
#define COMP123_CF_RF_EN                                COMP123_CF_RF_EN_Msk
#define COMP123_CF_CFG_Pos                              (22U)
#define COMP123_CF_CFG_0                                (0x1UL << COMP123_CF_CFG_Pos)           /*!< 0x00400000 */
#define COMP123_CF_CFG_1                                (0x2UL << COMP123_CF_CFG_Pos)           /*!< 0x00800000 */
#define COMP123_CF_CFG_2                                (0x4UL << COMP123_CF_CFG_Pos)           /*!< 0x01000000 */
#define COMP123_CF_CFG_3                                (0x8UL << COMP123_CF_CFG_Pos)           /*!< 0x02000000 */
#define COMP123_CF_CFG_Msk                              (0xFUL << COMP123_CF_CFG_Pos)           /*!< 0x03C00000 */
#define COMP123_CF_CFG                                  COMP123_CF_CFG_Msk
#define COMP123_CF_PSC_Pos                              (26U)
#define COMP123_CF_PSC_0                                (0x1UL << COMP123_CF_PSC_Pos)           /*!< 0x04000000 */
#define COMP123_CF_PSC_1                                (0x2UL << COMP123_CF_PSC_Pos)           /*!< 0x08000000 */
#define COMP123_CF_PSC_2                                (0x4UL << COMP123_CF_PSC_Pos)           /*!< 0x10000000 */
#define COMP123_CF_PSC_Msk                              (0x7UL << COMP123_CF_PSC_Pos)           /*!< 0x1C000000 */
#define COMP123_CF_PSC                                  COMP123_CF_PSC_Msk
#define COMP123_CF_VALUE_Pos                            (30U)
#define COMP123_CF_VALUE_Msk                            (0x1UL << COMP123_CF_VALUE_Pos)         /*!< 0x40000000 */
#define COMP123_CF_VALUE                                COMP123_CF_VALUE_Msk
#define COMP123_CF_LOCK_Pos                             (31U)
#define COMP123_CF_LOCK_Msk                             (0x1UL << COMP123_CF_LOCK_Pos)          /*!< 0x80000000 */
#define COMP123_CF_LOCK                                 COMP123_CF_LOCK_Msk

/* =========================================  Bit definition for COMP123_UNLOCK register  ========================================== */
#define COMP123_UNLOCK_UNLOCK_Pos                       (0U)                                         /*!< unlock */
#define COMP123_UNLOCK_UNLOCK_Msk                       (0xFFFFFFFFUL << COMP123_UNLOCK_UNLOCK_Pos)  /*!< 0xFFFFFFFF */
#define COMP123_UNLOCK_UNLOCK                           COMP123_UNLOCK_UNLOCK_Msk

/* ==========================================  Bit definition for COMP123_VP_SEL register  ========================================== */
#define COMP123_VP_SEL_VP_EN_Pos                        (0U)                                        /*!< Comparator 1/2/3 Internal/External Virtual Midpoint Selection Signals */
#define COMP123_VP_SEL_VP_EN_Msk                        (0x1UL << COMP123_VP_SEL_VP_EN_Pos)  /*!< 0x00000001 */
#define COMP123_VP_SEL_VP_EN                            COMP123_VP_SEL_VP_EN_Msk



/* ================================================================================================================================== */
/* ============================================================  OPAMP  ============================================================= */
/* ================================================================================================================================== */
/* ==========================================  Bit definition for OPAMP_CR register  =========================================== */
#define OPAMP_CR_OPA1EN_Pos                             (0U)                                        /*!< OPA1 enable */
#define OPAMP_CR_OPA1EN_Msk                             (0x1UL << OPAMP_CR_OPA1EN_Pos)         /*!< 0x00000001 */
#define OPAMP_CR_OPA1EN                                 OPAMP_CR_OPA1EN_Msk
#define OPAMP_CR_OPA1_SEL_GAIN_Pos                      (1U)                                        /*!< OPA1 Gain selection signal */
#define OPAMP_CR_OPA1_SEL_GAIN_0                        (0x1UL << OPAMP_CR_OPA1_SEL_GAIN_Pos)  /*!< 0x00000002 */
#define OPAMP_CR_OPA1_SEL_GAIN_1                        (0x2UL << OPAMP_CR_OPA1_SEL_GAIN_Pos)  /*!< 0x00000004 */
#define OPAMP_CR_OPA1_SEL_GAIN_2                        (0x4UL << OPAMP_CR_OPA1_SEL_GAIN_Pos)  /*!< 0x00000008 */
#define OPAMP_CR_OPA1_SEL_GAIN_Msk                      (0x7UL << OPAMP_CR_OPA1_SEL_GAIN_Pos)  /*!< 0x0000000E */
#define OPAMP_CR_OPA1_SEL_GAIN                          OPAMP_CR_OPA1_SEL_GAIN_Msk
#define OPAMP_CR_OPA1_IN_CTRL_Pos                       (4U)                                        /*!< OPA1 input control signal */
#define OPAMP_CR_OPA1_IN_CTRL_Msk                       (0x1UL << OPAMP_CR_OPA1_IN_CTRL_Pos)   /*!< 0x00000010 */
#define OPAMP_CR_OPA1_IN_CTRL                           OPAMP_CR_OPA1_IN_CTRL_Msk
#define OPAMP_CR_OPA1_OUT_CTRL_Pos                      (5U)                                        /*!< OPA1 output control signal */
#define OPAMP_CR_OPA1_OUT_CTRL_Msk                      (0x1UL << OPAMP_CR_OPA1_OUT_CTRL_Pos)  /*!< 0x00000020 */
#define OPAMP_CR_OPA1_OUT_CTRL                          OPAMP_CR_OPA1_OUT_CTRL_Msk
#define OPAMP_CR_OPA2EN_Pos                             (11U)                                       /*!< OPA2 enable */
#define OPAMP_CR_OPA2EN_Msk                             (0x1UL << OPAMP_CR_OPA2EN_Pos)         /*!< 0x00000800 */
#define OPAMP_CR_OPA2EN                                 OPAMP_CR_OPA2EN_Msk
#define OPAMP_CR_OPA2_SEL_GAIN_Pos                      (12U)                                       /*!< OPA2 Gain selection signal */
#define OPAMP_CR_OPA2_SEL_GAIN_0                        (0x1UL << OPAMP_CR_OPA2_SEL_GAIN_Pos)  /*!< 0x00001000 */
#define OPAMP_CR_OPA2_SEL_GAIN_1                        (0x2UL << OPAMP_CR_OPA2_SEL_GAIN_Pos)  /*!< 0x00002000 */
#define OPAMP_CR_OPA2_SEL_GAIN_2                        (0x4UL << OPAMP_CR_OPA2_SEL_GAIN_Pos)  /*!< 0x00004000 */
#define OPAMP_CR_OPA2_SEL_GAIN_Msk                      (0x7UL << OPAMP_CR_OPA2_SEL_GAIN_Pos)  /*!< 0x00007000 */
#define OPAMP_CR_OPA2_SEL_GAIN                          OPAMP_CR_OPA2_SEL_GAIN_Msk
#define OPAMP_CR_OPA2_IN_CTRL_Pos                       (15U)                                       /*!< OPA2 input control signal */
#define OPAMP_CR_OPA2_IN_CTRL_Msk                       (0x1UL << OPAMP_CR_OPA2_IN_CTRL_Pos)   /*!< 0x00008000 */
#define OPAMP_CR_OPA2_IN_CTRL                           OPAMP_CR_OPA2_IN_CTRL_Msk
#define OPAMP_CR_OPA2_OUT_CTRL_Pos                      (16U)                                       /*!< OPA2 output control signal */
#define OPAMP_CR_OPA2_OUT_CTRL_Msk                      (0x1UL << OPAMP_CR_OPA2_OUT_CTRL_Pos)  /*!< 0x00010000 */
#define OPAMP_CR_OPA2_OUT_CTRL                          OPAMP_CR_OPA2_OUT_CTRL_Msk
#define OPAMP_CR_OPA_SEL_MUX_Pos                        (21U)                                       /*!< Internal Common-mode Voltage Selection Signal for OPAMP 1/2 */
#define OPAMP_CR_OPA_SEL_MUX_0                          (0x1UL << OPAMP_CR_OPA_SEL_MUX_Pos)    /*!< 0x00200000 */
#define OPAMP_CR_OPA_SEL_MUX_1                          (0x2UL << OPAMP_CR_OPA_SEL_MUX_Pos)    /*!< 0x00400000 */
#define OPAMP_CR_OPA_SEL_MUX_2                          (0x4UL << OPAMP_CR_OPA_SEL_MUX_Pos)    /*!< 0x00800000 */
#define OPAMP_CR_OPA_SEL_MUX_Msk                        (0x7UL << OPAMP_CR_OPA_SEL_MUX_Pos)    /*!< 0x00E00000 */
#define OPAMP_CR_OPA_SEL_MUX                            OPAMP_CR_OPA_SEL_MUX_Msk


/* ================================================================================================================================== */
/* =============================================================  DMA  ============================================================== */
/* ================================================================================================================================== */
/* ============================================  Bit definition for DMA_INTSTS register  ============================================ */
#define DMA_INTSTS_GINTFLG0_Pos                         (0U)                                /*!< Channel 0 All interrupt flag */
#define DMA_INTSTS_GINTFLG0_Msk                         (0x1UL << DMA_INTSTS_GINTFLG0_Pos)  /*!< 0x00000001 */
#define DMA_INTSTS_GINTFLG0                             DMA_INTSTS_GINTFLG0_Msk
#define DMA_INTSTS_TCFLG0_Pos                           (1U)                                /*!< Channel 0 Transfer Complete flag */
#define DMA_INTSTS_TCFLG0_Msk                           (0x1UL << DMA_INTSTS_TCFLG0_Pos)    /*!< 0x00000002 */
#define DMA_INTSTS_TCFLG0                               DMA_INTSTS_TCFLG0_Msk
#define DMA_INTSTS_HTFLG0_Pos                           (2U)                                /*!< Channel 0 Half Transfer Complete flag */
#define DMA_INTSTS_HTFLG0_Msk                           (0x1UL << DMA_INTSTS_HTFLG0_Pos)    /*!< 0x00000004 */
#define DMA_INTSTS_HTFLG0                               DMA_INTSTS_HTFLG0_Msk
#define DMA_INTSTS_TERRFLG0_Pos                         (3U)                                /*!< Channel 0 Transfer Error flag */
#define DMA_INTSTS_TERRFLG0_Msk                         (0x1UL << DMA_INTSTS_TERRFLG0_Pos)  /*!< 0x00000008 */
#define DMA_INTSTS_TERRFLG0                             DMA_INTSTS_TERRFLG0_Msk
#define DMA_INTSTS_GINTFLG1_Pos                         (4U)                                /*!< Channel 1 All interrupt flag */
#define DMA_INTSTS_GINTFLG1_Msk                         (0x1UL << DMA_INTSTS_GINTFLG1_Pos)  /*!< 0x00000010 */
#define DMA_INTSTS_GINTFLG1                             DMA_INTSTS_GINTFLG1_Msk
#define DMA_INTSTS_TCFLG1_Pos                           (5U)                                /*!< Channel 1 Transfer Complete flag */
#define DMA_INTSTS_TCFLG1_Msk                           (0x1UL << DMA_INTSTS_TCFLG1_Pos)    /*!< 0x00000020 */
#define DMA_INTSTS_TCFLG1                               DMA_INTSTS_TCFLG1_Msk
#define DMA_INTSTS_HTFLG1_Pos                           (6U)                                /*!< Channel 1 Half Transfer Complete flag */
#define DMA_INTSTS_HTFLG1_Msk                           (0x1UL << DMA_INTSTS_HTFLG1_Pos)    /*!< 0x00000040 */
#define DMA_INTSTS_HTFLG1                               DMA_INTSTS_HTFLG1_Msk
#define DMA_INTSTS_TERRFLG1_Pos                         (7U)                                /*!< Channel 1 Transfer Error flag */
#define DMA_INTSTS_TERRFLG1_Msk                         (0x1UL << DMA_INTSTS_TERRFLG1_Pos)  /*!< 0x00000080 */
#define DMA_INTSTS_TERRFLG1                             DMA_INTSTS_TERRFLG1_Msk
#define DMA_INTSTS_GINTFLG2_Pos                         (8U)                                /*!< Channel 2 All interrupt flag */
#define DMA_INTSTS_GINTFLG2_Msk                         (0x1UL << DMA_INTSTS_GINTFLG2_Pos)  /*!< 0x00000100 */
#define DMA_INTSTS_GINTFLG2                             DMA_INTSTS_GINTFLG2_Msk
#define DMA_INTSTS_TCFLG2_Pos                           (9U)                                /*!< Channel 2 Transfer Complete flag */
#define DMA_INTSTS_TCFLG2_Msk                           (0x1UL << DMA_INTSTS_TCFLG2_Pos)    /*!< 0x00000200 */
#define DMA_INTSTS_TCFLG2                               DMA_INTSTS_TCFLG2_Msk
#define DMA_INTSTS_HTFLG2_Pos                           (10U)                               /*!< Channel 2 Half Transfer Complete flag */
#define DMA_INTSTS_HTFLG2_Msk                           (0x1UL << DMA_INTSTS_HTFLG2_Pos)    /*!< 0x00000400 */
#define DMA_INTSTS_HTFLG2                               DMA_INTSTS_HTFLG2_Msk
#define DMA_INTSTS_TERRFLG2_Pos                         (11U)                               /*!< Channel 2 Transfer Error flag */
#define DMA_INTSTS_TERRFLG2_Msk                         (0x1UL << DMA_INTSTS_TERRFLG2_Pos)  /*!< 0x00000800 */
#define DMA_INTSTS_TERRFLG2                             DMA_INTSTS_TERRFLG2_Msk
#define DMA_INTSTS_GINTFLG3_Pos                         (12U)                               /*!< Channel 3 All interrupt flag */
#define DMA_INTSTS_GINTFLG3_Msk                         (0x1UL << DMA_INTSTS_GINTFLG3_Pos)  /*!< 0x00001000 */
#define DMA_INTSTS_GINTFLG3                             DMA_INTSTS_GINTFLG3_Msk
#define DMA_INTSTS_TCFLG3_Pos                           (13U)                               /*!< Channel 3 Transfer Complete flag */
#define DMA_INTSTS_TCFLG3_Msk                           (0x1UL << DMA_INTSTS_TCFLG3_Pos)    /*!< 0x00002000 */
#define DMA_INTSTS_TCFLG3                               DMA_INTSTS_TCFLG3_Msk
#define DMA_INTSTS_HTFLG3_Pos                           (14U)                               /*!< Channel 3 Half Transfer Complete flag */
#define DMA_INTSTS_HTFLG3_Msk                           (0x1UL << DMA_INTSTS_HTFLG3_Pos)    /*!< 0x00004000 */
#define DMA_INTSTS_HTFLG3                               DMA_INTSTS_HTFLG3_Msk
#define DMA_INTSTS_TERRFLG3_Pos                         (15U)                               /*!< Channel 3 Transfer Error flag */
#define DMA_INTSTS_TERRFLG3_Msk                         (0x1UL << DMA_INTSTS_TERRFLG3_Pos)  /*!< 0x00008000 */
#define DMA_INTSTS_TERRFLG3                             DMA_INTSTS_TERRFLG3_Msk
#define DMA_INTSTS_GINTFLG4_Pos                         (16U)                               /*!< Channel 4 All interrupt flag */
#define DMA_INTSTS_GINTFLG4_Msk                         (0x1UL << DMA_INTSTS_GINTFLG4_Pos)  /*!< 0x00010000 */
#define DMA_INTSTS_GINTFLG4                             DMA_INTSTS_GINTFLG4_Msk
#define DMA_INTSTS_TCFLG4_Pos                           (17U)                               /*!< Channel 4 Transfer Complete flag */
#define DMA_INTSTS_TCFLG4_Msk                           (0x1UL << DMA_INTSTS_TCFLG4_Pos)    /*!< 0x00020000 */
#define DMA_INTSTS_TCFLG4                               DMA_INTSTS_TCFLG4_Msk
#define DMA_INTSTS_HTFLG4_Pos                           (18U)                               /*!< Channel 4 Half Transfer Complete flag */
#define DMA_INTSTS_HTFLG4_Msk                           (0x1UL << DMA_INTSTS_HTFLG4_Pos)    /*!< 0x00040000 */
#define DMA_INTSTS_HTFLG4                               DMA_INTSTS_HTFLG4_Msk
#define DMA_INTSTS_TERRFLG4_Pos                         (19U)                               /*!< Channel 4 Transfer Error flag */
#define DMA_INTSTS_TERRFLG4_Msk                         (0x1UL << DMA_INTSTS_TERRFLG4_Pos)  /*!< 0x00080000 */
#define DMA_INTSTS_TERRFLG4                             DMA_INTSTS_TERRFLG4_Msk

/* ===========================================  Bit definition for DMA_INTFCLR register  ============================================ */
#define DMA_INTFCLR_GINTCLR0_Pos                        (0U)                                 /*!< Channel 0 All interrupt clear */
#define DMA_INTFCLR_GINTCLR0_Msk                        (0x1UL << DMA_INTFCLR_GINTCLR0_Pos)  /*!< 0x00000001 */
#define DMA_INTFCLR_GINTCLR0                            DMA_INTFCLR_GINTCLR0_Msk
#define DMA_INTFCLR_TCCLR0_Pos                          (1U)                                 /*!< Channel 0 Transfer Complete clear */
#define DMA_INTFCLR_TCCLR0_Msk                          (0x1UL << DMA_INTFCLR_TCCLR0_Pos)    /*!< 0x00000002 */
#define DMA_INTFCLR_TCCLR0                              DMA_INTFCLR_TCCLR0_Msk
#define DMA_INTFCLR_HTCLR0_Pos                          (2U)                                 /*!< Channel 0 Half Transfer clear */
#define DMA_INTFCLR_HTCLR0_Msk                          (0x1UL << DMA_INTFCLR_HTCLR0_Pos)    /*!< 0x00000004 */
#define DMA_INTFCLR_HTCLR0                              DMA_INTFCLR_HTCLR0_Msk
#define DMA_INTFCLR_TERRCLR0_Pos                        (3U)                                 /*!< Channel 0 Transfer Error clear */
#define DMA_INTFCLR_TERRCLR0_Msk                        (0x1UL << DMA_INTFCLR_TERRCLR0_Pos)  /*!< 0x00000008 */
#define DMA_INTFCLR_TERRCLR0                            DMA_INTFCLR_TERRCLR0_Msk
#define DMA_INTFCLR_GINTCLR1_Pos                        (4U)                                 /*!< Channel 1 All interrupt clear */
#define DMA_INTFCLR_GINTCLR1_Msk                        (0x1UL << DMA_INTFCLR_GINTCLR1_Pos)  /*!< 0x00000010 */
#define DMA_INTFCLR_GINTCLR1                            DMA_INTFCLR_GINTCLR1_Msk
#define DMA_INTFCLR_TCCLR1_Pos                          (5U)                                 /*!< Channel 1 Transfer Complete clear */
#define DMA_INTFCLR_TCCLR1_Msk                          (0x1UL << DMA_INTFCLR_TCCLR1_Pos)    /*!< 0x00000020 */
#define DMA_INTFCLR_TCCLR1                              DMA_INTFCLR_TCCLR1_Msk
#define DMA_INTFCLR_HTCLR1_Pos                          (6U)                                 /*!< Channel 1 Half Transfer clear */
#define DMA_INTFCLR_HTCLR1_Msk                          (0x1UL << DMA_INTFCLR_HTCLR1_Pos)    /*!< 0x00000040 */
#define DMA_INTFCLR_HTCLR1                              DMA_INTFCLR_HTCLR1_Msk
#define DMA_INTFCLR_TERRCLR1_Pos                        (7U)                                 /*!< Channel 1 Transfer Error clear */
#define DMA_INTFCLR_TERRCLR1_Msk                        (0x1UL << DMA_INTFCLR_TERRCLR1_Pos)  /*!< 0x00000080 */
#define DMA_INTFCLR_TERRCLR1                            DMA_INTFCLR_TERRCLR1_Msk
#define DMA_INTFCLR_GINTCLR2_Pos                        (8U)                                 /*!< Channel 2 All interrupt clear */
#define DMA_INTFCLR_GINTCLR2_Msk                        (0x1UL << DMA_INTFCLR_GINTCLR2_Pos)  /*!< 0x00000100 */
#define DMA_INTFCLR_GINTCLR2                            DMA_INTFCLR_GINTCLR2_Msk
#define DMA_INTFCLR_TCCLR2_Pos                          (9U)                                 /*!< Channel 2 Transfer Complete clear */
#define DMA_INTFCLR_TCCLR2_Msk                          (0x1UL << DMA_INTFCLR_TCCLR2_Pos)    /*!< 0x00000200 */
#define DMA_INTFCLR_TCCLR2                              DMA_INTFCLR_TCCLR2_Msk
#define DMA_INTFCLR_HTCLR2_Pos                          (10U)                                /*!< Channel 2 Half Transfer clear */
#define DMA_INTFCLR_HTCLR2_Msk                          (0x1UL << DMA_INTFCLR_HTCLR2_Pos)    /*!< 0x00000400 */
#define DMA_INTFCLR_HTCLR2                              DMA_INTFCLR_HTCLR2_Msk
#define DMA_INTFCLR_TERRCLR2_Pos                        (11U)                                /*!< Channel 2 Transfer Error clear */
#define DMA_INTFCLR_TERRCLR2_Msk                        (0x1UL << DMA_INTFCLR_TERRCLR2_Pos)  /*!< 0x00000800 */
#define DMA_INTFCLR_TERRCLR2                            DMA_INTFCLR_TERRCLR2_Msk
#define DMA_INTFCLR_GINTCLR3_Pos                        (12U)                                /*!< Channel 3 All interrupt clear */
#define DMA_INTFCLR_GINTCLR3_Msk                        (0x1UL << DMA_INTFCLR_GINTCLR3_Pos)  /*!< 0x00001000 */
#define DMA_INTFCLR_GINTCLR3                            DMA_INTFCLR_GINTCLR3_Msk
#define DMA_INTFCLR_TCCLR3_Pos                          (13U)                                /*!< Channel 3 Transfer Complete clear */
#define DMA_INTFCLR_TCCLR3_Msk                          (0x1UL << DMA_INTFCLR_TCCLR3_Pos)    /*!< 0x00002000 */
#define DMA_INTFCLR_TCCLR3                              DMA_INTFCLR_TCCLR3_Msk
#define DMA_INTFCLR_HTCLR3_Pos                          (14U)                                /*!< Channel 3 Half Transfer clear */
#define DMA_INTFCLR_HTCLR3_Msk                          (0x1UL << DMA_INTFCLR_HTCLR3_Pos)    /*!< 0x00004000 */
#define DMA_INTFCLR_HTCLR3                              DMA_INTFCLR_HTCLR3_Msk
#define DMA_INTFCLR_TERRCLR3_Pos                        (15U)                                /*!< Channel 3 Transfer Error clear */
#define DMA_INTFCLR_TERRCLR3_Msk                        (0x1UL << DMA_INTFCLR_TERRCLR3_Pos)  /*!< 0x00008000 */
#define DMA_INTFCLR_TERRCLR3                            DMA_INTFCLR_TERRCLR3_Msk
#define DMA_INTFCLR_GINTCLR4_Pos                        (16U)                                /*!< Channel 4 All interrupt clear */
#define DMA_INTFCLR_GINTCLR4_Msk                        (0x1UL << DMA_INTFCLR_GINTCLR4_Pos)  /*!< 0x00010000 */
#define DMA_INTFCLR_GINTCLR4                            DMA_INTFCLR_GINTCLR4_Msk
#define DMA_INTFCLR_TCCLR4_Pos                          (17U)                                /*!< Channel 4 Transfer Complete clear */
#define DMA_INTFCLR_TCCLR4_Msk                          (0x1UL << DMA_INTFCLR_TCCLR4_Pos)    /*!< 0x00020000 */
#define DMA_INTFCLR_TCCLR4                              DMA_INTFCLR_TCCLR4_Msk
#define DMA_INTFCLR_HTCLR4_Pos                          (18U)                                /*!< Channel 4 Half Transfer clear */
#define DMA_INTFCLR_HTCLR4_Msk                          (0x1UL << DMA_INTFCLR_HTCLR4_Pos)    /*!< 0x00040000 */
#define DMA_INTFCLR_HTCLR4                              DMA_INTFCLR_HTCLR4_Msk
#define DMA_INTFCLR_TERRCLR4_Pos                        (19U)                                /*!< Channel 4 Transfer Error clear */
#define DMA_INTFCLR_TERRCLR4_Msk                        (0x1UL << DMA_INTFCLR_TERRCLR4_Pos)  /*!< 0x00080000 */
#define DMA_INTFCLR_TERRCLR4                            DMA_INTFCLR_TERRCLR4_Msk

/* ============================================  Bit definition for DMA_CHCFG register  ============================================ */
#define DMA_CHCFG_CHEN_Pos                              (0U)                                /*!< Channel enable */
#define DMA_CHCFG_CHEN_Msk                              (0x1UL << DMA_CHCFG_CHEN_Pos)       /*!< 0x00000001 */
#define DMA_CHCFG_CHEN                                  DMA_CHCFG_CHEN_Msk
#define DMA_CHCFG_TCINTEN_Pos                           (1U)                                /*!< Transfer complete interrupt enable */
#define DMA_CHCFG_TCINTEN_Msk                           (0x1UL << DMA_CHCFG_TCINTEN_Pos)    /*!< 0x00000002 */
#define DMA_CHCFG_TCINTEN                               DMA_CHCFG_TCINTEN_Msk
#define DMA_CHCFG_HTINTEN_Pos                           (2U)                                /*!< Half Transfer interrupt enable */
#define DMA_CHCFG_HTINTEN_Msk                           (0x1UL << DMA_CHCFG_HTINTEN_Pos)    /*!< 0x00000004 */
#define DMA_CHCFG_HTINTEN                               DMA_CHCFG_HTINTEN_Msk
#define DMA_CHCFG_TERRINTEN_Pos                         (3U)                                /*!< Transfer error interrupt enable */
#define DMA_CHCFG_TERRINTEN_Msk                         (0x1UL << DMA_CHCFG_TERRINTEN_Pos)  /*!< 0x00000008 */
#define DMA_CHCFG_TERRINTEN                             DMA_CHCFG_TERRINTEN_Msk
#define DMA_CHCFG_DIRCFG_Pos                            (4U)                                /*!< Data transfer direction */
#define DMA_CHCFG_DIRCFG_Msk                            (0x1UL << DMA_CHCFG_DIRCFG_Pos)     /*!< 0x00000010 */
#define DMA_CHCFG_DIRCFG                                DMA_CHCFG_DIRCFG_Msk
#define DMA_CHCFG_CIRMODE_Pos                           (5U)                                /*!< Circular mode */
#define DMA_CHCFG_CIRMODE_Msk                           (0x1UL << DMA_CHCFG_CIRMODE_Pos)    /*!< 0x00000020 */
#define DMA_CHCFG_CIRMODE                               DMA_CHCFG_CIRMODE_Msk
#define DMA_CHCFG_PERIMODE_Pos                          (6U)                                /*!< Peripheral increment mode */
#define DMA_CHCFG_PERIMODE_Msk                          (0x1UL << DMA_CHCFG_PERIMODE_Pos)   /*!< 0x00000040 */
#define DMA_CHCFG_PERIMODE                              DMA_CHCFG_PERIMODE_Msk
#define DMA_CHCFG_MIMODE_Pos                            (7U)                                /*!< Memory increment mode */
#define DMA_CHCFG_MIMODE_Msk                            (0x1UL << DMA_CHCFG_MIMODE_Pos)     /*!< 0x00000080 */
#define DMA_CHCFG_MIMODE                                DMA_CHCFG_MIMODE_Msk
#define DMA_CHCFG_PERSIZE_Pos                           (8U)                                /*!< Peripheral size */
#define DMA_CHCFG_PERSIZE_0                             (0x1UL << DMA_CHCFG_PERSIZE_Pos)    /*!< 0x00000100 */
#define DMA_CHCFG_PERSIZE_1                             (0x2UL << DMA_CHCFG_PERSIZE_Pos)    /*!< 0x00000200 */
#define DMA_CHCFG_PERSIZE_Msk                           (0x3UL << DMA_CHCFG_PERSIZE_Pos)    /*!< 0x00000300 */
#define DMA_CHCFG_PERSIZE                               DMA_CHCFG_PERSIZE_Msk
#define DMA_CHCFG_MSIZE_Pos                             (10U)                               /*!< Memory size */
#define DMA_CHCFG_MSIZE_0                               (0x1UL << DMA_CHCFG_MSIZE_Pos)      /*!< 0x00000400 */
#define DMA_CHCFG_MSIZE_1                               (0x2UL << DMA_CHCFG_MSIZE_Pos)      /*!< 0x00000800 */
#define DMA_CHCFG_MSIZE_Msk                             (0x3UL << DMA_CHCFG_MSIZE_Pos)      /*!< 0x00000C00 */
#define DMA_CHCFG_MSIZE                                 DMA_CHCFG_MSIZE_Msk
#define DMA_CHCFG_CHPL_Pos                              (12U)                               /*!< Channel Priority Level Configure */
#define DMA_CHCFG_CHPL_Msk                              (0x1UL << DMA_CHCFG_CHPL_Pos)       /*!< 0x00001000 */
#define DMA_CHCFG_CHPL                                  DMA_CHCFG_CHPL_Msk
#define DMA_CHCFG_M2MMODE_Pos                           (14U)                               /*!< Memory to memory mode */
#define DMA_CHCFG_M2MMODE_Msk                           (0x1UL << DMA_CHCFG_M2MMODE_Pos)    /*!< 0x00004000 */
#define DMA_CHCFG_M2MMODE                               DMA_CHCFG_M2MMODE_Msk

/* ===========================================  Bit definition for DMA_CHNDATA0 register  =========================================== */
#define DMA_CHNDATA_NDATAT_Pos                          (0U)                                  /*!< Number of data to transfer */
#define DMA_CHNDATA_NDATAT_Msk                          (0xFFFFUL << DMA_CHNDATA_NDATAT_Pos)  /*!< 0x0000FFFF */
#define DMA_CHNDATA_NDATAT                              DMA_CHNDATA_NDATAT_Msk

/* ===========================================  Bit definition for DMA_CHPADDR0 register  =========================================== */
#define DMA_CHPADDR_PERADDR_Pos                         (0U)                                       /*!< Peripheral address */
#define DMA_CHPADDR_PERADDR_Msk                         (0xFFFFFFFFUL << DMA_CHPADDR_PERADDR_Pos)  /*!< 0xFFFFFFFF */
#define DMA_CHPADDR_PERADDR                             DMA_CHPADDR_PERADDR_Msk

/* ===========================================  Bit definition for DMA_CHMADDR0 register  =========================================== */
#define DMA_CHMADDR_MEMADDR_Pos                         (0U)                                       /*!< Memory address */
#define DMA_CHMADDR_MEMADDR_Msk                         (0xFFFFFFFFUL << DMA_CHMADDR_MEMADDR_Pos)  /*!< 0xFFFFFFFF */
#define DMA_CHMADDR_MEMADDR                             DMA_CHMADDR_MEMADDR_Msk

/* ============================================  Bit definition for DMA_TRGMUX register  ============================================ */
#define DMA_TRGMUX_CH0SEL_Pos                           (0U)                               /*!< DMA Trigger Select CH0 */
#define DMA_TRGMUX_CH0SEL_0                             (0x1UL << DMA_TRGMUX_CH0SEL_Pos)   /*!< 0x00000001 */
#define DMA_TRGMUX_CH0SEL_1                             (0x2UL << DMA_TRGMUX_CH0SEL_Pos)   /*!< 0x00000002 */
#define DMA_TRGMUX_CH0SEL_2                             (0x4UL << DMA_TRGMUX_CH0SEL_Pos)   /*!< 0x00000004 */
#define DMA_TRGMUX_CH0SEL_3                             (0x8UL << DMA_TRGMUX_CH0SEL_Pos)   /*!< 0x00000008 */
#define DMA_TRGMUX_CH0SEL_4                             (0x10UL << DMA_TRGMUX_CH0SEL_Pos)  /*!< 0x00000010 */
#define DMA_TRGMUX_CH0SEL_5                             (0x20UL << DMA_TRGMUX_CH0SEL_Pos)  /*!< 0x00000020 */
#define DMA_TRGMUX_CH0SEL_Msk                           (0x3FUL << DMA_TRGMUX_CH0SEL_Pos)  /*!< 0x0000003F */
#define DMA_TRGMUX_CH0SEL                               DMA_TRGMUX_CH0SEL_Msk
#define DMA_TRGMUX_CH1SEL_Pos                           (6U)                               /*!< DMA Trigger Select CH1 */
#define DMA_TRGMUX_CH1SEL_0                             (0x1UL << DMA_TRGMUX_CH1SEL_Pos)   /*!< 0x00000040 */
#define DMA_TRGMUX_CH1SEL_1                             (0x2UL << DMA_TRGMUX_CH1SEL_Pos)   /*!< 0x00000080 */
#define DMA_TRGMUX_CH1SEL_2                             (0x4UL << DMA_TRGMUX_CH1SEL_Pos)   /*!< 0x00000100 */
#define DMA_TRGMUX_CH1SEL_3                             (0x8UL << DMA_TRGMUX_CH1SEL_Pos)   /*!< 0x00000200 */
#define DMA_TRGMUX_CH1SEL_4                             (0x10UL << DMA_TRGMUX_CH1SEL_Pos)  /*!< 0x00000400 */
#define DMA_TRGMUX_CH1SEL_5                             (0x20UL << DMA_TRGMUX_CH1SEL_Pos)  /*!< 0x00000800 */
#define DMA_TRGMUX_CH1SEL_Msk                           (0x3FUL << DMA_TRGMUX_CH1SEL_Pos)  /*!< 0x00000FC0 */
#define DMA_TRGMUX_CH1SEL                               DMA_TRGMUX_CH1SEL_Msk
#define DMA_TRGMUX_CH2SEL_Pos                           (12U)                              /*!< DMA Trigger Select CH2 */
#define DMA_TRGMUX_CH2SEL_0                             (0x1UL << DMA_TRGMUX_CH2SEL_Pos)   /*!< 0x00001000 */
#define DMA_TRGMUX_CH2SEL_1                             (0x2UL << DMA_TRGMUX_CH2SEL_Pos)   /*!< 0x00002000 */
#define DMA_TRGMUX_CH2SEL_2                             (0x4UL << DMA_TRGMUX_CH2SEL_Pos)   /*!< 0x00004000 */
#define DMA_TRGMUX_CH2SEL_3                             (0x8UL << DMA_TRGMUX_CH2SEL_Pos)   /*!< 0x00008000 */
#define DMA_TRGMUX_CH2SEL_4                             (0x10UL << DMA_TRGMUX_CH2SEL_Pos)  /*!< 0x00010000 */
#define DMA_TRGMUX_CH2SEL_5                             (0x20UL << DMA_TRGMUX_CH2SEL_Pos)  /*!< 0x00020000 */
#define DMA_TRGMUX_CH2SEL_Msk                           (0x3FUL << DMA_TRGMUX_CH2SEL_Pos)  /*!< 0x0003F000 */
#define DMA_TRGMUX_CH2SEL                               DMA_TRGMUX_CH2SEL_Msk
#define DMA_TRGMUX_CH3SEL_Pos                           (18U)                              /*!< DMA Trigger Select CH3 */
#define DMA_TRGMUX_CH3SEL_0                             (0x1UL << DMA_TRGMUX_CH3SEL_Pos)   /*!< 0x00040000 */
#define DMA_TRGMUX_CH3SEL_1                             (0x2UL << DMA_TRGMUX_CH3SEL_Pos)   /*!< 0x00080000 */
#define DMA_TRGMUX_CH3SEL_2                             (0x4UL << DMA_TRGMUX_CH3SEL_Pos)   /*!< 0x00100000 */
#define DMA_TRGMUX_CH3SEL_3                             (0x8UL << DMA_TRGMUX_CH3SEL_Pos)   /*!< 0x00200000 */
#define DMA_TRGMUX_CH3SEL_4                             (0x10UL << DMA_TRGMUX_CH3SEL_Pos)  /*!< 0x00400000 */
#define DMA_TRGMUX_CH3SEL_5                             (0x20UL << DMA_TRGMUX_CH3SEL_Pos)  /*!< 0x00800000 */
#define DMA_TRGMUX_CH3SEL_Msk                           (0x3FUL << DMA_TRGMUX_CH3SEL_Pos)  /*!< 0x00FC0000 */
#define DMA_TRGMUX_CH3SEL                               DMA_TRGMUX_CH3SEL_Msk
#define DMA_TRGMUX_CH4SEL_Pos                           (24U)                              /*!< DMA Trigger Select CH4 */
#define DMA_TRGMUX_CH4SEL_0                             (0x1UL << DMA_TRGMUX_CH4SEL_Pos)   /*!< 0x01000000 */
#define DMA_TRGMUX_CH4SEL_1                             (0x2UL << DMA_TRGMUX_CH4SEL_Pos)   /*!< 0x02000000 */
#define DMA_TRGMUX_CH4SEL_2                             (0x4UL << DMA_TRGMUX_CH4SEL_Pos)   /*!< 0x04000000 */
#define DMA_TRGMUX_CH4SEL_3                             (0x8UL << DMA_TRGMUX_CH4SEL_Pos)   /*!< 0x08000000 */
#define DMA_TRGMUX_CH4SEL_4                             (0x10UL << DMA_TRGMUX_CH4SEL_Pos)  /*!< 0x10000000 */
#define DMA_TRGMUX_CH4SEL_5                             (0x20UL << DMA_TRGMUX_CH4SEL_Pos)  /*!< 0x20000000 */
#define DMA_TRGMUX_CH4SEL_Msk                           (0x3FUL << DMA_TRGMUX_CH4SEL_Pos)  /*!< 0x3F000000 */
#define DMA_TRGMUX_CH4SEL                               DMA_TRGMUX_CH4SEL_Msk


/* ================================================================================================================================== */
/* ============================================================  FLASH  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for FLASH_ACR register  ============================================= */
#define FLASH_ACR_LATENCY_Pos                           (0U)                                 /*!< Wait Period */
#define FLASH_ACR_LATENCY_0                             (0x1UL << FLASH_ACR_LATENCY_Pos)     /*!< 0x00000001 */
#define FLASH_ACR_LATENCY_1                             (0x2UL << FLASH_ACR_LATENCY_Pos)     /*!< 0x00000002 */
#define FLASH_ACR_LATENCY_Msk                           (0x3UL << FLASH_ACR_LATENCY_Pos)     /*!< 0x00000003 */
#define FLASH_ACR_LATENCY                               FLASH_ACR_LATENCY_Msk
#define FLASH_ACR_LATENCY_0WS                           0x00000000U
#define FLASH_ACR_LATENCY_1WS                           0x00000001U
#define FLASH_ACR_LATENCY_2WS                           0x00000002U
#define FLASH_ACR_LATENCY_3WS                           0x00000003U
#define FLASH_ACR_HLFCYA_Pos                            (3U)                                 /*!< Flash Half Cycle Access Enable */
#define FLASH_ACR_HLFCYA_Msk                            (0x1UL << FLASH_ACR_HLFCYA_Pos)      /*!< 0x00000008 */
#define FLASH_ACR_HLFCYA                                FLASH_ACR_HLFCYA_Msk
#define FLASH_ACR_PRFTEN_Pos                            (4U)                                 /*!< Prefetch Buffer Enable */
#define FLASH_ACR_PRFTEN_Msk                            (0x1UL << FLASH_ACR_PRFTEN_Pos)      /*!< 0x00000010 */
#define FLASH_ACR_PRFTEN                                FLASH_ACR_PRFTEN_Msk
#define FLASH_ACR_PRFTEN_I_Pos                          (5U)                                 /*!< Prefetch Buffer Status Flag */
#define FLASH_ACR_PRFTEN_I_Msk                          (0x1UL << FLASH_ACR_PRFTEN_I_Pos)    /*!< 0x00000020 */
#define FLASH_ACR_PRFTEN_I                              FLASH_ACR_PRFTEN_I_Msk
#define FLASH_ACR_ICEN_Pos                              (8U)                                 /*!< Instruction Cache Enable */
#define FLASH_ACR_ICEN_Msk                              (0x1UL << FLASH_ACR_ICEN_Pos)        /*!< 0x00000100 */
#define FLASH_ACR_ICEN                                  FLASH_ACR_ICEN_Msk
#define FLASH_ACR_DCEN_Pos                              (9U)                                 /*!< Data Cache Enable */
#define FLASH_ACR_DCEN_Msk                              (0x1UL << FLASH_ACR_DCEN_Pos)        /*!< 0x00000200 */
#define FLASH_ACR_DCEN                                  FLASH_ACR_DCEN_Msk
#define FLASH_ACR_ICRST_Pos                             (10U)                                /*!< Instruction Cache Reset */
#define FLASH_ACR_ICRST_Msk                             (0x1UL << FLASH_ACR_ICRST_Pos)       /*!< 0x00000400 */
#define FLASH_ACR_ICRST                                 FLASH_ACR_ICRST_Msk
#define FLASH_ACR_DCRST_Pos                             (11U)                                /*!< Data Cache Reset */
#define FLASH_ACR_DCRST_Msk                             (0x1UL << FLASH_ACR_DCRST_Pos)       /*!< 0x00000800 */
#define FLASH_ACR_DCRST                                 FLASH_ACR_DCRST_Msk
#define FLASH_ACR_ICEN_I_Pos                            (12U)                                /*!< Instruction Cache Status Flag */
#define FLASH_ACR_ICEN_I_Msk                            (0x1UL << FLASH_ACR_ICEN_I_Pos)      /*!< 0x00001000 */
#define FLASH_ACR_ICEN_I                                FLASH_ACR_ICEN_I_Msk
#define FLASH_ACR_DCEN_D_Pos                            (13U)                                /*!< Data Cache Status Flag */
#define FLASH_ACR_DCEN_D_Msk                            (0x1UL << FLASH_ACR_DCEN_D_Pos)      /*!< 0x00002000 */
#define FLASH_ACR_DCEN_D                                FLASH_ACR_DCEN_D_Msk
#define FLASH_ACR_RD_IEN_Pos                            (14U)                                /*!< read interrupt enable */
#define FLASH_ACR_RD_IEN_Msk                            (0x1UL << FLASH_ACR_RD_IEN_Pos)      /*!< 0x00004000 */
#define FLASH_ACR_RD_IEN                                FLASH_ACR_RD_IEN_Msk
#define FLASH_ACR_PRFTB_MORE_Pos                        (15U)                                /*!< Prefetch policy control */
#define FLASH_ACR_PRFTB_MORE_Msk                        (0x1UL << FLASH_ACR_PRFTB_MORE_Pos)  /*!< 0x00008000 */
#define FLASH_ACR_PRFTB_MORE                            FLASH_ACR_PRFTB_MORE_Msk

/* ============================================  Bit definition for FLASH_WKEY register  ============================================ */
#define FLASH_WKEY_KEY_Pos                              (0U)                                  /*!< FMC key */
#define FLASH_WKEY_KEY_Msk                              (0xFFFFFFFFUL << FLASH_WKEY_KEY_Pos)  /*!< 0xFFFFFFFF */
#define FLASH_WKEY_KEY                                  FLASH_WKEY_KEY_Msk

/* ==========================================  Bit definition for FLASH_OPTKEYR register  =========================================== */
#define FLASH_OPTKEYR_OBKEY_Pos                         (0U)                                       /*!< Option byte key */
#define FLASH_OPTKEYR_OBKEY_Msk                         (0xFFFFFFFFUL << FLASH_OPTKEYR_OBKEY_Pos)  /*!< 0xFFFFFFFF */
#define FLASH_OPTKEYR_OBKEY                             FLASH_OPTKEYR_OBKEY_Msk

/* =============================================  Bit definition for FLASH_SR register  ============================================= */
#define FLASH_SR_BUSY_Pos                               (0U)                          /*!< Busy Flag */
#define FLASH_SR_BUSY_Msk                               (0x1UL << FLASH_SR_BUSY_Pos)  /*!< 0x00000001 */
#define FLASH_SR_BUSY                                   FLASH_SR_BUSY_Msk
#define FLASH_SR_WPEF_Pos                               (4U)                          /*!< Write Protection Error Flag */
#define FLASH_SR_WPEF_Msk                               (0x1UL << FLASH_SR_WPEF_Pos)  /*!< 0x00000010 */
#define FLASH_SR_WPEF                                   FLASH_SR_WPEF_Msk
#define FLASH_SR_OCF_Pos                                (5U)                          /*!< Operation Complete Flag */
#define FLASH_SR_OCF_Msk                                (0x1UL << FLASH_SR_OCF_Pos)   /*!< 0x00000020 */
#define FLASH_SR_OCF                                    FLASH_SR_OCF_Msk

/* =============================================  Bit definition for FLASH_CR register  ============================================= */
#define FLASH_CR_PG_Pos                                 (0U)                               /*!< Programming */
#define FLASH_CR_PG_Msk                                 (0x1UL << FLASH_CR_PG_Pos)         /*!< 0x00000001 */
#define FLASH_CR_PG                                     FLASH_CR_PG_Msk
#define FLASH_CR_PER_Pos                                (1U)                               /*!< Page Erase */
#define FLASH_CR_PER_Msk                                (0x1UL << FLASH_CR_PER_Pos)        /*!< 0x00000002 */
#define FLASH_CR_PER                                    FLASH_CR_PER_Msk
#define FLASH_CR_MER_Pos                                (2U)                               /*!< Mass Erase */
#define FLASH_CR_MER_Msk                                (0x1UL << FLASH_CR_MER_Pos)        /*!< 0x00000004 */
#define FLASH_CR_MER                                    FLASH_CR_MER_Msk
#define FLASH_CR_OPTPG_Pos                              (4U)                               /*!< Option Byte Program */
#define FLASH_CR_OPTPG_Msk                              (0x1UL << FLASH_CR_OPTPG_Pos)      /*!< 0x00000010 */
#define FLASH_CR_OPTPG                                  FLASH_CR_OPTPG_Msk
#define FLASH_CR_OPTER_Pos                              (5U)                               /*!< Option Byte Erase */
#define FLASH_CR_OPTER_Msk                              (0x1UL << FLASH_CR_OPTER_Pos)      /*!< 0x00000020 */
#define FLASH_CR_OPTER                                  FLASH_CR_OPTER_Msk
#define FLASH_CR_START_Pos                              (6U)                               /*!< Start Erase */
#define FLASH_CR_START_Msk                              (0x1UL << FLASH_CR_START_Pos)      /*!< 0x00000040 */
#define FLASH_CR_START                                  FLASH_CR_START_Msk
#define FLASH_CR_LOCK_Pos                               (7U)                               /*!< Lock */
#define FLASH_CR_LOCK_Msk                               (0x1UL << FLASH_CR_LOCK_Pos)       /*!< 0x00000080 */
#define FLASH_CR_LOCK                                   FLASH_CR_LOCK_Msk
#define FLASH_CR_DS_LOCK_Pos                            (8U)                               /*!< Data sector Lock */
#define FLASH_CR_DS_LOCK_Msk                            (0x1UL << FLASH_CR_DS_LOCK_Pos)    /*!< 0x00000100 */
#define FLASH_CR_DS_LOCK                                FLASH_CR_DS_LOCK_Msk
#define FLASH_CR_OBWEN_Pos                              (9U)                               /*!< Option Byte Write Enable */
#define FLASH_CR_OBWEN_Msk                              (0x1UL << FLASH_CR_OBWEN_Pos)      /*!< 0x00000200 */
#define FLASH_CR_OBWEN                                  FLASH_CR_OBWEN_Msk
#define FLASH_CR_ERRIEN_Pos                             (10U)                              /*!< Error Interrupt Enable */
#define FLASH_CR_ERRIEN_Msk                             (0x1UL << FLASH_CR_ERRIEN_Pos)     /*!< 0x00000400 */
#define FLASH_CR_ERRIEN                                 FLASH_CR_ERRIEN_Msk
#define FLASH_CR_OCIEN_Pos                              (12U)                              /*!< Operation Complete Interrupt Enable */
#define FLASH_CR_OCIEN_Msk                              (0x1UL << FLASH_CR_OCIEN_Pos)      /*!< 0x00001000 */
#define FLASH_CR_OCIEN                                  FLASH_CR_OCIEN_Msk
#define FLASH_CR_OP_RELOAD_Pos                          (13U)                              /*!< Option byte reload */
#define FLASH_CR_OP_RELOAD_Msk                          (0x1UL << FLASH_CR_OP_RELOAD_Pos)  /*!< 0x00002000 */
#define FLASH_CR_OP_RELOAD                              FLASH_CR_OP_RELOAD_Msk

/* =============================================  Bit definition for FLASH_AR register  ============================================= */
#define FLASH_AR_FAR_Pos                                (0U)                                /*!< Flash Address */
#define FLASH_AR_FAR_Msk                                (0xFFFFFFFFUL << FLASH_AR_FAR_Pos)  /*!< 0xFFFFFFFF */
#define FLASH_AR_FAR                                    FLASH_AR_FAR_Msk

/* ============================================  Bit definition for FLASH_OBR register  ============================================= */
#define FLASH_OBR_OPTERR_Pos                            (0U)                             /*!< Option Byte Error */
#define FLASH_OBR_OPTERR_Msk                            (0x1UL << FLASH_OBR_OPTERR_Pos)  /*!< 0x00000001 */
#define FLASH_OBR_OPTERR                                FLASH_OBR_OPTERR_Msk
#define FLASH_OBR_RDPRT_Pos                             (1U)                             /*!< Read Protect */
#define FLASH_OBR_RDPRT_Msk                             (0x1UL << FLASH_OBR_RDPRT_Pos)   /*!< 0x00000002 */
#define FLASH_OBR_RDPRT                                 FLASH_OBR_RDPRT_Msk
#define FLASH_OBR_UOB_Pos                               (2U)                             /*!< User Option Byte */
#define FLASH_OBR_UOB_0                                 (0x1UL << FLASH_OBR_UOB_Pos)     /*!< 0x00000004 */
#define FLASH_OBR_UOB_1                                 (0x2UL << FLASH_OBR_UOB_Pos)     /*!< 0x00000008 */
#define FLASH_OBR_UOB_2                                 (0x4UL << FLASH_OBR_UOB_Pos)     /*!< 0x00000010 */
#define FLASH_OBR_UOB_3                                 (0x8UL << FLASH_OBR_UOB_Pos)     /*!< 0x00000020 */
#define FLASH_OBR_UOB_4                                 (0x10UL << FLASH_OBR_UOB_Pos)    /*!< 0x00000040 */
#define FLASH_OBR_UOB_5                                 (0x20UL << FLASH_OBR_UOB_Pos)    /*!< 0x00000080 */
#define FLASH_OBR_UOB_6                                 (0x40UL << FLASH_OBR_UOB_Pos)    /*!< 0x00000100 */
#define FLASH_OBR_UOB_Msk                               (0x7FUL << FLASH_OBR_UOB_Pos)    /*!< 0x000001FC */
#define FLASH_OBR_UOB                                   FLASH_OBR_UOB_Msk

/* ============================================  Bit definition for FLASH_WRPR register  ============================================ */
#define FLASH_WRPR_WRPR_Pos                             (0U)                                   /*!< Write Protect */
#define FLASH_WRPR_WRPR_Msk                             (0xFFFFFFFFUL << FLASH_WRPR_WRPR_Pos)  /*!< 0xFFFFFFFF */
#define FLASH_WRPR_WRPR                                 FLASH_WRPR_WRPR_Msk

/* ===========================================  Bit definition for FLASH_DSKEY register  ============================================ */
#define FLASH_DSKEY_DSKEY_Pos                           (0U)                                     /*!< Data sector Key */
#define FLASH_DSKEY_DSKEY_Msk                           (0xFFFFFFFFUL << FLASH_DSKEY_DSKEY_Pos)  /*!< 0xFFFFFFFF */
#define FLASH_DSKEY_DSKEY                               FLASH_DSKEY_DSKEY_Msk


/* ================================================================================================================================== */
/* =============================================================  CRC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for CRC_DATA register  ============================================= */
#define CRC_DATA_DATA_Pos                               (0U)                                 /*!< Data register bits */
#define CRC_DATA_DATA_Msk                               (0xFFFFFFFFUL << CRC_DATA_DATA_Pos)  /*!< 0xFFFFFFFF */
#define CRC_DATA_DATA                                   CRC_DATA_DATA_Msk

/* =============================================  Bit definition for CRC_CTRL register  ============================================= */
#define CRC_CTRL_RST_Pos                                (0U)                             /*!< reset bit */
#define CRC_CTRL_RST_Msk                                (0x1UL << CRC_CTRL_RST_Pos)      /*!< 0x00000001 */
#define CRC_CTRL_RST                                    CRC_CTRL_RST_Msk
#define CRC_CTRL_POLSIZE_Pos                            (3U)                             /*!< Polynomial size */
#define CRC_CTRL_POLSIZE_0                              (0x1UL << CRC_CTRL_POLSIZE_Pos)  /*!< 0x00000008 */
#define CRC_CTRL_POLSIZE_1                              (0x2UL << CRC_CTRL_POLSIZE_Pos)  /*!< 0x00000010 */
#define CRC_CTRL_POLSIZE_Msk                            (0x3UL << CRC_CTRL_POLSIZE_Pos)  /*!< 0x00000018 */
#define CRC_CTRL_POLSIZE                                CRC_CTRL_POLSIZE_Msk
#define CRC_CTRL_REVI_Pos                               (5U)                             /*!< Reverse input data */
#define CRC_CTRL_REVI_0                                 (0x1UL << CRC_CTRL_REVI_Pos)     /*!< 0x00000020 */
#define CRC_CTRL_REVI_1                                 (0x2UL << CRC_CTRL_REVI_Pos)     /*!< 0x00000040 */
#define CRC_CTRL_REVI_Msk                               (0x3UL << CRC_CTRL_REVI_Pos)     /*!< 0x00000060 */
#define CRC_CTRL_REVI                                   CRC_CTRL_REVI_Msk
#define CRC_CTRL_REVO_Pos                               (7U)                             /*!< Reverse output data */
#define CRC_CTRL_REVO_Msk                               (0x1UL << CRC_CTRL_REVO_Pos)     /*!< 0x00000080 */
#define CRC_CTRL_REVO                                   CRC_CTRL_REVO_Msk

/* ===========================================  Bit definition for CRC_INITVAL register  ============================================ */
#define CRC_INITVAL_VALUE_Pos                           (0U)                                     /*!< Programmable initial CRC value */
#define CRC_INITVAL_VALUE_Msk                           (0xFFFFFFFFUL << CRC_INITVAL_VALUE_Pos)  /*!< 0xFFFFFFFF */
#define CRC_INITVAL_VALUE                               CRC_INITVAL_VALUE_Msk

/* =============================================  Bit definition for CRC_POL register  ============================================== */
#define CRC_POL_POL_Pos                                 (0U)                        /*!< CRC polynomial select */
#define CRC_POL_POL_0                                   (0x1UL << CRC_POL_POL_Pos)  /*!< 0x00000001 */
#define CRC_POL_POL_1                                   (0x2UL << CRC_POL_POL_Pos)  /*!< 0x00000002 */
#define CRC_POL_POL_Msk                                 (0x3UL << CRC_POL_POL_Pos)  /*!< 0x00000003 */
#define CRC_POL_POL                                     CRC_POL_POL_Msk

/* ================================================================================================================================== */
/* =============================================================  GPIO  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for GPIO_MODE register  ============================================= */
#define GPIO_MODE_MODE0_Pos                             (0U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE0_0                               (0x1UL << GPIO_MODE_MODE0_Pos)   /*!< 0x00000001 */
#define GPIO_MODE_MODE0_1                               (0x2UL << GPIO_MODE_MODE0_Pos)   /*!< 0x00000002 */
#define GPIO_MODE_MODE0_Msk                             (0x3UL << GPIO_MODE_MODE0_Pos)   /*!< 0x00000003 */
#define GPIO_MODE_MODE0                                 GPIO_MODE_MODE0_Msk
#define GPIO_MODE_MODE1_Pos                             (2U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE1_0                               (0x1UL << GPIO_MODE_MODE1_Pos)   /*!< 0x00000004 */
#define GPIO_MODE_MODE1_1                               (0x2UL << GPIO_MODE_MODE1_Pos)   /*!< 0x00000008 */
#define GPIO_MODE_MODE1_Msk                             (0x3UL << GPIO_MODE_MODE1_Pos)   /*!< 0x0000000C */
#define GPIO_MODE_MODE1                                 GPIO_MODE_MODE1_Msk
#define GPIO_MODE_MODE2_Pos                             (4U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE2_0                               (0x1UL << GPIO_MODE_MODE2_Pos)   /*!< 0x00000010 */
#define GPIO_MODE_MODE2_1                               (0x2UL << GPIO_MODE_MODE2_Pos)   /*!< 0x00000020 */
#define GPIO_MODE_MODE2_Msk                             (0x3UL << GPIO_MODE_MODE2_Pos)   /*!< 0x00000030 */
#define GPIO_MODE_MODE2                                 GPIO_MODE_MODE2_Msk
#define GPIO_MODE_MODE3_Pos                             (6U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE3_0                               (0x1UL << GPIO_MODE_MODE3_Pos)   /*!< 0x00000040 */
#define GPIO_MODE_MODE3_1                               (0x2UL << GPIO_MODE_MODE3_Pos)   /*!< 0x00000080 */
#define GPIO_MODE_MODE3_Msk                             (0x3UL << GPIO_MODE_MODE3_Pos)   /*!< 0x000000C0 */
#define GPIO_MODE_MODE3                                 GPIO_MODE_MODE3_Msk
#define GPIO_MODE_MODE4_Pos                             (8U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE4_0                               (0x1UL << GPIO_MODE_MODE4_Pos)   /*!< 0x00000100 */
#define GPIO_MODE_MODE4_1                               (0x2UL << GPIO_MODE_MODE4_Pos)   /*!< 0x00000200 */
#define GPIO_MODE_MODE4_Msk                             (0x3UL << GPIO_MODE_MODE4_Pos)   /*!< 0x00000300 */
#define GPIO_MODE_MODE4                                 GPIO_MODE_MODE4_Msk
#define GPIO_MODE_MODE5_Pos                             (10U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE5_0                               (0x1UL << GPIO_MODE_MODE5_Pos)   /*!< 0x00000400 */
#define GPIO_MODE_MODE5_1                               (0x2UL << GPIO_MODE_MODE5_Pos)   /*!< 0x00000800 */
#define GPIO_MODE_MODE5_Msk                             (0x3UL << GPIO_MODE_MODE5_Pos)   /*!< 0x00000C00 */
#define GPIO_MODE_MODE5                                 GPIO_MODE_MODE5_Msk
#define GPIO_MODE_MODE6_Pos                             (12U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE6_0                               (0x1UL << GPIO_MODE_MODE6_Pos)   /*!< 0x00001000 */
#define GPIO_MODE_MODE6_1                               (0x2UL << GPIO_MODE_MODE6_Pos)   /*!< 0x00002000 */
#define GPIO_MODE_MODE6_Msk                             (0x3UL << GPIO_MODE_MODE6_Pos)   /*!< 0x00003000 */
#define GPIO_MODE_MODE6                                 GPIO_MODE_MODE6_Msk
#define GPIO_MODE_MODE7_Pos                             (14U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE7_0                               (0x1UL << GPIO_MODE_MODE7_Pos)   /*!< 0x00004000 */
#define GPIO_MODE_MODE7_1                               (0x2UL << GPIO_MODE_MODE7_Pos)   /*!< 0x00008000 */
#define GPIO_MODE_MODE7_Msk                             (0x3UL << GPIO_MODE_MODE7_Pos)   /*!< 0x0000C000 */
#define GPIO_MODE_MODE7                                 GPIO_MODE_MODE7_Msk
#define GPIO_MODE_MODE8_Pos                             (16U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE8_0                               (0x1UL << GPIO_MODE_MODE8_Pos)   /*!< 0x00010000 */
#define GPIO_MODE_MODE8_1                               (0x2UL << GPIO_MODE_MODE8_Pos)   /*!< 0x00020000 */
#define GPIO_MODE_MODE8_Msk                             (0x3UL << GPIO_MODE_MODE8_Pos)   /*!< 0x00030000 */
#define GPIO_MODE_MODE8                                 GPIO_MODE_MODE8_Msk
#define GPIO_MODE_MODE9_Pos                             (18U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE9_0                               (0x1UL << GPIO_MODE_MODE9_Pos)   /*!< 0x00040000 */
#define GPIO_MODE_MODE9_1                               (0x2UL << GPIO_MODE_MODE9_Pos)   /*!< 0x00080000 */
#define GPIO_MODE_MODE9_Msk                             (0x3UL << GPIO_MODE_MODE9_Pos)   /*!< 0x000C0000 */
#define GPIO_MODE_MODE9                                 GPIO_MODE_MODE9_Msk
#define GPIO_MODE_MODE10_Pos                            (20U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE10_0                              (0x1UL << GPIO_MODE_MODE10_Pos)  /*!< 0x00100000 */
#define GPIO_MODE_MODE10_1                              (0x2UL << GPIO_MODE_MODE10_Pos)  /*!< 0x00200000 */
#define GPIO_MODE_MODE10_Msk                            (0x3UL << GPIO_MODE_MODE10_Pos)  /*!< 0x00300000 */
#define GPIO_MODE_MODE10                                GPIO_MODE_MODE10_Msk
#define GPIO_MODE_MODE11_Pos                            (22U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE11_0                              (0x1UL << GPIO_MODE_MODE11_Pos)  /*!< 0x00400000 */
#define GPIO_MODE_MODE11_1                              (0x2UL << GPIO_MODE_MODE11_Pos)  /*!< 0x00800000 */
#define GPIO_MODE_MODE11_Msk                            (0x3UL << GPIO_MODE_MODE11_Pos)  /*!< 0x00C00000 */
#define GPIO_MODE_MODE11                                GPIO_MODE_MODE11_Msk
#define GPIO_MODE_MODE12_Pos                            (24U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE12_0                              (0x1UL << GPIO_MODE_MODE12_Pos)  /*!< 0x01000000 */
#define GPIO_MODE_MODE12_1                              (0x2UL << GPIO_MODE_MODE12_Pos)  /*!< 0x02000000 */
#define GPIO_MODE_MODE12_Msk                            (0x3UL << GPIO_MODE_MODE12_Pos)  /*!< 0x03000000 */
#define GPIO_MODE_MODE12                                GPIO_MODE_MODE12_Msk
#define GPIO_MODE_MODE13_Pos                            (26U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE13_0                              (0x1UL << GPIO_MODE_MODE13_Pos)  /*!< 0x04000000 */
#define GPIO_MODE_MODE13_1                              (0x2UL << GPIO_MODE_MODE13_Pos)  /*!< 0x08000000 */
#define GPIO_MODE_MODE13_Msk                            (0x3UL << GPIO_MODE_MODE13_Pos)  /*!< 0x0C000000 */
#define GPIO_MODE_MODE13                                GPIO_MODE_MODE13_Msk
#define GPIO_MODE_MODE14_Pos                            (28U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE14_0                              (0x1UL << GPIO_MODE_MODE14_Pos)  /*!< 0x10000000 */
#define GPIO_MODE_MODE14_1                              (0x2UL << GPIO_MODE_MODE14_Pos)  /*!< 0x20000000 */
#define GPIO_MODE_MODE14_Msk                            (0x3UL << GPIO_MODE_MODE14_Pos)  /*!< 0x30000000 */
#define GPIO_MODE_MODE14                                GPIO_MODE_MODE14_Msk
#define GPIO_MODE_MODE15_Pos                            (30U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_MODE_MODE15_0                              (0x1UL << GPIO_MODE_MODE15_Pos)  /*!< 0x40000000 */
#define GPIO_MODE_MODE15_1                              (0x2UL << GPIO_MODE_MODE15_Pos)  /*!< 0x80000000 */
#define GPIO_MODE_MODE15_Msk                            (0x3UL << GPIO_MODE_MODE15_Pos)  /*!< 0xC0000000 */
#define GPIO_MODE_MODE15                                GPIO_MODE_MODE15_Msk

/* ============================================  Bit definition for GPIO_OMODE register  ============================================ */
#define GPIO_OMODE_OMODE0_Pos                           (0U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE0_Msk                           (0x1UL << GPIO_OMODE_OMODE0_Pos)   /*!< 0x00000001 */
#define GPIO_OMODE_OMODE0                               GPIO_OMODE_OMODE0_Msk
#define GPIO_OMODE_OMODE1_Pos                           (1U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE1_Msk                           (0x1UL << GPIO_OMODE_OMODE1_Pos)   /*!< 0x00000002 */
#define GPIO_OMODE_OMODE1                               GPIO_OMODE_OMODE1_Msk
#define GPIO_OMODE_OMODE2_Pos                           (2U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE2_Msk                           (0x1UL << GPIO_OMODE_OMODE2_Pos)   /*!< 0x00000004 */
#define GPIO_OMODE_OMODE2                               GPIO_OMODE_OMODE2_Msk
#define GPIO_OMODE_OMODE3_Pos                           (3U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE3_Msk                           (0x1UL << GPIO_OMODE_OMODE3_Pos)   /*!< 0x00000008 */
#define GPIO_OMODE_OMODE3                               GPIO_OMODE_OMODE3_Msk
#define GPIO_OMODE_OMODE4_Pos                           (4U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE4_Msk                           (0x1UL << GPIO_OMODE_OMODE4_Pos)   /*!< 0x00000010 */
#define GPIO_OMODE_OMODE4                               GPIO_OMODE_OMODE4_Msk
#define GPIO_OMODE_OMODE5_Pos                           (5U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE5_Msk                           (0x1UL << GPIO_OMODE_OMODE5_Pos)   /*!< 0x00000020 */
#define GPIO_OMODE_OMODE5                               GPIO_OMODE_OMODE5_Msk
#define GPIO_OMODE_OMODE6_Pos                           (6U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE6_Msk                           (0x1UL << GPIO_OMODE_OMODE6_Pos)   /*!< 0x00000040 */
#define GPIO_OMODE_OMODE6                               GPIO_OMODE_OMODE6_Msk
#define GPIO_OMODE_OMODE7_Pos                           (7U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE7_Msk                           (0x1UL << GPIO_OMODE_OMODE7_Pos)   /*!< 0x00000080 */
#define GPIO_OMODE_OMODE7                               GPIO_OMODE_OMODE7_Msk
#define GPIO_OMODE_OMODE8_Pos                           (8U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE8_Msk                           (0x1UL << GPIO_OMODE_OMODE8_Pos)   /*!< 0x00000100 */
#define GPIO_OMODE_OMODE8                               GPIO_OMODE_OMODE8_Msk
#define GPIO_OMODE_OMODE9_Pos                           (9U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE9_Msk                           (0x1UL << GPIO_OMODE_OMODE9_Pos)   /*!< 0x00000200 */
#define GPIO_OMODE_OMODE9                               GPIO_OMODE_OMODE9_Msk
#define GPIO_OMODE_OMODE10_Pos                          (10U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE10_Msk                          (0x1UL << GPIO_OMODE_OMODE10_Pos)  /*!< 0x00000400 */
#define GPIO_OMODE_OMODE10                              GPIO_OMODE_OMODE10_Msk
#define GPIO_OMODE_OMODE11_Pos                          (11U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE11_Msk                          (0x1UL << GPIO_OMODE_OMODE11_Pos)  /*!< 0x00000800 */
#define GPIO_OMODE_OMODE11                              GPIO_OMODE_OMODE11_Msk
#define GPIO_OMODE_OMODE12_Pos                          (12U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE12_Msk                          (0x1UL << GPIO_OMODE_OMODE12_Pos)  /*!< 0x00001000 */
#define GPIO_OMODE_OMODE12                              GPIO_OMODE_OMODE12_Msk
#define GPIO_OMODE_OMODE13_Pos                          (13U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE13_Msk                          (0x1UL << GPIO_OMODE_OMODE13_Pos)  /*!< 0x00002000 */
#define GPIO_OMODE_OMODE13                              GPIO_OMODE_OMODE13_Msk
#define GPIO_OMODE_OMODE14_Pos                          (14U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE14_Msk                          (0x1UL << GPIO_OMODE_OMODE14_Pos)  /*!< 0x00004000 */
#define GPIO_OMODE_OMODE14                              GPIO_OMODE_OMODE14_Msk
#define GPIO_OMODE_OMODE15_Pos                          (15U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OMODE_OMODE15_Msk                          (0x1UL << GPIO_OMODE_OMODE15_Pos)  /*!< 0x00008000 */
#define GPIO_OMODE_OMODE15                              GPIO_OMODE_OMODE15_Msk

/* ============================================  Bit definition for GPIO_OSSEL register  ============================================ */
#define GPIO_OSSEL_OSSEL0_Pos                           (0U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL0_0                             (0x1UL << GPIO_OSSEL_OSSEL0_Pos)   /*!< 0x00000001 */
#define GPIO_OSSEL_OSSEL0_1                             (0x2UL << GPIO_OSSEL_OSSEL0_Pos)   /*!< 0x00000002 */
#define GPIO_OSSEL_OSSEL0_Msk                           (0x3UL << GPIO_OSSEL_OSSEL0_Pos)   /*!< 0x00000003 */
#define GPIO_OSSEL_OSSEL0                               GPIO_OSSEL_OSSEL0_Msk
#define GPIO_OSSEL_OSSEL1_Pos                           (2U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL1_0                             (0x1UL << GPIO_OSSEL_OSSEL1_Pos)   /*!< 0x00000004 */
#define GPIO_OSSEL_OSSEL1_1                             (0x2UL << GPIO_OSSEL_OSSEL1_Pos)   /*!< 0x00000008 */
#define GPIO_OSSEL_OSSEL1_Msk                           (0x3UL << GPIO_OSSEL_OSSEL1_Pos)   /*!< 0x0000000C */
#define GPIO_OSSEL_OSSEL1                               GPIO_OSSEL_OSSEL1_Msk
#define GPIO_OSSEL_OSSEL2_Pos                           (4U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL2_0                             (0x1UL << GPIO_OSSEL_OSSEL2_Pos)   /*!< 0x00000010 */
#define GPIO_OSSEL_OSSEL2_1                             (0x2UL << GPIO_OSSEL_OSSEL2_Pos)   /*!< 0x00000020 */
#define GPIO_OSSEL_OSSEL2_Msk                           (0x3UL << GPIO_OSSEL_OSSEL2_Pos)   /*!< 0x00000030 */
#define GPIO_OSSEL_OSSEL2                               GPIO_OSSEL_OSSEL2_Msk
#define GPIO_OSSEL_OSSEL3_Pos                           (6U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL3_0                             (0x1UL << GPIO_OSSEL_OSSEL3_Pos)   /*!< 0x00000040 */
#define GPIO_OSSEL_OSSEL3_1                             (0x2UL << GPIO_OSSEL_OSSEL3_Pos)   /*!< 0x00000080 */
#define GPIO_OSSEL_OSSEL3_Msk                           (0x3UL << GPIO_OSSEL_OSSEL3_Pos)   /*!< 0x000000C0 */
#define GPIO_OSSEL_OSSEL3                               GPIO_OSSEL_OSSEL3_Msk
#define GPIO_OSSEL_OSSEL4_Pos                           (8U)                               /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL4_0                             (0x1UL << GPIO_OSSEL_OSSEL4_Pos)   /*!< 0x00000100 */
#define GPIO_OSSEL_OSSEL4_1                             (0x2UL << GPIO_OSSEL_OSSEL4_Pos)   /*!< 0x00000200 */
#define GPIO_OSSEL_OSSEL4_Msk                           (0x3UL << GPIO_OSSEL_OSSEL4_Pos)   /*!< 0x00000300 */
#define GPIO_OSSEL_OSSEL4                               GPIO_OSSEL_OSSEL4_Msk
#define GPIO_OSSEL_OSSEL5_Pos                           (10U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL5_0                             (0x1UL << GPIO_OSSEL_OSSEL5_Pos)   /*!< 0x00000400 */
#define GPIO_OSSEL_OSSEL5_1                             (0x2UL << GPIO_OSSEL_OSSEL5_Pos)   /*!< 0x00000800 */
#define GPIO_OSSEL_OSSEL5_Msk                           (0x3UL << GPIO_OSSEL_OSSEL5_Pos)   /*!< 0x00000C00 */
#define GPIO_OSSEL_OSSEL5                               GPIO_OSSEL_OSSEL5_Msk
#define GPIO_OSSEL_OSSEL6_Pos                           (12U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL6_0                             (0x1UL << GPIO_OSSEL_OSSEL6_Pos)   /*!< 0x00001000 */
#define GPIO_OSSEL_OSSEL6_1                             (0x2UL << GPIO_OSSEL_OSSEL6_Pos)   /*!< 0x00002000 */
#define GPIO_OSSEL_OSSEL6_Msk                           (0x3UL << GPIO_OSSEL_OSSEL6_Pos)   /*!< 0x00003000 */
#define GPIO_OSSEL_OSSEL6                               GPIO_OSSEL_OSSEL6_Msk
#define GPIO_OSSEL_OSSEL7_Pos                           (14U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL7_0                             (0x1UL << GPIO_OSSEL_OSSEL7_Pos)   /*!< 0x00004000 */
#define GPIO_OSSEL_OSSEL7_1                             (0x2UL << GPIO_OSSEL_OSSEL7_Pos)   /*!< 0x00008000 */
#define GPIO_OSSEL_OSSEL7_Msk                           (0x3UL << GPIO_OSSEL_OSSEL7_Pos)   /*!< 0x0000C000 */
#define GPIO_OSSEL_OSSEL7                               GPIO_OSSEL_OSSEL7_Msk
#define GPIO_OSSEL_OSSEL8_Pos                           (16U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL8_0                             (0x1UL << GPIO_OSSEL_OSSEL8_Pos)   /*!< 0x00010000 */
#define GPIO_OSSEL_OSSEL8_1                             (0x2UL << GPIO_OSSEL_OSSEL8_Pos)   /*!< 0x00020000 */
#define GPIO_OSSEL_OSSEL8_Msk                           (0x3UL << GPIO_OSSEL_OSSEL8_Pos)   /*!< 0x00030000 */
#define GPIO_OSSEL_OSSEL8                               GPIO_OSSEL_OSSEL8_Msk
#define GPIO_OSSEL_OSSEL9_Pos                           (18U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL9_0                             (0x1UL << GPIO_OSSEL_OSSEL9_Pos)   /*!< 0x00040000 */
#define GPIO_OSSEL_OSSEL9_1                             (0x2UL << GPIO_OSSEL_OSSEL9_Pos)   /*!< 0x00080000 */
#define GPIO_OSSEL_OSSEL9_Msk                           (0x3UL << GPIO_OSSEL_OSSEL9_Pos)   /*!< 0x000C0000 */
#define GPIO_OSSEL_OSSEL9                               GPIO_OSSEL_OSSEL9_Msk
#define GPIO_OSSEL_OSSEL10_Pos                          (20U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL10_0                            (0x1UL << GPIO_OSSEL_OSSEL10_Pos)  /*!< 0x00100000 */
#define GPIO_OSSEL_OSSEL10_1                            (0x2UL << GPIO_OSSEL_OSSEL10_Pos)  /*!< 0x00200000 */
#define GPIO_OSSEL_OSSEL10_Msk                          (0x3UL << GPIO_OSSEL_OSSEL10_Pos)  /*!< 0x00300000 */
#define GPIO_OSSEL_OSSEL10                              GPIO_OSSEL_OSSEL10_Msk
#define GPIO_OSSEL_OSSEL11_Pos                          (22U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL11_0                            (0x1UL << GPIO_OSSEL_OSSEL11_Pos)  /*!< 0x00400000 */
#define GPIO_OSSEL_OSSEL11_1                            (0x2UL << GPIO_OSSEL_OSSEL11_Pos)  /*!< 0x00800000 */
#define GPIO_OSSEL_OSSEL11_Msk                          (0x3UL << GPIO_OSSEL_OSSEL11_Pos)  /*!< 0x00C00000 */
#define GPIO_OSSEL_OSSEL11                              GPIO_OSSEL_OSSEL11_Msk
#define GPIO_OSSEL_OSSEL12_Pos                          (24U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL12_0                            (0x1UL << GPIO_OSSEL_OSSEL12_Pos)  /*!< 0x01000000 */
#define GPIO_OSSEL_OSSEL12_1                            (0x2UL << GPIO_OSSEL_OSSEL12_Pos)  /*!< 0x02000000 */
#define GPIO_OSSEL_OSSEL12_Msk                          (0x3UL << GPIO_OSSEL_OSSEL12_Pos)  /*!< 0x03000000 */
#define GPIO_OSSEL_OSSEL12                              GPIO_OSSEL_OSSEL12_Msk
#define GPIO_OSSEL_OSSEL13_Pos                          (26U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL13_0                            (0x1UL << GPIO_OSSEL_OSSEL13_Pos)  /*!< 0x04000000 */
#define GPIO_OSSEL_OSSEL13_1                            (0x2UL << GPIO_OSSEL_OSSEL13_Pos)  /*!< 0x08000000 */
#define GPIO_OSSEL_OSSEL13_Msk                          (0x3UL << GPIO_OSSEL_OSSEL13_Pos)  /*!< 0x0C000000 */
#define GPIO_OSSEL_OSSEL13                              GPIO_OSSEL_OSSEL13_Msk
#define GPIO_OSSEL_OSSEL14_Pos                          (28U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL14_0                            (0x1UL << GPIO_OSSEL_OSSEL14_Pos)  /*!< 0x10000000 */
#define GPIO_OSSEL_OSSEL14_1                            (0x2UL << GPIO_OSSEL_OSSEL14_Pos)  /*!< 0x20000000 */
#define GPIO_OSSEL_OSSEL14_Msk                          (0x3UL << GPIO_OSSEL_OSSEL14_Pos)  /*!< 0x30000000 */
#define GPIO_OSSEL_OSSEL14                              GPIO_OSSEL_OSSEL14_Msk
#define GPIO_OSSEL_OSSEL15_Pos                          (30U)                              /*!< Port x configuration bits (y = 0..15) */
#define GPIO_OSSEL_OSSEL15_0                            (0x1UL << GPIO_OSSEL_OSSEL15_Pos)  /*!< 0x40000000 */
#define GPIO_OSSEL_OSSEL15_1                            (0x2UL << GPIO_OSSEL_OSSEL15_Pos)  /*!< 0x80000000 */
#define GPIO_OSSEL_OSSEL15_Msk                          (0x3UL << GPIO_OSSEL_OSSEL15_Pos)  /*!< 0xC0000000 */
#define GPIO_OSSEL_OSSEL15                              GPIO_OSSEL_OSSEL15_Msk

/* ============================================  Bit definition for GPIO_PUPD register  ============================================= */
#define GPIO_PUPD_PUPD0_Pos                             (0U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD0_0                               (0x1UL << GPIO_PUPD_PUPD0_Pos)   /*!< 0x00000001 */
#define GPIO_PUPD_PUPD0_1                               (0x2UL << GPIO_PUPD_PUPD0_Pos)   /*!< 0x00000002 */
#define GPIO_PUPD_PUPD0_Msk                             (0x3UL << GPIO_PUPD_PUPD0_Pos)   /*!< 0x00000003 */
#define GPIO_PUPD_PUPD0                                 GPIO_PUPD_PUPD0_Msk
#define GPIO_PUPD_PUPD1_Pos                             (2U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD1_0                               (0x1UL << GPIO_PUPD_PUPD1_Pos)   /*!< 0x00000004 */
#define GPIO_PUPD_PUPD1_1                               (0x2UL << GPIO_PUPD_PUPD1_Pos)   /*!< 0x00000008 */
#define GPIO_PUPD_PUPD1_Msk                             (0x3UL << GPIO_PUPD_PUPD1_Pos)   /*!< 0x0000000C */
#define GPIO_PUPD_PUPD1                                 GPIO_PUPD_PUPD1_Msk
#define GPIO_PUPD_PUPD2_Pos                             (4U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD2_0                               (0x1UL << GPIO_PUPD_PUPD2_Pos)   /*!< 0x00000010 */
#define GPIO_PUPD_PUPD2_1                               (0x2UL << GPIO_PUPD_PUPD2_Pos)   /*!< 0x00000020 */
#define GPIO_PUPD_PUPD2_Msk                             (0x3UL << GPIO_PUPD_PUPD2_Pos)   /*!< 0x00000030 */
#define GPIO_PUPD_PUPD2                                 GPIO_PUPD_PUPD2_Msk
#define GPIO_PUPD_PUPD3_Pos                             (6U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD3_0                               (0x1UL << GPIO_PUPD_PUPD3_Pos)   /*!< 0x00000040 */
#define GPIO_PUPD_PUPD3_1                               (0x2UL << GPIO_PUPD_PUPD3_Pos)   /*!< 0x00000080 */
#define GPIO_PUPD_PUPD3_Msk                             (0x3UL << GPIO_PUPD_PUPD3_Pos)   /*!< 0x000000C0 */
#define GPIO_PUPD_PUPD3                                 GPIO_PUPD_PUPD3_Msk
#define GPIO_PUPD_PUPD4_Pos                             (8U)                             /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD4_0                               (0x1UL << GPIO_PUPD_PUPD4_Pos)   /*!< 0x00000100 */
#define GPIO_PUPD_PUPD4_1                               (0x2UL << GPIO_PUPD_PUPD4_Pos)   /*!< 0x00000200 */
#define GPIO_PUPD_PUPD4_Msk                             (0x3UL << GPIO_PUPD_PUPD4_Pos)   /*!< 0x00000300 */
#define GPIO_PUPD_PUPD4                                 GPIO_PUPD_PUPD4_Msk
#define GPIO_PUPD_PUPD5_Pos                             (10U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD5_0                               (0x1UL << GPIO_PUPD_PUPD5_Pos)   /*!< 0x00000400 */
#define GPIO_PUPD_PUPD5_1                               (0x2UL << GPIO_PUPD_PUPD5_Pos)   /*!< 0x00000800 */
#define GPIO_PUPD_PUPD5_Msk                             (0x3UL << GPIO_PUPD_PUPD5_Pos)   /*!< 0x00000C00 */
#define GPIO_PUPD_PUPD5                                 GPIO_PUPD_PUPD5_Msk
#define GPIO_PUPD_PUPD6_Pos                             (12U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD6_0                               (0x1UL << GPIO_PUPD_PUPD6_Pos)   /*!< 0x00001000 */
#define GPIO_PUPD_PUPD6_1                               (0x2UL << GPIO_PUPD_PUPD6_Pos)   /*!< 0x00002000 */
#define GPIO_PUPD_PUPD6_Msk                             (0x3UL << GPIO_PUPD_PUPD6_Pos)   /*!< 0x00003000 */
#define GPIO_PUPD_PUPD6                                 GPIO_PUPD_PUPD6_Msk
#define GPIO_PUPD_PUPD7_Pos                             (14U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD7_0                               (0x1UL << GPIO_PUPD_PUPD7_Pos)   /*!< 0x00004000 */
#define GPIO_PUPD_PUPD7_1                               (0x2UL << GPIO_PUPD_PUPD7_Pos)   /*!< 0x00008000 */
#define GPIO_PUPD_PUPD7_Msk                             (0x3UL << GPIO_PUPD_PUPD7_Pos)   /*!< 0x0000C000 */
#define GPIO_PUPD_PUPD7                                 GPIO_PUPD_PUPD7_Msk
#define GPIO_PUPD_PUPD8_Pos                             (16U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD8_0                               (0x1UL << GPIO_PUPD_PUPD8_Pos)   /*!< 0x00010000 */
#define GPIO_PUPD_PUPD8_1                               (0x2UL << GPIO_PUPD_PUPD8_Pos)   /*!< 0x00020000 */
#define GPIO_PUPD_PUPD8_Msk                             (0x3UL << GPIO_PUPD_PUPD8_Pos)   /*!< 0x00030000 */
#define GPIO_PUPD_PUPD8                                 GPIO_PUPD_PUPD8_Msk
#define GPIO_PUPD_PUPD9_Pos                             (18U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD9_0                               (0x1UL << GPIO_PUPD_PUPD9_Pos)   /*!< 0x00040000 */
#define GPIO_PUPD_PUPD9_1                               (0x2UL << GPIO_PUPD_PUPD9_Pos)   /*!< 0x00080000 */
#define GPIO_PUPD_PUPD9_Msk                             (0x3UL << GPIO_PUPD_PUPD9_Pos)   /*!< 0x000C0000 */
#define GPIO_PUPD_PUPD9                                 GPIO_PUPD_PUPD9_Msk
#define GPIO_PUPD_PUPD10_Pos                            (20U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD10_0                              (0x1UL << GPIO_PUPD_PUPD10_Pos)  /*!< 0x00100000 */
#define GPIO_PUPD_PUPD10_1                              (0x2UL << GPIO_PUPD_PUPD10_Pos)  /*!< 0x00200000 */
#define GPIO_PUPD_PUPD10_Msk                            (0x3UL << GPIO_PUPD_PUPD10_Pos)  /*!< 0x00300000 */
#define GPIO_PUPD_PUPD10                                GPIO_PUPD_PUPD10_Msk
#define GPIO_PUPD_PUPD11_Pos                            (22U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD11_0                              (0x1UL << GPIO_PUPD_PUPD11_Pos)  /*!< 0x00400000 */
#define GPIO_PUPD_PUPD11_1                              (0x2UL << GPIO_PUPD_PUPD11_Pos)  /*!< 0x00800000 */
#define GPIO_PUPD_PUPD11_Msk                            (0x3UL << GPIO_PUPD_PUPD11_Pos)  /*!< 0x00C00000 */
#define GPIO_PUPD_PUPD11                                GPIO_PUPD_PUPD11_Msk
#define GPIO_PUPD_PUPD12_Pos                            (24U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD12_0                              (0x1UL << GPIO_PUPD_PUPD12_Pos)  /*!< 0x01000000 */
#define GPIO_PUPD_PUPD12_1                              (0x2UL << GPIO_PUPD_PUPD12_Pos)  /*!< 0x02000000 */
#define GPIO_PUPD_PUPD12_Msk                            (0x3UL << GPIO_PUPD_PUPD12_Pos)  /*!< 0x03000000 */
#define GPIO_PUPD_PUPD12                                GPIO_PUPD_PUPD12_Msk
#define GPIO_PUPD_PUPD13_Pos                            (26U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD13_0                              (0x1UL << GPIO_PUPD_PUPD13_Pos)  /*!< 0x04000000 */
#define GPIO_PUPD_PUPD13_1                              (0x2UL << GPIO_PUPD_PUPD13_Pos)  /*!< 0x08000000 */
#define GPIO_PUPD_PUPD13_Msk                            (0x3UL << GPIO_PUPD_PUPD13_Pos)  /*!< 0x0C000000 */
#define GPIO_PUPD_PUPD13                                GPIO_PUPD_PUPD13_Msk
#define GPIO_PUPD_PUPD14_Pos                            (28U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD14_0                              (0x1UL << GPIO_PUPD_PUPD14_Pos)  /*!< 0x10000000 */
#define GPIO_PUPD_PUPD14_1                              (0x2UL << GPIO_PUPD_PUPD14_Pos)  /*!< 0x20000000 */
#define GPIO_PUPD_PUPD14_Msk                            (0x3UL << GPIO_PUPD_PUPD14_Pos)  /*!< 0x30000000 */
#define GPIO_PUPD_PUPD14                                GPIO_PUPD_PUPD14_Msk
#define GPIO_PUPD_PUPD15_Pos                            (30U)                            /*!< Port x configuration bits (y = 0..15) */
#define GPIO_PUPD_PUPD15_0                              (0x1UL << GPIO_PUPD_PUPD15_Pos)  /*!< 0x40000000 */
#define GPIO_PUPD_PUPD15_1                              (0x2UL << GPIO_PUPD_PUPD15_Pos)  /*!< 0x80000000 */
#define GPIO_PUPD_PUPD15_Msk                            (0x3UL << GPIO_PUPD_PUPD15_Pos)  /*!< 0xC0000000 */
#define GPIO_PUPD_PUPD15                                GPIO_PUPD_PUPD15_Msk

/* ============================================  Bit definition for GPIO_IDATA register  ============================================ */
#define GPIO_IDATA_IDATA0_Pos                           (0U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA0_Msk                           (0x1UL << GPIO_IDATA_IDATA0_Pos)   /*!< 0x00000001 */
#define GPIO_IDATA_IDATA0                               GPIO_IDATA_IDATA0_Msk
#define GPIO_IDATA_IDATA1_Pos                           (1U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA1_Msk                           (0x1UL << GPIO_IDATA_IDATA1_Pos)   /*!< 0x00000002 */
#define GPIO_IDATA_IDATA1                               GPIO_IDATA_IDATA1_Msk
#define GPIO_IDATA_IDATA2_Pos                           (2U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA2_Msk                           (0x1UL << GPIO_IDATA_IDATA2_Pos)   /*!< 0x00000004 */
#define GPIO_IDATA_IDATA2                               GPIO_IDATA_IDATA2_Msk
#define GPIO_IDATA_IDATA3_Pos                           (3U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA3_Msk                           (0x1UL << GPIO_IDATA_IDATA3_Pos)   /*!< 0x00000008 */
#define GPIO_IDATA_IDATA3                               GPIO_IDATA_IDATA3_Msk
#define GPIO_IDATA_IDATA4_Pos                           (4U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA4_Msk                           (0x1UL << GPIO_IDATA_IDATA4_Pos)   /*!< 0x00000010 */
#define GPIO_IDATA_IDATA4                               GPIO_IDATA_IDATA4_Msk
#define GPIO_IDATA_IDATA5_Pos                           (5U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA5_Msk                           (0x1UL << GPIO_IDATA_IDATA5_Pos)   /*!< 0x00000020 */
#define GPIO_IDATA_IDATA5                               GPIO_IDATA_IDATA5_Msk
#define GPIO_IDATA_IDATA6_Pos                           (6U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA6_Msk                           (0x1UL << GPIO_IDATA_IDATA6_Pos)   /*!< 0x00000040 */
#define GPIO_IDATA_IDATA6                               GPIO_IDATA_IDATA6_Msk
#define GPIO_IDATA_IDATA7_Pos                           (7U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA7_Msk                           (0x1UL << GPIO_IDATA_IDATA7_Pos)   /*!< 0x00000080 */
#define GPIO_IDATA_IDATA7                               GPIO_IDATA_IDATA7_Msk
#define GPIO_IDATA_IDATA8_Pos                           (8U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA8_Msk                           (0x1UL << GPIO_IDATA_IDATA8_Pos)   /*!< 0x00000100 */
#define GPIO_IDATA_IDATA8                               GPIO_IDATA_IDATA8_Msk
#define GPIO_IDATA_IDATA9_Pos                           (9U)                               /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA9_Msk                           (0x1UL << GPIO_IDATA_IDATA9_Pos)   /*!< 0x00000200 */
#define GPIO_IDATA_IDATA9                               GPIO_IDATA_IDATA9_Msk
#define GPIO_IDATA_IDATA10_Pos                          (10U)                              /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA10_Msk                          (0x1UL << GPIO_IDATA_IDATA10_Pos)  /*!< 0x00000400 */
#define GPIO_IDATA_IDATA10                              GPIO_IDATA_IDATA10_Msk
#define GPIO_IDATA_IDATA11_Pos                          (11U)                              /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA11_Msk                          (0x1UL << GPIO_IDATA_IDATA11_Pos)  /*!< 0x00000800 */
#define GPIO_IDATA_IDATA11                              GPIO_IDATA_IDATA11_Msk
#define GPIO_IDATA_IDATA12_Pos                          (12U)                              /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA12_Msk                          (0x1UL << GPIO_IDATA_IDATA12_Pos)  /*!< 0x00001000 */
#define GPIO_IDATA_IDATA12                              GPIO_IDATA_IDATA12_Msk
#define GPIO_IDATA_IDATA13_Pos                          (13U)                              /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA13_Msk                          (0x1UL << GPIO_IDATA_IDATA13_Pos)  /*!< 0x00002000 */
#define GPIO_IDATA_IDATA13                              GPIO_IDATA_IDATA13_Msk
#define GPIO_IDATA_IDATA14_Pos                          (14U)                              /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA14_Msk                          (0x1UL << GPIO_IDATA_IDATA14_Pos)  /*!< 0x00004000 */
#define GPIO_IDATA_IDATA14                              GPIO_IDATA_IDATA14_Msk
#define GPIO_IDATA_IDATA15_Pos                          (15U)                              /*!< Port input data (y = 0..15) */
#define GPIO_IDATA_IDATA15_Msk                          (0x1UL << GPIO_IDATA_IDATA15_Pos)  /*!< 0x00008000 */
#define GPIO_IDATA_IDATA15                              GPIO_IDATA_IDATA15_Msk

/* ============================================  Bit definition for GPIO_ODATA register  ============================================ */
#define GPIO_ODATA_ODATA0_Pos                           (0U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA0_Msk                           (0x1UL << GPIO_ODATA_ODATA0_Pos)   /*!< 0x00000001 */
#define GPIO_ODATA_ODATA0                               GPIO_ODATA_ODATA0_Msk
#define GPIO_ODATA_ODATA1_Pos                           (1U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA1_Msk                           (0x1UL << GPIO_ODATA_ODATA1_Pos)   /*!< 0x00000002 */
#define GPIO_ODATA_ODATA1                               GPIO_ODATA_ODATA1_Msk
#define GPIO_ODATA_ODATA2_Pos                           (2U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA2_Msk                           (0x1UL << GPIO_ODATA_ODATA2_Pos)   /*!< 0x00000004 */
#define GPIO_ODATA_ODATA2                               GPIO_ODATA_ODATA2_Msk
#define GPIO_ODATA_ODATA3_Pos                           (3U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA3_Msk                           (0x1UL << GPIO_ODATA_ODATA3_Pos)   /*!< 0x00000008 */
#define GPIO_ODATA_ODATA3                               GPIO_ODATA_ODATA3_Msk
#define GPIO_ODATA_ODATA4_Pos                           (4U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA4_Msk                           (0x1UL << GPIO_ODATA_ODATA4_Pos)   /*!< 0x00000010 */
#define GPIO_ODATA_ODATA4                               GPIO_ODATA_ODATA4_Msk
#define GPIO_ODATA_ODATA5_Pos                           (5U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA5_Msk                           (0x1UL << GPIO_ODATA_ODATA5_Pos)   /*!< 0x00000020 */
#define GPIO_ODATA_ODATA5                               GPIO_ODATA_ODATA5_Msk
#define GPIO_ODATA_ODATA6_Pos                           (6U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA6_Msk                           (0x1UL << GPIO_ODATA_ODATA6_Pos)   /*!< 0x00000040 */
#define GPIO_ODATA_ODATA6                               GPIO_ODATA_ODATA6_Msk
#define GPIO_ODATA_ODATA7_Pos                           (7U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA7_Msk                           (0x1UL << GPIO_ODATA_ODATA7_Pos)   /*!< 0x00000080 */
#define GPIO_ODATA_ODATA7                               GPIO_ODATA_ODATA7_Msk
#define GPIO_ODATA_ODATA8_Pos                           (8U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA8_Msk                           (0x1UL << GPIO_ODATA_ODATA8_Pos)   /*!< 0x00000100 */
#define GPIO_ODATA_ODATA8                               GPIO_ODATA_ODATA8_Msk
#define GPIO_ODATA_ODATA9_Pos                           (9U)                               /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA9_Msk                           (0x1UL << GPIO_ODATA_ODATA9_Pos)   /*!< 0x00000200 */
#define GPIO_ODATA_ODATA9                               GPIO_ODATA_ODATA9_Msk
#define GPIO_ODATA_ODATA10_Pos                          (10U)                              /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA10_Msk                          (0x1UL << GPIO_ODATA_ODATA10_Pos)  /*!< 0x00000400 */
#define GPIO_ODATA_ODATA10                              GPIO_ODATA_ODATA10_Msk
#define GPIO_ODATA_ODATA11_Pos                          (11U)                              /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA11_Msk                          (0x1UL << GPIO_ODATA_ODATA11_Pos)  /*!< 0x00000800 */
#define GPIO_ODATA_ODATA11                              GPIO_ODATA_ODATA11_Msk
#define GPIO_ODATA_ODATA12_Pos                          (12U)                              /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA12_Msk                          (0x1UL << GPIO_ODATA_ODATA12_Pos)  /*!< 0x00001000 */
#define GPIO_ODATA_ODATA12                              GPIO_ODATA_ODATA12_Msk
#define GPIO_ODATA_ODATA13_Pos                          (13U)                              /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA13_Msk                          (0x1UL << GPIO_ODATA_ODATA13_Pos)  /*!< 0x00002000 */
#define GPIO_ODATA_ODATA13                              GPIO_ODATA_ODATA13_Msk
#define GPIO_ODATA_ODATA14_Pos                          (14U)                              /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA14_Msk                          (0x1UL << GPIO_ODATA_ODATA14_Pos)  /*!< 0x00004000 */
#define GPIO_ODATA_ODATA14                              GPIO_ODATA_ODATA14_Msk
#define GPIO_ODATA_ODATA15_Pos                          (15U)                              /*!< Port output data (y = 0..15) */
#define GPIO_ODATA_ODATA15_Msk                          (0x1UL << GPIO_ODATA_ODATA15_Pos)  /*!< 0x00008000 */
#define GPIO_ODATA_ODATA15                              GPIO_ODATA_ODATA15_Msk

/* =============================================  Bit definition for GPIO_BSC register  ============================================= */
#define GPIO_BSC_BS0_Pos                                (0U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS0_Msk                                (0x1UL << GPIO_BSC_BS0_Pos)   /*!< 0x00000001 */
#define GPIO_BSC_BS0                                    GPIO_BSC_BS0_Msk
#define GPIO_BSC_BS1_Pos                                (1U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS1_Msk                                (0x1UL << GPIO_BSC_BS1_Pos)   /*!< 0x00000002 */
#define GPIO_BSC_BS1                                    GPIO_BSC_BS1_Msk
#define GPIO_BSC_BS2_Pos                                (2U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS2_Msk                                (0x1UL << GPIO_BSC_BS2_Pos)   /*!< 0x00000004 */
#define GPIO_BSC_BS2                                    GPIO_BSC_BS2_Msk
#define GPIO_BSC_BS3_Pos                                (3U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS3_Msk                                (0x1UL << GPIO_BSC_BS3_Pos)   /*!< 0x00000008 */
#define GPIO_BSC_BS3                                    GPIO_BSC_BS3_Msk
#define GPIO_BSC_BS4_Pos                                (4U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS4_Msk                                (0x1UL << GPIO_BSC_BS4_Pos)   /*!< 0x00000010 */
#define GPIO_BSC_BS4                                    GPIO_BSC_BS4_Msk
#define GPIO_BSC_BS5_Pos                                (5U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS5_Msk                                (0x1UL << GPIO_BSC_BS5_Pos)   /*!< 0x00000020 */
#define GPIO_BSC_BS5                                    GPIO_BSC_BS5_Msk
#define GPIO_BSC_BS6_Pos                                (6U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS6_Msk                                (0x1UL << GPIO_BSC_BS6_Pos)   /*!< 0x00000040 */
#define GPIO_BSC_BS6                                    GPIO_BSC_BS6_Msk
#define GPIO_BSC_BS7_Pos                                (7U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS7_Msk                                (0x1UL << GPIO_BSC_BS7_Pos)   /*!< 0x00000080 */
#define GPIO_BSC_BS7                                    GPIO_BSC_BS7_Msk
#define GPIO_BSC_BS8_Pos                                (8U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS8_Msk                                (0x1UL << GPIO_BSC_BS8_Pos)   /*!< 0x00000100 */
#define GPIO_BSC_BS8                                    GPIO_BSC_BS8_Msk
#define GPIO_BSC_BS9_Pos                                (9U)                          /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS9_Msk                                (0x1UL << GPIO_BSC_BS9_Pos)   /*!< 0x00000200 */
#define GPIO_BSC_BS9                                    GPIO_BSC_BS9_Msk
#define GPIO_BSC_BS10_Pos                               (10U)                         /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS10_Msk                               (0x1UL << GPIO_BSC_BS10_Pos)  /*!< 0x00000400 */
#define GPIO_BSC_BS10                                   GPIO_BSC_BS10_Msk
#define GPIO_BSC_BS11_Pos                               (11U)                         /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS11_Msk                               (0x1UL << GPIO_BSC_BS11_Pos)  /*!< 0x00000800 */
#define GPIO_BSC_BS11                                   GPIO_BSC_BS11_Msk
#define GPIO_BSC_BS12_Pos                               (12U)                         /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS12_Msk                               (0x1UL << GPIO_BSC_BS12_Pos)  /*!< 0x00001000 */
#define GPIO_BSC_BS12                                   GPIO_BSC_BS12_Msk
#define GPIO_BSC_BS13_Pos                               (13U)                         /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS13_Msk                               (0x1UL << GPIO_BSC_BS13_Pos)  /*!< 0x00002000 */
#define GPIO_BSC_BS13                                   GPIO_BSC_BS13_Msk
#define GPIO_BSC_BS14_Pos                               (14U)                         /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS14_Msk                               (0x1UL << GPIO_BSC_BS14_Pos)  /*!< 0x00004000 */
#define GPIO_BSC_BS14                                   GPIO_BSC_BS14_Msk
#define GPIO_BSC_BS15_Pos                               (15U)                         /*!< Port x set bit y (y = 0..15) */
#define GPIO_BSC_BS15_Msk                               (0x1UL << GPIO_BSC_BS15_Pos)  /*!< 0x00008000 */
#define GPIO_BSC_BS15                                   GPIO_BSC_BS15_Msk
#define GPIO_BSC_BC0_Pos                                (16U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC0_Msk                                (0x1UL << GPIO_BSC_BC0_Pos)   /*!< 0x00010000 */
#define GPIO_BSC_BC0                                    GPIO_BSC_BC0_Msk
#define GPIO_BSC_BC1_Pos                                (17U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC1_Msk                                (0x1UL << GPIO_BSC_BC1_Pos)   /*!< 0x00020000 */
#define GPIO_BSC_BC1                                    GPIO_BSC_BC1_Msk
#define GPIO_BSC_BC2_Pos                                (18U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC2_Msk                                (0x1UL << GPIO_BSC_BC2_Pos)   /*!< 0x00040000 */
#define GPIO_BSC_BC2                                    GPIO_BSC_BC2_Msk
#define GPIO_BSC_BC3_Pos                                (19U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC3_Msk                                (0x1UL << GPIO_BSC_BC3_Pos)   /*!< 0x00080000 */
#define GPIO_BSC_BC3                                    GPIO_BSC_BC3_Msk
#define GPIO_BSC_BC4_Pos                                (20U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC4_Msk                                (0x1UL << GPIO_BSC_BC4_Pos)   /*!< 0x00100000 */
#define GPIO_BSC_BC4                                    GPIO_BSC_BC4_Msk
#define GPIO_BSC_BC5_Pos                                (21U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC5_Msk                                (0x1UL << GPIO_BSC_BC5_Pos)   /*!< 0x00200000 */
#define GPIO_BSC_BC5                                    GPIO_BSC_BC5_Msk
#define GPIO_BSC_BC6_Pos                                (22U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC6_Msk                                (0x1UL << GPIO_BSC_BC6_Pos)   /*!< 0x00400000 */
#define GPIO_BSC_BC6                                    GPIO_BSC_BC6_Msk
#define GPIO_BSC_BC7_Pos                                (23U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC7_Msk                                (0x1UL << GPIO_BSC_BC7_Pos)   /*!< 0x00800000 */
#define GPIO_BSC_BC7                                    GPIO_BSC_BC7_Msk
#define GPIO_BSC_BC8_Pos                                (24U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC8_Msk                                (0x1UL << GPIO_BSC_BC8_Pos)   /*!< 0x01000000 */
#define GPIO_BSC_BC8                                    GPIO_BSC_BC8_Msk
#define GPIO_BSC_BC9_Pos                                (25U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC9_Msk                                (0x1UL << GPIO_BSC_BC9_Pos)   /*!< 0x02000000 */
#define GPIO_BSC_BC9                                    GPIO_BSC_BC9_Msk
#define GPIO_BSC_BC10_Pos                               (26U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC10_Msk                               (0x1UL << GPIO_BSC_BC10_Pos)  /*!< 0x04000000 */
#define GPIO_BSC_BC10                                   GPIO_BSC_BC10_Msk
#define GPIO_BSC_BC11_Pos                               (27U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC11_Msk                               (0x1UL << GPIO_BSC_BC11_Pos)  /*!< 0x08000000 */
#define GPIO_BSC_BC11                                   GPIO_BSC_BC11_Msk
#define GPIO_BSC_BC12_Pos                               (28U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC12_Msk                               (0x1UL << GPIO_BSC_BC12_Pos)  /*!< 0x10000000 */
#define GPIO_BSC_BC12                                   GPIO_BSC_BC12_Msk
#define GPIO_BSC_BC13_Pos                               (29U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC13_Msk                               (0x1UL << GPIO_BSC_BC13_Pos)  /*!< 0x20000000 */
#define GPIO_BSC_BC13                                   GPIO_BSC_BC13_Msk
#define GPIO_BSC_BC14_Pos                               (30U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC14_Msk                               (0x1UL << GPIO_BSC_BC14_Pos)  /*!< 0x40000000 */
#define GPIO_BSC_BC14                                   GPIO_BSC_BC14_Msk
#define GPIO_BSC_BC15_Pos                               (31U)                         /*!< Port x reset bit y (y = 0..15) */
#define GPIO_BSC_BC15_Msk                               (0x1UL << GPIO_BSC_BC15_Pos)  /*!< 0x80000000 */
#define GPIO_BSC_BC15                                   GPIO_BSC_BC15_Msk

/* ============================================  Bit definition for GPIO_LOCK register  ============================================= */

#define GPIO_LOCK_LOCK_Pos                              (0U)                              /*!< Port x lock bit y (y = 0..15) */
#define GPIO_LOCK_LOCK_Msk                              (0xFFFFUL << GPIO_LOCK_LOCK_Pos)  /*!< 0x0000FFFF */
#define GPIO_LOCK_LOCK                                  GPIO_LOCK_LOCK_Msk
#define GPIO_LOCK_LOCKKEY_Pos                           (16U)                             /*!< Lock Key */
#define GPIO_LOCK_LOCKKEY_Msk                           (0x1UL << GPIO_LOCK_LOCKKEY_Pos)  /*!< 0x00010000 */
#define GPIO_LOCK_LOCKKEY                               GPIO_LOCK_LOCKKEY_Msk

/* ============================================  Bit definition for GPIO_ALFL register  ============================================= */
#define GPIO_ALFL_ALFSEL0_Pos                           (0U)                              /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL0_0                             (0x1UL << GPIO_ALFL_ALFSEL0_Pos)  /*!< 0x00000001 */
#define GPIO_ALFL_ALFSEL0_1                             (0x2UL << GPIO_ALFL_ALFSEL0_Pos)  /*!< 0x00000002 */
#define GPIO_ALFL_ALFSEL0_2                             (0x4UL << GPIO_ALFL_ALFSEL0_Pos)  /*!< 0x00000004 */
#define GPIO_ALFL_ALFSEL0_3                             (0x8UL << GPIO_ALFL_ALFSEL0_Pos)  /*!< 0x00000008 */
#define GPIO_ALFL_ALFSEL0_Msk                           (0xFUL << GPIO_ALFL_ALFSEL0_Pos)  /*!< 0x0000000F */
#define GPIO_ALFL_ALFSEL0                               GPIO_ALFL_ALFSEL0_Msk
#define GPIO_ALFL_ALFSEL1_Pos                           (4U)                              /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL1_0                             (0x1UL << GPIO_ALFL_ALFSEL1_Pos)  /*!< 0x00000010 */
#define GPIO_ALFL_ALFSEL1_1                             (0x2UL << GPIO_ALFL_ALFSEL1_Pos)  /*!< 0x00000020 */
#define GPIO_ALFL_ALFSEL1_2                             (0x4UL << GPIO_ALFL_ALFSEL1_Pos)  /*!< 0x00000040 */
#define GPIO_ALFL_ALFSEL1_3                             (0x8UL << GPIO_ALFL_ALFSEL1_Pos)  /*!< 0x00000080 */
#define GPIO_ALFL_ALFSEL1_Msk                           (0xFUL << GPIO_ALFL_ALFSEL1_Pos)  /*!< 0x000000F0 */
#define GPIO_ALFL_ALFSEL1                               GPIO_ALFL_ALFSEL1_Msk
#define GPIO_ALFL_ALFSEL2_Pos                           (8U)                              /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL2_0                             (0x1UL << GPIO_ALFL_ALFSEL2_Pos)  /*!< 0x00000100 */
#define GPIO_ALFL_ALFSEL2_1                             (0x2UL << GPIO_ALFL_ALFSEL2_Pos)  /*!< 0x00000200 */
#define GPIO_ALFL_ALFSEL2_2                             (0x4UL << GPIO_ALFL_ALFSEL2_Pos)  /*!< 0x00000400 */
#define GPIO_ALFL_ALFSEL2_3                             (0x8UL << GPIO_ALFL_ALFSEL2_Pos)  /*!< 0x00000800 */
#define GPIO_ALFL_ALFSEL2_Msk                           (0xFUL << GPIO_ALFL_ALFSEL2_Pos)  /*!< 0x00000F00 */
#define GPIO_ALFL_ALFSEL2                               GPIO_ALFL_ALFSEL2_Msk
#define GPIO_ALFL_ALFSEL3_Pos                           (12U)                             /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL3_0                             (0x1UL << GPIO_ALFL_ALFSEL3_Pos)  /*!< 0x00001000 */
#define GPIO_ALFL_ALFSEL3_1                             (0x2UL << GPIO_ALFL_ALFSEL3_Pos)  /*!< 0x00002000 */
#define GPIO_ALFL_ALFSEL3_2                             (0x4UL << GPIO_ALFL_ALFSEL3_Pos)  /*!< 0x00004000 */
#define GPIO_ALFL_ALFSEL3_3                             (0x8UL << GPIO_ALFL_ALFSEL3_Pos)  /*!< 0x00008000 */
#define GPIO_ALFL_ALFSEL3_Msk                           (0xFUL << GPIO_ALFL_ALFSEL3_Pos)  /*!< 0x0000F000 */
#define GPIO_ALFL_ALFSEL3                               GPIO_ALFL_ALFSEL3_Msk
#define GPIO_ALFL_ALFSEL4_Pos                           (16U)                             /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL4_0                             (0x1UL << GPIO_ALFL_ALFSEL4_Pos)  /*!< 0x00010000 */
#define GPIO_ALFL_ALFSEL4_1                             (0x2UL << GPIO_ALFL_ALFSEL4_Pos)  /*!< 0x00020000 */
#define GPIO_ALFL_ALFSEL4_2                             (0x4UL << GPIO_ALFL_ALFSEL4_Pos)  /*!< 0x00040000 */
#define GPIO_ALFL_ALFSEL4_3                             (0x8UL << GPIO_ALFL_ALFSEL4_Pos)  /*!< 0x00080000 */
#define GPIO_ALFL_ALFSEL4_Msk                           (0xFUL << GPIO_ALFL_ALFSEL4_Pos)  /*!< 0x000F0000 */
#define GPIO_ALFL_ALFSEL4                               GPIO_ALFL_ALFSEL4_Msk
#define GPIO_ALFL_ALFSEL5_Pos                           (20U)                             /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL5_0                             (0x1UL << GPIO_ALFL_ALFSEL5_Pos)  /*!< 0x00100000 */
#define GPIO_ALFL_ALFSEL5_1                             (0x2UL << GPIO_ALFL_ALFSEL5_Pos)  /*!< 0x00200000 */
#define GPIO_ALFL_ALFSEL5_2                             (0x4UL << GPIO_ALFL_ALFSEL5_Pos)  /*!< 0x00400000 */
#define GPIO_ALFL_ALFSEL5_3                             (0x8UL << GPIO_ALFL_ALFSEL5_Pos)  /*!< 0x00800000 */
#define GPIO_ALFL_ALFSEL5_Msk                           (0xFUL << GPIO_ALFL_ALFSEL5_Pos)  /*!< 0x00F00000 */
#define GPIO_ALFL_ALFSEL5                               GPIO_ALFL_ALFSEL5_Msk
#define GPIO_ALFL_ALFSEL6_Pos                           (24U)                             /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL6_0                             (0x1UL << GPIO_ALFL_ALFSEL6_Pos)  /*!< 0x01000000 */
#define GPIO_ALFL_ALFSEL6_1                             (0x2UL << GPIO_ALFL_ALFSEL6_Pos)  /*!< 0x02000000 */
#define GPIO_ALFL_ALFSEL6_2                             (0x4UL << GPIO_ALFL_ALFSEL6_Pos)  /*!< 0x04000000 */
#define GPIO_ALFL_ALFSEL6_3                             (0x8UL << GPIO_ALFL_ALFSEL6_Pos)  /*!< 0x08000000 */
#define GPIO_ALFL_ALFSEL6_Msk                           (0xFUL << GPIO_ALFL_ALFSEL6_Pos)  /*!< 0x0F000000 */
#define GPIO_ALFL_ALFSEL6                               GPIO_ALFL_ALFSEL6_Msk
#define GPIO_ALFL_ALFSEL7_Pos                           (28U)                             /*!< Alternate function selection for port x bit y (y = 0..7) */
#define GPIO_ALFL_ALFSEL7_0                             (0x1UL << GPIO_ALFL_ALFSEL7_Pos)  /*!< 0x10000000 */
#define GPIO_ALFL_ALFSEL7_1                             (0x2UL << GPIO_ALFL_ALFSEL7_Pos)  /*!< 0x20000000 */
#define GPIO_ALFL_ALFSEL7_2                             (0x4UL << GPIO_ALFL_ALFSEL7_Pos)  /*!< 0x40000000 */
#define GPIO_ALFL_ALFSEL7_3                             (0x8UL << GPIO_ALFL_ALFSEL7_Pos)  /*!< 0x80000000 */
#define GPIO_ALFL_ALFSEL7_Msk                           (0xFUL << GPIO_ALFL_ALFSEL7_Pos)  /*!< 0xF0000000 */
#define GPIO_ALFL_ALFSEL7                               GPIO_ALFL_ALFSEL7_Msk

/* ============================================  Bit definition for GPIO_ALFH register  ============================================= */
#define GPIO_ALFH_ALFSEL8_Pos                           (0U)                               /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL8_0                             (0x1UL << GPIO_ALFH_ALFSEL8_Pos)   /*!< 0x00000001 */
#define GPIO_ALFH_ALFSEL8_1                             (0x2UL << GPIO_ALFH_ALFSEL8_Pos)   /*!< 0x00000002 */
#define GPIO_ALFH_ALFSEL8_2                             (0x4UL << GPIO_ALFH_ALFSEL8_Pos)   /*!< 0x00000004 */
#define GPIO_ALFH_ALFSEL8_3                             (0x8UL << GPIO_ALFH_ALFSEL8_Pos)   /*!< 0x00000008 */
#define GPIO_ALFH_ALFSEL8_Msk                           (0xFUL << GPIO_ALFH_ALFSEL8_Pos)   /*!< 0x0000000F */
#define GPIO_ALFH_ALFSEL8                               GPIO_ALFH_ALFSEL8_Msk
#define GPIO_ALFH_ALFSEL9_Pos                           (4U)                               /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL9_0                             (0x1UL << GPIO_ALFH_ALFSEL9_Pos)   /*!< 0x00000010 */
#define GPIO_ALFH_ALFSEL9_1                             (0x2UL << GPIO_ALFH_ALFSEL9_Pos)   /*!< 0x00000020 */
#define GPIO_ALFH_ALFSEL9_2                             (0x4UL << GPIO_ALFH_ALFSEL9_Pos)   /*!< 0x00000040 */
#define GPIO_ALFH_ALFSEL9_3                             (0x8UL << GPIO_ALFH_ALFSEL9_Pos)   /*!< 0x00000080 */
#define GPIO_ALFH_ALFSEL9_Msk                           (0xFUL << GPIO_ALFH_ALFSEL9_Pos)   /*!< 0x000000F0 */
#define GPIO_ALFH_ALFSEL9                               GPIO_ALFH_ALFSEL9_Msk
#define GPIO_ALFH_ALFSEL10_Pos                          (8U)                               /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL10_0                            (0x1UL << GPIO_ALFH_ALFSEL10_Pos)  /*!< 0x00000100 */
#define GPIO_ALFH_ALFSEL10_1                            (0x2UL << GPIO_ALFH_ALFSEL10_Pos)  /*!< 0x00000200 */
#define GPIO_ALFH_ALFSEL10_2                            (0x4UL << GPIO_ALFH_ALFSEL10_Pos)  /*!< 0x00000400 */
#define GPIO_ALFH_ALFSEL10_3                            (0x8UL << GPIO_ALFH_ALFSEL10_Pos)  /*!< 0x00000800 */
#define GPIO_ALFH_ALFSEL10_Msk                          (0xFUL << GPIO_ALFH_ALFSEL10_Pos)  /*!< 0x00000F00 */
#define GPIO_ALFH_ALFSEL10                              GPIO_ALFH_ALFSEL10_Msk
#define GPIO_ALFH_ALFSEL11_Pos                          (12U)                              /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL11_0                            (0x1UL << GPIO_ALFH_ALFSEL11_Pos)  /*!< 0x00001000 */
#define GPIO_ALFH_ALFSEL11_1                            (0x2UL << GPIO_ALFH_ALFSEL11_Pos)  /*!< 0x00002000 */
#define GPIO_ALFH_ALFSEL11_2                            (0x4UL << GPIO_ALFH_ALFSEL11_Pos)  /*!< 0x00004000 */
#define GPIO_ALFH_ALFSEL11_3                            (0x8UL << GPIO_ALFH_ALFSEL11_Pos)  /*!< 0x00008000 */
#define GPIO_ALFH_ALFSEL11_Msk                          (0xFUL << GPIO_ALFH_ALFSEL11_Pos)  /*!< 0x0000F000 */
#define GPIO_ALFH_ALFSEL11                              GPIO_ALFH_ALFSEL11_Msk
#define GPIO_ALFH_ALFSEL12_Pos                          (16U)                              /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL12_0                            (0x1UL << GPIO_ALFH_ALFSEL12_Pos)  /*!< 0x00010000 */
#define GPIO_ALFH_ALFSEL12_1                            (0x2UL << GPIO_ALFH_ALFSEL12_Pos)  /*!< 0x00020000 */
#define GPIO_ALFH_ALFSEL12_2                            (0x4UL << GPIO_ALFH_ALFSEL12_Pos)  /*!< 0x00040000 */
#define GPIO_ALFH_ALFSEL12_3                            (0x8UL << GPIO_ALFH_ALFSEL12_Pos)  /*!< 0x00080000 */
#define GPIO_ALFH_ALFSEL12_Msk                          (0xFUL << GPIO_ALFH_ALFSEL12_Pos)  /*!< 0x000F0000 */
#define GPIO_ALFH_ALFSEL12                              GPIO_ALFH_ALFSEL12_Msk
#define GPIO_ALFH_ALFSEL13_Pos                          (20U)                              /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL13_0                            (0x1UL << GPIO_ALFH_ALFSEL13_Pos)  /*!< 0x00100000 */
#define GPIO_ALFH_ALFSEL13_1                            (0x2UL << GPIO_ALFH_ALFSEL13_Pos)  /*!< 0x00200000 */
#define GPIO_ALFH_ALFSEL13_2                            (0x4UL << GPIO_ALFH_ALFSEL13_Pos)  /*!< 0x00400000 */
#define GPIO_ALFH_ALFSEL13_3                            (0x8UL << GPIO_ALFH_ALFSEL13_Pos)  /*!< 0x00800000 */
#define GPIO_ALFH_ALFSEL13_Msk                          (0xFUL << GPIO_ALFH_ALFSEL13_Pos)  /*!< 0x00F00000 */
#define GPIO_ALFH_ALFSEL13                              GPIO_ALFH_ALFSEL13_Msk
#define GPIO_ALFH_ALFSEL14_Pos                          (24U)                              /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL14_0                            (0x1UL << GPIO_ALFH_ALFSEL14_Pos)  /*!< 0x01000000 */
#define GPIO_ALFH_ALFSEL14_1                            (0x2UL << GPIO_ALFH_ALFSEL14_Pos)  /*!< 0x02000000 */
#define GPIO_ALFH_ALFSEL14_2                            (0x4UL << GPIO_ALFH_ALFSEL14_Pos)  /*!< 0x04000000 */
#define GPIO_ALFH_ALFSEL14_3                            (0x8UL << GPIO_ALFH_ALFSEL14_Pos)  /*!< 0x08000000 */
#define GPIO_ALFH_ALFSEL14_Msk                          (0xFUL << GPIO_ALFH_ALFSEL14_Pos)  /*!< 0x0F000000 */
#define GPIO_ALFH_ALFSEL14                              GPIO_ALFH_ALFSEL14_Msk
#define GPIO_ALFH_ALFSEL15_Pos                          (28U)                              /*!< Alternate function selection for port x bit y (y = 8..15) */
#define GPIO_ALFH_ALFSEL15_0                            (0x1UL << GPIO_ALFH_ALFSEL15_Pos)  /*!< 0x10000000 */
#define GPIO_ALFH_ALFSEL15_1                            (0x2UL << GPIO_ALFH_ALFSEL15_Pos)  /*!< 0x20000000 */
#define GPIO_ALFH_ALFSEL15_2                            (0x4UL << GPIO_ALFH_ALFSEL15_Pos)  /*!< 0x40000000 */
#define GPIO_ALFH_ALFSEL15_3                            (0x8UL << GPIO_ALFH_ALFSEL15_Pos)  /*!< 0x80000000 */
#define GPIO_ALFH_ALFSEL15_Msk                          (0xFUL << GPIO_ALFH_ALFSEL15_Pos)  /*!< 0xF0000000 */
#define GPIO_ALFH_ALFSEL15                              GPIO_ALFH_ALFSEL15_Msk

/* =============================================  Bit definition for GPIO_BR register  ============================================== */
#define GPIO_BR_BR0_Pos                                 (0U)                         /*!< Pin 0 Reset Configure */
#define GPIO_BR_BR0_Msk                                 (0x1UL << GPIO_BR_BR0_Pos)   /*!< 0x00000001 */
#define GPIO_BR_BR0                                     GPIO_BR_BR0_Msk
#define GPIO_BR_BR1_Pos                                 (1U)                         /*!< Pin 1 Reset Configure */
#define GPIO_BR_BR1_Msk                                 (0x1UL << GPIO_BR_BR1_Pos)   /*!< 0x00000002 */
#define GPIO_BR_BR1                                     GPIO_BR_BR1_Msk
#define GPIO_BR_BR2_Pos                                 (2U)                         /*!< Pin 2 Reset Configure */
#define GPIO_BR_BR2_Msk                                 (0x1UL << GPIO_BR_BR2_Pos)   /*!< 0x00000004 */
#define GPIO_BR_BR2                                     GPIO_BR_BR2_Msk
#define GPIO_BR_BR3_Pos                                 (3U)                         /*!< Pin 3 Reset Configure */
#define GPIO_BR_BR3_Msk                                 (0x1UL << GPIO_BR_BR3_Pos)   /*!< 0x00000008 */
#define GPIO_BR_BR3                                     GPIO_BR_BR3_Msk
#define GPIO_BR_BR4_Pos                                 (4U)                         /*!< Pin 4 Reset Configure */
#define GPIO_BR_BR4_Msk                                 (0x1UL << GPIO_BR_BR4_Pos)   /*!< 0x00000010 */
#define GPIO_BR_BR4                                     GPIO_BR_BR4_Msk
#define GPIO_BR_BR5_Pos                                 (5U)                         /*!< Pin 5 Reset Configure */
#define GPIO_BR_BR5_Msk                                 (0x1UL << GPIO_BR_BR5_Pos)   /*!< 0x00000020 */
#define GPIO_BR_BR5                                     GPIO_BR_BR5_Msk
#define GPIO_BR_BR6_Pos                                 (6U)                         /*!< Pin 6 Reset Configure */
#define GPIO_BR_BR6_Msk                                 (0x1UL << GPIO_BR_BR6_Pos)   /*!< 0x00000040 */
#define GPIO_BR_BR6                                     GPIO_BR_BR6_Msk
#define GPIO_BR_BR7_Pos                                 (7U)                         /*!< Pin 7 Reset Configure */
#define GPIO_BR_BR7_Msk                                 (0x1UL << GPIO_BR_BR7_Pos)   /*!< 0x00000080 */
#define GPIO_BR_BR7                                     GPIO_BR_BR7_Msk
#define GPIO_BR_BR8_Pos                                 (8U)                         /*!< Pin 8 Reset Configure */
#define GPIO_BR_BR8_Msk                                 (0x1UL << GPIO_BR_BR8_Pos)   /*!< 0x00000100 */
#define GPIO_BR_BR8                                     GPIO_BR_BR8_Msk
#define GPIO_BR_BR9_Pos                                 (9U)                         /*!< Pin 9 Reset Configure */
#define GPIO_BR_BR9_Msk                                 (0x1UL << GPIO_BR_BR9_Pos)   /*!< 0x00000200 */
#define GPIO_BR_BR9                                     GPIO_BR_BR9_Msk
#define GPIO_BR_BR10_Pos                                (10U)                        /*!< Pin10 Reset Configure */
#define GPIO_BR_BR10_Msk                                (0x1UL << GPIO_BR_BR10_Pos)  /*!< 0x00000400 */
#define GPIO_BR_BR10                                    GPIO_BR_BR10_Msk
#define GPIO_BR_BR11_Pos                                (11U)                        /*!< Pin11 Reset Configure */
#define GPIO_BR_BR11_Msk                                (0x1UL << GPIO_BR_BR11_Pos)  /*!< 0x00000800 */
#define GPIO_BR_BR11                                    GPIO_BR_BR11_Msk
#define GPIO_BR_BR12_Pos                                (12U)                        /*!< Pin12 Reset Configure */
#define GPIO_BR_BR12_Msk                                (0x1UL << GPIO_BR_BR12_Pos)  /*!< 0x00001000 */
#define GPIO_BR_BR12                                    GPIO_BR_BR12_Msk
#define GPIO_BR_BR13_Pos                                (13U)                        /*!< Pin13 Reset Configure */
#define GPIO_BR_BR13_Msk                                (0x1UL << GPIO_BR_BR13_Pos)  /*!< 0x00002000 */
#define GPIO_BR_BR13                                    GPIO_BR_BR13_Msk
#define GPIO_BR_BR14_Pos                                (14U)                        /*!< Pin14 Reset Configure */
#define GPIO_BR_BR14_Msk                                (0x1UL << GPIO_BR_BR14_Pos)  /*!< 0x00004000 */
#define GPIO_BR_BR14                                    GPIO_BR_BR14_Msk
#define GPIO_BR_BR15_Pos                                (15U)                        /*!< Pin15 Reset Configure */
#define GPIO_BR_BR15_Msk                                (0x1UL << GPIO_BR_BR15_Pos)  /*!< 0x00008000 */
#define GPIO_BR_BR15                                    GPIO_BR_BR15_Msk


/* ================================================================================================================================== */
/* =============================================================  EINT  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for EINT_IMASK register  ============================================ */
#define EINT_IMASK_IMASK0_Pos                           (0U)                                   /*!< Interrupt Request Mask on Line 0 */
#define EINT_IMASK_IMASK0_Msk                           (0x1UL << EINT_IMASK_IMASK0_Pos)       /*!< 0x00000001 */
#define EINT_IMASK_IMASK0                               EINT_IMASK_IMASK0_Msk
#define EINT_IMASK_IMASK1_Pos                           (1U)                                   /*!< Interrupt Request Mask on Line 1 */
#define EINT_IMASK_IMASK1_Msk                           (0x1UL << EINT_IMASK_IMASK1_Pos)       /*!< 0x00000002 */
#define EINT_IMASK_IMASK1                               EINT_IMASK_IMASK1_Msk
#define EINT_IMASK_IMASK2_Pos                           (2U)                                   /*!< Interrupt Request Mask on Line 2 */
#define EINT_IMASK_IMASK2_Msk                           (0x1UL << EINT_IMASK_IMASK2_Pos)       /*!< 0x00000004 */
#define EINT_IMASK_IMASK2                               EINT_IMASK_IMASK2_Msk
#define EINT_IMASK_IMASK3_Pos                           (3U)                                   /*!< Interrupt Request Mask on Line 3 */
#define EINT_IMASK_IMASK3_Msk                           (0x1UL << EINT_IMASK_IMASK3_Pos)       /*!< 0x00000008 */
#define EINT_IMASK_IMASK3                               EINT_IMASK_IMASK3_Msk
#define EINT_IMASK_IMASK4_Pos                           (4U)                                   /*!< Interrupt Request Mask on Line 4 */
#define EINT_IMASK_IMASK4_Msk                           (0x1UL << EINT_IMASK_IMASK4_Pos)       /*!< 0x00000010 */
#define EINT_IMASK_IMASK4                               EINT_IMASK_IMASK4_Msk
#define EINT_IMASK_IMASK5_Pos                           (5U)                                   /*!< Interrupt Request Mask on Line 5 */
#define EINT_IMASK_IMASK5_Msk                           (0x1UL << EINT_IMASK_IMASK5_Pos)       /*!< 0x00000020 */
#define EINT_IMASK_IMASK5                               EINT_IMASK_IMASK5_Msk
#define EINT_IMASK_IMASK6_Pos                           (6U)                                   /*!< Interrupt Request Mask on Line 6 */
#define EINT_IMASK_IMASK6_Msk                           (0x1UL << EINT_IMASK_IMASK6_Pos)       /*!< 0x00000040 */
#define EINT_IMASK_IMASK6                               EINT_IMASK_IMASK6_Msk
#define EINT_IMASK_IMASK7_Pos                           (7U)                                   /*!< Interrupt Request Mask on Line 7 */
#define EINT_IMASK_IMASK7_Msk                           (0x1UL << EINT_IMASK_IMASK7_Pos)       /*!< 0x00000080 */
#define EINT_IMASK_IMASK7                               EINT_IMASK_IMASK7_Msk
#define EINT_IMASK_IMASK8_Pos                           (8U)                                   /*!< Interrupt Request Mask on Line 8 */
#define EINT_IMASK_IMASK8_Msk                           (0x1UL << EINT_IMASK_IMASK8_Pos)       /*!< 0x00000100 */
#define EINT_IMASK_IMASK8                               EINT_IMASK_IMASK8_Msk
#define EINT_IMASK_IMASK9_Pos                           (9U)                                   /*!< Interrupt Request Mask on Line 9 */
#define EINT_IMASK_IMASK9_Msk                           (0x1UL << EINT_IMASK_IMASK9_Pos)       /*!< 0x00000200 */
#define EINT_IMASK_IMASK9                               EINT_IMASK_IMASK9_Msk
#define EINT_IMASK_IMASK10_Pos                          (10U)                                  /*!< Interrupt Request Mask on Line 10 */
#define EINT_IMASK_IMASK10_Msk                          (0x1UL << EINT_IMASK_IMASK10_Pos)      /*!< 0x00000400 */
#define EINT_IMASK_IMASK10                              EINT_IMASK_IMASK10_Msk
#define EINT_IMASK_IMASK11_Pos                          (11U)                                  /*!< Interrupt Request Mask on Line 11 */
#define EINT_IMASK_IMASK11_Msk                          (0x1UL << EINT_IMASK_IMASK11_Pos)      /*!< 0x00000800 */
#define EINT_IMASK_IMASK11                              EINT_IMASK_IMASK11_Msk
#define EINT_IMASK_IMASK12_Pos                          (12U)                                  /*!< Interrupt Request Mask on Line 12 */
#define EINT_IMASK_IMASK12_Msk                          (0x1UL << EINT_IMASK_IMASK12_Pos)      /*!< 0x00001000 */
#define EINT_IMASK_IMASK12                              EINT_IMASK_IMASK12_Msk
#define EINT_IMASK_IMASK13_Pos                          (13U)                                  /*!< Interrupt Request Mask on Line 13 */
#define EINT_IMASK_IMASK13_Msk                          (0x1UL << EINT_IMASK_IMASK13_Pos)      /*!< 0x00002000 */
#define EINT_IMASK_IMASK13                              EINT_IMASK_IMASK13_Msk
#define EINT_IMASK_IMASK14_Pos                          (14U)                                  /*!< Interrupt Request Mask on Line 14 */
#define EINT_IMASK_IMASK14_Msk                          (0x1UL << EINT_IMASK_IMASK14_Pos)      /*!< 0x00004000 */
#define EINT_IMASK_IMASK14                              EINT_IMASK_IMASK14_Msk
#define EINT_IMASK_IMASK15_Pos                          (15U)                                  /*!< Interrupt Request Mask on Line 15 */
#define EINT_IMASK_IMASK15_Msk                          (0x1UL << EINT_IMASK_IMASK15_Pos)      /*!< 0x00008000 */
#define EINT_IMASK_IMASK15                              EINT_IMASK_IMASK15_Msk
#define EINT_IMASK_IMASK16_Pos                          (16U)                                  /*!< Interrupt Request Mask on Line 16 */
#define EINT_IMASK_IMASK16_Msk                          (0x1UL << EINT_IMASK_IMASK16_Pos)      /*!< 0x00010000 */
#define EINT_IMASK_IMASK16                              EINT_IMASK_IMASK16_Msk
#define EINT_IMASK_IMASK17_Pos                          (17U)                                  /*!< Interrupt Request Mask on Line 17 */
#define EINT_IMASK_IMASK17_Msk                          (0x1UL << EINT_IMASK_IMASK17_Pos)      /*!< 0x00020000 */
#define EINT_IMASK_IMASK17                              EINT_IMASK_IMASK17_Msk
#define EINT_IMASK_IMASK18_Pos                          (18U)                                  /*!< Interrupt Request Mask on Line 18 */
#define EINT_IMASK_IMASK18_Msk                          (0x1UL << EINT_IMASK_IMASK18_Pos)      /*!< 0x00040000 */
#define EINT_IMASK_IMASK18                              EINT_IMASK_IMASK18_Msk
#define EINT_IMASK_IMASK19_Pos                          (19U)                                  /*!< Interrupt Request Mask on Line 19 */
#define EINT_IMASK_IMASK19_Msk                          (0x1UL << EINT_IMASK_IMASK19_Pos)      /*!< 0x00080000 */
#define EINT_IMASK_IMASK19                              EINT_IMASK_IMASK19_Msk
#define EINT_IMASK_IMASK20_Pos                          (20U)                                  /*!< Interrupt Request Mask on Line 20 */
#define EINT_IMASK_IMASK20_Msk                          (0x1UL << EINT_IMASK_IMASK20_Pos)      /*!< 0x00100000 */
#define EINT_IMASK_IMASK20                              EINT_IMASK_IMASK20_Msk
#define EINT_IMASK_IMASK21_Pos                          (21U)                                  /*!< Interrupt Request Mask on Line 21 */
#define EINT_IMASK_IMASK21_Msk                          (0x1UL << EINT_IMASK_IMASK21_Pos)      /*!< 0x00200000 */
#define EINT_IMASK_IMASK21                              EINT_IMASK_IMASK21_Msk
#define EINT_IMASK_IMASK22_Pos                          (22U)                                  /*!< Interrupt Request Mask on Line 22 */
#define EINT_IMASK_IMASK22_Msk                          (0x1UL << EINT_IMASK_IMASK22_Pos)      /*!< 0x00400000 */
#define EINT_IMASK_IMASK22                              EINT_IMASK_IMASK22_Msk
#define EINT_IMASK_IMASK23_Pos                          (23U)                                  /*!< Interrupt Request Mask on Line 23 */
#define EINT_IMASK_IMASK23_Msk                          (0x1UL << EINT_IMASK_IMASK23_Pos)      /*!< 0x00800000 */
#define EINT_IMASK_IMASK23                              EINT_IMASK_IMASK23_Msk
#define EINT_IMASK_IMASK24_Pos                          (24U)                                  /*!< Interrupt Request Mask on Line 24 */
#define EINT_IMASK_IMASK24_Msk                          (0x1UL << EINT_IMASK_IMASK24_Pos)      /*!< 0x01000000 */
#define EINT_IMASK_IMASK24                              EINT_IMASK_IMASK24_Msk
#define EINT_IMASK_IMASK25_Pos                          (25U)                                  /*!< Interrupt Request Mask on Line 25 */
#define EINT_IMASK_IMASK25_Msk                          (0x1UL << EINT_IMASK_IMASK25_Pos)      /*!< 0x02000000 */
#define EINT_IMASK_IMASK25                              EINT_IMASK_IMASK25_Msk
#define EINT_IMASK_IMASK26_Pos                          (26U)                                  /*!< Interrupt Request Mask on Line 26 */
#define EINT_IMASK_IMASK26_Msk                          (0x1UL << EINT_IMASK_IMASK26_Pos)      /*!< 0x04000000 */
#define EINT_IMASK_IMASK26                              EINT_IMASK_IMASK26_Msk
#define EINT_IMASK_IMASK27_Pos                          (27U)                                  /*!< Interrupt Request Mask on Line 27 */
#define EINT_IMASK_IMASK27_Msk                          (0x1UL << EINT_IMASK_IMASK27_Pos)      /*!< 0x08000000 */
#define EINT_IMASK_IMASK27                              EINT_IMASK_IMASK27_Msk
#define EINT_IMASK_IMASK_Pos                            (0U)
#define EINT_IMASK_IMASK_Msk                            (0xFFFFFFFUL << EINT_IMASK_IMASK_Pos)  /*!< 0x0FFFFFFF */
#define EINT_IMASK_IMASK                                EINT_IMASK_IMASK_Msk                   /*!< Interrupt Mask All */

/* ============================================  Bit definition for EINT_EMASK register  ============================================ */
#define EINT_EMASK_EMASK0_Pos                           (0U)                               /*!< Event Request Mask on Line 0 */
#define EINT_EMASK_EMASK0_Msk                           (0x1UL << EINT_EMASK_EMASK0_Pos)   /*!< 0x00000001 */
#define EINT_EMASK_EMASK0                               EINT_EMASK_EMASK0_Msk
#define EINT_EMASK_EMASK1_Pos                           (1U)                               /*!< Event Request Mask on Line 1 */
#define EINT_EMASK_EMASK1_Msk                           (0x1UL << EINT_EMASK_EMASK1_Pos)   /*!< 0x00000002 */
#define EINT_EMASK_EMASK1                               EINT_EMASK_EMASK1_Msk
#define EINT_EMASK_EMASK2_Pos                           (2U)                               /*!< Event Request Mask on Line 2 */
#define EINT_EMASK_EMASK2_Msk                           (0x1UL << EINT_EMASK_EMASK2_Pos)   /*!< 0x00000004 */
#define EINT_EMASK_EMASK2                               EINT_EMASK_EMASK2_Msk
#define EINT_EMASK_EMASK3_Pos                           (3U)                               /*!< Event Request Mask on Line 3 */
#define EINT_EMASK_EMASK3_Msk                           (0x1UL << EINT_EMASK_EMASK3_Pos)   /*!< 0x00000008 */
#define EINT_EMASK_EMASK3                               EINT_EMASK_EMASK3_Msk
#define EINT_EMASK_EMASK4_Pos                           (4U)                               /*!< Event Request Mask on Line 4 */
#define EINT_EMASK_EMASK4_Msk                           (0x1UL << EINT_EMASK_EMASK4_Pos)   /*!< 0x00000010 */
#define EINT_EMASK_EMASK4                               EINT_EMASK_EMASK4_Msk
#define EINT_EMASK_EMASK5_Pos                           (5U)                               /*!< Event Request Mask on Line 5 */
#define EINT_EMASK_EMASK5_Msk                           (0x1UL << EINT_EMASK_EMASK5_Pos)   /*!< 0x00000020 */
#define EINT_EMASK_EMASK5                               EINT_EMASK_EMASK5_Msk
#define EINT_EMASK_EMASK6_Pos                           (6U)                               /*!< Event Request Mask on Line 6 */
#define EINT_EMASK_EMASK6_Msk                           (0x1UL << EINT_EMASK_EMASK6_Pos)   /*!< 0x00000040 */
#define EINT_EMASK_EMASK6                               EINT_EMASK_EMASK6_Msk
#define EINT_EMASK_EMASK7_Pos                           (7U)                               /*!< Event Request Mask on Line 7 */
#define EINT_EMASK_EMASK7_Msk                           (0x1UL << EINT_EMASK_EMASK7_Pos)   /*!< 0x00000080 */
#define EINT_EMASK_EMASK7                               EINT_EMASK_EMASK7_Msk
#define EINT_EMASK_EMASK8_Pos                           (8U)                               /*!< Event Request Mask on Line 8 */
#define EINT_EMASK_EMASK8_Msk                           (0x1UL << EINT_EMASK_EMASK8_Pos)   /*!< 0x00000100 */
#define EINT_EMASK_EMASK8                               EINT_EMASK_EMASK8_Msk
#define EINT_EMASK_EMASK9_Pos                           (9U)                               /*!< Event Request Mask on Line 9 */
#define EINT_EMASK_EMASK9_Msk                           (0x1UL << EINT_EMASK_EMASK9_Pos)   /*!< 0x00000200 */
#define EINT_EMASK_EMASK9                               EINT_EMASK_EMASK9_Msk
#define EINT_EMASK_EMASK10_Pos                          (10U)                              /*!< Event Request Mask on Line 10 */
#define EINT_EMASK_EMASK10_Msk                          (0x1UL << EINT_EMASK_EMASK10_Pos)  /*!< 0x00000400 */
#define EINT_EMASK_EMASK10                              EINT_EMASK_EMASK10_Msk
#define EINT_EMASK_EMASK11_Pos                          (11U)                              /*!< Event Request Mask on Line 11 */
#define EINT_EMASK_EMASK11_Msk                          (0x1UL << EINT_EMASK_EMASK11_Pos)  /*!< 0x00000800 */
#define EINT_EMASK_EMASK11                              EINT_EMASK_EMASK11_Msk
#define EINT_EMASK_EMASK12_Pos                          (12U)                              /*!< Event Request Mask on Line 12 */
#define EINT_EMASK_EMASK12_Msk                          (0x1UL << EINT_EMASK_EMASK12_Pos)  /*!< 0x00001000 */
#define EINT_EMASK_EMASK12                              EINT_EMASK_EMASK12_Msk
#define EINT_EMASK_EMASK13_Pos                          (13U)                              /*!< Event Request Mask on Line 13 */
#define EINT_EMASK_EMASK13_Msk                          (0x1UL << EINT_EMASK_EMASK13_Pos)  /*!< 0x00002000 */
#define EINT_EMASK_EMASK13                              EINT_EMASK_EMASK13_Msk
#define EINT_EMASK_EMASK14_Pos                          (14U)                              /*!< Event Request Mask on Line 14 */
#define EINT_EMASK_EMASK14_Msk                          (0x1UL << EINT_EMASK_EMASK14_Pos)  /*!< 0x00004000 */
#define EINT_EMASK_EMASK14                              EINT_EMASK_EMASK14_Msk
#define EINT_EMASK_EMASK15_Pos                          (15U)                              /*!< Event Request Mask on Line 15 */
#define EINT_EMASK_EMASK15_Msk                          (0x1UL << EINT_EMASK_EMASK15_Pos)  /*!< 0x00008000 */
#define EINT_EMASK_EMASK15                              EINT_EMASK_EMASK15_Msk
#define EINT_EMASK_EMASK16_Pos                          (16U)                              /*!< Event Request Mask on Line 16 */
#define EINT_EMASK_EMASK16_Msk                          (0x1UL << EINT_EMASK_EMASK16_Pos)  /*!< 0x00010000 */
#define EINT_EMASK_EMASK16                              EINT_EMASK_EMASK16_Msk
#define EINT_EMASK_EMASK17_Pos                          (17U)                              /*!< Event Request Mask on Line 17 */
#define EINT_EMASK_EMASK17_Msk                          (0x1UL << EINT_EMASK_EMASK17_Pos)  /*!< 0x00020000 */
#define EINT_EMASK_EMASK17                              EINT_EMASK_EMASK17_Msk
#define EINT_EMASK_EMASK18_Pos                          (18U)                              /*!< Event Request Mask on Line 18 */
#define EINT_EMASK_EMASK18_Msk                          (0x1UL << EINT_EMASK_EMASK18_Pos)  /*!< 0x00040000 */
#define EINT_EMASK_EMASK18                              EINT_EMASK_EMASK18_Msk
#define EINT_EMASK_EMASK19_Pos                          (19U)                              /*!< Event Request Mask on Line 19 */
#define EINT_EMASK_EMASK19_Msk                          (0x1UL << EINT_EMASK_EMASK19_Pos)  /*!< 0x00080000 */
#define EINT_EMASK_EMASK19                              EINT_EMASK_EMASK19_Msk
#define EINT_EMASK_EMASK20_Pos                          (20U)                              /*!< Event Request Mask on Line 20 */
#define EINT_EMASK_EMASK20_Msk                          (0x1UL << EINT_EMASK_EMASK20_Pos)  /*!< 0x00100000 */
#define EINT_EMASK_EMASK20                              EINT_EMASK_EMASK20_Msk
#define EINT_EMASK_EMASK21_Pos                          (21U)                              /*!< Event Request Mask on Line 21 */
#define EINT_EMASK_EMASK21_Msk                          (0x1UL << EINT_EMASK_EMASK21_Pos)  /*!< 0x00200000 */
#define EINT_EMASK_EMASK21                              EINT_EMASK_EMASK21_Msk
#define EINT_EMASK_EMASK22_Pos                          (22U)                              /*!< Event Request Mask on Line 22 */
#define EINT_EMASK_EMASK22_Msk                          (0x1UL << EINT_EMASK_EMASK22_Pos)  /*!< 0x00400000 */
#define EINT_EMASK_EMASK22                              EINT_EMASK_EMASK22_Msk
#define EINT_EMASK_EMASK23_Pos                          (23U)                              /*!< Event Request Mask on Line 23 */
#define EINT_EMASK_EMASK23_Msk                          (0x1UL << EINT_EMASK_EMASK23_Pos)  /*!< 0x00800000 */
#define EINT_EMASK_EMASK23                              EINT_EMASK_EMASK23_Msk
#define EINT_EMASK_EMASK24_Pos                          (24U)                              /*!< Event Request Mask on Line 24 */
#define EINT_EMASK_EMASK24_Msk                          (0x1UL << EINT_EMASK_EMASK24_Pos)  /*!< 0x01000000 */
#define EINT_EMASK_EMASK24                              EINT_EMASK_EMASK24_Msk
#define EINT_EMASK_EMASK25_Pos                          (25U)                              /*!< Event Request Mask on Line 25 */
#define EINT_EMASK_EMASK25_Msk                          (0x1UL << EINT_EMASK_EMASK25_Pos)  /*!< 0x02000000 */
#define EINT_EMASK_EMASK25                              EINT_EMASK_EMASK25_Msk
#define EINT_EMASK_EMASK26_Pos                          (26U)                              /*!< Event Request Mask on Line 26 */
#define EINT_EMASK_EMASK26_Msk                          (0x1UL << EINT_EMASK_EMASK26_Pos)  /*!< 0x04000000 */
#define EINT_EMASK_EMASK26                              EINT_EMASK_EMASK26_Msk
#define EINT_EMASK_EMASK27_Pos                          (27U)                              /*!< Event Request Mask on Line 27 */
#define EINT_EMASK_EMASK27_Msk                          (0x1UL << EINT_EMASK_EMASK27_Pos)  /*!< 0x08000000 */
#define EINT_EMASK_EMASK27                              EINT_EMASK_EMASK27_Msk

/* ============================================  Bit definition for EINT_RTEN register  ============================================= */
#define EINT_RTEN_RTEN0_Pos                             (0U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 0 */
#define EINT_RTEN_RTEN0_Msk                             (0x1UL << EINT_RTEN_RTEN0_Pos)   /*!< 0x00000001 */
#define EINT_RTEN_RTEN0                                 EINT_RTEN_RTEN0_Msk
#define EINT_RTEN_RTEN1_Pos                             (1U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 1 */
#define EINT_RTEN_RTEN1_Msk                             (0x1UL << EINT_RTEN_RTEN1_Pos)   /*!< 0x00000002 */
#define EINT_RTEN_RTEN1                                 EINT_RTEN_RTEN1_Msk
#define EINT_RTEN_RTEN2_Pos                             (2U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 2 */
#define EINT_RTEN_RTEN2_Msk                             (0x1UL << EINT_RTEN_RTEN2_Pos)   /*!< 0x00000004 */
#define EINT_RTEN_RTEN2                                 EINT_RTEN_RTEN2_Msk
#define EINT_RTEN_RTEN3_Pos                             (3U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 3 */
#define EINT_RTEN_RTEN3_Msk                             (0x1UL << EINT_RTEN_RTEN3_Pos)   /*!< 0x00000008 */
#define EINT_RTEN_RTEN3                                 EINT_RTEN_RTEN3_Msk
#define EINT_RTEN_RTEN4_Pos                             (4U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 4 */
#define EINT_RTEN_RTEN4_Msk                             (0x1UL << EINT_RTEN_RTEN4_Pos)   /*!< 0x00000010 */
#define EINT_RTEN_RTEN4                                 EINT_RTEN_RTEN4_Msk
#define EINT_RTEN_RTEN5_Pos                             (5U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 5 */
#define EINT_RTEN_RTEN5_Msk                             (0x1UL << EINT_RTEN_RTEN5_Pos)   /*!< 0x00000020 */
#define EINT_RTEN_RTEN5                                 EINT_RTEN_RTEN5_Msk
#define EINT_RTEN_RTEN6_Pos                             (6U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 6 */
#define EINT_RTEN_RTEN6_Msk                             (0x1UL << EINT_RTEN_RTEN6_Pos)   /*!< 0x00000040 */
#define EINT_RTEN_RTEN6                                 EINT_RTEN_RTEN6_Msk
#define EINT_RTEN_RTEN7_Pos                             (7U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 7 */
#define EINT_RTEN_RTEN7_Msk                             (0x1UL << EINT_RTEN_RTEN7_Pos)   /*!< 0x00000080 */
#define EINT_RTEN_RTEN7                                 EINT_RTEN_RTEN7_Msk
#define EINT_RTEN_RTEN8_Pos                             (8U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 8 */
#define EINT_RTEN_RTEN8_Msk                             (0x1UL << EINT_RTEN_RTEN8_Pos)   /*!< 0x00000100 */
#define EINT_RTEN_RTEN8                                 EINT_RTEN_RTEN8_Msk
#define EINT_RTEN_RTEN9_Pos                             (9U)                             /*!< Rising Trigger Event Enable and Interrupt of Line 9 */
#define EINT_RTEN_RTEN9_Msk                             (0x1UL << EINT_RTEN_RTEN9_Pos)   /*!< 0x00000200 */
#define EINT_RTEN_RTEN9                                 EINT_RTEN_RTEN9_Msk
#define EINT_RTEN_RTEN10_Pos                            (10U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 10 */
#define EINT_RTEN_RTEN10_Msk                            (0x1UL << EINT_RTEN_RTEN10_Pos)  /*!< 0x00000400 */
#define EINT_RTEN_RTEN10                                EINT_RTEN_RTEN10_Msk
#define EINT_RTEN_RTEN11_Pos                            (11U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 11 */
#define EINT_RTEN_RTEN11_Msk                            (0x1UL << EINT_RTEN_RTEN11_Pos)  /*!< 0x00000800 */
#define EINT_RTEN_RTEN11                                EINT_RTEN_RTEN11_Msk
#define EINT_RTEN_RTEN12_Pos                            (12U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 12 */
#define EINT_RTEN_RTEN12_Msk                            (0x1UL << EINT_RTEN_RTEN12_Pos)  /*!< 0x00001000 */
#define EINT_RTEN_RTEN12                                EINT_RTEN_RTEN12_Msk
#define EINT_RTEN_RTEN13_Pos                            (13U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 13 */
#define EINT_RTEN_RTEN13_Msk                            (0x1UL << EINT_RTEN_RTEN13_Pos)  /*!< 0x00002000 */
#define EINT_RTEN_RTEN13                                EINT_RTEN_RTEN13_Msk
#define EINT_RTEN_RTEN14_Pos                            (14U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 14 */
#define EINT_RTEN_RTEN14_Msk                            (0x1UL << EINT_RTEN_RTEN14_Pos)  /*!< 0x00004000 */
#define EINT_RTEN_RTEN14                                EINT_RTEN_RTEN14_Msk
#define EINT_RTEN_RTEN15_Pos                            (15U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 15 */
#define EINT_RTEN_RTEN15_Msk                            (0x1UL << EINT_RTEN_RTEN15_Pos)  /*!< 0x00008000 */
#define EINT_RTEN_RTEN15                                EINT_RTEN_RTEN15_Msk
#define EINT_RTEN_RTEN16_Pos                            (16U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 16 */
#define EINT_RTEN_RTEN16_Msk                            (0x1UL << EINT_RTEN_RTEN16_Pos)  /*!< 0x00010000 */
#define EINT_RTEN_RTEN16                                EINT_RTEN_RTEN16_Msk
#define EINT_RTEN_RTEN17_Pos                            (17U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 17 */
#define EINT_RTEN_RTEN17_Msk                            (0x1UL << EINT_RTEN_RTEN17_Pos)  /*!< 0x00020000 */
#define EINT_RTEN_RTEN17                                EINT_RTEN_RTEN17_Msk
#define EINT_RTEN_RTEN19_Pos                            (19U)                            /*!< Rising Trigger Event Enable and Interrupt of Line 19 */
#define EINT_RTEN_RTEN19_Msk                            (0x1UL << EINT_RTEN_RTEN19_Pos)  /*!< 0x00080000 */
#define EINT_RTEN_RTEN19                                EINT_RTEN_RTEN19_Msk

/* ============================================  Bit definition for EINT_FTEN register  ============================================= */
#define EINT_FTEN_FTEN0_Pos                             (0U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 0 */
#define EINT_FTEN_FTEN0_Msk                             (0x1UL << EINT_FTEN_FTEN0_Pos)   /*!< 0x00000001 */
#define EINT_FTEN_FTEN0                                 EINT_FTEN_FTEN0_Msk
#define EINT_FTEN_FTEN1_Pos                             (1U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 1 */
#define EINT_FTEN_FTEN1_Msk                             (0x1UL << EINT_FTEN_FTEN1_Pos)   /*!< 0x00000002 */
#define EINT_FTEN_FTEN1                                 EINT_FTEN_FTEN1_Msk
#define EINT_FTEN_FTEN2_Pos                             (2U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 2 */
#define EINT_FTEN_FTEN2_Msk                             (0x1UL << EINT_FTEN_FTEN2_Pos)   /*!< 0x00000004 */
#define EINT_FTEN_FTEN2                                 EINT_FTEN_FTEN2_Msk
#define EINT_FTEN_FTEN3_Pos                             (3U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 3 */
#define EINT_FTEN_FTEN3_Msk                             (0x1UL << EINT_FTEN_FTEN3_Pos)   /*!< 0x00000008 */
#define EINT_FTEN_FTEN3                                 EINT_FTEN_FTEN3_Msk
#define EINT_FTEN_FTEN4_Pos                             (4U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 4 */
#define EINT_FTEN_FTEN4_Msk                             (0x1UL << EINT_FTEN_FTEN4_Pos)   /*!< 0x00000010 */
#define EINT_FTEN_FTEN4                                 EINT_FTEN_FTEN4_Msk
#define EINT_FTEN_FTEN5_Pos                             (5U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 5 */
#define EINT_FTEN_FTEN5_Msk                             (0x1UL << EINT_FTEN_FTEN5_Pos)   /*!< 0x00000020 */
#define EINT_FTEN_FTEN5                                 EINT_FTEN_FTEN5_Msk
#define EINT_FTEN_FTEN6_Pos                             (6U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 6 */
#define EINT_FTEN_FTEN6_Msk                             (0x1UL << EINT_FTEN_FTEN6_Pos)   /*!< 0x00000040 */
#define EINT_FTEN_FTEN6                                 EINT_FTEN_FTEN6_Msk
#define EINT_FTEN_FTEN7_Pos                             (7U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 7 */
#define EINT_FTEN_FTEN7_Msk                             (0x1UL << EINT_FTEN_FTEN7_Pos)   /*!< 0x00000080 */
#define EINT_FTEN_FTEN7                                 EINT_FTEN_FTEN7_Msk
#define EINT_FTEN_FTEN8_Pos                             (8U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 8 */
#define EINT_FTEN_FTEN8_Msk                             (0x1UL << EINT_FTEN_FTEN8_Pos)   /*!< 0x00000100 */
#define EINT_FTEN_FTEN8                                 EINT_FTEN_FTEN8_Msk
#define EINT_FTEN_FTEN9_Pos                             (9U)                             /*!< Falling Trigger Event Enable and Interrupt of Line 9 */
#define EINT_FTEN_FTEN9_Msk                             (0x1UL << EINT_FTEN_FTEN9_Pos)   /*!< 0x00000200 */
#define EINT_FTEN_FTEN9                                 EINT_FTEN_FTEN9_Msk
#define EINT_FTEN_FTEN10_Pos                            (10U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 10 */
#define EINT_FTEN_FTEN10_Msk                            (0x1UL << EINT_FTEN_FTEN10_Pos)  /*!< 0x00000400 */
#define EINT_FTEN_FTEN10                                EINT_FTEN_FTEN10_Msk
#define EINT_FTEN_FTEN11_Pos                            (11U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 11 */
#define EINT_FTEN_FTEN11_Msk                            (0x1UL << EINT_FTEN_FTEN11_Pos)  /*!< 0x00000800 */
#define EINT_FTEN_FTEN11                                EINT_FTEN_FTEN11_Msk
#define EINT_FTEN_FTEN12_Pos                            (12U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 12 */
#define EINT_FTEN_FTEN12_Msk                            (0x1UL << EINT_FTEN_FTEN12_Pos)  /*!< 0x00001000 */
#define EINT_FTEN_FTEN12                                EINT_FTEN_FTEN12_Msk
#define EINT_FTEN_FTEN13_Pos                            (13U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 13 */
#define EINT_FTEN_FTEN13_Msk                            (0x1UL << EINT_FTEN_FTEN13_Pos)  /*!< 0x00002000 */
#define EINT_FTEN_FTEN13                                EINT_FTEN_FTEN13_Msk
#define EINT_FTEN_FTEN14_Pos                            (14U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 14 */
#define EINT_FTEN_FTEN14_Msk                            (0x1UL << EINT_FTEN_FTEN14_Pos)  /*!< 0x00004000 */
#define EINT_FTEN_FTEN14                                EINT_FTEN_FTEN14_Msk
#define EINT_FTEN_FTEN15_Pos                            (15U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 15 */
#define EINT_FTEN_FTEN15_Msk                            (0x1UL << EINT_FTEN_FTEN15_Pos)  /*!< 0x00008000 */
#define EINT_FTEN_FTEN15                                EINT_FTEN_FTEN15_Msk
#define EINT_FTEN_FTEN16_Pos                            (16U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 16 */
#define EINT_FTEN_FTEN16_Msk                            (0x1UL << EINT_FTEN_FTEN16_Pos)  /*!< 0x00010000 */
#define EINT_FTEN_FTEN16                                EINT_FTEN_FTEN16_Msk
#define EINT_FTEN_FTEN17_Pos                            (17U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 17 */
#define EINT_FTEN_FTEN17_Msk                            (0x1UL << EINT_FTEN_FTEN17_Pos)  /*!< 0x00020000 */
#define EINT_FTEN_FTEN17                                EINT_FTEN_FTEN17_Msk
#define EINT_FTEN_FTEN19_Pos                            (19U)                            /*!< Falling Trigger Event Enable and Interrupt of Line 19 */
#define EINT_FTEN_FTEN19_Msk                            (0x1UL << EINT_FTEN_FTEN19_Pos)  /*!< 0x00080000 */
#define EINT_FTEN_FTEN19                                EINT_FTEN_FTEN19_Msk

/* ===========================================  Bit definition for EINT_SWINTE register  ============================================ */
#define EINT_SWINTE_SWINTE0_Pos                         (0U)                                 /*!< Software Interrupt Event on Line 0 */
#define EINT_SWINTE_SWINTE0_Msk                         (0x1UL << EINT_SWINTE_SWINTE0_Pos)   /*!< 0x00000001 */
#define EINT_SWINTE_SWINTE0                             EINT_SWINTE_SWINTE0_Msk
#define EINT_SWINTE_SWINTE1_Pos                         (1U)                                 /*!< Software Interrupt Event on Line 1 */
#define EINT_SWINTE_SWINTE1_Msk                         (0x1UL << EINT_SWINTE_SWINTE1_Pos)   /*!< 0x00000002 */
#define EINT_SWINTE_SWINTE1                             EINT_SWINTE_SWINTE1_Msk
#define EINT_SWINTE_SWINTE2_Pos                         (2U)                                 /*!< Software Interrupt Event on Line 2 */
#define EINT_SWINTE_SWINTE2_Msk                         (0x1UL << EINT_SWINTE_SWINTE2_Pos)   /*!< 0x00000004 */
#define EINT_SWINTE_SWINTE2                             EINT_SWINTE_SWINTE2_Msk
#define EINT_SWINTE_SWINTE3_Pos                         (3U)                                 /*!< Software Interrupt Event on Line 3 */
#define EINT_SWINTE_SWINTE3_Msk                         (0x1UL << EINT_SWINTE_SWINTE3_Pos)   /*!< 0x00000008 */
#define EINT_SWINTE_SWINTE3                             EINT_SWINTE_SWINTE3_Msk
#define EINT_SWINTE_SWINTE4_Pos                         (4U)                                 /*!< Software Interrupt Event on Line 4 */
#define EINT_SWINTE_SWINTE4_Msk                         (0x1UL << EINT_SWINTE_SWINTE4_Pos)   /*!< 0x00000010 */
#define EINT_SWINTE_SWINTE4                             EINT_SWINTE_SWINTE4_Msk
#define EINT_SWINTE_SWINTE5_Pos                         (5U)                                 /*!< Software Interrupt Event on Line 5 */
#define EINT_SWINTE_SWINTE5_Msk                         (0x1UL << EINT_SWINTE_SWINTE5_Pos)   /*!< 0x00000020 */
#define EINT_SWINTE_SWINTE5                             EINT_SWINTE_SWINTE5_Msk
#define EINT_SWINTE_SWINTE6_Pos                         (6U)                                 /*!< Software Interrupt Event on Line 6 */
#define EINT_SWINTE_SWINTE6_Msk                         (0x1UL << EINT_SWINTE_SWINTE6_Pos)   /*!< 0x00000040 */
#define EINT_SWINTE_SWINTE6                             EINT_SWINTE_SWINTE6_Msk
#define EINT_SWINTE_SWINTE7_Pos                         (7U)                                 /*!< Software Interrupt Event on Line 7 */
#define EINT_SWINTE_SWINTE7_Msk                         (0x1UL << EINT_SWINTE_SWINTE7_Pos)   /*!< 0x00000080 */
#define EINT_SWINTE_SWINTE7                             EINT_SWINTE_SWINTE7_Msk
#define EINT_SWINTE_SWINTE8_Pos                         (8U)                                 /*!< Software Interrupt Event on Line 8 */
#define EINT_SWINTE_SWINTE8_Msk                         (0x1UL << EINT_SWINTE_SWINTE8_Pos)   /*!< 0x00000100 */
#define EINT_SWINTE_SWINTE8                             EINT_SWINTE_SWINTE8_Msk
#define EINT_SWINTE_SWINTE9_Pos                         (9U)                                 /*!< Software Interrupt Event on Line 9 */
#define EINT_SWINTE_SWINTE9_Msk                         (0x1UL << EINT_SWINTE_SWINTE9_Pos)   /*!< 0x00000200 */
#define EINT_SWINTE_SWINTE9                             EINT_SWINTE_SWINTE9_Msk
#define EINT_SWINTE_SWINTE10_Pos                        (10U)                                /*!< Software Interrupt Event on Line 10 */
#define EINT_SWINTE_SWINTE10_Msk                        (0x1UL << EINT_SWINTE_SWINTE10_Pos)  /*!< 0x00000400 */
#define EINT_SWINTE_SWINTE10                            EINT_SWINTE_SWINTE10_Msk
#define EINT_SWINTE_SWINTE11_Pos                        (11U)                                /*!< Software Interrupt Event on Line 11 */
#define EINT_SWINTE_SWINTE11_Msk                        (0x1UL << EINT_SWINTE_SWINTE11_Pos)  /*!< 0x00000800 */
#define EINT_SWINTE_SWINTE11                            EINT_SWINTE_SWINTE11_Msk
#define EINT_SWINTE_SWINTE12_Pos                        (12U)                                /*!< Software Interrupt Event on Line 12 */
#define EINT_SWINTE_SWINTE12_Msk                        (0x1UL << EINT_SWINTE_SWINTE12_Pos)  /*!< 0x00001000 */
#define EINT_SWINTE_SWINTE12                            EINT_SWINTE_SWINTE12_Msk
#define EINT_SWINTE_SWINTE13_Pos                        (13U)                                /*!< Software Interrupt Event on Line 13 */
#define EINT_SWINTE_SWINTE13_Msk                        (0x1UL << EINT_SWINTE_SWINTE13_Pos)  /*!< 0x00002000 */
#define EINT_SWINTE_SWINTE13                            EINT_SWINTE_SWINTE13_Msk
#define EINT_SWINTE_SWINTE14_Pos                        (14U)                                /*!< Software Interrupt Event on Line 14 */
#define EINT_SWINTE_SWINTE14_Msk                        (0x1UL << EINT_SWINTE_SWINTE14_Pos)  /*!< 0x00004000 */
#define EINT_SWINTE_SWINTE14                            EINT_SWINTE_SWINTE14_Msk
#define EINT_SWINTE_SWINTE15_Pos                        (15U)                                /*!< Software Interrupt Event on Line 15 */
#define EINT_SWINTE_SWINTE15_Msk                        (0x1UL << EINT_SWINTE_SWINTE15_Pos)  /*!< 0x00008000 */
#define EINT_SWINTE_SWINTE15                            EINT_SWINTE_SWINTE15_Msk
#define EINT_SWINTE_SWINTE16_Pos                        (16U)                                /*!< Software Interrupt Event on Line 16 */
#define EINT_SWINTE_SWINTE16_Msk                        (0x1UL << EINT_SWINTE_SWINTE16_Pos)  /*!< 0x00010000 */
#define EINT_SWINTE_SWINTE16                            EINT_SWINTE_SWINTE16_Msk
#define EINT_SWINTE_SWINTE17_Pos                        (17U)                                /*!< Software Interrupt Event on Line 17 */
#define EINT_SWINTE_SWINTE17_Msk                        (0x1UL << EINT_SWINTE_SWINTE17_Pos)  /*!< 0x00020000 */
#define EINT_SWINTE_SWINTE17                            EINT_SWINTE_SWINTE17_Msk
#define EINT_SWINTE_SWINTE19_Pos                        (19U)                                /*!< Software Interrupt Event on Line 19 */
#define EINT_SWINTE_SWINTE19_Msk                        (0x1UL << EINT_SWINTE_SWINTE19_Pos)  /*!< 0x00080000 */
#define EINT_SWINTE_SWINTE19                            EINT_SWINTE_SWINTE19_Msk

/* ============================================  Bit definition for EINT_IPEND register  ============================================ */
#define EINT_IPEND_IPEND0_Pos                           (0U)                               /*!< Interrupt Pending Occur of Line 0 Flag */
#define EINT_IPEND_IPEND0_Msk                           (0x1UL << EINT_IPEND_IPEND0_Pos)   /*!< 0x00000001 */
#define EINT_IPEND_IPEND0                               EINT_IPEND_IPEND0_Msk
#define EINT_IPEND_IPEND1_Pos                           (1U)                               /*!< Interrupt Pending Occur of Line 1 Flag */
#define EINT_IPEND_IPEND1_Msk                           (0x1UL << EINT_IPEND_IPEND1_Pos)   /*!< 0x00000002 */
#define EINT_IPEND_IPEND1                               EINT_IPEND_IPEND1_Msk
#define EINT_IPEND_IPEND2_Pos                           (2U)                               /*!< Interrupt Pending Occur of Line 2 Flag */
#define EINT_IPEND_IPEND2_Msk                           (0x1UL << EINT_IPEND_IPEND2_Pos)   /*!< 0x00000004 */
#define EINT_IPEND_IPEND2                               EINT_IPEND_IPEND2_Msk
#define EINT_IPEND_IPEND3_Pos                           (3U)                               /*!< Interrupt Pending Occur of Line 3 Flag */
#define EINT_IPEND_IPEND3_Msk                           (0x1UL << EINT_IPEND_IPEND3_Pos)   /*!< 0x00000008 */
#define EINT_IPEND_IPEND3                               EINT_IPEND_IPEND3_Msk
#define EINT_IPEND_IPEND4_Pos                           (4U)                               /*!< Interrupt Pending Occur of Line 4 Flag */
#define EINT_IPEND_IPEND4_Msk                           (0x1UL << EINT_IPEND_IPEND4_Pos)   /*!< 0x00000010 */
#define EINT_IPEND_IPEND4                               EINT_IPEND_IPEND4_Msk
#define EINT_IPEND_IPEND5_Pos                           (5U)                               /*!< Interrupt Pending Occur of Line 5 Flag */
#define EINT_IPEND_IPEND5_Msk                           (0x1UL << EINT_IPEND_IPEND5_Pos)   /*!< 0x00000020 */
#define EINT_IPEND_IPEND5                               EINT_IPEND_IPEND5_Msk
#define EINT_IPEND_IPEND6_Pos                           (6U)                               /*!< Interrupt Pending Occur of Line 6 Flag */
#define EINT_IPEND_IPEND6_Msk                           (0x1UL << EINT_IPEND_IPEND6_Pos)   /*!< 0x00000040 */
#define EINT_IPEND_IPEND6                               EINT_IPEND_IPEND6_Msk
#define EINT_IPEND_IPEND7_Pos                           (7U)                               /*!< Interrupt Pending Occur of Line 7 Flag */
#define EINT_IPEND_IPEND7_Msk                           (0x1UL << EINT_IPEND_IPEND7_Pos)   /*!< 0x00000080 */
#define EINT_IPEND_IPEND7                               EINT_IPEND_IPEND7_Msk
#define EINT_IPEND_IPEND8_Pos                           (8U)                               /*!< Interrupt Pending Occur of Line 8 Flag */
#define EINT_IPEND_IPEND8_Msk                           (0x1UL << EINT_IPEND_IPEND8_Pos)   /*!< 0x00000100 */
#define EINT_IPEND_IPEND8                               EINT_IPEND_IPEND8_Msk
#define EINT_IPEND_IPEND9_Pos                           (9U)                               /*!< Interrupt Pending Occur of Line 9 Flag */
#define EINT_IPEND_IPEND9_Msk                           (0x1UL << EINT_IPEND_IPEND9_Pos)   /*!< 0x00000200 */
#define EINT_IPEND_IPEND9                               EINT_IPEND_IPEND9_Msk
#define EINT_IPEND_IPEND10_Pos                          (10U)                              /*!< Interrupt Pending Occur of Line 10 Flag */
#define EINT_IPEND_IPEND10_Msk                          (0x1UL << EINT_IPEND_IPEND10_Pos)  /*!< 0x00000400 */
#define EINT_IPEND_IPEND10                              EINT_IPEND_IPEND10_Msk
#define EINT_IPEND_IPEND11_Pos                          (11U)                              /*!< Interrupt Pending Occur of Line 11 Flag */
#define EINT_IPEND_IPEND11_Msk                          (0x1UL << EINT_IPEND_IPEND11_Pos)  /*!< 0x00000800 */
#define EINT_IPEND_IPEND11                              EINT_IPEND_IPEND11_Msk
#define EINT_IPEND_IPEND12_Pos                          (12U)                              /*!< Interrupt Pending Occur of Line 12 Flag */
#define EINT_IPEND_IPEND12_Msk                          (0x1UL << EINT_IPEND_IPEND12_Pos)  /*!< 0x00001000 */
#define EINT_IPEND_IPEND12                              EINT_IPEND_IPEND12_Msk
#define EINT_IPEND_IPEND13_Pos                          (13U)                              /*!< Interrupt Pending Occur of Line 13 Flag */
#define EINT_IPEND_IPEND13_Msk                          (0x1UL << EINT_IPEND_IPEND13_Pos)  /*!< 0x00002000 */
#define EINT_IPEND_IPEND13                              EINT_IPEND_IPEND13_Msk
#define EINT_IPEND_IPEND14_Pos                          (14U)                              /*!< Interrupt Pending Occur of Line 14 Flag */
#define EINT_IPEND_IPEND14_Msk                          (0x1UL << EINT_IPEND_IPEND14_Pos)  /*!< 0x00004000 */
#define EINT_IPEND_IPEND14                              EINT_IPEND_IPEND14_Msk
#define EINT_IPEND_IPEND15_Pos                          (15U)                              /*!< Interrupt Pending Occur of Line 15 Flag */
#define EINT_IPEND_IPEND15_Msk                          (0x1UL << EINT_IPEND_IPEND15_Pos)  /*!< 0x00008000 */
#define EINT_IPEND_IPEND15                              EINT_IPEND_IPEND15_Msk
#define EINT_IPEND_IPEND16_Pos                          (16U)                              /*!< Interrupt Pending Occur of Line 16 Flag */
#define EINT_IPEND_IPEND16_Msk                          (0x1UL << EINT_IPEND_IPEND16_Pos)  /*!< 0x00010000 */
#define EINT_IPEND_IPEND16                              EINT_IPEND_IPEND16_Msk
#define EINT_IPEND_IPEND17_Pos                          (17U)                              /*!< Interrupt Pending Occur of Line 17 Flag */
#define EINT_IPEND_IPEND17_Msk                          (0x1UL << EINT_IPEND_IPEND17_Pos)  /*!< 0x00020000 */
#define EINT_IPEND_IPEND17                              EINT_IPEND_IPEND17_Msk
#define EINT_IPEND_IPEND19_Pos                          (19U)                              /*!< Interrupt Pending Occur of Line 19 Flag */
#define EINT_IPEND_IPEND19_Msk                          (0x1UL << EINT_IPEND_IPEND19_Pos)  /*!< 0x00080000 */
#define EINT_IPEND_IPEND19                              EINT_IPEND_IPEND19_Msk


/** @} */ /* End of group PosMask_peripherals */


/** @addtogroup Exported_macro
  * @{
  */

/******************************* FLASH Instances ******************************/
#define IS_FLASH_ALL_INSTANCE(INSTANCE) (((INSTANCE) == FLASH))

/******************************* ADC Instances ********************************/
#define IS_ADC_ALL_INSTANCE(INSTANCE) (((INSTANCE) == ADC))

#define IS_ADC_MULTIMODE_MASTER_INSTANCE(INSTANCE) ((INSTANCE) == ADC)

/******************************* COMP0 Instances *******************************/
#define IS_COMP0_ALL_INSTANCE(INSTANCE) (((INSTANCE) == COMP0))

/******************************* COMP123 Instances *******************************/
#define IS_COMP123_ALL_INSTANCE(INSTANCE) (((INSTANCE) == COMP123))
#define IS_COMP123_COMMON_INSTANCE(INSTANCE) (((INSTANCE) == COMP123_COMMON))

/******************************* OPAMP Instances *******************************/
#define IS_OPAMP_ALL_INSTANCE(INSTANCE) (((INSTANCE) == OPAMP))

/******************************* CAN Instances ********************************/
#define IS_CAN_ALL_INSTANCE(INSTANCE) (((INSTANCE) == CAN))

/******************************* CRC Instances ********************************/
#define IS_CRC_ALL_INSTANCE(INSTANCE) ((INSTANCE) == CRC)

/******************************** DMA Instances *******************************/
#define IS_DMA_ALL_INSTANCE(INSTANCE) (((INSTANCE) == DMA))

#define IS_DMA_CHANNEL_ALL_INSTANCE(INSTANCE) (((INSTANCE) == DMA_Channel0) || \
                                               ((INSTANCE) == DMA_Channel1) || \
                                               ((INSTANCE) == DMA_Channel2) || \
                                               ((INSTANCE) == DMA_Channel3) || \
                                               ((INSTANCE) == DMA_Channel4))

/******************************* GPIO Instances *******************************/
#define IS_GPIO_ALL_INSTANCE(INSTANCE) (((INSTANCE) == GPIOA) || \
                                        ((INSTANCE) == GPIOB) || \
                                        ((INSTANCE) == GPIOC) || \
                                        ((INSTANCE) == GPIOD))

/******************************* GPIO AF Instances ****************************/
#define IS_GPIO_AF_INSTANCE(INSTANCE)   IS_GPIO_ALL_INSTANCE(INSTANCE)

/******************************** I2C Instances *******************************/
#define IS_I2C_ALL_INSTANCE(INSTANCE) (((INSTANCE) == I2C0) || \
                                       ((INSTANCE) == I2C1))

/******************************** SPI Instances *******************************/
#define IS_SPI_ALL_INSTANCE(INSTANCE) (((INSTANCE) == SPI0) || \
                                        ((INSTANCE) == SPI1))

/******************************** RTC Instances *******************************/
#define IS_RTC_ALL_INSTANCE(INSTANCE) (((INSTANCE) == RTC))

/******************************** ATMR Instances *******************************/
#define IS_ATMR_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/************ ATMR Instances : at least 1 capture/compare channels *************/
#define IS_ATMR_CC0_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/************ ATMR Instances : at least 2 capture/compare channels *************/
#define IS_ATMR_CC1_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/************ ATMR Instances : at least 3 capture/compare channels *************/
#define IS_ATMR_CC2_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/************ ATMR Instances : at least 4 capture/compare channels *************/
#define IS_ATMR_CC3_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/************ ATMR Instances : at least 5 capture/compare channels *************/
#define IS_ATMR_CC4_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/************ ATMR Instances : at least 6 capture/compare channels *************/
#define IS_ATMR_CC5_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/****** ATMR Instances : master mode available (TMRx_CR2.MMS available )********/
#define IS_ATMR_MASTER_INSTANCE(INSTANCE) ((INSTANCE) == ATMR)

/*********** ATMR Instances : Slave mode available (TMRx_SMCR available )*******/
#define IS_ATMR_SLAVE_INSTANCE(INSTANCE) ((INSTANCE) == ATMR)

/****************** ATMR Instances : supporting repetition counter *************/
#define IS_ATMR_REPETITION_COUNTER_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/****************** ATMR Instances : supporting encoder interface **************/
#define IS_ATMR_ENCODER_INTERFACE_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/****************** ATMR Instances : supporting Hall sensor interface **********/
#define IS_ATMR_HALL_SENSOR_INTERFACE_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/****************** ATMR Instances : supporting the break function *************/
#define IS_ATMR_BREAK_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/******************************** GTMR Instances *******************************/
#define IS_GTMR_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                    ((INSTANCE) == GTMR1) || \
                                    ((INSTANCE) == GTMR2) || \
                                    ((INSTANCE) == GTMR3))

/********************** TMR Instances : 32 bit Counter ************************/
#define IS_GTMR_32B_COUNTER_INSTANCE(INSTANCE) (((INSTANCE) == GTMR0))

/************* TMR Instances : at least 1 capture/compare channel *************/
#define IS_GTMR_CC0_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                        ((INSTANCE) == GTMR1) || \
                                        ((INSTANCE) == GTMR2) || \
                                        ((INSTANCE) == GTMR3))

/************* TMR Instances : at least 2 capture/compare channel *************/
#define IS_GTMR_CC1_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                        ((INSTANCE) == GTMR1) || \
                                        ((INSTANCE) == GTMR2) || \
                                        ((INSTANCE) == GTMR3))

/************* TMR Instances : at least 3 capture/compare channel *************/
#define IS_GTMR_CC2_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                        ((INSTANCE) == GTMR1) || \
                                        ((INSTANCE) == GTMR2) || \
                                        ((INSTANCE) == GTMR3))

/************ GTMR Instances : at least 4 capture/compare channels *************/
#define IS_GTMR_CC3_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                        ((INSTANCE) == GTMR1) || \
                                        ((INSTANCE) == GTMR2) || \
                                        ((INSTANCE) == GTMR3))

/****************** GTMR Instances : supporting encoder interface **************/
#define IS_GTMR_ENCODER_INTERFACE_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                                        ((INSTANCE) == GTMR1) || \
                                                        ((INSTANCE) == GTMR2) || \
                                                        ((INSTANCE) == GTMR3))

/****************** GTMR Instances : supporting Hall sensor interface **********/
#define IS_GTMR_HALL_SENSOR_INTERFACE_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                                            ((INSTANCE) == GTMR1) || \
                                                            ((INSTANCE) == GTMR2) || \
                                                            ((INSTANCE) == GTMR3))

/******************************** BTMR Instances *******************************/
#define IS_BTMR_INSTANCE(INSTANCE)  (((INSTANCE) == BTMR0) || \
                                    ((INSTANCE) == BTMR1))

/****************** BTMR Instances : supporting counting mode selection ********/
#define IS_BTMR_COUNTER_MODE_SELECT_INSTANCE(INSTANCE)  (((INSTANCE) == BTMR0) || \
                                                         ((INSTANCE) == BTMR1))

/************ BTMR Instances : at least 1 capture/compare channels *************/
#define IS_BTMR_CC0_INSTANCE(INSTANCE)  (((INSTANCE) == BTMR0) || \
                                        ((INSTANCE) == BTMR1))

/************ BTMR Instances : at least 2 capture/compare channels *************/
#define IS_BTMR_CC1_INSTANCE(INSTANCE)  (((INSTANCE) == BTMR0) || \
                                        ((INSTANCE) == BTMR1))

/************ BTMR Instances : at least 3 capture/compare channels *************/
#define IS_BTMR_CC2_INSTANCE(INSTANCE)  (((INSTANCE) == BTMR0) || \
                                        ((INSTANCE) == BTMR1))

/************ BTMR Instances : at least 4 capture/compare channels *************/
#define IS_BTMR_CC3_INSTANCE(INSTANCE)  (((INSTANCE) == BTMR0) || \
                                        ((INSTANCE) == BTMR1))

/******************** USART Instances : Synchronous mode ***********************/
#define IS_USART_INSTANCE(INSTANCE)  (((INSTANCE) == USART0) || \
                                     ((INSTANCE) == USART1))

/******************** USART Instances : Half-Duplex mode **********************/
#define IS_USART_HALFDUPLEX_INSTANCE(INSTANCE) (((INSTANCE) == USART0) || \
                                               ((INSTANCE) == USART1))

/****************** USART Instances : Hardware Flow control ********************/
#define IS_USART_HWFLOW_INSTANCE(INSTANCE) (((INSTANCE) == USART0) || \
                                               ((INSTANCE) == USART1))

/******************** USART Instances : LIN mode **********************/
#define IS_USART_LIN_INSTANCE(INSTANCE)   (((INSTANCE) == USART0) || \
                                               ((INSTANCE) == USART1))

/********************* USART Instances : Smart card mode ***********************/
#define IS_USART_SMARTCARD_INSTANCE(INSTANCE) (((INSTANCE) == USART0) || \
                                               ((INSTANCE) == USART1))

/*********************** USART Instances : IRDA mode ***************************/
#define IS_USART_IRDA_INSTANCE(INSTANCE) (((INSTANCE) == USART0) || \
                                               ((INSTANCE) == USART1))

/******************** UART Instances : Synchronous mode ***********************/
#define IS_UART_INSTANCE(INSTANCE)  (((INSTANCE) == UART0) || \
                                     ((INSTANCE) == UART1))

/******************** UART Instances : Half-Duplex mode **********************/
#define IS_UART_HALFDUPLEX_INSTANCE(INSTANCE) (((INSTANCE) == UART0) || \
                                               ((INSTANCE) == UART1))

/******************** UART Instances : LIN mode **********************/
#define IS_UART_LIN_INSTANCE(INSTANCE)   (((INSTANCE) == UART0) || \
                                               ((INSTANCE) == UART1))

/*********************** UART Instances : IRDA mode ***************************/
#define IS_UART_IRDA_INSTANCE(INSTANCE) (((INSTANCE) == UART0) || \
                                               ((INSTANCE) == UART1))

/****************************** IWDG Instances ********************************/
#define IS_IWDG_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == IWDT)

/****************************** WWDG Instances ********************************/
#define IS_WWDG_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == WWDT)

#define RCC_MAX_FREQUENCY           120000000U         /*!< Max frequency of family in Hz */
#define RCC_MAX_FREQUENCY_SCALE1    RCC_MAX_FREQUENCY  /*!< Maximum frequency for system clock at power scale1, in Hz */

#define FLASH_SCALE1_LATENCY1_FREQ  32000000U  /*!< HCLK frequency to set FLASH latency 1 in power scale 1  */
#define FLASH_SCALE1_LATENCY2_FREQ  64000000U  /*!< HCLK frequency to set FLASH latency 2 in power scale 1  */
#define FLASH_SCALE1_LATENCY3_FREQ  96000000U  /*!< HCLK frequency to set FLASH latency 3 in power scale 1  */

#define FLASH_LATENCY1_FREQ         32000000U  /*!< HCLK frequency to set FLASH latency 1 */
#define FLASH_LATENCY2_FREQ         64000000U  /*!< HCLK frequency to set FLASH latency 2 */
#define FLASH_LATENCY3_FREQ         96000000U  /*!< HCLK frequency to set FLASH latency 3 */

/******************************************************************************/
/*  For a painless codes migration between the G32F401xx device product     */
/*  lines, the aliases defined below are put in place to overcome the         */
/*  differences in the interrupt handlers and IRQn definitions.               */
/*  No need to update developed interrupt code when moving across             */
/*  product lines within the same G32F401 Family                            */
/******************************************************************************/

/**
  * @}
  */



#ifdef __cplusplus
}
#endif

#endif /* G32F401_H */


/** @} */ /* End of group G32F401 */

/** @} */ /* End of group  */
