/**
 *
 * @file        g32f037xx.h
 *
 * @brief       CMSIS g32f037 Device Peripheral Access Layer Header File.
 *
 * @version     V1.0.0
 *
 * @date        2025-05-06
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


/** @addtogroup G32F037
  * @{
  */


#ifndef G32F037_H
#define G32F037_H

#ifdef __cplusplus
extern "C" {
#endif

  /** @addtogroup Configuration_section_for_CMSIS
  * @{
  */
/**
 * @brief Configuration of the Cortex-M0 Processor and Core Peripherals
 */
#define __CM0PLUS_REV                  0x0000U  /*!< CM0PLUS Core Revision                                                     */
#define __NVIC_PRIO_BITS               2        /*!< Number of Bits used for Priority Levels                                   */
#define __Vendor_SysTickConfig         0        /*!< Set to 1 if different SysTick Config is used                              */
#define __VTOR_PRESENT                 1        /*!< Set to 1 if CPU supports Vector Table Offset Register                     */
#define __MPU_PRESENT                  0        /*!< MPU present                                                               */
#define __FPU_PRESENT                  0        /*!< FPU present                                                               */

/**
  * @}
  */

/** @addtogroup Configuration_of_CMSIS
  * @{
  */

/* =========================================================================================================================== */
/* ================                                Interrupt Number Definition                                ================ */
/* =========================================================================================================================== */

typedef enum {
/* =======================================  ARM Cortex-M0+ Specific Interrupt Numbers  ======================================= */
  Reset_IRQn                = -15,              /*!< -15  Reset Vector, invoked on Power up and warm reset                     */
  NonMaskableInt_IRQn       = -14,              /*!< -14  Non maskable Interrupt, cannot be stopped or preempted               */
  HardFault_IRQn            = -13,              /*!< -13  Hard Fault, all classes of Fault                                     */
  SVCall_IRQn               =  -5,              /*!< -5 System Service Call via SVC instruction                                */
  PendSV_IRQn               =  -2,              /*!< -2 Pendable request for system service                                    */
  SysTick_IRQn              =  -1,              /*!< -1 System Tick Timer                                                      */
/* ==========================================  G32F037 Specific Interrupt Numbers  =========================================== */
  WWDT_IRQn                 =   0,              /*!< 0  Window Watchdog global interrupt                                       */
  PVD_IRQn                  =   1,              /*!< 1  PVD global interrupt                                                   */
  RTC_IRQn                  =   2,              /*!< 2  RTC interrupts                                                         */
  FLASH_IRQn                =   3,              /*!< 3  FLASH global interrupt                                                 */
  RCC_IRQn                  =   4,              /*!< 4  RCC global interrupt                                                   */
  EINT0_1_IRQn              =   5,              /*!< 5  EINT Line 0 to 1 global interrupt                                      */
  EINT2_3_IRQn              =   6,              /*!< 6  EINT Line 2 to 3 global interrupt                                      */
  EINT4_15_IRQn             =   7,              /*!< 7  EINT Line 4 to 15 global interrupts                                    */
  LSE_ERR_IRQn              =   8,              /*!< 8  LSE Error global interrupt                                             */
  DMA_CH0_IRQn              =   9,              /*!< 9  DMA_CH0 global interrupt                                               */
  DMA_CH1_IRQn              =  10,              /*!< 10 DMA_CH1 global interrupts                                              */
  DMA_CH2_IRQn              =  11,              /*!< 11 DMA_CH2 global interrupts                                              */
  ADC_IRQn                  =  12,              /*!< 12 ADC global interrupt                                                   */
  ATMR_BRK_UP_TRG_COM_IRQn  =  13,              /*!< 13 ATMR_BRK_UP_TRG_COM global interrupt                                   */
  ATMR_CC_IRQn              =  14,              /*!< 14 ATMR_CC global interrupt                                               */
  GTMR0_IRQn                =  15,              /*!< 15 GTMR interrupt                                                         */
  GTMR1_IRQn                =  16,              /*!< 16 GTMR interrupt                                                         */
  BTMR0_IRQn                =  17,              /*!< 17 BTMR0 global interrupt                                                 */
  BTMR1_IRQn                =  18,              /*!< 18 BTMR1 global interrupt                                                 */
  CORDIC_IRQn               =  20,              /*!< 20 CORDIC global interrupt                                                */
  COMP0_IRQn                =  21,              /*!< 21 COMP0 global interrupt                                                 */
  COMP1_2_3_IRQn            =  22,              /*!< 22 COMP1/2/3 global interrupt                                             */
  I2C0_IRQn                 =  23,              /*!< 23 I2C0 global interrupt                                                  */
  I2C1_IRQn                 =  24,              /*!< 24 I2C1 global interrupt                                                  */
  SPI0_IRQn                 =  25,              /*!< 25 SPI0 global interrupt                                                  */
  SPI1_IRQn                 =  26,              /*!< 26 SPI1 global interrupt                                                  */
  USART_IRQn                =  27,              /*!< 27 USART global interrupt                                                 */
  UART0_IRQn                =  28,              /*!< 28 UART0 global interrupt                                                 */
  UART1_IRQn                =  29,              /*!< 29 UART1 global interrupt                                                 */
  CAN_IRQn                  =  30               /*!< 30 CAN global interrupt                                                   */
} IRQn_Type;

/* =========================================================================================================================== */
/* ================                           Processor and Core Peripheral Section                           ================ */
/* =========================================================================================================================== */

/* ==========================  Configuration of the ARM Cortex-M0+ Processor and Core Peripherals  =========================== */


/** @} */ /* End of group Configuration_of_CMSIS */

#include "core_cm0plus.h"                       /*!< ARM Cortex-M0+ processor and core peripherals                             */
// #include "system_g32f037.h"                     /*!< G32F037 System                                                            */
#include <stdint.h>


/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_peripherals
  * @{
  */



/* =========================================================================================================================== */
/* ================                                            PMU                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Power Manage Unit (PMU)
  */

typedef struct {                                /*!< PMU Structure                                                             */
  __IO uint32_t  KEY;                           /*!< Read-Write Protection Register                                            */
  __IO uint32_t  LPCR;                         /*!< Low Power Mode Register                                                   */
  __IO uint32_t  WKCR;                         /*!< Low-power wake-up control register                                        */
  __IO uint32_t  WKSR;                         /*!< Low Power Wake-up Status Register                                         */
  __IO uint32_t  PVDCSR;                        /*!< PVD Control/Status Register                                               */
} PMU_TypeDef;



/* =========================================================================================================================== */
/* ================                                            SCU                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief System Control Unit (SCU)
  */

typedef struct {                                /*!< SCU Structure                                                             */
  __IO uint32_t  KEY;                           /*!< Read-Write Protection Register                                            */
  __IO uint32_t  DBG;                           /*!< System DBG Control Register                                               */
  __IO uint32_t  PERCR;                     /*!< Peripheral Control Register                                               */
       uint32_t  RESERVED[60];
  __I  uint32_t  VERSION;                       /*!< Chip version at 0xFC, CHIPID = 0x5503                                     */
} SCU_TypeDef;



/* =========================================================================================================================== */
/* ================                                           EINT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief External interrupt/event controller (EINT)
  */

typedef struct {                                /*!< EINT Structure                                                            */
  __IO uint32_t  IMASK;                         /*!< IMASK                                                                     */
  __IO uint32_t  EMASK;                         /*!< EMASK                                                                     */
  __IO uint32_t  RTEN;                          /*!< RTEN                                                                      */
  __IO uint32_t  FTEN;                          /*!< FTEN                                                                      */
  __IO uint32_t  SWIEN;                         /*!< SWIEN                                                                    */
  __IO uint32_t  IPEND;                         /*!< IPEND                                                                     */
  __IO uint32_t  CFG[2];                        /*!< CFG                                                                       */
} EINT_TypeDef;



/* =========================================================================================================================== */
/* ================                                          ATMR                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Advance timer (ATMR)
  */

typedef struct {                                /*!< ATMR Structure                                                            */
  __IO uint32_t  CR1;                           /*!< control register 1                                                        */
  __IO uint32_t  CR2;                           /*!< control register 2                                                        */
  __IO uint32_t  SMCR;                          /*!< slave mode control register                                               */
  __IO uint32_t  IER;                           /*!< DMA/Interrupt enable register                                             */
  __IO uint32_t  SR;                            /*!< status register                                                           */
  __IO uint32_t  CEG;                           /*!< event generation register                                                 */
  __IO uint32_t  CCM1;                          /*!< capture/compare mode register 1                                           */
  __IO uint32_t  CCM2;                          /*!< capture/compare mode register 2                                           */
  __IO uint32_t  CCEN;                          /*!< capture/compare enable register                                           */
  __IO uint32_t  CNT;                           /*!< counter                                                                   */
  __IO uint32_t  PSC;                           /*!< prescaler                                                                 */
  __IO uint32_t  AUTORLD;                       /*!< auto-reload register                                                      */
  __IO uint32_t  REPCNT;                        /*!< repetition counter register                                               */
  __IO uint32_t  CC0;                           /*!< capture/compare register 0                                                */
  __IO uint32_t  CC1;                           /*!< capture/compare register 1                                                */
  __IO uint32_t  CC2;                           /*!< capture/compare register 2                                                */
  __IO uint32_t  CC3;                           /*!< capture/compare register 3                                                */
  __IO uint32_t  BDT;                           /*!< break and dead-time register                                              */
  __IO uint32_t  OCR1;                          /*!< Output ctrl register 1                                                    */
  __IO uint32_t  OCR2;                          /*!< Output ctrl register 2                                                    */
  __IO uint32_t  TRGOCR;                        /*!< TRGO control register                                                     */
  __IO uint32_t  BREAK;                         /*!< BREAK Filter register                                                     */
  __IO uint32_t  OCXAEN;                        /*!< Lower comparison register control register                                */
  __IO uint32_t  CC0C;                          /*!< Channel 0 Compare Register                                                */
  __IO uint32_t  CC1C;                          /*!< Channel 1 Compare Register                                                */
  __IO uint32_t  CC2C;                          /*!< Channel 2 Compare Register                                                */
  __IO uint32_t  CC3C;                          /*!< Channel 3 Compare Register                                                */
  __IO uint32_t  CCFG;                          /*!< Channel 3/4 Compare Register                                              */
  __IO uint32_t  CC4;                           /*!< Channel 4 Register                                                        */
  __IO uint32_t  CC5;                           /*!< Channel 5 Register                                                        */
  __IO uint32_t  BRKEN;                         /*!< Brake Input Enable Register                                               */
} ATMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                          GTMR                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief General purpose timer (GTMR)
  */

typedef struct {                                /*!< GTMR Structure                                                            */
  __IO uint32_t  CR1;                         /*!< control register 1                                                        */
  __IO uint32_t  CR2;                         /*!< control register 2                                                        */
  __IO uint32_t  SMCR;                        /*!< slave mode control register                                               */
  __IO uint32_t  DIEN;                          /*!< DMA/Interrupt enable register                                             */
  __IO uint32_t  SR;                           /*!< status register                                                           */
  __IO uint32_t  CEG;                           /*!< event generation register                                                 */
  __IO uint32_t  CCM1;                          /*!< capture/compare mode register 1                                           */
  __IO uint32_t  CCM2;                          /*!< capture/compare mode register 2                                           */
  __IO uint32_t  CCEN;                          /*!< capture/compare enable register                                           */
  __IO uint32_t  CNT;                           /*!< counter                                                                   */
  __IO uint32_t  PSC;                           /*!< prescaler                                                                 */
  __IO uint32_t  AUTORLD;                       /*!< auto-reload register                                                      */
       uint32_t  RESERVED;
  __IO uint32_t  CC0;                           /*!< capture/compare register 0                                                */
  __IO uint32_t  CC1;                           /*!< capture/compare register 1                                                */
  __IO uint32_t  CC2;                           /*!< capture/compare register 2                                                */
  __IO uint32_t  CC3;                           /*!< capture/compare register 3                                                */
} GTMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                          BTMR                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Base timer (BTMR)
  */

typedef struct {                                /*!< BTMR Structure                                                            */
  __IO uint32_t  CR1;                         /*!< control register 1                                                        */
  __IO uint32_t  CR2;                         /*!< control register 2                                                        */
  __IO uint32_t  CCM0;                        /*!< channel 0 configuration register                                          */
  __IO uint32_t  CCM1;                        /*!< channel 1 configuration register                                          */
  __IO uint32_t  CCM2;                        /*!< channel 2 configuration register                                          */
  __IO uint32_t  CCM3;                        /*!< channel 3 configuration register                                          */
  __IO uint32_t  CCM4;                        /*!< channel 4 configuration register                                          */
  __IO uint32_t  CCM5;                        /*!< channel 5 configuration register                                          */
  __IO uint32_t  CCM6;                        /*!< channel 6 configuration register                                          */
  __IO uint32_t  CCM7;                        /*!< channel 7 configuration register                                          */
  __IO uint32_t  CEG;                           /*!< control event generate register                                           */
  __IO uint32_t  IER;                           /*!< interrupt enable register                                                 */
  __IO uint32_t  SR;                           /*!< status register                                                           */
  __IO uint32_t  CNT;                           /*!< counter                                                                   */
  __IO uint32_t  PSC;                           /*!< prescaler                                                                 */
  __IO uint32_t  AUTORLD;                       /*!< auto-reload register                                                      */
  __IO uint32_t  CC0;                           /*!< capture/compare register 0                                                */
  __IO uint32_t  CC1;                           /*!< capture/compare register 1                                                */
  __IO uint32_t  CC2;                           /*!< capture/compare register 2                                                */
  __IO uint32_t  CC3;                           /*!< capture/compare register 3                                                */
  __IO uint32_t  CC4;                           /*!< capture/compare register 4                                                */
  __IO uint32_t  CC5;                           /*!< capture/compare register 5                                                */
  __IO uint32_t  CC6;                           /*!< capture/compare register 6                                                */
  __IO uint32_t  CC7;                           /*!< capture/compare register 7                                                */
} BTMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                            RTC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Real-time clock (RTC)
  */

typedef struct {                                /*!< RTC Structure                                                             */
  __IO uint32_t  TR;                            /*!< Time register                                                             */
  __IO uint32_t  DR;                            /*!< Date register                                                             */
  __IO uint32_t  CR;                            /*!< Control register                                                          */
  __IO uint32_t  ISR;                           /*!< Initialization and status register                                        */
  __IO uint32_t  PSC;                          /*!< Prescaler register                                                        */
       uint32_t  RESERVED;
       uint32_t  RESERVED0;
  __IO uint32_t  ALRMA;                       /*!< Alarm A register                                                          */
  __IO uint32_t  ALRMB;                       /*!< Alarm B register                                                          */
  __IO uint32_t  WKEY;                           /*!< write protection register                                                 */
       uint32_t  RESERVED1[5];
  __IO uint32_t  CAL;                         /*!< Calibration Register                                                      */
} RTC_TypeDef;



/* =========================================================================================================================== */
/* ================                                           IWDT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Independent watchdog (IWDT)
  */

typedef struct {                                /*!< IWDT Structure                                                            */
  __IO  uint32_t  KEY;                          /*!< Key register                                                              */
  __IO  uint32_t  PSC;                           /*!< Prescaler register                                                        */
  __IO  uint32_t  RLR;                           /*!< Reload register                                                           */
  __IO  uint32_t  SR;                           /*!< Status register                                                           */
} IWDT_TypeDef;



/* =========================================================================================================================== */
/* ================                                           WWDT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Window watchdog (WWDT)
  */

typedef struct {                                /*!< WWDT Structure                                                            */
  __IO uint32_t  CR;                            /*!< Control register                                                          */
  __IO uint32_t  CFG;                           /*!< Configuration register                                                    */
  __IO uint32_t  SR;                            /*!< Status register                                                           */
} WWDT_TypeDef;



/* =========================================================================================================================== */
/* ================                                            SPI                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Serial peripheral interface (SPI)
  */

typedef struct {                                /*!< SPI Structure                                                             */
  __IO uint32_t  CR1;                           /*!< control register 1                                                        */
  __IO uint32_t  CR2;                           /*!< control register 2                                                        */
  __IO uint32_t  SR;                            /*!< status register                                                           */
  __IO uint32_t  DR;                            /*!< data register                                                             */
} SPI_TypeDef;



/* =========================================================================================================================== */
/* ================                                           USART                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Universal asynchronous receiver transmitter (USART)
  */

typedef struct {                                /*!< USART Structure                                                           */
  __IO uint32_t  SR;                            /*!< SR                                                                        */
  __IO uint32_t  DR;                            /*!< DR                                                                        */
  __IO uint32_t  BRR;                           /*!< BRR                                                                       */
  __IO uint32_t  CR1;                           /*!< CR1                                                                       */
  __IO uint32_t  CR2;                           /*!< CR2                                                                       */
  __IO uint32_t  CR3;                           /*!< CR3                                                                       */
       uint32_t  RESERVED;
  __IO uint32_t  RXTOR;                         /*!< RXTOR                                                                     */
} USART_TypeDef;



/* =========================================================================================================================== */
/* ================                                            I2C                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Inter-Integrated Circuit (I2C)
  */

typedef struct {                                /*!< I2C Structure                                                             */
  __IO uint32_t  CR1;                         /*!< control register 1                                                        */
  __IO uint32_t  CR2;                         /*!< control register 2                                                        */
  __IO uint32_t  SADDR1;                        /*!< Slave Mode Address Register 1                                             */
  __IO uint32_t  SADDR2;                        /*!< Slave Mode Address Register 2                                             */
  __IO uint32_t  DR;                          /*!< data register                                                             */
  __IO uint32_t  SR1;                          /*!< Status register 1                                                         */
  __IO uint32_t  SR2;                          /*!< Status register 2                                                         */
  __IO uint32_t  CLKCR;                       /*!< Host Clock Control Register                                               */
  __IO uint32_t  RISETMAX;                      /*!< Maximum Rise Time Register                                                */
  __IO uint32_t  FILTER;                        /*!< Filter Control Register                                                   */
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
  __IO uint32_t TXMD[2];  /*!< CAN mailbox data high and low register */
} CAN_TxMailBox_TypeDef;

/**
  * @brief Controller Area Network FIFOMailBox
  */

typedef struct
{
  __IO uint32_t RXMID;    /*!< CAN receive FIFO mailbox identifier register */
  __IO uint32_t RXDLEN;   /*!< CAN receive FIFO mailbox data length control and time stamp register */
  __IO uint32_t RXMD[2];  /*!< CAN receive FIFO mailbox data high and low register */
} CAN_FIFOMailBox_TypeDef;

/**
  * @brief Controller Area Network FilterRegister
  */

typedef struct
{
  __IO uint32_t FBANK1; /*!< CAN Filter bank register 1 */
  __IO uint32_t FBANK2; /*!< CAN Filter bank register 1 */
} CAN_FilterRegister_TypeDef;


/**
  * @brief Controller area network (CAN)
  */

typedef struct {                                /*!< CAN Structure                                                             */
  __IO uint32_t  MCR;                         /*!< CAN Master control register                                               */
  __IO uint32_t  MSR;                          /*!< CAN Master States register                                                */
  __IO uint32_t  TXSR;                         /*!< CAN Send States register                                                  */
  __IO uint32_t  RXF0;                          /*!< CAN Receive FIFO 0 register                                               */
  __IO uint32_t  RXF1;                          /*!< CAN Receive FIFO 1 register                                               */
  __IO uint32_t  INTEN;                         /*!< CAN Interrupts register                                                   */
  __IO uint32_t  ERRSR;                        /*!< CAN Error States register                                                 */
  __IO uint32_t  BITTIM;                        /*!< CAN Bit Time register                                                     */
       uint32_t  RESERVED[88];
  CAN_TxMailBox_TypeDef sTxMailBox[3];          /*!< CAN Send mailbox                                                          */
  CAN_FIFOMailBox_TypeDef sFIFOMailBox[2];      /*!< CAN FIFO mailbox                                                          */
       uint32_t  RESERVED1[12];
  __IO uint32_t  FCR;                         /*!< CAN Filter the master control register                                    */
  __IO uint32_t  FMCFG;                         /*!< CAN Filter register                                                       */
       uint32_t  RESERVED2;
  __IO uint32_t  FSCFG;                         /*!< CAN Filter bit width register                                             */
       uint32_t  RESERVED3;
  __IO uint32_t  FFASS;                         /*!< Filter FIFO associated register                                           */
       uint32_t  RESERVED4;
  __IO uint32_t  FACT;                          /*!< Filter Activation Register                                                */
       uint32_t  RESERVED5[8];
  CAN_FilterRegister_TypeDef sFilterRegister[14]; /*!< CAN Filter Register                                                     */
} CAN_TypeDef;



/* =========================================================================================================================== */
/* ================                                            ADC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Analog-to-digital converter (ADC)
  */

typedef struct {                                /*!< ADC Structure                                                             */
  __IO uint32_t  SR;                           /*!< ADC interrupt and status register                                         */
  __IO uint32_t  IER;                           /*!< ADC interrupt enable register                                             */
  __IO uint32_t  CR;                            /*!< ADC control register                                                      */
  __IO uint32_t  CFG1;                         /*!< ADC configuration register 1                                              */
  __IO uint32_t  CFG2;                         /*!< ADC configuration register 2                                              */
  __IO uint32_t  CFG3;                         /*!< ADC configuration register 3                                              */
  __IO uint32_t  SMP1;                         /*!< ADC sampling time register 1                                              */
  __IO uint32_t  SMP2;                         /*!< ADC sampling time register 2                                              */
  __IO uint32_t  SMP3;                         /*!< ADC sampling time register 3                                              */
  __IO uint32_t  SQ1;                          /*!< ADC group regular sequencer register 1                                    */
  __IO uint32_t  SQ2;                          /*!< ADC group regular sequencer register 2                                    */
  __IO uint32_t  SQ3;                          /*!< ADC group regular sequencer register 3                                    */
  __IO uint32_t  SQ4;                          /*!< ADC group regular sequencer register 4                                    */
       uint32_t  RESERVED;
  __IO uint32_t  DR;                            /*!< ADC group regular data register                                           */
  __IO uint32_t  DR0;                         /*!< Segmented sampling result data 0                                          */
  __IO uint32_t  DR1;                         /*!< Segmented sampling result data 1                                          */
  __IO uint32_t  DR2;                         /*!< Segmented sampling result data 2                                          */
  __IO uint32_t  DR3;                         /*!< Segmented sampling result data 3                                          */
  __IO uint32_t  DR4;                         /*!< Segmented sampling result data 4                                          */
  __IO uint32_t  DR5;                         /*!< Segmented sampling result data 5                                          */
  __IO uint32_t  DR6;                         /*!< Segmented sampling result data 6                                          */
  __IO uint32_t  DR7;                         /*!< Segmented sampling result data 7                                          */
  __IO uint32_t  SEQNUM;                       /*!< The Number of Sequencial Section                                          */
} ADC_TypeDef;



/* =========================================================================================================================== */
/* ================                                           OPA                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief OPA (OPA)
  */

typedef struct {                                /*!< OPA Structure                                                           */
  __IO uint32_t  CR1;                           /*!< CR1                                                                     */
  __IO uint32_t  CR2;                           /*!< CR2                                                                     */
} OPA_TypeDef;



/* =========================================================================================================================== */
/* ================                                           COMP0                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Comparator (COMP0)
  */

typedef struct {                                /*!< COMP0 Structure                                                            */
  __IO uint32_t  CR;                           /*!< Control Register                                                           */
  __IO uint32_t  ISR;                          /*!< Status register                                                            */
} COMP0_TypeDef;



/* =========================================================================================================================== */
/* ================                                           COMP1                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Comparator (COMP1)
  */

typedef struct {                                /*!< COMP1 Structure                                                            */
  __IO uint32_t  CR;                           /*!< Control Register                                                           */
       uint32_t  RESERVED[2];
  __IO uint32_t  ISR;                          /*!< Status register                                                            */
} COMP1_TypeDef;



/* =========================================================================================================================== */
/* ================                                           COMP1_COMMON                                    ================ */
/* =========================================================================================================================== */


/**
  * @brief Comparator (COMP1_COMMON)
  */

typedef struct {                                /*!< COMP1_COMMON Structure                                                     */
  __IO uint32_t  CR1;                          /*!< Control Register 1                                                         */
  __IO uint32_t  CR2;                          /*!< Control Register 2                                                         */
  __IO uint32_t  CR3;                          /*!< Control Register 3                                                         */
  __IO uint32_t  ISR1;                         /*!< Status register 1                                                          */
  __IO uint32_t  ISR2;                         /*!< Status register 2                                                          */
  __IO uint32_t  ISR3;                         /*!< Status register 3                                                          */
} COMP1_COMMON_TypeDef;



/* =========================================================================================================================== */
/* ================                                            DMA                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief DMA controller (DMA)
  */

typedef struct {                                /*!< DMA Structure                                                             */
  __IO uint32_t  ISR;                           /*!< ISR                                                                       */
       uint32_t  RESERVED;
  __IO uint32_t  IFCLR;                         /*!< IFCLR                                                                     */
       uint32_t  RESERVED1;
  __IO uint32_t  SCFG0;                         /*!< SCFG0                                                                     */
  __IO uint32_t  NDATA0;                        /*!< NDATA0                                                                    */
  __IO uint32_t  PADDR0;                        /*!< PADDR0                                                                    */
  __IO uint32_t  M0ADDR0;                       /*!< M0ADDR0                                                                   */
  __IO uint32_t  M1ADDR0;                       /*!< M1ADDR0                                                                   */
  __IO uint32_t  FIFOCR0;                       /*!< FIFOCR0                                                                   */
  __IO uint32_t  SCFG1;                         /*!< SCFG1                                                                     */
  __IO uint32_t  NDATA1;                        /*!< NDATA1                                                                    */
  __IO uint32_t  PADDR1;                        /*!< PADDR1                                                                    */
  __IO uint32_t  M0ADDR1;                       /*!< M0ADDR1                                                                   */
  __IO uint32_t  M1ADDR1;                       /*!< M1ADDR1                                                                   */
  __IO uint32_t  FIFOCR1;                       /*!< FIFOCR1                                                                   */
  __IO uint32_t  SCFG2;                         /*!< SCFG2                                                                     */
  __IO uint32_t  NDATA2;                        /*!< NDATA2                                                                    */
  __IO uint32_t  PADDR2;                        /*!< PADDR2                                                                    */
  __IO uint32_t  M0ADDR2;                       /*!< M0ADDR2                                                                   */
  __IO uint32_t  M1ADDR2;                       /*!< M1ADDR2                                                                   */
  __IO uint32_t  FIFOCR2;                       /*!< FIFOCR2                                                                   */
} DMA_TypeDef;


typedef struct
{
  __IO uint32_t  SCFG;                          /*!< SCFG                                                                      */
  __IO uint32_t  NDATA;                         /*!< NDATA                                                                     */
  __IO uint32_t  PADDR;                         /*!< PADDR                                                                     */
  __IO uint32_t  M0ADDR;                        /*!< M0ADDR                                                                    */
  __IO uint32_t  M1ADDR;                        /*!< M1ADDR                                                                    */
  __IO uint32_t  FIFOCR;                         /*!< FIFOCR                                                                     */
} DMA_Channel_TypeDef;



/* =========================================================================================================================== */
/* ================                                            RCC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Reset and clock control (RCC)
  */

typedef struct {                                /*!< RCC Structure                                              */
  __IO uint32_t  KEY;                           /*!< KEY                                                        */
  __IO uint32_t  CR;                          /*!< CR                                                       */
  __IO uint32_t  PLLCFG;                        /*!< PLLCFG                                                     */
  __IO uint32_t  CFG;                          /*!< CFG                                                       */
  __IO uint32_t  IER;                          /*!< IER                                                       */
  __IO uint32_t  ISR;                          /*!< ISR                                                       */
  __IO uint32_t  AHBRST;                        /*!< AHBRST                                                     */
  __IO uint32_t  APBRST;                        /*!< APBRST                                                     */
  __IO uint32_t  AHBCLKEN;                      /*!< AHBCLKEN                                                      */
  __IO uint32_t  APBCLKEN;                      /*!< APBCLKEN                                                      */
  __IO uint32_t  ADCCR;                         /*!< ADCCR                                                      */
  __IO uint32_t  RSTCSR;                        /*!< RSTCSR                                                     */
  __IO uint32_t  AONCSR;                        /*!< AONCSR                                                    */
  __IO uint32_t  LSECFG;                        /*!< LSECFG                                                    */
} RCC_TypeDef;



/* =========================================================================================================================== */
/* ================                                           FLASH                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Flash memory controller (FLASH)
  */
typedef struct {                                /*!< FLASH Structure                                                           */
  __IO uint32_t  WKEY;                          /*!< (@ 0x00000000) /                                                                         */
  __IO uint32_t  MKEY;                          /*!< (@ 0x00000004) /                                                                         */
       uint32_t  RESERVED;                      /*!< (@ 0x00000008) /                                                                         */
  __IO uint32_t  NVRDKEY;                       /*!< (@ 0x0000000C) /                                                                         */
  __IO uint32_t  NVRCKEY;                       /*!< (@ 0x00000010) /                                                                         */
       uint32_t  RESERVED1;                      /*!< (@ 0x00000014) /                                                                         */
  __IO uint32_t  CR;                            /*!< (@ 0x00000018) /                                                                         */
  __IO uint32_t  IER;                            /*!< (@ 0x0000001C) /                                                                         */
  __IO uint32_t  SR;                            /*!< (@ 0x00000020) /                                                                         */
  __IO uint32_t  CR1;                           /*!< (@ 0x00000024) /                                                                         */
} FLASH_TypeDef;



/* =========================================================================================================================== */
/* ================                                            CRC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Cryptographic processor (CRC)
  */

typedef struct {                                /*!< CRC Structure                                                             */
  __IO uint32_t  DR;                          /*!< Data register                                                             */
  __IO uint32_t  CR;                            /*!< Control Register                                                          */
  __IO uint32_t  INIT;                       /*!< Initial value data register                                               */
} CRC_TypeDef;



/* =========================================================================================================================== */
/* ================                                            DIV                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief DIV (DIV)
  */

typedef struct {                                /*!< DIV Structure                                                             */
  __IO uint32_t  DVDR;                          /*!< Dividend register                                                         */
  __IO uint32_t  DVSR;                          /*!< Divisor Register                                                          */
  __IO uint32_t  QUOTR;                         /*!< Quotient register                                                         */
  __IO uint32_t  RMDR;                          /*!< Remainder register                                                        */
  __IO uint32_t  SR;                            /*!< Stauts register                                                           */
  __IO uint32_t  CR;                            /*!< Control register                                                          */
} DIV_TypeDef;



/* =========================================================================================================================== */
/* ================                                           CORDIC                                          ================ */
/* =========================================================================================================================== */


/**
  * @brief CORDIC (CORDIC)
  */

typedef struct {                                /*!< CORDIC Structure                                                          */
  __IO uint32_t  CR;                          /*!< CTRL                                                                      */
  __IO uint32_t  INDR;                          /*!< PARA                                                                      */
  __IO uint32_t  ESR;                         /*!< START                                                                     */
  __IO uint32_t  OUTDR;                        /*!< RESULT                                                                    */
} CORDIC_TypeDef;



/* =========================================================================================================================== */
/* ================                                           GPIO                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief General-purpose I/Os (GPIO)
  */

typedef struct {                                /*!< GPIO  Structure                                                           */
  __IO uint32_t  MDR;                           /*!< MDR                                                                       */
  __IO uint32_t  INENR;                           /*!< IER                                                                       */
       uint32_t  RESERVED;
  __IO uint32_t  PUPDR;                         /*!< PUPDR                                                                     */
  __IO uint32_t  OTR;                           /*!< OTR                                                                       */
  __IO uint32_t  DSR;                           /*!< DSR                                                                       */
  __IO uint32_t  INDR;                          /*!< DINR                                                                      */
  __IO uint32_t  OUTDR;                         /*!< DOUTR                                                                     */
  __IO uint32_t  BSRR;                          /*!< BSRR                                                                      */
  __IO uint32_t  BRR;                           /*!< BRR                                                                       */
  __IO uint32_t  LOCK;                          /*!< LCKR                                                                      */
  __IO uint32_t  AFSELR0;                       /*!< AFSEL0R                                                                   */
  __IO uint32_t  AFSELR1;                       /*!< AFSEL1R                                                                   */
       uint32_t  RESERVED1[8];
  __IO uint32_t  AF3RMP;                      /*!< AF3RMP1R                                                                  */
} GPIO_TypeDef;



/** @} */ /* End of group Device_Peripheral_peripherals */


/* =========================================================================================================================== */
/* ================                          Device Specific Peripheral Address Map                           ================ */
/* =========================================================================================================================== */

#define FLASH_BASE        0x00000000UL /*!< FLASH base address in the alias region                                     */
#define FLASH_END         0x0001FFFFUL /*!< FLASH end address                                                          */
#define SRAM_BASE         0x20000000UL /*!< SRAM base address in the alias region                                      */

/** @addtogroup Device_Peripheral_peripheralAddr
  * @{
  */

#define PMU_BASE          0x40000000UL
#define SCU_BASE          0x40000400UL
#define EINT_BASE         0x40000800UL
#define ATMR_BASE         0x40000C00UL
#define GTMR0_BASE        0x40001000UL
#define GTMR1_BASE        0x40001400UL
#define BTMR0_BASE        0x40001800UL
#define BTMR1_BASE        0x40001C00UL
#define RTC_BASE          0x40002400UL
#define IWDT_BASE         0x40002800UL
#define WWDT_BASE         0x40002C00UL
#define SPI0_BASE         0x40003000UL
#define SPI1_BASE         0x40003400UL
#define USART_BASE        0x40003800UL
#define UART0_BASE        0x40003C00UL
#define UART1_BASE        0x40004000UL
#define I2C0_BASE         0x40004400UL
#define I2C1_BASE         0x40004800UL
#define CAN_BASE          0x40004C00UL
#define ADC_BASE          0x40005400UL
#define OPA_BASE          0x40005800UL
#define COMP0_BASE        0x40005C00UL
#define COMP1_BASE        0x40006000UL
#define COMP2_BASE        0x40006004UL
#define COMP3_BASE        0x40006008UL
#define COMP1_COMMON_BASE 0x40006000UL
#define DMA_BASE          0x40020000UL
#define DMA_Channel0_BASE 0x40020010UL
#define DMA_Channel1_BASE 0x40020028UL
#define DMA_Channel2_BASE 0x40020040UL
#define RCC_BASE          0x40020400UL
#define FLASH_R_BASE      0x40020800UL
#define CRC_BASE          0x40020C00UL
#define DIV_BASE          0x40021000UL
#define CORDIC_BASE       0x40021400UL
#define GPIOA_BASE        0x48000000UL
#define GPIOB_BASE        0x48000400UL
#define GPIOC_BASE        0x48000800UL
#define GPIOD_BASE        0x48000C00UL

#define UID_BASE          0x00101E88UL    /*!< Unique device ID register base address */
#define PID_BASE          0x00101D80UL    /*!< PID register base address */

/** @} */ /* End of group Device_Peripheral_peripheralAddr */


/* =========================================================================================================================== */
/* ================                                  Peripheral declaration                                   ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_declaration
  * @{
  */

#define PMU                            ((PMU_TypeDef*)               PMU_BASE)
#define SCU                            ((SCU_TypeDef*)               SCU_BASE)
#define EINT                           ((EINT_TypeDef*)              EINT_BASE)
#define ATMR                           ((ATMR_TypeDef*)              ATMR_BASE)
#define GTMR0                          ((GTMR_TypeDef*)              GTMR0_BASE)
#define GTMR1                          ((GTMR_TypeDef*)              GTMR1_BASE)
#define BTMR0                          ((BTMR_TypeDef*)              BTMR0_BASE)
#define BTMR1                          ((BTMR_TypeDef*)              BTMR1_BASE)
#define RTC                            ((RTC_TypeDef*)               RTC_BASE)
#define IWDT                           ((IWDT_TypeDef*)              IWDT_BASE)
#define WWDT                           ((WWDT_TypeDef*)              WWDT_BASE)
#define SPI0                           ((SPI_TypeDef*)               SPI0_BASE)
#define SPI1                           ((SPI_TypeDef*)               SPI1_BASE)
#define USART                          ((USART_TypeDef*)             USART_BASE)
#define UART0                          ((USART_TypeDef*)             UART0_BASE)
#define UART1                          ((USART_TypeDef*)             UART1_BASE)
#define I2C0                           ((I2C_TypeDef*)               I2C0_BASE)
#define I2C1                           ((I2C_TypeDef*)               I2C1_BASE)
#define CAN                            ((CAN_TypeDef*)               CAN_BASE)
#define ADC                            ((ADC_TypeDef*)               ADC_BASE)
#define OPA                            ((OPA_TypeDef*)               OPA_BASE)
#define COMP0                          ((COMP0_TypeDef*)             COMP0_BASE)
#define COMP1                          ((COMP1_TypeDef*)             COMP1_BASE)
#define COMP2                          ((COMP1_TypeDef*)             COMP2_BASE)
#define COMP3                          ((COMP1_TypeDef*)             COMP3_BASE)
#define COMP1_COMMON                   ((COMP1_COMMON_TypeDef*)      COMP1_COMMON_BASE)
#define DMA                            ((DMA_TypeDef*)               DMA_BASE)
#define DMA_Channel0                   ((DMA_Channel_TypeDef *)      DMA_Channel0_BASE)
#define DMA_Channel1                   ((DMA_Channel_TypeDef *)      DMA_Channel1_BASE)
#define DMA_Channel2                   ((DMA_Channel_TypeDef *)      DMA_Channel2_BASE)
#define RCC                            ((RCC_TypeDef*)               RCC_BASE)
#define FLASH                          ((FLASH_TypeDef*)             FLASH_R_BASE)
#define CRC                            ((CRC_TypeDef*)               CRC_BASE)
#define DIV                            ((DIV_TypeDef*)               DIV_BASE)
#define CORDIC                         ((CORDIC_TypeDef*)            CORDIC_BASE)
#define GPIOA                          ((GPIO_TypeDef*)              GPIOA_BASE)
#define GPIOB                          ((GPIO_TypeDef*)              GPIOB_BASE)
#define GPIOC                          ((GPIO_TypeDef*)              GPIOC_BASE)
#define GPIOD                          ((GPIO_TypeDef*)              GPIOD_BASE)

/** @} */ /* End of group Device_Peripheral_declaration */


/* =========================================================================================================================== */
/* ================                                Pos/Mask Peripheral Section                                ================ */
/* =========================================================================================================================== */


/** @addtogroup PosMask_peripherals
  * @{
  */


/* ================================================================================================================================== */
/* =============================================================  PMU  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for PMU_KEY register  ============================================== */
#define PMU_KEY_LOCKKEY_Pos            (0U)                                                              /*!< Counter enable */
#define PMU_KEY_LOCKKEY_Msk            (0xFFFFUL << PMU_KEY_LOCKKEY_Pos)                                 /*!< 0x0000FFFF */
#define PMU_KEY_LOCKKEY                PMU_KEY_LOCKKEY_Msk
#define PMU_KEY_LOCKFLG_Pos              (16U)                                                             /*!< Update disable */
#define PMU_KEY_LOCKFLG_Msk              (0x1UL << PMU_KEY_LOCKFLG_Pos)                                      /*!< 0x00010000 */
#define PMU_KEY_LOCKFLG                  PMU_KEY_LOCKFLG_Msk

#define PMU_KEY_VALUE                  (0x87E4UL)

/* ============================================  Bit definition for PMU_LPCR register  ============================================= */
#define PMU_LPCR_LPCFG_Pos               (0U)                                                              /*!< Low Power Mode */
#define PMU_LPCR_LPCFG_Msk               (0x1UL << PMU_LPCR_LPCFG_Pos)                                       /*!< 0x00000001 */
#define PMU_LPCR_LPCFG                   PMU_LPCR_LPCFG_Msk
#define PMU_LPCR_STANDBYCFG_Pos      (1U)                                                              /*!< STANDBY Operation Mode */
#define PMU_LPCR_STANDBYCFG_Msk      (0x1UL << PMU_LPCR_STANDBYCFG_Pos)                              /*!< 0x00000002 */
#define PMU_LPCR_STANDBYCFG          PMU_LPCR_STANDBYCFG_Msk

/* ============================================  Bit definition for PMU_WKCR register  ============================================= */
#define PMU_WKCR_WKEN0_Pos           (0U)                                                              /*!< Enable wake-up from STANDBY by pin 0 */
#define PMU_WKCR_WKEN0_Msk           (0x1UL << PMU_WKCR_WKEN0_Pos)                                   /*!< 0x00000001 */
#define PMU_WKCR_WKEN0               PMU_WKCR_WKEN0_Msk
#define PMU_WKCR_WKEN1_Pos           (1U)                                                              /*!< Enable wake-up from STANDBY by pin 1 */
#define PMU_WKCR_WKEN1_Msk           (0x1UL << PMU_WKCR_WKEN1_Pos)                                   /*!< 0x00000002 */
#define PMU_WKCR_WKEN1               PMU_WKCR_WKEN1_Msk
#define PMU_WKCR_WKEN2_Pos           (2U)                                                              /*!< Enable wake-up from STANDBY by pin 2 */
#define PMU_WKCR_WKEN2_Msk           (0x1UL << PMU_WKCR_WKEN2_Pos)                                   /*!< 0x00000004 */
#define PMU_WKCR_WKEN2               PMU_WKCR_WKEN2_Msk
#define PMU_WKCR_WKPOL0_Pos          (8U)                                                              /*!< Wake-up polarity of pin 0 for STANDBY */
#define PMU_WKCR_WKPOL0_0            (0x1UL << PMU_WKCR_WKPOL0_Pos)                                  /*!< 0x00000100 */
#define PMU_WKCR_WKPOL0_1            (0x2UL << PMU_WKCR_WKPOL0_Pos)                                  /*!< 0x00000200 */
#define PMU_WKCR_WKPOL0_Msk          (0x3UL << PMU_WKCR_WKPOL0_Pos)                                  /*!< 0x00000300 */
#define PMU_WKCR_WKPOL0              PMU_WKCR_WKPOL0_Msk
#define PMU_WKCR_WKPOL1_Pos          (10U)                                                             /*!< Wake-up polarity of pin 1 for STANDBY */
#define PMU_WKCR_WKPOL1_0            (0x1UL << PMU_WKCR_WKPOL1_Pos)                                  /*!< 0x00000400 */
#define PMU_WKCR_WKPOL1_1            (0x2UL << PMU_WKCR_WKPOL1_Pos)                                  /*!< 0x00000800 */
#define PMU_WKCR_WKPOL1_Msk          (0x3UL << PMU_WKCR_WKPOL1_Pos)                                  /*!< 0x00000C00 */
#define PMU_WKCR_WKPOL1              PMU_WKCR_WKPOL1_Msk
#define PMU_WKCR_WKPOL2_Pos          (12U)                                                             /*!< Wake-up polarity of pin 2 for STANDBY */
#define PMU_WKCR_WKPOL2_0            (0x1UL << PMU_WKCR_WKPOL2_Pos)                                  /*!< 0x00001000 */
#define PMU_WKCR_WKPOL2_1            (0x2UL << PMU_WKCR_WKPOL2_Pos)                                  /*!< 0x00002000 */
#define PMU_WKCR_WKPOL2_Msk          (0x3UL << PMU_WKCR_WKPOL2_Pos)                                  /*!< 0x00003000 */
#define PMU_WKCR_WKPOL2              PMU_WKCR_WKPOL2_Msk
#define PMU_WKCR_WKPUS0_Pos         (16U)                                                             /*!< Wake-up pin 0 pull-up/pull-down control in STANDBY mode */
#define PMU_WKCR_WKPUS0_0           (0x1UL << PMU_WKCR_WKPUS0_Pos)                                 /*!< 0x00010000 */
#define PMU_WKCR_WKPUS0_1           (0x2UL << PMU_WKCR_WKPUS0_Pos)                                 /*!< 0x00020000 */
#define PMU_WKCR_WKPUS0_Msk         (0x3UL << PMU_WKCR_WKPUS0_Pos)                                 /*!< 0x00030000 */
#define PMU_WKCR_WKPUS0             PMU_WKCR_WKPUS0_Msk
#define PMU_WKCR_WKPUS1_Pos         (18U)                                                             /*!< Wake-up pin 1 pull-up/pull-down control in STANDBY mode */
#define PMU_WKCR_WKPUS1_0           (0x1UL << PMU_WKCR_WKPUS1_Pos)                                 /*!< 0x00040000 */
#define PMU_WKCR_WKPUS1_1           (0x2UL << PMU_WKCR_WKPUS1_Pos)                                 /*!< 0x00080000 */
#define PMU_WKCR_WKPUS1_Msk         (0x3UL << PMU_WKCR_WKPUS1_Pos)                                 /*!< 0x000C0000 */
#define PMU_WKCR_WKPUS1             PMU_WKCR_WKPUS1_Msk
#define PMU_WKCR_WKPUS2_Pos         (20U)                                                             /*!< Wake-up pin 2 pull-up/pull-down control in STANDBY mode */
#define PMU_WKCR_WKPUS2_0           (0x1UL << PMU_WKCR_WKPUS2_Pos)                                 /*!< 0x00100000 */
#define PMU_WKCR_WKPUS2_1           (0x2UL << PMU_WKCR_WKPUS2_Pos)                                 /*!< 0x00200000 */
#define PMU_WKCR_WKPUS2_Msk         (0x3UL << PMU_WKCR_WKPUS2_Pos)                                 /*!< 0x00300000 */
#define PMU_WKCR_WKPUS2             PMU_WKCR_WKPUS2_Msk
#define PMU_WKCR_IWDTWKEN_Pos       (24U)                                                             /*!< Enable IWDT wake-up in STANDBY mode */
#define PMU_WKCR_IWDTWKEN_Msk       (0x1UL << PMU_WKCR_IWDTWKEN_Pos)                               /*!< 0x01000000 */
#define PMU_WKCR_IWDTWKEN           PMU_WKCR_IWDTWKEN_Msk
#define PMU_WKCR_RTCWKEN_Pos        (26U)                                                             /*!< Enable RTC wake-up in STANDBY mode */
#define PMU_WKCR_RTCWKEN_Msk        (0x1UL << PMU_WKCR_RTCWKEN_Pos)                                /*!< 0x04000000 */
#define PMU_WKCR_RTCWKEN            PMU_WKCR_RTCWKEN_Msk

/* ============================================  Bit definition for PMU_WKSR register  ============================================= */
#define PMU_WKSR_WKFLG0_Pos            (0U)                                                              /*!< Wake-up pin 0 to STANDBY wake-up flag */
#define PMU_WKSR_WKFLG0_Msk            (0x1UL << PMU_WKSR_WKFLG0_Pos)                                    /*!< 0x00000001 */
#define PMU_WKSR_WKFLG0                PMU_WKSR_WKFLG0_Msk
#define PMU_WKSR_WKFLG1_Pos            (1U)                                                              /*!< Wake-up pin 1 to STANDBY wake-up flag */
#define PMU_WKSR_WKFLG1_Msk            (0x1UL << PMU_WKSR_WKFLG1_Pos)                                    /*!< 0x00000002 */
#define PMU_WKSR_WKFLG1                PMU_WKSR_WKFLG1_Msk
#define PMU_WKSR_WKFLG2_Pos            (2U)                                                              /*!< Wake-up pin 2 to STANDBY wake-up flag */
#define PMU_WKSR_WKFLG2_Msk            (0x1UL << PMU_WKSR_WKFLG2_Pos)                                    /*!< 0x00000004 */
#define PMU_WKSR_WKFLG2                PMU_WKSR_WKFLG2_Msk
#define PMU_WKSR_STANDBYFLG_Pos               (4U)                                                              /*!< STANDBY Event Flag */
#define PMU_WKSR_STANDBYFLG_Msk               (0x1UL << PMU_WKSR_STANDBYFLG_Pos)                                       /*!< 0x00000010 */
#define PMU_WKSR_STANDBYFLG                   PMU_WKSR_STANDBYFLG_Msk
#define PMU_WKSR_IWDTWKFLG_Pos        (24U)                                                             /*!< IWDT Standby Wake-up Flag */
#define PMU_WKSR_IWDTWKFLG_Msk        (0x1UL << PMU_WKSR_IWDTWKFLG_Pos)                                /*!< 0x01000000 */
#define PMU_WKSR_IWDTWKFLG            PMU_WKSR_IWDTWKFLG_Msk
#define PMU_WKSR_RTCWKFLG_Pos         (26U)                                                             /*!< RTC to STANDBY wake-up flag */
#define PMU_WKSR_RTCWKFLG_Msk         (0x1UL << PMU_WKSR_RTCWKFLG_Pos)                                 /*!< 0x04000000 */
#define PMU_WKSR_RTCWKFLG             PMU_WKSR_RTCWKFLG_Msk

/* ============================================  Bit definition for PMU_PVDCSR register  ============================================ */
#define PMU_PVDCSR_PVDEN_Pos          (0U)                                                              /*!< PVD Enable */
#define PMU_PVDCSR_PVDEN_Msk          (0x1UL << PMU_PVDCSR_PVDEN_Pos)                                  /*!< 0x00000001 */
#define PMU_PVDCSR_PVDEN              PMU_PVDCSR_PVDEN_Msk
#define PMU_PVDCSR_PVDTHSEL_Pos         (1U)                                                              /*!< PVD threshold voltage configuration */
#define PMU_PVDCSR_PVDTHSEL_0           (0x1UL << PMU_PVDCSR_PVDTHSEL_Pos)                                 /*!< 0x00000002 */
#define PMU_PVDCSR_PVDTHSEL_1           (0x2UL << PMU_PVDCSR_PVDTHSEL_Pos)                                 /*!< 0x00000004 */
#define PMU_PVDCSR_PVDTHSEL_2           (0x4UL << PMU_PVDCSR_PVDTHSEL_Pos)                                 /*!< 0x00000008 */
#define PMU_PVDCSR_PVDTHSEL_Msk         (0x7UL << PMU_PVDCSR_PVDTHSEL_Pos)                                 /*!< 0x0000000E */
#define PMU_PVDCSR_PVDTHSEL             PMU_PVDCSR_PVDTHSEL_Msk
#define PMU_PVDCSR_PVDLT_Pos          (4U)                                                              /*!< PVD below threshold voltage event detection. */
#define PMU_PVDCSR_PVDLT_Msk          (0x1UL << PMU_PVDCSR_PVDLT_Pos)                                  /*!< 0x00000010 */
#define PMU_PVDCSR_PVDLT              PMU_PVDCSR_PVDLT_Msk
#define PMU_PVDCSR_PVDHT_Pos          (5U)                                                              /*!< PVD above threshold voltage event monitoring. */
#define PMU_PVDCSR_PVDHT_Msk          (0x1UL << PMU_PVDCSR_PVDHT_Pos)                                  /*!< 0x00000020 */
#define PMU_PVDCSR_PVDHT              PMU_PVDCSR_PVDHT_Msk
#define PMU_PVDCSR_PVDIEN_Pos          (8U)                                                              /*!< PVD monitoring event interrupt enable */
#define PMU_PVDCSR_PVDIEN_Msk          (0x1UL << PMU_PVDCSR_PVDIEN_Pos)                                  /*!< 0x00000100 */
#define PMU_PVDCSR_PVDIEN              PMU_PVDCSR_PVDIEN_Msk
#define PMU_PVDCSR_PVDFLTEN_Pos      (9U)                                                              /*!< PVD filter enable */
#define PMU_PVDCSR_PVDFLTEN_Msk      (0x1UL << PMU_PVDCSR_PVDFLTEN_Pos)                              /*!< 0x00000200 */
#define PMU_PVDCSR_PVDFLTEN          PMU_PVDCSR_PVDFLTEN_Msk
#define PMU_PVDCSR_PVDFLTSEL_Pos     (10U)                                                             /*!< PVD filter length select */
#define PMU_PVDCSR_PVDFLTSEL_0       (0x1UL << PMU_PVDCSR_PVDFLTSEL_Pos)                             /*!< 0x00000400 */
#define PMU_PVDCSR_PVDFLTSEL_1       (0x2UL << PMU_PVDCSR_PVDFLTSEL_Pos)                             /*!< 0x00000800 */
#define PMU_PVDCSR_PVDFLTSEL_2       (0x4UL << PMU_PVDCSR_PVDFLTSEL_Pos)                             /*!< 0x00001000 */
#define PMU_PVDCSR_PVDFLTSEL_Msk     (0x7UL << PMU_PVDCSR_PVDFLTSEL_Pos)                             /*!< 0x00001C00 */
#define PMU_PVDCSR_PVDFLTSEL         PMU_PVDCSR_PVDFLTSEL_Msk
#define PMU_PVDCSR_PVDFLG_Pos            (14U)                                                             /*!< PVD Monitoring Event Flag */
#define PMU_PVDCSR_PVDFLG_Msk            (0x1UL << PMU_PVDCSR_PVDFLG_Pos)                                    /*!< 0x00004000 */
#define PMU_PVDCSR_PVDFLG                PMU_PVDCSR_PVDFLG_Msk
#define PMU_PVDCSR_PVDSTS_Pos            (15U)                                                             /*!< PVD Monitoring Results Output */
#define PMU_PVDCSR_PVDSTS_Msk            (0x1UL << PMU_PVDCSR_PVDSTS_Pos)                                    /*!< 0x00008000 */
#define PMU_PVDCSR_PVDSTS                PMU_PVDCSR_PVDSTS_Msk
#define PMU_PVDCSR_PVDRDYFLG_Pos         (16U)                                                             /*!< PVD Ready */
#define PMU_PVDCSR_PVDRDYFLG_Msk         (0x1UL << PMU_PVDCSR_PVDRDYFLG_Pos)                                 /*!< 0x00010000 */
#define PMU_PVDCSR_PVDRDYFLG             PMU_PVDCSR_PVDRDYFLG_Msk

/* ================================================================================================================================== */
/* =============================================================  SCU  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for SCU_KEY register  ============================================== */
#define SCU_KEY_LOCKKEY_Pos            (0U)                                                              /*!< Counter enable */
#define SCU_KEY_LOCKKEY_Msk            (0xFFFFUL << SCU_KEY_LOCKKEY_Pos)                                 /*!< 0x0000FFFF */
#define SCU_KEY_LOCKKEY                SCU_KEY_LOCKKEY_Msk
#define SCU_KEY_LOCKFLG_Pos              (16U)                                                             /*!< Update disable */
#define SCU_KEY_LOCKFLG_Msk              (0x1UL << SCU_KEY_LOCKFLG_Pos)                                      /*!< 0x00010000 */
#define SCU_KEY_LOCKFLG                  SCU_KEY_LOCKFLG_Msk

#define SCU_KEY_VALUE                  (0x87E4UL)

/* =============================================  Bit definition for SCU_DBG register  ============================================== */
#define SCU_DBG_ATMRDBG_Pos           (0U)                                                              /*!< In DEBUG mode, ATMR counting method */
#define SCU_DBG_ATMRDBG_Msk           (0x1UL << SCU_DBG_ATMRDBG_Pos)                                   /*!< 0x00000001 */
#define SCU_DBG_ATMRDBG               SCU_DBG_ATMRDBG_Msk
#define SCU_DBG_GTMR0DBG_Pos          (1U)                                                              /*!< In DEBUG mode, GTMR counting method */
#define SCU_DBG_GTMR0DBG_Msk          (0x1UL << SCU_DBG_GTMR0DBG_Pos)                                  /*!< 0x00000002 */
#define SCU_DBG_GTMR0DBG              SCU_DBG_GTMR0DBG_Msk
#define SCU_DBG_GTMR1DBG_Pos          (2U)                                                              /*!< In DEBUG mode, GTMR counting method */
#define SCU_DBG_GTMR1DBG_Msk          (0x1UL << SCU_DBG_GTMR1DBG_Pos)                                  /*!< 0x00000004 */
#define SCU_DBG_GTMR1DBG              SCU_DBG_GTMR1DBG_Msk
#define SCU_DBG_BTMR0DBG_Pos          (3U)                                                              /*!< In DEBUG mode, BTMR0 counting method */
#define SCU_DBG_BTMR0DBG_Msk          (0x1UL << SCU_DBG_BTMR0DBG_Pos)                                  /*!< 0x00000008 */
#define SCU_DBG_BTMR0DBG              SCU_DBG_BTMR0DBG_Msk
#define SCU_DBG_BTMR1DBG_Pos          (4U)                                                              /*!< In DEBUG mode, BTMR1 counting method */
#define SCU_DBG_BTMR1DBG_Msk          (0x1UL << SCU_DBG_BTMR1DBG_Pos)                                  /*!< 0x00000010 */
#define SCU_DBG_BTMR1DBG              SCU_DBG_BTMR1DBG_Msk
#define SCU_DBG_IWDTDBG_Pos           (6U)                                                              /*!< In DEBUG mode, IWDT counting method */
#define SCU_DBG_IWDTDBG_Msk           (0x1UL << SCU_DBG_IWDTDBG_Pos)                                   /*!< 0x00000040 */
#define SCU_DBG_IWDTDBG               SCU_DBG_IWDTDBG_Msk
#define SCU_DBG_WWDTDBG_Pos           (7U)                                                              /*!< In DEBUG mode, WWDT counting method */
#define SCU_DBG_WWDTDBG_Msk           (0x1UL << SCU_DBG_WWDTDBG_Pos)                                   /*!< 0x00000080 */
#define SCU_DBG_WWDTDBG               SCU_DBG_WWDTDBG_Msk
#define SCU_DBG_CANDBG_Pos            (9U)                                                              /*!< In DEBUG mode, CAN counting method */
#define SCU_DBG_CANDBG_Msk            (0x1UL << SCU_DBG_CANDBG_Pos)                                    /*!< 0x00000200 */
#define SCU_DBG_CANDBG                SCU_DBG_CANDBG_Msk
#define SCU_DBG_I2C0DBG_Pos           (16U)                                                             /*!< In DEBUG mode, I2C0 timeout counting method */
#define SCU_DBG_I2C0DBG_Msk           (0x1UL << SCU_DBG_I2C0DBG_Pos)                                   /*!< 0x00010000 */
#define SCU_DBG_I2C0DBG               SCU_DBG_I2C0DBG_Msk
#define SCU_DBG_I2C1DBG_Pos           (17U)                                                             /*!< In DEBUG mode, I2C1 timeout counting method */
#define SCU_DBG_I2C1DBG_Msk           (0x1UL << SCU_DBG_I2C1DBG_Pos)                                   /*!< 0x00020000 */
#define SCU_DBG_I2C1DBG               SCU_DBG_I2C1DBG_Msk

/* ===========================================  Bit definition for SCU_PERCR register  ============================================ */
#define SCU_PERCR_TMRSYNCEN_Pos          (0U)                                                              /*!< Enable SCU TIM Count */
#define SCU_PERCR_TMRSYNCEN_Msk          (0x1UL << SCU_PERCR_TMRSYNCEN_Pos)                                  /*!< 0x00000001 */
#define SCU_PERCR_TMRSYNCEN              SCU_PERCR_TMRSYNCEN_Msk
#define SCU_PERCR_RTCIOCFG_Pos             (4U)                                                              /*!< Config RTC IO output */
#define SCU_PERCR_RTCIOCFG_Msk             (0x3UL << SCU_PERCR_RTCIOCFG_Pos)                                     /*!< 0x00000030 */
#define SCU_PERCR_RTCIOCFG                 SCU_PERCR_RTCIOCFG_Msk
#define SCU_PERCR_RTCIOCFG_0               (0x1UL << SCU_PERCR_RTCIOCFG_Pos)                                     /*!< 0x00000010 */
#define SCU_PERCR_RTCIOCFG_1               (0x2UL << SCU_PERCR_RTCIOCFG_Pos)                                     /*!< 0x00000020 */

/* ===========================================  Bit definition for SCU_VERSION register  ========================================== */
#define SCU_VERSION_CHIPID_Pos         (0U)                                                              /*!< Chip version CHIPID[15:0] = 0x5503 */
#define SCU_VERSION_CHIPID_Msk         (0xFFFFUL << SCU_VERSION_CHIPID_Pos)                              /*!< 0x0000FFFF */
#define SCU_VERSION_CHIPID             SCU_VERSION_CHIPID_Msk

/* =========================================================================================================================== */
/* ================                                           EINT                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  IMASK  ========================================================= */
#define EINT_IMASK_IMASK0_Pos          (0U)
#define EINT_IMASK_IMASK0_Msk          (0x1UL << EINT_IMASK_IMASK0_Pos)                                  /*!< 0x00000001 */
#define EINT_IMASK_IMASK0              EINT_IMASK_IMASK0_Msk                                             /*!< Interrupt Mask on line 0 */
#define EINT_IMASK_IMASK1_Pos          (1U)
#define EINT_IMASK_IMASK1_Msk          (0x1UL << EINT_IMASK_IMASK1_Pos)                                  /*!< 0x00000002 */
#define EINT_IMASK_IMASK1              EINT_IMASK_IMASK1_Msk                                             /*!< Interrupt Mask on line 1 */
#define EINT_IMASK_IMASK2_Pos          (2U)
#define EINT_IMASK_IMASK2_Msk          (0x1UL << EINT_IMASK_IMASK2_Pos)                                  /*!< 0x00000004 */
#define EINT_IMASK_IMASK2              EINT_IMASK_IMASK2_Msk                                             /*!< Interrupt Mask on line 2 */
#define EINT_IMASK_IMASK3_Pos          (3U)
#define EINT_IMASK_IMASK3_Msk          (0x1UL << EINT_IMASK_IMASK3_Pos)                                  /*!< 0x00000008 */
#define EINT_IMASK_IMASK3              EINT_IMASK_IMASK3_Msk                                             /*!< Interrupt Mask on line 3 */
#define EINT_IMASK_IMASK4_Pos          (4U)
#define EINT_IMASK_IMASK4_Msk          (0x1UL << EINT_IMASK_IMASK4_Pos)                                  /*!< 0x00000010 */
#define EINT_IMASK_IMASK4              EINT_IMASK_IMASK4_Msk                                             /*!< Interrupt Mask on line 4 */
#define EINT_IMASK_IMASK5_Pos          (5U)
#define EINT_IMASK_IMASK5_Msk          (0x1UL << EINT_IMASK_IMASK5_Pos)                                  /*!< 0x00000020 */
#define EINT_IMASK_IMASK5              EINT_IMASK_IMASK5_Msk                                             /*!< Interrupt Mask on line 5 */
#define EINT_IMASK_IMASK6_Pos          (6U)
#define EINT_IMASK_IMASK6_Msk          (0x1UL << EINT_IMASK_IMASK6_Pos)                                  /*!< 0x00000040 */
#define EINT_IMASK_IMASK6              EINT_IMASK_IMASK6_Msk                                             /*!< Interrupt Mask on line 6 */
#define EINT_IMASK_IMASK7_Pos          (7U)
#define EINT_IMASK_IMASK7_Msk          (0x1UL << EINT_IMASK_IMASK7_Pos)                                  /*!< 0x00000080 */
#define EINT_IMASK_IMASK7              EINT_IMASK_IMASK7_Msk                                             /*!< Interrupt Mask on line 7 */
#define EINT_IMASK_IMASK8_Pos          (8U)
#define EINT_IMASK_IMASK8_Msk          (0x1UL << EINT_IMASK_IMASK8_Pos)                                  /*!< 0x00000100 */
#define EINT_IMASK_IMASK8              EINT_IMASK_IMASK8_Msk                                             /*!< Interrupt Mask on line 8 */
#define EINT_IMASK_IMASK9_Pos          (9U)
#define EINT_IMASK_IMASK9_Msk          (0x1UL << EINT_IMASK_IMASK9_Pos)                                  /*!< 0x00000200 */
#define EINT_IMASK_IMASK9              EINT_IMASK_IMASK9_Msk                                             /*!< Interrupt Mask on line 9 */
#define EINT_IMASK_IMASK10_Pos         (10U)
#define EINT_IMASK_IMASK10_Msk         (0x1UL << EINT_IMASK_IMASK10_Pos)                                 /*!< 0x00000400 */
#define EINT_IMASK_IMASK10             EINT_IMASK_IMASK10_Msk                                            /*!< Interrupt Mask on line 10 */
#define EINT_IMASK_IMASK11_Pos         (11U)
#define EINT_IMASK_IMASK11_Msk         (0x1UL << EINT_IMASK_IMASK11_Pos)                                 /*!< 0x00000800 */
#define EINT_IMASK_IMASK11             EINT_IMASK_IMASK11_Msk                                            /*!< Interrupt Mask on line 11 */
#define EINT_IMASK_IMASK12_Pos         (12U)
#define EINT_IMASK_IMASK12_Msk         (0x1UL << EINT_IMASK_IMASK12_Pos)                                 /*!< 0x00001000 */
#define EINT_IMASK_IMASK12             EINT_IMASK_IMASK12_Msk                                            /*!< Interrupt Mask on line 12 */
#define EINT_IMASK_IMASK13_Pos         (13U)
#define EINT_IMASK_IMASK13_Msk         (0x1UL << EINT_IMASK_IMASK13_Pos)                                 /*!< 0x00002000 */
#define EINT_IMASK_IMASK13             EINT_IMASK_IMASK13_Msk                                            /*!< Interrupt Mask on line 13 */
#define EINT_IMASK_IMASK14_Pos         (14U)
#define EINT_IMASK_IMASK14_Msk         (0x1UL << EINT_IMASK_IMASK14_Pos)                                 /*!< 0x00004000 */
#define EINT_IMASK_IMASK14             EINT_IMASK_IMASK14_Msk                                            /*!< Interrupt Mask on line 14 */
#define EINT_IMASK_IMASK15_Pos         (15U)
#define EINT_IMASK_IMASK15_Msk         (0x1UL << EINT_IMASK_IMASK15_Pos)                                 /*!< 0x00008000 */
#define EINT_IMASK_IMASK15             EINT_IMASK_IMASK15_Msk                                            /*!< Interrupt Mask on line 15 */
#define EINT_IMASK_IMASK16_Pos         (16U)
#define EINT_IMASK_IMASK16_Msk         (0x1UL << EINT_IMASK_IMASK16_Pos)                                 /*!< 0x00010000 */
#define EINT_IMASK_IMASK16             EINT_IMASK_IMASK16_Msk                                            /*!< Interrupt Mask on line 16 */
#define EINT_IMASK_IMASK17_Pos         (17U)
#define EINT_IMASK_IMASK17_Msk         (0x1UL << EINT_IMASK_IMASK17_Pos)                                 /*!< 0x00020000 */
#define EINT_IMASK_IMASK17             EINT_IMASK_IMASK17_Msk                                            /*!< Interrupt Mask on line 17 */
#define EINT_IMASK_IMASK18_Pos         (18U)
#define EINT_IMASK_IMASK18_Msk         (0x1UL << EINT_IMASK_IMASK18_Pos)                                 /*!< 0x00040000 */
#define EINT_IMASK_IMASK18             EINT_IMASK_IMASK18_Msk                                            /*!< Interrupt Mask on line 18 */

/* Reference Defines */
#define EINT_IMASK_IM0                 EINT_IMASK_IMASK0
#define EINT_IMASK_IM1                 EINT_IMASK_IMASK1
#define EINT_IMASK_IM2                 EINT_IMASK_IMASK2
#define EINT_IMASK_IM3                 EINT_IMASK_IMASK3
#define EINT_IMASK_IM4                 EINT_IMASK_IMASK4
#define EINT_IMASK_IM5                 EINT_IMASK_IMASK5
#define EINT_IMASK_IM6                 EINT_IMASK_IMASK6
#define EINT_IMASK_IM7                 EINT_IMASK_IMASK7
#define EINT_IMASK_IM8                 EINT_IMASK_IMASK8
#define EINT_IMASK_IM9                 EINT_IMASK_IMASK9
#define EINT_IMASK_IM10                EINT_IMASK_IMASK10
#define EINT_IMASK_IM11                EINT_IMASK_IMASK11
#define EINT_IMASK_IM12                EINT_IMASK_IMASK12
#define EINT_IMASK_IM13                EINT_IMASK_IMASK13
#define EINT_IMASK_IM14                EINT_IMASK_IMASK14
#define EINT_IMASK_IM15                EINT_IMASK_IMASK15
#define EINT_IMASK_IM16                EINT_IMASK_IMASK16
#define EINT_IMASK_IM17                EINT_IMASK_IMASK17
#define EINT_IMASK_IM18                EINT_IMASK_IMASK18
#define EINT_IMASK_IM_Pos              (0U)
#define EINT_IMASK_IM_Msk              (0x7FFFFUL << EINT_IMASK_IM_Pos)                                  /*!< 0x0007FFFF */
#define EINT_IMASK_IM                  EINT_IMASK_IM_Msk                                                 /*!< Interrupt Mask All */
/* =========================================================  EMASK  ========================================================= */
#define EINT_EMASK_EMASK0_Pos          (0U)
#define EINT_EMASK_EMASK0_Msk          (0x1UL << EINT_EMASK_EMASK0_Pos)                                  /*!< 0x00000001 */
#define EINT_EMASK_EMASK0              EINT_EMASK_EMASK0_Msk                                             /*!< Event Mask on line 0 */
#define EINT_EMASK_EMASK1_Pos          (1U)
#define EINT_EMASK_EMASK1_Msk          (0x1UL << EINT_EMASK_EMASK1_Pos)                                  /*!< 0x00000002 */
#define EINT_EMASK_EMASK1              EINT_EMASK_EMASK1_Msk                                             /*!< Event Mask on line 1 */
#define EINT_EMASK_EMASK2_Pos          (2U)
#define EINT_EMASK_EMASK2_Msk          (0x1UL << EINT_EMASK_EMASK2_Pos)                                  /*!< 0x00000004 */
#define EINT_EMASK_EMASK2              EINT_EMASK_EMASK2_Msk                                             /*!< Event Mask on line 2 */
#define EINT_EMASK_EMASK3_Pos          (3U)
#define EINT_EMASK_EMASK3_Msk          (0x1UL << EINT_EMASK_EMASK3_Pos)                                  /*!< 0x00000008 */
#define EINT_EMASK_EMASK3              EINT_EMASK_EMASK3_Msk                                             /*!< Event Mask on line 3 */
#define EINT_EMASK_EMASK4_Pos          (4U)
#define EINT_EMASK_EMASK4_Msk          (0x1UL << EINT_EMASK_EMASK4_Pos)                                  /*!< 0x00000010 */
#define EINT_EMASK_EMASK4              EINT_EMASK_EMASK4_Msk                                             /*!< Event Mask on line 4 */
#define EINT_EMASK_EMASK5_Pos          (5U)
#define EINT_EMASK_EMASK5_Msk          (0x1UL << EINT_EMASK_EMASK5_Pos)                                  /*!< 0x00000020 */
#define EINT_EMASK_EMASK5              EINT_EMASK_EMASK5_Msk                                             /*!< Event Mask on line 5 */
#define EINT_EMASK_EMASK6_Pos          (6U)
#define EINT_EMASK_EMASK6_Msk          (0x1UL << EINT_EMASK_EMASK6_Pos)                                  /*!< 0x00000040 */
#define EINT_EMASK_EMASK6              EINT_EMASK_EMASK6_Msk                                             /*!< Event Mask on line 6 */
#define EINT_EMASK_EMASK7_Pos          (7U)
#define EINT_EMASK_EMASK7_Msk          (0x1UL << EINT_EMASK_EMASK7_Pos)                                  /*!< 0x00000080 */
#define EINT_EMASK_EMASK7              EINT_EMASK_EMASK7_Msk                                             /*!< Event Mask on line 7 */
#define EINT_EMASK_EMASK8_Pos          (8U)
#define EINT_EMASK_EMASK8_Msk          (0x1UL << EINT_EMASK_EMASK8_Pos)                                  /*!< 0x00000100 */
#define EINT_EMASK_EMASK8              EINT_EMASK_EMASK8_Msk                                             /*!< Event Mask on line 8 */
#define EINT_EMASK_EMASK9_Pos          (9U)
#define EINT_EMASK_EMASK9_Msk          (0x1UL << EINT_EMASK_EMASK9_Pos)                                  /*!< 0x00000200 */
#define EINT_EMASK_EMASK9              EINT_EMASK_EMASK9_Msk                                             /*!< Event Mask on line 9 */
#define EINT_EMASK_EMASK10_Pos         (10U)
#define EINT_EMASK_EMASK10_Msk         (0x1UL << EINT_EMASK_EMASK10_Pos)                                 /*!< 0x00000400 */
#define EINT_EMASK_EMASK10             EINT_EMASK_EMASK10_Msk                                            /*!< Event Mask on line 10 */
#define EINT_EMASK_EMASK11_Pos         (11U)
#define EINT_EMASK_EMASK11_Msk         (0x1UL << EINT_EMASK_EMASK11_Pos)                                 /*!< 0x00000800 */
#define EINT_EMASK_EMASK11             EINT_EMASK_EMASK11_Msk                                            /*!< Event Mask on line 11 */
#define EINT_EMASK_EMASK12_Pos         (12U)
#define EINT_EMASK_EMASK12_Msk         (0x1UL << EINT_EMASK_EMASK12_Pos)                                 /*!< 0x00001000 */
#define EINT_EMASK_EMASK12             EINT_EMASK_EMASK12_Msk                                            /*!< Event Mask on line 12 */
#define EINT_EMASK_EMASK13_Pos         (13U)
#define EINT_EMASK_EMASK13_Msk         (0x1UL << EINT_EMASK_EMASK13_Pos)                                 /*!< 0x00002000 */
#define EINT_EMASK_EMASK13             EINT_EMASK_EMASK13_Msk                                            /*!< Event Mask on line 13 */
#define EINT_EMASK_EMASK14_Pos         (14U)
#define EINT_EMASK_EMASK14_Msk         (0x1UL << EINT_EMASK_EMASK14_Pos)                                 /*!< 0x00004000 */
#define EINT_EMASK_EMASK14             EINT_EMASK_EMASK14_Msk                                            /*!< Event Mask on line 14 */
#define EINT_EMASK_EMASK15_Pos         (15U)
#define EINT_EMASK_EMASK15_Msk         (0x1UL << EINT_EMASK_EMASK15_Pos)                                 /*!< 0x00008000 */
#define EINT_EMASK_EMASK15             EINT_EMASK_EMASK15_Msk                                            /*!< Event Mask on line 15 */
#define EINT_EMASK_EMASK16_Pos         (16U)
#define EINT_EMASK_EMASK16_Msk         (0x1UL << EINT_EMASK_EMASK16_Pos)                                 /*!< 0x00010000 */
#define EINT_EMASK_EMASK16             EINT_EMASK_EMASK16_Msk                                            /*!< Event Mask on line 16 */
#define EINT_EMASK_EMASK17_Pos         (17U)
#define EINT_EMASK_EMASK17_Msk         (0x1UL << EINT_EMASK_EMASK17_Pos)                                 /*!< 0x00020000 */
#define EINT_EMASK_EMASK17             EINT_EMASK_EMASK17_Msk                                            /*!< Event Mask on line 17 */

/* Reference Defines */
#define EINT_EMASK_EM0                 EINT_EMASK_EMASK0
#define EINT_EMASK_EM1                 EINT_EMASK_EMASK1
#define EINT_EMASK_EM2                 EINT_EMASK_EMASK2
#define EINT_EMASK_EM3                 EINT_EMASK_EMASK3
#define EINT_EMASK_EM4                 EINT_EMASK_EMASK4
#define EINT_EMASK_EM5                 EINT_EMASK_EMASK5
#define EINT_EMASK_EM6                 EINT_EMASK_EMASK6
#define EINT_EMASK_EM7                 EINT_EMASK_EMASK7
#define EINT_EMASK_EM8                 EINT_EMASK_EMASK8
#define EINT_EMASK_EM9                 EINT_EMASK_EMASK9
#define EINT_EMASK_EM10                EINT_EMASK_EMASK10
#define EINT_EMASK_EM11                EINT_EMASK_EMASK11
#define EINT_EMASK_EM12                EINT_EMASK_EMASK12
#define EINT_EMASK_EM13                EINT_EMASK_EMASK13
#define EINT_EMASK_EM14                EINT_EMASK_EMASK14
#define EINT_EMASK_EM15                EINT_EMASK_EMASK15
#define EINT_EMASK_EM16                EINT_EMASK_EMASK16
#define EINT_EMASK_EM17                EINT_EMASK_EMASK17
/* =========================================================  RTEN  ========================================================== */
#define EINT_RTEN_RTEN0_Pos            (0U)
#define EINT_RTEN_RTEN0_Msk            (0x1UL << EINT_RTEN_RTEN0_Pos)                                    /*!< 0x00000001 */
#define EINT_RTEN_RTEN0                EINT_RTEN_RTEN0_Msk                                               /*!< Rising trigger event configuration bit of line 0 */
#define EINT_RTEN_RTEN1_Pos            (1U)
#define EINT_RTEN_RTEN1_Msk            (0x1UL << EINT_RTEN_RTEN1_Pos)                                    /*!< 0x00000002 */
#define EINT_RTEN_RTEN1                EINT_RTEN_RTEN1_Msk                                               /*!< Rising trigger event configuration bit of line 1 */
#define EINT_RTEN_RTEN2_Pos            (2U)
#define EINT_RTEN_RTEN2_Msk            (0x1UL << EINT_RTEN_RTEN2_Pos)                                    /*!< 0x00000004 */
#define EINT_RTEN_RTEN2                EINT_RTEN_RTEN2_Msk                                               /*!< Rising trigger event configuration bit of line 2 */
#define EINT_RTEN_RTEN3_Pos            (3U)
#define EINT_RTEN_RTEN3_Msk            (0x1UL << EINT_RTEN_RTEN3_Pos)                                    /*!< 0x00000008 */
#define EINT_RTEN_RTEN3                EINT_RTEN_RTEN3_Msk                                               /*!< Rising trigger event configuration bit of line 3 */
#define EINT_RTEN_RTEN4_Pos            (4U)
#define EINT_RTEN_RTEN4_Msk            (0x1UL << EINT_RTEN_RTEN4_Pos)                                    /*!< 0x00000010 */
#define EINT_RTEN_RTEN4                EINT_RTEN_RTEN4_Msk                                               /*!< Rising trigger event configuration bit of line 4 */
#define EINT_RTEN_RTEN5_Pos            (5U)
#define EINT_RTEN_RTEN5_Msk            (0x1UL << EINT_RTEN_RTEN5_Pos)                                    /*!< 0x00000020 */
#define EINT_RTEN_RTEN5                EINT_RTEN_RTEN5_Msk                                               /*!< Rising trigger event configuration bit of line 5 */
#define EINT_RTEN_RTEN6_Pos            (6U)
#define EINT_RTEN_RTEN6_Msk            (0x1UL << EINT_RTEN_RTEN6_Pos)                                    /*!< 0x00000040 */
#define EINT_RTEN_RTEN6                EINT_RTEN_RTEN6_Msk                                               /*!< Rising trigger event configuration bit of line 6 */
#define EINT_RTEN_RTEN7_Pos            (7U)
#define EINT_RTEN_RTEN7_Msk            (0x1UL << EINT_RTEN_RTEN7_Pos)                                    /*!< 0x00000080 */
#define EINT_RTEN_RTEN7                EINT_RTEN_RTEN7_Msk                                               /*!< Rising trigger event configuration bit of line 7 */
#define EINT_RTEN_RTEN8_Pos            (8U)
#define EINT_RTEN_RTEN8_Msk            (0x1UL << EINT_RTEN_RTEN8_Pos)                                    /*!< 0x00000100 */
#define EINT_RTEN_RTEN8                EINT_RTEN_RTEN8_Msk                                               /*!< Rising trigger event configuration bit of line 8 */
#define EINT_RTEN_RTEN9_Pos            (9U)
#define EINT_RTEN_RTEN9_Msk            (0x1UL << EINT_RTEN_RTEN9_Pos)                                    /*!< 0x00000200 */
#define EINT_RTEN_RTEN9                EINT_RTEN_RTEN9_Msk                                               /*!< Rising trigger event configuration bit of line 9 */
#define EINT_RTEN_RTEN10_Pos           (10U)
#define EINT_RTEN_RTEN10_Msk           (0x1UL << EINT_RTEN_RTEN10_Pos)                                   /*!< 0x00000400 */
#define EINT_RTEN_RTEN10               EINT_RTEN_RTEN10_Msk                                              /*!< Rising trigger event configuration bit of line 10 */
#define EINT_RTEN_RTEN11_Pos           (11U)
#define EINT_RTEN_RTEN11_Msk           (0x1UL << EINT_RTEN_RTEN11_Pos)                                   /*!< 0x00000800 */
#define EINT_RTEN_RTEN11               EINT_RTEN_RTEN11_Msk                                              /*!< Rising trigger event configuration bit of line 11 */
#define EINT_RTEN_RTEN12_Pos           (12U)
#define EINT_RTEN_RTEN12_Msk           (0x1UL << EINT_RTEN_RTEN12_Pos)                                   /*!< 0x00001000 */
#define EINT_RTEN_RTEN12               EINT_RTEN_RTEN12_Msk                                              /*!< Rising trigger event configuration bit of line 12 */
#define EINT_RTEN_RTEN13_Pos           (13U)
#define EINT_RTEN_RTEN13_Msk           (0x1UL << EINT_RTEN_RTEN13_Pos)                                   /*!< 0x00002000 */
#define EINT_RTEN_RTEN13               EINT_RTEN_RTEN13_Msk                                              /*!< Rising trigger event configuration bit of line 13 */
#define EINT_RTEN_RTEN14_Pos           (14U)
#define EINT_RTEN_RTEN14_Msk           (0x1UL << EINT_RTEN_RTEN14_Pos)                                   /*!< 0x00004000 */
#define EINT_RTEN_RTEN14               EINT_RTEN_RTEN14_Msk                                              /*!< Rising trigger event configuration bit of line 14 */
#define EINT_RTEN_RTEN15_Pos           (15U)
#define EINT_RTEN_RTEN15_Msk           (0x1UL << EINT_RTEN_RTEN15_Pos)                                   /*!< 0x00008000 */
#define EINT_RTEN_RTEN15               EINT_RTEN_RTEN15_Msk                                              /*!< Rising trigger event configuration bit of line 15 */
#define EINT_RTEN_RTEN16_Pos           (16U)
#define EINT_RTEN_RTEN16_Msk           (0x1UL << EINT_RTEN_RTEN16_Pos)                                   /*!< 0x00010000 */
#define EINT_RTEN_RTEN16               EINT_RTEN_RTEN16_Msk                                              /*!< Rising trigger event configuration bit of line 16 */
#define EINT_RTEN_RTEN17_Pos           (17U)
#define EINT_RTEN_RTEN17_Msk           (0x1UL << EINT_RTEN_RTEN17_Pos)                                   /*!< 0x00020000 */
#define EINT_RTEN_RTEN17               EINT_RTEN_RTEN17_Msk                                              /*!< Rising trigger event configuration bit of line 17 */

/* =========================================================  FTEN  ========================================================== */
#define EINT_FTEN_FTEN0_Pos            (0U)
#define EINT_FTEN_FTEN0_Msk            (0x1UL << EINT_FTEN_FTEN0_Pos)                                    /*!< 0x00000001 */
#define EINT_FTEN_FTEN0                EINT_FTEN_FTEN0_Msk                                               /*!< Falling trigger event configuration bit of line 0 */
#define EINT_FTEN_FTEN1_Pos            (1U)
#define EINT_FTEN_FTEN1_Msk            (0x1UL << EINT_FTEN_FTEN1_Pos)                                    /*!< 0x00000002 */
#define EINT_FTEN_FTEN1                EINT_FTEN_FTEN1_Msk                                               /*!< Falling trigger event configuration bit of line 1 */
#define EINT_FTEN_FTEN2_Pos            (2U)
#define EINT_FTEN_FTEN2_Msk            (0x1UL << EINT_FTEN_FTEN2_Pos)                                    /*!< 0x00000004 */
#define EINT_FTEN_FTEN2                EINT_FTEN_FTEN2_Msk                                               /*!< Falling trigger event configuration bit of line 2 */
#define EINT_FTEN_FTEN3_Pos            (3U)
#define EINT_FTEN_FTEN3_Msk            (0x1UL << EINT_FTEN_FTEN3_Pos)                                    /*!< 0x00000008 */
#define EINT_FTEN_FTEN3                EINT_FTEN_FTEN3_Msk                                               /*!< Falling trigger event configuration bit of line 3 */
#define EINT_FTEN_FTEN4_Pos            (4U)
#define EINT_FTEN_FTEN4_Msk            (0x1UL << EINT_FTEN_FTEN4_Pos)                                    /*!< 0x00000010 */
#define EINT_FTEN_FTEN4                EINT_FTEN_FTEN4_Msk                                               /*!< Falling trigger event configuration bit of line 4 */
#define EINT_FTEN_FTEN5_Pos            (5U)
#define EINT_FTEN_FTEN5_Msk            (0x1UL << EINT_FTEN_FTEN5_Pos)                                    /*!< 0x00000020 */
#define EINT_FTEN_FTEN5                EINT_FTEN_FTEN5_Msk                                               /*!< Falling trigger event configuration bit of line 5 */
#define EINT_FTEN_FTEN6_Pos            (6U)
#define EINT_FTEN_FTEN6_Msk            (0x1UL << EINT_FTEN_FTEN6_Pos)                                    /*!< 0x00000040 */
#define EINT_FTEN_FTEN6                EINT_FTEN_FTEN6_Msk                                               /*!< Falling trigger event configuration bit of line 6 */
#define EINT_FTEN_FTEN7_Pos            (7U)
#define EINT_FTEN_FTEN7_Msk            (0x1UL << EINT_FTEN_FTEN7_Pos)                                    /*!< 0x00000080 */
#define EINT_FTEN_FTEN7                EINT_FTEN_FTEN7_Msk                                               /*!< Falling trigger event configuration bit of line 7 */
#define EINT_FTEN_FTEN8_Pos            (8U)
#define EINT_FTEN_FTEN8_Msk            (0x1UL << EINT_FTEN_FTEN8_Pos)                                    /*!< 0x00000100 */
#define EINT_FTEN_FTEN8                EINT_FTEN_FTEN8_Msk                                               /*!< Falling trigger event configuration bit of line 8 */
#define EINT_FTEN_FTEN9_Pos            (9U)
#define EINT_FTEN_FTEN9_Msk            (0x1UL << EINT_FTEN_FTEN9_Pos)                                    /*!< 0x00000200 */
#define EINT_FTEN_FTEN9                EINT_FTEN_FTEN9_Msk                                               /*!< Falling trigger event configuration bit of line 9 */
#define EINT_FTEN_FTEN10_Pos           (10U)
#define EINT_FTEN_FTEN10_Msk           (0x1UL << EINT_FTEN_FTEN10_Pos)                                   /*!< 0x00000400 */
#define EINT_FTEN_FTEN10               EINT_FTEN_FTEN10_Msk                                              /*!< Falling trigger event configuration bit of line 10 */
#define EINT_FTEN_FTEN11_Pos           (11U)
#define EINT_FTEN_FTEN11_Msk           (0x1UL << EINT_FTEN_FTEN11_Pos)                                   /*!< 0x00000800 */
#define EINT_FTEN_FTEN11               EINT_FTEN_FTEN11_Msk                                              /*!< Falling trigger event configuration bit of line 11 */
#define EINT_FTEN_FTEN12_Pos           (12U)
#define EINT_FTEN_FTEN12_Msk           (0x1UL << EINT_FTEN_FTEN12_Pos)                                   /*!< 0x00001000 */
#define EINT_FTEN_FTEN12               EINT_FTEN_FTEN12_Msk                                              /*!< Falling trigger event configuration bit of line 12 */
#define EINT_FTEN_FTEN13_Pos           (13U)
#define EINT_FTEN_FTEN13_Msk           (0x1UL << EINT_FTEN_FTEN13_Pos)                                   /*!< 0x00002000 */
#define EINT_FTEN_FTEN13               EINT_FTEN_FTEN13_Msk                                              /*!< Falling trigger event configuration bit of line 13 */
#define EINT_FTEN_FTEN14_Pos           (14U)
#define EINT_FTEN_FTEN14_Msk           (0x1UL << EINT_FTEN_FTEN14_Pos)                                   /*!< 0x00004000 */
#define EINT_FTEN_FTEN14               EINT_FTEN_FTEN14_Msk                                              /*!< Falling trigger event configuration bit of line 14 */
#define EINT_FTEN_FTEN15_Pos           (15U)
#define EINT_FTEN_FTEN15_Msk           (0x1UL << EINT_FTEN_FTEN15_Pos)                                   /*!< 0x00008000 */
#define EINT_FTEN_FTEN15               EINT_FTEN_FTEN15_Msk                                              /*!< Falling trigger event configuration bit of line 15 */
#define EINT_FTEN_FTEN16_Pos           (16U)
#define EINT_FTEN_FTEN16_Msk           (0x1UL << EINT_FTEN_FTEN16_Pos)                                   /*!< 0x00010000 */
#define EINT_FTEN_FTEN16               EINT_FTEN_FTEN16_Msk                                              /*!< Falling trigger event configuration bit of line 16 */
#define EINT_FTEN_FTEN17_Pos           (17U)
#define EINT_FTEN_FTEN17_Msk           (0x1UL << EINT_FTEN_FTEN17_Pos)                                   /*!< 0x00020000 */
#define EINT_FTEN_FTEN17               EINT_FTEN_FTEN17_Msk                                              /*!< Falling trigger event configuration bit of line 17 */

/* ========================================================  SWINTE  ========================================================= */
#define EINT_SWINTE_SWINTE0_Pos        (0U)
#define EINT_SWINTE_SWINTE0_Msk        (0x1UL << EINT_SWINTE_SWINTE0_Pos)                                /*!< 0x00000001 */
#define EINT_SWINTE_SWINTE0            EINT_SWINTE_SWINTE0_Msk                                           /*!< Software Interrupt on line 0 */
#define EINT_SWINTE_SWINTE1_Pos        (1U)
#define EINT_SWINTE_SWINTE1_Msk        (0x1UL << EINT_SWINTE_SWINTE1_Pos)                                /*!< 0x00000002 */
#define EINT_SWINTE_SWINTE1            EINT_SWINTE_SWINTE1_Msk                                           /*!< Software Interrupt on line 1 */
#define EINT_SWINTE_SWINTE2_Pos        (2U)
#define EINT_SWINTE_SWINTE2_Msk        (0x1UL << EINT_SWINTE_SWINTE2_Pos)                                /*!< 0x00000004 */
#define EINT_SWINTE_SWINTE2            EINT_SWINTE_SWINTE2_Msk                                           /*!< Software Interrupt on line 2 */
#define EINT_SWINTE_SWINTE3_Pos        (3U)
#define EINT_SWINTE_SWINTE3_Msk        (0x1UL << EINT_SWINTE_SWINTE3_Pos)                                /*!< 0x00000008 */
#define EINT_SWINTE_SWINTE3            EINT_SWINTE_SWINTE3_Msk                                           /*!< Software Interrupt on line 3 */
#define EINT_SWINTE_SWINTE4_Pos        (4U)
#define EINT_SWINTE_SWINTE4_Msk        (0x1UL << EINT_SWINTE_SWINTE4_Pos)                                /*!< 0x00000010 */
#define EINT_SWINTE_SWINTE4            EINT_SWINTE_SWINTE4_Msk                                           /*!< Software Interrupt on line 4 */
#define EINT_SWINTE_SWINTE5_Pos        (5U)
#define EINT_SWINTE_SWINTE5_Msk        (0x1UL << EINT_SWINTE_SWINTE5_Pos)                                /*!< 0x00000020 */
#define EINT_SWINTE_SWINTE5            EINT_SWINTE_SWINTE5_Msk                                           /*!< Software Interrupt on line 5 */
#define EINT_SWINTE_SWINTE6_Pos        (6U)
#define EINT_SWINTE_SWINTE6_Msk        (0x1UL << EINT_SWINTE_SWINTE6_Pos)                                /*!< 0x00000040 */
#define EINT_SWINTE_SWINTE6            EINT_SWINTE_SWINTE6_Msk                                           /*!< Software Interrupt on line 6 */
#define EINT_SWINTE_SWINTE7_Pos        (7U)
#define EINT_SWINTE_SWINTE7_Msk        (0x1UL << EINT_SWINTE_SWINTE7_Pos)                                /*!< 0x00000080 */
#define EINT_SWINTE_SWINTE7            EINT_SWINTE_SWINTE7_Msk                                           /*!< Software Interrupt on line 7 */
#define EINT_SWINTE_SWINTE8_Pos        (8U)
#define EINT_SWINTE_SWINTE8_Msk        (0x1UL << EINT_SWINTE_SWINTE8_Pos)                                /*!< 0x00000100 */
#define EINT_SWINTE_SWINTE8            EINT_SWINTE_SWINTE8_Msk                                           /*!< Software Interrupt on line 8 */
#define EINT_SWINTE_SWINTE9_Pos        (9U)
#define EINT_SWINTE_SWINTE9_Msk        (0x1UL << EINT_SWINTE_SWINTE9_Pos)                                /*!< 0x00000200 */
#define EINT_SWINTE_SWINTE9            EINT_SWINTE_SWINTE9_Msk                                           /*!< Software Interrupt on line 9 */
#define EINT_SWINTE_SWINTE10_Pos       (10U)
#define EINT_SWINTE_SWINTE10_Msk       (0x1UL << EINT_SWINTE_SWINTE10_Pos)                               /*!< 0x00000400 */
#define EINT_SWINTE_SWINTE10           EINT_SWINTE_SWINTE10_Msk                                          /*!< Software Interrupt on line 10 */
#define EINT_SWINTE_SWINTE11_Pos       (11U)
#define EINT_SWINTE_SWINTE11_Msk       (0x1UL << EINT_SWINTE_SWINTE11_Pos)                               /*!< 0x00000800 */
#define EINT_SWINTE_SWINTE11           EINT_SWINTE_SWINTE11_Msk                                          /*!< Software Interrupt on line 11 */
#define EINT_SWINTE_SWINTE12_Pos       (12U)
#define EINT_SWINTE_SWINTE12_Msk       (0x1UL << EINT_SWINTE_SWINTE12_Pos)                               /*!< 0x00001000 */
#define EINT_SWINTE_SWINTE12           EINT_SWINTE_SWINTE12_Msk                                          /*!< Software Interrupt on line 12 */
#define EINT_SWINTE_SWINTE13_Pos       (13U)
#define EINT_SWINTE_SWINTE13_Msk       (0x1UL << EINT_SWINTE_SWINTE13_Pos)                               /*!< 0x00002000 */
#define EINT_SWINTE_SWINTE13           EINT_SWINTE_SWINTE13_Msk                                          /*!< Software Interrupt on line 13 */
#define EINT_SWINTE_SWINTE14_Pos       (14U)
#define EINT_SWINTE_SWINTE14_Msk       (0x1UL << EINT_SWINTE_SWINTE14_Pos)                               /*!< 0x00004000 */
#define EINT_SWINTE_SWINTE14           EINT_SWINTE_SWINTE14_Msk                                          /*!< Software Interrupt on line 14 */
#define EINT_SWINTE_SWINTE15_Pos       (15U)
#define EINT_SWINTE_SWINTE15_Msk       (0x1UL << EINT_SWINTE_SWINTE15_Pos)                               /*!< 0x00008000 */
#define EINT_SWINTE_SWINTE15           EINT_SWINTE_SWINTE15_Msk                                          /*!< Software Interrupt on line 15 */
#define EINT_SWINTE_SWINTE16_Pos       (16U)
#define EINT_SWINTE_SWINTE16_Msk       (0x1UL << EINT_SWINTE_SWINTE16_Pos)                               /*!< 0x00010000 */
#define EINT_SWINTE_SWINTE16           EINT_SWINTE_SWINTE16_Msk                                          /*!< Software Interrupt on line 16 */
#define EINT_SWINTE_SWINTE17_Pos       (17U)
#define EINT_SWINTE_SWINTE17_Msk       (0x1UL << EINT_SWINTE_SWINTE17_Pos)                               /*!< 0x00020000 */
#define EINT_SWINTE_SWINTE17           EINT_SWINTE_SWINTE17_Msk                                          /*!< Software Interrupt on line 17 */

/* =========================================================  IPEND  ========================================================= */
#define EINT_IPEND_IPEND0_Pos          (0U)
#define EINT_IPEND_IPEND0_Msk          (0x1UL << EINT_IPEND_IPEND0_Pos)                                  /*!< 0x00000001 */
#define EINT_IPEND_IPEND0              EINT_IPEND_IPEND0_Msk                                             /*!< Pending bit for line 0 */
#define EINT_IPEND_IPEND1_Pos          (1U)
#define EINT_IPEND_IPEND1_Msk          (0x1UL << EINT_IPEND_IPEND1_Pos)                                  /*!< 0x00000002 */
#define EINT_IPEND_IPEND1              EINT_IPEND_IPEND1_Msk                                             /*!< Pending bit for line 1 */
#define EINT_IPEND_IPEND2_Pos          (2U)
#define EINT_IPEND_IPEND2_Msk          (0x1UL << EINT_IPEND_IPEND2_Pos)                                  /*!< 0x00000004 */
#define EINT_IPEND_IPEND2              EINT_IPEND_IPEND2_Msk                                             /*!< Pending bit for line 2 */
#define EINT_IPEND_IPEND3_Pos          (3U)
#define EINT_IPEND_IPEND3_Msk          (0x1UL << EINT_IPEND_IPEND3_Pos)                                  /*!< 0x00000008 */
#define EINT_IPEND_IPEND3              EINT_IPEND_IPEND3_Msk                                             /*!< Pending bit for line 3 */
#define EINT_IPEND_IPEND4_Pos          (4U)
#define EINT_IPEND_IPEND4_Msk          (0x1UL << EINT_IPEND_IPEND4_Pos)                                  /*!< 0x00000010 */
#define EINT_IPEND_IPEND4              EINT_IPEND_IPEND4_Msk                                             /*!< Pending bit for line 4 */
#define EINT_IPEND_IPEND5_Pos          (5U)
#define EINT_IPEND_IPEND5_Msk          (0x1UL << EINT_IPEND_IPEND5_Pos)                                  /*!< 0x00000020 */
#define EINT_IPEND_IPEND5              EINT_IPEND_IPEND5_Msk                                             /*!< Pending bit for line 5 */
#define EINT_IPEND_IPEND6_Pos          (6U)
#define EINT_IPEND_IPEND6_Msk          (0x1UL << EINT_IPEND_IPEND6_Pos)                                  /*!< 0x00000040 */
#define EINT_IPEND_IPEND6              EINT_IPEND_IPEND6_Msk                                             /*!< Pending bit for line 6 */
#define EINT_IPEND_IPEND7_Pos          (7U)
#define EINT_IPEND_IPEND7_Msk          (0x1UL << EINT_IPEND_IPEND7_Pos)                                  /*!< 0x00000080 */
#define EINT_IPEND_IPEND7              EINT_IPEND_IPEND7_Msk                                             /*!< Pending bit for line 7 */
#define EINT_IPEND_IPEND8_Pos          (8U)
#define EINT_IPEND_IPEND8_Msk          (0x1UL << EINT_IPEND_IPEND8_Pos)                                  /*!< 0x00000100 */
#define EINT_IPEND_IPEND8              EINT_IPEND_IPEND8_Msk                                             /*!< Pending bit for line 8 */
#define EINT_IPEND_IPEND9_Pos          (9U)
#define EINT_IPEND_IPEND9_Msk          (0x1UL << EINT_IPEND_IPEND9_Pos)                                  /*!< 0x00000200 */
#define EINT_IPEND_IPEND9              EINT_IPEND_IPEND9_Msk                                             /*!< Pending bit for line 9 */
#define EINT_IPEND_IPEND10_Pos         (10U)
#define EINT_IPEND_IPEND10_Msk         (0x1UL << EINT_IPEND_IPEND10_Pos)                                 /*!< 0x00000400 */
#define EINT_IPEND_IPEND10             EINT_IPEND_IPEND10_Msk                                            /*!< Pending bit for line 10 */
#define EINT_IPEND_IPEND11_Pos         (11U)
#define EINT_IPEND_IPEND11_Msk         (0x1UL << EINT_IPEND_IPEND11_Pos)                                 /*!< 0x00000800 */
#define EINT_IPEND_IPEND11             EINT_IPEND_IPEND11_Msk                                            /*!< Pending bit for line 11 */
#define EINT_IPEND_IPEND12_Pos         (12U)
#define EINT_IPEND_IPEND12_Msk         (0x1UL << EINT_IPEND_IPEND12_Pos)                                 /*!< 0x00001000 */
#define EINT_IPEND_IPEND12             EINT_IPEND_IPEND12_Msk                                            /*!< Pending bit for line 12 */
#define EINT_IPEND_IPEND13_Pos         (13U)
#define EINT_IPEND_IPEND13_Msk         (0x1UL << EINT_IPEND_IPEND13_Pos)                                 /*!< 0x00002000 */
#define EINT_IPEND_IPEND13             EINT_IPEND_IPEND13_Msk                                            /*!< Pending bit for line 13 */
#define EINT_IPEND_IPEND14_Pos         (14U)
#define EINT_IPEND_IPEND14_Msk         (0x1UL << EINT_IPEND_IPEND14_Pos)                                 /*!< 0x00004000 */
#define EINT_IPEND_IPEND14             EINT_IPEND_IPEND14_Msk                                            /*!< Pending bit for line 14 */
#define EINT_IPEND_IPEND15_Pos         (15U)
#define EINT_IPEND_IPEND15_Msk         (0x1UL << EINT_IPEND_IPEND15_Pos)                                 /*!< 0x00008000 */
#define EINT_IPEND_IPEND15             EINT_IPEND_IPEND15_Msk                                            /*!< Pending bit for line 15 */
#define EINT_IPEND_IPEND16_Pos         (16U)
#define EINT_IPEND_IPEND16_Msk         (0x1UL << EINT_IPEND_IPEND16_Pos)                                 /*!< 0x00010000 */
#define EINT_IPEND_IPEND16             EINT_IPEND_IPEND16_Msk                                            /*!< Pending bit for line 16 */
#define EINT_IPEND_IPEND17_Pos         (17U)
#define EINT_IPEND_IPEND17_Msk         (0x1UL << EINT_IPEND_IPEND17_Pos)                                 /*!< 0x00020000 */
#define EINT_IPEND_IPEND17             EINT_IPEND_IPEND17_Msk                                            /*!< Pending bit for line 17 */

/* =========================================================  CFG0  ========================================================== */
#define EINT_CFG0_EINT0_Pos        (0UL)                                                             /*!< CFG_EXTI0 (Bit 0)                                     */
#define EINT_CFG0_EINT0_Msk        (0x3UL << EINT_CFG0_EINT0_Pos)                                /*!< CFG_EXTI0 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT0            EINT_CFG0_EINT0_Msk
#define EINT_CFG0_EINT1_Pos        (4UL)                                                             /*!< CFG_EXTI1 (Bit 4)                                     */
#define EINT_CFG0_EINT1_Msk        (0x3UL << EINT_CFG0_EINT1_Pos)                                /*!< CFG_EXTI1 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT1            EINT_CFG0_EINT1_Msk
#define EINT_CFG0_EINT2_Pos        (8UL)                                                             /*!< CFG_EXTI2 (Bit 8)                                     */
#define EINT_CFG0_EINT2_Msk        (0x3UL << EINT_CFG0_EINT2_Pos)                                /*!< CFG_EXTI2 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT2            EINT_CFG0_EINT2_Msk
#define EINT_CFG0_EINT3_Pos        (12UL)                                                            /*!< CFG_EXTI3 (Bit 12)                                    */
#define EINT_CFG0_EINT3_Msk        (0x3UL << EINT_CFG0_EINT3_Pos)                                /*!< CFG_EXTI3 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT3            EINT_CFG0_EINT3_Msk
#define EINT_CFG0_EINT4_Pos        (16UL)                                                            /*!< CFG_EXTI4 (Bit 16)                                    */
#define EINT_CFG0_EINT4_Msk        (0x3UL << EINT_CFG0_EINT4_Pos)                                /*!< CFG_EXTI4 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT4            EINT_CFG0_EINT4_Msk
#define EINT_CFG0_EINT5_Pos        (20UL)                                                            /*!< CFG_EXTI5 (Bit 20)                                    */
#define EINT_CFG0_EINT5_Msk        (0x3UL << EINT_CFG0_EINT5_Pos)                                /*!< CFG_EXTI5 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT5            EINT_CFG0_EINT5_Msk
#define EINT_CFG0_EINT6_Pos        (24UL)                                                            /*!< CFG_EXTI6 (Bit 24)                                    */
#define EINT_CFG0_EINT6_Msk        (0x3UL << EINT_CFG0_EINT6_Pos)                                /*!< CFG_EXTI6 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT6            EINT_CFG0_EINT6_Msk
#define EINT_CFG0_EINT7_Pos        (28UL)                                                            /*!< CFG_EXTI7 (Bit 28)                                    */
#define EINT_CFG0_EINT7_Msk        (0x3UL << EINT_CFG0_EINT7_Pos)                                /*!< CFG_EXTI7 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG0_EINT7            EINT_CFG0_EINT7_Msk
/* =========================================================  CFG1  ========================================================== */
#define EINT_CFG1_EINT8_Pos        (0UL)                                                             /*!< CFG_EXTI8 (Bit 0)                                     */
#define EINT_CFG1_EINT8_Msk        (0x3UL << EINT_CFG1_EINT8_Pos)                                /*!< CFG_EXTI8 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG1_EINT8            EINT_CFG1_EINT8_Msk
#define EINT_CFG1_EINT9_Pos        (4UL)                                                             /*!< CFG_EXTI9 (Bit 4)                                     */
#define EINT_CFG1_EINT9_Msk        (0x3UL << EINT_CFG1_EINT9_Pos)                                /*!< CFG_EXTI9 (Bitfield-Mask: 0x03)                       */
#define EINT_CFG1_EINT9            EINT_CFG1_EINT9_Msk
#define EINT_CFG1_EINT10_Pos       (8UL)                                                             /*!< CFG_EXTI10 (Bit 8)                                    */
#define EINT_CFG1_EINT10_Msk       (0x3UL << EINT_CFG1_EINT10_Pos)                               /*!< CFG_EXTI10 (Bitfield-Mask: 0x03)                      */
#define EINT_CFG1_EINT10           EINT_CFG1_EINT10_Msk
#define EINT_CFG1_EINT11_Pos       (12UL)                                                            /*!< CFG_EXTI11 (Bit 12)                                   */
#define EINT_CFG1_EINT11_Msk       (0x3UL << EINT_CFG1_EINT11_Pos)                               /*!< CFG_EXTI11 (Bitfield-Mask: 0x03)                      */
#define EINT_CFG1_EINT11           EINT_CFG1_EINT11_Msk
#define EINT_CFG1_EINT12_Pos       (16UL)                                                            /*!< CFG_EXTI12 (Bit 16)                                   */
#define EINT_CFG1_EINT12_Msk       (0x3UL << EINT_CFG1_EINT12_Pos)                               /*!< CFG_EXTI12 (Bitfield-Mask: 0x03)                      */
#define EINT_CFG1_EINT12           EINT_CFG1_EINT12_Msk
#define EINT_CFG1_EINT13_Pos       (20UL)                                                            /*!< CFG_EXTI13 (Bit 20)                                   */
#define EINT_CFG1_EINT13_Msk       (0x3UL << EINT_CFG1_EINT13_Pos)                               /*!< CFG_EXTI13 (Bitfield-Mask: 0x03)                      */
#define EINT_CFG1_EINT13           EINT_CFG1_EINT13_Msk
#define EINT_CFG1_EINT14_Pos       (24UL)                                                            /*!< CFG_EXTI14 (Bit 24)                                   */
#define EINT_CFG1_EINT14_Msk       (0x3UL << EINT_CFG1_EINT14_Pos)                               /*!< CFG_EXTI14 (Bitfield-Mask: 0x03)                      */
#define EINT_CFG1_EINT14           EINT_CFG1_EINT14_Msk
#define EINT_CFG1_EINT15_Pos       (28UL)                                                            /*!< CFG_EXTI15 (Bit 28)                                   */
#define EINT_CFG1_EINT15_Msk       (0x3UL << EINT_CFG1_EINT15_Pos)                               /*!< CFG_EXTI15 (Bitfield-Mask: 0x03)                      */
#define EINT_CFG1_EINT15           EINT_CFG1_EINT15_Msk


/* =========================================================================================================================== */
/* ================                                          ATMR                                             ================ */
/* =========================================================================================================================== */

/* =========================================================  CTRL1  ========================================================= */
#define ATMR_CR1_CNTEN_Pos             (0UL)                                                             /*!< CNTEN (Bit 0)                             */
#define ATMR_CR1_CNTEN_Msk             (0x1UL << ATMR_CR1_CNTEN_Pos)                                     /*!< CNTEN (Bitfield-Mask: 0x01)               */
#define ATMR_CR1_CNTEN                 (ATMR_CR1_CNTEN_Msk)
#define ATMR_CR1_UDISEN_Pos                (1UL)                                                             /*!< UD (Bit 1)                                */
#define ATMR_CR1_UDISEN_Msk                (0x1UL << ATMR_CR1_UDISEN_Pos)                                        /*!< UD (Bitfield-Mask: 0x01)                  */
#define ATMR_CR1_UDISEN                    (ATMR_CR1_UDISEN_Msk)
#define ATMR_CR1_URSSEL_Pos            (2UL)                                                             /*!< URSSEL (Bit 2)                            */
#define ATMR_CR1_URSSEL_Msk            (0x1UL << ATMR_CR1_URSSEL_Pos)                                    /*!< URSSEL (Bitfield-Mask: 0x01)              */
#define ATMR_CR1_URSSEL                (ATMR_CR1_URSSEL_Msk)
#define ATMR_CR1_SPMEN_Pos             (3UL)                                                             /*!< SPMEN (Bit 3)                             */
#define ATMR_CR1_SPMEN_Msk             (0x1UL << ATMR_CR1_SPMEN_Pos)                                     /*!< SPMEN (Bitfield-Mask: 0x01)               */
#define ATMR_CR1_SPMEN                 (ATMR_CR1_SPMEN_Msk)
#define ATMR_CR1_CNTDIR_Pos            (4UL)                                                             /*!< CNTDIR (Bit 4)                            */
#define ATMR_CR1_CNTDIR_Msk            (0x1UL << ATMR_CR1_CNTDIR_Pos)                                    /*!< CNTDIR (Bitfield-Mask: 0x01)              */
#define ATMR_CR1_CNTDIR                (ATMR_CR1_CNTDIR_Msk)
#define ATMR_CR1_CAMSEL_Pos            (5UL)                                                             /*!< CAMSEL (Bit 5)                            */
#define ATMR_CR1_CAMSEL_Msk            (0x3UL << ATMR_CR1_CAMSEL_Pos)                                    /*!< CAMSEL (Bitfield-Mask: 0x03)              */
#define ATMR_CR1_CAMSEL                (ATMR_CR1_CAMSEL_Msk)
#define ATMR_CR1_CAMSEL_0              (0x1UL << ATMR_CR1_CAMSEL_Pos)
#define ATMR_CR1_CAMSEL_1              (0x2UL << ATMR_CR1_CAMSEL_Pos)

#define ATMR_CR1_ARPEN_Pos             (7UL)                                                             /*!< ARPEN (Bit 7)                             */
#define ATMR_CR1_ARPEN_Msk             (0x1UL << ATMR_CR1_ARPEN_Pos)                                     /*!< ARPEN (Bitfield-Mask: 0x01)               */
#define ATMR_CR1_ARPEN                 (ATMR_CR1_ARPEN_Msk)
#define ATMR_CR1_CLKDIV_Pos            (8UL)                                                             /*!< CLKDIV (Bit 8)                            */
#define ATMR_CR1_CLKDIV_Msk            (0x3UL << ATMR_CR1_CLKDIV_Pos)                                    /*!< CLKDIV (Bitfield-Mask: 0x03)              */
#define ATMR_CR1_CLKDIV                (ATMR_CR1_CLKDIV_Msk)
#define ATMR_CR1_CLKDIV_0              (0x1UL << ATMR_CR1_CLKDIV_Pos)
#define ATMR_CR1_CLKDIV_1              (0x2UL << ATMR_CR1_CLKDIV_Pos)

#define ATMR_CR1_SYNCFG_Pos            (13UL)                                                            /*!< SYNCFG (Bit 10)                           */
#define ATMR_CR1_SYNCFG_Msk            (0x1UL << ATMR_CR1_SYNCFG_Pos)                                    /*!< SYNCFG (Bitfield-Mask: 0x01)              */
#define ATMR_CR1_SYNCFG                (ATMR_CR1_SYNCFG_Msk)
#define ATMR_CR1_CCDSEL_Pos            (14UL)                                                            /*!< CCDSEL (Bit 10)                           */
#define ATMR_CR1_CCDSEL_Msk            (0x1UL << ATMR_CR1_CCDSEL_Pos)                                    /*!< CCDSEL (Bitfield-Mask: 0x01)              */
#define ATMR_CR1_CCDSEL                (ATMR_CR1_CCDSEL_Msk)
#define ATMR_CR1_TI0SEL_Pos            (15UL)                                                            /*!< TI1SEL (Bit 10)                           */
#define ATMR_CR1_TI0SEL_Msk            (0x1UL << ATMR_CR1_TI0SEL_Pos)                                    /*!< TI1SEL (Bitfield-Mask: 0x01)              */
#define ATMR_CR1_TI0SEL                (ATMR_CR1_TI0SEL_Msk)

/* =========================================================  CTRL2  ========================================================= */
#define ATMR_CR2_CCPEN_Pos             (0UL)                                                             /*!< CCPEN (Bit 0)                             */
#define ATMR_CR2_CCPEN_Msk             (0x1UL << ATMR_CR2_CCPEN_Pos)                                     /*!< CCPEN (Bitfield-Mask: 0x01)               */
#define ATMR_CR2_CCPEN                 (ATMR_CR2_CCPEN_Msk)
#define ATMR_CR2_MMSZE_Pos             (1UL)                                                             /*!< MMSZE (Bit 1)                             */
#define ATMR_CR2_MMSZE_Msk             (0x1UL << ATMR_CR2_MMSZE_Pos)                                     /*!< MMSZE (Bitfield-Mask: 0x01)               */
#define ATMR_CR2_MMSZE                 (ATMR_CR2_MMSZE_Msk)
#define ATMR_CR2_CCUSEL_Pos            (2UL)                                                             /*!< CCUSEL (Bit 2)                            */
#define ATMR_CR2_CCUSEL_Msk            (0x1UL << ATMR_CR2_CCUSEL_Pos)                                    /*!< CCUSEL (Bitfield-Mask: 0x01)              */
#define ATMR_CR2_CCUSEL                (ATMR_CR2_CCUSEL_Msk)
#define ATMR_CR2_MMSPE_Pos             (3UL)                                                             /*!< MMSPE (Bit 3)                             */
#define ATMR_CR2_MMSPE_Msk             (0x1UL << ATMR_CR2_MMSPE_Pos)                                     /*!< MMSPE (Bitfield-Mask: 0x01)               */
#define ATMR_CR2_MMSPE                 (ATMR_CR2_MMSPE_Msk)
#define ATMR_CR2_MMSEL_Pos             (4UL)                                                             /*!< MMSEL (Bit 4)                             */
#define ATMR_CR2_MMSEL_Msk             (0xfUL << ATMR_CR2_MMSEL_Pos)                                     /*!< MMSEL (Bitfield-Mask: 0x0f)               */
#define ATMR_CR2_MMSEL                 (ATMR_CR2_MMSEL_Msk)
#define ATMR_CR2_MMSEL_0               (0x1UL << ATMR_CR2_MMSEL_Pos)
#define ATMR_CR2_MMSEL_1               (0x2UL << ATMR_CR2_MMSEL_Pos)
#define ATMR_CR2_MMSEL_2               (0x4UL << ATMR_CR2_MMSEL_Pos)
#define ATMR_CR2_MMSEL_3               (0x8UL << ATMR_CR2_MMSEL_Pos)

#define ATMR_CR2_OC0OIS_Pos            (8UL)                                                             /*!< OC0OIS (Bit 8)                            */
#define ATMR_CR2_OC0OIS_Msk            (0x1UL << ATMR_CR2_OC0OIS_Pos)                                    /*!< OC0OIS (Bitfield-Mask: 0x01)              */
#define ATMR_CR2_OC0OIS                (ATMR_CR2_OC0OIS_Msk)
#define ATMR_CR2_OC0NOIS_Pos           (9UL)                                                             /*!< OC0NOIS (Bit 9)                           */
#define ATMR_CR2_OC0NOIS_Msk           (0x1UL << ATMR_CR2_OC0NOIS_Pos)                                   /*!< OC0NOIS (Bitfield-Mask: 0x01)             */
#define ATMR_CR2_OC0NOIS               (ATMR_CR2_OC0NOIS_Msk)
#define ATMR_CR2_OC1OIS_Pos            (10UL)                                                            /*!< OC1OIS (Bit 10)                           */
#define ATMR_CR2_OC1OIS_Msk            (0x1UL << ATMR_CR2_OC1OIS_Pos)                                    /*!< OC1OIS (Bitfield-Mask: 0x01)              */
#define ATMR_CR2_OC1OIS                (ATMR_CR2_OC1OIS_Msk)
#define ATMR_CR2_OC1NOIS_Pos           (11UL)                                                            /*!< OC1NOIS (Bit 11)                          */
#define ATMR_CR2_OC1NOIS_Msk           (0x1UL << ATMR_CR2_OC1NOIS_Pos)                                   /*!< OC1NOIS (Bitfield-Mask: 0x01)             */
#define ATMR_CR2_OC1NOIS               (ATMR_CR2_OC1NOIS_Msk)
#define ATMR_CR2_OC2OIS_Pos            (12UL)                                                            /*!< OC2OIS (Bit 12)                           */
#define ATMR_CR2_OC2OIS_Msk            (0x1UL << ATMR_CR2_OC2OIS_Pos)                                    /*!< OC2OIS (Bitfield-Mask: 0x01)              */
#define ATMR_CR2_OC2OIS                (ATMR_CR2_OC2OIS_Msk)
#define ATMR_CR2_OC2NOIS_Pos           (13UL)                                                            /*!< OC2NOIS (Bit 13)                          */
#define ATMR_CR2_OC2NOIS_Msk           (0x1UL << ATMR_CR2_OC2NOIS_Pos)                                   /*!< OC2NOIS (Bitfield-Mask: 0x01)             */
#define ATMR_CR2_OC2NOIS               (ATMR_CR2_OC2NOIS_Msk)
#define ATMR_CR2_OC3OIS_Pos            (14UL)                                                            /*!< OC3OIS (Bit 14)                           */
#define ATMR_CR2_OC3OIS_Msk            (0x1UL << ATMR_CR2_OC3OIS_Pos)                                    /*!< OC3OIS (Bitfield-Mask: 0x01)              */
#define ATMR_CR2_OC3OIS                (ATMR_CR2_OC3OIS_Msk)
#define ATMR_CR2_OC3NOIS_Pos           (15UL)                                                            /*!< OC3NOIS (Bit 15)                          */
#define ATMR_CR2_OC3NOIS_Msk           (0x1UL << ATMR_CR2_OC3NOIS_Pos)                                   /*!< OC3NOIS (Bitfield-Mask: 0x01)             */
#define ATMR_CR2_OC3NOIS               (ATMR_CR2_OC3NOIS_Msk)
/* ========================================================  SMCR  ========================================================= */
#define ATMR_SMCR_SMFSEL_Pos           (0UL)                                                             /*!< SMFSEL (Bit 0)                            */
#define ATMR_SMCR_SMFSEL_Msk           (0x7UL << ATMR_SMCR_SMFSEL_Pos)                                   /*!< SMFSEL (Bitfield-Mask: 0x07)              */
#define ATMR_SMCR_SMFSEL               (ATMR_SMCR_SMFSEL_Msk)
#define ATMR_SMCR_SMFSEL_0             (0x1UL << ATMR_SMCR_SMFSEL_Pos)
#define ATMR_SMCR_SMFSEL_1             (0x2UL << ATMR_SMCR_SMFSEL_Pos)
#define ATMR_SMCR_SMFSEL_2             (0x4UL << ATMR_SMCR_SMFSEL_Pos)

#define ATMR_SMCR_TRGSEL_Pos           (4UL)                                                             /*!< TRGSEL (Bit 4)                            */
#define ATMR_SMCR_TRGSEL_Msk           (0x7UL << ATMR_SMCR_TRGSEL_Pos)                                   /*!< TRGSEL (Bitfield-Mask: 0x07)              */
#define ATMR_SMCR_TRGSEL               (ATMR_SMCR_TRGSEL_Msk)
#define ATMR_SMCR_TRGSEL_0             (0x1UL << ATMR_SMCR_TRGSEL_Pos)
#define ATMR_SMCR_TRGSEL_1             (0x2UL << ATMR_SMCR_TRGSEL_Pos)
#define ATMR_SMCR_TRGSEL_2             (0x4UL << ATMR_SMCR_TRGSEL_Pos)

#define ATMR_SMCR_MSMEN_Pos            (7UL)                                                             /*!< MSMEN (Bit 7)                             */
#define ATMR_SMCR_MSMEN_Msk            (0x1UL << ATMR_SMCR_MSMEN_Pos)                                    /*!< MSMEN (Bitfield-Mask: 0x01)               */
#define ATMR_SMCR_MSMEN                (ATMR_SMCR_MSMEN_Msk)
#define ATMR_SMCR_ETFCFG_Pos           (8UL)                                                             /*!< ETFCFG (Bit 8)                            */
#define ATMR_SMCR_ETFCFG_Msk           (0xfUL << ATMR_SMCR_ETFCFG_Pos)                                   /*!< ETFCFG (Bitfield-Mask: 0x0f)              */
#define ATMR_SMCR_ETFCFG               (ATMR_SMCR_ETFCFG_Msk)
#define ATMR_SMCR_ETFCFG_0             (0x1UL << ATMR_SMCR_ETFCFG_Pos)
#define ATMR_SMCR_ETFCFG_1             (0x2UL << ATMR_SMCR_ETFCFG_Pos)
#define ATMR_SMCR_ETFCFG_2             (0x4UL << ATMR_SMCR_ETFCFG_Pos)
#define ATMR_SMCR_ETFCFG_3             (0x8UL << ATMR_SMCR_ETFCFG_Pos)

#define ATMR_SMCR_ETPCFG_Pos           (12UL)                                                            /*!< ETPCFG (Bit 12)                           */
#define ATMR_SMCR_ETPCFG_Msk           (0x3UL << ATMR_SMCR_ETPCFG_Pos)                                   /*!< ETPCFG (Bitfield-Mask: 0x03)              */
#define ATMR_SMCR_ETPCFG               (ATMR_SMCR_ETPCFG_Msk)
#define ATMR_SMCR_ETPCFG_0             (0x1UL << ATMR_SMCR_ETPCFG_Pos)
#define ATMR_SMCR_ETPCFG_1             (0x2UL << ATMR_SMCR_ETPCFG_Pos)

#define ATMR_SMCR_ECE_Pos              (14UL)                                                            /*!< ECE (Bit 14)                              */
#define ATMR_SMCR_ECE_Msk              (0x1UL << ATMR_SMCR_ECE_Pos)                                      /*!< ECE (Bitfield-Mask: 0x01)                 */
#define ATMR_SMCR_ECE                  (ATMR_SMCR_ECE_Msk)
#define ATMR_SMCR_ETPOL_Pos            (15UL)                                                            /*!< ETPOL (Bit 15)                            */
#define ATMR_SMCR_ETPOL_Msk            (0x1UL << ATMR_SMCR_ETPOL_Pos)                                    /*!< ETPOL (Bitfield-Mask: 0x01)               */
#define ATMR_SMCR_ETPOL                (ATMR_SMCR_ETPOL_Msk)
/* =========================================================  DIEN  ========================================================== */
#define ATMR_IER_UIEN_Pos              (0UL)                                                             /*!< UIEN (Bit 0)                              */
#define ATMR_IER_UIEN_Msk              (0x1UL << ATMR_IER_UIEN_Pos)                                      /*!< UIEN (Bitfield-Mask: 0x01)                */
#define ATMR_IER_UIEN                  (ATMR_IER_UIEN_Msk)
#define ATMR_IER_CC0IEN_Pos            (1UL)                                                             /*!< CC0IEN (Bit 1)                            */
#define ATMR_IER_CC0IEN_Msk            (0x1UL << ATMR_IER_CC0IEN_Pos)                                    /*!< CC0IEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC0IEN                (ATMR_IER_CC0IEN_Msk)
#define ATMR_IER_CC1IEN_Pos            (2UL)                                                             /*!< CC1IEN (Bit 2)                            */
#define ATMR_IER_CC1IEN_Msk            (0x1UL << ATMR_IER_CC1IEN_Pos)                                    /*!< CC1IEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC1IEN                (ATMR_IER_CC1IEN_Msk)
#define ATMR_IER_CC2IEN_Pos            (3UL)                                                             /*!< CC2IEN (Bit 3)                            */
#define ATMR_IER_CC2IEN_Msk            (0x1UL << ATMR_IER_CC2IEN_Pos)                                    /*!< CC2IEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC2IEN                (ATMR_IER_CC2IEN_Msk)
#define ATMR_IER_CC3IEN_Pos            (4UL)                                                             /*!< CC3IEN (Bit 4)                            */
#define ATMR_IER_CC3IEN_Msk            (0x1UL << ATMR_IER_CC3IEN_Pos)                                    /*!< CC3IEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC3IEN                (ATMR_IER_CC3IEN_Msk)
#define ATMR_IER_COMIEN_Pos            (5UL)                                                             /*!< COMIEN (Bit 5)                            */
#define ATMR_IER_COMIEN_Msk            (0x1UL << ATMR_IER_COMIEN_Pos)                                    /*!< COMIEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_COMIEN                (ATMR_IER_COMIEN_Msk)
#define ATMR_IER_TRGIEN_Pos            (6UL)                                                             /*!< TRGIEN (Bit 6)                            */
#define ATMR_IER_TRGIEN_Msk            (0x1UL << ATMR_IER_TRGIEN_Pos)                                    /*!< TRGIEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_TRGIEN                (ATMR_IER_TRGIEN_Msk)
#define ATMR_IER_BRKIEN_Pos            (7UL)                                                             /*!< BRKIEN (Bit 7)                            */
#define ATMR_IER_BRKIEN_Msk            (0x1UL << ATMR_IER_BRKIEN_Pos)                                    /*!< BRKIEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_BRKIEN                (ATMR_IER_BRKIEN_Msk)
#define ATMR_IER_UDIEN_Pos             (8UL)                                                             /*!< UDIEN (Bit 8)                             */
#define ATMR_IER_UDIEN_Msk             (0x1UL << ATMR_IER_UDIEN_Pos)                                     /*!< UDIEN (Bitfield-Mask: 0x01)               */
#define ATMR_IER_UDIEN                 (ATMR_IER_UDIEN_Msk)
#define ATMR_IER_CC0DEN_Pos            (9UL)                                                             /*!< CC0DEN (Bit 9)                            */
#define ATMR_IER_CC0DEN_Msk            (0x1UL << ATMR_IER_CC0DEN_Pos)                                    /*!< CC0DEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC0DEN                (ATMR_IER_CC0DEN_Msk)
#define ATMR_IER_CC1DEN_Pos            (10UL)                                                            /*!< CC1DEN (Bit 10)                           */
#define ATMR_IER_CC1DEN_Msk            (0x1UL << ATMR_IER_CC1DEN_Pos)                                    /*!< CC1DEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC1DEN                (ATMR_IER_CC1DEN_Msk)
#define ATMR_IER_CC2DEN_Pos            (11UL)                                                            /*!< CC2DEN (Bit 11)                           */
#define ATMR_IER_CC2DEN_Msk            (0x1UL << ATMR_IER_CC2DEN_Pos)                                    /*!< CC2DEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC2DEN                (ATMR_IER_CC2DEN_Msk)
#define ATMR_IER_CC3DEN_Pos            (12UL)                                                            /*!< CC3DEN (Bit 12)                           */
#define ATMR_IER_CC3DEN_Msk            (0x1UL << ATMR_IER_CC3DEN_Pos)                                    /*!< CC3DEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_CC3DEN                (ATMR_IER_CC3DEN_Msk)
#define ATMR_IER_COMDEN_Pos            (13UL)                                                            /*!< COMDEN (Bit 13)                           */
#define ATMR_IER_COMDEN_Msk            (0x1UL << ATMR_IER_COMDEN_Pos)                                    /*!< COMDEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_COMDEN                (ATMR_IER_COMDEN_Msk)
#define ATMR_IER_TRGDEN_Pos            (14UL)                                                            /*!< TRGDEN (Bit 14)                           */
#define ATMR_IER_TRGDEN_Msk            (0x1UL << ATMR_IER_TRGDEN_Pos)                                    /*!< TRGDEN (Bitfield-Mask: 0x01)              */
#define ATMR_IER_TRGDEN                (ATMR_IER_TRGDEN_Msk)

/* ==========================================================  STS  ========================================================== */
#define ATMR_SR_UIFLG_Pos              (0UL)                                                             /*!< UIFLG (Bit 0)                             */
#define ATMR_SR_UIFLG_Msk              (0x1UL << ATMR_SR_UIFLG_Pos)                                      /*!< UIFLG (Bitfield-Mask: 0x01)               */
#define ATMR_SR_UIFLG                  (ATMR_SR_UIFLG_Msk)
#define ATMR_SR_CC0IFLG_Pos            (1UL)                                                             /*!< CC0IFLG (Bit 1)                           */
#define ATMR_SR_CC0IFLG_Msk            (0x1UL << ATMR_SR_CC0IFLG_Pos)                                    /*!< CC0IFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_CC0IFLG                (ATMR_SR_CC0IFLG_Msk)
#define ATMR_SR_CC1IFLG_Pos            (2UL)                                                             /*!< CC1IFLG (Bit 2)                           */
#define ATMR_SR_CC1IFLG_Msk            (0x1UL << ATMR_SR_CC1IFLG_Pos)                                    /*!< CC1IFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_CC1IFLG                (ATMR_SR_CC1IFLG_Msk)
#define ATMR_SR_CC2IFLG_Pos            (3UL)                                                             /*!< CC2IFLG (Bit 3)                           */
#define ATMR_SR_CC2IFLG_Msk            (0x1UL << ATMR_SR_CC2IFLG_Pos)                                    /*!< CC2IFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_CC2IFLG                (ATMR_SR_CC2IFLG_Msk)
#define ATMR_SR_CC3IFLG_Pos            (4UL)                                                             /*!< CC3IFLG (Bit 4)                           */
#define ATMR_SR_CC3IFLG_Msk            (0x1UL << ATMR_SR_CC3IFLG_Pos)                                    /*!< CC3IFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_CC3IFLG                (ATMR_SR_CC3IFLG_Msk)
#define ATMR_SR_COMIFLG_Pos            (5UL)                                                             /*!< COMIFLG (Bit 5)                           */
#define ATMR_SR_COMIFLG_Msk            (0x1UL << ATMR_SR_COMIFLG_Pos)                                    /*!< COMIFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_COMIFLG                (ATMR_SR_COMIFLG_Msk)
#define ATMR_SR_TRGIFLG_Pos            (6UL)                                                             /*!< TRGIFLG (Bit 6)                           */
#define ATMR_SR_TRGIFLG_Msk            (0x1UL << ATMR_SR_TRGIFLG_Pos)                                    /*!< TRGIFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_TRGIFLG                (ATMR_SR_TRGIFLG_Msk)
#define ATMR_SR_BRKIFLG_Pos            (7UL)                                                             /*!< BRKIFLG (Bit 7)                           */
#define ATMR_SR_BRKIFLG_Msk            (0x1UL << ATMR_SR_BRKIFLG_Pos)                                    /*!< BRKIFLG (Bitfield-Mask: 0x01)             */
#define ATMR_SR_BRKIFLG                (ATMR_SR_BRKIFLG_Msk)
#define ATMR_SR_CC0FLG_Pos             (9UL)                                                             /*!< CC0FLG (Bit 8)                            */
#define ATMR_SR_CC0FLG_Msk             (0x1UL << ATMR_SR_CC0FLG_Pos)                                     /*!< CC0FLG (Bitfield-Mask: 0x01)              */
#define ATMR_SR_CC0FLG                 (ATMR_SR_CC0FLG_Msk)
#define ATMR_SR_CC1FLG_Pos             (10UL)                                                            /*!< CC1FLG (Bit 9)                            */
#define ATMR_SR_CC1FLG_Msk             (0x1UL << ATMR_SR_CC1FLG_Pos)                                     /*!< CC1FLG (Bitfield-Mask: 0x01)              */
#define ATMR_SR_CC1FLG                 (ATMR_SR_CC1FLG_Msk)
#define ATMR_SR_CC2FLG_Pos             (11UL)                                                            /*!< CC2FLG (Bit 10)                           */
#define ATMR_SR_CC2FLG_Msk             (0x1UL << ATMR_SR_CC2FLG_Pos)                                     /*!< CC2FLG (Bitfield-Mask: 0x01)              */
#define ATMR_SR_CC2FLG                 (ATMR_SR_CC2FLG_Msk)
#define ATMR_SR_CC3FLG_Pos             (12UL)                                                            /*!< CC3FLG (Bit 11)                           */
#define ATMR_SR_CC3FLG_Msk             (0x1UL << ATMR_SR_CC3FLG_Pos)                                     /*!< CC3FLG (Bitfield-Mask: 0x01)              */
#define ATMR_SR_CC3FLG                 (ATMR_SR_CC3FLG_Msk)
/* ==========================================================  CEG  ========================================================== */
#define ATMR_CEG_UEG_Pos               (0UL)                                                             /*!< UEG (Bit 0)                               */
#define ATMR_CEG_UEG_Msk               (0x1UL << ATMR_CEG_UEG_Pos)                                       /*!< UEG (Bitfield-Mask: 0x01)                 */
#define ATMR_CEG_UEG                   (ATMR_CEG_UEG_Msk)
#define ATMR_CEG_CC0EG_Pos             (1UL)                                                             /*!< CC0EG (Bit 1)                             */
#define ATMR_CEG_CC0EG_Msk             (0x1UL << ATMR_CEG_CC0EG_Pos)                                     /*!< CC0EG (Bitfield-Mask: 0x01)               */
#define ATMR_CEG_CC0EG                 (ATMR_CEG_CC0EG_Msk)
#define ATMR_CEG_CC1EG_Pos             (2UL)                                                             /*!< CC1EG (Bit 2)                             */
#define ATMR_CEG_CC1EG_Msk             (0x1UL << ATMR_CEG_CC1EG_Pos)                                     /*!< CC1EG (Bitfield-Mask: 0x01)               */
#define ATMR_CEG_CC1EG                 (ATMR_CEG_CC1EG_Msk)
#define ATMR_CEG_CC2EG_Pos             (3UL)                                                             /*!< CC2EG (Bit 3)                             */
#define ATMR_CEG_CC2EG_Msk             (0x1UL << ATMR_CEG_CC2EG_Pos)                                     /*!< CC2EG (Bitfield-Mask: 0x01)               */
#define ATMR_CEG_CC2EG                 (ATMR_CEG_CC2EG_Msk)
#define ATMR_CEG_CC3EG_Pos             (4UL)                                                             /*!< CC3EG (Bit 4)                             */
#define ATMR_CEG_CC3EG_Msk             (0x1UL << ATMR_CEG_CC3EG_Pos)                                     /*!< CC3EG (Bitfield-Mask: 0x01)               */
#define ATMR_CEG_CC3EG                 (ATMR_CEG_CC3EG_Msk)
#define ATMR_CEG_COMG_Pos              (5UL)                                                             /*!< COMG (Bit 5)                              */
#define ATMR_CEG_COMG_Msk              (0x1UL << ATMR_CEG_COMG_Pos)                                      /*!< COMG (Bitfield-Mask: 0x01)                */
#define ATMR_CEG_COMG                  (ATMR_CEG_COMG_Msk)
#define ATMR_CEG_TEG_Pos               (6UL)                                                             /*!< TEG (Bit 6)                               */
#define ATMR_CEG_TEG_Msk               (0x1UL << ATMR_CEG_TEG_Pos)                                       /*!< TEG (Bitfield-Mask: 0x01)                 */
#define ATMR_CEG_TEG                   (ATMR_CEG_TEG_Msk)
#define ATMR_CEG_BEG_Pos               (7UL)                                                             /*!< BEG (Bit 7)                               */
#define ATMR_CEG_BEG_Msk               (0x1UL << ATMR_CEG_BEG_Pos)                                       /*!< BEG (Bitfield-Mask: 0x01)                 */
#define ATMR_CEG_BEG                   (ATMR_CEG_BEG_Msk)
/* =====================================================  CCM1  ====================================================== */
#define ATMR_CCM1_CC0SEL_Pos           (0UL)                                                             /*!< CC0SEL (Bit 0)                        */
#define ATMR_CCM1_CC0SEL_Msk           (0x3UL << ATMR_CCM1_CC0SEL_Pos)                                   /*!< CC0SEL (Bitfield-Mask: 0x03)          */
#define ATMR_CCM1_CC0SEL               (ATMR_CCM1_CC0SEL_Msk)
#define ATMR_CCM1_CC0SEL_0             (0x1UL << ATMR_CCM1_CC0SEL_Pos)
#define ATMR_CCM1_CC0SEL_1             (0x2UL << ATMR_CCM1_CC0SEL_Pos)

#define ATMR_CCM1_OC0PEN_Pos           (3UL)                                                             /*!< OC0PEN (Bit 3)                        */
#define ATMR_CCM1_OC0PEN_Msk           (0x1UL << ATMR_CCM1_OC0PEN_Pos)                                   /*!< OC0PEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM1_OC0PEN               (ATMR_CCM1_OC0PEN_Msk)
#define ATMR_CCM1_OC0MOD_Pos           (4UL)                                                             /*!< OC0MOD (Bit 4)                        */
#define ATMR_CCM1_OC0MOD_Msk           (0x7UL << ATMR_CCM1_OC0MOD_Pos)                                   /*!< OC0MOD (Bitfield-Mask: 0x07)          */
#define ATMR_CCM1_OC0MOD               (ATMR_CCM1_OC0MOD_Msk)
#define ATMR_CCM1_OC0MOD_0             (0x1UL << ATMR_CCM1_OC0MOD_Pos)
#define ATMR_CCM1_OC0MOD_1             (0x2UL << ATMR_CCM1_OC0MOD_Pos)
#define ATMR_CCM1_OC0MOD_2             (0x4UL << ATMR_CCM1_OC0MOD_Pos)

#define ATMR_CCM1_OC0CEN_Pos           (7UL)                                                             /*!< OC0CEN (Bit 7)                        */
#define ATMR_CCM1_OC0CEN_Msk           (0x1UL << ATMR_CCM1_OC0CEN_Pos)                                   /*!< OC0CEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM1_OC0CEN               (ATMR_CCM1_OC0CEN_Msk)
#define ATMR_CCM1_CC1SEL_Pos           (8UL)                                                             /*!< CC1SEL (Bit 8)                        */
#define ATMR_CCM1_CC1SEL_Msk           (0x3UL << ATMR_CCM1_CC1SEL_Pos)                                   /*!< CC1SEL (Bitfield-Mask: 0x03)          */
#define ATMR_CCM1_CC1SEL               (ATMR_CCM1_CC1SEL_Msk)
#define ATMR_CCM1_CC1SEL_0             (0x1UL << ATMR_CCM1_CC1SEL_Pos)
#define ATMR_CCM1_CC1SEL_1             (0x2UL << ATMR_CCM1_CC1SEL_Pos)

#define ATMR_CCM1_OC1PEN_Pos           (11UL)                                                            /*!< OC1PEN (Bit 11)                       */
#define ATMR_CCM1_OC1PEN_Msk           (0x1UL << ATMR_CCM1_OC1PEN_Pos)                                   /*!< OC1PEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM1_OC1PEN               (ATMR_CCM1_OC1PEN_Msk)
#define ATMR_CCM1_OC1MOD_Pos           (12UL)                                                            /*!< OC1MOD (Bit 12)                       */
#define ATMR_CCM1_OC1MOD_Msk           (0x7UL << ATMR_CCM1_OC1MOD_Pos)                                   /*!< OC1MOD (Bitfield-Mask: 0x07)          */
#define ATMR_CCM1_OC1MOD               (ATMR_CCM1_OC1MOD_Msk)
#define ATMR_CCM1_OC1MOD_0             (0x1UL << ATMR_CCM1_OC1MOD_Pos)
#define ATMR_CCM1_OC1MOD_1             (0x2UL << ATMR_CCM1_OC1MOD_Pos)
#define ATMR_CCM1_OC1MOD_2             (0x4UL << ATMR_CCM1_OC1MOD_Pos)

#define ATMR_CCM1_OC1CEN_Pos           (15UL)                                                            /*!< OC1CEN (Bit 15)                       */
#define ATMR_CCM1_OC1CEN_Msk           (0x1UL << ATMR_CCM1_OC1CEN_Pos)                                   /*!< OC1CEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM1_OC1CEN               (ATMR_CCM1_OC1CEN_Msk)
/* =====================================================  CCM1  ====================================================== */
#define ATMR_CCM1_IC0PSC_Pos           (2UL)                                                             /*!< IC0PSC (Bit 2)                        */
#define ATMR_CCM1_IC0PSC_Msk           (0x3UL << ATMR_CCM1_IC0PSC_Pos)                                   /*!< IC0PSC (Bitfield-Mask: 0x03)          */
#define ATMR_CCM1_IC0PSC               (ATMR_CCM1_IC0PSC_Msk)
#define ATMR_CCM1_IC0PSC_0             (0x1UL << ATMR_CCM1_IC0PSC_Pos)
#define ATMR_CCM1_IC0PSC_1             (0x2UL << ATMR_CCM1_IC0PSC_Pos)

#define ATMR_CCM1_IC0F_Pos             (4UL)                                                             /*!< IC0F   (Bit 4)                        */
#define ATMR_CCM1_IC0F_Msk             (0xFUL << ATMR_CCM1_IC0F_Pos)                                     /*!< IC0F   (Bitfield-Mask: 0x0F)          */
#define ATMR_CCM1_IC0F                 (ATMR_CCM1_IC0F_Msk)
#define ATMR_CCM1_IC0F_0               (0x1UL << ATMR_CCM1_IC0F_Pos)
#define ATMR_CCM1_IC0F_1               (0x2UL << ATMR_CCM1_IC0F_Pos)
#define ATMR_CCM1_IC0F_2               (0x4UL << ATMR_CCM1_IC0F_Pos)
#define ATMR_CCM1_IC0F_3               (0x8UL << ATMR_CCM1_IC0F_Pos)

#define ATMR_CCM1_IC1PSC_Pos           (10UL)                                                            /*!< IC1PSC (Bit 10)                       */
#define ATMR_CCM1_IC1PSC_Msk           (0x3UL << ATMR_CCM1_IC1PSC_Pos)                                   /*!< IC1PSC (Bitfield-Mask: 0x03)          */
#define ATMR_CCM1_IC1PSC               (ATMR_CCM1_IC1PSC_Msk)
#define ATMR_CCM1_IC1PSC_0             (0x1UL << ATMR_CCM1_IC1PSC_Pos)
#define ATMR_CCM1_IC1PSC_1             (0x2UL << ATMR_CCM1_IC1PSC_Pos)

#define ATMR_CCM1_IC1F_Pos             (12UL)                                                            /*!< IC1F   (Bit 12)                       */
#define ATMR_CCM1_IC1F_Msk             (0xFUL << ATMR_CCM1_IC1F_Pos)                                     /*!< IC1F   (Bitfield-Mask: 0x0F)          */
#define ATMR_CCM1_IC1F                 (ATMR_CCM1_IC1F_Msk)
#define ATMR_CCM1_IC1F_0               (0x1UL << ATMR_CCM1_IC1F_Pos)
#define ATMR_CCM1_IC1F_1               (0x2UL << ATMR_CCM1_IC1F_Pos)
#define ATMR_CCM1_IC1F_2               (0x4UL << ATMR_CCM1_IC1F_Pos)
#define ATMR_CCM1_IC1F_3               (0x8UL << ATMR_CCM1_IC1F_Pos)

/* =====================================================  CCM2  ====================================================== */
#define ATMR_CCM2_CC2SEL_Pos           (0UL)                                                             /*!< CC2SEL (Bit 0)                        */
#define ATMR_CCM2_CC2SEL_Msk           (0x3UL << ATMR_CCM2_CC2SEL_Pos)                                   /*!< CC2SEL (Bitfield-Mask: 0x01)          */
#define ATMR_CCM2_CC2SEL               (ATMR_CCM2_CC2SEL_Msk)
#define ATMR_CCM2_CC2SEL_0             (0x1UL << ATMR_CCM2_CC2SEL_Pos)
#define ATMR_CCM2_CC2SEL_1             (0x2UL << ATMR_CCM2_CC2SEL_Pos)

#define ATMR_CCM2_OC2PEN_Pos           (3UL)                                                             /*!< OC2PEN (Bit 3)                        */
#define ATMR_CCM2_OC2PEN_Msk           (0x1UL << ATMR_CCM2_OC2PEN_Pos)                                   /*!< OC2PEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM2_OC2PEN               (ATMR_CCM2_OC2PEN_Msk)
#define ATMR_CCM2_OC2MOD_Pos           (4UL)                                                             /*!< OC2MOD (Bit 4)                        */
#define ATMR_CCM2_OC2MOD_Msk           (0x7UL << ATMR_CCM2_OC2MOD_Pos)                                   /*!< OC2MOD (Bitfield-Mask: 0x07)          */
#define ATMR_CCM2_OC2MOD               (ATMR_CCM2_OC2MOD_Msk)
#define ATMR_CCM2_OC2MOD_0             (0x1UL << ATMR_CCM2_OC2MOD_Pos)
#define ATMR_CCM2_OC2MOD_1             (0x2UL << ATMR_CCM2_OC2MOD_Pos)
#define ATMR_CCM2_OC2MOD_2             (0x4UL << ATMR_CCM2_OC2MOD_Pos)

#define ATMR_CCM2_OC2CEN_Pos           (7UL)                                                             /*!< OC2CEN (Bit 7)                        */
#define ATMR_CCM2_OC2CEN_Msk           (0x1UL << ATMR_CCM2_OC2CEN_Pos)                                   /*!< OC2CEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM2_OC2CEN               (ATMR_CCM2_OC2CEN_Msk)
#define ATMR_CCM2_CC3SEL_Pos           (8UL)                                                             /*!< CC3SEL (Bit 0)                        */
#define ATMR_CCM2_CC3SEL_Msk           (0x3UL << ATMR_CCM2_CC3SEL_Pos)                                   /*!< CC3SEL (Bitfield-Mask: 0x01)          */
#define ATMR_CCM2_CC3SEL               (ATMR_CCM2_CC3SEL_Msk)
#define ATMR_CCM2_CC3SEL_0             (0x1UL << ATMR_CCM2_CC3SEL_Pos)
#define ATMR_CCM2_CC3SEL_1             (0x2UL << ATMR_CCM2_CC3SEL_Pos)

#define ATMR_CCM2_OC3PEN_Pos           (11UL)                                                            /*!< OC3PEN (Bit 11)                       */
#define ATMR_CCM2_OC3PEN_Msk           (0x1UL << ATMR_CCM2_OC3PEN_Pos)                                   /*!< OC3PEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM2_OC3PEN               (ATMR_CCM2_OC3PEN_Msk)
#define ATMR_CCM2_OC3MOD_Pos           (12UL)                                                            /*!< OC3MOD (Bit 12)                       */
#define ATMR_CCM2_OC3MOD_Msk           (0x7UL << ATMR_CCM2_OC3MOD_Pos)                                   /*!< OC3MOD (Bitfield-Mask: 0x07)          */
#define ATMR_CCM2_OC3MOD               (ATMR_CCM2_OC3MOD_Msk)
#define ATMR_CCM2_OC3MOD_0             (0x1UL << ATMR_CCM2_OC3MOD_Pos)
#define ATMR_CCM2_OC3MOD_1             (0x2UL << ATMR_CCM2_OC3MOD_Pos)
#define ATMR_CCM2_OC3MOD_2             (0x4UL << ATMR_CCM2_OC3MOD_Pos)

#define ATMR_CCM2_OC3CEN_Pos           (15UL)                                                            /*!< OC3CEN (Bit 15)                       */
#define ATMR_CCM2_OC3CEN_Msk           (0x1UL << ATMR_CCM2_OC3CEN_Pos)                                   /*!< OC3CEN (Bitfield-Mask: 0x01)          */
#define ATMR_CCM2_OC3CEN               (ATMR_CCM2_OC3CEN_Msk)
/* =====================================================  CCM2  ====================================================== */
#define ATMR_CCM2_IC2PSC_Pos           (2UL)                                                             /*!< IC2PSC (Bit 2)                        */
#define ATMR_CCM2_IC2PSC_Msk           (0x3UL << ATMR_CCM2_IC2PSC_Pos)                                   /*!< IC2PSC (Bitfield-Mask: 0x03)          */
#define ATMR_CCM2_IC2PSC               (ATMR_CCM2_IC2PSC_Msk)
#define ATMR_CCM2_IC2PSC_0             (0x1UL << ATMR_CCM2_IC2PSC_Pos)
#define ATMR_CCM2_IC2PSC_1             (0x2UL << ATMR_CCM2_IC2PSC_Pos)

#define ATMR_CCM2_IC2F_Pos             (4UL)                                                             /*!< IC2F   (Bit 4)                        */
#define ATMR_CCM2_IC2F_Msk             (0xFUL << ATMR_CCM2_IC2F_Pos)                                     /*!< IC2F   (Bitfield-Mask: 0x0F)          */
#define ATMR_CCM2_IC2F                 (ATMR_CCM2_IC2F_Msk)
#define ATMR_CCM2_IC2F_0               (0x1UL << ATMR_CCM2_IC2F_Pos)
#define ATMR_CCM2_IC2F_1               (0x2UL << ATMR_CCM2_IC2F_Pos)
#define ATMR_CCM2_IC2F_2               (0x4UL << ATMR_CCM2_IC2F_Pos)
#define ATMR_CCM2_IC2F_3               (0x8UL << ATMR_CCM2_IC2F_Pos)

#define ATMR_CCM2_IC3PSC_Pos           (10UL)                                                            /*!< IC3PSC (Bit 10)                       */
#define ATMR_CCM2_IC3PSC_Msk           (0x3UL << ATMR_CCM2_IC3PSC_Pos)                                   /*!< IC3PSC (Bitfield-Mask: 0x03)          */
#define ATMR_CCM2_IC3PSC               (ATMR_CCM2_IC3PSC_Msk)
#define ATMR_CCM2_IC3PSC_0             (0x1UL << ATMR_CCM2_IC3PSC_Pos)
#define ATMR_CCM2_IC3PSC_1             (0x2UL << ATMR_CCM2_IC3PSC_Pos)

#define ATMR_CCM2_IC3F_Pos             (12UL)                                                            /*!< IC3F   (Bit 12)                       */
#define ATMR_CCM2_IC3F_Msk             (0xFUL << ATMR_CCM2_IC3F_Pos)                                     /*!< IC3F   (Bitfield-Mask: 0x0F)          */
#define ATMR_CCM2_IC3F                 (ATMR_CCM2_IC3F_Msk)
#define ATMR_CCM2_IC3F_0               (0x1UL << ATMR_CCM2_IC3F_Pos)
#define ATMR_CCM2_IC3F_1               (0x2UL << ATMR_CCM2_IC3F_Pos)
#define ATMR_CCM2_IC3F_2               (0x4UL << ATMR_CCM2_IC3F_Pos)
#define ATMR_CCM2_IC3F_3               (0x8UL << ATMR_CCM2_IC3F_Pos)

/* =========================================================  CCEN  ========================================================== */
#define ATMR_CCEN_CC0EN_Pos            (0UL)                                                             /*!< CC0EN (Bit 0)                             */
#define ATMR_CCEN_CC0EN_Msk            (0x1UL << ATMR_CCEN_CC0EN_Pos)                                    /*!< CC0EN (Bitfield-Mask: 0x01)               */
#define ATMR_CCEN_CC0EN                (ATMR_CCEN_CC0EN_Msk)
#define ATMR_CCEN_CC0POL_Pos           (1UL)                                                             /*!< CC0POL (Bit 1)                            */
#define ATMR_CCEN_CC0POL_Msk           (0x1UL << ATMR_CCEN_CC0POL_Pos)                                   /*!< CC0POL (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC0POL               (ATMR_CCEN_CC0POL_Msk)
#define ATMR_CCEN_CC0NEN_Pos           (2UL)                                                             /*!< CC0NEN (Bit 2)                            */
#define ATMR_CCEN_CC0NEN_Msk           (0x1UL << ATMR_CCEN_CC0NEN_Pos)                                   /*!< CC0NEN (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC0NEN               (ATMR_CCEN_CC0NEN_Msk)
#define ATMR_CCEN_CC0NPOL_Pos          (3UL)                                                             /*!< CC0NPOL (Bit 3)                           */
#define ATMR_CCEN_CC0NPOL_Msk          (0x1UL << ATMR_CCEN_CC0NPOL_Pos)                                  /*!< CC0NPOL (Bitfield-Mask: 0x01)             */
#define ATMR_CCEN_CC0NPOL              (ATMR_CCEN_CC0NPOL_Msk)
#define ATMR_CCEN_CC1EN_Pos            (4UL)                                                             /*!< CC1EN (Bit 4)                             */
#define ATMR_CCEN_CC1EN_Msk            (0x1UL << ATMR_CCEN_CC1EN_Pos)                                    /*!< CC1EN (Bitfield-Mask: 0x01)               */
#define ATMR_CCEN_CC1EN                (ATMR_CCEN_CC1EN_Msk)
#define ATMR_CCEN_CC1POL_Pos           (5UL)                                                             /*!< CC1POL (Bit 5)                            */
#define ATMR_CCEN_CC1POL_Msk           (0x1UL << ATMR_CCEN_CC1POL_Pos)                                   /*!< CC1POL (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC1POL               (ATMR_CCEN_CC1POL_Msk)
#define ATMR_CCEN_CC1NEN_Pos           (6UL)                                                             /*!< CC1NEN (Bit 6)                            */
#define ATMR_CCEN_CC1NEN_Msk           (0x1UL << ATMR_CCEN_CC1NEN_Pos)                                   /*!< CC1NEN (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC1NEN               (ATMR_CCEN_CC1NEN_Msk)
#define ATMR_CCEN_CC1NPOL_Pos          (7UL)                                                             /*!< CC1NPOL (Bit 7)                           */
#define ATMR_CCEN_CC1NPOL_Msk          (0x1UL << ATMR_CCEN_CC1NPOL_Pos)                                  /*!< CC1NPOL (Bitfield-Mask: 0x01)             */
#define ATMR_CCEN_CC1NPOL              (ATMR_CCEN_CC1NPOL_Msk)
#define ATMR_CCEN_CC2EN_Pos            (8UL)                                                             /*!< CC2EN (Bit 8)                             */
#define ATMR_CCEN_CC2EN_Msk            (0x1UL << ATMR_CCEN_CC2EN_Pos)                                    /*!< CC2EN (Bitfield-Mask: 0x01)               */
#define ATMR_CCEN_CC2EN                (ATMR_CCEN_CC2EN_Msk)
#define ATMR_CCEN_CC2POL_Pos           (9UL)                                                             /*!< CC2POL (Bit 9)                            */
#define ATMR_CCEN_CC2POL_Msk           (0x1UL << ATMR_CCEN_CC2POL_Pos)                                   /*!< CC2POL (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC2POL               (ATMR_CCEN_CC2POL_Msk)
#define ATMR_CCEN_CC2NEN_Pos           (10UL)                                                            /*!< CC2NEN (Bit 10)                           */
#define ATMR_CCEN_CC2NEN_Msk           (0x1UL << ATMR_CCEN_CC2NEN_Pos)                                   /*!< CC2NEN (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC2NEN               (ATMR_CCEN_CC2NEN_Msk)
#define ATMR_CCEN_CC2NPOL_Pos          (11UL)                                                            /*!< CC2NPOL (Bit 11)                          */
#define ATMR_CCEN_CC2NPOL_Msk          (0x1UL << ATMR_CCEN_CC2NPOL_Pos)                                  /*!< CC2NPOL (Bitfield-Mask: 0x01)             */
#define ATMR_CCEN_CC2NPOL              (ATMR_CCEN_CC2NPOL_Msk)
#define ATMR_CCEN_CC3EN_Pos            (12UL)                                                            /*!< CC3EN (Bit 12)                            */
#define ATMR_CCEN_CC3EN_Msk            (0x1UL << ATMR_CCEN_CC3EN_Pos)                                    /*!< CC3EN (Bitfield-Mask: 0x01)               */
#define ATMR_CCEN_CC3EN                (ATMR_CCEN_CC3EN_Msk)
#define ATMR_CCEN_CC3POL_Pos           (13UL)                                                            /*!< CC3POL (Bit 13)                           */
#define ATMR_CCEN_CC3POL_Msk           (0x1UL << ATMR_CCEN_CC3POL_Pos)                                   /*!< CC3POL (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC3POL               (ATMR_CCEN_CC3POL_Msk)
#define ATMR_CCEN_CC3NEN_Pos           (14UL)                                                            /*!< CC3NEN (Bit 14)                           */
#define ATMR_CCEN_CC3NEN_Msk           (0x1UL << ATMR_CCEN_CC3NEN_Pos)                                   /*!< CC3NEN (Bitfield-Mask: 0x01)              */
#define ATMR_CCEN_CC3NEN               (ATMR_CCEN_CC3NEN_Msk)
#define ATMR_CCEN_CC3NPOL_Pos          (15UL)                                                            /*!< CC3NPOL (Bit 15)                          */
#define ATMR_CCEN_CC3NPOL_Msk          (0x1UL << ATMR_CCEN_CC3NPOL_Pos)                                  /*!< CC3NPOL (Bitfield-Mask: 0x01)             */
#define ATMR_CCEN_CC3NPOL              (ATMR_CCEN_CC3NPOL_Msk)
/* ==========================================================  CNT  ========================================================== */
#define ATMR_CNT_CNT_Pos               (0UL)                                                             /*!< CNT (Bit 0)                               */
#define ATMR_CNT_CNT_Msk               (0xffffUL << ATMR_CNT_CNT_Pos)                                    /*!< CNT (Bitfield-Mask: 0xffff)               */
#define ATMR_CNT_CNT                   (ATMR_CNT_CNT_Msk)
/* ==========================================================  PSC  ========================================================== */
#define ATMR_PSC_PSC_Pos               (0UL)                                                             /*!< PSC (Bit 0)                               */
#define ATMR_PSC_PSC_Msk               (0xffffUL << ATMR_PSC_PSC_Pos)                                    /*!< PSC (Bitfield-Mask: 0xffff)               */
#define ATMR_PSC_PSC                   (ATMR_PSC_PSC_Msk)
/* ========================================================  AUTORLD  ======================================================== */
#define ATMR_AUTORLD_AUTORLD_Pos       (0UL)                                                             /*!< AUTORLD (Bit 0)                       */
#define ATMR_AUTORLD_AUTORLD_Msk       (0xffffUL << ATMR_AUTORLD_AUTORLD_Pos)                            /*!< AUTORLD (Bitfield-Mask: 0xffff)       */
#define ATMR_AUTORLD_AUTORLD           (ATMR_AUTORLD_AUTORLD_Msk)
/* ========================================================  REPCNT  ========================================================= */
#define ATMR_REPCNT_REPCNT_Pos         (0UL)                                                             /*!< REPCNT (Bit 0)                            */
#define ATMR_REPCNT_REPCNT_Msk         (0xffUL << ATMR_REPCNT_REPCNT_Pos)                                /*!< REPCNT (Bitfield-Mask: 0xff)              */
#define ATMR_REPCNT_REPCNT             (ATMR_REPCNT_REPCNT_Msk)
/* ==========================================================  CC0  ========================================================== */
#define ATMR_CC0_CC0_Pos               (0UL)                                                             /*!< CC0 (Bit 0)                               */
#define ATMR_CC0_CC0_Msk               (0xffffUL << ATMR_CC0_CC0_Pos)                                    /*!< CC0 (Bitfield-Mask: 0xffff)               */
#define ATMR_CC0_CC0                   (ATMR_CC0_CC0_Msk)
/* ==========================================================  CC1  ========================================================== */
#define ATMR_CC1_CC1_Pos               (0UL)                                                             /*!< CC1 (Bit 0)                               */
#define ATMR_CC1_CC1_Msk               (0xffffUL << ATMR_CC1_CC1_Pos)                                    /*!< CC1 (Bitfield-Mask: 0xffff)               */
#define ATMR_CC1_CC1                   (ATMR_CC1_CC1_Msk)
/* ==========================================================  CC2  ========================================================== */
#define ATMR_CC2_CC2_Pos               (0UL)                                                             /*!< CC2 (Bit 0)                               */
#define ATMR_CC2_CC2_Msk               (0xffffUL << ATMR_CC2_CC2_Pos)                                    /*!< CC2 (Bitfield-Mask: 0xffff)               */
#define ATMR_CC2_CC2                   (ATMR_CC2_CC2_Msk)
/* ==========================================================  CC3  ========================================================== */
#define ATMR_CC3_CC3_Pos               (0UL)                                                             /*!< CC3 (Bit 0)                               */
#define ATMR_CC3_CC3_Msk               (0xffffUL << ATMR_CC3_CC3_Pos)                                    /*!< CC3 (Bitfield-Mask: 0xffff)               */
#define ATMR_CC3_CC3                   (ATMR_CC3_CC3_Msk)
/* ==========================================================  BDT  ========================================================== */
#define ATMR_BDT_DTS0_Pos              (0UL)                                                             /*!< DTS0 (Bit 0)                              */
#define ATMR_BDT_DTS0_Msk              (0xffUL << ATMR_BDT_DTS0_Pos)                                     /*!< DTS0 (Bitfield-Mask: 0xff)                */
#define ATMR_BDT_DTS0                  (ATMR_BDT_DTS0_Msk)
#define ATMR_BDT_LOCKCFG_Pos           (8UL)                                                             /*!< LOCKCFG (Bit 8)                           */
#define ATMR_BDT_LOCKCFG_Msk           (0x3UL << ATMR_BDT_LOCKCFG_Pos)                                   /*!< LOCKCFG (Bitfield-Mask: 0x03)             */
#define ATMR_BDT_LOCKCFG               (ATMR_BDT_LOCKCFG_Msk)
#define ATMR_BDT_LOCKCFG_0             (0x1UL << ATMR_BDT_LOCKCFG_Pos)
#define ATMR_BDT_LOCKCFG_1             (0x2UL << ATMR_BDT_LOCKCFG_Pos)

#define ATMR_BDT_IMOS_Pos              (10UL)                                                            /*!< IMOS (Bit 10)                             */
#define ATMR_BDT_IMOS_Msk              (0x1UL << ATMR_BDT_IMOS_Pos)                                      /*!< IMOS (Bitfield-Mask: 0x01)                */
#define ATMR_BDT_IMOS                  (ATMR_BDT_IMOS_Msk)
#define ATMR_BDT_RMOS_Pos              (11UL)                                                            /*!< RMOS (Bit 11)                             */
#define ATMR_BDT_RMOS_Msk              (0x1UL << ATMR_BDT_RMOS_Pos)                                      /*!< RMOS (Bitfield-Mask: 0x01)                */
#define ATMR_BDT_RMOS                  (ATMR_BDT_RMOS_Msk)
#define ATMR_BDT_BRKEN_Pos             (12UL)                                                            /*!< BRKEN (Bit 12)                            */
#define ATMR_BDT_BRKEN_Msk             (0x1UL << ATMR_BDT_BRKEN_Pos)                                     /*!< BRKEN (Bitfield-Mask: 0x01)               */
#define ATMR_BDT_BRKEN                 (ATMR_BDT_BRKEN_Msk)
#define ATMR_BDT_BRKPOL_Pos            (13UL)                                                            /*!< BRKPOL (Bit 13)                           */
#define ATMR_BDT_BRKPOL_Msk            (0x1UL << ATMR_BDT_BRKPOL_Pos)                                    /*!< BRKPOL (Bitfield-Mask: 0x01)              */
#define ATMR_BDT_BRKPOL                (ATMR_BDT_BRKPOL_Msk)
#define ATMR_BDT_AOEN_Pos              (14UL)                                                            /*!< AOEN (Bit 14)                             */
#define ATMR_BDT_AOEN_Msk              (0x1UL << ATMR_BDT_AOEN_Pos)                                      /*!< AOEN (Bitfield-Mask: 0x01)                */
#define ATMR_BDT_AOEN                  (ATMR_BDT_AOEN_Msk)
#define ATMR_BDT_MOEN_Pos              (15UL)                                                            /*!< MOEN (Bit 15)                             */
#define ATMR_BDT_MOEN_Msk              (0x1UL << ATMR_BDT_MOEN_Pos)                                      /*!< MOEN (Bitfield-Mask: 0x01)                */
#define ATMR_BDT_MOEN                  (ATMR_BDT_MOEN_Msk)
#define ATMR_BDT_DTS1_Pos              (16UL)                                                            /*!< DTS1 (Bit 16)                             */
#define ATMR_BDT_DTS1_Msk              (0xffUL << ATMR_BDT_DTS1_Pos)                                     /*!< DTS1 (Bitfield-Mask: 0xff)                */
#define ATMR_BDT_DTS1                  (ATMR_BDT_DTS1_Msk)
/* ======================================================  OCR1  ====================================================== */
#define ATMR_OCR1_CH0FORCEEN_Pos     (0UL)                                                             /*!< CH0_FORCE_EN (Bit 0)                 */
#define ATMR_OCR1_CH0FORCEEN_Msk     (0x1UL << ATMR_OCR1_CH0FORCEEN_Pos)                             /*!< CH0_FORCE_EN (Bitfield-Mask: 0x01)   */
#define ATMR_OCR1_CH0FORCEEN         (ATMR_OCR1_CH0FORCEEN_Msk)
#define ATMR_OCR1_CH0NFORCEEN_Pos    (1UL)                                                             /*!< CH0N_FORCE_EN (Bit 1)                */
#define ATMR_OCR1_CH0NFORCEEN_Msk    (0x1UL << ATMR_OCR1_CH0NFORCEEN_Pos)                            /*!< CH0N_FORCE_EN (Bitfield-Mask: 0x01)  */
#define ATMR_OCR1_CH0NFORCEEN        (ATMR_OCR1_CH0NFORCEEN_Msk)
#define ATMR_OCR1_CH1FORCEEN_Pos     (2UL)                                                             /*!< CH1_FORCE_EN (Bit 2)                 */
#define ATMR_OCR1_CH1FORCEEN_Msk     (0x1UL << ATMR_OCR1_CH1FORCEEN_Pos)                             /*!< CH1_FORCE_EN (Bitfield-Mask: 0x01)   */
#define ATMR_OCR1_CH1FORCEEN         (ATMR_OCR1_CH1FORCEEN_Msk)
#define ATMR_OCR1_CH1NFORCEEN_Pos    (3UL)                                                             /*!< CH1N_FORCE_EN (Bit 3)                */
#define ATMR_OCR1_CH1NFORCEEN_Msk    (0x1UL << ATMR_OCR1_CH1NFORCEEN_Pos)                            /*!< CH1N_FORCE_EN (Bitfield-Mask: 0x01)  */
#define ATMR_OCR1_CH1NFORCEEN        (ATMR_OCR1_CH1NFORCEEN_Msk)
#define ATMR_OCR1_CH2FORCEEN_Pos     (4UL)                                                             /*!< CH2_FORCE_EN (Bit 4)                 */
#define ATMR_OCR1_CH2FORCEEN_Msk     (0x1UL << ATMR_OCR1_CH2FORCEEN_Pos)                             /*!< CH2_FORCE_EN (Bitfield-Mask: 0x01)   */
#define ATMR_OCR1_CH2FORCEEN         (ATMR_OCR1_CH2FORCEEN_Msk)
#define ATMR_OCR1_CH2NFORCEEN_Pos    (5UL)                                                             /*!< CH2N_FORCE_EN (Bit 5)                */
#define ATMR_OCR1_CH2NFORCEEN_Msk    (0x1UL << ATMR_OCR1_CH2NFORCEEN_Pos)                            /*!< CH2N_FORCE_EN (Bitfield-Mask: 0x01)  */
#define ATMR_OCR1_CH2NFORCEEN        (ATMR_OCR1_CH2NFORCEEN_Msk)
#define ATMR_OCR1_CH3FORCEEN_Pos     (6UL)                                                             /*!< CH3_FORCE_EN (Bit 6)                 */
#define ATMR_OCR1_CH3FORCEEN_Msk     (0x1UL << ATMR_OCR1_CH3FORCEEN_Pos)                             /*!< CH3_FORCE_EN (Bitfield-Mask: 0x01)   */
#define ATMR_OCR1_CH3FORCEEN         (ATMR_OCR1_CH3FORCEEN_Msk)
#define ATMR_OCR1_CH3NFORCEEN_Pos    (7UL)                                                             /*!< CH3N_FORCE_EN (Bit 7)                */
#define ATMR_OCR1_CH3NFORCEEN_Msk    (0x1UL << ATMR_OCR1_CH3NFORCEEN_Pos)                            /*!< CH3N_FORCE_EN (Bitfield-Mask: 0x01)  */
#define ATMR_OCR1_CH3NFORCEEN        (ATMR_OCR1_CH3NFORCEEN_Msk)
#define ATMR_OCR1_BUFEN_Pos           (8UL)                                                             /*!< OUTPUTCTRL_BUF (Bit 8)               */
#define ATMR_OCR1_BUFEN_Msk           (0x1UL << ATMR_OCR1_BUFEN_Pos)                           /*!< OUTPUTCTRL_BUF (Bitfield-Mask: 0x01) */
#define ATMR_OCR1_BUFEN                (ATMR_OCR1_BUFEN_Msk)
#define ATMR_OCR1_CH4FORCEEN_Pos     (12UL)                                                            /*!< CH4_FORCE_EN (Bit 12)                */
#define ATMR_OCR1_CH4FORCEEN_Msk     (0x1UL << ATMR_OCR1_CH4FORCEEN_Pos)                             /*!< CH4_FORCE_EN (Bitfield-Mask: 0x01)   */
#define ATMR_OCR1_CH4FORCEEN         (ATMR_OCR1_CH4FORCEEN_Msk)
#define ATMR_OCR1_CH5FORCEEN_Pos     (13UL)                                                            /*!< CH5_FORCE_EN (Bit 13)                */
#define ATMR_OCR1_CH5FORCEEN_Msk     (0x1UL << ATMR_OCR1_CH5FORCEEN_Pos)                             /*!< CH5_FORCE_EN (Bitfield-Mask: 0x01)   */
#define ATMR_OCR1_CH5FORCEEN         (ATMR_OCR1_CH5FORCEEN_Msk)
/* ======================================================  OCR2  ====================================================== */
#define ATMR_OCR2_CH0FORCEVAL_Pos  (0UL)                                                             /*!< CH0_FORCE_VALUE (Bit 0)                */
#define ATMR_OCR2_CH0FORCEVAL_Msk  (0x1UL << ATMR_OCR2_CH0FORCEVAL_Pos)                          /*!< CH0_FORCE_VALUE (Bitfield-Mask: 0x01)  */
#define ATMR_OCR2_CH0FORCEVAL      (ATMR_OCR2_CH0FORCEVAL_Msk)
#define ATMR_OCR2_CH0NFORCEVAL_Pos (1UL)                                                             /*!< CH0N_FORCE_VALUE (Bit 1)               */
#define ATMR_OCR2_CH0NFORCEVAL_Msk (0x1UL << ATMR_OCR2_CH0NFORCEVAL_Pos)                         /*!< CH0N_FORCE_VALUE (Bitfield-Mask: 0x01) */
#define ATMR_OCR2_CH0NFORCEVAL     (ATMR_OCR2_CH0NFORCEVAL_Msk)
#define ATMR_OCR2_CH1FORCEVAL_Pos  (2UL)                                                             /*!< CH1_FORCE_VALUE (Bit 2)                */
#define ATMR_OCR2_CH1FORCEVAL_Msk  (0x1UL << ATMR_OCR2_CH1FORCEVAL_Pos)                          /*!< CH1_FORCE_VALUE (Bitfield-Mask: 0x01)  */
#define ATMR_OCR2_CH1FORCEVAL      (ATMR_OCR2_CH1FORCEVAL_Msk)
#define ATMR_OCR2_CH1NFORCEVAL_Pos (3UL)                                                             /*!< CH1N_FORCE_VALUE (Bit 3)               */
#define ATMR_OCR2_CH1NFORCEVAL_Msk (0x1UL << ATMR_OCR2_CH1NFORCEVAL_Pos)                         /*!< CH1N_FORCE_VALUE (Bitfield-Mask: 0x01) */
#define ATMR_OCR2_CH1NFORCEVAL     (ATMR_OCR2_CH1NFORCEVAL_Msk)
#define ATMR_OCR2_CH2FORCEVAL_Pos  (4UL)                                                             /*!< CH2_FORCE_VALUE (Bit 4)                */
#define ATMR_OCR2_CH2FORCEVAL_Msk  (0x1UL << ATMR_OCR2_CH2FORCEVAL_Pos)                          /*!< CH2_FORCE_VALUE (Bitfield-Mask: 0x01)  */
#define ATMR_OCR2_CH2FORCEVAL      (ATMR_OCR2_CH2FORCEVAL_Msk)
#define ATMR_OCR2_CH2NFORCEVAL_Pos (5UL)                                                             /*!< CH2N_FORCE_VALUE (Bit 5)               */
#define ATMR_OCR2_CH2NFORCEVAL_Msk (0x1UL << ATMR_OCR2_CH2NFORCEVAL_Pos)                         /*!< CH2N_FORCE_VALUE (Bitfield-Mask: 0x01) */
#define ATMR_OCR2_CH2NFORCEVAL     (ATMR_OCR2_CH2NFORCEVAL_Msk)
#define ATMR_OCR2_CH3FORCEVAL_Pos  (6UL)                                                             /*!< CH3_FORCE_VALUE (Bit 6)                */
#define ATMR_OCR2_CH3FORCEVAL_Msk  (0x1UL << ATMR_OCR2_CH3FORCEVAL_Pos)                          /*!< CH3_FORCE_VALUE (Bitfield-Mask: 0x01)  */
#define ATMR_OCR2_CH3FORCEVAL      (ATMR_OCR2_CH3FORCEVAL_Msk)
#define ATMR_OCR2_CH3NFORCEVAL_Pos (7UL)                                                             /*!< CH3N_FORCE_VALUE (Bit 7)               */
#define ATMR_OCR2_CH3NFORCEVAL_Msk (0x1UL << ATMR_OCR2_CH3NFORCEVAL_Pos)                         /*!< CH3N_FORCE_VALUE (Bitfield-Mask: 0x01) */
#define ATMR_OCR2_CH3NFORCEVAL     (ATMR_OCR2_CH3NFORCEVAL_Msk)
#define ATMR_OCR2_CH4FORCEVAL_Pos  (8UL)                                                             /*!< CH4_FORCE_VALUE (Bit 8)                */
#define ATMR_OCR2_CH4FORCEVAL_Msk  (0x1UL << ATMR_OCR2_CH4FORCEVAL_Pos)                          /*!< CH4_FORCE_VALUE (Bitfield-Mask: 0x01)  */
#define ATMR_OCR2_CH4FORCEVAL      (ATMR_OCR2_CH4FORCEVAL_Msk)
#define ATMR_OCR2_CH5FORCEVAL_Pos  (9UL)                                                             /*!< CH5_FORCE_VALUE (Bit 9)                */
#define ATMR_OCR2_CH5FORCEVAL_Msk  (0x1UL << ATMR_OCR2_CH5FORCEVAL_Pos)                          /*!< CH5_FORCE_VALUE (Bitfield-Mask: 0x01)  */
#define ATMR_OCR2_CH5FORCEVAL      (ATMR_OCR2_CH5FORCEVAL_Msk)
/* ========================================================  TRGOCR  ========================================================= */
#define ATMR_TRGOCR_MMS1_Pos           (0UL)                                                             /*!< MMS1 (Bit 0)                           */
#define ATMR_TRGOCR_MMS1_Msk           (0xfUL << ATMR_TRGOCR_MMS1_Pos)                                   /*!< MMS1 (Bitfield-Mask: 0x0f)             */
#define ATMR_TRGOCR_MMS1               (ATMR_TRGOCR_MMS1_Msk)
#define ATMR_TRGOCR_MMS2_Pos           (4UL)                                                             /*!< MMS2 (Bit 4)                           */
#define ATMR_TRGOCR_MMS2_Msk           (0xfUL << ATMR_TRGOCR_MMS2_Pos)                                   /*!< MMS2 (Bitfield-Mask: 0x0f)             */
#define ATMR_TRGOCR_MMS2               (ATMR_TRGOCR_MMS2_Msk)
#define ATMR_TRGOCR_MMS1ZE_Pos         (8UL)                                                             /*!< MMS1ZE (Bit 8)                         */
#define ATMR_TRGOCR_MMS1ZE_Msk         (0x1UL << ATMR_TRGOCR_MMS1ZE_Pos)                                 /*!< MMS1ZE (Bitfield-Mask: 0x01)           */
#define ATMR_TRGOCR_MMS1ZE             (ATMR_TRGOCR_MMS1ZE_Msk)
#define ATMR_TRGOCR_MMS1PE_Pos         (9UL)                                                             /*!< MMS1PE (Bit 9)                         */
#define ATMR_TRGOCR_MMS1PE_Msk         (0x1UL << ATMR_TRGOCR_MMS1PE_Pos)                                 /*!< MMS1PE (Bitfield-Mask: 0x01)           */
#define ATMR_TRGOCR_MMS1PE             (ATMR_TRGOCR_MMS1PE_Msk)
#define ATMR_TRGOCR_MMS2ZE_Pos         (10UL)                                                            /*!< MMS2ZE (Bit 10)                        */
#define ATMR_TRGOCR_MMS2ZE_Msk         (0x1UL << ATMR_TRGOCR_MMS2ZE_Pos)                                 /*!< MMS2ZE (Bitfield-Mask: 0x01)           */
#define ATMR_TRGOCR_MMS2ZE             (ATMR_TRGOCR_MMS2ZE_Msk)
#define ATMR_TRGOCR_MMS2PE_Pos         (11UL)                                                            /*!< MMS2PE (Bit 11)                        */
#define ATMR_TRGOCR_MMS2PE_Msk         (0x1UL << ATMR_TRGOCR_MMS2PE_Pos)                                 /*!< MMS2PE (Bitfield-Mask: 0x01)           */
#define ATMR_TRGOCR_MMS2PE             (ATMR_TRGOCR_MMS2PE_Msk)
/* =========================================================  BREAK  ========================================================= */
#define ATMR_BREAK_ANAFILTEN_Pos (0UL)                                                             /*!< ANA_BRK_FILT_EN (Bit 0)               */
#define ATMR_BREAK_ANAFILTEN_Msk (0x1UL << ATMR_BREAK_ANAFILTEN_Pos)                         /*!< ANA_BRK_FILT_EN (Bitfield-Mask: 0x01) */
#define ATMR_BREAK_ANAFILTEN     (ATMR_BREAK_ANAFILTEN_Msk)
#define ATMR_BREAK_FILTEN_Pos     (1UL)                                                             /*!< BRK_FILT_EN (Bit 1)                   */
#define ATMR_BREAK_FILTEN_Msk     (0x1UL << ATMR_BREAK_FILTEN_Pos)                             /*!< BRK_FILT_EN (Bitfield-Mask: 0x01)     */
#define ATMR_BREAK_FILTEN         (ATMR_BREAK_FILTEN_Msk)
#define ATMR_BREAK_FILT_Pos        (2UL)                                                             /*!< BRK_FILT (Bit 2)                      */
#define ATMR_BREAK_FILT_Msk        (0x3fUL << ATMR_BREAK_FILT_Pos)                               /*!< BRK_FILT (Bitfield-Mask: 0x3f)        */
#define ATMR_BREAK_FILT            (ATMR_BREAK_FILT_Msk)
/* ========================================================  OCXAEN  ========================================================= */
#define ATMR_OCXAEN_OC0AEN_Pos         (0UL)                                                             /*!< OC0AEN (Bit 0)                            */
#define ATMR_OCXAEN_OC0AEN_Msk         (0x1UL << ATMR_OCXAEN_OC0AEN_Pos)                                 /*!< OC0AEN (Bitfield-Mask: 0x01)              */
#define ATMR_OCXAEN_OC0AEN             (ATMR_OCXAEN_OC0AEN_Msk)
#define ATMR_OCXAEN_OC1AEN_Pos         (1UL)                                                             /*!< OC1AEN (Bit 1)                            */
#define ATMR_OCXAEN_OC1AEN_Msk         (0x1UL << ATMR_OCXAEN_OC1AEN_Pos)                                 /*!< OC1AEN (Bitfield-Mask: 0x01)              */
#define ATMR_OCXAEN_OC1AEN             (ATMR_OCXAEN_OC1AEN_Msk)
#define ATMR_OCXAEN_OC2AEN_Pos         (2UL)                                                             /*!< OC2AEN (Bit 2)                            */
#define ATMR_OCXAEN_OC2AEN_Msk         (0x1UL << ATMR_OCXAEN_OC2AEN_Pos)                                 /*!< OC2AEN (Bitfield-Mask: 0x01)              */
#define ATMR_OCXAEN_OC2AEN             (ATMR_OCXAEN_OC2AEN_Msk)
#define ATMR_OCXAEN_OC3AEN_Pos         (3UL)                                                             /*!< OC3AEN (Bit 3)                            */
#define ATMR_OCXAEN_OC3AEN_Msk         (0x1UL << ATMR_OCXAEN_OC3AEN_Pos)                                 /*!< OC3AEN (Bitfield-Mask: 0x01)              */
#define ATMR_OCXAEN_OC3AEN             (ATMR_OCXAEN_OC3AEN_Msk)
#define ATMR_OCXAEN_NONC0EN_Pos        (4UL)                                                             /*!< NONC0EN (Bit 4)                           */
#define ATMR_OCXAEN_NONC0EN_Msk        (0x1UL << ATMR_OCXAEN_NONC0EN_Pos)                                /*!< NONC0EN (Bitfield-Mask: 0x01)             */
#define ATMR_OCXAEN_NONC0EN            (ATMR_OCXAEN_NONC0EN_Msk)
#define ATMR_OCXAEN_NONC1EN_Pos        (5UL)                                                             /*!< NONC1EN (Bit 5)                           */
#define ATMR_OCXAEN_NONC1EN_Msk        (0x1UL << ATMR_OCXAEN_NONC1EN_Pos)                                /*!< NONC1EN (Bitfield-Mask: 0x01)             */
#define ATMR_OCXAEN_NONC1EN            (ATMR_OCXAEN_NONC1EN_Msk)
#define ATMR_OCXAEN_NONC2EN_Pos        (6UL)                                                             /*!< NONC2EN (Bit 6)                           */
#define ATMR_OCXAEN_NONC2EN_Msk        (0x1UL << ATMR_OCXAEN_NONC2EN_Pos)                                /*!< NONC2EN (Bitfield-Mask: 0x01)             */
#define ATMR_OCXAEN_NONC2EN            (ATMR_OCXAEN_NONC2EN_Msk)
#define ATMR_OCXAEN_NONC3EN_Pos        (7UL)                                                             /*!< NONC3EN (Bit 7)                           */
#define ATMR_OCXAEN_NONC3EN_Msk        (0x1UL << ATMR_OCXAEN_NONC3EN_Pos)                                /*!< NONC3EN (Bitfield-Mask: 0x01)             */
#define ATMR_OCXAEN_NONC3EN            (ATMR_OCXAEN_NONC3EN_Msk)
/* =========================================================  CC0C  ========================================================== */
#define ATMR_CC0C_CCR0C_Pos            (0UL)                                                             /*!< CCR0C (Bit 0)                             */
#define ATMR_CC0C_CCR0C_Msk            (0xffffUL << ATMR_CC0C_CCR0C_Pos)                                 /*!< CCR0C (Bitfield-Mask: 0xffff)             */
#define ATMR_CC0C_CCR0C                (ATMR_CC0C_CCR0C_Msk)
/* =========================================================  CC1C  ========================================================== */
#define ATMR_CC1C_CCR1C_Pos            (0UL)                                                             /*!< CCR1C (Bit 0)                             */
#define ATMR_CC1C_CCR1C_Msk            (0xffffUL << ATMR_CC1C_CCR1C_Pos)                                 /*!< CCR1C (Bitfield-Mask: 0xffff)             */
#define ATMR_CC1C_CCR1C                (ATMR_CC1C_CCR1C_Msk)
/* =========================================================  CC2C  ========================================================== */
#define ATMR_CC2C_CCR2C_Pos            (0UL)                                                             /*!< CCR2C (Bit 0)                             */
#define ATMR_CC2C_CCR2C_Msk            (0xffffUL << ATMR_CC2C_CCR2C_Pos)                                 /*!< CCR2C (Bitfield-Mask: 0xffff)             */
#define ATMR_CC2C_CCR2C                (ATMR_CC2C_CCR2C_Msk)
/* =========================================================  CC3C  ========================================================== */
#define ATMR_CC3C_CCR3C_Pos            (0UL)                                                             /*!< CCR3C (Bit 0)                             */
#define ATMR_CC3C_CCR3C_Msk            (0xffffUL << ATMR_CC3C_CCR3C_Pos)                                 /*!< CCR3C (Bitfield-Mask: 0xffff)             */
#define ATMR_CC3C_CCR3C                (ATMR_CC3C_CCR3C_Msk)
/* =========================================================  CCFG  ========================================================== */
#define ATMR_CCFG_CC4EN_Pos            (0UL)                                                             /*!< CC4EN (Bit 0)                             */
#define ATMR_CCFG_CC4EN_Msk            (0x1UL << ATMR_CCFG_CC4EN_Pos)                                    /*!< CC4EN (Bitfield-Mask: 0x01 )              */
#define ATMR_CCFG_CC4EN                (ATMR_CCFG_CC4EN_Msk)
#define ATMR_CCFG_CC4POL_Pos           (1UL)                                                             /*!< CC4POL (Bit 1)                            */
#define ATMR_CCFG_CC4POL_Msk           (0x1UL << ATMR_CCFG_CC4POL_Pos)                                   /*!< CC4POL (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_CC4POL               (ATMR_CCFG_CC4POL_Msk)
#define ATMR_CCFG_OC4PEN_Pos           (2UL)                                                             /*!< OC4PEN (Bit 2)                            */
#define ATMR_CCFG_OC4PEN_Msk           (0x1UL << ATMR_CCFG_OC4PEN_Pos)                                   /*!< OC4PEN (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_OC4PEN               (ATMR_CCFG_OC4PEN_Msk)
#define ATMR_CCFG_OC4MOD_Pos           (4UL)                                                             /*!< OC4MOD (Bit 4)                            */
#define ATMR_CCFG_OC4MOD_Msk           (0x7UL << ATMR_CCFG_OC4MOD_Pos)                                   /*!< OC4MOD (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_OC4MOD               (ATMR_CCFG_OC4MOD_Msk)
#define ATMR_CCFG_OC4MOD_0             (0x1UL << ATMR_CCFG_OC4MOD_Pos)
#define ATMR_CCFG_OC4MOD_1             (0x2UL << ATMR_CCFG_OC4MOD_Pos)
#define ATMR_CCFG_OC4MOD_2             (0x4UL << ATMR_CCFG_OC4MOD_Pos)

#define ATMR_CCFG_OC4CEN_Pos           (7UL)                                                             /*!< OC4CEN (Bit 7)                            */
#define ATMR_CCFG_OC4CEN_Msk           (0x1UL << ATMR_CCFG_OC4CEN_Pos)                                   /*!< OC4CEN (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_OC4CEN               (ATMR_CCFG_OC4CEN_Msk)
#define ATMR_CCFG_CC5EN_Pos            (8UL)                                                             /*!< CC5EN (Bit 0)                             */
#define ATMR_CCFG_CC5EN_Msk            (0x1UL << ATMR_CCFG_CC5EN_Pos)                                    /*!< CC5EN (Bitfield-Mask: 0x01 )              */
#define ATMR_CCFG_CC5EN                (ATMR_CCFG_CC5EN_Msk)
#define ATMR_CCFG_CC5POL_Pos           (9UL)                                                             /*!< CC5POL (Bit 9)                            */
#define ATMR_CCFG_CC5POL_Msk           (0x1UL << ATMR_CCFG_CC5POL_Pos)                                   /*!< CC5POL (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_CC5POL               (ATMR_CCFG_CC5POL_Msk)
#define ATMR_CCFG_OC5PEN_Pos           (10UL)                                                            /*!< OC5PEN (Bit 10)                           */
#define ATMR_CCFG_OC5PEN_Msk           (0x1UL << ATMR_CCFG_OC5PEN_Pos)                                   /*!< OC5PEN (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_OC5PEN               (ATMR_CCFG_OC5PEN_Msk)
#define ATMR_CCFG_OC5MOD_Pos           (12UL)                                                            /*!< OC5MOD (Bit 12)                           */
#define ATMR_CCFG_OC5MOD_Msk           (0x7UL << ATMR_CCFG_OC5MOD_Pos)                                   /*!< OC5MOD (Bitfield-Mask: 0x07 )             */
#define ATMR_CCFG_OC5MOD               (ATMR_CCFG_OC5MOD_Msk)
#define ATMR_CCFG_OC5MOD_0             (0x1UL << ATMR_CCFG_OC5MOD_Pos)
#define ATMR_CCFG_OC5MOD_1             (0x2UL << ATMR_CCFG_OC5MOD_Pos)
#define ATMR_CCFG_OC5MOD_2             (0x4UL << ATMR_CCFG_OC5MOD_Pos)

#define ATMR_CCFG_OC5CEN_Pos           (15UL)                                                            /*!< OC5CEN (Bit 15)                           */
#define ATMR_CCFG_OC5CEN_Msk           (0x1UL << ATMR_CCFG_OC5CEN_Pos)                                   /*!< OC5CEN (Bitfield-Mask: 0x01 )             */
#define ATMR_CCFG_OC5CEN               (ATMR_CCFG_OC5CEN_Msk)
/* ==========================================================  CC4  ========================================================== */
#define ATMR_CC4_CC4_Pos               (0UL)                                                             /*!< CC4 (Bit 0)                               */
#define ATMR_CC4_CC4_Msk               (0xffffUL << ATMR_CC4_CC4_Pos)                                    /*!< CC4 (Bitfield-Mask: 0xffff)               */
#define ATMR_CC4_CC4                   (ATMR_CC4_CC4_Msk)
/* ==========================================================  CC5  ========================================================== */
#define ATMR_CC5_CC5_Pos               (0UL)                                                             /*!< CC5 (Bit 0)                               */
#define ATMR_CC5_CC5_Msk               (0xffffUL << ATMR_CC5_CC5_Pos)                                    /*!< CC5 (Bitfield-Mask: 0xffff)               */
#define ATMR_CC5_CC5                   (ATMR_CC5_CC5_Msk)
/* ==========================================================  BRKEN  ======================================================== */
#define ATMR_BRKEN_BRKINEN_Pos         (0UL)                                                             /*!< BRKINEN (Bit 0)                               */
#define ATMR_BRKEN_BRKINEN_Msk         (0x1UL << ATMR_BRKEN_BRKINEN_Pos)                                 /*!< BRKINEN (Bitfield-Mask: 0x1)               */
#define ATMR_BRKEN_BRKINEN             (ATMR_BRKEN_BRKINEN_Msk)
#define ATMR_BRKEN_COMP0INEN_Pos       (1UL)                                                             /*!< COMP0INEN (Bit 1)                               */
#define ATMR_BRKEN_COMP0INEN_Msk       (0x1UL << ATMR_BRKEN_COMP0INEN_Pos)                               /*!< COMP0INEN (Bitfield-Mask: 0x1)               */
#define ATMR_BRKEN_COMP0INEN           (ATMR_BRKEN_COMP0INEN_Msk)
#define ATMR_BRKEN_COMP1INEN_Pos       (2UL)                                                             /*!< COMP1INEN (Bit 1)                               */
#define ATMR_BRKEN_COMP1INEN_Msk       (0x1UL << ATMR_BRKEN_COMP1INEN_Pos)                               /*!< COMP1INEN (Bitfield-Mask: 0x1)               */
#define ATMR_BRKEN_COMP1INEN           (ATMR_BRKEN_COMP1INEN_Msk)
#define ATMR_BRKEN_COMP2INEN_Pos       (3UL)                                                             /*!< COMP2INEN (Bit 1)                               */
#define ATMR_BRKEN_COMP2INEN_Msk       (0x1UL << ATMR_BRKEN_COMP2INEN_Pos)                               /*!< COMP2INEN (Bitfield-Mask: 0x1)               */
#define ATMR_BRKEN_COMP2INEN           (ATMR_BRKEN_COMP2INEN_Msk)
#define ATMR_BRKEN_COMP3INEN_Pos       (4UL)                                                             /*!< COMP3INEN (Bit 1)                               */
#define ATMR_BRKEN_COMP3INEN_Msk       (0x1UL << ATMR_BRKEN_COMP3INEN_Pos)                               /*!< COMP3INEN (Bitfield-Mask: 0x1)               */
#define ATMR_BRKEN_COMP3INEN           (ATMR_BRKEN_COMP3INEN_Msk)

/* =========================================================================================================================== */
/* ================                                          GTMR                                             ================ */
/* =========================================================================================================================== */

/* =========================================================  CTRL1  ========================================================= */
#define GTMR_CR1_CNTEN_Pos             (0UL)                                                             /*!< CNTEN (Bit 0)                             */
#define GTMR_CR1_CNTEN_Msk             (0x1UL << GTMR_CR1_CNTEN_Pos)                                     /*!< CNTEN (Bitfield-Mask: 0x01)               */
#define GTMR_CR1_CNTEN                 (GTMR_CR1_CNTEN_Msk)
#define GTMR_CR1_UD_Pos                (1UL)                                                             /*!< UD (Bit 1)                                */
#define GTMR_CR1_UD_Msk                (0x1UL << GTMR_CR1_UD_Pos)                                        /*!< UD (Bitfield-Mask: 0x01)                  */
#define GTMR_CR1_UD                    (GTMR_CR1_UD_Msk)
#define GTMR_CR1_URSSEL_Pos            (2UL)                                                             /*!< URSSEL (Bit 2)                            */
#define GTMR_CR1_URSSEL_Msk            (0x1UL << GTMR_CR1_URSSEL_Pos)                                    /*!< URSSEL (Bitfield-Mask: 0x01)              */
#define GTMR_CR1_URSSEL                (GTMR_CR1_URSSEL_Msk)
#define GTMR_CR1_SPMEN_Pos             (3UL)                                                             /*!< SPMEN (Bit 3)                             */
#define GTMR_CR1_SPMEN_Msk             (0x1UL << GTMR_CR1_SPMEN_Pos)                                     /*!< SPMEN (Bitfield-Mask: 0x01)               */
#define GTMR_CR1_SPMEN                 (GTMR_CR1_SPMEN_Msk)
#define GTMR_CR1_CNTDIR_Pos            (4UL)                                                             /*!< CNTDIR (Bit 4)                            */
#define GTMR_CR1_CNTDIR_Msk            (0x1UL << GTMR_CR1_CNTDIR_Pos)                                    /*!< CNTDIR (Bitfield-Mask: 0x01)              */
#define GTMR_CR1_CNTDIR                (GTMR_CR1_CNTDIR_Msk)
#define GTMR_CR1_CAMSEL_Pos            (5UL)                                                             /*!< CAMSEL (Bit 5)                            */
#define GTMR_CR1_CAMSEL_Msk            (0x3UL << GTMR_CR1_CAMSEL_Pos)                                    /*!< CAMSEL (Bitfield-Mask: 0x03)              */
#define GTMR_CR1_CAMSEL                (GTMR_CR1_CAMSEL_Msk)
#define GTMR_CR1_CAMSEL_0              (0x1UL << GTMR_CR1_CAMSEL_Pos)
#define GTMR_CR1_CAMSEL_1              (0x2UL << GTMR_CR1_CAMSEL_Pos)

#define GTMR_CR1_ARPEN_Pos             (7UL)                                                             /*!< ARPEN (Bit 7)                             */
#define GTMR_CR1_ARPEN_Msk             (0x1UL << GTMR_CR1_ARPEN_Pos)                                     /*!< ARPEN (Bitfield-Mask: 0x01)               */
#define GTMR_CR1_ARPEN                 (GTMR_CR1_ARPEN_Msk)
#define GTMR_CR1_CLKDIV_Pos            (8UL)                                                             /*!< CLKDIV (Bit 8)                            */
#define GTMR_CR1_CLKDIV_Msk            (0x3UL << GTMR_CR1_CLKDIV_Pos)                                    /*!< CLKDIV (Bitfield-Mask: 0x03)              */
#define GTMR_CR1_CLKDIV                (GTMR_CR1_CLKDIV_Msk)
#define GTMR_CR1_CLKDIV_0              (0x1UL << GTMR_CR1_CLKDIV_Pos)
#define GTMR_CR1_CLKDIV_1              (0x2UL << GTMR_CR1_CLKDIV_Pos)
#define GTMR_CR1_SYNCFG_Pos            (13UL)                                                            /*!< SYNCFG (Bit 13)                           */
#define GTMR_CR1_SYNCFG_Msk            (0x1UL << GTMR_CR1_SYNCFG_Pos)                                    /*!< SYNCFG (Bitfield-Mask: 0x01)              */
#define GTMR_CR1_SYNCFG                (GTMR_CR1_SYNCFG_Msk)
#define GTMR_CR1_CH0INSEL_Pos          (14UL)                                                            /*!< CH0INSEL (Bit 14)                         */
#define GTMR_CR1_CH0INSEL_Msk          (0x1UL << GTMR_CR1_CH0INSEL_Pos)                                  /*!< CH0INSEL (Bitfield-Mask: 0x01)            */
#define GTMR_CR1_CH0INSEL              (GTMR_CR1_CH0INSEL_Msk)
/* =========================================================  CTRL2  ========================================================= */
#define GTMR_CR2_CCDSEL_Pos            (3UL)                                                             /*!< CCDSEL (Bit 3)                            */
#define GTMR_CR2_CCDSEL_Msk            (0x1UL << GTMR_CR2_CCDSEL_Pos)                                    /*!< CCDSEL (Bitfield-Mask: 0x01)              */
#define GTMR_CR2_CCDSEL                (GTMR_CR2_CCDSEL_Msk)
#define GTMR_CR2_MMSEL_Pos             (4UL)                                                             /*!< MMSEL (Bit 4)                             */
#define GTMR_CR2_MMSEL_Msk             (0x7UL << GTMR_CR2_MMSEL_Pos)                                     /*!< MMSEL (Bitfield-Mask: 0x07)               */
#define GTMR_CR2_MMSEL                 (GTMR_CR2_MMSEL_Msk)
#define GTMR_CR2_MMSEL_0               (0x1UL << GTMR_CR2_MMSEL_Pos)
#define GTMR_CR2_MMSEL_1               (0x2UL << GTMR_CR2_MMSEL_Pos)
#define GTMR_CR2_MMSEL_2               (0x4UL << GTMR_CR2_MMSEL_Pos)

#define GTMR_CR2_TI0SEL_Pos            (7UL)                                                             /*!< TI0SEL (Bit 7)                            */
#define GTMR_CR2_TI0SEL_Msk            (0x1UL << GTMR_CR2_TI0SEL_Pos)                                    /*!< TI0SEL (Bitfield-Mask: 0x01)              */
#define GTMR_CR2_TI0SEL                (GTMR_CR2_TI0SEL_Msk)
#define GTMR_CR2_COMPCH0SEL_Pos        (8UL)                                                             /*!< COMPCH0SEL (Bit 8)                        */
#define GTMR_CR2_COMPCH0SEL_Msk        (0x7UL << GTMR_CR2_COMPCH0SEL_Pos)                                /*!< COMPCH0SEL (Bitfield-Mask: 0x07)          */
#define GTMR_CR2_COMPCH0SEL            (GTMR_CR2_COMPCH0SEL_Msk)
#define GTMR_CR2_COMPCH0SEL_0          (0x1UL << GTMR_CR2_COMPCH0SEL_Pos)
#define GTMR_CR2_COMPCH0SEL_1          (0x2UL << GTMR_CR2_COMPCH0SEL_Pos)
#define GTMR_CR2_COMPCH0SEL_2          (0x4UL << GTMR_CR2_COMPCH0SEL_Pos)

#define GTMR_CR2_COMPCH1SEL_Pos        (11UL)                                                            /*!< COMPCH1SEL (Bit 11)                       */
#define GTMR_CR2_COMPCH1SEL_Msk        (0x7UL << GTMR_CR2_COMPCH1SEL_Pos)                                /*!< COMPCH1SEL (Bitfield-Mask: 0x07)          */
#define GTMR_CR2_COMPCH1SEL            (GTMR_CR2_COMPCH1SEL_Msk)
#define GTMR_CR2_COMPCH1SEL_0          (0x1UL << GTMR_CR2_COMPCH1SEL_Pos)
#define GTMR_CR2_COMPCH1SEL_1          (0x2UL << GTMR_CR2_COMPCH1SEL_Pos)
#define GTMR_CR2_COMPCH1SEL_2          (0x4UL << GTMR_CR2_COMPCH1SEL_Pos)

#define GTMR_CR2_COMPCH2SEL_Pos        (14UL)                                                            /*!< COMPCH2SEL (Bit 14)                       */
#define GTMR_CR2_COMPCH2SEL_Msk        (0x7UL << GTMR_CR2_COMPCH2SEL_Pos)                                /*!< COMPCH2SEL (Bitfield-Mask: 0x07)          */
#define GTMR_CR2_COMPCH2SEL            (GTMR_CR2_COMPCH2SEL_Msk)
#define GTMR_CR2_COMPCH2SEL_0          (0x1UL << GTMR_CR2_COMPCH2SEL_Pos)
#define GTMR_CR2_COMPCH2SEL_1          (0x2UL << GTMR_CR2_COMPCH2SEL_Pos)
#define GTMR_CR2_COMPCH2SEL_2          (0x4UL << GTMR_CR2_COMPCH2SEL_Pos)

#define GTMR_CR2_COMPCH3SEL_Pos        (17UL)                                                            /*!< COMPCH3SEL (Bit 17)                       */
#define GTMR_CR2_COMPCH3SEL_Msk        (0x7UL << GTMR_CR2_COMPCH3SEL_Pos)                                /*!< COMPCH3SEL (Bitfield-Mask: 0x07)          */
#define GTMR_CR2_COMPCH3SEL            (GTMR_CR2_COMPCH3SEL_Msk)
#define GTMR_CR2_COMPCH3SEL_0          (0x1UL << GTMR_CR2_COMPCH3SEL_Pos)
#define GTMR_CR2_COMPCH3SEL_1          (0x2UL << GTMR_CR2_COMPCH3SEL_Pos)
#define GTMR_CR2_COMPCH3SEL_2          (0x4UL << GTMR_CR2_COMPCH3SEL_Pos)

#define GTMR_CR2_COMPETRSEL_Pos        (20UL)                                                            /*!< COMPETRSEL (Bit 20)                       */
#define GTMR_CR2_COMPETRSEL_Msk        (0x7UL << GTMR_CR2_COMPETRSEL_Pos)                                /*!< COMPETRSEL (Bitfield-Mask: 0x07)          */
#define GTMR_CR2_COMPETRSEL            (GTMR_CR2_COMPETRSEL_Msk)
#define GTMR_CR2_COMPETRSEL_0          (0x1UL << GTMR_CR2_COMPETRSEL_Pos)
#define GTMR_CR2_COMPETRSEL_1          (0x2UL << GTMR_CR2_COMPETRSEL_Pos)
#define GTMR_CR2_COMPETRSEL_2          (0x4UL << GTMR_CR2_COMPETRSEL_Pos)
/* ========================================================  SMCTRL  ========================================================= */
#define GTMR_SMCR_SMFSEL_Pos           (0UL)                                                             /*!< SMFSEL (Bit 0)                            */
#define GTMR_SMCR_SMFSEL_Msk           (0x7UL << GTMR_SMCR_SMFSEL_Pos)                                   /*!< SMFSEL (Bitfield-Mask: 0x07)              */
#define GTMR_SMCR_SMFSEL               (GTMR_SMCR_SMFSEL_Msk)
#define GTMR_SMCR_SMFSEL_0             (0x1UL << GTMR_SMCR_SMFSEL_Pos)
#define GTMR_SMCR_SMFSEL_1             (0x2UL << GTMR_SMCR_SMFSEL_Pos)
#define GTMR_SMCR_SMFSEL_2             (0x4UL << GTMR_SMCR_SMFSEL_Pos)

#define GTMR_SMCR_TRGSEL_Pos           (4UL)                                                             /*!< TRGSEL (Bit 4)                            */
#define GTMR_SMCR_TRGSEL_Msk           (0x7UL << GTMR_SMCR_TRGSEL_Pos)                                   /*!< TRGSEL (Bitfield-Mask: 0x07)              */
#define GTMR_SMCR_TRGSEL               (GTMR_SMCR_TRGSEL_Msk)
#define GTMR_SMCR_TRGSEL_0             (0x1UL << GTMR_SMCR_TRGSEL_Pos)
#define GTMR_SMCR_TRGSEL_1             (0x2UL << GTMR_SMCR_TRGSEL_Pos)
#define GTMR_SMCR_TRGSEL_2             (0x4UL << GTMR_SMCR_TRGSEL_Pos)

#define GTMR_SMCR_MSMEN_Pos            (7UL)                                                             /*!< MSMEN (Bit 7)                             */
#define GTMR_SMCR_MSMEN_Msk            (0x1UL << GTMR_SMCR_MSMEN_Pos)                                    /*!< MSMEN (Bitfield-Mask: 0x01)               */
#define GTMR_SMCR_MSMEN                (GTMR_SMCR_MSMEN_Msk)
#define GTMR_SMCR_ETFCFG_Pos           (8UL)                                                             /*!< ETFCFG (Bit 8)                            */
#define GTMR_SMCR_ETFCFG_Msk           (0xfUL << GTMR_SMCR_ETFCFG_Pos)                                   /*!< ETFCFG (Bitfield-Mask: 0x0f)              */
#define GTMR_SMCR_ETFCFG               (GTMR_SMCR_ETFCFG_Msk)
#define GTMR_SMCR_ETFCFG_0             (0x1UL << GTMR_SMCR_ETFCFG_Pos)
#define GTMR_SMCR_ETFCFG_1             (0x2UL << GTMR_SMCR_ETFCFG_Pos)
#define GTMR_SMCR_ETFCFG_2             (0x4UL << GTMR_SMCR_ETFCFG_Pos)
#define GTMR_SMCR_ETFCFG_3             (0x8UL << GTMR_SMCR_ETFCFG_Pos)

#define GTMR_SMCR_ETPCFG_Pos           (12UL)                                                            /*!< ETPCFG (Bit 12)                           */
#define GTMR_SMCR_ETPCFG_Msk           (0x3UL << GTMR_SMCR_ETPCFG_Pos)                                   /*!< ETPCFG (Bitfield-Mask: 0x03)              */
#define GTMR_SMCR_ETPCFG               (GTMR_SMCR_ETPCFG_Msk)
#define GTMR_SMCR_ETPCFG_0             (0x1UL << GTMR_SMCR_ETPCFG_Pos)
#define GTMR_SMCR_ETPCFG_1             (0x2UL << GTMR_SMCR_ETPCFG_Pos)

#define GTMR_SMCR_ECEN_Pos             (14UL)                                                            /*!< ECEN (Bit 14)                             */
#define GTMR_SMCR_ECEN_Msk             (0x1UL << GTMR_SMCR_ECEN_Pos)                                     /*!< ECEN (Bitfield-Mask: 0x01)                */
#define GTMR_SMCR_ECEN                 (GTMR_SMCR_ECEN_Msk)
#define GTMR_SMCR_ETPOL_Pos            (15UL)                                                            /*!< ETPOL (Bit 15)                            */
#define GTMR_SMCR_ETPOL_Msk            (0x1UL << GTMR_SMCR_ETPOL_Pos)                                    /*!< ETPOL (Bitfield-Mask: 0x01)               */
#define GTMR_SMCR_ETPOL                (GTMR_SMCR_ETPOL_Msk)
/* =========================================================  DIEN  ========================================================== */
#define GTMR_DIEN_UIEN_Pos             (0UL)                                                             /*!< UIEN (Bit 0)                              */
#define GTMR_DIEN_UIEN_Msk             (0x1UL << GTMR_DIEN_UIEN_Pos)                                     /*!< UIEN (Bitfield-Mask: 0x01)                */
#define GTMR_DIEN_UIEN                 (GTMR_DIEN_UIEN_Msk)
#define GTMR_DIEN_CC0IEN_Pos           (1UL)                                                             /*!< CC0IEN (Bit 1)                            */
#define GTMR_DIEN_CC0IEN_Msk           (0x1UL << GTMR_DIEN_CC0IEN_Pos)                                   /*!< CC0IEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC0IEN               (GTMR_DIEN_CC0IEN_Msk)
#define GTMR_DIEN_CC1IEN_Pos           (2UL)                                                             /*!< CC1IEN (Bit 2)                            */
#define GTMR_DIEN_CC1IEN_Msk           (0x1UL << GTMR_DIEN_CC1IEN_Pos)                                   /*!< CC1IEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC1IEN               (GTMR_DIEN_CC1IEN_Msk)
#define GTMR_DIEN_CC2IEN_Pos           (3UL)                                                             /*!< CC2IEN (Bit 3)                            */
#define GTMR_DIEN_CC2IEN_Msk           (0x1UL << GTMR_DIEN_CC2IEN_Pos)                                   /*!< CC2IEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC2IEN               (GTMR_DIEN_CC2IEN_Msk)
#define GTMR_DIEN_CC3IEN_Pos           (4UL)                                                             /*!< CC3IEN (Bit 4)                            */
#define GTMR_DIEN_CC3IEN_Msk           (0x1UL << GTMR_DIEN_CC3IEN_Pos)                                   /*!< CC3IEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC3IEN               (GTMR_DIEN_CC3IEN_Msk)
#define GTMR_DIEN_TRGIEN_Pos           (6UL)                                                             /*!< TRGIEN (Bit 6)                            */
#define GTMR_DIEN_TRGIEN_Msk           (0x1UL << GTMR_DIEN_TRGIEN_Pos)                                   /*!< TRGIEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_TRGIEN               (GTMR_DIEN_TRGIEN_Msk)
#define GTMR_DIEN_UDIEN_Pos            (8UL)                                                             /*!< UDIEN (Bit 8)                             */
#define GTMR_DIEN_UDIEN_Msk            (0x1UL << GTMR_DIEN_UDIEN_Pos)                                    /*!< UDIEN (Bitfield-Mask: 0x01)               */
#define GTMR_DIEN_UDIEN                (GTMR_DIEN_UDIEN_Msk)
#define GTMR_DIEN_CC0DEN_Pos           (9UL)                                                             /*!< CC0DEN (Bit 9)                            */
#define GTMR_DIEN_CC0DEN_Msk           (0x1UL << GTMR_DIEN_CC0DEN_Pos)                                   /*!< CC0DEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC0DEN               (GTMR_DIEN_CC0DEN_Msk)
#define GTMR_DIEN_CC1DEN_Pos           (10UL)                                                            /*!< CC1DEN (Bit 10)                           */
#define GTMR_DIEN_CC1DEN_Msk           (0x1UL << GTMR_DIEN_CC1DEN_Pos)                                   /*!< CC1DEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC1DEN               (GTMR_DIEN_CC1DEN_Msk)
#define GTMR_DIEN_CC2DEN_Pos           (11UL)                                                            /*!< CC2DEN (Bit 11)                           */
#define GTMR_DIEN_CC2DEN_Msk           (0x1UL << GTMR_DIEN_CC2DEN_Pos)                                   /*!< CC2DEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC2DEN               (GTMR_DIEN_CC2DEN_Msk)
#define GTMR_DIEN_CC3DEN_Pos           (12UL)                                                            /*!< CC3DEN (Bit 12)                           */
#define GTMR_DIEN_CC3DEN_Msk           (0x1UL << GTMR_DIEN_CC3DEN_Pos)                                   /*!< CC3DEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_CC3DEN               (GTMR_DIEN_CC3DEN_Msk)
#define GTMR_DIEN_TRGDEN_Pos           (14UL)                                                            /*!< TRGDEN (Bit 14)                           */
#define GTMR_DIEN_TRGDEN_Msk           (0x1UL << GTMR_DIEN_TRGDEN_Pos)                                   /*!< TRGDEN (Bitfield-Mask: 0x01)              */
#define GTMR_DIEN_TRGDEN               (GTMR_DIEN_TRGDEN_Msk)
/* ==========================================================  STS  ========================================================== */
#define GTMR_SR_UIFLG_Pos              (0UL)                                                             /*!< UIFLG (Bit 0)                             */
#define GTMR_SR_UIFLG_Msk              (0x1UL << GTMR_SR_UIFLG_Pos)                                      /*!< UIFLG (Bitfield-Mask: 0x01)               */
#define GTMR_SR_UIFLG                  (GTMR_SR_UIFLG_Msk)
#define GTMR_SR_CC0IFLG_Pos            (1UL)                                                             /*!< CC0IFLG (Bit 1)                           */
#define GTMR_SR_CC0IFLG_Msk            (0x1UL << GTMR_SR_CC0IFLG_Pos)                                    /*!< CC0IFLG (Bitfield-Mask: 0x01)             */
#define GTMR_SR_CC0IFLG                (GTMR_SR_CC0IFLG_Msk)
#define GTMR_SR_CC1IFLG_Pos            (2UL)                                                             /*!< CC1IFLG (Bit 2)                           */
#define GTMR_SR_CC1IFLG_Msk            (0x1UL << GTMR_SR_CC1IFLG_Pos)                                    /*!< CC1IFLG (Bitfield-Mask: 0x01)             */
#define GTMR_SR_CC1IFLG                (GTMR_SR_CC1IFLG_Msk)
#define GTMR_SR_CC2IFLG_Pos            (3UL)                                                             /*!< CC2IFLG (Bit 3)                           */
#define GTMR_SR_CC2IFLG_Msk            (0x1UL << GTMR_SR_CC2IFLG_Pos)                                    /*!< CC2IFLG (Bitfield-Mask: 0x01)             */
#define GTMR_SR_CC2IFLG                (GTMR_SR_CC2IFLG_Msk)
#define GTMR_SR_CC3IFLG_Pos            (4UL)                                                             /*!< CC3IFLG (Bit 4)                           */
#define GTMR_SR_CC3IFLG_Msk            (0x1UL << GTMR_SR_CC3IFLG_Pos)                                    /*!< CC3IFLG (Bitfield-Mask: 0x01)             */
#define GTMR_SR_CC3IFLG                (GTMR_SR_CC3IFLG_Msk)
#define GTMR_SR_TRGIFLG_Pos            (6UL)                                                             /*!< TRGIFLG (Bit 6)                           */
#define GTMR_SR_TRGIFLG_Msk            (0x1UL << GTMR_SR_TRGIFLG_Pos)                                    /*!< TRGIFLG (Bitfield-Mask: 0x01)             */
#define GTMR_SR_TRGIFLG                (GTMR_SR_TRGIFLG_Msk)
#define GTMR_SR_CC0RCFLG_Pos           (9UL)                                                             /*!< CC0RCFLG (Bit 9)                          */
#define GTMR_SR_CC0RCFLG_Msk           (0x1UL << GTMR_SR_CC0RCFLG_Pos)                                   /*!< CC0RCFLG (Bitfield-Mask: 0x01)            */
#define GTMR_SR_CC0RCFLG               (GTMR_SR_CC0RCFLG_Msk)
#define GTMR_SR_CC1RCFLG_Pos           (10UL)                                                            /*!< CC1RCFLG (Bit 10)                         */
#define GTMR_SR_CC1RCFLG_Msk           (0x1UL << GTMR_SR_CC1RCFLG_Pos)                                   /*!< CC1RCFLG (Bitfield-Mask: 0x01)            */
#define GTMR_SR_CC1RCFLG               (GTMR_SR_CC1RCFLG_Msk)
#define GTMR_SR_CC2RCFLG_Pos           (11UL)                                                            /*!< CC2RCFLG (Bit 11)                         */
#define GTMR_SR_CC2RCFLG_Msk           (0x1UL << GTMR_SR_CC2RCFLG_Pos)                                   /*!< CC2RCFLG (Bitfield-Mask: 0x01)            */
#define GTMR_SR_CC2RCFLG               (GTMR_SR_CC2RCFLG_Msk)
#define GTMR_SR_CC3RCFLG_Pos           (12UL)                                                            /*!< CC3RCFLG (Bit 12)                         */
#define GTMR_SR_CC3RCFLG_Msk           (0x1UL << GTMR_SR_CC3RCFLG_Pos)                                   /*!< CC3RCFLG (Bitfield-Mask: 0x01)            */
#define GTMR_SR_CC3RCFLG               (GTMR_SR_CC3RCFLG_Msk)
/* ==========================================================  CEG  ========================================================== */
#define GTMR_CEG_UEG_Pos               (0UL)                                                             /*!< UEG (Bit 0)                               */
#define GTMR_CEG_UEG_Msk               (0x1UL << GTMR_CEG_UEG_Pos)                                       /*!< UEG (Bitfield-Mask: 0x01)                 */
#define GTMR_CEG_UEG                   (GTMR_CEG_UEG_Msk)
#define GTMR_CEG_CC0EG_Pos             (1UL)                                                             /*!< CC0EG (Bit 1)                             */
#define GTMR_CEG_CC0EG_Msk             (0x1UL << GTMR_CEG_CC0EG_Pos)                                     /*!< CC0EG (Bitfield-Mask: 0x01)               */
#define GTMR_CEG_CC0EG                 (GTMR_CEG_CC0EG_Msk)
#define GTMR_CEG_CC1EG_Pos             (2UL)                                                             /*!< CC1EG (Bit 2)                             */
#define GTMR_CEG_CC1EG_Msk             (0x1UL << GTMR_CEG_CC1EG_Pos)                                     /*!< CC1EG (Bitfield-Mask: 0x01)               */
#define GTMR_CEG_CC1EG                 (GTMR_CEG_CC1EG_Msk)
#define GTMR_CEG_CC2EG_Pos             (3UL)                                                             /*!< CC2EG (Bit 3)                             */
#define GTMR_CEG_CC2EG_Msk             (0x1UL << GTMR_CEG_CC2EG_Pos)                                     /*!< CC2EG (Bitfield-Mask: 0x01)               */
#define GTMR_CEG_CC2EG                 (GTMR_CEG_CC2EG_Msk)
#define GTMR_CEG_CC3EG_Pos             (4UL)                                                             /*!< CC3EG (Bit 4)                             */
#define GTMR_CEG_CC3EG_Msk             (0x1UL << GTMR_CEG_CC3EG_Pos)                                     /*!< CC3EG (Bitfield-Mask: 0x01)               */
#define GTMR_CEG_CC3EG                 (GTMR_CEG_CC3EG_Msk)
#define GTMR_CEG_TEG_Pos               (6UL)                                                             /*!< TEG (Bit 6)                               */
#define GTMR_CEG_TEG_Msk               (0x1UL << GTMR_CEG_TEG_Pos)                                       /*!< TEG (Bitfield-Mask: 0x01)                 */
#define GTMR_CEG_TEG                   (GTMR_CEG_TEG_Msk)
/* =====================================================  CCM1  ====================================================== */
#define GTMR_CCM1_CC0SEL_Pos           (0UL)                                                             /*!< CC0SEL (Bit 0)                        */
#define GTMR_CCM1_CC0SEL_Msk           (0x3UL << GTMR_CCM1_CC0SEL_Pos)                                   /*!< CC0SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM1_CC0SEL               (GTMR_CCM1_CC0SEL_Msk)
#define GTMR_CCM1_CC0SEL_0             (0x1UL << GTMR_CCM1_CC0SEL_Pos)
#define GTMR_CCM1_CC0SEL_1             (0x2UL << GTMR_CCM1_CC0SEL_Pos)

#define GTMR_CCM1_OC0PEN_Pos           (3UL)                                                             /*!< OC0PEN (Bit 3)                        */
#define GTMR_CCM1_OC0PEN_Msk           (0x1UL << GTMR_CCM1_OC0PEN_Pos)                                   /*!< OC0PEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM1_OC0PEN               (GTMR_CCM1_OC0PEN_Msk)
#define GTMR_CCM1_OC0MOD_Pos           (4UL)                                                             /*!< OC0MOD (Bit 4)                        */
#define GTMR_CCM1_OC0MOD_Msk           (0x7UL << GTMR_CCM1_OC0MOD_Pos)                                   /*!< OC0MOD (Bitfield-Mask: 0x07)          */
#define GTMR_CCM1_OC0MOD               (GTMR_CCM1_OC0MOD_Msk)
#define GTMR_CCM1_OC0MOD_0             (0x1UL << GTMR_CCM1_OC0MOD_Pos)
#define GTMR_CCM1_OC0MOD_1             (0x2UL << GTMR_CCM1_OC0MOD_Pos)
#define GTMR_CCM1_OC0MOD_2             (0x4UL << GTMR_CCM1_OC0MOD_Pos)

#define GTMR_CCM1_OC0CEN_Pos           (7UL)                                                             /*!< OC0CEN (Bit 7)                        */
#define GTMR_CCM1_OC0CEN_Msk           (0x1UL << GTMR_CCM1_OC0CEN_Pos)                                   /*!< OC0CEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM1_OC0CEN               (GTMR_CCM1_OC0CEN_Msk)
#define GTMR_CCM1_CC1SEL_Pos           (8UL)                                                             /*!< CC1SEL (Bit 8)                        */
#define GTMR_CCM1_CC1SEL_Msk           (0x3UL << GTMR_CCM1_CC1SEL_Pos)                                   /*!< CC1SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM1_CC1SEL               (GTMR_CCM1_CC1SEL_Msk)
#define GTMR_CCM1_CC1SEL_0             (0x1UL << GTMR_CCM1_CC1SEL_Pos)
#define GTMR_CCM1_CC1SEL_1             (0x2UL << GTMR_CCM1_CC1SEL_Pos)

#define GTMR_CCM1_OC1PEN_Pos           (11UL)                                                            /*!< OC1PEN (Bit 11)                       */
#define GTMR_CCM1_OC1PEN_Msk           (0x1UL << GTMR_CCM1_OC1PEN_Pos)                                   /*!< OC1PEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM1_OC1PEN               (GTMR_CCM1_OC1PEN_Msk)
#define GTMR_CCM1_OC1MOD_Pos           (12UL)                                                            /*!< OC1MOD (Bit 12)                       */
#define GTMR_CCM1_OC1MOD_Msk           (0x7UL << GTMR_CCM1_OC1MOD_Pos)                                   /*!< OC1MOD (Bitfield-Mask: 0x07)          */
#define GTMR_CCM1_OC1MOD               (GTMR_CCM1_OC1MOD_Msk)
#define GTMR_CCM1_OC1MOD_0             (0x1UL << GTMR_CCM1_OC1MOD_Pos)
#define GTMR_CCM1_OC1MOD_1             (0x2UL << GTMR_CCM1_OC1MOD_Pos)
#define GTMR_CCM1_OC1MOD_2             (0x4UL << GTMR_CCM1_OC1MOD_Pos)

#define GTMR_CCM1_OC1CEN_Pos           (15UL)                                                            /*!< OC1CEN (Bit 15)                       */
#define GTMR_CCM1_OC1CEN_Msk           (0x1UL << GTMR_CCM1_OC1CEN_Pos)                                   /*!< OC1CEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM1_OC1CEN               (GTMR_CCM1_OC1CEN_Msk)
/* =====================================================  CCM1  ====================================================== */
#define GTMR_CCM1_CC0SEL_Pos           (0UL)                                                             /*!< CC0SEL (Bit 0)                        */
#define GTMR_CCM1_CC0SEL_Msk           (0x3UL << GTMR_CCM1_CC0SEL_Pos)                                   /*!< CC0SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM1_CC0SEL               (GTMR_CCM1_CC0SEL_Msk)
#define GTMR_CCM1_CC0SEL_0             (0x1UL << GTMR_CCM1_CC0SEL_Pos)
#define GTMR_CCM1_CC0SEL_1             (0x2UL << GTMR_CCM1_CC0SEL_Pos)

#define GTMR_CCM1_IC0PSC_Pos           (2UL)                                                             /*!< IC0PSC (Bit 2)                        */
#define GTMR_CCM1_IC0PSC_Msk           (0x3UL << GTMR_CCM1_IC0PSC_Pos)                                   /*!< IC0PSC (Bitfield-Mask: 0x03)          */
#define GTMR_CCM1_IC0PSC               (GTMR_CCM1_IC0PSC_Msk)
#define GTMR_CCM1_IC0PSC_0             (0x1UL << GTMR_CCM1_IC0PSC_Pos)
#define GTMR_CCM1_IC0PSC_1             (0x2UL << GTMR_CCM1_IC0PSC_Pos)

#define GTMR_CCM1_IC0F_Pos             (4UL)                                                             /*!< IC0F (Bit 4)                          */
#define GTMR_CCM1_IC0F_Msk             (0xfUL << GTMR_CCM1_IC0F_Pos)                                     /*!< IC0F (Bitfield-Mask: 0x0f)            */
#define GTMR_CCM1_IC0F                 (GTMR_CCM1_IC0F_Msk)
#define GTMR_CCM1_IC0F_0               (0x1UL << GTMR_CCM1_IC0F_Pos)
#define GTMR_CCM1_IC0F_1               (0x2UL << GTMR_CCM1_IC0F_Pos)
#define GTMR_CCM1_IC0F_2               (0x4UL << GTMR_CCM1_IC0F_Pos)
#define GTMR_CCM1_IC0F_3               (0x8UL << GTMR_CCM1_IC0F_Pos)

#define GTMR_CCM1_CC1SEL_Pos           (8UL)                                                             /*!< CC1SEL (Bit 8)                        */
#define GTMR_CCM1_CC1SEL_Msk           (0x3UL << GTMR_CCM1_CC1SEL_Pos)                                   /*!< CC1SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM1_CC1SEL               (GTMR_CCM1_CC1SEL_Msk)
#define GTMR_CCM1_CC1SEL_0             (0x1UL << GTMR_CCM1_CC1SEL_Pos)
#define GTMR_CCM1_CC1SEL_1             (0x2UL << GTMR_CCM1_CC1SEL_Pos)

#define GTMR_CCM1_IC1PSC_Pos           (10UL)                                                            /*!< IC1PSC (Bit 10)                       */
#define GTMR_CCM1_IC1PSC_Msk           (0x3UL << GTMR_CCM1_IC1PSC_Pos)                                   /*!< IC1PSC (Bitfield-Mask: 0x03)          */
#define GTMR_CCM1_IC1PSC               (GTMR_CCM1_IC1PSC_Msk)
#define GTMR_CCM1_IC1PSC_0             (0x1UL << GTMR_CCM1_IC1PSC_Pos)
#define GTMR_CCM1_IC1PSC_1             (0x2UL << GTMR_CCM1_IC1PSC_Pos)

#define GTMR_CCM1_IC1F_Pos             (12UL)                                                            /*!< IC1F (Bit 12)                         */
#define GTMR_CCM1_IC1F_Msk             (0xfUL << GTMR_CCM1_IC1F_Pos)                                     /*!< IC1F (Bitfield-Mask: 0x0f)            */
#define GTMR_CCM1_IC1F                 (GTMR_CCM1_IC1F_Msk)
#define GTMR_CCM1_IC1F_0               (0x1UL << GTMR_CCM1_IC1F_Pos)
#define GTMR_CCM1_IC1F_1               (0x2UL << GTMR_CCM1_IC1F_Pos)
#define GTMR_CCM1_IC1F_2               (0x4UL << GTMR_CCM1_IC1F_Pos)
#define GTMR_CCM1_IC1F_3               (0x8UL << GTMR_CCM1_IC1F_Pos)
/* =====================================================  CCM2  ====================================================== */
#define GTMR_CCM2_CC2SEL_Pos           (0UL)                                                             /*!< CC2SEL (Bit 0)                        */
#define GTMR_CCM2_CC2SEL_Msk           (0x3UL << GTMR_CCM2_CC2SEL_Pos)                                   /*!< CC2SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM2_CC2SEL               (GTMR_CCM2_CC2SEL_Msk)
#define GTMR_CCM2_OC2PEN_Pos           (3UL)                                                             /*!< OC2PEN (Bit 3)                        */
#define GTMR_CCM2_OC2PEN_Msk           (0x1UL << GTMR_CCM2_OC2PEN_Pos)                                   /*!< OC2PEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM2_OC2PEN               (GTMR_CCM2_OC2PEN_Msk)
#define GTMR_CCM2_OC2MOD_Pos           (4UL)                                                             /*!< OC2MOD (Bit 4)                        */
#define GTMR_CCM2_OC2MOD_Msk           (0x7UL << GTMR_CCM2_OC2MOD_Pos)                                   /*!< OC2MOD (Bitfield-Mask: 0x07)          */
#define GTMR_CCM2_OC2MOD               (GTMR_CCM2_OC2MOD_Msk)
#define GTMR_CCM2_OC2CEN_Pos           (7UL)                                                             /*!< OC2CEN (Bit 7)                        */
#define GTMR_CCM2_OC2CEN_Msk           (0x1UL << GTMR_CCM2_OC2CEN_Pos)                                   /*!< OC2CEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM2_OC2CEN               (GTMR_CCM2_OC2CEN_Msk)
#define GTMR_CCM2_CC3SEL_Pos           (8UL)                                                             /*!< CC3SEL (Bit 8)                        */
#define GTMR_CCM2_CC3SEL_Msk           (0x3UL << GTMR_CCM2_CC3SEL_Pos)                                   /*!< CC3SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM2_CC3SEL               (GTMR_CCM2_CC3SEL_Msk)
#define GTMR_CCM2_OC3PEN_Pos           (11UL)                                                            /*!< OC3PEN (Bit 11)                       */
#define GTMR_CCM2_OC3PEN_Msk           (0x1UL << GTMR_CCM2_OC3PEN_Pos)                                   /*!< OC3PEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM2_OC3PEN               (GTMR_CCM2_OC3PEN_Msk)
#define GTMR_CCM2_OC3MOD_Pos           (12UL)                                                            /*!< OC3MOD (Bit 12)                       */
#define GTMR_CCM2_OC3MOD_Msk           (0x7UL << GTMR_CCM2_OC3MOD_Pos)                                   /*!< OC3MOD (Bitfield-Mask: 0x07)          */
#define GTMR_CCM2_OC3MOD               (GTMR_CCM2_OC3MOD_Msk)
#define GTMR_CCM2_OC3CEN_Pos           (15UL)                                                            /*!< OC3CEN (Bit 15)                       */
#define GTMR_CCM2_OC3CEN_Msk           (0x1UL << GTMR_CCM2_OC3CEN_Pos)                                   /*!< OC3CEN (Bitfield-Mask: 0x01)          */
#define GTMR_CCM2_OC3CEN               (GTMR_CCM2_OC3CEN_Msk)
/* =====================================================  CCM2  ====================================================== */
#define GTMR_CCM2_CC2SEL_Pos           (0UL)                                                             /*!< CC2SEL (Bit 0)                        */
#define GTMR_CCM2_CC2SEL_Msk           (0x3UL << GTMR_CCM2_CC2SEL_Pos)                                   /*!< CC2SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM2_CC2SEL               (GTMR_CCM2_CC2SEL_Msk)
#define GTMR_CCM2_IC2PSC_Pos           (2UL)                                                             /*!< IC2PSC (Bit 2)                        */
#define GTMR_CCM2_IC2PSC_Msk           (0x3UL << GTMR_CCM2_IC2PSC_Pos)                                   /*!< IC2PSC (Bitfield-Mask: 0x03)          */
#define GTMR_CCM2_IC2PSC               (GTMR_CCM2_IC2PSC_Msk)
#define GTMR_CCM2_IC2F_Pos             (4UL)                                                             /*!< IC2F (Bit 4)                          */
#define GTMR_CCM2_IC2F_Msk             (0xfUL << GTMR_CCM2_IC2F_Pos)                                     /*!< IC2F (Bitfield-Mask: 0x0f)            */
#define GTMR_CCM2_IC2F                 (GTMR_CCM2_IC2F_Msk)
#define GTMR_CCM2_CC3SEL_Pos           (8UL)                                                             /*!< CC3SEL (Bit 8)                        */
#define GTMR_CCM2_CC3SEL_Msk           (0x3UL << GTMR_CCM2_CC3SEL_Pos)                                   /*!< CC3SEL (Bitfield-Mask: 0x03)          */
#define GTMR_CCM2_CC3SEL               (GTMR_CCM2_CC3SEL_Msk)
#define GTMR_CCM2_IC3PSC_Pos           (10UL)                                                            /*!< IC3PSC (Bit 10)                       */
#define GTMR_CCM2_IC3PSC_Msk           (0x3UL << GTMR_CCM2_IC3PSC_Pos)                                   /*!< IC3PSC (Bitfield-Mask: 0x03)          */
#define GTMR_CCM2_IC3PSC               (GTMR_CCM2_IC3PSC_Msk)
#define GTMR_CCM2_IC3F_Pos             (12UL)                                                            /*!< IC3F (Bit 12)                         */
#define GTMR_CCM2_IC3F_Msk             (0xfUL << GTMR_CCM2_IC3F_Pos)                                     /*!< IC3F (Bitfield-Mask: 0x0f)            */
#define GTMR_CCM2_IC3F                 (GTMR_CCM2_IC3F_Msk)
/* =========================================================  CCEN  ========================================================== */
#define GTMR_CCEN_CC0EN_Pos            (0UL)                                                             /*!< CC0EN (Bit 0)                             */
#define GTMR_CCEN_CC0EN_Msk            (0x1UL << GTMR_CCEN_CC0EN_Pos)                                    /*!< CC0EN (Bitfield-Mask: 0x01)               */
#define GTMR_CCEN_CC0EN                (GTMR_CCEN_CC0EN_Msk)
#define GTMR_CCEN_CC0POL_Pos           (1UL)                                                             /*!< CC0POL (Bit 1)                            */
#define GTMR_CCEN_CC0POL_Msk           (0x1UL << GTMR_CCEN_CC0POL_Pos)                                   /*!< CC0POL (Bitfield-Mask: 0x01)              */
#define GTMR_CCEN_CC0POL               (GTMR_CCEN_CC0POL_Msk)
#define GTMR_CCEN_CC1EN_Pos            (4UL)                                                             /*!< CC1EN (Bit 4)                             */
#define GTMR_CCEN_CC1EN_Msk            (0x1UL << GTMR_CCEN_CC1EN_Pos)                                    /*!< CC1EN (Bitfield-Mask: 0x01)               */
#define GTMR_CCEN_CC1EN                (GTMR_CCEN_CC1EN_Msk)
#define GTMR_CCEN_CC1POL_Pos           (5UL)                                                             /*!< CC1POL (Bit 5)                            */
#define GTMR_CCEN_CC1POL_Msk           (0x1UL << GTMR_CCEN_CC1POL_Pos)                                   /*!< CC1POL (Bitfield-Mask: 0x01)              */
#define GTMR_CCEN_CC1POL               (GTMR_CCEN_CC1POL_Msk)
#define GTMR_CCEN_CC2EN_Pos            (8UL)                                                             /*!< CC2EN (Bit 8)                             */
#define GTMR_CCEN_CC2EN_Msk            (0x1UL << GTMR_CCEN_CC2EN_Pos)                                    /*!< CC2EN (Bitfield-Mask: 0x01)               */
#define GTMR_CCEN_CC2EN                (GTMR_CCEN_CC2EN_Msk)
#define GTMR_CCEN_CC2POL_Pos           (9UL)                                                             /*!< CC2POL (Bit 9)                            */
#define GTMR_CCEN_CC2POL_Msk           (0x1UL << GTMR_CCEN_CC2POL_Pos)                                   /*!< CC2POL (Bitfield-Mask: 0x01)              */
#define GTMR_CCEN_CC2POL               (GTMR_CCEN_CC2POL_Msk)
#define GTMR_CCEN_CC3EN_Pos            (12UL)                                                            /*!< CC3EN (Bit 12)                            */
#define GTMR_CCEN_CC3EN_Msk            (0x1UL << GTMR_CCEN_CC3EN_Pos)                                    /*!< CC3EN (Bitfield-Mask: 0x01)               */
#define GTMR_CCEN_CC3EN                (GTMR_CCEN_CC3EN_Msk)
#define GTMR_CCEN_CC3POL_Pos           (13UL)                                                            /*!< CC3POL (Bit 13)                           */
#define GTMR_CCEN_CC3POL_Msk           (0x1UL << GTMR_CCEN_CC3POL_Pos)                                   /*!< CC3POL (Bitfield-Mask: 0x01)              */
#define GTMR_CCEN_CC3POL               (GTMR_CCEN_CC3POL_Msk)
/* ==========================================================  CNT  ========================================================== */
#define GTMR_CNT_CNT_Pos               (0UL)                                                             /*!< CNT (Bit 0)                               */
#define GTMR_CNT_CNT_Msk               (0xffffffffUL << GTMR_CNT_CNT_Pos)                                /*!< CNT (Bitfield-Mask: 0xffffffff)           */
#define GTMR_CNT_CNT                   (GTMR_CNT_CNT_Msk)
/* ==========================================================  PSC  ========================================================== */
#define GTMR_PSC_PSC_Pos               (0UL)                                                             /*!< PSC (Bit 0)                               */
#define GTMR_PSC_PSC_Msk               (0xffffUL << GTMR_PSC_PSC_Pos)                                    /*!< PSC (Bitfield-Mask: 0xffff)               */
#define GTMR_PSC_PSC                   (GTMR_PSC_PSC_Msk)
/* ========================================================  AUTORLD  ======================================================== */
#define GTMR_AUTORLD_AUTORLD_Pos       (0UL)                                                             /*!< AUTORLD (Bit 0)                     */
#define GTMR_AUTORLD_AUTORLD_Msk       (0xffffffffUL << GTMR_AUTORLD_AUTORLD_Pos)                        /*!< AUTORLD (Bitfield-Mask: 0xffffffff) */
#define GTMR_AUTORLD_AUTORLD           (GTMR_AUTORLD_AUTORLD_Msk)
/* ==========================================================  CC0  ========================================================== */
#define GTMR_CC0_CC0_Pos               (0UL)                                                             /*!< CC0 (Bit 0)                               */
#define GTMR_CC0_CC0_Msk               (0xffffffffUL << GTMR_CC0_CC0_Pos)                                /*!< CC0 (Bitfield-Mask: 0xffffffff)           */
#define GTMR_CC0_CC0                   (GTMR_CC0_CC0_Msk)
/* ==========================================================  CC1  ========================================================== */
#define GTMR_CC1_CC1_Pos               (0UL)                                                             /*!< CC1 (Bit 0)                               */
#define GTMR_CC1_CC1_Msk               (0xffffffffUL << GTMR_CC1_CC1_Pos)                                /*!< CC1 (Bitfield-Mask: 0xffffffff)           */
#define GTMR_CC1_CC1                   (GTMR_CC1_CC1_Msk)
/* ==========================================================  CC2  ========================================================== */
#define GTMR_CC2_CC2_Pos               (0UL)                                                             /*!< CC2 (Bit 0)                               */
#define GTMR_CC2_CC2_Msk               (0xffffffffUL << GTMR_CC2_CC2_Pos)                                /*!< CC2 (Bitfield-Mask: 0xffffffff)           */
#define GTMR_CC2_CC2                   (GTMR_CC2_CC2_Msk)
/* ==========================================================  CC3  ========================================================== */
#define GTMR_CC3_CC3_Pos               (0UL)                                                             /*!< CC3 (Bit 0)                               */
#define GTMR_CC3_CC3_Msk               (0xffffffffUL << GTMR_CC3_CC3_Pos)                                /*!< CC3 (Bitfield-Mask: 0xffffffff)           */
#define GTMR_CC3_CC3                   (GTMR_CC3_CC3_Msk)


/* =========================================================================================================================== */
/* ================                                          BTMR                                          ================ */
/* =========================================================================================================================== */
/* =========================================================  CTRL1  ========================================================= */
#define BTMR_CR1_CNTEN_Pos             (0UL)                                                             /*!< CNTEN (Bit 0)                         */
#define BTMR_CR1_CNTEN_Msk             (0x1UL << BTMR_CR1_CNTEN_Pos)                                     /*!< CNTEN (Bitfield-Mask: 0x01)           */
#define BTMR_CR1_CNTEN                 (BTMR_CR1_CNTEN_Msk)
#define BTMR_CR1_CNTDIR_Pos               (1UL)                                                             /*!< DIR (Bit 1)                           */
#define BTMR_CR1_CNTDIR_Msk               (0x1UL << BTMR_CR1_CNTDIR_Pos)                                       /*!< DIR (Bitfield-Mask: 0x01)             */
#define BTMR_CR1_CNTDIR                   (BTMR_CR1_CNTDIR_Msk)
#define BTMR_CR1_SPMEN_Pos             (2UL)                                                             /*!< OPMEM (Bit 2)                         */
#define BTMR_CR1_SPMEN_Msk             (0x1UL << BTMR_CR1_SPMEN_Pos)                                     /*!< OPMEM (Bitfield-Mask: 0x01)           */
#define BTMR_CR1_SPMEN                 (BTMR_CR1_SPMEN_Msk)
#define BTMR_CR1_UDISEN_Pos              (3UL)                                                             /*!< UPEN (Bit 3)                          */
#define BTMR_CR1_UDISEN_Msk              (0x1UL << BTMR_CR1_UDISEN_Pos)                                      /*!< UPEN (Bitfield-Mask: 0x01)            */
#define BTMR_CR1_UDISEN                  (BTMR_CR1_UDISEN_Msk)
#define BTMR_CR1_CAMSEL_Pos               (4UL)                                                             /*!< CMS (Bit 4)                           */
#define BTMR_CR1_CAMSEL_Msk               (0x3UL << BTMR_CR1_CAMSEL_Pos)                                       /*!< CMS (Bitfield-Mask: 0x03)             */
#define BTMR_CR1_CAMSEL                   (BTMR_CR1_CAMSEL_Msk)
#define BTMR_CR1_CAMSEL_0                 (0x1UL << BTMR_CR1_CAMSEL_Pos)
#define BTMR_CR1_CAMSEL_1                 (0x2UL << BTMR_CR1_CAMSEL_Pos)

#define BTMR_CR1_ARPEN_Pos       (6UL)                                                             /*!< ALD_BUFF_EN (Bit 6)                   */
#define BTMR_CR1_ARPEN_Msk       (0x1UL << BTMR_CR1_ARPEN_Pos)                               /*!< ALD_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR1_ARPEN           (BTMR_CR1_ARPEN_Msk)
#define BTMR_CR1_PRPEN_Pos       (7UL)                                                             /*!< PSC_BUFF_EN (Bit 7)                   */
#define BTMR_CR1_PRPEN_Msk       (0x1UL << BTMR_CR1_PRPEN_Pos)                               /*!< PSC_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR1_PRPEN           (BTMR_CR1_PRPEN_Msk)
#define BTMR_CR1_SYNCFG_Pos            (13UL)                                                            /*!< SYNCFG (Bit 13)                       */
#define BTMR_CR1_SYNCFG_Msk            (0x1UL << BTMR_CR1_SYNCFG_Pos)                                    /*!< SYNCFG (Bitfield-Mask: 0x01)          */
#define BTMR_CR1_SYNCFG                (BTMR_CR1_SYNCFG_Msk)
#define BTMR_CR1_CH0INSEL_Pos         (14UL)                                                            /*!< CH0INSEL (Bit 14)                    */
#define BTMR_CR1_CH0INSEL_Msk         (0x1UL << BTMR_CR1_CH0INSEL_Pos)                                 /*!< CH0INSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR1_CH0INSEL             (BTMR_CR1_CH0INSEL_Msk)

/* ========================================================  CTRL2  ========================================================== */
#define BTMR_CR2_CC0RPEN_Pos       (0UL)                                                             /*!< CC0_BUFF_EN (Bit 0)                   */
#define BTMR_CR2_CC0RPEN_Msk       (0x1UL << BTMR_CR2_CC0RPEN_Pos)                               /*!< CC0_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC0RPEN           (BTMR_CR2_CC0RPEN_Msk)
#define BTMR_CR2_CC0IOMD_Pos         (1UL)                                                             /*!< CC0_IOSEL (Bit 1)                     */
#define BTMR_CR2_CC0IOMD_Msk         (0x1UL << BTMR_CR2_CC0IOMD_Pos)                                 /*!< CC0_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC0IOMD             (BTMR_CR2_CC0IOMD_Msk)
#define BTMR_CR2_CC1RPEN_Pos       (2UL)                                                             /*!< CC1_BUFF_EN (Bit 2)                   */
#define BTMR_CR2_CC1RPEN_Msk       (0x1UL << BTMR_CR2_CC1RPEN_Pos)                               /*!< CC1_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC1RPEN           (BTMR_CR2_CC1RPEN_Msk)
#define BTMR_CR2_CC1IOMD_Pos         (3UL)                                                             /*!< CC1_IOSEL (Bit 3)                     */
#define BTMR_CR2_CC1IOMD_Msk         (0x1UL << BTMR_CR2_CC1IOMD_Pos)                                 /*!< CC1_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC1IOMD             (BTMR_CR2_CC1IOMD_Msk)
#define BTMR_CR2_CC2RPEN_Pos       (4UL)                                                             /*!< CC2_BUFF_EN (Bit 4)                   */
#define BTMR_CR2_CC2RPEN_Msk       (0x1UL << BTMR_CR2_CC2RPEN_Pos)                               /*!< CC2_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC2RPEN           (BTMR_CR2_CC2RPEN_Msk)
#define BTMR_CR2_CC2IOMD_Pos         (5UL)                                                             /*!< CC2_IOSEL (Bit 5)                     */
#define BTMR_CR2_CC2IOMD_Msk         (0x1UL << BTMR_CR2_CC2IOMD_Pos)                                 /*!< CC2_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC2IOMD             (BTMR_CR2_CC2IOMD_Msk)
#define BTMR_CR2_CC3RPEN_Pos       (6UL)                                                             /*!< CC3_BUFF_EN (Bit 6)                   */
#define BTMR_CR2_CC3RPEN_Msk       (0x1UL << BTMR_CR2_CC3RPEN_Pos)                               /*!< CC3_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC3RPEN           (BTMR_CR2_CC3RPEN_Msk)
#define BTMR_CR2_CC3IOMD_Pos         (7UL)                                                             /*!< CC3_IOSEL (Bit 7)                     */
#define BTMR_CR2_CC3IOMD_Msk         (0x1UL << BTMR_CR2_CC3IOMD_Pos)                                 /*!< CC3_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC3IOMD             (BTMR_CR2_CC3IOMD_Msk)
#define BTMR_CR2_CC4RPEN_Pos       (8UL)                                                             /*!< CC4_BUFF_EN (Bit 8)                   */
#define BTMR_CR2_CC4RPEN_Msk       (0x1UL << BTMR_CR2_CC4RPEN_Pos)                               /*!< CC4_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC4RPEN           (BTMR_CR2_CC4RPEN_Msk)
#define BTMR_CR2_CC4IOMD_Pos         (9UL)                                                             /*!< CC4_IOSEL (Bit 9)                     */
#define BTMR_CR2_CC4IOMD_Msk         (0x1UL << BTMR_CR2_CC4IOMD_Pos)                                 /*!< CC4_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC4IOMD             (BTMR_CR2_CC4IOMD_Msk)
#define BTMR_CR2_CC5RPEN_Pos       (10UL)                                                            /*!< CC5_BUFF_EN (Bit 10)                  */
#define BTMR_CR2_CC5RPEN_Msk       (0x1UL << BTMR_CR2_CC5RPEN_Pos)                               /*!< CC5_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC5RPEN           (BTMR_CR2_CC5RPEN_Msk)
#define BTMR_CR2_CC5IOMD_Pos         (11UL)                                                            /*!< CC5_IOSEL (Bit 11)                    */
#define BTMR_CR2_CC5IOMD_Msk         (0x1UL << BTMR_CR2_CC5IOMD_Pos)                                 /*!< CC5_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC5IOMD             (BTMR_CR2_CC5IOMD_Msk)
#define BTMR_CR2_CC6RPEN_Pos       (12UL)                                                            /*!< CC6_BUFF_EN (Bit 12)                  */
#define BTMR_CR2_CC6RPEN_Msk       (0x1UL << BTMR_CR2_CC6RPEN_Pos)                               /*!< CC6_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC6RPEN           (BTMR_CR2_CC6RPEN_Msk)
#define BTMR_CR2_CC6IOMD_Pos         (13UL)                                                            /*!< CC6_IOSEL (Bit 13)                    */
#define BTMR_CR2_CC6IOMD_Msk         (0x1UL << BTMR_CR2_CC6IOMD_Pos)                                 /*!< CC6_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC6IOMD             (BTMR_CR2_CC6IOMD_Msk)
#define BTMR_CR2_CC7RPEN_Pos       (14UL)                                                            /*!< CC7_BUFF_EN (Bit 14)                  */
#define BTMR_CR2_CC7RPEN_Msk       (0x1UL << BTMR_CR2_CC7RPEN_Pos)                               /*!< CC7_BUFF_EN (Bitfield-Mask: 0x01)     */
#define BTMR_CR2_CC7RPEN           (BTMR_CR2_CC7RPEN_Msk)
#define BTMR_CR2_CC7IOMD_Pos         (15UL)                                                            /*!< CC7_IOSEL (Bit 15)                    */
#define BTMR_CR2_CC7IOMD_Msk         (0x1UL << BTMR_CR2_CC7IOMD_Pos)                                 /*!< CC7_IOSEL (Bitfield-Mask: 0x01)       */
#define BTMR_CR2_CC7IOMD             (BTMR_CR2_CC7IOMD_Msk)
/* ========================================================  CCXCFG  ========================================================= */
#define BTMR_CCXCFG_CCXEN_Pos          (0UL)                                                             /*!< CCXEN (Bit 0)                         */
#define BTMR_CCXCFG_CCXEN_Msk          (0x1UL << BTMR_CCXCFG_CCXEN_Pos)                                  /*!< CCXEN (Bitfield-Mask: 0x01)           */
#define BTMR_CCXCFG_CCXEN              (BTMR_CCXCFG_CCXEN_Msk)
#define BTMR_CCXCFG_CCXPOL_Pos         (1UL)                                                             /*!< CCXPOL (Bit 1)                        */
#define BTMR_CCXCFG_CCXPOL_Msk         (0x1UL << BTMR_CCXCFG_CCXPOL_Pos)                                 /*!< CCXPOL (Bitfield-Mask: 0x01)          */
#define BTMR_CCXCFG_CCXPOL             (BTMR_CCXCFG_CCXPOL_Msk)
#define BTMR_CCXCFG_CCXEDGESEL_Pos   (2UL)                                                             /*!< CCX_EDGE_SEL (Bit 2)                  */
#define BTMR_CCXCFG_CCXEDGESEL_Msk   (0x3UL << BTMR_CCXCFG_CCXEDGESEL_Pos)                           /*!< CCX_EDGE_SEL (Bitfield-Mask: 0x03)    */
#define BTMR_CCXCFG_CCXEDGESEL       (BTMR_CCXCFG_CCXEDGESEL_Msk)
#define BTMR_CCXCFG_CCXEDGESEL_0     (0x1UL << BTMR_CCXCFG_CCXEDGESEL_Pos)
#define BTMR_CCXCFG_CCXEDGESEL_1     (0x2UL << BTMR_CCXCFG_CCXEDGESEL_Pos)

#define BTMR_CCXCFG_ICXF_Pos           (4UL)                                                             /*!< ICXF (Bit 4)                          */
#define BTMR_CCXCFG_ICXF_Msk           (0x7UL << BTMR_CCXCFG_ICXF_Pos)                                   /*!< ICXF (Bitfield-Mask: 0x07)            */
#define BTMR_CCXCFG_ICXF               (BTMR_CCXCFG_ICXF_Msk)
#define BTMR_CCXCFG_ICXF_0             (0x1UL << BTMR_CCXCFG_ICXF_Pos)
#define BTMR_CCXCFG_ICXF_1             (0x2UL << BTMR_CCXCFG_ICXF_Pos)
#define BTMR_CCXCFG_ICXF_2             (0x4UL << BTMR_CCXCFG_ICXF_Pos)

#define BTMR_CCXCFG_OCXMOD_Pos         (7UL)                                                             /*!< OCXMOD (Bit 7)                        */
#define BTMR_CCXCFG_OCXMOD_Msk         (0x7UL << BTMR_CCXCFG_OCXMOD_Pos)                                 /*!< OCXMOD (Bitfield-Mask: 0x07)          */
#define BTMR_CCXCFG_OCXMOD             (BTMR_CCXCFG_OCXMOD_Msk)
#define BTMR_CCXCFG_OCXMOD_0           (0x1UL << BTMR_CCXCFG_OCXMOD_Pos)
#define BTMR_CCXCFG_OCXMOD_1           (0x2UL << BTMR_CCXCFG_OCXMOD_Pos)
#define BTMR_CCXCFG_OCXMOD_2           (0x4UL << BTMR_CCXCFG_OCXMOD_Pos)

/* ==========================================================  CEG  ========================================================== */
#define BTMR_CEG_UEG_Pos               (0UL)                                                             /*!< UEG (Bit 0)                           */
#define BTMR_CEG_UEG_Msk               (0x1UL << BTMR_CEG_UEG_Pos)                                       /*!< UEG (Bitfield-Mask: 0x01)             */
#define BTMR_CEG_UEG                   (BTMR_CEG_UEG_Msk)
#define BTMR_CEG_CC0EG_Pos             (1UL)                                                             /*!< CC0EG (Bit 1)                         */
#define BTMR_CEG_CC0EG_Msk             (0x1UL << BTMR_CEG_CC0EG_Pos)                                     /*!< CC0EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC0EG                 (BTMR_CEG_CC0EG_Msk)
#define BTMR_CEG_CC1EG_Pos             (2UL)                                                             /*!< CC1EG (Bit 1)                         */
#define BTMR_CEG_CC1EG_Msk             (0x1UL << BTMR_CEG_CC1EG_Pos)                                     /*!< CC1EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC1EG                 (BTMR_CEG_CC1EG_Msk)
#define BTMR_CEG_CC2EG_Pos             (3UL)                                                             /*!< CC2EG (Bit 1)                         */
#define BTMR_CEG_CC2EG_Msk             (0x1UL << BTMR_CEG_CC2EG_Pos)                                     /*!< CC2EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC2EG                 (BTMR_CEG_CC2EG_Msk)
#define BTMR_CEG_CC3EG_Pos             (4UL)                                                             /*!< CC3EG (Bit 1)                         */
#define BTMR_CEG_CC3EG_Msk             (0x1UL << BTMR_CEG_CC3EG_Pos)                                     /*!< CC3EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC3EG                 (BTMR_CEG_CC3EG_Msk)
#define BTMR_CEG_CC4EG_Pos             (5UL)                                                             /*!< CC4EG (Bit 1)                         */
#define BTMR_CEG_CC4EG_Msk             (0x1UL << BTMR_CEG_CC4EG_Pos)                                     /*!< CC4EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC4EG                 (BTMR_CEG_CC4EG_Msk)
#define BTMR_CEG_CC5EG_Pos             (6UL)                                                             /*!< CC5EG (Bit 1)                         */
#define BTMR_CEG_CC5EG_Msk             (0x1UL << BTMR_CEG_CC5EG_Pos)                                     /*!< CC5EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC5EG                 (BTMR_CEG_CC5EG_Msk)
#define BTMR_CEG_CC6EG_Pos             (7UL)                                                             /*!< CC6EG (Bit 1)                         */
#define BTMR_CEG_CC6EG_Msk             (0x1UL << BTMR_CEG_CC6EG_Pos)                                     /*!< CC6EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC6EG                 (BTMR_CEG_CC6EG_Msk)
#define BTMR_CEG_CC7EG_Pos             (8UL)                                                             /*!< CC7EG (Bit 1)                         */
#define BTMR_CEG_CC7EG_Msk             (0x1UL << BTMR_CEG_CC7EG_Pos)                                     /*!< CC7EG (Bitfield-Mask: 0x01)           */
#define BTMR_CEG_CC7EG                 (BTMR_CEG_CC7EG_Msk)
/* ==========================================================  IEN  ========================================================== */
#define BTMR_IER_UIEN_Pos              (0UL)                                                             /*!< UIEN (Bit 0)                          */
#define BTMR_IER_UIEN_Msk              (0x1UL << BTMR_IER_UIEN_Pos)                                      /*!< UIEN (Bitfield-Mask: 0x01)            */
#define BTMR_IER_UIEN                  (BTMR_IER_UIEN_Msk)
#define BTMR_IER_CC0IEN_Pos            (1UL)                                                             /*!< CC0IEN (Bit 1)                        */
#define BTMR_IER_CC0IEN_Msk            (0x1UL << BTMR_IER_CC0IEN_Pos)                                    /*!< CC0IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC0IEN                (BTMR_IER_CC0IEN_Msk)
#define BTMR_IER_CC1IEN_Pos            (2UL)                                                             /*!< CC1IEN (Bit 2)                        */
#define BTMR_IER_CC1IEN_Msk            (0x1UL << BTMR_IER_CC1IEN_Pos)                                    /*!< CC1IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC1IEN                (BTMR_IER_CC1IEN_Msk)
#define BTMR_IER_CC2IEN_Pos            (3UL)                                                             /*!< CC2IEN (Bit 3)                        */
#define BTMR_IER_CC2IEN_Msk            (0x1UL << BTMR_IER_CC2IEN_Pos)                                    /*!< CC2IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC2IEN                (BTMR_IER_CC2IEN_Msk)
#define BTMR_IER_CC3IEN_Pos            (4UL)                                                             /*!< CC3IEN (Bit 4)                        */
#define BTMR_IER_CC3IEN_Msk            (0x1UL << BTMR_IER_CC3IEN_Pos)                                    /*!< CC3IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC3IEN                (BTMR_IER_CC3IEN_Msk)
#define BTMR_IER_CC4IEN_Pos            (5UL)                                                             /*!< CC4IEN (Bit 5)                        */
#define BTMR_IER_CC4IEN_Msk            (0x1UL << BTMR_IER_CC4IEN_Pos)                                    /*!< CC4IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC4IEN                (BTMR_IER_CC4IEN_Msk)
#define BTMR_IER_CC5IEN_Pos            (6UL)                                                             /*!< CC5IEN (Bit 6)                        */
#define BTMR_IER_CC5IEN_Msk            (0x1UL << BTMR_IER_CC5IEN_Pos)                                    /*!< CC5IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC5IEN                (BTMR_IER_CC5IEN_Msk)
#define BTMR_IER_CC6IEN_Pos            (7UL)                                                             /*!< CC6IEN (Bit 7)                        */
#define BTMR_IER_CC6IEN_Msk            (0x1UL << BTMR_IER_CC6IEN_Pos)                                    /*!< CC6IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC6IEN                (BTMR_IER_CC6IEN_Msk)
#define BTMR_IER_CC7IEN_Pos            (8UL)                                                             /*!< CC7IEN (Bit 8)                        */
#define BTMR_IER_CC7IEN_Msk            (0x1UL << BTMR_IER_CC7IEN_Pos)                                    /*!< CC7IEN (Bitfield-Mask: 0x01)          */
#define BTMR_IER_CC7IEN                (BTMR_IER_CC7IEN_Msk)
/* ==========================================================  STS  ========================================================== */
#define BTMR_SR_CC0IFLG_Pos           (0UL)                                                             /*!< CC0IFLG (Bit 0)                       */
#define BTMR_SR_CC0IFLG_Msk           (0x1UL << BTMR_SR_CC0IFLG_Pos)                                   /*!< CC0IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC0IFLG               (BTMR_SR_CC0IFLG_Msk)
#define BTMR_SR_CC1IFLG_Pos           (1UL)                                                             /*!< CC1IFLG (Bit 1)                       */
#define BTMR_SR_CC1IFLG_Msk           (0x1UL << BTMR_SR_CC1IFLG_Pos)                                   /*!< CC1IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC1IFLG               (BTMR_SR_CC1IFLG_Msk)
#define BTMR_SR_CC2IFLG_Pos           (2UL)                                                             /*!< CC2IFLG (Bit 2)                       */
#define BTMR_SR_CC2IFLG_Msk           (0x1UL << BTMR_SR_CC2IFLG_Pos)                                   /*!< CC2IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC2IFLG               (BTMR_SR_CC2IFLG_Msk)
#define BTMR_SR_CC3IFLG_Pos           (3UL)                                                             /*!< CC3IFLG (Bit 3)                       */
#define BTMR_SR_CC3IFLG_Msk           (0x1UL << BTMR_SR_CC3IFLG_Pos)                                   /*!< CC3IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC3IFLG               (BTMR_SR_CC3IFLG_Msk)
#define BTMR_SR_CC4IFLG_Pos           (4UL)                                                             /*!< CC4IFLG (Bit 4)                       */
#define BTMR_SR_CC4IFLG_Msk           (0x1UL << BTMR_SR_CC4IFLG_Pos)                                   /*!< CC4IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC4IFLG               (BTMR_SR_CC4IFLG_Msk)
#define BTMR_SR_CC5IFLG_Pos           (5UL)                                                             /*!< CC5IFLG (Bit 5)                       */
#define BTMR_SR_CC5IFLG_Msk           (0x1UL << BTMR_SR_CC5IFLG_Pos)                                   /*!< CC5IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC5IFLG               (BTMR_SR_CC5IFLG_Msk)
#define BTMR_SR_CC6IFLG_Pos           (6UL)                                                             /*!< CC6IFLG (Bit 6)                       */
#define BTMR_SR_CC6IFLG_Msk           (0x1UL << BTMR_SR_CC6IFLG_Pos)                                   /*!< CC6IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC6IFLG               (BTMR_SR_CC6IFLG_Msk)
#define BTMR_SR_CC7IFLG_Pos           (7UL)                                                             /*!< CC7IFLG (Bit 7)                       */
#define BTMR_SR_CC7IFLG_Msk           (0x1UL << BTMR_SR_CC7IFLG_Pos)                                   /*!< CC7IFLG (Bitfield-Mask: 0x01)         */
#define BTMR_SR_CC7IFLG               (BTMR_SR_CC7IFLG_Msk)
#define BTMR_SR_UIFLG_Pos             (8UL)                                                             /*!< UIFLG (Bit 8)                         */
#define BTMR_SR_UIFLG_Msk             (0x1UL << BTMR_SR_UIFLG_Pos)                                     /*!< UIFLG (Bitfield-Mask: 0x01)           */
#define BTMR_SR_UIFLG                 (BTMR_SR_UIFLG_Msk)
#define BTMR_SR_CC0RCFLG_Pos          (16UL)                                                            /*!< CC0RCFLG (Bit 16)                      */
#define BTMR_SR_CC0RCFLG_Msk          (0x1UL << BTMR_SR_CC0RCFLG_Pos)                                  /*!< CC0RCFLG (Bitfield-Mask: 0x01)        */
#define BTMR_SR_CC0RCFLG              (BTMR_SR_CC0RCFLG_Msk)

/* ==========================================================  CNT  ========================================================== */
#define BTMR_CNT_CNT_Pos               (0UL)                                                             /*!< CNT (Bit 0)                           */
#define BTMR_CNT_CNT_Msk               (0xffffUL << BTMR_CNT_CNT_Pos)                                    /*!< CNT (Bitfield-Mask: 0xffff)           */
#define BTMR_CNT_CNT                   (BTMR_CNT_CNT_Msk)
/* ==========================================================  PSC  ========================================================== */
#define BTMR_PSC_PSC_Pos               (0UL)                                                             /*!< PSC (Bit 0)                           */
#define BTMR_PSC_PSC_Msk               (0xffffUL << BTMR_PSC_PSC_Pos)                                    /*!< PSC (Bitfield-Mask: 0xffff)           */
#define BTMR_PSC_PSC                   (BTMR_PSC_PSC_Msk)
/* ========================================================  AUTORLD  ======================================================== */
#define BTMR_AUTORLD_AUTORLD_Pos       (0UL)                                                             /*!< AUTORLD (Bit 0)                       */
#define BTMR_AUTORLD_AUTORLD_Msk       (0xffffUL << BTMR_AUTORLD_AUTORLD_Pos)                            /*!< AUTORLD (Bitfield-Mask: 0xffff)       */
#define BTMR_AUTORLD_AUTORLD           (BTMR_AUTORLD_AUTORLD_Msk)
/* ==========================================================  CC0  ========================================================== */
#define BTMR_CC0_CC0_Pos               (0UL)                                                             /*!< CC0 (Bit 0)                           */
#define BTMR_CC0_CC0_Msk               (0xffffUL << BTMR_CC0_CC0_Pos)                                    /*!< CC0 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC0_CC0                   (BTMR_CC0_CC0_Msk)
/* ==========================================================  CC1  ========================================================== */
#define BTMR_CC1_CC1_Pos               (0UL)                                                             /*!< CC1 (Bit 0)                           */
#define BTMR_CC1_CC1_Msk               (0xffffUL << BTMR_CC1_CC1_Pos)                                    /*!< CC1 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC1_CC1                   (BTMR_CC1_CC1_Msk)
/* ==========================================================  CC2  ========================================================== */
#define BTMR_CC2_CC2_Pos               (0UL)                                                             /*!< CC2 (Bit 0)                           */
#define BTMR_CC2_CC2_Msk               (0xffffUL << BTMR_CC2_CC2_Pos)                                    /*!< CC2 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC2_CC2                   (BTMR_CC2_CC2_Msk)
/* ==========================================================  CC3  ========================================================== */
#define BTMR_CC3_CC3_Pos               (0UL)                                                             /*!< CC3 (Bit 0)                           */
#define BTMR_CC3_CC3_Msk               (0xffffUL << BTMR_CC3_CC3_Pos)                                    /*!< CC3 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC3_CC3                   (BTMR_CC3_CC3_Msk)
/* ==========================================================  CC4  ========================================================== */
#define BTMR_CC4_CC4_Pos               (0UL)                                                             /*!< CC4 (Bit 0)                           */
#define BTMR_CC4_CC4_Msk               (0xffffUL << BTMR_CC4_CC4_Pos)                                    /*!< CC4 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC4_CC4                   (BTMR_CC4_CC4_Msk)
/* ==========================================================  CC5  ========================================================== */
#define BTMR_CC5_CC5_Pos               (0UL)                                                             /*!< CC5 (Bit 0)                           */
#define BTMR_CC5_CC5_Msk               (0xffffUL << BTMR_CC5_CC5_Pos)                                    /*!< CC5 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC5_CC5                   (BTMR_CC5_CC5_Msk)
/* ==========================================================  CC6  ========================================================== */
#define BTMR_CC6_CC6_Pos               (0UL)                                                             /*!< CC6 (Bit 0)                           */
#define BTMR_CC6_CC6_Msk               (0xffffUL << BTMR_CC6_CC6_Pos)                                    /*!< CC6 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC6_CC6                   (BTMR_CC6_CC6_Msk)
/* ==========================================================  CC7  ========================================================== */
#define BTMR_CC7_CC7_Pos               (0UL)                                                             /*!< CC7 (Bit 0)                           */
#define BTMR_CC7_CC7_Msk               (0xffffUL << BTMR_CC7_CC7_Pos)                                    /*!< CC7 (Bitfield-Mask: 0xffff)           */
#define BTMR_CC7_CC7                   (BTMR_CC7_CC7_Msk)


/* ================================================================================================================================== */
/* =============================================================  RTC  ============================================================== */
/* ================================================================================================================================== */
/* ==============================================  Bit definition for RTC_TR register  ============================================== */
#define RTC_TR_SECU_Pos                  (0U)                                                              /*!< Second units in BCD format */
#define RTC_TR_SECU_Msk                  (0xFUL << RTC_TR_SECU_Pos)                                          /*!< 0x0000000F */
#define RTC_TR_SECU                      RTC_TR_SECU_Msk
#define RTC_TR_SECT_Pos                  (4U)                                                              /*!< Second tens in BCD format */
#define RTC_TR_SECT_Msk                  (0x7UL << RTC_TR_SECT_Pos)                                          /*!< 0x00000070 */
#define RTC_TR_SECT                      RTC_TR_SECT_Msk
#define RTC_TR_MINU_Pos                 (8U)                                                              /*!< Minute units in BCD format */
#define RTC_TR_MINU_Msk                 (0xFUL << RTC_TR_MINU_Pos)                                         /*!< 0x00000F00 */
#define RTC_TR_MINU                     RTC_TR_MINU_Msk
#define RTC_TR_MINT_Pos                 (12U)                                                             /*!< Minute tens in BCD format */
#define RTC_TR_MINT_Msk                 (0x7UL << RTC_TR_MINT_Pos)                                         /*!< 0x00007000 */
#define RTC_TR_MINT                     RTC_TR_MINT_Msk
#define RTC_TR_HRU_Pos                  (16U)                                                             /*!< Hour units in BCD format */
#define RTC_TR_HRU_Msk                  (0xFUL << RTC_TR_HRU_Pos)                                          /*!< 0x000F0000 */
#define RTC_TR_HRU                      RTC_TR_HRU_Msk
#define RTC_TR_HRT_Pos                  (20U)                                                             /*!< Hour tens in BCD format */
#define RTC_TR_HRT_Msk                  (0x3UL << RTC_TR_HRT_Pos)                                          /*!< 0x00300000 */
#define RTC_TR_HRT                      RTC_TR_HRT_Msk
#define RTC_TR_TIMEFCFG_Pos                  (22U)                                                             /*!< AM/PM notation */
#define RTC_TR_TIMEFCFG_Msk                  (0x1UL << RTC_TR_TIMEFCFG_Pos)                                          /*!< 0x00400000 */
#define RTC_TR_TIMEFCFG                      RTC_TR_TIMEFCFG_Msk

/* ==============================================  Bit definition for RTC_DR register  ============================================== */
#define RTC_DR_YRT_Pos                  (20U)                                                             /*!< Year tens in BCD format */
#define RTC_DR_YRT_Msk                  (0xFUL << RTC_DR_YRT_Pos)                                          /*!< 0x00F00000 */
#define RTC_DR_YRT                      RTC_DR_YRT_Msk
#define RTC_DR_YRT_0                    (0x1UL << RTC_DR_YRT_Pos)
#define RTC_DR_YRT_1                    (0x2UL << RTC_DR_YRT_Pos)
#define RTC_DR_YRT_2                    (0x4UL << RTC_DR_YRT_Pos)
#define RTC_DR_YRT_3                    (0x8UL << RTC_DR_YRT_Pos)

#define RTC_DR_YRU_Pos                  (16U)                                                             /*!< Year units in BCD format */
#define RTC_DR_YRU_Msk                  (0xFUL << RTC_DR_YRU_Pos)                                          /*!< 0x000F0000 */
#define RTC_DR_YRU                      RTC_DR_YRU_Msk
#define RTC_DR_YRU_0                    (0x1UL << RTC_DR_YRU_Pos)
#define RTC_DR_YRU_1                    (0x2UL << RTC_DR_YRU_Pos)
#define RTC_DR_YRU_2                    (0x4UL << RTC_DR_YRU_Pos)
#define RTC_DR_YRU_3                    (0x8UL << RTC_DR_YRU_Pos)

#define RTC_DR_WKSEL_Pos                 (13U)                                                             /*!< Week day units */
#define RTC_DR_WKSEL_Msk                 (0x7UL << RTC_DR_WKSEL_Pos)                                         /*!< 0x0000E000 */
#define RTC_DR_WKSEL                     RTC_DR_WKSEL_Msk
#define RTC_DR_WKSEL_0                   (0x1UL << RTC_DR_WKSEL_Pos)
#define RTC_DR_WKSEL_1                   (0x2UL << RTC_DR_WKSEL_Pos)
#define RTC_DR_WKSEL_2                   (0x4UL << RTC_DR_WKSEL_Pos)

#define RTC_DR_MONT_Pos                  (12U)                                                             /*!< Month tens in BCD format */
#define RTC_DR_MONT_Msk                  (0x1UL << RTC_DR_MONT_Pos)                                          /*!< 0x00001000 */
#define RTC_DR_MONT                      RTC_DR_MONT_Msk
#define RTC_DR_MONU_Pos                  (8U)                                                              /*!< Month units in BCD format */
#define RTC_DR_MONU_Msk                  (0xFUL << RTC_DR_MONU_Pos)                                          /*!< 0x00000F00 */
#define RTC_DR_MONU                      RTC_DR_MONU_Msk
#define RTC_DR_MONU_0                    (0x1UL << RTC_DR_MONU_Pos)
#define RTC_DR_MONU_1                    (0x2UL << RTC_DR_MONU_Pos)
#define RTC_DR_MONU_2                    (0x4UL << RTC_DR_MONU_Pos)
#define RTC_DR_MONU_3                    (0x8UL << RTC_DR_MONU_Pos)

#define RTC_DR_DAYT_Pos                  (4U)                                                              /*!< Date tens in BCD format */
#define RTC_DR_DAYT_Msk                  (0x3UL << RTC_DR_DAYT_Pos)                                          /*!< 0x00000030 */
#define RTC_DR_DAYT                      RTC_DR_DAYT_Msk
#define RTC_DR_DAYT_0                    (0x1UL << RTC_DR_DAYT_Pos)
#define RTC_DR_DAYT_1                    (0x2UL << RTC_DR_DAYT_Pos)

#define RTC_DR_DAYU_Pos                  (0U)                                                              /*!< Date units in BCD format */
#define RTC_DR_DAYU_Msk                  (0xFUL << RTC_DR_DAYU_Pos)                                          /*!< 0x0000000F */
#define RTC_DR_DAYU                      RTC_DR_DAYU_Msk
#define RTC_DR_DAYU_0                    (0x1UL << RTC_DR_DAYU_Pos)
#define RTC_DR_DAYU_1                    (0x2UL << RTC_DR_DAYU_Pos)
#define RTC_DR_DAYU_2                    (0x4UL << RTC_DR_DAYU_Pos)
#define RTC_DR_DAYU_3                    (0x8UL << RTC_DR_DAYU_Pos)

/* ==============================================  Bit definition for RTC_CR register  ============================================== */
#define RTC_CR_RCMCFG_Pos             (5U)                                                              /*!< Bypass the shadow */
#define RTC_CR_RCMCFG_Msk             (0x1UL << RTC_CR_RCMCFG_Pos)                                     /*!< 0x00000020 */
#define RTC_CR_RCMCFG                 RTC_CR_RCMCFG_Msk
#define RTC_CR_TIMEFCFG_Pos                 (6U)                                                              /*!< Hour format */
#define RTC_CR_TIMEFCFG_Msk                 (0x1UL << RTC_CR_TIMEFCFG_Pos)                                         /*!< 0x00000040 */
#define RTC_CR_TIMEFCFG                     RTC_CR_TIMEFCFG_Msk
#define RTC_CR_DCALEN_Pos                 (7U)                                                              /*!< Coarse digital calibration enable */
#define RTC_CR_DCALEN_Msk                 (0x1UL << RTC_CR_DCALEN_Pos)                                         /*!< 0x00000080 */
#define RTC_CR_DCALEN                     RTC_CR_DCALEN_Msk
#define RTC_CR_ALRAEN_Pos               (8U)                                                              /*!< Alarm A enable */
#define RTC_CR_ALRAEN_Msk               (0x1UL << RTC_CR_ALRAEN_Pos)                                       /*!< 0x00000100 */
#define RTC_CR_ALRAEN                   RTC_CR_ALRAEN_Msk
#define RTC_CR_ALRBEN_Pos               (9U)                                                              /*!< Alarm B enable */
#define RTC_CR_ALRBEN_Msk               (0x1UL << RTC_CR_ALRBEN_Pos)                                       /*!< 0x00000200 */
#define RTC_CR_ALRBEN                   RTC_CR_ALRBEN_Msk
#define RTC_CR_ALRAIEN_Pos              (12U)                                                             /*!< Alarm A interrupt enable */
#define RTC_CR_ALRAIEN_Msk              (0x1UL << RTC_CR_ALRAIEN_Pos)                                      /*!< 0x00001000 */
#define RTC_CR_ALRAIEN                  RTC_CR_ALRAIEN_Msk
#define RTC_CR_ALRBIEN_Pos              (13U)                                                             /*!< Alarm B interrupt enable */
#define RTC_CR_ALRBIEN_Msk              (0x1UL << RTC_CR_ALRBIEN_Pos)                                      /*!< 0x00002000 */
#define RTC_CR_ALRBIEN                  RTC_CR_ALRBIEN_Msk
#define RTC_CR_CALOSEL_Pos               (19U)                                                             /*!< Calibration output selection */
#define RTC_CR_CALOSEL_Msk               (0x1UL << RTC_CR_CALOSEL_Pos)                                       /*!< 0x00080000 */
#define RTC_CR_CALOSEL                   RTC_CR_CALOSEL_Msk
#define RTC_CR_POLCFG_Pos                 (20U)                                                             /*!< Output polarity */
#define RTC_CR_POLCFG_Msk                 (0x1UL << RTC_CR_POLCFG_Pos)                                         /*!< 0x00100000 */
#define RTC_CR_POLCFG                     RTC_CR_POLCFG_Msk
#define RTC_CR_OUTSEL_Pos                (21U)                                                             /*!< Output selection */
#define RTC_CR_OUTSEL_0                  (0x1UL << RTC_CR_OUTSEL_Pos)                                        /*!< 0x00200000 */
#define RTC_CR_OUTSEL_1                  (0x2UL << RTC_CR_OUTSEL_Pos)                                        /*!< 0x00400000 */
#define RTC_CR_OUTSEL_Msk                (0x3UL << RTC_CR_OUTSEL_Pos)                                        /*!< 0x00600000 */
#define RTC_CR_OUTSEL                    RTC_CR_OUTSEL_Msk
#define RTC_CR_CALOEN_Pos                 (23U)                                                             /*!< Calibration output enable */
#define RTC_CR_CALOEN_Msk                 (0x1UL << RTC_CR_CALOEN_Pos)                                         /*!< 0x00800000 */
#define RTC_CR_CALOEN                     RTC_CR_CALOEN_Msk

/* =============================================  Bit definition for RTC_ISR register  ============================================== */
#define RTC_ISR_ALRAWFLG_Pos             (0U)                                                              /*!< Alarm A write flag */
#define RTC_ISR_ALRAWFLG_Msk             (0x1UL << RTC_ISR_ALRAWFLG_Pos)                                     /*!< 0x00000001 */
#define RTC_ISR_ALRAWFLG                 RTC_ISR_ALRAWFLG_Msk
#define RTC_ISR_ALRBWFLG_Pos             (1U)                                                              /*!< Alarm B write flag */
#define RTC_ISR_ALRBWFLG_Msk             (0x1UL << RTC_ISR_ALRBWFLG_Pos)                                     /*!< 0x00000002 */
#define RTC_ISR_ALRBWFLG                 RTC_ISR_ALRBWFLG_Msk
#define RTC_ISR_INITSFLG_Pos              (4U)                                                              /*!< Initialization status flag */
#define RTC_ISR_INITSFLG_Msk              (0x1UL << RTC_ISR_INITSFLG_Pos)                                      /*!< 0x00000010 */
#define RTC_ISR_INITSFLG                  RTC_ISR_INITSFLG_Msk
#define RTC_ISR_RSFLG_Pos                (5U)                                                              /*!< Registers synchronization flag */
#define RTC_ISR_RSFLG_Msk                (0x1UL << RTC_ISR_RSFLG_Pos)                                        /*!< 0x00000020 */
#define RTC_ISR_RSFLG                    RTC_ISR_RSFLG_Msk
#define RTC_ISR_INITENFLG_Pos              (6U)                                                              /*!< Initialization flag */
#define RTC_ISR_INITENFLG_Msk              (0x1UL << RTC_ISR_INITENFLG_Pos)                                      /*!< 0x00000040 */
#define RTC_ISR_INITENFLG                  RTC_ISR_INITENFLG_Msk
#define RTC_ISR_INITEN_Pos               (7U)                                                              /*!< Initialization mode */
#define RTC_ISR_INITEN_Msk               (0x1UL << RTC_ISR_INITEN_Pos)                                       /*!< 0x00000080 */
#define RTC_ISR_INITEN                   RTC_ISR_INITEN_Msk
#define RTC_ISR_ALRAFLG_Pos            (8U)                                                              /*!< Alarm A flag */
#define RTC_ISR_ALRAFLG_Msk            (0x1UL << RTC_ISR_ALRAFLG_Pos)                                    /*!< 0x00000100 */
#define RTC_ISR_ALRAFLG                RTC_ISR_ALRAFLG_Msk
#define RTC_ISR_ALRBFLG_Pos            (9U)                                                              /*!< Alarm B flag */
#define RTC_ISR_ALRBFLG_Msk            (0x1UL << RTC_ISR_ALRBFLG_Pos)                                    /*!< 0x00000200 */
#define RTC_ISR_ALRBFLG                RTC_ISR_ALRBFLG_Msk
#define RTC_ISR_RCALPFLG_Pos           (16U)                                                             /*!< Recalibration pending Flag */
#define RTC_ISR_RCALPFLG_Msk           (0x1UL << RTC_ISR_RCALPFLG_Pos)                                   /*!< 0x00010000 */
#define RTC_ISR_RCALPFLG               RTC_ISR_RCALPFLG_Msk

/* =============================================  Bit definition for RTC_PRER register  ============================================= */
#define RTC_PSC_SYNCPSC_Pos          (0U)                                                              /*!< Synchronous prescaler factor */
#define RTC_PSC_SYNCPSC_Msk          (0x7FFFUL << RTC_PSC_SYNCPSC_Pos)                               /*!< 0x00007FFF */
#define RTC_PSC_SYNCPSC              RTC_PSC_SYNCPSC_Msk
#define RTC_PSC_ASPSC_Pos          (16U)                                                             /*!< Asynchronous prescaler factor */
#define RTC_PSC_ASPSC_Msk          (0x7FUL << RTC_PSC_ASPSC_Pos)                                 /*!< 0x007F0000 */
#define RTC_PSC_ASPSC              RTC_PSC_ASPSC_Msk

/* ===========================================  Bit definition for RTC_ALARMAR register  ============================================ */
#define RTC_ALRMA_DAYMSK_Pos           (31U)                                                             /*!< Alarm A date mask */
#define RTC_ALRMA_DAYMSK_Msk           (0x1UL << RTC_ALRMA_DAYMSK_Pos)                                   /*!< 0x80000000 */
#define RTC_ALRMA_DAYMSK               RTC_ALRMA_DAYMSK_Msk
#define RTC_ALRMA_WKCFG_Pos          (30U)                                                             /*!< Week day selection */
#define RTC_ALRMA_WKCFG_Msk          (0x1UL << RTC_ALRMA_WKCFG_Pos)                                  /*!< 0x40000000 */
#define RTC_ALRMA_WKCFG              RTC_ALRMA_WKCFG_Msk
#define RTC_ALRMA_DAYT_Pos             (28U)                                                             /*!< Date tens in BCD format. */
#define RTC_ALRMA_DAYT_Msk             (0x3UL << RTC_ALRMA_DAYT_Pos)                                     /*!< 0x30000000 */
#define RTC_ALRMA_DAYT                 RTC_ALRMA_DAYT_Msk
#define RTC_ALRMA_DAYU_Pos             (24U)                                                             /*!< Date units or day in BCD format. */
#define RTC_ALRMA_DAYU_Msk             (0xFUL << RTC_ALRMA_DAYU_Pos)                                     /*!< 0x0F000000 */
#define RTC_ALRMA_DAYU                 RTC_ALRMA_DAYU_Msk
#define RTC_ALRMA_HRMSK_Pos           (23U)                                                             /*!< Alarm A hours mask */
#define RTC_ALRMA_HRMSK_Msk           (0x1UL << RTC_ALRMA_HRMSK_Pos)                                   /*!< 0x00800000 */
#define RTC_ALRMA_HRMSK               RTC_ALRMA_HRMSK_Msk
#define RTC_ALRMA_TIMECFG_Pos             (22U)                                                             /*!< AM/PM notation */
#define RTC_ALRMA_TIMECFG_Msk             (0x1UL << RTC_ALRMA_TIMECFG_Pos)                                     /*!< 0x00400000 */
#define RTC_ALRMA_TIMECFG                 RTC_ALRMA_TIMECFG_Msk
#define RTC_ALRMA_HRT_Pos             (20U)                                                             /*!< Hour tens in BCD format. */
#define RTC_ALRMA_HRT_Msk             (0x3UL << RTC_ALRMA_HRT_Pos)                                     /*!< 0x00300000 */
#define RTC_ALRMA_HRT                 RTC_ALRMA_HRT_Msk
#define RTC_ALRMA_HRU_Pos             (16U)                                                             /*!< Hour units in BCD format. */
#define RTC_ALRMA_HRU_Msk             (0xFUL << RTC_ALRMA_HRU_Pos)                                     /*!< 0x000F0000 */
#define RTC_ALRMA_HRU                 RTC_ALRMA_HRU_Msk
#define RTC_ALRMA_MINMSK_Pos           (15U)                                                             /*!< Alarm A minutes mask */
#define RTC_ALRMA_MINMSK_Msk           (0x1UL << RTC_ALRMA_MINMSK_Pos)                                   /*!< 0x00008000 */
#define RTC_ALRMA_MINMSK               RTC_ALRMA_MINMSK_Msk
#define RTC_ALRMA_MINT_Pos           (12U)                                                             /*!< Minute tens in BCD format. */
#define RTC_ALRMA_MINT_Msk           (0x7UL << RTC_ALRMA_MINT_Pos)                                   /*!< 0x00007000 */
#define RTC_ALRMA_MINT               RTC_ALRMA_MINT_Msk
#define RTC_ALRMA_MINU_Pos           (8U)                                                              /*!< Minute units in BCD format. */
#define RTC_ALRMA_MINU_Msk           (0xFUL << RTC_ALRMA_MINU_Pos)                                   /*!< 0x00000F00 */
#define RTC_ALRMA_MINU               RTC_ALRMA_MINU_Msk
#define RTC_ALRMA_SECMSK_Pos           (7U)                                                              /*!< Alarm A seconds mask */
#define RTC_ALRMA_SECMSK_Msk           (0x1UL << RTC_ALRMA_SECMSK_Pos)                                   /*!< 0x00000080 */
#define RTC_ALRMA_SECMSK               RTC_ALRMA_SECMSK_Msk
#define RTC_ALRMA_SECT_Pos             (4U)                                                              /*!< Second tens in BCD format. */
#define RTC_ALRMA_SECT_Msk             (0x7UL << RTC_ALRMA_SECT_Pos)                                     /*!< 0x00000070 */
#define RTC_ALRMA_SECT                 RTC_ALRMA_SECT_Msk
#define RTC_ALRMA_SECU_Pos             (0U)                                                              /*!< Second units in BCD format. */
#define RTC_ALRMA_SECU_Msk             (0xFUL << RTC_ALRMA_SECU_Pos)                                     /*!< 0x0000000F */
#define RTC_ALRMA_SECU                 RTC_ALRMA_SECU_Msk

/* ===========================================  Bit definition for RTC_ALARMBR register  ============================================ */
#define RTC_ALRMB_DAYMSK_Pos           (31U)                                                             /*!< Alarm B date mask */
#define RTC_ALRMB_DAYMSK_Msk           (0x1UL << RTC_ALRMB_DAYMSK_Pos)                                   /*!< 0x80000000 */
#define RTC_ALRMB_DAYMSK               RTC_ALRMB_DAYMSK_Msk
#define RTC_ALRMB_WKCFG_Pos          (30U)                                                             /*!< Week day selection */
#define RTC_ALRMB_WKCFG_Msk          (0x1UL << RTC_ALRMB_WKCFG_Pos)                                  /*!< 0x40000000 */
#define RTC_ALRMB_WKCFG              RTC_ALRMB_WKCFG_Msk
#define RTC_ALRMB_DAYT_Pos             (28U)                                                             /*!< Date tens in BCD format. */
#define RTC_ALRMB_DAYT_Msk             (0x3UL << RTC_ALRMB_DAYT_Pos)                                     /*!< 0x30000000 */
#define RTC_ALRMB_DAYT                 RTC_ALRMB_DAYT_Msk
#define RTC_ALRMB_DAYU_Pos             (24U)                                                             /*!< Date units or day in BCD format. */
#define RTC_ALRMB_DAYU_Msk             (0xFUL << RTC_ALRMB_DAYU_Pos)                                     /*!< 0x0F000000 */
#define RTC_ALRMB_DAYU                 RTC_ALRMB_DAYU_Msk
#define RTC_ALRMB_HRMSK_Pos           (23U)                                                             /*!< Alarm B hours mask */
#define RTC_ALRMB_HRMSK_Msk           (0x1UL << RTC_ALRMB_HRMSK_Pos)                                   /*!< 0x00800000 */
#define RTC_ALRMB_HRMSK               RTC_ALRMB_HRMSK_Msk
#define RTC_ALRMB_TIMECFG_Pos             (22U)                                                             /*!< AM/PM notation */
#define RTC_ALRMB_TIMECFG_Msk             (0x1UL << RTC_ALRMB_TIMECFG_Pos)                                     /*!< 0x00400000 */
#define RTC_ALRMB_TIMECFG                 RTC_ALRMB_TIMECFG_Msk
#define RTC_ALRMB_HRT_Pos             (20U)                                                             /*!< Hour tens in BCD format. */
#define RTC_ALRMB_HRT_Msk             (0x3UL << RTC_ALRMB_HRT_Pos)                                     /*!< 0x00300000 */
#define RTC_ALRMB_HRT                 RTC_ALRMB_HRT_Msk
#define RTC_ALRMB_HRU_Pos             (16U)                                                             /*!< Hour units in BCD format. */
#define RTC_ALRMB_HRU_Msk             (0xFUL << RTC_ALRMB_HRU_Pos)                                     /*!< 0x000F0000 */
#define RTC_ALRMB_HRU                 RTC_ALRMB_HRU_Msk
#define RTC_ALRMB_MINMSK_Pos           (15U)                                                             /*!< Alarm B minutes mask */
#define RTC_ALRMB_MINMSK_Msk           (0x1UL << RTC_ALRMB_MINMSK_Pos)                                   /*!< 0x00008000 */
#define RTC_ALRMB_MINMSK               RTC_ALRMB_MINMSK_Msk
#define RTC_ALRMB_MINT_Pos           (12U)                                                             /*!< Minute tens in BCD format. */
#define RTC_ALRMB_MINT_Msk           (0x7UL << RTC_ALRMB_MINT_Pos)                                   /*!< 0x00007000 */
#define RTC_ALRMB_MINT               RTC_ALRMB_MINT_Msk
#define RTC_ALRMB_MINU_Pos           (8U)                                                              /*!< Minute units in BCD format. */
#define RTC_ALRMB_MINU_Msk           (0xFUL << RTC_ALRMB_MINU_Pos)                                   /*!< 0x00000F00 */
#define RTC_ALRMB_MINU               RTC_ALRMB_MINU_Msk
#define RTC_ALRMB_SECMSK_Pos           (7U)                                                              /*!< Alarm B seconds mask */
#define RTC_ALRMB_SECMSK_Msk           (0x1UL << RTC_ALRMB_SECMSK_Pos)                                   /*!< 0x00000080 */
#define RTC_ALRMB_SECMSK               RTC_ALRMB_SECMSK_Msk
#define RTC_ALRMB_SECT_Pos             (4U)                                                              /*!< Second tens in BCD format. */
#define RTC_ALRMB_SECT_Msk             (0x7UL << RTC_ALRMB_SECT_Pos)                                     /*!< 0x00000070 */
#define RTC_ALRMB_SECT                 RTC_ALRMB_SECT_Msk
#define RTC_ALRMB_SECU_Pos             (0U)                                                              /*!< Second units in BCD format. */
#define RTC_ALRMB_SECU_Msk             (0xFUL << RTC_ALRMB_SECU_Pos)                                     /*!< 0x0000000F */
#define RTC_ALRMB_SECU                 RTC_ALRMB_SECU_Msk

/* =============================================  Bit definition for RTC_WPR register  ============================================== */
#define RTC_WKEY_LOCKKEY_Pos                (0U)                                                              /*!< Write protection key */
#define RTC_WKEY_LOCKKEY_Msk                (0xFFUL << RTC_WKEY_LOCKKEY_Pos)                                       /*!< 0x000000FF */
#define RTC_WKEY_LOCKKEY                    RTC_WKEY_LOCKKEY_Msk

/* ============================================  Bit definition for RTC_SCALR register  ============================================= */
#define RTC_CAL_CALM_Pos             (0U)                                                              /*!< Calibration minus */
#define RTC_CAL_CALM_Msk             (0x1FFUL << RTC_CAL_CALM_Pos)                                   /*!< 0x000001FF */
#define RTC_CAL_CALM                 RTC_CAL_CALM_Msk
#define RTC_CAL_CAL16CFG_Pos           (13U)                                                             /*!< Use a 16-second calibration cycle period */
#define RTC_CAL_CAL16CFG_Msk           (0x1UL << RTC_CAL_CAL16CFG_Pos)                                   /*!< 0x00002000 */
#define RTC_CAL_CAL16CFG               RTC_CAL_CAL16CFG_Msk
#define RTC_CAL_CAL8CFG_Pos            (14U)                                                             /*!< Use an 8-second calibration cycle period */
#define RTC_CAL_CAL8CFG_Msk            (0x1UL << RTC_CAL_CAL8CFG_Pos)                                    /*!< 0x00004000 */
#define RTC_CAL_CAL8CFG                RTC_CAL_CAL8CFG_Msk
#define RTC_CAL_ICALFEN_Pos             (15U)                                                             /*!< Increase frequency of RTC by 488.5 ppm */
#define RTC_CAL_ICALFEN_Msk             (0x1UL << RTC_CAL_ICALFEN_Pos)                                     /*!< 0x00008000 */
#define RTC_CAL_ICALFEN                 RTC_CAL_ICALFEN_Msk


/* =========================================================================================================================== */
/* ================                                           IWDT                                            ================ */
/* =========================================================================================================================== */

/* ==========================================================  KEY  ========================================================== */
#define IWDT_KEY_KEY_Pos               (0UL)                                                             /*!< KEY (Bit 0)                       */
#define IWDT_KEY_KEY_Msk               (0xFFFFUL << IWDT_KEY_KEY_Pos)                                    /*!< KEY (Bitfield-Mask: 0xffff)       */
#define IWDT_KEY_KEY                   IWDT_KEY_KEY_Msk                                                  /*!<Key value (write only, read 0000h) */
/* ==========================================================  PR  =========================================================== */
#define IWDT_PSC_PSC_Pos            (0U)                                        /*!< PS (Bit 0)                        */
#define IWDT_PSC_PSC_0              (0x1UL << IWDT_PSC_PSC_Pos)                 /*!< 0x01 */
#define IWDT_PSC_PSC_1              (0x2UL << IWDT_PSC_PSC_Pos)                 /*!< 0x02 */
#define IWDT_PSC_PSC_2              (0x4UL << IWDT_PSC_PSC_Pos)                 /*!< 0x04 */
#define IWDT_PSC_PSC_Msk            (0x7UL << IWDT_PSC_PSC_Pos)                 /*!< PS (Bitfield-Mask: 0x07)          */
#define IWDT_PSC_PSC                IWDT_PSC_PSC_Msk                            /*!<PR[2:0] (Prescaler divider)        */

/* ==========================================================  RLR  ========================================================== */
#define IWDT_RLR_RLR_Pos               (0UL)                                                             /*!< RL (Bit 0)                        */
#define IWDT_RLR_RLR_Msk               (0xFFFUL << IWDT_RLR_RLR_Pos)                                     /*!< RL (Bitfield-Mask: 0xfff)         */
#define IWDT_RLR_RLR                   IWDT_RLR_RLR_Msk                                                  /*!<Watchdog counter reload value      */
/* ==========================================================  SR  =========================================================== */
#define IWDT_SR_PVU_Pos                (0UL)                                                             /*!< PVU (Bit 0)                       */
#define IWDT_SR_PVU_Msk                (0x1UL << IWDT_SR_PVU_Pos)                                        /*!< PVU (Bitfield-Mask: 0x01)         */
#define IWDT_SR_PVU                    IWDT_SR_PVU_Msk                                                   /*!<Watchdog prescaler value update    */
#define IWDT_SR_RVU_Pos                (1UL)                                                             /*!< RVU (Bit 1)                       */
#define IWDT_SR_RVU_Msk                (0x1UL << IWDT_SR_RVU_Pos)                                        /*!< RVU (Bitfield-Mask: 0x01)         */
#define IWDT_SR_RVU                    IWDT_SR_RVU_Msk                                                   /*!<Watchdog counter reload value update*/


/* =========================================================================================================================== */
/* ================                                           WWDT                                            ================ */
/* =========================================================================================================================== */

/* ==========================================================  CR  =========================================================== */
#define WWDT_CR_TOUT_Pos               (0UL)                                                             /*!< TOUT (Bit 0)                         */
#define WWDT_CR_TOUT_Msk               (0x7fUL << WWDT_CR_TOUT_Pos)                                      /*!< TOUT (Bitfield-Mask: 0x7f)            */
#define WWDT_CR_TOUT                   WWDT_CR_TOUT_Msk
#define WWDT_CR_WWDTEN_Pos            (7UL)                                                             /*!< WWDT_EN (Bit 7)                    */
#define WWDT_CR_WWDTEN_Msk            (0x1UL << WWDT_CR_WWDTEN_Pos)                                    /*!< WWDT_EN (Bitfield-Mask: 0x01)      */
#define WWDT_CR_WWDTEN                WWDT_CR_WWDTEN_Msk
/* ==========================================================  CFG  ========================================================== */
#define WWDT_CFG_WINDOW_Pos            (0UL)                                                             /*!< WINDOW (Bit 0)                           */
#define WWDT_CFG_WINDOW_Msk            (0x7fUL << WWDT_CFG_WINDOW_Pos)                                   /*!< WINDOW (Bitfield-Mask: 0x7f)             */
#define WWDT_CFG_WINDOW                WWDT_CFG_WINDOW_Msk
#define WWDT_CFG_PSC_Pos             (7UL)                                                             /*!< TB (Bit 7)                          */
#define WWDT_CFG_PSC_0               (0x1UL << WWDT_CFG_PSC_Pos)
#define WWDT_CFG_PSC_1               (0x2UL << WWDT_CFG_PSC_Pos)
#define WWDT_CFG_PSC_Msk             (0x3UL << WWDT_CFG_PSC_Pos)                                     /*!< TB (Bitfield-Mask: 0x03) */
#define WWDT_CFG_PSC                 WWDT_CFG_PSC_Msk
#define WWDT_CFG_EWIEN_Pos             (9UL)                                                             /*!< EWIEN (Bit 9)                       */
#define WWDT_CFG_EWIEN_Msk             (0x1UL << WWDT_CFG_EWIEN_Pos)                                     /*!< EWIEN (Bitfield-Mask: 0x01)         */
#define WWDT_CFG_EWIEN                 WWDT_CFG_EWIEN_Msk
/* ==========================================================  SR  =========================================================== */
#define WWDT_SR_EWIFLG_Pos               (0UL)                                                             /*!< EWIF (Bit 0)                           */
#define WWDT_SR_EWIFLG_Msk               (0x1UL << WWDT_SR_EWIFLG_Pos)                                       /*!< EWIF (Bitfield-Mask: 0x01)             */
#define WWDT_SR_EWIFLG                   WWDT_SR_EWIFLG_Msk


/* ================================================================================================================================== */
/* =============================================================  SPI  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for SPI_CR1 register  ============================================== */
#define SPI_CR1_CPHA_Pos               (0U)                                                              /*!< Clock phase */
#define SPI_CR1_CPHA_Msk               (0x1UL << SPI_CR1_CPHA_Pos)                                       /*!< 0x00000001 */
#define SPI_CR1_CPHA                   SPI_CR1_CPHA_Msk
#define SPI_CR1_CPOL_Pos               (1U)                                                              /*!< Clock polarity */
#define SPI_CR1_CPOL_Msk               (0x1UL << SPI_CR1_CPOL_Pos)                                       /*!< 0x00000002 */
#define SPI_CR1_CPOL                   SPI_CR1_CPOL_Msk
#define SPI_CR1_MSTR_Pos               (2U)                                                              /*!< Master selection */
#define SPI_CR1_MSTR_Msk               (0x1UL << SPI_CR1_MSTR_Pos)                                       /*!< 0x00000004 */
#define SPI_CR1_MSTR                   SPI_CR1_MSTR_Msk
#define SPI_CR1_BR_Pos                 (3U)                                                              /*!< Baud rate control */
#define SPI_CR1_BR_0                   (0x1UL << SPI_CR1_BR_Pos)                                         /*!< 0x00000008 */
#define SPI_CR1_BR_1                   (0x2UL << SPI_CR1_BR_Pos)                                         /*!< 0x00000010 */
#define SPI_CR1_BR_2                   (0x4UL << SPI_CR1_BR_Pos)                                         /*!< 0x00000020 */
#define SPI_CR1_BR_Msk                 (0x7UL << SPI_CR1_BR_Pos)                                         /*!< 0x00000038 */
#define SPI_CR1_BR                     SPI_CR1_BR_Msk
#define SPI_CR1_SPIEN_Pos                (6U)                                                              /*!< SPI enable */
#define SPI_CR1_SPIEN_Msk                (0x1UL << SPI_CR1_SPIEN_Pos)                                        /*!< 0x00000040 */
#define SPI_CR1_SPIEN                    SPI_CR1_SPIEN_Msk
#define SPI_CR1_LSBFIRST_Pos          (7U)                                                              /*!< Frame format */
#define SPI_CR1_LSBFIRST_Msk          (0x1UL << SPI_CR1_LSBFIRST_Pos)                                  /*!< 0x00000080 */
#define SPI_CR1_LSBFIRST              SPI_CR1_LSBFIRST_Msk
#define SPI_CR1_SSI_Pos                (8U)                                                              /*!< Internal slave select */
#define SPI_CR1_SSI_Msk                (0x1UL << SPI_CR1_SSI_Pos)                                        /*!< 0x00000100 */
#define SPI_CR1_SSI                    SPI_CR1_SSI_Msk
#define SPI_CR1_SSM_Pos                (9U)                                                              /*!< Software slave management */
#define SPI_CR1_SSM_Msk                (0x1UL << SPI_CR1_SSM_Pos)                                        /*!< 0x00000200 */
#define SPI_CR1_SSM                    SPI_CR1_SSM_Msk
#define SPI_CR1_RXONLY_Pos             (10U)                                                             /*!< Receive only */
#define SPI_CR1_RXONLY_Msk             (0x1UL << SPI_CR1_RXONLY_Pos)                                     /*!< 0x00000400 */
#define SPI_CR1_RXONLY                 SPI_CR1_RXONLY_Msk
#define SPI_CR1_DFF_Pos                (11U)                                                             /*!< Data frame format */
#define SPI_CR1_DFF_Msk                (0x1UL << SPI_CR1_DFF_Pos)                                        /*!< 0x00000800 */
#define SPI_CR1_DFF                    SPI_CR1_DFF_Msk
#define SPI_CR1_BIDIOEN_Pos             (14U)                                                             /*!< Output enable in bidirectional mode */
#define SPI_CR1_BIDIOEN_Msk             (0x1UL << SPI_CR1_BIDIOEN_Pos)                                     /*!< 0x00004000 */
#define SPI_CR1_BIDIOEN                 SPI_CR1_BIDIOEN_Msk
#define SPI_CR1_BIDIMEN_Pos           (15U)                                                             /*!< Bidirectional data mode enable */
#define SPI_CR1_BIDIMEN_Msk           (0x1UL << SPI_CR1_BIDIMEN_Pos)                                   /*!< 0x00008000 */
#define SPI_CR1_BIDIMEN               SPI_CR1_BIDIMEN_Msk

/* =============================================  Bit definition for SPI_CR2 register  ============================================== */
#define SPI_CR2_RXDMAEN_Pos            (0U)                                                              /*!< Rx buffer DMA enable */
#define SPI_CR2_RXDMAEN_Msk            (0x1UL << SPI_CR2_RXDMAEN_Pos)                                    /*!< 0x00000001 */
#define SPI_CR2_RXDMAEN                SPI_CR2_RXDMAEN_Msk
#define SPI_CR2_TXDMAEN_Pos            (1U)                                                              /*!< Tx buffer DMA enable */
#define SPI_CR2_TXDMAEN_Msk            (0x1UL << SPI_CR2_TXDMAEN_Pos)                                    /*!< 0x00000002 */
#define SPI_CR2_TXDMAEN                SPI_CR2_TXDMAEN_Msk
#define SPI_CR2_OVRIEN_Pos             (5U)                                                              /*!< Error interrupt enable */
#define SPI_CR2_OVRIEN_Msk             (0x1UL << SPI_CR2_OVRIEN_Pos)                                     /*!< 0x00000020 */
#define SPI_CR2_OVRIEN                 SPI_CR2_OVRIEN_Msk
#define SPI_CR2_RXFIFONEIEN_Pos        (6U)                                                              /*!< RX buffer not empty interrupt enable */
#define SPI_CR2_RXFIFONEIEN_Msk        (0x1UL << SPI_CR2_RXFIFONEIEN_Pos)                                /*!< 0x00000040 */
#define SPI_CR2_RXFIFONEIEN            SPI_CR2_RXFIFONEIEN_Msk
#define SPI_CR2_TXFIFOEIEN_Pos         (7U)                                                              /*!< Tx buffer empty interrupt enable */
#define SPI_CR2_TXFIFOEIEN_Msk         (0x1UL << SPI_CR2_TXFIFOEIEN_Pos)                                 /*!< 0x00000080 */
#define SPI_CR2_TXFIFOEIEN             SPI_CR2_TXFIFOEIEN_Msk

/* ==============================================  Bit definition for SPI_SR register  ============================================== */
#define SPI_SR_RXFIFONEFLG_Pos         (0U)                                                              /*!< Receive buffer not empty */
#define SPI_SR_RXFIFONEFLG_Msk         (0x1UL << SPI_SR_RXFIFONEFLG_Pos)                                 /*!< 0x00000001 */
#define SPI_SR_RXFIFONEFLG             SPI_SR_RXFIFONEFLG_Msk
#define SPI_SR_TXFIFOEFLG_Pos          (1U)                                                              /*!< Transmit buffer empty */
#define SPI_SR_TXFIFOEFLG_Msk          (0x1UL << SPI_SR_TXFIFOEFLG_Pos)                                  /*!< 0x00000002 */
#define SPI_SR_TXFIFOEFLG              SPI_SR_TXFIFOEFLG_Msk
#define SPI_SR_OVRFLG_Pos              (6U)                                                              /*!< Overrun flag */
#define SPI_SR_OVRFLG_Msk              (0x1UL << SPI_SR_OVRFLG_Pos)                                      /*!< 0x00000040 */
#define SPI_SR_OVRFLG                  SPI_SR_OVRFLG_Msk
#define SPI_SR_BUSYFLG_Pos             (7U)                                                              /*!< Busy flag */
#define SPI_SR_BUSYFLG_Msk             (0x1UL << SPI_SR_BUSYFLG_Pos)                                     /*!< 0x00000080 */
#define SPI_SR_BUSYFLG                 SPI_SR_BUSYFLG_Msk
#define SPI_SR_RXFIFOVAL_Pos           (9U)                                                              /*!< Receive FIFO Threshold */
#define SPI_SR_RXFIFOVAL_0             (0x1UL << SPI_SR_RXFIFOVAL_Pos)                                   /*!< 0x00000200 */
#define SPI_SR_RXFIFOVAL_1             (0x2UL << SPI_SR_RXFIFOVAL_Pos)                                   /*!< 0x00000400 */
#define SPI_SR_RXFIFOVAL_Msk           (0x3UL << SPI_SR_RXFIFOVAL_Pos)                                   /*!< 0x00000600 */
#define SPI_SR_RXFIFOVAL               SPI_SR_RXFIFOVAL_Msk
#define SPI_SR_TXFIFOVAL_Pos           (11U)                                                             /*!< Transmit FIFO Threshold */
#define SPI_SR_TXFIFOVAL_0             (0x1UL << SPI_SR_TXFIFOVAL_Pos)                                   /*!< 0x00000800 */
#define SPI_SR_TXFIFOVAL_1             (0x2UL << SPI_SR_TXFIFOVAL_Pos)                                   /*!< 0x00001000 */
#define SPI_SR_TXFIFOVAL_Msk           (0x3UL << SPI_SR_TXFIFOVAL_Pos)                                   /*!< 0x00001800 */
#define SPI_SR_TXFIFOVAL               SPI_SR_TXFIFOVAL_Msk

/* ==============================================  Bit definition for SPI_DR register  ============================================== */
#define SPI_DR_DATA_Pos                (0U)                                                              /*!< Data register */
#define SPI_DR_DATA_Msk                (0xFFFFUL << SPI_DR_DATA_Pos)                                     /*!< 0x0000FFFF */
#define SPI_DR_DATA                    SPI_DR_DATA_Msk


/* =========================================================================================================================== */
/* ================                                           USART                                           ================ */
/* =========================================================================================================================== */
/* ==========================================================  SR  =========================================================== */
#define USART_SR_PEFLG_Pos             (0U)
#define USART_SR_PEFLG_Msk             (0x1UL << USART_SR_PEFLG_Pos)                                     /*!< 0x00000001 */
#define USART_SR_PEFLG                 USART_SR_PEFLG_Msk                                                /*!<Parity Error                 */
#define USART_SR_FEFLG_Pos             (1U)
#define USART_SR_FEFLG_Msk             (0x1UL << USART_SR_FEFLG_Pos)                                     /*!< 0x00000002 */
#define USART_SR_FEFLG                 USART_SR_FEFLG_Msk                                                /*!<Framing Error                */
#define USART_SR_NEFLG_Pos             (2U)
#define USART_SR_NEFLG_Msk             (0x1UL << USART_SR_NEFLG_Pos)                                     /*!< 0x00000004 */
#define USART_SR_NEFLG                 USART_SR_NEFLG_Msk                                                /*!<Noise Error Flag             */
#define USART_SR_OREFLG_Pos            (3U)
#define USART_SR_OREFLG_Msk            (0x1UL << USART_SR_OREFLG_Pos)                                    /*!< 0x00000008 */
#define USART_SR_OREFLG                USART_SR_OREFLG_Msk                                               /*!<OverRun Error                */
#define USART_SR_IDLEFLG_Pos           (4U)
#define USART_SR_IDLEFLG_Msk           (0x1UL << USART_SR_IDLEFLG_Pos)                                   /*!< 0x00000010 */
#define USART_SR_IDLEFLG               USART_SR_IDLEFLG_Msk                                              /*!<IDLE line detected           */
#define USART_SR_RXNEFLG_Pos           (5U)
#define USART_SR_RXNEFLG_Msk           (0x1UL << USART_SR_RXNEFLG_Pos)                                   /*!< 0x00000020 */
#define USART_SR_RXNEFLG               USART_SR_RXNEFLG_Msk                                              /*!<Read Data Register Not Empty */
#define USART_SR_TCFLG_Pos             (6U)
#define USART_SR_TCFLG_Msk             (0x1UL << USART_SR_TCFLG_Pos)                                     /*!< 0x00000040 */
#define USART_SR_TCFLG                 USART_SR_TCFLG_Msk                                                /*!<Transmission Complete        */
#define USART_SR_TXEFLG_Pos            (7U)
#define USART_SR_TXEFLG_Msk            (0x1UL << USART_SR_TXEFLG_Pos)                                    /*!< 0x00000080 */
#define USART_SR_TXEFLG                USART_SR_TXEFLG_Msk                                               /*!<Transmit Data Register Empty */
#define USART_SR_LBDFLG_Pos            (8U)
#define USART_SR_LBDFLG_Msk            (0x1UL << USART_SR_LBDFLG_Pos)                                    /*!< 0x00000100 */
#define USART_SR_LBDFLG                USART_SR_LBDFLG_Msk                                               /*!<LIN Break Detection Flag     */
#define USART_SR_CTSFLG_Pos            (9U)
#define USART_SR_CTSFLG_Msk            (0x1UL << USART_SR_CTSFLG_Pos)                                    /*!< 0x00000200 */
#define USART_SR_CTSFLG                USART_SR_CTSFLG_Msk                                               /*!<CTS Flag                     */
#define USART_SR_RXTOFLG_Pos           (10U)
#define USART_SR_RXTOFLG_Msk           (0x1UL << USART_SR_RXTOFLG_Pos)                                   /*!< 0x00000400 */
#define USART_SR_RXTOFLG               USART_SR_RXTOFLG_Msk                                              /*!<RXTO Flag                     */
#define USART_SR_ABCFLG_Pos            (11U)
#define USART_SR_ABCFLG_Msk            (0x1UL << USART_SR_ABCFLG_Pos)                                    /*!< 0x00000800 */
#define USART_SR_ABCFLG                USART_SR_ABCFLG_Msk                                               /*!<ABC Flag                     */
#define USART_SR_ABERRFLG_Pos          (12U)
#define USART_SR_ABERRFLG_Msk          (0x1UL << USART_SR_ABERRFLG_Pos)                                  /*!< 0x00001000 */
#define USART_SR_ABERRFLG              USART_SR_ABERRFLG_Msk                                             /*!<ABERR Flag                     */
#define USART_SR_CMFLG_Pos             (13U)
#define USART_SR_CMFLG_Msk             (0x1UL << USART_SR_CMFLG_Pos)                                     /*!< 0x00002000 */
#define USART_SR_CMFLG                 USART_SR_CMFLG_Msk                                                /*!<CMF Flag                     */

/* ==========================================================  DR  =========================================================== */
#define USART_DR_DR_Pos                (0U)
#define USART_DR_DR_Msk                (0x1FFUL << USART_DR_DR_Pos)                                      /*!< 0x000001FF */
#define USART_DR_DR                    USART_DR_DR_Msk                                                   /*!<Data value */

/* ==========================================================  BRR  ========================================================== */
#define USART_BRR_FBR_Pos              (0U)
#define USART_BRR_FBR_Msk              (0xFUL << USART_BRR_FBR_Pos)                                      /*!< 0x0000000F */
#define USART_BRR_FBR                  USART_BRR_FBR_Msk                                                 /*!<Fraction of USARTDIV */
#define USART_BRR_IBR_Pos              (4U)
#define USART_BRR_IBR_Msk              (0xFFFUL << USART_BRR_IBR_Pos)                                    /*!< 0x0000FFF0 */
#define USART_BRR_IBR                  USART_BRR_IBR_Msk                                                 /*!<Mantissa of USARTDIV */

/* ==========================================================  CR1  ========================================================== */
#define USART_CR1_SBK_Pos              (0U)
#define USART_CR1_SBK_Msk              (0x1UL << USART_CR1_SBK_Pos)                                      /*!< 0x00000001 */
#define USART_CR1_SBK                  USART_CR1_SBK_Msk                                                 /*!<Send Break                             */
#define USART_CR1_RWU_Pos              (1U)
#define USART_CR1_RWU_Msk              (0x1UL << USART_CR1_RWU_Pos)                                      /*!< 0x00000002 */
#define USART_CR1_RWU                  USART_CR1_RWU_Msk                                                 /*!<Receiver wakeup                        */
#define USART_CR1_REN_Pos              (2U)
#define USART_CR1_REN_Msk              (0x1UL << USART_CR1_REN_Pos)                                      /*!< 0x00000004 */
#define USART_CR1_REN                  USART_CR1_REN_Msk                                                 /*!<Receiver Enable                        */
#define USART_CR1_TEN_Pos              (3U)
#define USART_CR1_TEN_Msk              (0x1UL << USART_CR1_TEN_Pos)                                      /*!< 0x00000008 */
#define USART_CR1_TEN                  USART_CR1_TEN_Msk                                                 /*!<Transmitter Enable                     */
#define USART_CR1_IDLEIEN_Pos          (4U)
#define USART_CR1_IDLEIEN_Msk          (0x1UL << USART_CR1_IDLEIEN_Pos)                                  /*!< 0x00000010 */
#define USART_CR1_IDLEIEN              USART_CR1_IDLEIEN_Msk                                             /*!<IDLE Interrupt Enable                  */
#define USART_CR1_RXNEIEN_Pos          (5U)
#define USART_CR1_RXNEIEN_Msk          (0x1UL << USART_CR1_RXNEIEN_Pos)                                  /*!< 0x00000020 */
#define USART_CR1_RXNEIEN              USART_CR1_RXNEIEN_Msk                                             /*!<RXNE Interrupt Enable                  */
#define USART_CR1_TCIEN_Pos            (6U)
#define USART_CR1_TCIEN_Msk            (0x1UL << USART_CR1_TCIEN_Pos)                                    /*!< 0x00000040 */
#define USART_CR1_TCIEN                USART_CR1_TCIEN_Msk                                               /*!<Transmission Complete Interrupt Enable */
#define USART_CR1_TXEIEN_Pos           (7U)
#define USART_CR1_TXEIEN_Msk           (0x1UL << USART_CR1_TXEIEN_Pos)                                   /*!< 0x00000080 */
#define USART_CR1_TXEIEN               USART_CR1_TXEIEN_Msk                                              /*!<TXE Interrupt Enable                   */
#define USART_CR1_PEIEN_Pos            (8U)
#define USART_CR1_PEIEN_Msk            (0x1UL << USART_CR1_PEIEN_Pos)                                    /*!< 0x00000100 */
#define USART_CR1_PEIEN                USART_CR1_PEIEN_Msk                                               /*!<PE Interrupt Enable                    */
#define USART_CR1_PSEL_Pos             (9U)
#define USART_CR1_PSEL_Msk             (0x1UL << USART_CR1_PSEL_Pos)                                     /*!< 0x00000200 */
#define USART_CR1_PSEL                 USART_CR1_PSEL_Msk                                                /*!<Parity Selection                       */
#define USART_CR1_PCEN_Pos             (10U)
#define USART_CR1_PCEN_Msk             (0x1UL << USART_CR1_PCEN_Pos)                                     /*!< 0x00000400 */
#define USART_CR1_PCEN                 USART_CR1_PCEN_Msk                                                /*!<Parity Control Enable                  */
#define USART_CR1_WKSEL_Pos            (11U)
#define USART_CR1_WKSEL_Msk            (0x1UL << USART_CR1_WKSEL_Pos)                                    /*!< 0x00000800 */
#define USART_CR1_WKSEL                USART_CR1_WKSEL_Msk                                               /*!<Wakeup method                          */
#define USART_CR1_M_Pos                (12U)
#define USART_CR1_M_Msk                (0x3UL << USART_CR1_M_Pos)                                        /*!< 0x00003000 */
#define USART_CR1_M_0                  (0x1UL << USART_CR1_M_Pos)                                        /*!< 0x00001000 */
#define USART_CR1_M_1                  (0x2UL << USART_CR1_M_Pos)                                        /*!< 0x00002000 */
#define USART_CR1_M                    USART_CR1_M_Msk                                                   /*!<Word length                            */
#define USART_CR1_UEN_Pos              (14U)
#define USART_CR1_UEN_Msk              (0x1UL << USART_CR1_UEN_Pos)                                      /*!< 0x00004000, bit 14 */
#define USART_CR1_UEN                  USART_CR1_UEN_Msk                                                 /*!<USART Enable                           */
#define USART_CR1_OSMCFG_Pos           (15U)
#define USART_CR1_OSMCFG_Msk           (0x1UL << USART_CR1_OSMCFG_Pos)                                   /*!< 0x00008000 */
#define USART_CR1_OSMCFG               USART_CR1_OSMCFG_Msk                                              /*!<USART Oversampling by 8 enable         */
#define USART_CR1_DEDT_Pos             (16U)
#define USART_CR1_DEDT_Msk             (0x1FUL << USART_CR1_DEDT_Pos)                                    /*!< 0x001F0000, bits 20:16 */
#define USART_CR1_DEDT                 USART_CR1_DEDT_Msk                                                /*!<USART Driver Enable deassertion time         */
#define USART_CR1_DEAT_Pos             (21U)
#define USART_CR1_DEAT_Msk             (0x1FUL << USART_CR1_DEAT_Pos)                                    /*!< 0x03E00000, bits 25:21 */
#define USART_CR1_DEAT                 USART_CR1_DEAT_Msk                                                /*!<USART Driver Enable assertion time        */
#define USART_CR1_RXTODEN_Pos          (26U)
#define USART_CR1_RXTODEN_Msk          (0x1UL << USART_CR1_RXTODEN_Pos)                                  /*!< 0x04000000, bit 26 */
#define USART_CR1_RXTODEN              USART_CR1_RXTODEN_Msk                                             /*!<USART Receive Timeout Detection Function Enable     */
#define USART_CR1_RXTOIEN_Pos          (27U)
#define USART_CR1_RXTOIEN_Msk          (0x1UL << USART_CR1_RXTOIEN_Pos)                                  /*!< 0x04000000 */
#define USART_CR1_RXTOIEN              USART_CR1_RXTOIEN_Msk                                             /*!<USART Receive Timeout Detection Function Enable       */
#define USART_CR1_SWAPEN_Pos           (28U)
#define USART_CR1_SWAPEN_Msk           (0x1UL << USART_CR1_SWAPEN_Pos)                                   /*!< 0x08000000 */
#define USART_CR1_SWAPEN               USART_CR1_SWAPEN_Msk                                              /*!<USART Swap TX/RX Pins Function Enable        */
#define USART_CR1_CMIEN_Pos            (29U)
#define USART_CR1_CMIEN_Msk            (0x1UL << USART_CR1_CMIEN_Pos)                                    /*!< 0x08000000 */
#define USART_CR1_CMIEN                USART_CR1_CMIEN_Msk                                               /*!<USART Swap TX/RX Pins Function Enable        */

/* ==========================================================  CR2  ========================================================== */
#define USART_CR2_ADDRM7_Pos            (4U)
#define USART_CR2_ADDRM7_Msk            (0x1UL << USART_CR2_ADDRM7_Pos)                                    /*!< 0x00000010 */
#define USART_CR2_ADDRM7                USART_CR2_ADDRM7_Msk                                               /*!<Address of the USART node            */
#define USART_CR2_LBDL_Pos             (5U)
#define USART_CR2_LBDL_Msk             (0x1UL << USART_CR2_LBDL_Pos)                                     /*!< 0x00000020 */
#define USART_CR2_LBDL                 USART_CR2_LBDL_Msk                                                /*!<LIN Break Detection Length           */
#define USART_CR2_LBDIEN_Pos           (6U)
#define USART_CR2_LBDIEN_Msk           (0x1UL << USART_CR2_LBDIEN_Pos)                                   /*!< 0x00000040 */
#define USART_CR2_LBDIEN               USART_CR2_LBDIEN_Msk                                              /*!<LIN Break Detection Interrupt Enable */
#define USART_CR2_LBCL_Pos             (8U)
#define USART_CR2_LBCL_Msk             (0x1UL << USART_CR2_LBCL_Pos)                                     /*!< 0x00000100 */
#define USART_CR2_LBCL                 USART_CR2_LBCL_Msk                                                /*!<Last Bit Clock pulse                 */
#define USART_CR2_CPHA_Pos             (9U)
#define USART_CR2_CPHA_Msk             (0x1UL << USART_CR2_CPHA_Pos)                                     /*!< 0x00000200 */
#define USART_CR2_CPHA                 USART_CR2_CPHA_Msk                                                /*!<Clock Phase                          */
#define USART_CR2_CPOL_Pos             (10U)
#define USART_CR2_CPOL_Msk             (0x1UL << USART_CR2_CPOL_Pos)                                     /*!< 0x00000400 */
#define USART_CR2_CPOL                 USART_CR2_CPOL_Msk                                                /*!<Clock Polarity                       */
#define USART_CR2_CLKEN_Pos            (11U)
#define USART_CR2_CLKEN_Msk            (0x1UL << USART_CR2_CLKEN_Pos)                                    /*!< 0x00000800 */
#define USART_CR2_CLKEN                USART_CR2_CLKEN_Msk                                               /*!<Clock Enable                         */

#define USART_CR2_STOP_Pos             (12U)
#define USART_CR2_STOP_Msk             (0x1UL << USART_CR2_STOP_Pos)                                     /*!< 0x00001000 */
#define USART_CR2_STOP                 USART_CR2_STOP_Msk                                                /*!<STOP[1:0] bits (STOP bits) */

#define USART_CR2_LINEN_Pos            (14U)
#define USART_CR2_LINEN_Msk            (0x1UL << USART_CR2_LINEN_Pos)                                    /*!< 0x00004000 */
#define USART_CR2_LINEN                USART_CR2_LINEN_Msk                                               /*!<LIN mode enable */
#define USART_CR2_MSBFIRST_Pos         (15U)
#define USART_CR2_MSBFIRST_Msk         (0x1UL << USART_CR2_MSBFIRST_Pos)                                 /*!< 0x00008000 */
#define USART_CR2_MSBFIRST             USART_CR2_MSBFIRST_Msk                                            /*!<MSB select */
#define USART_CR2_ABEN_Pos             (16U)
#define USART_CR2_ABEN_Msk             (0x1UL << USART_CR2_ABEN_Pos)                                     /*!< 0x00010000 */
#define USART_CR2_ABEN                 USART_CR2_ABEN_Msk                                                /*!<Automatic porter rate mode enable */
#define USART_CR2_ABCIEN_Pos           (17U)
#define USART_CR2_ABCIEN_Msk           (0x1UL << USART_CR2_ABCIEN_Pos)                                   /*!< 0x00020000 */
#define USART_CR2_ABCIEN               USART_CR2_ABCIEN_Msk                                              /*!<Automatic porter rate interrupt mode enable */
#define USART_CR2_ABEIEN_Pos           (18U)
#define USART_CR2_ABEIEN_Msk           (0x1UL << USART_CR2_ABEIEN_Pos)                                   /*!< 0x00040000 */
#define USART_CR2_ABEIEN               USART_CR2_ABEIEN_Msk                                              /*!<Automatic porter rate error interrupt mode enable */
#define USART_CR2_ADDR_Pos              (24U)
#define USART_CR2_ADDR_Msk              (0xFFUL << USART_CR2_ADDR_Pos)                                     /*!< 0xFF000000 */
#define USART_CR2_ADDR                  USART_CR2_ADDR_Msk                                                 /*!< Usart node address */

/* ==========================================================  CR3  ========================================================== */
#define USART_CR3_EIEN_Pos             (0U)
#define USART_CR3_EIEN_Msk             (0x1UL << USART_CR3_EIEN_Pos)                                     /*!< 0x00000001 */
#define USART_CR3_EIEN                 USART_CR3_EIEN_Msk                                                /*!<Error Interrupt Enable      */
#define USART_CR3_HDSEL_Pos            (3U)
#define USART_CR3_HDSEL_Msk            (0x1UL << USART_CR3_HDSEL_Pos)                                    /*!< 0x00000008 */
#define USART_CR3_HDSEL                USART_CR3_HDSEL_Msk                                               /*!<Half-Duplex Selection       */
#define USART_CR3_DRXEN_Pos            (6U)
#define USART_CR3_DRXEN_Msk            (0x1UL << USART_CR3_DRXEN_Pos)                                    /*!< 0x00000040 */
#define USART_CR3_DRXEN                USART_CR3_DRXEN_Msk                                               /*!<DMA Enable Receiver         */
#define USART_CR3_DTXEN_Pos            (7U)
#define USART_CR3_DTXEN_Msk            (0x1UL << USART_CR3_DTXEN_Pos)                                    /*!< 0x00000080 */
#define USART_CR3_DTXEN                USART_CR3_DTXEN_Msk                                               /*!<DMA Enable Transmitter      */
#define USART_CR3_RTSEN_Pos            (8U)
#define USART_CR3_RTSEN_Msk            (0x1UL << USART_CR3_RTSEN_Pos)                                    /*!< 0x00000100 */
#define USART_CR3_RTSEN                USART_CR3_RTSEN_Msk                                               /*!<RTS Enable                  */
#define USART_CR3_CTSEN_Pos            (9U)
#define USART_CR3_CTSEN_Msk            (0x1UL << USART_CR3_CTSEN_Pos)                                    /*!< 0x00000200 */
#define USART_CR3_CTSEN                USART_CR3_CTSEN_Msk                                               /*!<CTS Enable                  */
#define USART_CR3_CTSIEN_Pos           (10U)
#define USART_CR3_CTSIEN_Msk           (0x1UL << USART_CR3_CTSIEN_Pos)                                   /*!< 0x00000400 */
#define USART_CR3_CTSIEN               USART_CR3_CTSIEN_Msk                                              /*!<CTS Interrupt Enable        */
#define USART_CR3_ONEBIT_Pos           (11U)
#define USART_CR3_ONEBIT_Msk           (0x1UL << USART_CR3_ONEBIT_Pos)                                   /*!< 0x00000800 */
#define USART_CR3_ONEBIT               USART_CR3_ONEBIT_Msk                                              /*!< Data sampling mode */
#define USART_CR3_DEMEN_Pos            (12U)
#define USART_CR3_DEMEN_Msk            (0x1UL << USART_CR3_DEMEN_Pos)                                    /*!< 0x00001000 */
#define USART_CR3_DEMEN                USART_CR3_DEMEN_Msk                                               /*!<USART Driver enable mode) */

/* =========================================================  RXTOR  ========================================================= */
#define USART_RXTOR_RXTO_Pos           (0U)
#define USART_RXTOR_RXTO_Msk           (0xFFFFFFUL << USART_RXTOR_RXTO_Pos)                              /*!< 0x00FFFFFF */
#define USART_RXTOR_RXTO               USART_RXTOR_RXTO_Msk                                              /*!<Data value */

/* =========================================================================================================================== */
/* ================                                           UART                                           ================ */
/* =========================================================================================================================== */
/* ==========================================================  SR  =========================================================== */
#define UART_SR_PEFLG_Pos              (0U)
#define UART_SR_PEFLG_Msk              (0x1UL << UART_SR_PEFLG_Pos)                                      /*!< 0x00000001 */
#define UART_SR_PEFLG                  UART_SR_PEFLG_Msk                                                 /*!<Parity Error                 */
#define UART_SR_FEFLG_Pos              (1U)
#define UART_SR_FEFLG_Msk              (0x1UL << UART_SR_FEFLG_Pos)                                      /*!< 0x00000002 */
#define UART_SR_FEFLG                  UART_SR_FEFLG_Msk                                                 /*!<Framing Error                */
#define UART_SR_NEFLG_Pos              (2U)
#define UART_SR_NEFLG_Msk              (0x1UL << UART_SR_NEFLG_Pos)                                      /*!< 0x00000004 */
#define UART_SR_NEFLG                  UART_SR_NEFLG_Msk                                                 /*!<Noise Error Flag             */
#define UART_SR_OREFLG_Pos             (3U)
#define UART_SR_OREFLG_Msk             (0x1UL << UART_SR_OREFLG_Pos)                                     /*!< 0x00000008 */
#define UART_SR_OREFLG                 UART_SR_OREFLG_Msk                                                /*!<OverRun Error                */
#define UART_SR_IDLEFLG_Pos            (4U)
#define UART_SR_IDLEFLG_Msk            (0x1UL << UART_SR_IDLEFLG_Pos)                                    /*!< 0x00000010 */
#define UART_SR_IDLEFLG                UART_SR_IDLEFLG_Msk                                               /*!<IDLE line detected           */
#define UART_SR_RXNEFLG_Pos            (5U)
#define UART_SR_RXNEFLG_Msk            (0x1UL << UART_SR_RXNEFLG_Pos)                                    /*!< 0x00000020 */
#define UART_SR_RXNEFLG                UART_SR_RXNEFLG_Msk                                               /*!<Read Data Register Not Empty */
#define UART_SR_TCFLG_Pos              (6U)
#define UART_SR_TCFLG_Msk              (0x1UL << UART_SR_TCFLG_Pos)                                      /*!< 0x00000040 */
#define UART_SR_TCFLG                  UART_SR_TCFLG_Msk                                                 /*!<Transmission Complete        */
#define UART_SR_TXEFLG_Pos             (7U)
#define UART_SR_TXEFLG_Msk             (0x1UL << UART_SR_TXEFLG_Pos)                                     /*!< 0x00000080 */
#define UART_SR_TXEFLG                 UART_SR_TXEFLG_Msk                                                /*!<Transmit Data Register Empty */
#define UART_SR_LBDFLG_Pos             (8U)
#define UART_SR_LBDFLG_Msk             (0x1UL << UART_SR_LBDFLG_Pos)                                     /*!< 0x00000100 */
#define UART_SR_LBDFLG                 UART_SR_LBDFLG_Msk                                                /*!<LIN Break Detection Flag     */
#define UART_SR_RXTOFLG_Pos            (10U)
#define UART_SR_RXTOFLG_Msk            (0x1UL << UART_SR_RXTOFLG_Pos)                                    /*!< 0x00000400 */
#define UART_SR_RXTOFLG                UART_SR_RXTOFLG_Msk                                               /*!<RXTO Flag                     */
#define UART_SR_ABCFLG_Pos             (11U)
#define UART_SR_ABCFLG_Msk             (0x1UL << UART_SR_ABCFLG_Pos)                                     /*!< 0x00000800 */
#define UART_SR_ABCFLG                 UART_SR_ABCFLG_Msk                                                /*!<ABC Flag                     */
#define UART_SR_ABERRFLG_Pos           (12U)
#define UART_SR_ABERRFLG_Msk           (0x1UL << UART_SR_ABERRFLG_Pos)                                   /*!< 0x00001000 */
#define UART_SR_ABERRFLG               UART_SR_ABERRFLG_Msk                                              /*!<ABERR Flag                     */

/* ==========================================================  DR  =========================================================== */
#define UART_DR_DATA_Pos               (0U)
#define UART_DR_DATA_Msk               (0x1FFUL << UART_DR_DATA_Pos)                                     /*!< 0x000001FF */
#define UART_DR_DATA                   UART_DR_DATA_Msk                                                  /*!<Data value */

/* ==========================================================  BRR  ========================================================== */
#define UART_BRR_FBR_Pos               (0U)
#define UART_BRR_FBR_Msk               (0xFUL << UART_BRR_FBR_Pos)                                       /*!< 0x0000000F */
#define UART_BRR_FBR                   UART_BRR_FBR_Msk                                                  /*!<Fraction of UARTDIV */
#define UART_BRR_IBR_Pos               (4U)
#define UART_BRR_IBR_Msk               (0xFFFUL << UART_BRR_IBR_Pos)                                     /*!< 0x0000FFF0 */
#define UART_BRR_IBR                   UART_BRR_IBR_Msk                                                  /*!<Mantissa of UARTDIV */

/* ==========================================================  CR1  ========================================================== */
#define UART_CR1_SBK_Pos               (0U)
#define UART_CR1_SBK_Msk               (0x1UL << UART_CR1_SBK_Pos)                                       /*!< 0x00000001 */
#define UART_CR1_SBK                   UART_CR1_SBK_Msk                                                  /*!<Send Break                             */
#define UART_CR1_REN_Pos               (2U)
#define UART_CR1_REN_Msk               (0x1UL << UART_CR1_REN_Pos)                                       /*!< 0x00000004 */
#define UART_CR1_REN                   UART_CR1_REN_Msk                                                  /*!<Receiver Enable                        */
#define UART_CR1_TEN_Pos               (3U)
#define UART_CR1_TEN_Msk               (0x1UL << UART_CR1_TEN_Pos)                                       /*!< 0x00000008 */
#define UART_CR1_TEN                   UART_CR1_TEN_Msk                                                  /*!<Transmitter Enable                     */
#define UART_CR1_IDLEIEN_Pos           (4U)
#define UART_CR1_IDLEIEN_Msk           (0x1UL << UART_CR1_IDLEIEN_Pos)                                   /*!< 0x00000010 */
#define UART_CR1_IDLEIEN               UART_CR1_IDLEIEN_Msk                                              /*!<IDLE Interrupt Enable                  */
#define UART_CR1_RXNEIEN_Pos           (5U)
#define UART_CR1_RXNEIEN_Msk           (0x1UL << UART_CR1_RXNEIEN_Pos)                                   /*!< 0x00000020 */
#define UART_CR1_RXNEIEN               UART_CR1_RXNEIEN_Msk                                              /*!<RXNE Interrupt Enable                  */
#define UART_CR1_TCIEN_Pos             (6U)
#define UART_CR1_TCIEN_Msk             (0x1UL << UART_CR1_TCIEN_Pos)                                     /*!< 0x00000040 */
#define UART_CR1_TCIEN                 UART_CR1_TCIEN_Msk                                                /*!<Transmission Complete Interrupt Enable */
#define UART_CR1_TXEIEN_Pos            (7U)
#define UART_CR1_TXEIEN_Msk            (0x1UL << UART_CR1_TXEIEN_Pos)                                    /*!< 0x00000080 */
#define UART_CR1_TXEIEN                UART_CR1_TXEIEN_Msk                                               /*!<TXE Interrupt Enable                   */
#define UART_CR1_PEIEN_Pos             (8U)
#define UART_CR1_PEIEN_Msk             (0x1UL << UART_CR1_PEIEN_Pos)                                     /*!< 0x00000100 */
#define UART_CR1_PEIEN                 UART_CR1_PEIEN_Msk                                                /*!<PE Interrupt Enable                    */
#define UART_CR1_PSEL_Pos              (9U)
#define UART_CR1_PSEL_Msk              (0x1UL << UART_CR1_PSEL_Pos)                                      /*!< 0x00000200 */
#define UART_CR1_PSEL                  UART_CR1_PSEL_Msk                                                 /*!<Parity Selection                       */
#define UART_CR1_PCEN_Pos              (10U)
#define UART_CR1_PCEN_Msk              (0x1UL << UART_CR1_PCEN_Pos)                                      /*!< 0x00000400 */
#define UART_CR1_PCEN                  UART_CR1_PCEN_Msk                                                 /*!<Parity Control Enable                  */
#define UART_CR1_M_Pos                 (12U)
#define UART_CR1_M_Msk                 (0x1UL << UART_CR1_M_Pos)                                         /*!< 0x00001000 */
#define UART_CR1_M                     UART_CR1_M_Msk                                                    /*!<Word length                            */
#define UART_CR1_UEN_Pos               (13U)
#define UART_CR1_UEN_Msk               (0x1UL << UART_CR1_UEN_Pos)                                       /*!< 0x00002000 */
#define UART_CR1_UEN                   UART_CR1_UEN_Msk                                                  /*!<UART Enable                           */
#define UART_CR1_RXTODEN_Pos           (26U)
#define UART_CR1_RXTODEN_Msk           (0x1UL << UART_CR1_RXTODEN_Pos)                                   /*!< 0x04000000, bit 26 */
#define UART_CR1_RXTODEN               UART_CR1_RXTODEN_Msk                                              /*!<UART Receive Timeout Detection Function Enable     */
#define UART_CR1_RXTOIEN_Pos           (27U)
#define UART_CR1_RXTOIEN_Msk           (0x1UL << UART_CR1_RXTOIEN_Pos)                                   /*!< 0x04000000 */
#define UART_CR1_RXTOIEN               UART_CR1_RXTOIEN_Msk                                              /*!<UART Receive Timeout Detection Function Enable       */
#define UART_CR1_SWAPEN_Pos            (28U)
#define UART_CR1_SWAPEN_Msk            (0x1UL << UART_CR1_SWAPEN_Pos)                                    /*!< 0x08000000 */
#define UART_CR1_SWAPEN                UART_CR1_SWAPEN_Msk                                               /*!<UART Swap TX/RX Pins Function Enable        */

/* ==========================================================  CR2  ========================================================== */
#define UART_CR2_LBDL_Pos              (5U)
#define UART_CR2_LBDL_Msk              (0x1UL << UART_CR2_LBDL_Pos)                                      /*!< 0x00000020 */
#define UART_CR2_LBDL                  UART_CR2_LBDL_Msk                                                 /*!<LIN Break Detection Length           */
#define UART_CR2_LBDIEN_Pos            (6U)
#define UART_CR2_LBDIEN_Msk            (0x1UL << UART_CR2_LBDIEN_Pos)                                    /*!< 0x00000040 */
#define UART_CR2_LBDIEN                UART_CR2_LBDIEN_Msk                                               /*!<LIN Break Detection Interrupt Enable */
#define UART_CR2_STOP_Pos              (13U)
#define UART_CR2_STOP_Msk              (0x1UL << UART_CR2_STOP_Pos)                                      /*!< 0x00002000, bit 13 */
#define UART_CR2_STOP                  UART_CR2_STOP_Msk                                                 /*!<STOP[1:0] bits (STOP bits) */
#define UART_CR2_LINEN_Pos             (14U)
#define UART_CR2_LINEN_Msk             (0x1UL << UART_CR2_LINEN_Pos)                                     /*!< 0x00004000 */
#define UART_CR2_LINEN                 UART_CR2_LINEN_Msk                                                /*!<LIN mode enable */
#define UART_CR2_ABEN_Pos              (16U)
#define UART_CR2_ABEN_Msk              (0x1UL << UART_CR2_ABEN_Pos)                                      /*!< 0x00010000 */
#define UART_CR2_ABEN                  UART_CR2_ABEN_Msk                                                 /*!<Automatic porter rate mode enable */
#define UART_CR2_ABCIEN_Pos            (17U)
#define UART_CR2_ABCIEN_Msk            (0x1UL << UART_CR2_ABCIEN_Pos)                                    /*!< 0x00020000 */
#define UART_CR2_ABCIEN                UART_CR2_ABCIEN_Msk                                               /*!<Automatic porter rate interrupt mode enable */
#define UART_CR2_ABEIEN_Pos            (18U)
#define UART_CR2_ABEIEN_Msk            (0x1UL << UART_CR2_ABEIEN_Pos)                                    /*!< 0x00040000 */
#define UART_CR2_ABEIEN                UART_CR2_ABEIEN_Msk                                               /*!<Automatic porter rate error interrupt mode enable */

/* ==========================================================  CR3  ========================================================== */
#define UART_CR3_EIEN_Pos              (0U)
#define UART_CR3_EIEN_Msk              (0x1UL << UART_CR3_EIEN_Pos)                                      /*!< 0x00000001 */
#define UART_CR3_EIEN                  UART_CR3_EIEN_Msk                                                 /*!<Error Interrupt Enable      */
#define UART_CR3_HDSEL_Pos             (3U)
#define UART_CR3_HDSEL_Msk             (0x1UL << UART_CR3_HDSEL_Pos)                                     /*!< 0x00000008 */
#define UART_CR3_HDSEL                 UART_CR3_HDSEL_Msk                                                /*!<Half-Duplex Selection       */
#define UART_CR3_DRXEN_Pos             (6U)
#define UART_CR3_DRXEN_Msk             (0x1UL << UART_CR3_DRXEN_Pos)                                     /*!< 0x00000040 */
#define UART_CR3_DRXEN                 UART_CR3_DRXEN_Msk                                                /*!<DMA Enable Receiver         */
#define UART_CR3_DTXEN_Pos             (7U)
#define UART_CR3_DTXEN_Msk             (0x1UL << UART_CR3_DTXEN_Pos)                                     /*!< 0x00000080 */
#define UART_CR3_DTXEN                 UART_CR3_DTXEN_Msk                                                /*!<DMA Enable Transmitter      */
#define UART_CR3_ONEBIT_Pos            (11U)
#define UART_CR3_ONEBIT_Msk            (0x1UL << UART_CR3_ONEBIT_Pos)                                    /*!< 0x00000800 */
#define UART_CR3_ONEBIT                UART_CR3_ONEBIT_Msk                                               /*!< Data sampling mode */

/* =========================================================  RXTOR  ========================================================= */
#define UART_RXTOR_RXTO_Pos            (0U)
#define UART_RXTOR_RXTO_Msk            (0xFFFFFFUL << UART_RXTOR_RXTO_Pos)                               /*!< 0x00FFFFFF */
#define UART_RXTOR_RXTO                UART_RXTOR_RXTO_Msk                                               /*!<Data value */


/* =========================================================================================================================== */
/* ================                                            I2C                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTRL1  ========================================================= */
#define I2C_CR1_I2CEN_Pos              (0UL)                                                             /*!< I2CEN (Bit 0)                         */
#define I2C_CR1_I2CEN_Msk              (0x1UL << I2C_CR1_I2CEN_Pos)                                      /*!< I2CEN (Bitfield-Mask: 0x01)           */
#define I2C_CR1_I2CEN                  I2C_CR1_I2CEN_Msk
#define I2C_CR1_SMBEN_Pos              (1UL)                                                             /*!< SMBEN (Bit 1)                         */
#define I2C_CR1_SMBEN_Msk              (0x1UL << I2C_CR1_SMBEN_Pos)                                      /*!< SMBEN (Bitfield-Mask: 0x01)           */
#define I2C_CR1_SMBEN                  I2C_CR1_SMBEN_Msk
#define I2C_CR1_SMBTCFG_Pos            (3UL)                                                             /*!< SMBTCFG (Bit 3)                       */
#define I2C_CR1_SMBTCFG_Msk            (0x1UL << I2C_CR1_SMBTCFG_Pos)                                    /*!< SMBTCFG (Bitfield-Mask: 0x01)         */
#define I2C_CR1_SMBTCFG                I2C_CR1_SMBTCFG_Msk
#define I2C_CR1_ARPEN_Pos              (4UL)                                                             /*!< ARPEN (Bit 4)                         */
#define I2C_CR1_ARPEN_Msk              (0x1UL << I2C_CR1_ARPEN_Pos)                                      /*!< ARPEN (Bitfield-Mask: 0x01)           */
#define I2C_CR1_ARPEN                  I2C_CR1_ARPEN_Msk
#define I2C_CR1_PECEN_Pos              (5UL)                                                             /*!< PECEN (Bit 5)                         */
#define I2C_CR1_PECEN_Msk              (0x1UL << I2C_CR1_PECEN_Pos)                                      /*!< PECEN (Bitfield-Mask: 0x01)           */
#define I2C_CR1_PECEN                  I2C_CR1_PECEN_Msk
#define I2C_CR1_SRBEN_Pos              (6UL)                                                             /*!< SRBEN (Bit 6)                         */
#define I2C_CR1_SRBEN_Msk              (0x1UL << I2C_CR1_SRBEN_Pos)                                      /*!< SRBEN (Bitfield-Mask: 0x01)           */
#define I2C_CR1_SRBEN                  I2C_CR1_SRBEN_Msk
#define I2C_CR1_CLKSTRETCHD_Pos        (7UL)                                                             /*!< CLKSTRETCHD (Bit 7)                   */
#define I2C_CR1_CLKSTRETCHD_Msk        (0x1UL << I2C_CR1_CLKSTRETCHD_Pos)                                /*!< CLKSTRETCHD (Bitfield-Mask: 0x01      */
#define I2C_CR1_CLKSTRETCHD            I2C_CR1_CLKSTRETCHD_Msk
#define I2C_CR1_START_Pos              (8UL)                                                             /*!< START (Bit 8)                         */
#define I2C_CR1_START_Msk              (0x1UL << I2C_CR1_START_Pos)                                      /*!< START (Bitfield-Mask: 0x01)           */
#define I2C_CR1_START                  I2C_CR1_START_Msk
#define I2C_CR1_STOP_Pos               (9UL)                                                             /*!< STOP (Bit 9)                          */
#define I2C_CR1_STOP_Msk               (0x1UL << I2C_CR1_STOP_Pos)                                       /*!< STOP (Bitfield-Mask: 0x01)            */
#define I2C_CR1_STOP                   I2C_CR1_STOP_Msk
#define I2C_CR1_ACKEN_Pos              (10UL)                                                            /*!< ACKEN (Bit 10)                        */
#define I2C_CR1_ACKEN_Msk              (0x1UL << I2C_CR1_ACKEN_Pos)                                      /*!< ACKEN (Bitfield-Mask: 0x01)           */
#define I2C_CR1_ACKEN                  I2C_CR1_ACKEN_Msk
#define I2C_CR1_ACKPOS_Pos             (11UL)                                                            /*!< ACKPOS (Bit 11)                       */
#define I2C_CR1_ACKPOS_Msk             (0x1UL << I2C_CR1_ACKPOS_Pos)                                     /*!< ACKPOS (Bitfield-Mask: 0x01)          */
#define I2C_CR1_ACKPOS                 I2C_CR1_ACKPOS_Msk
#define I2C_CR1_PEC_Pos                (12UL)                                                            /*!< PEC (Bit 12)                          */
#define I2C_CR1_PEC_Msk                (0x1UL << I2C_CR1_PEC_Pos)                                        /*!< PEC (Bitfield-Mask: 0x01)             */
#define I2C_CR1_PEC                    I2C_CR1_PEC_Msk
#define I2C_CR1_ALERTEN_Pos            (13UL)                                                            /*!< ALERTEN (Bit 13)                      */
#define I2C_CR1_ALERTEN_Msk            (0x1UL << I2C_CR1_ALERTEN_Pos)                                    /*!< ALERTEN (Bitfield-Mask: 0x01)         */
#define I2C_CR1_ALERTEN                I2C_CR1_ALERTEN_Msk
#define I2C_CR1_SWRSTS_Pos             (15UL)                                                            /*!< SWRST (Bit 15)                        */
#define I2C_CR1_SWRSTS_Msk             (0x1UL << I2C_CR1_SWRSTS_Pos)                                     /*!< SWRST (Bitfield-Mask: 0x01)           */
#define I2C_CR1_SWRSTS                 I2C_CR1_SWRSTS_Msk
/* =========================================================  CTRL2  ========================================================= */
#define I2C_CR2_CLKFCFG_Pos            (0UL)                                                             /*!< CLKFCFG (Bit 0)                       */
#define I2C_CR2_CLKFCFG_Msk            (0xFFUL << I2C_CR2_CLKFCFG_Pos)                                   /*!< CLKFCFG (Bitfield-Mask: 0x3f)         */
#define I2C_CR2_CLKFCFG                I2C_CR2_CLKFCFG_Msk
#define I2C_CR2_ERRIEN_Pos             (8UL)                                                             /*!< ERRIEN (Bit 8)                        */
#define I2C_CR2_ERRIEN_Msk             (0x1UL << I2C_CR2_ERRIEN_Pos)                                     /*!< ERRIEN (Bitfield-Mask: 0x01)          */
#define I2C_CR2_ERRIEN                 I2C_CR2_ERRIEN_Msk
#define I2C_CR2_EVIEN_Pos              (9UL)                                                             /*!< EVIEN (Bit 9)                         */
#define I2C_CR2_EVIEN_Msk              (0x1UL << I2C_CR2_EVIEN_Pos)                                      /*!< EVIEN (Bitfield-Mask: 0x01)           */
#define I2C_CR2_EVIEN                  I2C_CR2_EVIEN_Msk
#define I2C_CR2_BUFIEN_Pos             (10UL)                                                            /*!< BUFIEN (Bit 10)                       */
#define I2C_CR2_BUFIEN_Msk             (0x1UL << I2C_CR2_BUFIEN_Pos)                                     /*!< BUFIEN (Bitfield-Mask: 0x01)          */
#define I2C_CR2_BUFIEN                 I2C_CR2_BUFIEN_Msk
#define I2C_CR2_DMAEN_Pos              (11UL)                                                            /*!< DMAEN (Bit 11)                        */
#define I2C_CR2_DMAEN_Msk              (0x1UL << I2C_CR2_DMAEN_Pos)                                      /*!< DMAEN (Bitfield-Mask: 0x01)           */
#define I2C_CR2_DMAEN                  I2C_CR2_DMAEN_Msk
#define I2C_CR2_LTCFG_Pos              (12UL)                                                            /*!< LTCFG (Bit 12)                        */
#define I2C_CR2_LTCFG_Msk              (0x1UL << I2C_CR2_LTCFG_Pos)                                      /*!< LTCFG (Bitfield-Mask: 0x01)           */
#define I2C_CR2_LTCFG                  I2C_CR2_LTCFG_Msk
/* ========================================================  SADDR1  ========================================================= */
#define I2C_SADDR1_ADDR_Pos            (0UL)                                                             /*!< ADDR (Bit 0)                          */
#define I2C_SADDR1_ADDR_Msk            (0x3FFUL << I2C_SADDR1_ADDR_Pos)                                  /*!< ADDR (Bitfield-Mask: 0x3ff)           */
#define I2C_SADDR1_ADDR                I2C_SADDR1_ADDR_Msk
#define I2C_SADDR1_ADDRLEN_Pos         (15UL)                                                            /*!< ADDRLEN (Bit 15)                      */
#define I2C_SADDR1_ADDRLEN_Msk         (0x1UL << I2C_SADDR1_ADDRLEN_Pos)                                 /*!< ADDRLEN (Bitfield-Mask: 0x01)         */
#define I2C_SADDR1_ADDRLEN             I2C_SADDR1_ADDRLEN_Msk
/* ========================================================  SADDR2  ========================================================= */
#define I2C_SADDR2_ADDRNUM_Pos         (0UL)                                                             /*!< ADDRNUM (Bit 0)                       */
#define I2C_SADDR2_ADDRNUM_Msk         (0x1UL << I2C_SADDR2_ADDRNUM_Pos)                                 /*!< ADDRNUM (Bitfield-Mask: 0x01)         */
#define I2C_SADDR2_ADDRNUM             I2C_SADDR2_ADDRNUM_Msk
#define I2C_SADDR2_ADDR2_Pos           (1UL)                                                             /*!< ADDR2 (Bit 1)                         */
#define I2C_SADDR2_ADDR2_Msk           (0x7FUL << I2C_SADDR2_ADDR2_Pos)                                  /*!< ADDR2 (Bitfield-Mask: 0x7f)           */
#define I2C_SADDR2_ADDR2               I2C_SADDR2_ADDR2_Msk
/* =========================================================  DATA  ========================================================== */
#define I2C_DR_DATA_Pos                (0UL)                                                             /*!< DATA (Bit 0)                          */
#define I2C_DR_DATA_Msk                (0xFFUL << I2C_DR_DATA_Pos)                                       /*!< DATA (Bitfield-Mask: 0xff)            */
#define I2C_DR_DATA                    I2C_DR_DATA_Msk
/* =========================================================  STS1  ========================================================== */
#define I2C_SR1_STARTFLG_Pos           (0UL)                                                             /*!< STARTFLG (Bit 0)                      */
#define I2C_SR1_STARTFLG_Msk           (0x1UL << I2C_SR1_STARTFLG_Pos)                                   /*!< STARTFLG (Bitfield-Mask: 0x01)        */
#define I2C_SR1_STARTFLG               I2C_SR1_STARTFLG_Msk
#define I2C_SR1_ADDRFLG_Pos            (1UL)                                                             /*!< ADDRFLG (Bit 1)                       */
#define I2C_SR1_ADDRFLG_Msk            (0x1UL << I2C_SR1_ADDRFLG_Pos)                                    /*!< ADDRFLG (Bitfield-Mask: 0x01)         */
#define I2C_SR1_ADDRFLG                I2C_SR1_ADDRFLG_Msk
#define I2C_SR1_BTCFLG_Pos             (2UL)                                                             /*!< BTCFLG (Bit 2)                        */
#define I2C_SR1_BTCFLG_Msk             (0x1UL << I2C_SR1_BTCFLG_Pos)                                     /*!< BTCFLG (Bitfield-Mask: 0x01)          */
#define I2C_SR1_BTCFLG                 I2C_SR1_BTCFLG_Msk
#define I2C_SR1_ADDR10FLG_Pos          (3UL)                                                             /*!< ADDR10FLG (Bit 3)                     */
#define I2C_SR1_ADDR10FLG_Msk          (0x1UL << I2C_SR1_ADDR10FLG_Pos)                                  /*!< ADDR10FLG (Bitfield-Mask: 0x01)       */
#define I2C_SR1_ADDR10FLG              I2C_SR1_ADDR10FLG_Msk
#define I2C_SR1_STOPFLG_Pos            (4UL)                                                             /*!< STOPFLG (Bit 4)                       */
#define I2C_SR1_STOPFLG_Msk            (0x1UL << I2C_SR1_STOPFLG_Pos)                                    /*!< STOPFLG (Bitfield-Mask: 0x01)         */
#define I2C_SR1_STOPFLG                I2C_SR1_STOPFLG_Msk
#define I2C_SR1_RXBNEFLG_Pos           (6UL)                                                             /*!< RXBNEFLG (Bit 6)                      */
#define I2C_SR1_RXBNEFLG_Msk           (0x1UL << I2C_SR1_RXBNEFLG_Pos)                                   /*!< RXBNEFLG (Bitfield-Mask: 0x01)        */
#define I2C_SR1_RXBNEFLG               I2C_SR1_RXBNEFLG_Msk
#define I2C_SR1_TXBEFLG_Pos            (7UL)                                                             /*!< TXBEFLG (Bit 7)                       */
#define I2C_SR1_TXBEFLG_Msk            (0x1UL << I2C_SR1_TXBEFLG_Pos)                                    /*!< TXBEFLG (Bitfield-Mask: 0x01)         */
#define I2C_SR1_TXBEFLG                I2C_SR1_TXBEFLG_Msk
#define I2C_SR1_BERRFLG_Pos            (8UL)                                                             /*!< BERRFLG (Bit 8)                       */
#define I2C_SR1_BERRFLG_Msk            (0x1UL << I2C_SR1_BERRFLG_Pos)                                    /*!< BERRFLG (Bitfield-Mask: 0x01)         */
#define I2C_SR1_BERRFLG                I2C_SR1_BERRFLG_Msk
#define I2C_SR1_ALFLG_Pos              (9UL)                                                             /*!< ALFLG (Bit 9)                         */
#define I2C_SR1_ALFLG_Msk              (0x1UL << I2C_SR1_ALFLG_Pos)                                      /*!< ALFLG (Bitfield-Mask: 0x01)           */
#define I2C_SR1_ALFLG                  I2C_SR1_ALFLG_Msk
#define I2C_SR1_AEFLG_Pos              (10UL)                                                            /*!< AEFLG (Bit 10)                        */
#define I2C_SR1_AEFLG_Msk              (0x1UL << I2C_SR1_AEFLG_Pos)                                      /*!< AEFLG (Bitfield-Mask: 0x01)           */
#define I2C_SR1_AEFLG                  I2C_SR1_AEFLG_Msk
#define I2C_SR1_OVRURFLG_Pos           (11UL)                                                            /*!< OVRURFLG (Bit 11)                     */
#define I2C_SR1_OVRURFLG_Msk           (0x1UL << I2C_SR1_OVRURFLG_Pos)                                   /*!< OVRURFLG (Bitfield-Mask: 0x01)        */
#define I2C_SR1_OVRURFLG               I2C_SR1_OVRURFLG_Msk
#define I2C_SR1_PECEFLG_Pos            (12UL)                                                            /*!< PECEFLG (Bit 12)                      */
#define I2C_SR1_PECEFLG_Msk            (0x1UL << I2C_SR1_PECEFLG_Pos)                                    /*!< PECEFLG (Bitfield-Mask: 0x01)         */
#define I2C_SR1_PECEFLG                I2C_SR1_PECEFLG_Msk
#define I2C_SR1_TTEFLG_Pos             (14UL)                                                            /*!< TTEFLG (Bit 14)                       */
#define I2C_SR1_TTEFLG_Msk             (0x1UL << I2C_SR1_TTEFLG_Pos)                                     /*!< TTEFLG (Bitfield-Mask: 0x01)          */
#define I2C_SR1_TTEFLG                 I2C_SR1_TTEFLG_Msk
#define I2C_SR1_SMBALTFLG_Pos          (15UL)                                                            /*!< SMBALTFLG (Bit 15)                    */
#define I2C_SR1_SMBALTFLG_Msk          (0x1UL << I2C_SR1_SMBALTFLG_Pos)                                  /*!< SMBALTFLG (Bitfield-Mask: 0x01)       */
#define I2C_SR1_SMBALTFLG              I2C_SR1_SMBALTFLG_Msk
/* =========================================================  STS2  ========================================================== */
#define I2C_SR2_MSFLG_Pos              (0UL)                                                             /*!< MSFLG (Bit 0)                         */
#define I2C_SR2_MSFLG_Msk              (0x1UL << I2C_SR2_MSFLG_Pos)                                      /*!< MSFLG (Bitfield-Mask: 0x01)           */
#define I2C_SR2_MSFLG                  I2C_SR2_MSFLG_Msk
#define I2C_SR2_BUSBSYFLG_Pos          (1UL)                                                             /*!< BUSBSYFLG (Bit 1)                     */
#define I2C_SR2_BUSBSYFLG_Msk          (0x1UL << I2C_SR2_BUSBSYFLG_Pos)                                  /*!< BUSBSYFLG (Bitfield-Mask: 0x01)       */
#define I2C_SR2_BUSBSYFLG              I2C_SR2_BUSBSYFLG_Msk
#define I2C_SR2_TRFLG_Pos              (2UL)                                                             /*!< TRFLG (Bit 2)                         */
#define I2C_SR2_TRFLG_Msk              (0x1UL << I2C_SR2_TRFLG_Pos)                                      /*!< TRFLG (Bitfield-Mask: 0x01)           */
#define I2C_SR2_TRFLG                  I2C_SR2_TRFLG_Msk
#define I2C_SR2_GENCALLFLG_Pos         (4UL)                                                             /*!< GENCALLFLG (Bit 4)                    */
#define I2C_SR2_GENCALLFLG_Msk         (0x1UL << I2C_SR2_GENCALLFLG_Pos)                                 /*!< GENCALLFLG (Bitfield-Mask: 0x01)      */
#define I2C_SR2_GENCALLFLG             I2C_SR2_GENCALLFLG_Msk
#define I2C_SR2_SMBDADDRFLG_Pos        (5UL)                                                             /*!< SMBDADDRFLG (Bit 5)                   */
#define I2C_SR2_SMBDADDRFLG_Msk        (0x1UL << I2C_SR2_SMBDADDRFLG_Pos)                                /*!< SMBDADDRFLG (Bitfield-Mask: 0x01)     */
#define I2C_SR2_SMBDADDRFLG            I2C_SR2_SMBDADDRFLG_Msk
#define I2C_SR2_SMMHADDRFLG_Pos        (6UL)                                                             /*!< SMMHADDR (Bit 6)                      */
#define I2C_SR2_SMMHADDRFLG_Msk        (0x1UL << I2C_SR2_SMMHADDRFLG_Pos)                                /*!< SMMHADDR (Bitfield-Mask: 0x01)        */
#define I2C_SR2_SMMHADDRFLG            I2C_SR2_SMMHADDRFLG_Msk
#define I2C_SR2_DUALADDRFLG_Pos        (7UL)                                                             /*!< DUALADDRFLG (Bit 7)                   */
#define I2C_SR2_DUALADDRFLG_Msk        (0x1UL << I2C_SR2_DUALADDRFLG_Pos)                                /*!< DUALADDRFLG (Bitfield-Mask: 0x01)     */
#define I2C_SR2_DUALADDRFLG            I2C_SR2_DUALADDRFLG_Msk
#define I2C_SR2_PECVAL_Pos             (8UL)                                                             /*!< PECVALUE (Bit 8)                      */
#define I2C_SR2_PECVAL_Msk             (0xFFUL << I2C_SR2_PECVAL_Pos)                                    /*!< PECVALUE (Bitfield-Mask: 0xff)        */
#define I2C_SR2_PECVAL                 I2C_SR2_PECVAL_Msk
/* ========================================================  CLKCTRL  ======================================================== */
#define I2C_CLKCR_CLKCFG_Pos           (0UL)                                                             /*!< CLKS (Bit 0)                          */
#define I2C_CLKCR_CLKCFG_Msk           (0xFFFUL << I2C_CLKCR_CLKCFG_Pos)                                 /*!< CLKS (Bitfield-Mask: 0xfff)           */
#define I2C_CLKCR_CLKCFG               I2C_CLKCR_CLKCFG_Msk
#define I2C_CLKCR_FDUTYCFG_Pos         (14UL)                                                            /*!< FDUTYCFG (Bit 14)                     */
#define I2C_CLKCR_FDUTYCFG_Msk         (0x1UL << I2C_CLKCR_FDUTYCFG_Pos)                                 /*!< FDUTYCFG (Bitfield-Mask: 0x01)        */
#define I2C_CLKCR_FDUTYCFG             I2C_CLKCR_FDUTYCFG_Msk
#define I2C_CLKCR_SPEEDCFG_Pos         (15UL)                                                            /*!< SPEEDCFG (Bit 15)                     */
#define I2C_CLKCR_SPEEDCFG_Msk         (0x1UL << I2C_CLKCR_SPEEDCFG_Pos)                                 /*!< SPEEDCFG (Bitfield-Mask: 0x01)        */
#define I2C_CLKCR_SPEEDCFG             I2C_CLKCR_SPEEDCFG_Msk
/* =======================================================  RISETMAX  ======================================================== */
#define I2C_RISETMAX_RISETMAX_Pos      (0UL)                                                             /*!< RISETMAX (Bit 0)                      */
#define I2C_RISETMAX_RISETMAX_Msk      (0xFFUL << I2C_RISETMAX_RISETMAX_Pos)                             /*!< RISETMAX (Bitfield-Mask: 0x3f)        */
#define I2C_RISETMAX_RISETMAX          I2C_RISETMAX_RISETMAX_Msk
/* ========================================================  FILTER  ========================================================= */
#define I2C_FILTER_DNFCFG_Pos          (0UL)                                                             /*!< DNFCFG (Bit 0)                        */
#define I2C_FILTER_DNFCFG_Msk          (0xFUL << I2C_FILTER_DNFCFG_Pos)                                  /*!< DNFCFG (Bitfield-Mask: 0x0f)          */
#define I2C_FILTER_DNFCFG              I2C_FILTER_DNFCFG_Msk
#define I2C_FILTER_ANFDISEN_Pos        (4UL)                                                             /*!< ANFDIS (Bit 4)                        */
#define I2C_FILTER_ANFDISEN_Msk        (0x1UL << I2C_FILTER_ANFDISEN_Pos)                                /*!< ANFDIS (Bitfield-Mask: 0x01)          */
#define I2C_FILTER_ANFDISEN            I2C_FILTER_ANFDISEN_Msk

/* ================================================================================================================================== */
/* =============================================================  CAN  ============================================================== */
/* ================================================================================================================================== */
/* ============================================  Bit definition for CAN_MCTRL register  ============================================= */
#define CAN_MCR_INITREQ_Pos            (0U)                                                              /*!< INITREQ */
#define CAN_MCR_INITREQ_Msk            (0x1UL << CAN_MCR_INITREQ_Pos)                                    /*!< 0x00000001 */
#define CAN_MCR_INITREQ                CAN_MCR_INITREQ_Msk
#define CAN_MCR_SLEEPREQ_Pos           (1U)                                                              /*!< SLEEPREQ */
#define CAN_MCR_SLEEPREQ_Msk           (0x1UL << CAN_MCR_SLEEPREQ_Pos)                                   /*!< 0x00000002 */
#define CAN_MCR_SLEEPREQ               CAN_MCR_SLEEPREQ_Msk
#define CAN_MCR_TXFPCFG_Pos            (2U)                                                              /*!< TXFPCFG */
#define CAN_MCR_TXFPCFG_Msk            (0x1UL << CAN_MCR_TXFPCFG_Pos)                                    /*!< 0x00000004 */
#define CAN_MCR_TXFPCFG                CAN_MCR_TXFPCFG_Msk
#define CAN_MCR_RXFLOCK_Pos            (3U)                                                              /*!< RXFLOCK */
#define CAN_MCR_RXFLOCK_Msk            (0x1UL << CAN_MCR_RXFLOCK_Pos)                                    /*!< 0x00000008 */
#define CAN_MCR_RXFLOCK                CAN_MCR_RXFLOCK_Msk
#define CAN_MCR_ARTXMD_Pos             (4U)                                                              /*!< ARTXMD */
#define CAN_MCR_ARTXMD_Msk             (0x1UL << CAN_MCR_ARTXMD_Pos)                                     /*!< 0x00000010 */
#define CAN_MCR_ARTXMD                 CAN_MCR_ARTXMD_Msk
#define CAN_MCR_ARTXMDIS               CAN_MCR_ARTXMD                                                 /*!< RM name: ARTXMDIS, 1=disable auto retransmit */
#define CAN_MCR_AWUPCFG_Pos            (5U)                                                              /*!< AWUPCFG */
#define CAN_MCR_AWUPCFG_Msk            (0x1UL << CAN_MCR_AWUPCFG_Pos)                                    /*!< 0x00000020 */
#define CAN_MCR_AWUPCFG                CAN_MCR_AWUPCFG_Msk
#define CAN_MCR_ALBOFFM_Pos            (6U)                                                              /*!< ALBOFFM */
#define CAN_MCR_ALBOFFM_Msk            (0x1UL << CAN_MCR_ALBOFFM_Pos)                                    /*!< 0x00000040 */
#define CAN_MCR_ALBOFFM                CAN_MCR_ALBOFFM_Msk
#define CAN_MCR_TMSP_Pos               (7U)                                                              /*!< TMSP */
#define CAN_MCR_TMSP_Msk               (0x1UL << CAN_MCR_TMSP_Pos)                                       /*!< 0x00000080 */
#define CAN_MCR_TMSP                   CAN_MCR_TMSP_Msk
#define CAN_MCR_TMSEN                  CAN_MCR_TMSP                                                   /*!< RM name: TMSEN */
#define CAN_MCR_SWRST_Pos              (15U)                                                             /*!< SWRST */
#define CAN_MCR_SWRST_Msk              (0x1UL << CAN_MCR_SWRST_Pos)                                      /*!< 0x00008000 */
#define CAN_MCR_SWRST                  CAN_MCR_SWRST_Msk
#define CAN_MCR_DBGFRZE_Pos            (16U)                                                             /*!< DBGFRZE */
#define CAN_MCR_DBGFRZE_Msk            (0x1UL << CAN_MCR_DBGFRZE_Pos)                                    /*!< 0x00010000 */
#define CAN_MCR_DBGFRZE                CAN_MCR_DBGFRZE_Msk

/* =============================================  Bit definition for CAN_MSTS register  ============================================= */
#define CAN_MSR_INITFLG_Pos            (0U)                                                              /*!< INITFLG */
#define CAN_MSR_INITFLG_Msk            (0x1UL << CAN_MSR_INITFLG_Pos)                                    /*!< 0x00000001 */
#define CAN_MSR_INITFLG                CAN_MSR_INITFLG_Msk
#define CAN_MSR_SLEEPFLG_Pos           (1U)                                                              /*!< SLEEPFLG */
#define CAN_MSR_SLEEPFLG_Msk           (0x1UL << CAN_MSR_SLEEPFLG_Pos)                                   /*!< 0x00000002 */
#define CAN_MSR_SLEEPFLG               CAN_MSR_SLEEPFLG_Msk
#define CAN_MSR_ERRIFLG_Pos            (2U)                                                              /*!< ERRIFLG */
#define CAN_MSR_ERRIFLG_Msk            (0x1UL << CAN_MSR_ERRIFLG_Pos)                                    /*!< 0x00000004 */
#define CAN_MSR_ERRIFLG                CAN_MSR_ERRIFLG_Msk
#define CAN_MSR_WUPIFLG_Pos            (3U)                                                              /*!< WUPIFLG */
#define CAN_MSR_WUPIFLG_Msk            (0x1UL << CAN_MSR_WUPIFLG_Pos)                                    /*!< 0x00000008 */
#define CAN_MSR_WUPIFLG                CAN_MSR_WUPIFLG_Msk
#define CAN_MSR_SLEEPIFLG_Pos          (4U)                                                              /*!< SLEEPIFLG */
#define CAN_MSR_SLEEPIFLG_Msk          (0x1UL << CAN_MSR_SLEEPIFLG_Pos)                                  /*!< 0x00000010 */
#define CAN_MSR_SLEEPIFLG              CAN_MSR_SLEEPIFLG_Msk
#define CAN_MSR_TXMFLG_Pos             (8U)                                                              /*!< TXMFLG */
#define CAN_MSR_TXMFLG_Msk             (0x1UL << CAN_MSR_TXMFLG_Pos)                                     /*!< 0x00000100 */
#define CAN_MSR_TXMFLG                 CAN_MSR_TXMFLG_Msk
#define CAN_MSR_RXMFLG_Pos             (9U)                                                              /*!< RXMFLG */
#define CAN_MSR_RXMFLG_Msk             (0x1UL << CAN_MSR_RXMFLG_Pos)                                     /*!< 0x00000200 */
#define CAN_MSR_RXMFLG                 CAN_MSR_RXMFLG_Msk
#define CAN_MSR_LSAMVALUE_Pos          (10U)                                                             /*!< LSAMVALUE */
#define CAN_MSR_LSAMVALUE_Msk          (0x1UL << CAN_MSR_LSAMVALUE_Pos)                                  /*!< 0x00000400 */
#define CAN_MSR_LSAMVALUE              CAN_MSR_LSAMVALUE_Msk
#define CAN_MSR_RXSIGL_Pos             (11U)                                                             /*!< RXSIGL */
#define CAN_MSR_RXSIGL_Msk             (0x1UL << CAN_MSR_RXSIGL_Pos)                                     /*!< 0x00000800 */
#define CAN_MSR_RXSIGL                 CAN_MSR_RXSIGL_Msk

/* ============================================  Bit definition for CAN_TXSTS register  ============================================= */
#define CAN_TXSR_REQCFLG0_Pos          (0U)                                                              /*!< REQCFLG0 */
#define CAN_TXSR_REQCFLG0_Msk          (0x1UL << CAN_TXSR_REQCFLG0_Pos)                                  /*!< 0x00000001 */
#define CAN_TXSR_REQCFLG0              CAN_TXSR_REQCFLG0_Msk
#define CAN_TXSR_TXSUSFLG0_Pos         (1U)                                                              /*!< TXSUSFLG0 */
#define CAN_TXSR_TXSUSFLG0_Msk         (0x1UL << CAN_TXSR_TXSUSFLG0_Pos)                                 /*!< 0x00000002 */
#define CAN_TXSR_TXSUSFLG0             CAN_TXSR_TXSUSFLG0_Msk
#define CAN_TXSR_ARBLSTFLG0_Pos        (2U)                                                              /*!< ARBLSTFLG0 */
#define CAN_TXSR_ARBLSTFLG0_Msk        (0x1UL << CAN_TXSR_ARBLSTFLG0_Pos)                                /*!< 0x00000004 */
#define CAN_TXSR_ARBLSTFLG0            CAN_TXSR_ARBLSTFLG0_Msk
#define CAN_TXSR_TXERRFLG0_Pos         (3U)                                                              /*!< TXERRFLG0 */
#define CAN_TXSR_TXERRFLG0_Msk         (0x1UL << CAN_TXSR_TXERRFLG0_Pos)                                 /*!< 0x00000008 */
#define CAN_TXSR_TXERRFLG0             CAN_TXSR_TXERRFLG0_Msk
#define CAN_TXSR_ABREQFLG0_Pos         (7U)                                                              /*!< ABREQFLG0 */
#define CAN_TXSR_ABREQFLG0_Msk         (0x1UL << CAN_TXSR_ABREQFLG0_Pos)                                 /*!< 0x00000080 */
#define CAN_TXSR_ABREQFLG0             CAN_TXSR_ABREQFLG0_Msk
#define CAN_TXSR_REQCFLG1_Pos          (8U)                                                              /*!< REQCFLG1 */
#define CAN_TXSR_REQCFLG1_Msk          (0x1UL << CAN_TXSR_REQCFLG1_Pos)                                  /*!< 0x00000100 */
#define CAN_TXSR_REQCFLG1              CAN_TXSR_REQCFLG1_Msk
#define CAN_TXSR_TXSUSFLG1_Pos         (9U)                                                              /*!< TXSUSFLG1 */
#define CAN_TXSR_TXSUSFLG1_Msk         (0x1UL << CAN_TXSR_TXSUSFLG1_Pos)                                 /*!< 0x00000200 */
#define CAN_TXSR_TXSUSFLG1             CAN_TXSR_TXSUSFLG1_Msk
#define CAN_TXSR_ARBLSTFLG1_Pos        (10U)                                                             /*!< ARBLSTFLG1 */
#define CAN_TXSR_ARBLSTFLG1_Msk        (0x1UL << CAN_TXSR_ARBLSTFLG1_Pos)                                /*!< 0x00000400 */
#define CAN_TXSR_ARBLSTFLG1            CAN_TXSR_ARBLSTFLG1_Msk
#define CAN_TXSR_TXERRFLG1_Pos         (11U)                                                             /*!< TXERRFLG1 */
#define CAN_TXSR_TXERRFLG1_Msk         (0x1UL << CAN_TXSR_TXERRFLG1_Pos)                                 /*!< 0x00000800 */
#define CAN_TXSR_TXERRFLG1             CAN_TXSR_TXERRFLG1_Msk
#define CAN_TXSR_ABREQFLG1_Pos         (15U)                                                             /*!< ABREQFLG1 */
#define CAN_TXSR_ABREQFLG1_Msk         (0x1UL << CAN_TXSR_ABREQFLG1_Pos)                                 /*!< 0x00008000 */
#define CAN_TXSR_ABREQFLG1             CAN_TXSR_ABREQFLG1_Msk
#define CAN_TXSR_REQCFLG2_Pos          (16U)                                                             /*!< REQCFLG2 */
#define CAN_TXSR_REQCFLG2_Msk          (0x1UL << CAN_TXSR_REQCFLG2_Pos)                                  /*!< 0x00010000 */
#define CAN_TXSR_REQCFLG2              CAN_TXSR_REQCFLG2_Msk
#define CAN_TXSR_TXSUSFLG2_Pos         (17U)                                                             /*!< TXSUSFLG2 */
#define CAN_TXSR_TXSUSFLG2_Msk         (0x1UL << CAN_TXSR_TXSUSFLG2_Pos)                                 /*!< 0x00020000 */
#define CAN_TXSR_TXSUSFLG2             CAN_TXSR_TXSUSFLG2_Msk
#define CAN_TXSR_ARBLSTFLG2_Pos        (18U)                                                             /*!< ARBLSTFLG2 */
#define CAN_TXSR_ARBLSTFLG2_Msk        (0x1UL << CAN_TXSR_ARBLSTFLG2_Pos)                                /*!< 0x00040000 */
#define CAN_TXSR_ARBLSTFLG2            CAN_TXSR_ARBLSTFLG2_Msk
#define CAN_TXSR_TXERRFLG2_Pos         (19U)                                                             /*!< TXERRFLG2 */
#define CAN_TXSR_TXERRFLG2_Msk         (0x1UL << CAN_TXSR_TXERRFLG2_Pos)                                 /*!< 0x00080000 */
#define CAN_TXSR_TXERRFLG2             CAN_TXSR_TXERRFLG2_Msk
#define CAN_TXSR_ABREQFLG2_Pos         (23U)                                                             /*!< ABREQFLG2 */
#define CAN_TXSR_ABREQFLG2_Msk         (0x1UL << CAN_TXSR_ABREQFLG2_Pos)                                 /*!< 0x00800000 */
#define CAN_TXSR_ABREQFLG2             CAN_TXSR_ABREQFLG2_Msk
#define CAN_TXSR_EMNUM_Pos             (24U)                                                             /*!< EMNUM */
#define CAN_TXSR_EMNUM_0               (0x1UL << CAN_TXSR_EMNUM_Pos)                                     /*!< 0x01000000 */
#define CAN_TXSR_EMNUM_1               (0x2UL << CAN_TXSR_EMNUM_Pos)                                     /*!< 0x02000000 */
#define CAN_TXSR_EMNUM_Msk             (0x3UL << CAN_TXSR_EMNUM_Pos)                                     /*!< 0x03000000 */
#define CAN_TXSR_EMNUM                 CAN_TXSR_EMNUM_Msk
#define CAN_TXSR_TXMEFLG0_Pos          (26U)                                                             /*!< TXMEFLG0 */
#define CAN_TXSR_TXMEFLG0_Msk          (0x1UL << CAN_TXSR_TXMEFLG0_Pos)                                  /*!< 0x04000000 */
#define CAN_TXSR_TXMEFLG0              CAN_TXSR_TXMEFLG0_Msk
#define CAN_TXSR_TXMEFLG1_Pos          (27U)                                                             /*!< TXMEFLG1 */
#define CAN_TXSR_TXMEFLG1_Msk          (0x1UL << CAN_TXSR_TXMEFLG1_Pos)                                  /*!< 0x08000000 */
#define CAN_TXSR_TXMEFLG1              CAN_TXSR_TXMEFLG1_Msk
#define CAN_TXSR_TXMEFLG2_Pos          (28U)                                                             /*!< TXMEFLG2 */
#define CAN_TXSR_TXMEFLG2_Msk          (0x1UL << CAN_TXSR_TXMEFLG2_Pos)                                  /*!< 0x10000000 */
#define CAN_TXSR_TXMEFLG2              CAN_TXSR_TXMEFLG2_Msk
#define CAN_TXSR_LOWESTP0_Pos          (29U)                                                             /*!< LOWESTP0 */
#define CAN_TXSR_LOWESTP0_Msk          (0x1UL << CAN_TXSR_LOWESTP0_Pos)                                  /*!< 0x20000000 */
#define CAN_TXSR_LOWESTP0              CAN_TXSR_LOWESTP0_Msk
#define CAN_TXSR_LOWESTP1_Pos          (30U)                                                             /*!< LOWESTP1 */
#define CAN_TXSR_LOWESTP1_Msk          (0x1UL << CAN_TXSR_LOWESTP1_Pos)                                  /*!< 0x40000000 */
#define CAN_TXSR_LOWESTP1              CAN_TXSR_LOWESTP1_Msk
#define CAN_TXSR_LOWESTP2_Pos          (31U)                                                             /*!< LOWESTP2 */
#define CAN_TXSR_LOWESTP2_Msk          (0x1UL << CAN_TXSR_LOWESTP2_Pos)                                  /*!< 0x80000000 */
#define CAN_TXSR_LOWESTP2              CAN_TXSR_LOWESTP2_Msk

/* =============================================  Bit definition for CAN_RXF0 register  ============================================= */
#define CAN_RXF0_FMNUM0_Pos            (0U)                                                              /*!< FMNUM0 */
#define CAN_RXF0_FMNUM0_0              (0x1UL << CAN_RXF0_FMNUM0_Pos)                                    /*!< 0x00000001 */
#define CAN_RXF0_FMNUM0_1              (0x2UL << CAN_RXF0_FMNUM0_Pos)                                    /*!< 0x00000002 */
#define CAN_RXF0_FMNUM0_Msk            (0x3UL << CAN_RXF0_FMNUM0_Pos)                                    /*!< 0x00000003 */
#define CAN_RXF0_FMNUM0                CAN_RXF0_FMNUM0_Msk
#define CAN_RXF0_FFULLFLG0_Pos         (3U)                                                              /*!< FFULLFLG0 */
#define CAN_RXF0_FFULLFLG0_Msk         (0x1UL << CAN_RXF0_FFULLFLG0_Pos)                                 /*!< 0x00000008 */
#define CAN_RXF0_FFULLFLG0             CAN_RXF0_FFULLFLG0_Msk
#define CAN_RXF0_FOVRFLG0_Pos          (4U)                                                              /*!< FOVRFLG0 */
#define CAN_RXF0_FOVRFLG0_Msk          (0x1UL << CAN_RXF0_FOVRFLG0_Pos)                                  /*!< 0x00000010 */
#define CAN_RXF0_FOVRFLG0              CAN_RXF0_FOVRFLG0_Msk
#define CAN_RXF0_RFOM0_Pos             (5U)                                                              /*!< RFOM0 */
#define CAN_RXF0_RFOM0_Msk             (0x1UL << CAN_RXF0_RFOM0_Pos)                                     /*!< 0x00000020 */
#define CAN_RXF0_RFOM0                 CAN_RXF0_RFOM0_Msk

/* =============================================  Bit definition for CAN_RXF1 register  ============================================= */
#define CAN_RXF1_FMNUM1_Pos            (0U)                                                              /*!< FMNUM1 */
#define CAN_RXF1_FMNUM1_0              (0x1UL << CAN_RXF1_FMNUM1_Pos)                                    /*!< 0x00000001 */
#define CAN_RXF1_FMNUM1_1              (0x2UL << CAN_RXF1_FMNUM1_Pos)                                    /*!< 0x00000002 */
#define CAN_RXF1_FMNUM1_Msk            (0x3UL << CAN_RXF1_FMNUM1_Pos)                                    /*!< 0x00000003 */
#define CAN_RXF1_FMNUM1                CAN_RXF1_FMNUM1_Msk
#define CAN_RXF1_FFULLFLG1_Pos         (3U)                                                              /*!< FFULLFLG1 */
#define CAN_RXF1_FFULLFLG1_Msk         (0x1UL << CAN_RXF1_FFULLFLG1_Pos)                                 /*!< 0x00000008 */
#define CAN_RXF1_FFULLFLG1             CAN_RXF1_FFULLFLG1_Msk
#define CAN_RXF1_FOVRFLG1_Pos          (4U)                                                              /*!< FOVRFLG1 */
#define CAN_RXF1_FOVRFLG1_Msk          (0x1UL << CAN_RXF1_FOVRFLG1_Pos)                                  /*!< 0x00000010 */
#define CAN_RXF1_FOVRFLG1              CAN_RXF1_FOVRFLG1_Msk
#define CAN_RXF1_RFOM1_Pos             (5U)                                                              /*!< RFOM1 */
#define CAN_RXF1_RFOM1_Msk             (0x1UL << CAN_RXF1_RFOM1_Pos)                                     /*!< 0x00000020 */
#define CAN_RXF1_RFOM1                 CAN_RXF1_RFOM1_Msk

/* ============================================  Bit definition for CAN_INTEN register  ============================================= */
#define CAN_INTEN_TXMEIEN_Pos          (0U)                                                              /*!< TXMEIEN */
#define CAN_INTEN_TXMEIEN_Msk          (0x1UL << CAN_INTEN_TXMEIEN_Pos)                                  /*!< 0x00000001 */
#define CAN_INTEN_TXMEIEN              CAN_INTEN_TXMEIEN_Msk
#define CAN_INTEN_FMIEN0_Pos           (1U)                                                              /*!< FMIEN0 */
#define CAN_INTEN_FMIEN0_Msk           (0x1UL << CAN_INTEN_FMIEN0_Pos)                                   /*!< 0x00000002 */
#define CAN_INTEN_FMIEN0               CAN_INTEN_FMIEN0_Msk
#define CAN_INTEN_FFULLIEN0_Pos        (2U)                                                              /*!< FFULLIEN0 */
#define CAN_INTEN_FFULLIEN0_Msk        (0x1UL << CAN_INTEN_FFULLIEN0_Pos)                                /*!< 0x00000004 */
#define CAN_INTEN_FFULLIEN0            CAN_INTEN_FFULLIEN0_Msk
#define CAN_INTEN_FOVRIEN0_Pos         (3U)                                                              /*!< FOVRIEN0 */
#define CAN_INTEN_FOVRIEN0_Msk         (0x1UL << CAN_INTEN_FOVRIEN0_Pos)                                 /*!< 0x00000008 */
#define CAN_INTEN_FOVRIEN0             CAN_INTEN_FOVRIEN0_Msk
#define CAN_INTEN_FMIEN1_Pos           (4U)                                                              /*!< Interrupt Enable When The Number Of FIFO1 Message Is Not 0 */
#define CAN_INTEN_FMIEN1_Msk           (0x1UL << CAN_INTEN_FMIEN1_Pos)                                  /*!< 0x00000010 */
#define CAN_INTEN_FMIEN1               CAN_INTEN_FMIEN1_Msk
#define CAN_INTEN_FFULLIEN1_Pos        (5U)                                                              /*!< FFULLIEN1 */
#define CAN_INTEN_FFULLIEN1_Msk        (0x1UL << CAN_INTEN_FFULLIEN1_Pos)                                /*!< 0x00000020 */
#define CAN_INTEN_FFULLIEN1            CAN_INTEN_FFULLIEN1_Msk
#define CAN_INTEN_FOVRIEN1_Pos         (6U)                                                              /*!< FOVRIEN1 */
#define CAN_INTEN_FOVRIEN1_Msk         (0x1UL << CAN_INTEN_FOVRIEN1_Pos)                                 /*!< 0x00000040 */
#define CAN_INTEN_FOVRIEN1             CAN_INTEN_FOVRIEN1_Msk
#define CAN_INTEN_ERRWIEN_Pos          (8U)                                                              /*!< ERRWIEN */
#define CAN_INTEN_ERRWIEN_Msk          (0x1UL << CAN_INTEN_ERRWIEN_Pos)                                  /*!< 0x00000100 */
#define CAN_INTEN_ERRWIEN              CAN_INTEN_ERRWIEN_Msk
#define CAN_INTEN_ERRPIEN_Pos          (9U)                                                              /*!< ERRPIEN */
#define CAN_INTEN_ERRPIEN_Msk          (0x1UL << CAN_INTEN_ERRPIEN_Pos)                                  /*!< 0x00000200 */
#define CAN_INTEN_ERRPIEN              CAN_INTEN_ERRPIEN_Msk
#define CAN_INTEN_BOFFIEN_Pos          (10U)                                                             /*!< BOFFIEN */
#define CAN_INTEN_BOFFIEN_Msk          (0x1UL << CAN_INTEN_BOFFIEN_Pos)                                  /*!< 0x00000400 */
#define CAN_INTEN_BOFFIEN              CAN_INTEN_BOFFIEN_Msk
#define CAN_INTEN_LECIEN_Pos           (11U)                                                             /*!< LECIEN */
#define CAN_INTEN_LECIEN_Msk           (0x1UL << CAN_INTEN_LECIEN_Pos)                                   /*!< 0x00000800 */
#define CAN_INTEN_LECIEN               CAN_INTEN_LECIEN_Msk
#define CAN_INTEN_ERRIEN_Pos           (15U)                                                             /*!< ERRIEN */
#define CAN_INTEN_ERRIEN_Msk           (0x1UL << CAN_INTEN_ERRIEN_Pos)                                   /*!< 0x00008000 */
#define CAN_INTEN_ERRIEN               CAN_INTEN_ERRIEN_Msk
#define CAN_INTEN_WUPIEN_Pos           (16U)                                                             /*!< WUPIEN */
#define CAN_INTEN_WUPIEN_Msk           (0x1UL << CAN_INTEN_WUPIEN_Pos)                                   /*!< 0x00010000 */
#define CAN_INTEN_WUPIEN               CAN_INTEN_WUPIEN_Msk
#define CAN_INTEN_SLEEPIEN_Pos         (17U)                                                             /*!< SLEEPIEN */
#define CAN_INTEN_SLEEPIEN_Msk         (0x1UL << CAN_INTEN_SLEEPIEN_Pos)                                 /*!< 0x00020000 */
#define CAN_INTEN_SLEEPIEN             CAN_INTEN_SLEEPIEN_Msk

/* ============================================  Bit definition for CAN_ERRSTS register  ============================================ */
#define CAN_ERRSR_ERRWFLG_Pos          (0U)                                                              /*!< ERRWFLG */
#define CAN_ERRSR_ERRWFLG_Msk          (0x1UL << CAN_ERRSR_ERRWFLG_Pos)                                  /*!< 0x00000001 */
#define CAN_ERRSR_ERRWFLG              CAN_ERRSR_ERRWFLG_Msk
#define CAN_ERRSR_ERRPFLG_Pos          (1U)                                                              /*!< ERRPFLG */
#define CAN_ERRSR_ERRPFLG_Msk          (0x1UL << CAN_ERRSR_ERRPFLG_Pos)                                  /*!< 0x00000002 */
#define CAN_ERRSR_ERRPFLG              CAN_ERRSR_ERRPFLG_Msk
#define CAN_ERRSR_BOFLG_Pos            (2U)                                                              /*!< BOFLG */
#define CAN_ERRSR_BOFLG_Msk            (0x1UL << CAN_ERRSR_BOFLG_Pos)                                    /*!< 0x00000004 */
#define CAN_ERRSR_BOFLG                CAN_ERRSR_BOFLG_Msk
#define CAN_ERRSR_LERRC_Pos            (4U)                                                              /*!< LERRC */
#define CAN_ERRSR_LERRC_0              (0x1UL << CAN_ERRSR_LERRC_Pos)                                    /*!< 0x00000010 */
#define CAN_ERRSR_LERRC_1              (0x2UL << CAN_ERRSR_LERRC_Pos)                                    /*!< 0x00000020 */
#define CAN_ERRSR_LERRC_2              (0x4UL << CAN_ERRSR_LERRC_Pos)                                    /*!< 0x00000040 */
#define CAN_ERRSR_LERRC_Msk            (0x7UL << CAN_ERRSR_LERRC_Pos)                                    /*!< 0x00000070 */
#define CAN_ERRSR_LERRC                CAN_ERRSR_LERRC_Msk
#define CAN_ERRSR_TXERRCNT_Pos         (16U)                                                             /*!< TXERRCNT */
#define CAN_ERRSR_TXERRCNT_0           (0x1UL << CAN_ERRSR_TXERRCNT_Pos)                                 /*!< 0x00010000 */
#define CAN_ERRSR_TXERRCNT_1           (0x2UL << CAN_ERRSR_TXERRCNT_Pos)                                 /*!< 0x00020000 */
#define CAN_ERRSR_TXERRCNT_2           (0x4UL << CAN_ERRSR_TXERRCNT_Pos)                                 /*!< 0x00040000 */
#define CAN_ERRSR_TXERRCNT_3           (0x8UL << CAN_ERRSR_TXERRCNT_Pos)                                 /*!< 0x00080000 */
#define CAN_ERRSR_TXERRCNT_4           (0x10UL << CAN_ERRSR_TXERRCNT_Pos)                                /*!< 0x00100000 */
#define CAN_ERRSR_TXERRCNT_5           (0x20UL << CAN_ERRSR_TXERRCNT_Pos)                                /*!< 0x00200000 */
#define CAN_ERRSR_TXERRCNT_6           (0x40UL << CAN_ERRSR_TXERRCNT_Pos)                                /*!< 0x00400000 */
#define CAN_ERRSR_TXERRCNT_7           (0x80UL << CAN_ERRSR_TXERRCNT_Pos)                                /*!< 0x00800000 */
#define CAN_ERRSR_TXERRCNT_Msk         (0xFFUL << CAN_ERRSR_TXERRCNT_Pos)                                /*!< 0x00FF0000 */
#define CAN_ERRSR_TXERRCNT             CAN_ERRSR_TXERRCNT_Msk
#define CAN_ERRSR_RXERRCNT_Pos         (24U)                                                             /*!< RXERRCNT */
#define CAN_ERRSR_RXERRCNT_0           (0x1UL << CAN_ERRSR_RXERRCNT_Pos)                                 /*!< 0x01000000 */
#define CAN_ERRSR_RXERRCNT_1           (0x2UL << CAN_ERRSR_RXERRCNT_Pos)                                 /*!< 0x02000000 */
#define CAN_ERRSR_RXERRCNT_2           (0x4UL << CAN_ERRSR_RXERRCNT_Pos)                                 /*!< 0x04000000 */
#define CAN_ERRSR_RXERRCNT_3           (0x8UL << CAN_ERRSR_RXERRCNT_Pos)                                 /*!< 0x08000000 */
#define CAN_ERRSR_RXERRCNT_4           (0x10UL << CAN_ERRSR_RXERRCNT_Pos)                                /*!< 0x10000000 */
#define CAN_ERRSR_RXERRCNT_5           (0x20UL << CAN_ERRSR_RXERRCNT_Pos)                                /*!< 0x20000000 */
#define CAN_ERRSR_RXERRCNT_6           (0x40UL << CAN_ERRSR_RXERRCNT_Pos)                                /*!< 0x40000000 */
#define CAN_ERRSR_RXERRCNT_7           (0x80UL << CAN_ERRSR_RXERRCNT_Pos)                                /*!< 0x80000000 */
#define CAN_ERRSR_RXERRCNT_Msk         (0xFFUL << CAN_ERRSR_RXERRCNT_Pos)                                /*!< 0xFF000000 */
#define CAN_ERRSR_RXERRCNT             CAN_ERRSR_RXERRCNT_Msk

/* ============================================  Bit definition for CAN_BITTIM register  ============================================ */
#define CAN_BITTIM_BRPSC_Pos           (0U)                                                              /*!< BRPSC */
#define CAN_BITTIM_BRPSC_0             (0x1UL << CAN_BITTIM_BRPSC_Pos)                                   /*!< 0x00000001 */
#define CAN_BITTIM_BRPSC_1             (0x2UL << CAN_BITTIM_BRPSC_Pos)                                   /*!< 0x00000002 */
#define CAN_BITTIM_BRPSC_2             (0x4UL << CAN_BITTIM_BRPSC_Pos)                                   /*!< 0x00000004 */
#define CAN_BITTIM_BRPSC_3             (0x8UL << CAN_BITTIM_BRPSC_Pos)                                   /*!< 0x00000008 */
#define CAN_BITTIM_BRPSC_4             (0x10UL << CAN_BITTIM_BRPSC_Pos)                                  /*!< 0x00000010 */
#define CAN_BITTIM_BRPSC_5             (0x20UL << CAN_BITTIM_BRPSC_Pos)                                  /*!< 0x00000020 */
#define CAN_BITTIM_BRPSC_6             (0x40UL << CAN_BITTIM_BRPSC_Pos)                                  /*!< 0x00000040 */
#define CAN_BITTIM_BRPSC_7             (0x80UL << CAN_BITTIM_BRPSC_Pos)                                  /*!< 0x00000080 */
#define CAN_BITTIM_BRPSC_8             (0x100UL << CAN_BITTIM_BRPSC_Pos)                                 /*!< 0x00000100 */
#define CAN_BITTIM_BRPSC_9             (0x200UL << CAN_BITTIM_BRPSC_Pos)                                 /*!< 0x00000200 */
#define CAN_BITTIM_BRPSC_Msk           (0x3FFUL << CAN_BITTIM_BRPSC_Pos)                                 /*!< 0x000003FF */
#define CAN_BITTIM_BRPSC               CAN_BITTIM_BRPSC_Msk
#define CAN_BITTIM_TIMSEG1_Pos         (16U)                                                             /*!< TIMSEG1 */
#define CAN_BITTIM_TIMSEG1_0           (0x1UL << CAN_BITTIM_TIMSEG1_Pos)                                 /*!< 0x00010000 */
#define CAN_BITTIM_TIMSEG1_1           (0x2UL << CAN_BITTIM_TIMSEG1_Pos)                                 /*!< 0x00020000 */
#define CAN_BITTIM_TIMSEG1_2           (0x4UL << CAN_BITTIM_TIMSEG1_Pos)                                 /*!< 0x00040000 */
#define CAN_BITTIM_TIMSEG1_3           (0x8UL << CAN_BITTIM_TIMSEG1_Pos)                                 /*!< 0x00080000 */
#define CAN_BITTIM_TIMSEG1_Msk         (0xFUL << CAN_BITTIM_TIMSEG1_Pos)                                 /*!< 0x000F0000 */
#define CAN_BITTIM_TIMSEG1             CAN_BITTIM_TIMSEG1_Msk
#define CAN_BITTIM_TIMSEG2_Pos         (20U)                                                             /*!< TIMSEG2 */
#define CAN_BITTIM_TIMSEG2_0           (0x1UL << CAN_BITTIM_TIMSEG2_Pos)                                 /*!< 0x00100000 */
#define CAN_BITTIM_TIMSEG2_1           (0x2UL << CAN_BITTIM_TIMSEG2_Pos)                                 /*!< 0x00200000 */
#define CAN_BITTIM_TIMSEG2_2           (0x4UL << CAN_BITTIM_TIMSEG2_Pos)                                 /*!< 0x00400000 */
#define CAN_BITTIM_TIMSEG2_Msk         (0x7UL << CAN_BITTIM_TIMSEG2_Pos)                                 /*!< 0x00700000 */
#define CAN_BITTIM_TIMSEG2             CAN_BITTIM_TIMSEG2_Msk
#define CAN_BITTIM_RSYNJW_Pos          (24U)                                                             /*!< RSYNJW */
#define CAN_BITTIM_RSYNJW_0            (0x1UL << CAN_BITTIM_RSYNJW_Pos)                                  /*!< 0x01000000 */
#define CAN_BITTIM_RSYNJW_1            (0x2UL << CAN_BITTIM_RSYNJW_Pos)                                  /*!< 0x02000000 */
#define CAN_BITTIM_RSYNJW_Msk          (0x3UL << CAN_BITTIM_RSYNJW_Pos)                                  /*!< 0x03000000 */
#define CAN_BITTIM_RSYNJW              CAN_BITTIM_RSYNJW_Msk
#define CAN_BITTIM_LBKMEN_Pos          (30U)                                                             /*!< LBKMEN */
#define CAN_BITTIM_LBKMEN_Msk          (0x1UL << CAN_BITTIM_LBKMEN_Pos)                                  /*!< 0x40000000 */
#define CAN_BITTIM_LBKMEN              CAN_BITTIM_LBKMEN_Msk
#define CAN_BITTIM_SILMEN_Pos          (31U)                                                             /*!< SILMEN */
#define CAN_BITTIM_SILMEN_Msk          (0x1UL << CAN_BITTIM_SILMEN_Pos)                                  /*!< 0x80000000 */
#define CAN_BITTIM_SILMEN              CAN_BITTIM_SILMEN_Msk

/* ============================================  Bit definition for CAN_TXMID register  ============================================ */
#define CAN_TXMID_TXMREQ_Pos           (0U)                                                              /*!< TXMREQ */
#define CAN_TXMID_TXMREQ_Msk           (0x1UL << CAN_TXMID_TXMREQ_Pos)                                   /*!< 0x00000001 */
#define CAN_TXMID_TXMREQ               CAN_TXMID_TXMREQ_Msk
#define CAN_TXMID_TXRFREQ_Pos          (1U)                                                              /*!< TXRFREQ */
#define CAN_TXMID_TXRFREQ_Msk          (0x1UL << CAN_TXMID_TXRFREQ_Pos)                                  /*!< 0x00000002 */
#define CAN_TXMID_TXRFREQ              CAN_TXMID_TXRFREQ_Msk
#define CAN_TXMID_IDTYPESEL_Pos        (2U)                                                              /*!< IDTYPESEL */
#define CAN_TXMID_IDTYPESEL_Msk        (0x1UL << CAN_TXMID_IDTYPESEL_Pos)                                /*!< 0x00000004 */
#define CAN_TXMID_IDTYPESEL            CAN_TXMID_IDTYPESEL_Msk
#define CAN_TXMID_EXTID_Pos            (3U)                                                              /*!< EXTID */
#define CAN_TXMID_EXTID_Msk            (0x1FFFFFFFUL << CAN_TXMID_EXTID_Pos)                             /*!< 0xFFFFFFF8UL */
#define CAN_TXMID_EXTID                CAN_TXMID_EXTID_Msk
#define CAN_TXMID_STDID_Pos            (21U)                                                             /*!< STDID */
#define CAN_TXMID_STDID_Msk            (0x7FFUL << CAN_TXMID_STDID_Pos)                                  /*!< 0xFFE00000 */
#define CAN_TXMID_STDID                CAN_TXMID_STDID_Msk

/* ===========================================  Bit definition for CAN_TXDLEN register  ============================================ */
#define CAN_TXDLEN_TXDLCFG_Pos          (0U)                                                              /*!< DLCODE */
#define CAN_TXDLEN_TXDLCFG_0            (0x1UL << CAN_TXDLEN_TXDLCFG_Pos)                                  /*!< 0x00000001 */
#define CAN_TXDLEN_TXDLCFG_1            (0x2UL << CAN_TXDLEN_TXDLCFG_Pos)                                  /*!< 0x00000002 */
#define CAN_TXDLEN_TXDLCFG_2            (0x4UL << CAN_TXDLEN_TXDLCFG_Pos)                                  /*!< 0x00000004 */
#define CAN_TXDLEN_TXDLCFG_3            (0x8UL << CAN_TXDLEN_TXDLCFG_Pos)                                  /*!< 0x00000008 */
#define CAN_TXDLEN_TXDLCFG_Msk          (0xFUL << CAN_TXDLEN_TXDLCFG_Pos)                                  /*!< 0x0000000F */
#define CAN_TXDLEN_TXDLCFG              CAN_TXDLEN_TXDLCFG_Msk
#define CAN_TXDLEN_TXTIMEP_Pos             (8U)                                                              /*!< TXTIMEP (RM CAN_TXDLENx bit 8) */
#define CAN_TXDLEN_TXTIMEP_Msk             (0x1UL << CAN_TXDLEN_TXTIMEP_Pos)                                     /*!< 0x00000100 */
#define CAN_TXDLEN_TXTIMEP                 CAN_TXDLEN_TXTIMEP_Msk                                                 /*!< RM name: TXTIMEP; TXDLEN[31:16] reserved, no TIME field */

/* ============================================  Bit definition for CAN_TXMDL register  ============================================ */
#define CAN_TXMDL_DATABYTE_Pos         (0U)                                                              /*!< DATABYTE0 */
#define CAN_TXMDL_DATABYTE_Msk         (0xFFUL << CAN_TXMDL_DATABYTE_Pos)                                /*!< 0x000000FF */
#define CAN_TXMDL_DATABYTE             CAN_TXMDL_DATABYTE_Msk

/* ============================================  Bit definition for CAN_RXMID register  ============================================ */
#define CAN_RXMID_RFTXREQ_Pos          (1U)                                                              /*!< RFTXREQ */
#define CAN_RXMID_RFTXREQ_Msk          (0x1UL << CAN_RXMID_RFTXREQ_Pos)                                  /*!< 0x00000002 */
#define CAN_RXMID_RFTXREQ              CAN_RXMID_RFTXREQ_Msk
#define CAN_RXMID_IDTYPESEL_Pos        (2U)                                                              /*!< IDTYPESEL */
#define CAN_RXMID_IDTYPESEL_Msk        (0x1UL << CAN_RXMID_IDTYPESEL_Pos)                                /*!< 0x00000004 */
#define CAN_RXMID_IDTYPESEL            CAN_RXMID_IDTYPESEL_Msk
#define CAN_RXMID_EXTID_Pos            (3U)                                                              /*!< EXTID */
#define CAN_RXMID_EXTID_Msk            (0x1FFFFFFFUL << CAN_RXMID_EXTID_Pos)                             /*!< 0xFFFFFFF8UL */
#define CAN_RXMID_EXTID                CAN_RXMID_EXTID_Msk
#define CAN_RXMID_STDID_Pos            (21U)                                                             /*!< STDID */
#define CAN_RXMID_STDID_Msk            (0x7FFUL << CAN_RXMID_STDID_Pos)                                  /*!< 0xFFE00000 */
#define CAN_RXMID_STDID                CAN_RXMID_STDID_Msk

/* ===========================================  Bit definition for CAN_RXDLEN register  ============================================ */
#define CAN_RXDLEN_DLCODE_Pos          (0U)                                                              /*!< DLCODE */
#define CAN_RXDLEN_DLCODE_Msk          (0xFUL << CAN_RXDLEN_DLCODE_Pos)                                  /*!< 0x0000000F */
#define CAN_RXDLEN_DLCODE              CAN_RXDLEN_DLCODE_Msk
#define CAN_RXDLEN_FMIDX_Pos           (8U)                                                              /*!< FMIDX */
#define CAN_RXDLEN_FMIDX_Msk           (0xFFUL << CAN_RXDLEN_FMIDX_Pos)                                  /*!< 0x0000FF00 */
#define CAN_RXDLEN_FMIDX               CAN_RXDLEN_FMIDX_Msk
#define CAN_RXDLEN_TIME_Pos            (16U)                                                             /*!< TIME */
#define CAN_RXDLEN_TIME_Msk            (0xFFFFUL << CAN_RXDLEN_TIME_Pos)                                 /*!< 0xFFFF0000 */
#define CAN_RXDLEN_TIME                CAN_RXDLEN_TIME_Msk

/* ============================================  Bit definition for CAN_RXMDL register  ============================================ */
#define CAN_RXMDL_DATABYTE_Pos         (0U)                                                              /*!< DATABYTE1 */
#define CAN_RXMDL_DATABYTE_Msk         (0xFFUL << CAN_RXMDL_DATABYTE_Pos)                                /*!< 0x000000FF */
#define CAN_RXMDL_DATABYTE             CAN_RXMDL_DATABYTE_Msk

/* ============================================  Bit definition for CAN_FCTRL register  ============================================= */
#define CAN_FCR_FINITEN_Pos            (0U)                                                              /*!< FINITEN */
#define CAN_FCR_FINITEN_Msk            (0x1UL << CAN_FCR_FINITEN_Pos)                                    /*!< 0x00000001 */
#define CAN_FCR_FINITEN                CAN_FCR_FINITEN_Msk

/* ============================================  Bit definition for CAN_FMCFG register  ============================================= */
#define CAN_FMCFG_FMCFG_Pos            (0U)                                                              /*!< Filter mode */
#define CAN_FMCFG_FMCFG_Msk            (0x1UL << CAN_FMCFG_FMCFG_Pos)                                    /*!< 0x00000001 */
#define CAN_FMCFG_FMCFG                CAN_FMCFG_FMCFG_Msk

/* ============================================  Bit definition for CAN_FSCFG register  ============================================= */
#define CAN_FSCFG_FSCFG_Pos            (0U)                                                              /*!< Filter bit */
#define CAN_FSCFG_FSCFG_Msk            (0x1UL << CAN_FSCFG_FSCFG_Pos)                                    /*!< 0x00000001 */
#define CAN_FSCFG_FSCFG                CAN_FSCFG_FSCFG_Msk

/* ============================================  Bit definition for CAN_FFASS register  ============================================= */
#define CAN_FFASS_FFASS_Pos            (0U)                                                              /*!< Configure Filterx Associated with FIFO */
#define CAN_FFASS_FFASS_Msk            (0x1UL << CAN_FFASS_FFASS_Pos)                                    /*!< 0x00000001 */
#define CAN_FFASS_FFASS                CAN_FFASS_FFASS_Msk

/* =============================================  Bit definition for CAN_FACT register  ============================================= */
#define CAN_FACT_FACT_Pos              (0U)                                                              /*!< Filterx Active */
#define CAN_FACT_FACT_Msk              (0x1UL << CAN_FACT_FACT_Pos)                                      /*!< 0x00000001 */
#define CAN_FACT_FACT                  CAN_FACT_FACT_Msk

/* ================================================================================================================================== */
/* =============================================================  ADC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for ADC_SR register  ============================================== */
#define ADC_SR_RDYFLG_Pos              (0U)                                                              /*!< ADC Ready Flag */
#define ADC_SR_RDYFLG_Msk              (0x1UL << ADC_SR_RDYFLG_Pos)                                      /*!< 0x00000001 */
#define ADC_SR_RDYFLG                  ADC_SR_RDYFLG_Msk
#define ADC_SR_EOSFLG_Pos              (1U)                                                              /*!< ADC group regular End of sampling flag */
#define ADC_SR_EOSFLG_Msk              (0x1UL << ADC_SR_EOSFLG_Pos)                                      /*!< 0x00000002 */
#define ADC_SR_EOSFLG                  ADC_SR_EOSFLG_Msk
#define ADC_SR_EORCFLG_Pos             (2U)                                                              /*!< ADC group regular end of unitary conversion flag */
#define ADC_SR_EORCFLG_Msk             (0x1UL << ADC_SR_EORCFLG_Pos)                                     /*!< 0x00000004 */
#define ADC_SR_EORCFLG                 ADC_SR_EORCFLG_Msk
#define ADC_SR_EORSFLG_Pos             (3U)                                                              /*!< ADC group regular end of sequence conversions flag */
#define ADC_SR_EORSFLG_Msk             (0x1UL << ADC_SR_EORSFLG_Pos)                                     /*!< 0x00000008 */
#define ADC_SR_EORSFLG                 ADC_SR_EORSFLG_Msk
#define ADC_SR_OVRFLG_Pos              (4U)                                                              /*!< ADC group regular overrun flag */
#define ADC_SR_OVRFLG_Msk              (0x1UL << ADC_SR_OVRFLG_Pos)                                      /*!< 0x00000010 */
#define ADC_SR_OVRFLG                  ADC_SR_OVRFLG_Msk
#define ADC_SR_FINSEQNUM1_Pos          (8U)                                                              /*!< NUM.1 of Sequential Section Sampling Finish */
#define ADC_SR_FINSEQNUM1_Msk          (0x1UL << ADC_SR_FINSEQNUM1_Pos)                                  /*!< 0x00000100 */
#define ADC_SR_FINSEQNUM1              ADC_SR_FINSEQNUM1_Msk
#define ADC_SR_FINSEQNUM2_Pos          (9U)                                                              /*!< NUM.2 of Sequential Section Sampling Finish */
#define ADC_SR_FINSEQNUM2_Msk          (0x1UL << ADC_SR_FINSEQNUM2_Pos)                                  /*!< 0x00000200 */
#define ADC_SR_FINSEQNUM2              ADC_SR_FINSEQNUM2_Msk
#define ADC_SR_FINSEQNUM3_Pos          (10U)                                                             /*!< NUM.3 of Sequential Section Sampling Finish */
#define ADC_SR_FINSEQNUM3_Msk          (0x1UL << ADC_SR_FINSEQNUM3_Pos)                                  /*!< 0x00000400 */
#define ADC_SR_FINSEQNUM3              ADC_SR_FINSEQNUM3_Msk
#define ADC_SR_VBUFRDYFLG_Pos          (15U)                                                             /*!< VREFBUF Complete Flag */
#define ADC_SR_VBUFRDYFLG_Msk          (0x1UL << ADC_SR_VBUFRDYFLG_Pos)                                  /*!< 0x00008000 */
#define ADC_SR_VBUFRDYFLG              ADC_SR_VBUFRDYFLG_Msk

/* =============================================  Bit definition for ADC_IER register  ============================================== */
#define ADC_IER_RDYIEN_Pos             (0U)                                                              /*!< ADC Ready Interrupt Enable */
#define ADC_IER_RDYIEN_Msk             (0x1UL << ADC_IER_RDYIEN_Pos)                                     /*!< 0x00000001 */
#define ADC_IER_RDYIEN                 ADC_IER_RDYIEN_Msk
#define ADC_IER_EOSFIEN_Pos            (1U)                                                              /*!< ADC group regular end of sampling interrupt */
#define ADC_IER_EOSFIEN_Msk            (0x1UL << ADC_IER_EOSFIEN_Pos)                                    /*!< 0x00000002 */
#define ADC_IER_EOSFIEN                ADC_IER_EOSFIEN_Msk
#define ADC_IER_EORCIEN_Pos            (2U)                                                              /*!< ADC group regular end of unitary conversion interrupt */
#define ADC_IER_EORCIEN_Msk            (0x1UL << ADC_IER_EORCIEN_Pos)                                    /*!< 0x00000004 */
#define ADC_IER_EORCIEN                ADC_IER_EORCIEN_Msk
#define ADC_IER_EORSIEN_Pos            (3U)                                                              /*!< ADC group regular end of sequence conversions interrupt */
#define ADC_IER_EORSIEN_Msk            (0x1UL << ADC_IER_EORSIEN_Pos)                                    /*!< 0x00000008 */
#define ADC_IER_EORSIEN                ADC_IER_EORSIEN_Msk
#define ADC_IER_ORIEN_Pos              (4U)                                                              /*!< ADC group regular overrun interrupt */
#define ADC_IER_ORIEN_Msk              (0x1UL << ADC_IER_ORIEN_Pos)                                      /*!< 0x00000010 */
#define ADC_IER_ORIEN                  ADC_IER_ORIEN_Msk
#define ADC_IER_FINSEQNUM1IEN_Pos      (8U)                                                              /*!< NUM.1 of Sequential Section Sampling Finish interrupt */
#define ADC_IER_FINSEQNUM1IEN_Msk      (0x1UL << ADC_IER_FINSEQNUM1IEN_Pos)                              /*!< 0x00000100 */
#define ADC_IER_FINSEQNUM1IEN          ADC_IER_FINSEQNUM1IEN_Msk
#define ADC_IER_FINSEQNUM2IEN_Pos      (9U)                                                              /*!< NUM.2 of Sequential Section Sampling Finish interrupt */
#define ADC_IER_FINSEQNUM2IEN_Msk      (0x1UL << ADC_IER_FINSEQNUM2IEN_Pos)                              /*!< 0x00000200 */
#define ADC_IER_FINSEQNUM2IEN          ADC_IER_FINSEQNUM2IEN_Msk
#define ADC_IER_FINSEQNUM3IEN_Pos      (10U)                                                             /*!< NUM.3 of Sequential Section Sampling Finish interrupt */
#define ADC_IER_FINSEQNUM3IEN_Msk      (0x1UL << ADC_IER_FINSEQNUM3IEN_Pos)                              /*!< 0x00000400 */
#define ADC_IER_FINSEQNUM3IEN          ADC_IER_FINSEQNUM3IEN_Msk
#define ADC_IER_VBUFRDYIEN_Pos         (15U)                                                             /*!< VREFBUF Complete Interrupt */
#define ADC_IER_VBUFRDYIEN_Msk         (0x1UL << ADC_IER_VBUFRDYIEN_Pos)                                 /*!< 0x00008000 */
#define ADC_IER_VBUFRDYIEN             ADC_IER_VBUFRDYIEN_Msk

/* ==============================================  Bit definition for ADC_CR register  ============================================== */
#define ADC_CR_ADCEN_Pos               (0U)                                                              /*!< ADC enable */
#define ADC_CR_ADCEN_Msk               (0x1UL << ADC_CR_ADCEN_Pos)                                       /*!< 0x00000001 */
#define ADC_CR_ADCEN                   ADC_CR_ADCEN_Msk
#define ADC_CR_START_Pos               (2U)                                                              /*!< ADC group regular conversion start */
#define ADC_CR_START_Msk               (0x1UL << ADC_CR_START_Pos)                                       /*!< 0x00000004 */
#define ADC_CR_START                   ADC_CR_START_Msk
#define ADC_CR_STOP_Pos                (4U)                                                              /*!< ADC group regular conversion stop */
#define ADC_CR_STOP_Msk                (0x1UL << ADC_CR_STOP_Pos)                                        /*!< 0x00000010 */
#define ADC_CR_STOP                    ADC_CR_STOP_Msk
#define ADC_CR_TSENP_Pos               (16U)                                                             /*!< TS_ENP */
#define ADC_CR_TSENP_Msk               (0x1UL << ADC_CR_TSENP_Pos)                                       /*!< 0x00010000 */
#define ADC_CR_TSENP                   ADC_CR_TSENP_Msk
#define ADC_CR_VREFSEL_Pos             (17U)                                                             /*!< VREF_SEL */
#define ADC_CR_VREFSEL_0               (0x1UL << ADC_CR_VREFSEL_Pos)                                     /*!< 0x00020000 */
#define ADC_CR_VREFSEL_1               (0x2UL << ADC_CR_VREFSEL_Pos)                                     /*!< 0x00040000 */
#define ADC_CR_VREFSEL_Msk             (0x3UL << ADC_CR_VREFSEL_Pos)                                     /*!< 0x00060000 */
#define ADC_CR_VREFSEL                 ADC_CR_VREFSEL_Msk
#define ADC_CR_VBUFVOUTSEL_Pos         (19U)                                                             /*!< VREFBUF_VOUT_SEL */
#define ADC_CR_VBUFVOUTSEL_0           (0x1UL << ADC_CR_VBUFVOUTSEL_Pos)                                 /*!< 0x00080000 */
#define ADC_CR_VBUFVOUTSEL_1           (0x2UL << ADC_CR_VBUFVOUTSEL_Pos)                                 /*!< 0x00100000 */
#define ADC_CR_VBUFVOUTSEL_2           (0x4UL << ADC_CR_VBUFVOUTSEL_Pos)                                 /*!< 0x00200000 */
#define ADC_CR_VBUFVOUTSEL_Msk         (0x7UL << ADC_CR_VBUFVOUTSEL_Pos)                                 /*!< 0x00380000 */
#define ADC_CR_VBUFVOUTSEL             ADC_CR_VBUFVOUTSEL_Msk
#define ADC_CR_VBUFEN_Pos              (22U)                                                             /*!< VREFBUF Enable */
#define ADC_CR_VBUFEN_Msk              (0x1UL << ADC_CR_VBUFEN_Pos)                                      /*!< 0x00400000 */
#define ADC_CR_VBUFEN                  ADC_CR_VBUFEN_Msk
#define ADC_CR_RESCFG_Pos              (28U)                                                             /*!< FAST_CONV */
#define ADC_CR_RESCFG_0                (0x1UL << ADC_CR_RESCFG_Pos)                                      /*!< 0x10000000 */
#define ADC_CR_RESCFG_1                (0x2UL << ADC_CR_RESCFG_Pos)                                      /*!< 0x20000000 */
#define ADC_CR_RESCFG_Msk              (0x3UL << ADC_CR_RESCFG_Pos)                                      /*!< 0x30000000 */
#define ADC_CR_RESCFG                  ADC_CR_RESCFG_Msk
#define ADC_CR_MODESEL_Pos             (30U)                                                             /*!< MODE_SEL */
#define ADC_CR_MODESEL_0               (0x1UL << ADC_CR_MODESEL_Pos)                                     /*!< 0x40000000 */
#define ADC_CR_MODESEL_1               (0x2UL << ADC_CR_MODESEL_Pos)                                     /*!< 0x80000000 */
#define ADC_CR_MODESEL_Msk             (0x3UL << ADC_CR_MODESEL_Pos)                                     /*!< 0xC0000000 */
#define ADC_CR_MODESEL                 ADC_CR_MODESEL_Msk

/* ============================================  Bit definition for ADC_CFG1 register  ============================================= */
#define ADC_CFG1_DMAEN_Pos             (0U)                                                              /*!< ADC DMA transfer enable */
#define ADC_CFG1_DMAEN_Msk             (0x1UL << ADC_CFG1_DMAEN_Pos)                                     /*!< 0x00000001 */
#define ADC_CFG1_DMAEN                 ADC_CFG1_DMAEN_Msk
#define ADC_CFG1_DMACFG_Pos            (1U)                                                              /*!< ADC DMA transfer configuration */
#define ADC_CFG1_DMACFG_Msk            (0x1UL << ADC_CFG1_DMACFG_Pos)                                    /*!< 0x00000002 */
#define ADC_CFG1_DMACFG                ADC_CFG1_DMACFG_Msk
#define ADC_CFG1_ALIGN_Pos             (5U)                                                              /*!< Data alignment */
#define ADC_CFG1_ALIGN_Msk             (0x1UL << ADC_CFG1_ALIGN_Pos)                                     /*!< 0x00000020 */
#define ADC_CFG1_ALIGN                 ADC_CFG1_ALIGN_Msk
#define ADC_CFG1_EXTSEL1_Pos           (6U)                                                              /*!< ADC group regular external trigger source */
#define ADC_CFG1_EXTSEL1_0             (0x1UL << ADC_CFG1_EXTSEL1_Pos)                                   /*!< 0x00000040 */
#define ADC_CFG1_EXTSEL1_1             (0x2UL << ADC_CFG1_EXTSEL1_Pos)                                   /*!< 0x00000080 */
#define ADC_CFG1_EXTSEL1_2             (0x4UL << ADC_CFG1_EXTSEL1_Pos)                                   /*!< 0x00000100 */
#define ADC_CFG1_EXTSEL1_Msk           (0x7UL << ADC_CFG1_EXTSEL1_Pos)                                   /*!< 0x000001C0 */
#define ADC_CFG1_EXTSEL1               ADC_CFG1_EXTSEL1_Msk
#define ADC_CFG1_EXTEN1_Pos            (10U)                                                             /*!< ADC group regular external trigger polarity */
#define ADC_CFG1_EXTEN1_0              (0x1UL << ADC_CFG1_EXTEN1_Pos)                                    /*!< 0x00000400 */
#define ADC_CFG1_EXTEN1_1              (0x2UL << ADC_CFG1_EXTEN1_Pos)                                    /*!< 0x00000800 */
#define ADC_CFG1_EXTEN1_Msk            (0x3UL << ADC_CFG1_EXTEN1_Pos)                                    /*!< 0x00000C00 */
#define ADC_CFG1_EXTEN1                ADC_CFG1_EXTEN1_Msk
#define ADC_CFG1_OVRMOD_Pos            (12U)                                                             /*!< ADC group regular overrun configuration */
#define ADC_CFG1_OVRMOD_Msk            (0x1UL << ADC_CFG1_OVRMOD_Pos)                                    /*!< 0x00001000 */
#define ADC_CFG1_OVRMOD                ADC_CFG1_OVRMOD_Msk
#define ADC_CFG1_CONT_Pos              (13U)                                                             /*!< ADC group regular continuous conversion mode */
#define ADC_CFG1_CONT_Msk              (0x1UL << ADC_CFG1_CONT_Pos)                                      /*!< 0x00002000 */
#define ADC_CFG1_CONT                  ADC_CFG1_CONT_Msk
#define ADC_CFG1_DLYCM_Pos             (14U)                                                             /*!< ADC low power auto wait */
#define ADC_CFG1_DLYCM_Msk             (0x1UL << ADC_CFG1_DLYCM_Pos)                                     /*!< 0x00004000 */
#define ADC_CFG1_DLYCM                 ADC_CFG1_DLYCM_Msk
#define ADC_CFG1_AUTOFF_Pos            (15U)                                                             /*!< ADC low power auto wait */
#define ADC_CFG1_AUTOFF_Msk            (0x1UL << ADC_CFG1_AUTOFF_Pos)                                    /*!< 0x00008000 */
#define ADC_CFG1_AUTOFF                ADC_CFG1_AUTOFF_Msk
#define ADC_CFG1_DISCEN_Pos            (16U)                                                             /*!< ADC group regular sequencer discontinuous mode */
#define ADC_CFG1_DISCEN_Msk            (0x1UL << ADC_CFG1_DISCEN_Pos)                                    /*!< 0x00010000 */
#define ADC_CFG1_DISCEN                ADC_CFG1_DISCEN_Msk
#define ADC_CFG1_DISCNUM_Pos           (17U)                                                             /*!< ADC group regular sequencer discontinuous number of ranks */
#define ADC_CFG1_DISCNUM_0             (0x1UL << ADC_CFG1_DISCNUM_Pos)                                   /*!< 0x00020000 */
#define ADC_CFG1_DISCNUM_1             (0x2UL << ADC_CFG1_DISCNUM_Pos)                                   /*!< 0x00040000 */
#define ADC_CFG1_DISCNUM_2             (0x4UL << ADC_CFG1_DISCNUM_Pos)                                   /*!< 0x00080000 */
#define ADC_CFG1_DISCNUM_Msk           (0x7UL << ADC_CFG1_DISCNUM_Pos)                                   /*!< 0x000E0000 */
#define ADC_CFG1_DISCNUM               ADC_CFG1_DISCNUM_Msk

/* ============================================  Bit definition for ADC_CFG2 register  ============================================= */
#define ADC_CFG2_SEQEN_Pos             (0U)                                                              /*!< Sequential Section Sampling Enable */
#define ADC_CFG2_SEQEN_Msk             (0x1UL << ADC_CFG2_SEQEN_Pos)                                     /*!< 0x00000001 */
#define ADC_CFG2_SEQEN                 ADC_CFG2_SEQEN_Msk
#define ADC_CFG2_TGAP_Pos              (8U)                                                              /*!< Time of The Gap between Conversions in Sequential Section Configure */
#define ADC_CFG2_TGAP_0                (0x1UL << ADC_CFG2_TGAP_Pos)                                      /*!< 0x00000100 */
#define ADC_CFG2_TGAP_1                (0x2UL << ADC_CFG2_TGAP_Pos)                                      /*!< 0x00000200 */
#define ADC_CFG2_TGAP_2                (0x4UL << ADC_CFG2_TGAP_Pos)                                      /*!< 0x00000400 */
#define ADC_CFG2_TGAP_3                (0x8UL << ADC_CFG2_TGAP_Pos)                                      /*!< 0x00000800 */
#define ADC_CFG2_TGAP_Msk              (0xFUL << ADC_CFG2_TGAP_Pos)                                      /*!< 0x00000F00 */
#define ADC_CFG2_TGAP                  ADC_CFG2_TGAP_Msk

/* ============================================  Bit definition for ADC_CFG3 register  ============================================= */
#define ADC_CFG3_EXTEN2_Pos            (0U)                                                              /*!< EXTEN2 */
#define ADC_CFG3_EXTEN2_0              (0x1UL << ADC_CFG3_EXTEN2_Pos)                                    /*!< 0x00000001 */
#define ADC_CFG3_EXTEN2_1              (0x2UL << ADC_CFG3_EXTEN2_Pos)                                    /*!< 0x00000002 */
#define ADC_CFG3_EXTEN2_Msk            (0x3UL << ADC_CFG3_EXTEN2_Pos)                                    /*!< 0x00000003 */
#define ADC_CFG3_EXTEN2                ADC_CFG3_EXTEN2_Msk
#define ADC_CFG3_EXTTRGSEL2_Pos        (2U)                                                              /*!< EXTSEL2 */
#define ADC_CFG3_EXTTRGSEL2_0          (0x1UL << ADC_CFG3_EXTTRGSEL2_Pos)                                /*!< 0x00000004 */
#define ADC_CFG3_EXTTRGSEL2_1          (0x2UL << ADC_CFG3_EXTTRGSEL2_Pos)                                /*!< 0x00000008 */
#define ADC_CFG3_EXTTRGSEL2_2          (0x4UL << ADC_CFG3_EXTTRGSEL2_Pos)                                /*!< 0x00000010 */
#define ADC_CFG3_EXTTRGSEL2_Msk        (0x7UL << ADC_CFG3_EXTTRGSEL2_Pos)                                /*!< 0x0000001C */
#define ADC_CFG3_EXTTRGSEL2            ADC_CFG3_EXTTRGSEL2_Msk
#define ADC_CFG3_EXTEN3_Pos            (8U)                                                              /*!< EXTEN3 */
#define ADC_CFG3_EXTEN3_0              (0x1UL << ADC_CFG3_EXTEN3_Pos)                                    /*!< 0x00000100 */
#define ADC_CFG3_EXTEN3_1              (0x2UL << ADC_CFG3_EXTEN3_Pos)                                    /*!< 0x00000200 */
#define ADC_CFG3_EXTEN3_Msk            (0x3UL << ADC_CFG3_EXTEN3_Pos)                                    /*!< 0x00000300 */
#define ADC_CFG3_EXTEN3                ADC_CFG3_EXTEN3_Msk
#define ADC_CFG3_EXTTRGSEL3_Pos        (10U)                                                             /*!< EXTSEL3 */
#define ADC_CFG3_EXTTRGSEL3_0          (0x1UL << ADC_CFG3_EXTTRGSEL3_Pos)                                /*!< 0x00000400 */
#define ADC_CFG3_EXTTRGSEL3_1          (0x2UL << ADC_CFG3_EXTTRGSEL3_Pos)                                /*!< 0x00000800 */
#define ADC_CFG3_EXTTRGSEL3_2          (0x4UL << ADC_CFG3_EXTTRGSEL3_Pos)                                /*!< 0x00001000 */
#define ADC_CFG3_EXTTRGSEL3_Msk        (0x7UL << ADC_CFG3_EXTTRGSEL3_Pos)                                /*!< 0x00001C00 */
#define ADC_CFG3_EXTTRGSEL3            ADC_CFG3_EXTTRGSEL3_Msk

/* ============================================  Bit definition for ADC_SMP1 register  ============================================= */
#define ADC_SMP1_SMP0_Pos              (0U)                                                              /*!< ADC channel 0 sampling time selection */
#define ADC_SMP1_SMP0_0                (0x1UL << ADC_SMP1_SMP0_Pos)                                      /*!< 0x00000001 */
#define ADC_SMP1_SMP0_1                (0x2UL << ADC_SMP1_SMP0_Pos)                                      /*!< 0x00000002 */
#define ADC_SMP1_SMP0_2                (0x4UL << ADC_SMP1_SMP0_Pos)                                      /*!< 0x00000004 */
#define ADC_SMP1_SMP0_Msk              (0x7UL << ADC_SMP1_SMP0_Pos)                                      /*!< 0x00000007 */
#define ADC_SMP1_SMP0                  ADC_SMP1_SMP0_Msk
#define ADC_SMP1_SMP1_Pos              (4U)                                                              /*!< ADC channel 1 sampling time selection */
#define ADC_SMP1_SMP1_0                (0x1UL << ADC_SMP1_SMP1_Pos)                                      /*!< 0x00000010 */
#define ADC_SMP1_SMP1_1                (0x2UL << ADC_SMP1_SMP1_Pos)                                      /*!< 0x00000020 */
#define ADC_SMP1_SMP1_2                (0x4UL << ADC_SMP1_SMP1_Pos)                                      /*!< 0x00000040 */
#define ADC_SMP1_SMP1_Msk              (0x7UL << ADC_SMP1_SMP1_Pos)                                      /*!< 0x00000070 */
#define ADC_SMP1_SMP1                  ADC_SMP1_SMP1_Msk
#define ADC_SMP1_SMP2_Pos              (8U)                                                              /*!< ADC channel 2 sampling time selection */
#define ADC_SMP1_SMP2_0                (0x1UL << ADC_SMP1_SMP2_Pos)                                      /*!< 0x00000100 */
#define ADC_SMP1_SMP2_1                (0x2UL << ADC_SMP1_SMP2_Pos)                                      /*!< 0x00000200 */
#define ADC_SMP1_SMP2_2                (0x4UL << ADC_SMP1_SMP2_Pos)                                      /*!< 0x00000400 */
#define ADC_SMP1_SMP2_Msk              (0x7UL << ADC_SMP1_SMP2_Pos)                                      /*!< 0x00000700 */
#define ADC_SMP1_SMP2                  ADC_SMP1_SMP2_Msk
#define ADC_SMP1_SMP3_Pos              (12U)                                                             /*!< ADC channel 3 sampling time selection */
#define ADC_SMP1_SMP3_0                (0x1UL << ADC_SMP1_SMP3_Pos)                                      /*!< 0x00001000 */
#define ADC_SMP1_SMP3_1                (0x2UL << ADC_SMP1_SMP3_Pos)                                      /*!< 0x00002000 */
#define ADC_SMP1_SMP3_2                (0x4UL << ADC_SMP1_SMP3_Pos)                                      /*!< 0x00004000 */
#define ADC_SMP1_SMP3_Msk              (0x7UL << ADC_SMP1_SMP3_Pos)                                      /*!< 0x00007000 */
#define ADC_SMP1_SMP3                  ADC_SMP1_SMP3_Msk
#define ADC_SMP1_SMP4_Pos              (16U)                                                             /*!< ADC channel 4 sampling time selection */
#define ADC_SMP1_SMP4_0                (0x1UL << ADC_SMP1_SMP4_Pos)                                      /*!< 0x00010000 */
#define ADC_SMP1_SMP4_1                (0x2UL << ADC_SMP1_SMP4_Pos)                                      /*!< 0x00020000 */
#define ADC_SMP1_SMP4_2                (0x4UL << ADC_SMP1_SMP4_Pos)                                      /*!< 0x00040000 */
#define ADC_SMP1_SMP4_Msk              (0x7UL << ADC_SMP1_SMP4_Pos)                                      /*!< 0x00070000 */
#define ADC_SMP1_SMP4                  ADC_SMP1_SMP4_Msk
#define ADC_SMP1_SMP5_Pos              (20U)                                                             /*!< ADC channel 5 sampling time selection */
#define ADC_SMP1_SMP5_0                (0x1UL << ADC_SMP1_SMP5_Pos)                                      /*!< 0x00100000 */
#define ADC_SMP1_SMP5_1                (0x2UL << ADC_SMP1_SMP5_Pos)                                      /*!< 0x00200000 */
#define ADC_SMP1_SMP5_2                (0x4UL << ADC_SMP1_SMP5_Pos)                                      /*!< 0x00400000 */
#define ADC_SMP1_SMP5_Msk              (0x7UL << ADC_SMP1_SMP5_Pos)                                      /*!< 0x00700000 */
#define ADC_SMP1_SMP5                  ADC_SMP1_SMP5_Msk
#define ADC_SMP1_SMP6_Pos              (24U)                                                             /*!< ADC channel 6 sampling time selection */
#define ADC_SMP1_SMP6_0                (0x1UL << ADC_SMP1_SMP6_Pos)                                      /*!< 0x01000000 */
#define ADC_SMP1_SMP6_1                (0x2UL << ADC_SMP1_SMP6_Pos)                                      /*!< 0x02000000 */
#define ADC_SMP1_SMP6_2                (0x4UL << ADC_SMP1_SMP6_Pos)                                      /*!< 0x04000000 */
#define ADC_SMP1_SMP6_Msk              (0x7UL << ADC_SMP1_SMP6_Pos)                                      /*!< 0x07000000 */
#define ADC_SMP1_SMP6                  ADC_SMP1_SMP6_Msk
#define ADC_SMP1_SMP7_Pos              (28U)                                                             /*!< ADC channel 7 sampling time selection */
#define ADC_SMP1_SMP7_0                (0x1UL << ADC_SMP1_SMP7_Pos)                                      /*!< 0x10000000 */
#define ADC_SMP1_SMP7_1                (0x2UL << ADC_SMP1_SMP7_Pos)                                      /*!< 0x20000000 */
#define ADC_SMP1_SMP7_2                (0x4UL << ADC_SMP1_SMP7_Pos)                                      /*!< 0x40000000 */
#define ADC_SMP1_SMP7_Msk              (0x7UL << ADC_SMP1_SMP7_Pos)                                      /*!< 0x70000000 */
#define ADC_SMP1_SMP7                  ADC_SMP1_SMP7_Msk

/* ============================================  Bit definition for ADC_SMP2 register  ============================================= */
#define ADC_SMP2_SMP8_Pos              (0U)                                                              /*!< ADC channel 8 sampling time selection */
#define ADC_SMP2_SMP8_0                (0x1UL << ADC_SMP2_SMP8_Pos)                                      /*!< 0x00000001 */
#define ADC_SMP2_SMP8_1                (0x2UL << ADC_SMP2_SMP8_Pos)                                      /*!< 0x00000002 */
#define ADC_SMP2_SMP8_2                (0x4UL << ADC_SMP2_SMP8_Pos)                                      /*!< 0x00000004 */
#define ADC_SMP2_SMP8_Msk              (0x7UL << ADC_SMP2_SMP8_Pos)                                      /*!< 0x00000007 */
#define ADC_SMP2_SMP8                  ADC_SMP2_SMP8_Msk
#define ADC_SMP2_SMP9_Pos              (4U)                                                              /*!< ADC channel 9 sampling time selection */
#define ADC_SMP2_SMP9_0                (0x1UL << ADC_SMP2_SMP9_Pos)                                      /*!< 0x00000010 */
#define ADC_SMP2_SMP9_1                (0x2UL << ADC_SMP2_SMP9_Pos)                                      /*!< 0x00000020 */
#define ADC_SMP2_SMP9_2                (0x4UL << ADC_SMP2_SMP9_Pos)                                      /*!< 0x00000040 */
#define ADC_SMP2_SMP9_Msk              (0x7UL << ADC_SMP2_SMP9_Pos)                                      /*!< 0x00000070 */
#define ADC_SMP2_SMP9                  ADC_SMP2_SMP9_Msk
#define ADC_SMP2_SMP10_Pos             (8U)                                                              /*!< ADC channel 10 sampling time selection */
#define ADC_SMP2_SMP10_0               (0x1UL << ADC_SMP2_SMP10_Pos)                                     /*!< 0x00000100 */
#define ADC_SMP2_SMP10_1               (0x2UL << ADC_SMP2_SMP10_Pos)                                     /*!< 0x00000200 */
#define ADC_SMP2_SMP10_2               (0x4UL << ADC_SMP2_SMP10_Pos)                                     /*!< 0x00000400 */
#define ADC_SMP2_SMP10_Msk             (0x7UL << ADC_SMP2_SMP10_Pos)                                     /*!< 0x00000700 */
#define ADC_SMP2_SMP10                 ADC_SMP2_SMP10_Msk
#define ADC_SMP2_SMP11_Pos             (12U)                                                             /*!< ADC channel 11 sampling time selection */
#define ADC_SMP2_SMP11_0               (0x1UL << ADC_SMP2_SMP11_Pos)                                     /*!< 0x00001000 */
#define ADC_SMP2_SMP11_1               (0x2UL << ADC_SMP2_SMP11_Pos)                                     /*!< 0x00002000 */
#define ADC_SMP2_SMP11_2               (0x4UL << ADC_SMP2_SMP11_Pos)                                     /*!< 0x00004000 */
#define ADC_SMP2_SMP11_Msk             (0x7UL << ADC_SMP2_SMP11_Pos)                                     /*!< 0x00007000 */
#define ADC_SMP2_SMP11                 ADC_SMP2_SMP11_Msk
#define ADC_SMP2_SMP12_Pos             (16U)                                                             /*!< ADC channel 12 sampling time selection */
#define ADC_SMP2_SMP12_0               (0x1UL << ADC_SMP2_SMP12_Pos)                                     /*!< 0x00010000 */
#define ADC_SMP2_SMP12_1               (0x2UL << ADC_SMP2_SMP12_Pos)                                     /*!< 0x00020000 */
#define ADC_SMP2_SMP12_2               (0x4UL << ADC_SMP2_SMP12_Pos)                                     /*!< 0x00040000 */
#define ADC_SMP2_SMP12_Msk             (0x7UL << ADC_SMP2_SMP12_Pos)                                     /*!< 0x00070000 */
#define ADC_SMP2_SMP12                 ADC_SMP2_SMP12_Msk
#define ADC_SMP2_SMP13_Pos             (20U)                                                             /*!< ADC channel 13 sampling time selection */
#define ADC_SMP2_SMP13_0               (0x1UL << ADC_SMP2_SMP13_Pos)                                     /*!< 0x00100000 */
#define ADC_SMP2_SMP13_1               (0x2UL << ADC_SMP2_SMP13_Pos)                                     /*!< 0x00200000 */
#define ADC_SMP2_SMP13_2               (0x4UL << ADC_SMP2_SMP13_Pos)                                     /*!< 0x00400000 */
#define ADC_SMP2_SMP13_Msk             (0x7UL << ADC_SMP2_SMP13_Pos)                                     /*!< 0x00700000 */
#define ADC_SMP2_SMP13                 ADC_SMP2_SMP13_Msk
#define ADC_SMP2_SMP14_Pos             (24U)                                                             /*!< ADC channel 14 sampling time selection */
#define ADC_SMP2_SMP14_0               (0x1UL << ADC_SMP2_SMP14_Pos)                                     /*!< 0x01000000 */
#define ADC_SMP2_SMP14_1               (0x2UL << ADC_SMP2_SMP14_Pos)                                     /*!< 0x02000000 */
#define ADC_SMP2_SMP14_2               (0x4UL << ADC_SMP2_SMP14_Pos)                                     /*!< 0x04000000 */
#define ADC_SMP2_SMP14_Msk             (0x7UL << ADC_SMP2_SMP14_Pos)                                     /*!< 0x07000000 */
#define ADC_SMP2_SMP14                 ADC_SMP2_SMP14_Msk
#define ADC_SMP2_SMP15_Pos             (28U)                                                             /*!< ADC channel 15 sampling time selection */
#define ADC_SMP2_SMP15_0               (0x1UL << ADC_SMP2_SMP15_Pos)                                     /*!< 0x10000000 */
#define ADC_SMP2_SMP15_1               (0x2UL << ADC_SMP2_SMP15_Pos)                                     /*!< 0x20000000 */
#define ADC_SMP2_SMP15_2               (0x4UL << ADC_SMP2_SMP15_Pos)                                     /*!< 0x40000000 */
#define ADC_SMP2_SMP15_Msk             (0x7UL << ADC_SMP2_SMP15_Pos)                                     /*!< 0x70000000 */
#define ADC_SMP2_SMP15                 ADC_SMP2_SMP15_Msk

/* ============================================  Bit definition for ADC_SMP3 register  ============================================= */
#define ADC_SMP3_SMP16_Pos             (0U)                                                              /*!< ADC channel 16 sampling time selection */
#define ADC_SMP3_SMP16_0               (0x1UL << ADC_SMP3_SMP16_Pos)                                     /*!< 0x00000001 */
#define ADC_SMP3_SMP16_1               (0x2UL << ADC_SMP3_SMP16_Pos)                                     /*!< 0x00000002 */
#define ADC_SMP3_SMP16_2               (0x4UL << ADC_SMP3_SMP16_Pos)                                     /*!< 0x00000004 */
#define ADC_SMP3_SMP16_Msk             (0x7UL << ADC_SMP3_SMP16_Pos)                                     /*!< 0x00000007 */
#define ADC_SMP3_SMP16                 ADC_SMP3_SMP16_Msk
#define ADC_SMP3_SMP17_Pos             (4U)                                                              /*!< ADC channel 17 sampling time selection */
#define ADC_SMP3_SMP17_0               (0x1UL << ADC_SMP3_SMP17_Pos)                                     /*!< 0x00000010 */
#define ADC_SMP3_SMP17_1               (0x2UL << ADC_SMP3_SMP17_Pos)                                     /*!< 0x00000020 */
#define ADC_SMP3_SMP17_2               (0x4UL << ADC_SMP3_SMP17_Pos)                                     /*!< 0x00000040 */
#define ADC_SMP3_SMP17_Msk             (0x7UL << ADC_SMP3_SMP17_Pos)                                     /*!< 0x00000070 */
#define ADC_SMP3_SMP17                 ADC_SMP3_SMP17_Msk
#define ADC_SMP3_SMP18_Pos             (8U)                                                              /*!< ADC channel 18 sampling time selection */
#define ADC_SMP3_SMP18_0               (0x1UL << ADC_SMP3_SMP18_Pos)                                     /*!< 0x00000100 */
#define ADC_SMP3_SMP18_1               (0x2UL << ADC_SMP3_SMP18_Pos)                                     /*!< 0x00000200 */
#define ADC_SMP3_SMP18_2               (0x4UL << ADC_SMP3_SMP18_Pos)                                     /*!< 0x00000400 */
#define ADC_SMP3_SMP18_Msk             (0x7UL << ADC_SMP3_SMP18_Pos)                                     /*!< 0x00000700 */
#define ADC_SMP3_SMP18                 ADC_SMP3_SMP18_Msk
#define ADC_SMP3_SMP19_Pos             (12U)                                                             /*!< ADC channel 19 sampling time selection */
#define ADC_SMP3_SMP19_0               (0x1UL << ADC_SMP3_SMP19_Pos)                                     /*!< 0x00001000 */
#define ADC_SMP3_SMP19_1               (0x2UL << ADC_SMP3_SMP19_Pos)                                     /*!< 0x00002000 */
#define ADC_SMP3_SMP19_2               (0x4UL << ADC_SMP3_SMP19_Pos)                                     /*!< 0x00004000 */
#define ADC_SMP3_SMP19_Msk             (0x7UL << ADC_SMP3_SMP19_Pos)                                     /*!< 0x00007000 */
#define ADC_SMP3_SMP19                 ADC_SMP3_SMP19_Msk
#define ADC_SMP3_SMP20_Pos             (16U)                                                             /*!< ADC channel 20 sampling time selection */
#define ADC_SMP3_SMP20_0               (0x1UL << ADC_SMP3_SMP20_Pos)                                     /*!< 0x00010000 */
#define ADC_SMP3_SMP20_1               (0x2UL << ADC_SMP3_SMP20_Pos)                                     /*!< 0x00020000 */
#define ADC_SMP3_SMP20_2               (0x4UL << ADC_SMP3_SMP20_Pos)                                     /*!< 0x00040000 */
#define ADC_SMP3_SMP20_Msk             (0x7UL << ADC_SMP3_SMP20_Pos)                                     /*!< 0x00070000 */
#define ADC_SMP3_SMP20                 ADC_SMP3_SMP20_Msk
#define ADC_SMP3_SMP21_Pos             (20U)                                                             /*!< ADC channel 21 sampling time selection */
#define ADC_SMP3_SMP21_0               (0x1UL << ADC_SMP3_SMP21_Pos)                                     /*!< 0x00100000 */
#define ADC_SMP3_SMP21_1               (0x2UL << ADC_SMP3_SMP21_Pos)                                     /*!< 0x00200000 */
#define ADC_SMP3_SMP21_2               (0x4UL << ADC_SMP3_SMP21_Pos)                                     /*!< 0x00400000 */
#define ADC_SMP3_SMP21_Msk             (0x7UL << ADC_SMP3_SMP21_Pos)                                     /*!< 0x00700000 */
#define ADC_SMP3_SMP21                 ADC_SMP3_SMP21_Msk
#define ADC_SMP3_SMP22_Pos             (24U)                                                             /*!< ADC channel 22 sampling time selection */
#define ADC_SMP3_SMP22_0               (0x1UL << ADC_SMP3_SMP22_Pos)                                     /*!< 0x01000000 */
#define ADC_SMP3_SMP22_1               (0x2UL << ADC_SMP3_SMP22_Pos)                                     /*!< 0x02000000 */
#define ADC_SMP3_SMP22_2               (0x4UL << ADC_SMP3_SMP22_Pos)                                     /*!< 0x04000000 */
#define ADC_SMP3_SMP22_Msk             (0x7UL << ADC_SMP3_SMP22_Pos)                                     /*!< 0x07000000 */
#define ADC_SMP3_SMP22                 ADC_SMP3_SMP22_Msk

/* =============================================  Bit definition for ADC_SQ1 register  ============================================= */
#define ADC_SQ1_LT3_Pos                (0U)                                                              /*!< ADC group regular sequencer scan length */
#define ADC_SQ1_LT3_0                  (0x1UL << ADC_SQ1_LT3_Pos)                                        /*!< 0x00000001 */
#define ADC_SQ1_LT3_1                  (0x2UL << ADC_SQ1_LT3_Pos)                                        /*!< 0x00000002 */
#define ADC_SQ1_LT3_2                  (0x4UL << ADC_SQ1_LT3_Pos)                                        /*!< 0x00000004 */
#define ADC_SQ1_LT3_3                  (0x8UL << ADC_SQ1_LT3_Pos)                                        /*!< 0x00000008 */
#define ADC_SQ1_LT3_4                  (0x10UL << ADC_SQ1_LT3_Pos)                                       /*!< 0x00000010 */
#define ADC_SQ1_LT3_Msk                (0x1FUL << ADC_SQ1_LT3_Pos)                                       /*!< 0x0000001F */
#define ADC_SQ1_LT3                    ADC_SQ1_LT3_Msk
#define ADC_SQ1_SQ1_Pos                (5U)                                                              /*!< ADC group regular sequencer rank 1 */
#define ADC_SQ1_SQ1_0                  (0x1UL << ADC_SQ1_SQ1_Pos)                                        /*!< 0x00000020 */
#define ADC_SQ1_SQ1_1                  (0x2UL << ADC_SQ1_SQ1_Pos)                                        /*!< 0x00000040 */
#define ADC_SQ1_SQ1_2                  (0x4UL << ADC_SQ1_SQ1_Pos)                                        /*!< 0x00000080 */
#define ADC_SQ1_SQ1_3                  (0x8UL << ADC_SQ1_SQ1_Pos)                                        /*!< 0x00000100 */
#define ADC_SQ1_SQ1_4                  (0x10UL << ADC_SQ1_SQ1_Pos)                                       /*!< 0x00000200 */
#define ADC_SQ1_SQ1_Msk                (0x1FUL << ADC_SQ1_SQ1_Pos)                                       /*!< 0x000003E0 */
#define ADC_SQ1_SQ1                    ADC_SQ1_SQ1_Msk
#define ADC_SQ1_SQ2_Pos                (10U)                                                             /*!< ADC group regular sequencer rank 2 */
#define ADC_SQ1_SQ2_0                  (0x1UL << ADC_SQ1_SQ2_Pos)                                        /*!< 0x00000400 */
#define ADC_SQ1_SQ2_1                  (0x2UL << ADC_SQ1_SQ2_Pos)                                        /*!< 0x00000800 */
#define ADC_SQ1_SQ2_2                  (0x4UL << ADC_SQ1_SQ2_Pos)                                        /*!< 0x00001000 */
#define ADC_SQ1_SQ2_3                  (0x8UL << ADC_SQ1_SQ2_Pos)                                        /*!< 0x00002000 */
#define ADC_SQ1_SQ2_4                  (0x10UL << ADC_SQ1_SQ2_Pos)                                       /*!< 0x00004000 */
#define ADC_SQ1_SQ2_Msk                (0x1FUL << ADC_SQ1_SQ2_Pos)                                       /*!< 0x00007C00 */
#define ADC_SQ1_SQ2                    ADC_SQ1_SQ2_Msk
#define ADC_SQ1_SQ3_Pos                (15U)                                                             /*!< ADC group regular sequencer rank 3 */
#define ADC_SQ1_SQ3_0                  (0x1UL << ADC_SQ1_SQ3_Pos)                                        /*!< 0x00008000 */
#define ADC_SQ1_SQ3_1                  (0x2UL << ADC_SQ1_SQ3_Pos)                                        /*!< 0x00010000 */
#define ADC_SQ1_SQ3_2                  (0x4UL << ADC_SQ1_SQ3_Pos)                                        /*!< 0x00020000 */
#define ADC_SQ1_SQ3_3                  (0x8UL << ADC_SQ1_SQ3_Pos)                                        /*!< 0x00040000 */
#define ADC_SQ1_SQ3_4                  (0x10UL << ADC_SQ1_SQ3_Pos)                                       /*!< 0x00080000 */
#define ADC_SQ1_SQ3_Msk                (0x1FUL << ADC_SQ1_SQ3_Pos)                                       /*!< 0x000F8000 */
#define ADC_SQ1_SQ3                    ADC_SQ1_SQ3_Msk
#define ADC_SQ1_SQ4_Pos                (20U)                                                             /*!< ADC group regular sequencer rank 4 */
#define ADC_SQ1_SQ4_0                  (0x1UL << ADC_SQ1_SQ4_Pos)                                        /*!< 0x00100000 */
#define ADC_SQ1_SQ4_1                  (0x2UL << ADC_SQ1_SQ4_Pos)                                        /*!< 0x00200000 */
#define ADC_SQ1_SQ4_2                  (0x4UL << ADC_SQ1_SQ4_Pos)                                        /*!< 0x00400000 */
#define ADC_SQ1_SQ4_3                  (0x8UL << ADC_SQ1_SQ4_Pos)                                        /*!< 0x00800000 */
#define ADC_SQ1_SQ4_4                  (0x10UL << ADC_SQ1_SQ4_Pos)                                       /*!< 0x01000000 */
#define ADC_SQ1_SQ4_Msk                (0x1FUL << ADC_SQ1_SQ4_Pos)                                       /*!< 0x01F00000 */
#define ADC_SQ1_SQ4                    ADC_SQ1_SQ4_Msk
#define ADC_SQ1_SQ5_Pos                (25U)                                                             /*!< ADC group regular sequencer rank 5 */
#define ADC_SQ1_SQ5_0                  (0x1UL << ADC_SQ1_SQ5_Pos)                                        /*!< 0x02000000 */
#define ADC_SQ1_SQ5_1                  (0x2UL << ADC_SQ1_SQ5_Pos)                                        /*!< 0x04000000 */
#define ADC_SQ1_SQ5_2                  (0x4UL << ADC_SQ1_SQ5_Pos)                                        /*!< 0x08000000 */
#define ADC_SQ1_SQ5_3                  (0x8UL << ADC_SQ1_SQ5_Pos)                                        /*!< 0x10000000 */
#define ADC_SQ1_SQ5_4                  (0x10UL << ADC_SQ1_SQ5_Pos)                                       /*!< 0x20000000 */
#define ADC_SQ1_SQ5_Msk                (0x1FUL << ADC_SQ1_SQ5_Pos)                                       /*!< 0x3E000000 */
#define ADC_SQ1_SQ5                    ADC_SQ1_SQ5_Msk

/* =============================================  Bit definition for ADC_SQ2 register  ============================================= */
#define ADC_SQ2_SQ6_Pos                (0U)                                                              /*!< ADC group regular sequencer rank 6 */
#define ADC_SQ2_SQ6_0                  (0x1UL << ADC_SQ2_SQ6_Pos)                                        /*!< 0x00000001 */
#define ADC_SQ2_SQ6_1                  (0x2UL << ADC_SQ2_SQ6_Pos)                                        /*!< 0x00000002 */
#define ADC_SQ2_SQ6_2                  (0x4UL << ADC_SQ2_SQ6_Pos)                                        /*!< 0x00000004 */
#define ADC_SQ2_SQ6_3                  (0x8UL << ADC_SQ2_SQ6_Pos)                                        /*!< 0x00000008 */
#define ADC_SQ2_SQ6_4                  (0x10UL << ADC_SQ2_SQ6_Pos)                                       /*!< 0x00000010 */
#define ADC_SQ2_SQ6_Msk                (0x1FUL << ADC_SQ2_SQ6_Pos)                                       /*!< 0x0000001F */
#define ADC_SQ2_SQ6                    ADC_SQ2_SQ6_Msk
#define ADC_SQ2_SQ7_Pos                (5U)                                                              /*!< ADC group regular sequencer rank 7 */
#define ADC_SQ2_SQ7_0                  (0x1UL << ADC_SQ2_SQ7_Pos)                                        /*!< 0x00000020 */
#define ADC_SQ2_SQ7_1                  (0x2UL << ADC_SQ2_SQ7_Pos)                                        /*!< 0x00000040 */
#define ADC_SQ2_SQ7_2                  (0x4UL << ADC_SQ2_SQ7_Pos)                                        /*!< 0x00000080 */
#define ADC_SQ2_SQ7_3                  (0x8UL << ADC_SQ2_SQ7_Pos)                                        /*!< 0x00000100 */
#define ADC_SQ2_SQ7_4                  (0x10UL << ADC_SQ2_SQ7_Pos)                                       /*!< 0x00000200 */
#define ADC_SQ2_SQ7_Msk                (0x1FUL << ADC_SQ2_SQ7_Pos)                                       /*!< 0x000003E0 */
#define ADC_SQ2_SQ7                    ADC_SQ2_SQ7_Msk
#define ADC_SQ2_SQ8_Pos                (10U)                                                             /*!< ADC group regular sequencer rank 8 */
#define ADC_SQ2_SQ8_0                  (0x1UL << ADC_SQ2_SQ8_Pos)                                        /*!< 0x00000400 */
#define ADC_SQ2_SQ8_1                  (0x2UL << ADC_SQ2_SQ8_Pos)                                        /*!< 0x00000800 */
#define ADC_SQ2_SQ8_2                  (0x4UL << ADC_SQ2_SQ8_Pos)                                        /*!< 0x00001000 */
#define ADC_SQ2_SQ8_3                  (0x8UL << ADC_SQ2_SQ8_Pos)                                        /*!< 0x00002000 */
#define ADC_SQ2_SQ8_4                  (0x10UL << ADC_SQ2_SQ8_Pos)                                       /*!< 0x00004000 */
#define ADC_SQ2_SQ8_Msk                (0x1FUL << ADC_SQ2_SQ8_Pos)                                       /*!< 0x00007C00 */
#define ADC_SQ2_SQ8                    ADC_SQ2_SQ8_Msk
#define ADC_SQ2_SQ9_Pos                (15U)                                                             /*!< ADC group regular sequencer rank 9 */
#define ADC_SQ2_SQ9_0                  (0x1UL << ADC_SQ2_SQ9_Pos)                                        /*!< 0x00008000 */
#define ADC_SQ2_SQ9_1                  (0x2UL << ADC_SQ2_SQ9_Pos)                                        /*!< 0x00010000 */
#define ADC_SQ2_SQ9_2                  (0x4UL << ADC_SQ2_SQ9_Pos)                                        /*!< 0x00020000 */
#define ADC_SQ2_SQ9_3                  (0x8UL << ADC_SQ2_SQ9_Pos)                                        /*!< 0x00040000 */
#define ADC_SQ2_SQ9_4                  (0x10UL << ADC_SQ2_SQ9_Pos)                                       /*!< 0x00080000 */
#define ADC_SQ2_SQ9_Msk                (0x1FUL << ADC_SQ2_SQ9_Pos)                                       /*!< 0x000F8000 */
#define ADC_SQ2_SQ9                    ADC_SQ2_SQ9_Msk
#define ADC_SQ2_SQ10_Pos               (20U)                                                             /*!< ADC group regular sequencer rank 10 */
#define ADC_SQ2_SQ10_0                 (0x1UL << ADC_SQ2_SQ10_Pos)                                       /*!< 0x00100000 */
#define ADC_SQ2_SQ10_1                 (0x2UL << ADC_SQ2_SQ10_Pos)                                       /*!< 0x00200000 */
#define ADC_SQ2_SQ10_2                 (0x4UL << ADC_SQ2_SQ10_Pos)                                       /*!< 0x00400000 */
#define ADC_SQ2_SQ10_3                 (0x8UL << ADC_SQ2_SQ10_Pos)                                       /*!< 0x00800000 */
#define ADC_SQ2_SQ10_4                 (0x10UL << ADC_SQ2_SQ10_Pos)                                      /*!< 0x01000000 */
#define ADC_SQ2_SQ10_Msk               (0x1FUL << ADC_SQ2_SQ10_Pos)                                      /*!< 0x01F00000 */
#define ADC_SQ2_SQ10                   ADC_SQ2_SQ10_Msk
#define ADC_SQ2_SQ11_Pos               (25U)                                                             /*!< ADC group regular sequencer rank 11 */
#define ADC_SQ2_SQ11_0                 (0x1UL << ADC_SQ2_SQ11_Pos)                                       /*!< 0x02000000 */
#define ADC_SQ2_SQ11_1                 (0x2UL << ADC_SQ2_SQ11_Pos)                                       /*!< 0x04000000 */
#define ADC_SQ2_SQ11_2                 (0x4UL << ADC_SQ2_SQ11_Pos)                                       /*!< 0x08000000 */
#define ADC_SQ2_SQ11_3                 (0x8UL << ADC_SQ2_SQ11_Pos)                                       /*!< 0x10000000 */
#define ADC_SQ2_SQ11_4                 (0x10UL << ADC_SQ2_SQ11_Pos)                                      /*!< 0x20000000 */
#define ADC_SQ2_SQ11_Msk               (0x1FUL << ADC_SQ2_SQ11_Pos)                                      /*!< 0x3E000000 */
#define ADC_SQ2_SQ11                   ADC_SQ2_SQ11_Msk

/* =============================================  Bit definition for ADC_SQ3 register  ============================================= */
#define ADC_SQ3_SQ12_Pos               (0U)                                                              /*!< ADC group regular sequencer rank 12 */
#define ADC_SQ3_SQ12_0                 (0x1UL << ADC_SQ3_SQ12_Pos)                                       /*!< 0x00000001 */
#define ADC_SQ3_SQ12_1                 (0x2UL << ADC_SQ3_SQ12_Pos)                                       /*!< 0x00000002 */
#define ADC_SQ3_SQ12_2                 (0x4UL << ADC_SQ3_SQ12_Pos)                                       /*!< 0x00000004 */
#define ADC_SQ3_SQ12_3                 (0x8UL << ADC_SQ3_SQ12_Pos)                                       /*!< 0x00000008 */
#define ADC_SQ3_SQ12_4                 (0x10UL << ADC_SQ3_SQ12_Pos)                                      /*!< 0x00000010 */
#define ADC_SQ3_SQ12_Msk               (0x1FUL << ADC_SQ3_SQ12_Pos)                                      /*!< 0x0000001F */
#define ADC_SQ3_SQ12                   ADC_SQ3_SQ12_Msk
#define ADC_SQ3_SQ13_Pos               (5U)                                                              /*!< ADC group regular sequencer rank 13 */
#define ADC_SQ3_SQ13_0                 (0x1UL << ADC_SQ3_SQ13_Pos)                                       /*!< 0x00000020 */
#define ADC_SQ3_SQ13_1                 (0x2UL << ADC_SQ3_SQ13_Pos)                                       /*!< 0x00000040 */
#define ADC_SQ3_SQ13_2                 (0x4UL << ADC_SQ3_SQ13_Pos)                                       /*!< 0x00000080 */
#define ADC_SQ3_SQ13_3                 (0x8UL << ADC_SQ3_SQ13_Pos)                                       /*!< 0x00000100 */
#define ADC_SQ3_SQ13_4                 (0x10UL << ADC_SQ3_SQ13_Pos)                                      /*!< 0x00000200 */
#define ADC_SQ3_SQ13_Msk               (0x1FUL << ADC_SQ3_SQ13_Pos)                                      /*!< 0x000003E0 */
#define ADC_SQ3_SQ13                   ADC_SQ3_SQ13_Msk
#define ADC_SQ3_SQ14_Pos               (10U)                                                             /*!< ADC group regular sequencer rank 14 */
#define ADC_SQ3_SQ14_0                 (0x1UL << ADC_SQ3_SQ14_Pos)                                       /*!< 0x00000400 */
#define ADC_SQ3_SQ14_1                 (0x2UL << ADC_SQ3_SQ14_Pos)                                       /*!< 0x00000800 */
#define ADC_SQ3_SQ14_2                 (0x4UL << ADC_SQ3_SQ14_Pos)                                       /*!< 0x00001000 */
#define ADC_SQ3_SQ14_3                 (0x8UL << ADC_SQ3_SQ14_Pos)                                       /*!< 0x00002000 */
#define ADC_SQ3_SQ14_4                 (0x10UL << ADC_SQ3_SQ14_Pos)                                      /*!< 0x00004000 */
#define ADC_SQ3_SQ14_Msk               (0x1FUL << ADC_SQ3_SQ14_Pos)                                      /*!< 0x00007C00 */
#define ADC_SQ3_SQ14                   ADC_SQ3_SQ14_Msk
#define ADC_SQ3_SQ15_Pos               (15U)                                                             /*!< ADC group regular sequencer rank 15 */
#define ADC_SQ3_SQ15_0                 (0x1UL << ADC_SQ3_SQ15_Pos)                                       /*!< 0x00008000 */
#define ADC_SQ3_SQ15_1                 (0x2UL << ADC_SQ3_SQ15_Pos)                                       /*!< 0x00010000 */
#define ADC_SQ3_SQ15_2                 (0x4UL << ADC_SQ3_SQ15_Pos)                                       /*!< 0x00020000 */
#define ADC_SQ3_SQ15_3                 (0x8UL << ADC_SQ3_SQ15_Pos)                                       /*!< 0x00040000 */
#define ADC_SQ3_SQ15_4                 (0x10UL << ADC_SQ3_SQ15_Pos)                                      /*!< 0x00080000 */
#define ADC_SQ3_SQ15_Msk               (0x1FUL << ADC_SQ3_SQ15_Pos)                                      /*!< 0x000F8000 */
#define ADC_SQ3_SQ15                   ADC_SQ3_SQ15_Msk
#define ADC_SQ3_SQ16_Pos               (20U)                                                             /*!< ADC group regular sequencer rank 16 */
#define ADC_SQ3_SQ16_0                 (0x1UL << ADC_SQ3_SQ16_Pos)                                       /*!< 0x00100000 */
#define ADC_SQ3_SQ16_1                 (0x2UL << ADC_SQ3_SQ16_Pos)                                       /*!< 0x00200000 */
#define ADC_SQ3_SQ16_2                 (0x4UL << ADC_SQ3_SQ16_Pos)                                       /*!< 0x00400000 */
#define ADC_SQ3_SQ16_3                 (0x8UL << ADC_SQ3_SQ16_Pos)                                       /*!< 0x00800000 */
#define ADC_SQ3_SQ16_4                 (0x10UL << ADC_SQ3_SQ16_Pos)                                      /*!< 0x01000000 */
#define ADC_SQ3_SQ16_Msk               (0x1FUL << ADC_SQ3_SQ16_Pos)                                      /*!< 0x01F00000 */
#define ADC_SQ3_SQ16                   ADC_SQ3_SQ16_Msk
#define ADC_SQ3_SQ17_Pos               (25U)                                                             /*!< ADC group regular sequencer rank 17 */
#define ADC_SQ3_SQ17_0                 (0x1UL << ADC_SQ3_SQ17_Pos)                                       /*!< 0x02000000 */
#define ADC_SQ3_SQ17_1                 (0x2UL << ADC_SQ3_SQ17_Pos)                                       /*!< 0x04000000 */
#define ADC_SQ3_SQ17_2                 (0x4UL << ADC_SQ3_SQ17_Pos)                                       /*!< 0x08000000 */
#define ADC_SQ3_SQ17_3                 (0x8UL << ADC_SQ3_SQ17_Pos)                                       /*!< 0x10000000 */
#define ADC_SQ3_SQ17_4                 (0x10UL << ADC_SQ3_SQ17_Pos)                                      /*!< 0x20000000 */
#define ADC_SQ3_SQ17_Msk               (0x1FUL << ADC_SQ3_SQ17_Pos)                                      /*!< 0x3E000000 */
#define ADC_SQ3_SQ17                   ADC_SQ3_SQ17_Msk

/* =============================================  Bit definition for ADC_SQ4 register  ============================================= */
#define ADC_SQ4_SQ18_Pos               (0U)                                                              /*!< ADC group regular sequencer rank 18 */
#define ADC_SQ4_SQ18_0                 (0x1UL << ADC_SQ4_SQ18_Pos)                                       /*!< 0x00000001 */
#define ADC_SQ4_SQ18_1                 (0x2UL << ADC_SQ4_SQ18_Pos)                                       /*!< 0x00000002 */
#define ADC_SQ4_SQ18_2                 (0x4UL << ADC_SQ4_SQ18_Pos)                                       /*!< 0x00000004 */
#define ADC_SQ4_SQ18_3                 (0x8UL << ADC_SQ4_SQ18_Pos)                                       /*!< 0x00000008 */
#define ADC_SQ4_SQ18_4                 (0x10UL << ADC_SQ4_SQ18_Pos)                                      /*!< 0x00000010 */
#define ADC_SQ4_SQ18_Msk               (0x1FUL << ADC_SQ4_SQ18_Pos)                                      /*!< 0x0000001F */
#define ADC_SQ4_SQ18                   ADC_SQ4_SQ18_Msk
#define ADC_SQ4_SQ19_Pos               (5U)                                                              /*!< ADC group regular sequencer rank 19 */
#define ADC_SQ4_SQ19_0                 (0x1UL << ADC_SQ4_SQ19_Pos)                                       /*!< 0x00000020 */
#define ADC_SQ4_SQ19_1                 (0x2UL << ADC_SQ4_SQ19_Pos)                                       /*!< 0x00000040 */
#define ADC_SQ4_SQ19_2                 (0x4UL << ADC_SQ4_SQ19_Pos)                                       /*!< 0x00000080 */
#define ADC_SQ4_SQ19_3                 (0x8UL << ADC_SQ4_SQ19_Pos)                                       /*!< 0x00000100 */
#define ADC_SQ4_SQ19_4                 (0x10UL << ADC_SQ4_SQ19_Pos)                                      /*!< 0x00000200 */
#define ADC_SQ4_SQ19_Msk               (0x1FUL << ADC_SQ4_SQ19_Pos)                                      /*!< 0x000003E0 */
#define ADC_SQ4_SQ19                   ADC_SQ4_SQ19_Msk
#define ADC_SQ4_SQ20_Pos               (10U)                                                             /*!< ADC group regular sequencer rank 20 */
#define ADC_SQ4_SQ20_0                 (0x1UL << ADC_SQ4_SQ20_Pos)                                       /*!< 0x00000400 */
#define ADC_SQ4_SQ20_1                 (0x2UL << ADC_SQ4_SQ20_Pos)                                       /*!< 0x00000800 */
#define ADC_SQ4_SQ20_2                 (0x4UL << ADC_SQ4_SQ20_Pos)                                       /*!< 0x00001000 */
#define ADC_SQ4_SQ20_3                 (0x8UL << ADC_SQ4_SQ20_Pos)                                       /*!< 0x00002000 */
#define ADC_SQ4_SQ20_4                 (0x10UL << ADC_SQ4_SQ20_Pos)                                      /*!< 0x00004000 */
#define ADC_SQ4_SQ20_Msk               (0x1FUL << ADC_SQ4_SQ20_Pos)                                      /*!< 0x00007C00 */
#define ADC_SQ4_SQ20                   ADC_SQ4_SQ20_Msk
#define ADC_SQ4_SQ21_Pos               (15U)                                                             /*!< ADC group regular sequencer rank 21 */
#define ADC_SQ4_SQ21_0                 (0x1UL << ADC_SQ4_SQ21_Pos)                                       /*!< 0x00008000 */
#define ADC_SQ4_SQ21_1                 (0x2UL << ADC_SQ4_SQ21_Pos)                                       /*!< 0x00010000 */
#define ADC_SQ4_SQ21_2                 (0x4UL << ADC_SQ4_SQ21_Pos)                                       /*!< 0x00020000 */
#define ADC_SQ4_SQ21_3                 (0x8UL << ADC_SQ4_SQ21_Pos)                                       /*!< 0x00040000 */
#define ADC_SQ4_SQ21_4                 (0x10UL << ADC_SQ4_SQ21_Pos)                                      /*!< 0x00080000 */
#define ADC_SQ4_SQ21_Msk               (0x1FUL << ADC_SQ4_SQ21_Pos)                                      /*!< 0x000F8000 */
#define ADC_SQ4_SQ21                   ADC_SQ4_SQ21_Msk
#define ADC_SQ4_SQ22_Pos               (20U)                                                             /*!< ADC group regular sequencer rank 22 */
#define ADC_SQ4_SQ22_0                 (0x1UL << ADC_SQ4_SQ22_Pos)                                       /*!< 0x00100000 */
#define ADC_SQ4_SQ22_1                 (0x2UL << ADC_SQ4_SQ22_Pos)                                       /*!< 0x00200000 */
#define ADC_SQ4_SQ22_2                 (0x4UL << ADC_SQ4_SQ22_Pos)                                       /*!< 0x00400000 */
#define ADC_SQ4_SQ22_3                 (0x8UL << ADC_SQ4_SQ22_Pos)                                       /*!< 0x00800000 */
#define ADC_SQ4_SQ22_4                 (0x10UL << ADC_SQ4_SQ22_Pos)                                      /*!< 0x01000000 */
#define ADC_SQ4_SQ22_Msk               (0x1FUL << ADC_SQ4_SQ22_Pos)                                      /*!< 0x01F00000 */
#define ADC_SQ4_SQ22                   ADC_SQ4_SQ22_Msk
#define ADC_SQ4_SQ23_Pos               (25U)                                                             /*!< ADC group regular sequencer rank 23 */
#define ADC_SQ4_SQ23_0                 (0x1UL << ADC_SQ4_SQ23_Pos)                                       /*!< 0x02000000 */
#define ADC_SQ4_SQ23_1                 (0x2UL << ADC_SQ4_SQ23_Pos)                                       /*!< 0x04000000 */
#define ADC_SQ4_SQ23_2                 (0x4UL << ADC_SQ4_SQ23_Pos)                                       /*!< 0x08000000 */
#define ADC_SQ4_SQ23_3                 (0x8UL << ADC_SQ4_SQ23_Pos)                                       /*!< 0x10000000 */
#define ADC_SQ4_SQ23_4                 (0x10UL << ADC_SQ4_SQ23_Pos)                                      /*!< 0x20000000 */
#define ADC_SQ4_SQ23_Msk               (0x1FUL << ADC_SQ4_SQ23_Pos)                                      /*!< 0x3E000000 */
#define ADC_SQ4_SQ23                   ADC_SQ4_SQ23_Msk

/* ==============================================  Bit definition for ADC_DR register  ============================================== */
#define ADC_DR_RDATA_Pos               (0U)                                                              /*!< ADC group regular conversion data */
#define ADC_DR_RDATA_Msk               (0xFFFFUL << ADC_DR_RDATA_Pos)                                    /*!< 0x0000FFFF */
#define ADC_DR_RDATA                   ADC_DR_RDATA_Msk

/* ============================================  Bit definition for ADC_DR0 register  ============================================= */
#define ADC_DR0_SDATA0_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR0_SDATA0_Msk             (0xFFFFUL << ADC_DR0_SDATA0_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR0_SDATA0                 ADC_DR0_SDATA0_Msk

/* ============================================  Bit definition for ADC_DR1 register  ============================================= */
#define ADC_DR1_SDATA1_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR1_SDATA1_Msk             (0xFFFFUL << ADC_DR1_SDATA1_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR1_SDATA1                 ADC_DR1_SDATA1_Msk

/* ============================================  Bit definition for ADC_DR2 register  ============================================= */
#define ADC_DR2_SDATA2_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR2_SDATA2_Msk             (0xFFFFUL << ADC_DR2_SDATA2_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR2_SDATA2                 ADC_DR2_SDATA2_Msk

/* ============================================  Bit definition for ADC_DR3 register  ============================================= */
#define ADC_DR3_SDATA3_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR3_SDATA3_Msk             (0xFFFFUL << ADC_DR3_SDATA3_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR3_SDATA3                 ADC_DR3_SDATA3_Msk

/* ============================================  Bit definition for ADC_DR4 register  ============================================= */
#define ADC_DR4_SDATA4_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR4_SDATA4_Msk             (0xFFFFUL << ADC_DR4_SDATA4_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR4_SDATA4                 ADC_DR4_SDATA4_Msk

/* ============================================  Bit definition for ADC_DR5 register  ============================================= */
#define ADC_DR5_SDATA5_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR5_SDATA5_Msk             (0xFFFFUL << ADC_DR5_SDATA5_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR5_SDATA5                 ADC_DR5_SDATA5_Msk

/* ============================================  Bit definition for ADC_DR6 register  ============================================= */
#define ADC_DR6_SDATA6_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR6_SDATA6_Msk             (0xFFFFUL << ADC_DR6_SDATA6_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR6_SDATA6                 ADC_DR6_SDATA6_Msk

/* ============================================  Bit definition for ADC_DR7 register  ============================================= */
#define ADC_DR7_SDATA7_Pos             (0U)                                                              /*!< Sequence Segmentation Sampling Result Data */
#define ADC_DR7_SDATA7_Msk             (0xFFFFUL << ADC_DR7_SDATA7_Pos)                                  /*!< 0x0000FFFF */
#define ADC_DR7_SDATA7                 ADC_DR7_SDATA7_Msk

/* ===========================================  Bit definition for ADC_SEQ_NUM register  ============================================ */
#define ADC_SEQNUM_SEQNUM1_Pos         (0U)                                                              /*!< Section1 Transmission Time Setup */
#define ADC_SEQNUM_SEQNUM1_0           (0x1UL << ADC_SEQNUM_SEQNUM1_Pos)                                 /*!< 0x00000001 */
#define ADC_SEQNUM_SEQNUM1_1           (0x2UL << ADC_SEQNUM_SEQNUM1_Pos)                                 /*!< 0x00000002 */
#define ADC_SEQNUM_SEQNUM1_2           (0x4UL << ADC_SEQNUM_SEQNUM1_Pos)                                 /*!< 0x00000004 */
#define ADC_SEQNUM_SEQNUM1_Msk         (0x7UL << ADC_SEQNUM_SEQNUM1_Pos)                                 /*!< 0x00000007 */
#define ADC_SEQNUM_SEQNUM1             ADC_SEQNUM_SEQNUM1_Msk
#define ADC_SEQNUM_SEQNUM2_Pos         (4U)                                                              /*!< Section2 Transmission Time Setup */
#define ADC_SEQNUM_SEQNUM2_0           (0x1UL << ADC_SEQNUM_SEQNUM2_Pos)                                 /*!< 0x00000010 */
#define ADC_SEQNUM_SEQNUM2_1           (0x2UL << ADC_SEQNUM_SEQNUM2_Pos)                                 /*!< 0x00000020 */
#define ADC_SEQNUM_SEQNUM2_2           (0x4UL << ADC_SEQNUM_SEQNUM2_Pos)                                 /*!< 0x00000040 */
#define ADC_SEQNUM_SEQNUM2_Msk         (0x7UL << ADC_SEQNUM_SEQNUM2_Pos)                                 /*!< 0x00000070 */
#define ADC_SEQNUM_SEQNUM2             ADC_SEQNUM_SEQNUM2_Msk
#define ADC_SEQNUM_SEQNUM3_Pos         (8U)                                                              /*!< Section3 Transmission Time Setup */
#define ADC_SEQNUM_SEQNUM3_0           (0x1UL << ADC_SEQNUM_SEQNUM3_Pos)                                 /*!< 0x00000100 */
#define ADC_SEQNUM_SEQNUM3_1           (0x2UL << ADC_SEQNUM_SEQNUM3_Pos)                                 /*!< 0x00000200 */
#define ADC_SEQNUM_SEQNUM3_2           (0x4UL << ADC_SEQNUM_SEQNUM3_Pos)                                 /*!< 0x00000400 */
#define ADC_SEQNUM_SEQNUM3_Msk         (0x7UL << ADC_SEQNUM_SEQNUM3_Pos)                                 /*!< 0x00000700 */
#define ADC_SEQNUM_SEQNUM3             ADC_SEQNUM_SEQNUM3_Msk
#define ADC_SEQNUM_SGNUM_Pos           (16U)                                                             /*!< The Number of Sequencial Section */
#define ADC_SEQNUM_SGNUM_0             (0x1UL << ADC_SEQNUM_SGNUM_Pos)                                   /*!< 0x00010000 */
#define ADC_SEQNUM_SGNUM_1             (0x2UL << ADC_SEQNUM_SGNUM_Pos)                                   /*!< 0x00020000 */
#define ADC_SEQNUM_SGNUM_Msk           (0x3UL << ADC_SEQNUM_SGNUM_Pos)                                   /*!< 0x00030000 */
#define ADC_SEQNUM_SGNUM               ADC_SEQNUM_SGNUM_Msk

/* =========================================================================================================================== */
/* ================                                           OPA                                             ================ */
/* =========================================================================================================================== */

/* ==========================================================  CR  ========================================================== */
#define OPA_CR_OPA0EN_Pos              (0UL)                                                             /*!< OPA0_EN (Bit 0)                                       */
#define OPA_CR_OPA0EN_Msk              (0x1UL << OPA_CR_OPA0EN_Pos)                                      /*!< OPA0_EN (Bitfield-Mask: 0x01)                         */
#define OPA_CR_OPA0EN                  OPA_CR_OPA0EN_Msk
#define OPA_CR_OPA0GAINSEL_Pos         (1UL)                                                             /*!< OPA0_SEL_GAIN (Bit 1)                                 */
#define OPA_CR_OPA0GAINSEL_Msk         (0x7UL << OPA_CR_OPA0GAINSEL_Pos)                                 /*!< OPA0_SEL_GAIN (Bitfield-Mask: 0x07)                   */
#define OPA_CR_OPA0GAINSEL             OPA_CR_OPA0GAINSEL_Msk
#define OPA_CR_OPA0GAINSEL_0           (0x1UL << OPA_CR_OPA0GAINSEL_Pos)
#define OPA_CR_OPA0GAINSEL_1           (0x2UL << OPA_CR_OPA0GAINSEL_Pos)
#define OPA_CR_OPA0GAINSEL_2           (0x4UL << OPA_CR_OPA0GAINSEL_Pos)

#define OPA_CR_OPA0INSEL_Pos           (4UL)                                                             /*!< OPA0_IN_SEL (Bit 4)                                   */
#define OPA_CR_OPA0INSEL_Msk           (0x1UL << OPA_CR_OPA0INSEL_Pos)                                   /*!< OPA0_IN_SEL (Bitfield-Mask: 0x01)                     */
#define OPA_CR_OPA0INSEL               OPA_CR_OPA0INSEL_Msk
#define OPA_CR_OPA0OUTSEL_Pos          (5UL)                                                             /*!< OPA0_OUT_SEL (Bit 5)                                  */
#define OPA_CR_OPA0OUTSEL_Msk          (0x1UL << OPA_CR_OPA0OUTSEL_Pos)                                  /*!< OPA0_OUT_SEL (Bitfield-Mask: 0x01)                    */
#define OPA_CR_OPA0OUTSEL              OPA_CR_OPA0OUTSEL_Msk
#define OPA_CR_OPA1EN_Pos              (8UL)                                                             /*!< OPA1_EN (Bit 8)                                       */
#define OPA_CR_OPA1EN_Msk              (0x1UL << OPA_CR_OPA1EN_Pos)                                      /*!< OPA1_EN (Bitfield-Mask: 0x01)                         */
#define OPA_CR_OPA1EN                  OPA_CR_OPA1EN_Msk
#define OPA_CR_OPA1GAINSEL_Pos         (9UL)                                                             /*!< OPA1_SEL_GAIN (Bit 9)                                 */
#define OPA_CR_OPA1GAINSEL_Msk         (0x7UL << OPA_CR_OPA1GAINSEL_Pos)                                 /*!< OPA1_SEL_GAIN (Bitfield-Mask: 0x07)                   */
#define OPA_CR_OPA1GAINSEL             OPA_CR_OPA1GAINSEL_Msk
#define OPA_CR_OPA1GAINSEL_0           (0x1UL << OPA_CR_OPA1GAINSEL_Pos)
#define OPA_CR_OPA1GAINSEL_1           (0x2UL << OPA_CR_OPA1GAINSEL_Pos)
#define OPA_CR_OPA1GAINSEL_2           (0x4UL << OPA_CR_OPA1GAINSEL_Pos)

#define OPA_CR_OPA1INSEL_Pos           (12UL)                                                            /*!< OPA1_IN_SEL (Bit 12)                                  */
#define OPA_CR_OPA1INSEL_Msk           (0x1UL << OPA_CR_OPA1INSEL_Pos)                                   /*!< OPA1_IN_SEL (Bitfield-Mask: 0x01)                     */
#define OPA_CR_OPA1INSEL               OPA_CR_OPA1INSEL_Msk
#define OPA_CR_OPA1OUTSEL_Pos          (13UL)                                                            /*!< OPA1_OUT_SEL (Bit 13)                                 */
#define OPA_CR_OPA1OUTSEL_Msk          (0x1UL << OPA_CR_OPA1OUTSEL_Pos)                                  /*!< OPA1_OUT_SEL (Bitfield-Mask: 0x01)                    */
#define OPA_CR_OPA1OUTSEL              OPA_CR_OPA1OUTSEL_Msk
#define OPA_CR_OPAVCMSEL_Pos           (16UL)                                                            /*!< OPA0_1_SEL_VCM (Bit 16)                               */
#define OPA_CR_OPAVCMSEL_Msk           (0x7UL << OPA_CR_OPAVCMSEL_Pos)                                   /*!< OPA0_1_SEL_VCM (Bitfield-Mask: 0x07)                  */
#define OPA_CR_OPAVCMSEL               OPA_CR_OPAVCMSEL_Msk
#define OPA_CR_OPAVCMSEL_0             (0x1UL << OPA_CR_OPAVCMSEL_Pos)
#define OPA_CR_OPAVCMSEL_1             (0x2UL << OPA_CR_OPAVCMSEL_Pos)
#define OPA_CR_OPAVCMSEL_2             (0x4UL << OPA_CR_OPAVCMSEL_Pos)


/* =========================================================================================================================== */
/* ================                                           COMP                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CSR  ========================================================= */
#define COMP_CR_COMPEN_Pos             (0UL)                                                             /*!< EN (Bit 0)                           */
#define COMP_CR_COMPEN_Msk             (0x1UL << COMP_CR_COMPEN_Pos)                                     /*!< EN (Bitfield-Mask: 0x01)             */
#define COMP_CR_COMPEN                 COMP_CR_COMPEN_Msk                                                /*!< Comparator enable bit                */
#define COMP_CR_VNSEL_Pos              (4UL)                                                             /*!< VN_EN (Bit 4)                        */
#define COMP_CR_VNSEL_0                (0x1UL << COMP_CR_VNSEL_Pos)
#define COMP_CR_VNSEL_1                (0x2UL << COMP_CR_VNSEL_Pos)
#define COMP_CR_VNSEL_2                (0x4UL << COMP_CR_VNSEL_Pos)
#define COMP_CR_VNSEL_Msk              (0x7UL << COMP_CR_VNSEL_Pos)                                      /*!< VN_EN (Bitfield-Mask: 0x07)            */
#define COMP_CR_VNSEL                  COMP_CR_VNSEL_Msk                                                 /*!< Comparator VN source bit bit           */
#define COMP_CR_VPSEL_Pos              (7UL)                                                             /*!< VP_EN (Bit 7)                          */
#define COMP_CR_VPSEL_0                (0x1UL << COMP_CR_VPSEL_Pos)
#define COMP_CR_VPSEL_1                (0x2UL << COMP_CR_VPSEL_Pos)
#define COMP_CR_VPSEL_2                (0x4UL << COMP_CR_VPSEL_Pos)
#define COMP_CR_VPSEL_Msk              (0x7UL << COMP_CR_VPSEL_Pos)                                      /*!< VP_EN (Bitfield-Mask: 0x07)            */
#define COMP_CR_VPSEL                  COMP_CR_VPSEL_Msk                                                 /*!< Comparator VP source bit               */
#define COMP_CR_POL_Pos                (13UL)                                                            /*!< POL (Bit 13)                           */
#define COMP_CR_POL_Msk                (0x1UL << COMP_CR_POL_Pos)                                        /*!< POL (Bitfield-Mask: 0x01)              */
#define COMP_CR_POL                    COMP_CR_POL_Msk
#define COMP_CR_HYSNEN_Pos             (14UL)                                                            /*!< HYSN_EN (Bit 14)                       */
#define COMP_CR_HYSNEN_0               (0x1UL << COMP_CR_HYSNEN_Pos)
#define COMP_CR_HYSNEN_1               (0x2UL << COMP_CR_HYSNEN_Pos)
#define COMP_CR_HYSNEN_Msk             (0x3UL << COMP_CR_HYSNEN_Pos)                                     /*!< HYS_EN (Bitfield-Mask: 0x03)            */
#define COMP_CR_HYSNEN                 COMP_CR_HYSNEN_Msk
#define COMP_CR_HYSPEN_Pos             (16UL)                                                            /*!< HYSN_EN (Bit 16)                       */
#define COMP_CR_HYSPEN_0               (0x1UL << COMP_CR_HYSPEN_Pos)
#define COMP_CR_HYSPEN_1               (0x2UL << COMP_CR_HYSPEN_Pos)
#define COMP_CR_HYSPEN_Msk             (0x3UL << COMP_CR_HYSPEN_Pos)                                     /*!< HYS_EN (Bitfield-Mask: 0x03)           */
#define COMP_CR_HYSPEN                 COMP_CR_HYSPEN_Msk
#define COMP_CR_REN_Pos                (18UL)                                                            /*!< R_EN (Bit 18)                           */
#define COMP_CR_REN_Msk                (0x1UL << COMP_CR_REN_Pos)                                        /*!< R_EN (Bitfield-Mask: 0x01)              */
#define COMP_CR_REN                    COMP_CR_REN_Msk
#define COMP_CR_FEN_Pos                (19UL)                                                            /*!< F_EN (Bit 19)                           */
#define COMP_CR_FEN_Msk                (0x1UL << COMP_CR_FEN_Pos)                                        /*!< F_EN (Bitfield-Mask: 0x01)              */
#define COMP_CR_FEN                    COMP_CR_FEN_Msk
#define COMP_CR_RFEN_Pos               (20UL)                                                            /*!< RF_EN (Bit 20)                           */
#define COMP_CR_RFEN_Msk               (0x1UL << COMP_CR_RFEN_Pos)                                       /*!< RF_EN (Bitfield-Mask: 0x01)              */
#define COMP_CR_RFEN                   COMP_CR_RFEN_Msk
#define COMP_CR_SWEG_Pos               (21UL)                                                            /*!< SWINT (Bit 21)                           */
#define COMP_CR_SWEG_Msk               (0x1UL << COMP_CR_SWEG_Pos)                                       /*!< SWINT (Bitfield-Mask: 0x01)              */
#define COMP_CR_SWEG                   COMP_CR_SWEG_Msk
#define COMP_CR_CFG_Pos                (22UL)                                                            /*!< CFG (Bit 22)                           */
#define COMP_CR_CFG_0                  (0x1UL << COMP_CR_CFG_Pos)                                        /*!< CFG (Bitfield-Mask: 0x01)              */
#define COMP_CR_CFG_1                  (0x2UL << COMP_CR_CFG_Pos)                                        /*!< CFG (Bitfield-Mask: 0x02)              */
#define COMP_CR_CFG_2                  (0x4UL << COMP_CR_CFG_Pos)                                        /*!< CFG (Bitfield-Mask: 0x04)              */
#define COMP_CR_CFG_3                  (0x8UL << COMP_CR_CFG_Pos)                                        /*!< CFG (Bitfield-Mask: 0x08)              */
#define COMP_CR_CFG_Msk                (0xFUL << COMP_CR_CFG_Pos)                                        /*!< CFG (Bitfield-Mask: 0x0F)              */
#define COMP_CR_CFG                    COMP_CR_CFG_Msk
#define COMP_CR_PSC_Pos                (26UL)                                                            /*!< PSC (Bit 26)                           */
#define COMP_CR_PSC_0                  (0x1UL << COMP_CR_PSC_Pos)                                        /*!< PSC (Bitfield-Mask: 0x01)              */
#define COMP_CR_PSC_1                  (0x2UL << COMP_CR_PSC_Pos)                                        /*!< PSC (Bitfield-Mask: 0x02)              */
#define COMP_CR_PSC_2                  (0x4UL << COMP_CR_PSC_Pos)                                        /*!< PSC (Bitfield-Mask: 0x04)              */
#define COMP_CR_PSC_Msk                (0xFUL << COMP_CR_PSC_Pos)                                        /*!< PSC (Bitfield-Mask: 0x07)              */
#define COMP_CR_PSC                    COMP_CR_PSC_Msk
#define COMP_CR_VAL_Pos                (30UL)                                                            /*!< VALUE (Bit 30)                        */
#define COMP_CR_VAL_Msk                (0x1UL << COMP_CR_VAL_Pos)                                        /*!< VALUE (Bitfield-Mask: 0x01)           */
#define COMP_CR_VAL                    COMP_CR_VAL_Msk
#define COMP_CR_LOCK_Pos               (31UL)                                                            /*!< LOCK (Bit 31)                         */
#define COMP_CR_LOCK_Msk               (0x1UL << COMP_CR_LOCK_Pos)                                       /*!< LOCK (Bitfield-Mask: 0x01)            */
#define COMP_CR_LOCK                   COMP_CR_LOCK_Msk
/* =========================================================  PEND  ========================================================= */
#define COMP_ISR_IFLG_Pos              (0UL)                                                             /*!< PEND (Bit 0)                           */
#define COMP_ISR_IFLG_Msk              (0x1UL << COMP_ISR_IFLG_Pos)                                      /*!< PEND (Bitfield-Mask: 0x01)               */
#define COMP_ISR_IFLG                  COMP_ISR_IFLG_Msk



/* =========================================================================================================================== */
/* ================                                            DMA                                            ================ */
/* =========================================================================================================================== */

/* ========================================================  ISR  ======================================================== */
#define DMA_ISR_FEIFLG0_Pos            (0UL)                                                             /*!< FEIFLG0 (Bit 0)                                       */
#define DMA_ISR_FEIFLG0_Msk            (0x1UL << DMA_ISR_FEIFLG0_Pos)                                    /*!< FEIFLG0 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_FEIFLG0                DMA_ISR_FEIFLG0_Msk
#define DMA_ISR_DMEIFLG0_Pos           (2UL)                                                             /*!< DMEIFLG0 (Bit 2)                                      */
#define DMA_ISR_DMEIFLG0_Msk           (0x1UL << DMA_ISR_DMEIFLG0_Pos)                                   /*!< DMEIFLG0 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_DMEIFLG0               DMA_ISR_DMEIFLG0_Msk
#define DMA_ISR_TXEIFLG0_Pos           (3UL)                                                             /*!< TXEIFLG0 (Bit 3)                                      */
#define DMA_ISR_TXEIFLG0_Msk           (0x1UL << DMA_ISR_TXEIFLG0_Pos)                                   /*!< TXEIFLG0 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_TXEIFLG0               DMA_ISR_TXEIFLG0_Msk
#define DMA_ISR_HTXIFLG0_Pos           (4UL)                                                             /*!< HTXIFLG0 (Bit 4)                                      */
#define DMA_ISR_HTXIFLG0_Msk           (0x1UL << DMA_ISR_HTXIFLG0_Pos)                                   /*!< HTXIFLG0 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_HTXIFLG0               DMA_ISR_HTXIFLG0_Msk
#define DMA_ISR_TXCIFLG0_Pos           (5UL)                                                             /*!< TXCIFLG0 (Bit 5)                                      */
#define DMA_ISR_TXCIFLG0_Msk           (0x1UL << DMA_ISR_TXCIFLG0_Pos)                                   /*!< TXCIFLG0 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_TXCIFLG0               DMA_ISR_TXCIFLG0_Msk
#define DMA_ISR_FEIFLG1_Pos            (6UL)                                                             /*!< FEIFLG1 (Bit 6)                                       */
#define DMA_ISR_FEIFLG1_Msk            (0x1UL << DMA_ISR_FEIFLG1_Pos)                                    /*!< FEIFLG1 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_FEIFLG1                DMA_ISR_FEIFLG1_Msk
#define DMA_ISR_DMEIFLG1_Pos           (8UL)                                                             /*!< DMEIFLG1 (Bit 8)                                      */
#define DMA_ISR_DMEIFLG1_Msk           (0x1UL << DMA_ISR_DMEIFLG1_Pos)                                   /*!< DMEIFLG1 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_DMEIFLG1               DMA_ISR_DMEIFLG1_Msk
#define DMA_ISR_TXEIFLG1_Pos           (9UL)                                                             /*!< TXEIFLG1 (Bit 9)                                      */
#define DMA_ISR_TXEIFLG1_Msk           (0x1UL << DMA_ISR_TXEIFLG1_Pos)                                   /*!< TXEIFLG1 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_TXEIFLG1               DMA_ISR_TXEIFLG1_Msk
#define DMA_ISR_HTXIFLG1_Pos           (10UL)                                                            /*!< HTXIFLG1 (Bit 10)                                     */
#define DMA_ISR_HTXIFLG1_Msk           (0x1UL << DMA_ISR_HTXIFLG1_Pos)                                   /*!< HTXIFLG1 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_HTXIFLG1               DMA_ISR_HTXIFLG1_Msk
#define DMA_ISR_TXCIFLG1_Pos           (11UL)                                                            /*!< TXCIFLG1 (Bit 11)                                     */
#define DMA_ISR_TXCIFLG1_Msk           (0x1UL << DMA_ISR_TXCIFLG1_Pos)                                   /*!< TXCIFLG1 (Bitfield-Mask: 0x01)                        */
#define DMA_ISR_TXCIFLG1               DMA_ISR_TXCIFLG1_Msk
#define DMA_ISR_FEIFLG2_Pos            (16UL)                                                            /*!< FEIFLG2 (Bit 16)                                       */
#define DMA_ISR_FEIFLG2_Msk            (0x1UL << DMA_ISR_FEIFLG2_Pos)                                    /*!< FEIFLG2 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_FEIFLG2                DMA_ISR_FEIFLG2_Msk
#define DMA_ISR_DMEIFLG2_Pos           (18UL)                                                            /*!< DMEIFLG2 (Bit 18)                                       */
#define DMA_ISR_DMEIFLG2_Msk           (0x1UL << DMA_ISR_DMEIFLG2_Pos)                                   /*!< DMEIFLG2 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_DMEIFLG2               DMA_ISR_DMEIFLG2_Msk
#define DMA_ISR_TXEIFLG2_Pos           (19UL)                                                            /*!< TXEIFLG2 (Bit 19)                                       */
#define DMA_ISR_TXEIFLG2_Msk           (0x1UL << DMA_ISR_TXEIFLG2_Pos)                                   /*!< TXEIFLG2 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_TXEIFLG2               DMA_ISR_TXEIFLG2_Msk
#define DMA_ISR_HTXIFLG2_Pos           (20UL)                                                            /*!< HTXIFLG2 (Bit 20)                                      */
#define DMA_ISR_HTXIFLG2_Msk           (0x1UL << DMA_ISR_HTXIFLG2_Pos)                                   /*!< HTXIFLG2 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_HTXIFLG2               DMA_ISR_HTXIFLG2_Msk
#define DMA_ISR_TXCIFLG2_Pos           (21UL)                                                            /*!< TXCIFLG2 (Bit 21)                                      */
#define DMA_ISR_TXCIFLG2_Msk           (0x1UL << DMA_ISR_TXCIFLG2_Pos)                                   /*!< TXCIFLG2 (Bitfield-Mask: 0x01)                         */
#define DMA_ISR_TXCIFLG2               DMA_ISR_TXCIFLG2_Msk
/* ========================================================  IFCLR  ========================================================= */
#define DMA_IFCLR_CFEIFLG0_Pos         (0UL)                                                             /*!< CFEIFLG0 (Bit 0)                                      */
#define DMA_IFCLR_CFEIFLG0_Msk         (0x1UL << DMA_IFCLR_CFEIFLG0_Pos)                                 /*!< CFEIFLG0 (Bitfield-Mask: 0x01)                        */
#define DMA_IFCLR_CFEIFLG0             DMA_IFCLR_CFEIFLG0_Msk
#define DMA_IFCLR_CDMEIFLG0_Pos        (2UL)                                                             /*!< CDMEIFLG0 (Bit 2)                                     */
#define DMA_IFCLR_CDMEIFLG0_Msk        (0x1UL << DMA_IFCLR_CDMEIFLG0_Pos)                                /*!< CDMEIFLG0 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CDMEIFLG0            DMA_IFCLR_CDMEIFLG0_Msk
#define DMA_IFCLR_CTXEIFLG0_Pos        (3UL)                                                             /*!< CTXEIFLG0 (Bit 3)                                     */
#define DMA_IFCLR_CTXEIFLG0_Msk        (0x1UL << DMA_IFCLR_CTXEIFLG0_Pos)                                /*!< CTXEIFLG0 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CTXEIFLG0            DMA_IFCLR_CTXEIFLG0_Msk
#define DMA_IFCLR_CHTXIFLG0_Pos        (4UL)                                                             /*!< CHTXIFLG0 (Bit 4)                                     */
#define DMA_IFCLR_CHTXIFLG0_Msk        (0x1UL << DMA_IFCLR_CHTXIFLG0_Pos)                                /*!< CHTXIFLG0 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CHTXIFLG0            DMA_IFCLR_CHTXIFLG0_Msk
#define DMA_IFCLR_CTXCIFLG0_Pos        (5UL)                                                             /*!< CTXCIFLG0 (Bit 5)                                     */
#define DMA_IFCLR_CTXCIFLG0_Msk        (0x1UL << DMA_IFCLR_CTXCIFLG0_Pos)                                /*!< CTXCIFLG0 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CTXCIFLG0            DMA_IFCLR_CTXCIFLG0_Msk
#define DMA_IFCLR_CFEIFLG1_Pos         (6UL)                                                             /*!< CFEIFLG1 (Bit 6)                                      */
#define DMA_IFCLR_CFEIFLG1_Msk         (0x1UL << DMA_IFCLR_CFEIFLG1_Pos)                                 /*!< CFEIFLG1 (Bitfield-Mask: 0x01)                        */
#define DMA_IFCLR_CFEIFLG1             DMA_IFCLR_CFEIFLG1_Msk
#define DMA_IFCLR_CDMEIFLG1_Pos        (8UL)                                                             /*!< CDMEIFLG1 (Bit 8)                                     */
#define DMA_IFCLR_CDMEIFLG1_Msk        (0x1UL << DMA_IFCLR_CDMEIFLG1_Pos)                                /*!< CDMEIFLG1 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CDMEIFLG1            DMA_IFCLR_CDMEIFLG1_Msk
#define DMA_IFCLR_CTXEIFLG1_Pos        (9UL)                                                             /*!< CTXEIFLG1 (Bit 9)                                     */
#define DMA_IFCLR_CTXEIFLG1_Msk        (0x1UL << DMA_IFCLR_CTXEIFLG1_Pos)                                /*!< CTXEIFLG1 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CTXEIFLG1            DMA_IFCLR_CTXEIFLG1_Msk
#define DMA_IFCLR_CHTXIFLG1_Pos        (10UL)                                                            /*!< CHTXIFLG1 (Bit 10)                                    */
#define DMA_IFCLR_CHTXIFLG1_Msk        (0x1UL << DMA_IFCLR_CHTXIFLG1_Pos)                                /*!< CHTXIFLG1 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CHTXIFLG1            DMA_IFCLR_CHTXIFLG1_Msk
#define DMA_IFCLR_CTXCIFLG1_Pos        (11UL)                                                            /*!< CTXCIFLG1 (Bit 11)                                    */
#define DMA_IFCLR_CTXCIFLG1_Msk        (0x1UL << DMA_IFCLR_CTXCIFLG1_Pos)                                /*!< CTXCIFLG1 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CTXCIFLG1            DMA_IFCLR_CTXCIFLG1_Msk
#define DMA_IFCLR_CFEIFLG2_Pos         (16UL)                                                            /*!< CFEIFLG2 (Bit 16)                                     */
#define DMA_IFCLR_CFEIFLG2_Msk         (0x1UL << DMA_IFCLR_CFEIFLG2_Pos)                                 /*!< CFEIFLG2 (Bitfield-Mask: 0x01)                        */
#define DMA_IFCLR_CFEIFLG2             DMA_IFCLR_CFEIFLG2_Msk
#define DMA_IFCLR_CDMEIFLG2_Pos        (18UL)                                                            /*!< CDMEIFLG2 (Bit 18)                                    */
#define DMA_IFCLR_CDMEIFLG2_Msk        (0x1UL << DMA_IFCLR_CDMEIFLG2_Pos)                                /*!< CDMEIFLG2 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CDMEIFLG2            DMA_IFCLR_CDMEIFLG2_Msk
#define DMA_IFCLR_CTXEIFLG2_Pos        (19UL)                                                            /*!< CTXEIFLG2 (Bit 19)                                    */
#define DMA_IFCLR_CTXEIFLG2_Msk        (0x1UL << DMA_IFCLR_CTXEIFLG2_Pos)                                /*!< CTXEIFLG2 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CTXEIFLG2            DMA_IFCLR_CTXEIFLG2_Msk
#define DMA_IFCLR_CHTXIFLG2_Pos        (20UL)                                                            /*!< CHTXIFLG2 (Bit 20)                                    */
#define DMA_IFCLR_CHTXIFLG2_Msk        (0x1UL << DMA_IFCLR_CHTXIFLG2_Pos)                                /*!< CHTXIFLG2 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CHTXIFLG2            DMA_IFCLR_CHTXIFLG2_Msk
#define DMA_IFCLR_CTXCIFLG2_Pos        (21UL)                                                            /*!< CTXCIFLG2 (Bit 21)                                    */
#define DMA_IFCLR_CTXCIFLG2_Msk        (0x1UL << DMA_IFCLR_CTXCIFLG2_Pos)                                /*!< CTXCIFLG2 (Bitfield-Mask: 0x01)                       */
#define DMA_IFCLR_CTXCIFLG2            DMA_IFCLR_CTXCIFLG2_Msk

/* ============================================  Bit definition for DMA_SCFGx register  ============================================= */
#define DMA_SCFGx_EN_Pos               (0U)                                                              /*!< Stream enable / flag stream ready when read low */
#define DMA_SCFGx_EN_Msk               (0x1UL << DMA_SCFGx_EN_Pos)                                       /*!< 0x00000001 */
#define DMA_SCFGx_EN                   DMA_SCFGx_EN_Msk
#define DMA_SCFGx_DMEIEN_Pos           (1U)                                                              /*!< Direct mode error interrupt enable */
#define DMA_SCFGx_DMEIEN_Msk           (0x1UL << DMA_SCFGx_DMEIEN_Pos)                                   /*!< 0x00000002 */
#define DMA_SCFGx_DMEIEN               DMA_SCFGx_DMEIEN_Msk
#define DMA_SCFGx_TXEIEN_Pos           (2U)                                                              /*!< Transfer error interrupt enable */
#define DMA_SCFGx_TXEIEN_Msk           (0x1UL << DMA_SCFGx_TXEIEN_Pos)                                   /*!< 0x00000004 */
#define DMA_SCFGx_TXEIEN               DMA_SCFGx_TXEIEN_Msk
#define DMA_SCFGx_HTXIEN_Pos           (3U)                                                              /*!< Half transfer interrupt enable */
#define DMA_SCFGx_HTXIEN_Msk           (0x1UL << DMA_SCFGx_HTXIEN_Pos)                                   /*!< 0x00000008 */
#define DMA_SCFGx_HTXIEN               DMA_SCFGx_HTXIEN_Msk
#define DMA_SCFGx_TXCIEN_Pos           (4U)                                                              /*!< Transfer complete interrupt enable */
#define DMA_SCFGx_TXCIEN_Msk           (0x1UL << DMA_SCFGx_TXCIEN_Pos)                                   /*!< 0x00000010 */
#define DMA_SCFGx_TXCIEN               DMA_SCFGx_TXCIEN_Msk
#define DMA_SCFGx_PERFC_Pos            (5U)                                                              /*!< Peripheral flow controller */
#define DMA_SCFGx_PERFC_Msk            (0x1UL << DMA_SCFGx_PERFC_Pos)                                    /*!< 0x00000020 */
#define DMA_SCFGx_PERFC                DMA_SCFGx_PERFC_Msk
#define DMA_SCFGx_DIRCFG_Pos           (6U)                                                              /*!< Data transfer direction */
#define DMA_SCFGx_DIRCFG_0             (0x1UL << DMA_SCFGx_DIRCFG_Pos)                                   /*!< 0x00000040 */
#define DMA_SCFGx_DIRCFG_1             (0x2UL << DMA_SCFGx_DIRCFG_Pos)                                   /*!< 0x00000080 */
#define DMA_SCFGx_DIRCFG_Msk           (0x3UL << DMA_SCFGx_DIRCFG_Pos)                                   /*!< 0x000000C0 */
#define DMA_SCFGx_DIRCFG               DMA_SCFGx_DIRCFG_Msk
#define DMA_SCFGx_CIRCMEN_Pos          (8U)                                                              /*!< Circular mode */
#define DMA_SCFGx_CIRCMEN_Msk          (0x1UL << DMA_SCFGx_CIRCMEN_Pos)                                  /*!< 0x00000100 */
#define DMA_SCFGx_CIRCMEN              DMA_SCFGx_CIRCMEN_Msk
#define DMA_SCFGx_PERIM_Pos            (9U)                                                              /*!< Peripheral increment mode */
#define DMA_SCFGx_PERIM_Msk            (0x1UL << DMA_SCFGx_PERIM_Pos)                                    /*!< 0x00000200 */
#define DMA_SCFGx_PERIM                DMA_SCFGx_PERIM_Msk
#define DMA_SCFGx_MEMIM_Pos            (10U)                                                             /*!< Memory increment mode */
#define DMA_SCFGx_MEMIM_Msk            (0x1UL << DMA_SCFGx_MEMIM_Pos)                                    /*!< 0x00000400 */
#define DMA_SCFGx_MEMIM                DMA_SCFGx_MEMIM_Msk
#define DMA_SCFGx_PERSIZECFG_Pos       (11U)                                                             /*!< Peripheral data size */
#define DMA_SCFGx_PERSIZECFG_0         (0x1UL << DMA_SCFGx_PERSIZECFG_Pos)                               /*!< 0x00000800 */
#define DMA_SCFGx_PERSIZECFG_1         (0x2UL << DMA_SCFGx_PERSIZECFG_Pos)                               /*!< 0x00001000 */
#define DMA_SCFGx_PERSIZECFG_Msk       (0x3UL << DMA_SCFGx_PERSIZECFG_Pos)                               /*!< 0x00001800 */
#define DMA_SCFGx_PERSIZECFG           DMA_SCFGx_PERSIZECFG_Msk
#define DMA_SCFGx_MEMSIZECFG_Pos       (13U)                                                             /*!< Memory data size */
#define DMA_SCFGx_MEMSIZECFG_0         (0x1UL << DMA_SCFGx_MEMSIZECFG_Pos)                               /*!< 0x00002000 */
#define DMA_SCFGx_MEMSIZECFG_1         (0x2UL << DMA_SCFGx_MEMSIZECFG_Pos)                               /*!< 0x00004000 */
#define DMA_SCFGx_MEMSIZECFG_Msk       (0x3UL << DMA_SCFGx_MEMSIZECFG_Pos)                               /*!< 0x00006000 */
#define DMA_SCFGx_MEMSIZECFG           DMA_SCFGx_MEMSIZECFG_Msk
#define DMA_SCFGx_PERIOSIZE_Pos        (15U)                                                             /*!< Peripheral increment offset size */
#define DMA_SCFGx_PERIOSIZE_Msk        (0x1UL << DMA_SCFGx_PERIOSIZE_Pos)                                /*!< 0x00008000 */
#define DMA_SCFGx_PERIOSIZE            DMA_SCFGx_PERIOSIZE_Msk
#define DMA_SCFGx_PRILCFG_Pos          (16U)                                                             /*!< Priority level */
#define DMA_SCFGx_PRILCFG_Msk          (0x3UL << DMA_SCFGx_PRILCFG_Pos)                                  /*!< 0x00010000 */
#define DMA_SCFGx_PRILCFG              DMA_SCFGx_PRILCFG_Msk
#define DMA_SCFGx_PRILCFG_0            (0x1UL << DMA_SCFGx_PRILCFG_Pos)
#define DMA_SCFGx_PRILCFG_1            (0x2UL << DMA_SCFGx_PRILCFG_Pos)
#define DMA_SCFGx_DBM_Pos              (18U)                                                             /*!< Double buffer mode */
#define DMA_SCFGx_DBM_Msk              (0x1UL << DMA_SCFGx_DBM_Pos)                                      /*!< 0x00040000 */
#define DMA_SCFGx_DBM                  DMA_SCFGx_DBM_Msk
#define DMA_SCFGx_CTARG_Pos            (19U)                                                             /*!< Current target (only in double buffer mode) */
#define DMA_SCFGx_CTARG_Msk            (0x1UL << DMA_SCFGx_CTARG_Pos)                                    /*!< 0x00080000 */
#define DMA_SCFGx_CTARG                DMA_SCFGx_CTARG_Msk
#define DMA_SCFGx_PBCFG_Pos            (21U)                                                             /*!< Peripheral burst transfer configuration */
#define DMA_SCFGx_PBCFG_0              (0x1UL << DMA_SCFGx_PBCFG_Pos)                                    /*!< 0x00200000 */
#define DMA_SCFGx_PBCFG_1              (0x2UL << DMA_SCFGx_PBCFG_Pos)                                    /*!< 0x00400000 */
#define DMA_SCFGx_PBCFG_Msk            (0x3UL << DMA_SCFGx_PBCFG_Pos)                                    /*!< 0x00600000 */
#define DMA_SCFGx_PBCFG                DMA_SCFGx_PBCFG_Msk
#define DMA_SCFGx_MBCFG_Pos            (23U)                                                             /*!< Memory burst transfer configuration */
#define DMA_SCFGx_MBCFG_0              (0x1UL << DMA_SCFGx_MBCFG_Pos)                                    /*!< 0x00800000 */
#define DMA_SCFGx_MBCFG_1              (0x2UL << DMA_SCFGx_MBCFG_Pos)                                    /*!< 0x01000000 */
#define DMA_SCFGx_MBCFG_Msk            (0x3UL << DMA_SCFGx_MBCFG_Pos)                                    /*!< 0x01800000 */
#define DMA_SCFGx_MBCFG                DMA_SCFGx_MBCFG_Msk
#define DMA_SCFGx_PSEL_Pos             (25U)                                                             /*!< Channel selection */
#define DMA_SCFGx_PSEL_0               (0x1UL << DMA_SCFGx_PSEL_Pos)                                     /*!< 0x02000000 */
#define DMA_SCFGx_PSEL_1               (0x2UL << DMA_SCFGx_PSEL_Pos)                                     /*!< 0x04000000 */
#define DMA_SCFGx_PSEL_2               (0x4UL << DMA_SCFGx_PSEL_Pos)                                     /*!< 0x08000000 */
#define DMA_SCFGx_PSEL_3               (0x8UL << DMA_SCFGx_PSEL_Pos)                                     /*!< 0x10000000 */
#define DMA_SCFGx_PSEL_Msk             (0xFUL << DMA_SCFGx_PSEL_Pos)                                     /*!< 0x1E000000 */
#define DMA_SCFGx_PSEL                 DMA_SCFGx_PSEL_Msk

/* ============================================  Bit definition for DMA_NDATAx register  ============================================ */
#define DMA_NDATAx_NDATA_Pos           (0U)                                                              /*!< Number of data items to transfer */
#define DMA_NDATAx_NDATA_Msk           (0xFFFFUL << DMA_NDATAx_NDATA_Pos)                                /*!< 0x0000FFFF */
#define DMA_NDATAx_NDATA               DMA_NDATAx_NDATA_Msk

/* ============================================  Bit definition for DMA_PADDRx register  ============================================ */
#define DMA_PADDRx_PADDR_Pos           (0U)                                                              /*!< Peripheral address */
#define DMA_PADDRx_PADDR_Msk           (0xFFFFFFFFUL << DMA_PADDRx_PADDR_Pos)                            /*!< 0xFFFFFFFF */
#define DMA_PADDRx_PADDR               DMA_PADDRx_PADDR_Msk

/* ===========================================  Bit definition for DMA_M0ADDRx register  ============================================ */
#define DMA_M0ADDRx_M0ADDR_Pos         (0U)                                                              /*!< Memory 0 address */
#define DMA_M0ADDRx_M0ADDR_Msk         (0xFFFFFFFFUL << DMA_M0ADDRx_M0ADDR_Pos)                          /*!< 0xFFFFFFFF */
#define DMA_M0ADDRx_M0ADDR             DMA_M0ADDRx_M0ADDR_Msk

/* ===========================================  Bit definition for DMA_M1ADDRx register  ============================================ */
#define DMA_M1ADDRx_M1ADDR_Pos         (0U)                                                              /*!< Memory 1 address (used in case of Double buffer mode) */
#define DMA_M1ADDRx_M1ADDR_Msk         (0xFFFFFFFFUL << DMA_M1ADDRx_M1ADDR_Pos)                          /*!< 0xFFFFFFFF */
#define DMA_M1ADDRx_M1ADDR             DMA_M1ADDRx_M1ADDR_Msk

/* ============================================  Bit definition for DMA_FIFOCRx register  ============================================ */
#define DMA_FIFOCRx_FTHSEL_Pos         (0U)                                                              /*!< FIFO threshold selection */
#define DMA_FIFOCRx_FTHSEL_0           (0x1UL << DMA_FIFOCRx_FTHSEL_Pos)                                 /*!< 0x00000001 */
#define DMA_FIFOCRx_FTHSEL_1           (0x2UL << DMA_FIFOCRx_FTHSEL_Pos)                                 /*!< 0x00000002 */
#define DMA_FIFOCRx_FTHSEL_Msk         (0x3UL << DMA_FIFOCRx_FTHSEL_Pos)                                 /*!< 0x00000003 */
#define DMA_FIFOCRx_FTHSEL             DMA_FIFOCRx_FTHSEL_Msk
#define DMA_FIFOCRx_DMDEN_Pos          (2U)                                                              /*!< Direct mode disable */
#define DMA_FIFOCRx_DMDEN_Msk          (0x1UL << DMA_FIFOCRx_DMDEN_Pos)                                  /*!< 0x00000004 */
#define DMA_FIFOCRx_DMDEN              DMA_FIFOCRx_DMDEN_Msk
#define DMA_FIFOCRx_FSTS_Pos           (3U)                                                              /*!< FIFO status */
#define DMA_FIFOCRx_FSTS_0             (0x1UL << DMA_FIFOCRx_FSTS_Pos)                                   /*!< 0x00000008 */
#define DMA_FIFOCRx_FSTS_1             (0x2UL << DMA_FIFOCRx_FSTS_Pos)                                   /*!< 0x00000010 */
#define DMA_FIFOCRx_FSTS_2             (0x4UL << DMA_FIFOCRx_FSTS_Pos)                                   /*!< 0x00000020 */
#define DMA_FIFOCRx_FSTS_Msk           (0x7UL << DMA_FIFOCRx_FSTS_Pos)                                   /*!< 0x00000038 */
#define DMA_FIFOCRx_FSTS               DMA_FIFOCRx_FSTS_Msk
#define DMA_FIFOCRx_FEIEN_Pos          (7U)                                                              /*!< FIFO error interrupt enable */
#define DMA_FIFOCRx_FEIEN_Msk          (0x1UL << DMA_FIFOCRx_FEIEN_Pos)                                  /*!< 0x00000080 */
#define DMA_FIFOCRx_FEIEN              DMA_FIFOCRx_FEIEN_Msk

/* ================================================================================================================================== */
/* =============================================================  RCC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for RCC_KEY register  ============================================== */
#define RCC_KEY_LOCKKEY_Pos            (0U)                                                              /*!< Password protection configuration for write operations */
#define RCC_KEY_LOCKKEY_Msk            (0xFFFFUL << RCC_KEY_LOCKKEY_Pos)                                 /*!< 0x0000FFFF */
#define RCC_KEY_LOCKKEY                RCC_KEY_LOCKKEY_Msk
#define RCC_KEY_LOCKFLG_Pos            (16U)                                                             /*!< Register Write Protection Flag */
#define RCC_KEY_LOCKFLG_Msk            (0x1UL << RCC_KEY_LOCKFLG_Pos)                                    /*!< 0x00010000 */
#define RCC_KEY_LOCKFLG                RCC_KEY_LOCKFLG_Msk

#define RCC_KEY_VALUE                  0x87E4U

/* =============================================  Bit definition for RCC_CR register  ============================================= */
#define RCC_CR_HSIEN_Pos               (0U)                                                              /*!< HSI clock enable */
#define RCC_CR_HSIEN_Msk               (0x1UL << RCC_CR_HSIEN_Pos)                                       /*!< 0x00000001 */
#define RCC_CR_HSIEN                   RCC_CR_HSIEN_Msk
#define RCC_CR_HSIRDY_Pos              (1U)                                                              /*!< HSI clock stabilization flag */
#define RCC_CR_HSIRDY_Msk              (0x1UL << RCC_CR_HSIRDY_Pos)                                      /*!< 0x00000002 */
#define RCC_CR_HSIRDY                  RCC_CR_HSIRDY_Msk
#define RCC_CR_HSEEN_Pos               (16U)                                                             /*!< HSE_ON */
#define RCC_CR_HSEEN_Msk               (0x1UL << RCC_CR_HSEEN_Pos)                                       /*!< 0x00010000 */
#define RCC_CR_HSEEN                   RCC_CR_HSEEN_Msk
#define RCC_CR_HSERDY_Pos              (17U)                                                             /*!< HSE_RDY */
#define RCC_CR_HSERDY_Msk              (0x1UL << RCC_CR_HSERDY_Pos)                                      /*!< 0x00020000 */
#define RCC_CR_HSERDY                  RCC_CR_HSERDY_Msk
#define RCC_CR_HSEBYPASSEN_Pos         (18U)                                                             /*!< HSE_BYPASS */
#define RCC_CR_HSEBYPASSEN_Msk         (0x1UL << RCC_CR_HSEBYPASSEN_Pos)                                 /*!< 0x00040000 */
#define RCC_CR_HSEBYPASSEN             RCC_CR_HSEBYPASSEN_Msk
#define RCC_CR_HSECSSEN_Pos            (19U)                                                             /*!< HSE_CSSON */
#define RCC_CR_HSECSSEN_Msk            (0x1UL << RCC_CR_HSECSSEN_Pos)                                    /*!< 0x00080000 */
#define RCC_CR_HSECSSEN                RCC_CR_HSECSSEN_Msk
#define RCC_CR_HSERDYSEL_Pos           (20U)                                                             /*!< HSE_RDY_SEL */
#define RCC_CR_HSERDYSEL_0             (0x1UL << RCC_CR_HSERDYSEL_Pos)                                   /*!< 0x00100000 */
#define RCC_CR_HSERDYSEL_1             (0x2UL << RCC_CR_HSERDYSEL_Pos)                                   /*!< 0x00200000 */
#define RCC_CR_HSERDYSEL_2             (0x4UL << RCC_CR_HSERDYSEL_Pos)                                   /*!< 0x00400000 */
#define RCC_CR_HSERDYSEL_Msk           (0x7UL << RCC_CR_HSERDYSEL_Pos)                                   /*!< 0x00700000 */
#define RCC_CR_HSERDYSEL               RCC_CR_HSERDYSEL_Msk
#define RCC_CR_HSEDRSRL_Pos            (23U)                                                             /*!< HSE_DR_SEL */
#define RCC_CR_HSEDRSRL_Msk            (0x1UL << RCC_CR_HSEDRSRL_Pos)                                    /*!< 0x00800000 */
#define RCC_CR_HSEDRSRL                RCC_CR_HSEDRSRL_Msk
#define RCC_CR_PLLEN_Pos               (24U)                                                             /*!< PLL_ON */
#define RCC_CR_PLLEN_Msk               (0x1UL << RCC_CR_PLLEN_Pos)                                       /*!< 0x01000000 */
#define RCC_CR_PLLEN                   RCC_CR_PLLEN_Msk
#define RCC_CR_PLLRDY_Pos              (25U)                                                             /*!< PLL_RDY */
#define RCC_CR_PLLRDY_Msk              (0x1UL << RCC_CR_PLLRDY_Pos)                                      /*!< 0x02000000 */
#define RCC_CR_PLLRDY                  RCC_CR_PLLRDY_Msk

/* ============================================  Bit definition for RCC_PLLCFG register  ============================================ */
#define RCC_PLLCFG_PLLSRCSEL_Pos       (0U)                                                              /*!< PLL_SRC */
#define RCC_PLLCFG_PLLSRCSEL_Msk       (0x1UL << RCC_PLLCFG_PLLSRCSEL_Pos)                               /*!< 0x00000001 */
#define RCC_PLLCFG_PLLSRCSEL           RCC_PLLCFG_PLLSRCSEL_Msk

#define RCC_PLLCFG_PLLOUTDIV_Pos       (8U)                                                              /*!< PLL_POST_DIV */
#define RCC_PLLCFG_PLLOUTDIV_Msk       (0xFUL << RCC_PLLCFG_PLLOUTDIV_Pos)                               /*!< 0x00000F00 */
#define RCC_PLLCFG_PLLOUTDIV           RCC_PLLCFG_PLLOUTDIV_Msk
#define RCC_PLLCFG_PLLOUTDIV_0         (0x1UL << RCC_PLLCFG_PLLOUTDIV_Pos)                               /*!< 0x00000100 */
#define RCC_PLLCFG_PLLOUTDIV_1         (0x2UL << RCC_PLLCFG_PLLOUTDIV_Pos)                               /*!< 0x00000200 */
#define RCC_PLLCFG_PLLOUTDIV_2         (0x4UL << RCC_PLLCFG_PLLOUTDIV_Pos)                               /*!< 0x00000400 */
#define RCC_PLLCFG_PLLOUTDIV_3         (0x8UL << RCC_PLLCFG_PLLOUTDIV_Pos)                               /*!< 0x00000800 */

#define RCC_PLLCFG_PLLMUL_Pos          (16U)                                                             /*!< PLL_MUL */
#define RCC_PLLCFG_PLLMUL_Msk          (0x3FUL << RCC_PLLCFG_PLLMUL_Pos)                                 /*!< 0x003F0000 */
#define RCC_PLLCFG_PLLMUL              RCC_PLLCFG_PLLMUL_Msk
#define RCC_PLLCFG_PLLMUL_0            (0x1UL << RCC_PLLCFG_PLLMUL_Pos)                                  /*!< 0x00010000 */
#define RCC_PLLCFG_PLLMUL_1            (0x2UL << RCC_PLLCFG_PLLMUL_Pos)                                  /*!< 0x00020000 */
#define RCC_PLLCFG_PLLMUL_2            (0x4UL << RCC_PLLCFG_PLLMUL_Pos)                                  /*!< 0x00040000 */
#define RCC_PLLCFG_PLLMUL_3            (0x8UL << RCC_PLLCFG_PLLMUL_Pos)                                  /*!< 0x00080000 */
#define RCC_PLLCFG_PLLMUL_4            (0x10UL << RCC_PLLCFG_PLLMUL_Pos)                                 /*!< 0x00100000 */
#define RCC_PLLCFG_PLLMUL_5            (0x20UL << RCC_PLLCFG_PLLMUL_Pos)                                 /*!< 0x00200000 */

#define RCC_PLLCFG_PLLPREDIV_Pos       (24U)                                                             /*!< PLL_PRE_DIV */
#define RCC_PLLCFG_PLLPREDIV_Msk       (0xFUL << RCC_PLLCFG_PLLPREDIV_Pos)                               /*!< 0x0F000000 */
#define RCC_PLLCFG_PLLPREDIV           RCC_PLLCFG_PLLPREDIV_Msk
#define RCC_PLLCFG_PLLPREDIV_0         (0x1UL << RCC_PLLCFG_PLLPREDIV_Pos)                               /*!< 0x01000000 */
#define RCC_PLLCFG_PLLPREDIV_1         (0x2UL << RCC_PLLCFG_PLLPREDIV_Pos)                               /*!< 0x02000000 */
#define RCC_PLLCFG_PLLPREDIV_2         (0x4UL << RCC_PLLCFG_PLLPREDIV_Pos)                               /*!< 0x04000000 */
#define RCC_PLLCFG_PLLPREDIV_3         (0x8UL << RCC_PLLCFG_PLLPREDIV_Pos)                               /*!< 0x08000000 */

/* =============================================  Bit definition for RCC_CFG register  ============================================= */
#define RCC_CFG_SWSEL_Pos              (0U)                                                              /*!< System clock select */
#define RCC_CFG_SWSEL_0                (0x1UL << RCC_CFG_SWSEL_Pos)                                      /*!< 0x00000001 */
#define RCC_CFG_SWSEL_1                (0x2UL << RCC_CFG_SWSEL_Pos)                                      /*!< 0x00000002 */
#define RCC_CFG_SWSEL_Msk              (0x3UL << RCC_CFG_SWSEL_Pos)                                      /*!< 0x00000003 */
#define RCC_CFG_SWSEL                  RCC_CFG_SWSEL_Msk
#define RCC_CFG_SWSEL_HSI              (0x00000000UL)
#define RCC_CFG_SWSEL_HSE              (0x00000001U)
#define RCC_CFG_SWSEL_PLL              (0x00000002U)

#define RCC_CFG_SWSTS_Pos              (2U)                                                              /*!< System clock select flag */
#define RCC_CFG_SWSTS_Msk              (0x3UL << RCC_CFG_SWSTS_Pos)                                      /*!< 0x0000000C */
#define RCC_CFG_SWSTS                  RCC_CFG_SWSTS_Msk
#define RCC_CFG_SWSTS_0                (0x1UL << RCC_CFG_SWSTS_Pos)                                      /*!< 0x00000004 */
#define RCC_CFG_SWSTS_1                (0x2UL << RCC_CFG_SWSTS_Pos)                                      /*!< 0x00000008 */
#define RCC_CFG_SWSTS_HSI              (0x00000000U)
#define RCC_CFG_SWSTS_HSE              (0x00000004U)
#define RCC_CFG_SWSTS_PLL              (0x00000008U)

#define RCC_CFG_AHBCLKDIV_Pos          (4U)                                                              /*!< AHB clock division */
#define RCC_CFG_AHBCLKDIV_0            (0x1UL << RCC_CFG_AHBCLKDIV_Pos)                                  /*!< 0x00000010 */
#define RCC_CFG_AHBCLKDIV_1            (0x2UL << RCC_CFG_AHBCLKDIV_Pos)                                  /*!< 0x00000020 */
#define RCC_CFG_AHBCLKDIV_2            (0x4UL << RCC_CFG_AHBCLKDIV_Pos)                                  /*!< 0x00000040 */
#define RCC_CFG_AHBCLKDIV_Msk          (0x7UL << RCC_CFG_AHBCLKDIV_Pos)                                  /*!< 0x00000070 */
#define RCC_CFG_AHBCLKDIV              RCC_CFG_AHBCLKDIV_Msk
#define RCC_CFG_AHBCLKDIV_DIV1         (0x00000000U)
#define RCC_CFG_AHBCLKDIV_DIV2         (0x00000010U)
#define RCC_CFG_AHBCLKDIV_DIV4         (0x00000020U)
#define RCC_CFG_AHBCLKDIV_DIV8         (0x00000030U)
#define RCC_CFG_AHBCLKDIV_DIV16        (0x00000040U)
#define RCC_CFG_AHBCLKDIV_DIV32        (0x00000050U)
#define RCC_CFG_AHBCLKDIV_DIV64        (0x00000060U)
#define RCC_CFG_AHBCLKDIV_DIV128       (0x00000070U)
#define RCC_CFG_APBCLKDIV_Pos          (8U)                                                              /*!< APB clock division */
#define RCC_CFG_APBCLKDIV_0            (0x1UL << RCC_CFG_APBCLKDIV_Pos)                                  /*!< 0x00000100 */
#define RCC_CFG_APBCLKDIV_1            (0x2UL << RCC_CFG_APBCLKDIV_Pos)                                  /*!< 0x00000200 */
#define RCC_CFG_APBCLKDIV_Msk          (0x3UL << RCC_CFG_APBCLKDIV_Pos)                                  /*!< 0x00000300 */
#define RCC_CFG_APBCLKDIV              RCC_CFG_APBCLKDIV_Msk
#define RCC_CFG_APBCLKDIV_DIV1         (0x00000000U)
#define RCC_CFG_APBCLKDIV_DIV2         (0x00000100U)
#define RCC_CFG_APBCLKDIV_DIV4         (0x00000200U)
#define RCC_CFG_APBCLKDIV_DIV8         (0x00000300U)
#define RCC_CFG_CLKOUTSEL_Pos          (16U)                                                             /*!< Clock output select */
#define RCC_CFG_CLKOUTSEL_0            (0x1UL << RCC_CFG_CLKOUTSEL_Pos)                                  /*!< 0x00010000 */
#define RCC_CFG_CLKOUTSEL_1            (0x2UL << RCC_CFG_CLKOUTSEL_Pos)                                  /*!< 0x00020000 */
#define RCC_CFG_CLKOUTSEL_2            (0x4UL << RCC_CFG_CLKOUTSEL_Pos)                                  /*!< 0x00040000 */
#define RCC_CFG_CLKOUTSEL_Msk          (0x7UL << RCC_CFG_CLKOUTSEL_Pos)                                  /*!< 0x00070000 */
#define RCC_CFG_CLKOUTSEL              RCC_CFG_CLKOUTSEL_Msk
#define RCC_CFG_CLKOUTSEL_SYSCLK       (0x00000000U)
#define RCC_CFG_CLKOUTSEL_HSI          (RCC_CFG_CLKOUTSEL_0)
#define RCC_CFG_CLKOUTSEL_LSI          (RCC_CFG_CLKOUTSEL_1)
#define RCC_CFG_CLKOUTSEL_LSE          (RCC_CFG_CLKOUTSEL_1 | RCC_CFG_CLKOUTSEL_0)
#define RCC_CFG_CLKOUTSEL_HSE          (RCC_CFG_CLKOUTSEL_2)
#define RCC_CFG_CLKOUTSEL_PLL          (RCC_CFG_CLKOUTSEL_2 | RCC_CFG_CLKOUTSEL_0)
#define RCC_CFG_CLKOUTSEL_HCLK         (RCC_CFG_CLKOUTSEL_2 | RCC_CFG_CLKOUTSEL_1)
#define RCC_CFG_CLKOUTSEL_NONE         (RCC_CFG_CLKOUTSEL_2 | RCC_CFG_CLKOUTSEL_1 | RCC_CFG_CLKOUTSEL_0)

#define RCC_CFG_CLKOUTEN_Pos           (19U)                                                             /*!< Clock output enable */
#define RCC_CFG_CLKOUTEN_Msk           (0x1UL << RCC_CFG_CLKOUTEN_Pos)                                   /*!< 0x00080000 */
#define RCC_CFG_CLKOUTEN               RCC_CFG_CLKOUTEN_Msk
#define RCC_CFG_CLKOUTDIV_Pos          (20U)                                                             /*!< Clock output division */
#define RCC_CFG_CLKOUTDIV_0            (0x1UL << RCC_CFG_CLKOUTDIV_Pos)                                  /*!< 0x00100000 */
#define RCC_CFG_CLKOUTDIV_1            (0x2UL << RCC_CFG_CLKOUTDIV_Pos)                                  /*!< 0x00200000 */
#define RCC_CFG_CLKOUTDIV_2            (0x4UL << RCC_CFG_CLKOUTDIV_Pos)                                  /*!< 0x00400000 */
#define RCC_CFG_CLKOUTDIV_Msk          (0x7UL << RCC_CFG_CLKOUTDIV_Pos)                                  /*!< 0x00700000 */
#define RCC_CFG_CLKOUTDIV              RCC_CFG_CLKOUTDIV_Msk
#define RCC_CFG_CLKOUTDIV_DIV1         (0x00000000U)
#define RCC_CFG_CLKOUTDIV_DIV2         (0x00100000U)
#define RCC_CFG_CLKOUTDIV_DIV4         (0x00200000U)
#define RCC_CFG_CLKOUTDIV_DIV8         (0x00300000U)
#define RCC_CFG_CLKOUTDIV_DIV16        (0x00400000U)
#define RCC_CFG_CLKOUTDIV_DIV32        (0x00500000U)
#define RCC_CFG_CLKOUTDIV_DIV64        (0x00600000U)
#define RCC_CFG_CLKOUTDIV_DIV128       (0x00700000U)

/* =============================================  Bit definition for RCC_IER register  ============================================= */
#define RCC_IER_LSIRDYIEN_Pos          (0U)                                                              /*!< LSI_RDY_IE */
#define RCC_IER_LSIRDYIEN_Msk          (0x1UL << RCC_IER_LSIRDYIEN_Pos)                                  /*!< 0x00000001 */
#define RCC_IER_LSIRDYIEN              RCC_IER_LSIRDYIEN_Msk
#define RCC_IER_LSERDYIEN_Pos          (1U)                                                              /*!< LSE_RDY_IE */
#define RCC_IER_LSERDYIEN_Msk          (0x1UL << RCC_IER_LSERDYIEN_Pos)                                  /*!< 0x00000002 */
#define RCC_IER_LSERDYIEN              RCC_IER_LSERDYIEN_Msk
#define RCC_IER_HSIRDYIEN_Pos          (2U)                                                              /*!< HSI_RDY_IE */
#define RCC_IER_HSIRDYIEN_Msk          (0x1UL << RCC_IER_HSIRDYIEN_Pos)                                  /*!< 0x00000004 */
#define RCC_IER_HSIRDYIEN              RCC_IER_HSIRDYIEN_Msk
#define RCC_IER_HSERDYIEN_Pos          (3U)                                                              /*!< HSE_RDY_IE */
#define RCC_IER_HSERDYIEN_Msk          (0x1UL << RCC_IER_HSERDYIEN_Pos)                                  /*!< 0x00000008 */
#define RCC_IER_HSERDYIEN              RCC_IER_HSERDYIEN_Msk
#define RCC_IER_PLLRDYIEN_Pos          (4U)                                                              /*!< PLL_RDY_IE */
#define RCC_IER_PLLRDYIEN_Msk          (0x1UL << RCC_IER_PLLRDYIEN_Pos)                                  /*!< 0x00000010 */
#define RCC_IER_PLLRDYIEN              RCC_IER_PLLRDYIEN_Msk

/* =============================================  Bit definition for RCC_ISR register  ============================================= */
#define RCC_ISR_LSIRDYFLG_Pos          (0U)                                                              /*!< LSI_RDYF */
#define RCC_ISR_LSIRDYFLG_Msk          (0x1UL << RCC_ISR_LSIRDYFLG_Pos)                                  /*!< 0x00000001 */
#define RCC_ISR_LSIRDYFLG              RCC_ISR_LSIRDYFLG_Msk
#define RCC_ISR_LSERDYFLG_Pos          (1U)                                                              /*!< LSE_RDYF */
#define RCC_ISR_LSERDYFLG_Msk          (0x1UL << RCC_ISR_LSERDYFLG_Pos)                                  /*!< 0x00000002 */
#define RCC_ISR_LSERDYFLG              RCC_ISR_LSERDYFLG_Msk
#define RCC_ISR_HSIRDYFLG_Pos          (2U)                                                              /*!< HSI_RDYF */
#define RCC_ISR_HSIRDYFLG_Msk          (0x1UL << RCC_ISR_HSIRDYFLG_Pos)                                  /*!< 0x00000004 */
#define RCC_ISR_HSIRDYFLG              RCC_ISR_HSIRDYFLG_Msk
#define RCC_ISR_HSERDYFLG_Pos          (3U)                                                              /*!< HSE_RDYF */
#define RCC_ISR_HSERDYFLG_Msk          (0x1UL << RCC_ISR_HSERDYFLG_Pos)                                  /*!< 0x00000008 */
#define RCC_ISR_HSERDYFLG              RCC_ISR_HSERDYFLG_Msk
#define RCC_ISR_PLLRDYFLG_Pos          (4U)                                                              /*!< PLL_RDYF */
#define RCC_ISR_PLLRDYFLG_Msk          (0x1UL << RCC_ISR_PLLRDYFLG_Pos)                                  /*!< 0x00000010 */
#define RCC_ISR_PLLRDYFLG              RCC_ISR_PLLRDYFLG_Msk
#define RCC_ISR_HSECSSFLG_Pos          (7U)                                                              /*!< HSE_CSSF */
#define RCC_ISR_HSECSSFLG_Msk          (0x1UL << RCC_ISR_HSECSSFLG_Pos)                                  /*!< 0x00000080 */
#define RCC_ISR_HSECSSFLG              RCC_ISR_HSECSSFLG_Msk

/* ============================================  Bit definition for RCC_AHBRST register  ============================================ */
#define RCC_AHBRST_DMARST_Pos          (0U)                                                              /*!< DMA reset */
#define RCC_AHBRST_DMARST_Msk          (0x1UL << RCC_AHBRST_DMARST_Pos)                                  /*!< 0x00000001 */
#define RCC_AHBRST_DMARST              RCC_AHBRST_DMARST_Msk
#define RCC_AHBRST_CRCRST_Pos          (3U)                                                              /*!< CRC reset */
#define RCC_AHBRST_CRCRST_Msk          (0x1UL << RCC_AHBRST_CRCRST_Pos)                                  /*!< 0x00000008 */
#define RCC_AHBRST_CRCRST              RCC_AHBRST_CRCRST_Msk
#define RCC_AHBRST_DIVRST_Pos          (4U)                                                              /*!< DIV shift reset */
#define RCC_AHBRST_DIVRST_Msk          (0x1UL << RCC_AHBRST_DIVRST_Pos)                                  /*!< 0x00000010 */
#define RCC_AHBRST_DIVRST              RCC_AHBRST_DIVRST_Msk
#define RCC_AHBRST_CORDICRST_Pos       (5U)                                                              /*!< CORDIC_RST */
#define RCC_AHBRST_CORDICRST_Msk       (0x1UL << RCC_AHBRST_CORDICRST_Pos)                               /*!< 0x00000020 */
#define RCC_AHBRST_CORDICRST           RCC_AHBRST_CORDICRST_Msk
#define RCC_AHBRST_GPIOARST_Pos        (16U)                                                             /*!< GPIOA reset */
#define RCC_AHBRST_GPIOARST_Msk        (0x1UL << RCC_AHBRST_GPIOARST_Pos)                                /*!< 0x00010000 */
#define RCC_AHBRST_GPIOARST            RCC_AHBRST_GPIOARST_Msk
#define RCC_AHBRST_GPIOBRST_Pos        (17U)                                                             /*!< GPIOB reset */
#define RCC_AHBRST_GPIOBRST_Msk        (0x1UL << RCC_AHBRST_GPIOBRST_Pos)                                /*!< 0x00020000 */
#define RCC_AHBRST_GPIOBRST            RCC_AHBRST_GPIOBRST_Msk
#define RCC_AHBRST_GPIOCRST_Pos        (18U)                                                             /*!< GPIOC_RST */
#define RCC_AHBRST_GPIOCRST_Msk        (0x1UL << RCC_AHBRST_GPIOCRST_Pos)                                /*!< 0x00040000 */
#define RCC_AHBRST_GPIOCRST            RCC_AHBRST_GPIOCRST_Msk
#define RCC_AHBRST_GPIODRST_Pos        (19U)                                                             /*!< GPIOD_RST */
#define RCC_AHBRST_GPIODRST_Msk        (0x1UL << RCC_AHBRST_GPIODRST_Pos)                                /*!< 0x00080000 */
#define RCC_AHBRST_GPIODRST            RCC_AHBRST_GPIODRST_Msk

/* ============================================  Bit definition for RCC_APBRST register  ============================================ */
#define RCC_APBRST_EINTRST_Pos         (2U)                                                              /*!< EINT reset */
#define RCC_APBRST_EINTRST_Msk         (0x1UL << RCC_APBRST_EINTRST_Pos)                                 /*!< 0x00000004 */
#define RCC_APBRST_EINTRST             RCC_APBRST_EINTRST_Msk
#define RCC_APBRST_ATMRRST_Pos         (3U)                                                              /*!< ATMR resst */
#define RCC_APBRST_ATMRRST_Msk         (0x1UL << RCC_APBRST_ATMRRST_Pos)                                 /*!< 0x00000008 */
#define RCC_APBRST_ATMRRST             RCC_APBRST_ATMRRST_Msk
#define RCC_APBRST_GTMR0RST_Pos        (4U)                                                              /*!< GTMR0 reset */
#define RCC_APBRST_GTMR0RST_Msk        (0x1UL << RCC_APBRST_GTMR0RST_Pos)                                /*!< 0x00000010 */
#define RCC_APBRST_GTMR0RST            RCC_APBRST_GTMR0RST_Msk
#define RCC_APBRST_GTMR1RST_Pos        (5U)                                                              /*!< GTMR1 reset */
#define RCC_APBRST_GTMR1RST_Msk        (0x1UL << RCC_APBRST_GTMR1RST_Pos)                                /*!< 0x00000020 */
#define RCC_APBRST_GTMR1RST            RCC_APBRST_GTMR1RST_Msk
#define RCC_APBRST_BTMR0RST_Pos        (6U)                                                              /*!< BTMR0 reset */
#define RCC_APBRST_BTMR0RST_Msk        (0x1UL << RCC_APBRST_BTMR0RST_Pos)                                /*!< 0x00000040 */
#define RCC_APBRST_BTMR0RST            RCC_APBRST_BTMR0RST_Msk
#define RCC_APBRST_BTMR1RST_Pos        (7U)                                                              /*!< BTMR1 reset */
#define RCC_APBRST_BTMR1RST_Msk        (0x1UL << RCC_APBRST_BTMR1RST_Pos)                                /*!< 0x00000080 */
#define RCC_APBRST_BTMR1RST            RCC_APBRST_BTMR1RST_Msk
#define RCC_APBRST_WWDTRST_Pos         (11U)                                                             /*!< WWDT reset */
#define RCC_APBRST_WWDTRST_Msk         (0x1UL << RCC_APBRST_WWDTRST_Pos)                                 /*!< 0x00000800 */
#define RCC_APBRST_WWDTRST             RCC_APBRST_WWDTRST_Msk
#define RCC_APBRST_SPI0RST_Pos         (12U)                                                             /*!< SPI0 reset */
#define RCC_APBRST_SPI0RST_Msk         (0x1UL << RCC_APBRST_SPI0RST_Pos)                                 /*!< 0x00001000 */
#define RCC_APBRST_SPI0RST             RCC_APBRST_SPI0RST_Msk
#define RCC_APBRST_SPI1RST_Pos         (13U)                                                             /*!< SPI1 reset */
#define RCC_APBRST_SPI1RST_Msk         (0x1UL << RCC_APBRST_SPI1RST_Pos)                                 /*!< 0x00002000 */
#define RCC_APBRST_SPI1RST             RCC_APBRST_SPI1RST_Msk
#define RCC_APBRST_USARTRST_Pos        (14U)                                                             /*!< USART reset */
#define RCC_APBRST_USARTRST_Msk        (0x1UL << RCC_APBRST_USARTRST_Pos)                                /*!< 0x00004000 */
#define RCC_APBRST_USARTRST            RCC_APBRST_USARTRST_Msk
#define RCC_APBRST_UART0RST_Pos        (15U)                                                             /*!< UART0 reset */
#define RCC_APBRST_UART0RST_Msk        (0x1UL << RCC_APBRST_UART0RST_Pos)                                /*!< 0x00008000 */
#define RCC_APBRST_UART0RST            RCC_APBRST_UART0RST_Msk
#define RCC_APBRST_UART1RST_Pos        (16U)                                                             /*!< UART1 reset */
#define RCC_APBRST_UART1RST_Msk        (0x1UL << RCC_APBRST_UART1RST_Pos)                                /*!< 0x00010000 */
#define RCC_APBRST_UART1RST            RCC_APBRST_UART1RST_Msk
#define RCC_APBRST_I2C0RST_Pos         (17U)                                                             /*!< I2C0 reset */
#define RCC_APBRST_I2C0RST_Msk         (0x1UL << RCC_APBRST_I2C0RST_Pos)                                 /*!< 0x00020000 */
#define RCC_APBRST_I2C0RST             RCC_APBRST_I2C0RST_Msk
#define RCC_APBRST_I2C1RST_Pos         (18U)                                                             /*!< I2C1 reset */
#define RCC_APBRST_I2C1RST_Msk         (0x1UL << RCC_APBRST_I2C1RST_Pos)                                 /*!< 0x00040000 */
#define RCC_APBRST_I2C1RST             RCC_APBRST_I2C1RST_Msk
#define RCC_APBRST_CANRST_Pos          (19U)                                                             /*!< CAN reset */
#define RCC_APBRST_CANRST_Msk          (0x1UL << RCC_APBRST_CANRST_Pos)                                  /*!< 0x00080000 */
#define RCC_APBRST_CANRST              RCC_APBRST_CANRST_Msk
#define RCC_APBRST_ADCRST_Pos          (21U)                                                             /*!< ADC reset */
#define RCC_APBRST_ADCRST_Msk          (0x1UL << RCC_APBRST_ADCRST_Pos)                                  /*!< 0x00200000 */
#define RCC_APBRST_ADCRST              RCC_APBRST_ADCRST_Msk
#define RCC_APBRST_OPARST_Pos          (22U)                                                             /*!< OPA reset */
#define RCC_APBRST_OPARST_Msk          (0x1UL << RCC_APBRST_OPARST_Pos)                                  /*!< 0x00400000 */
#define RCC_APBRST_OPARST              RCC_APBRST_OPARST_Msk
#define RCC_APBRST_COMP0RST_Pos        (23U)                                                             /*!< COMP0 reset */
#define RCC_APBRST_COMP0RST_Msk        (0x1UL << RCC_APBRST_COMP0RST_Pos)                                /*!< 0x00800000 */
#define RCC_APBRST_COMP0RST            RCC_APBRST_COMP0RST_Msk
#define RCC_APBRST_COMP1RST_Pos        (24U)                                                             /*!< COMP1 reset */
#define RCC_APBRST_COMP1RST_Msk        (0x1UL << RCC_APBRST_COMP1RST_Pos)                                /*!< 0x01000000 */
#define RCC_APBRST_COMP1RST            RCC_APBRST_COMP1RST_Msk

/* ============================================  Bit definition for RCC_AHBCLKEN register  ============================================= */
#define RCC_AHBCLKEN_DMAEN_Pos         (0U)                                                              /*!< DMA clock enable */
#define RCC_AHBCLKEN_DMAEN_Msk         (0x1UL << RCC_AHBCLKEN_DMAEN_Pos)                                 /*!< 0x00000001 */
#define RCC_AHBCLKEN_DMAEN             RCC_AHBCLKEN_DMAEN_Msk
#define RCC_AHBCLKEN_CRCEN_Pos         (3U)                                                              /*!< CRC clock enable */
#define RCC_AHBCLKEN_CRCEN_Msk         (0x1UL << RCC_AHBCLKEN_CRCEN_Pos)                                 /*!< 0x00000008 */
#define RCC_AHBCLKEN_CRCEN             RCC_AHBCLKEN_CRCEN_Msk
#define RCC_AHBCLKEN_DIVEN_Pos         (4U)                                                              /*!< DIV SHIFT clock enable */
#define RCC_AHBCLKEN_DIVEN_Msk         (0x1UL << RCC_AHBCLKEN_DIVEN_Pos)                                 /*!< 0x00000010 */
#define RCC_AHBCLKEN_DIVEN             RCC_AHBCLKEN_DIVEN_Msk
#define RCC_AHBCLKEN_CORDICEN_Pos      (5U)                                                              /*!< CORDIC_EN */
#define RCC_AHBCLKEN_CORDICEN_Msk      (0x1UL << RCC_AHBCLKEN_CORDICEN_Pos)                              /*!< 0x00000020 */
#define RCC_AHBCLKEN_CORDICEN          RCC_AHBCLKEN_CORDICEN_Msk
#define RCC_AHBCLKEN_GPIOAEN_Pos       (16U)                                                             /*!< GPIOA clock enable */
#define RCC_AHBCLKEN_GPIOAEN_Msk       (0x1UL << RCC_AHBCLKEN_GPIOAEN_Pos)                               /*!< 0x00010000 */
#define RCC_AHBCLKEN_GPIOAEN           RCC_AHBCLKEN_GPIOAEN_Msk
#define RCC_AHBCLKEN_GPIOBEN_Pos       (17U)                                                             /*!< GPIOB clock enable */
#define RCC_AHBCLKEN_GPIOBEN_Msk       (0x1UL << RCC_AHBCLKEN_GPIOBEN_Pos)                               /*!< 0x00020000 */
#define RCC_AHBCLKEN_GPIOBEN           RCC_AHBCLKEN_GPIOBEN_Msk
#define RCC_AHBCLKEN_GPIOCEN_Pos       (18U)                                                             /*!< GPIOC clock enable */
#define RCC_AHBCLKEN_GPIOCEN_Msk       (0x1UL << RCC_AHBCLKEN_GPIOCEN_Pos)                               /*!< 0x00040000 */
#define RCC_AHBCLKEN_GPIOCEN           RCC_AHBCLKEN_GPIOCEN_Msk
#define RCC_AHBCLKEN_GPIODEN_Pos       (19U)                                                             /*!< GPIOD clock enable */
#define RCC_AHBCLKEN_GPIODEN_Msk       (0x1UL << RCC_AHBCLKEN_GPIODEN_Pos)                               /*!< 0x00080000 */
#define RCC_AHBCLKEN_GPIODEN           RCC_AHBCLKEN_GPIODEN_Msk

/* ============================================  Bit definition for RCC_APBCLKEN register  ============================================= */
#define RCC_APBCLKEN_EINTEN_Pos        (2U)                                                              /*!< EINT enable */
#define RCC_APBCLKEN_EINTEN_Msk        (0x1UL << RCC_APBCLKEN_EINTEN_Pos)                                /*!< 0x00000004 */
#define RCC_APBCLKEN_EINTEN            RCC_APBCLKEN_EINTEN_Msk
#define RCC_APBCLKEN_ATMREN_Pos        (3U)                                                              /*!< ATMR enable */
#define RCC_APBCLKEN_ATMREN_Msk        (0x1UL << RCC_APBCLKEN_ATMREN_Pos)                                /*!< 0x00000008 */
#define RCC_APBCLKEN_ATMREN            RCC_APBCLKEN_ATMREN_Msk
#define RCC_APBCLKEN_GTMR0EN_Pos       (4U)                                                              /*!< GTMR0 enable */
#define RCC_APBCLKEN_GTMR0EN_Msk       (0x1UL << RCC_APBCLKEN_GTMR0EN_Pos)                               /*!< 0x00000010 */
#define RCC_APBCLKEN_GTMR0EN           RCC_APBCLKEN_GTMR0EN_Msk
#define RCC_APBCLKEN_GTMR1EN_Pos       (5U)                                                              /*!< GTMR1 enable */
#define RCC_APBCLKEN_GTMR1EN_Msk       (0x1UL << RCC_APBCLKEN_GTMR1EN_Pos)                               /*!< 0x00000020 */
#define RCC_APBCLKEN_GTMR1EN           RCC_APBCLKEN_GTMR1EN_Msk
#define RCC_APBCLKEN_BTMR0EN_Pos       (6U)                                                              /*!< BTMR0 enable */
#define RCC_APBCLKEN_BTMR0EN_Msk       (0x1UL << RCC_APBCLKEN_BTMR0EN_Pos)                               /*!< 0x00000040 */
#define RCC_APBCLKEN_BTMR0EN           RCC_APBCLKEN_BTMR0EN_Msk
#define RCC_APBCLKEN_BTMR1EN_Pos       (7U)                                                              /*!< BTMR1 enable */
#define RCC_APBCLKEN_BTMR1EN_Msk       (0x1UL << RCC_APBCLKEN_BTMR1EN_Pos)                               /*!< 0x00000080 */
#define RCC_APBCLKEN_BTMR1EN           RCC_APBCLKEN_BTMR1EN_Msk
#define RCC_APBCLKEN_IWDTEN_Pos        (10U)                                                             /*!< IWDT enable */
#define RCC_APBCLKEN_IWDTEN_Msk        (0x1UL << RCC_APBCLKEN_IWDTEN_Pos)                                /*!< 0x00000400 */
#define RCC_APBCLKEN_IWDTEN            RCC_APBCLKEN_IWDTEN_Msk
#define RCC_APBCLKEN_WWDTEN_Pos        (11U)                                                             /*!< WWDT enable */
#define RCC_APBCLKEN_WWDTEN_Msk        (0x1UL << RCC_APBCLKEN_WWDTEN_Pos)                                /*!< 0x00000800 */
#define RCC_APBCLKEN_WWDTEN            RCC_APBCLKEN_WWDTEN_Msk
#define RCC_APBCLKEN_SPI0EN_Pos        (12U)                                                             /*!< SPI0 enable */
#define RCC_APBCLKEN_SPI0EN_Msk        (0x1UL << RCC_APBCLKEN_SPI0EN_Pos)                                /*!< 0x00001000 */
#define RCC_APBCLKEN_SPI0EN            RCC_APBCLKEN_SPI0EN_Msk
#define RCC_APBCLKEN_SPI1EN_Pos        (13U)                                                             /*!< SPI1 enable */
#define RCC_APBCLKEN_SPI1EN_Msk        (0x1UL << RCC_APBCLKEN_SPI1EN_Pos)                                /*!< 0x00002000 */
#define RCC_APBCLKEN_SPI1EN            RCC_APBCLKEN_SPI1EN_Msk
#define RCC_APBCLKEN_USARTEN_Pos       (14U)                                                             /*!< USART enable */
#define RCC_APBCLKEN_USARTEN_Msk       (0x1UL << RCC_APBCLKEN_USARTEN_Pos)                               /*!< 0x00004000 */
#define RCC_APBCLKEN_USARTEN           RCC_APBCLKEN_USARTEN_Msk
#define RCC_APBCLKEN_UART0EN_Pos       (15U)                                                             /*!< UART0 enable */
#define RCC_APBCLKEN_UART0EN_Msk       (0x1UL << RCC_APBCLKEN_UART0EN_Pos)                               /*!< 0x00008000 */
#define RCC_APBCLKEN_UART0EN           RCC_APBCLKEN_UART0EN_Msk
#define RCC_APBCLKEN_UART1EN_Pos       (16U)                                                             /*!< UART1 enable */
#define RCC_APBCLKEN_UART1EN_Msk       (0x1UL << RCC_APBCLKEN_UART1EN_Pos)                               /*!< 0x00010000 */
#define RCC_APBCLKEN_UART1EN           RCC_APBCLKEN_UART1EN_Msk
#define RCC_APBCLKEN_I2C0EN_Pos        (17U)                                                             /*!< I2C0 enable */
#define RCC_APBCLKEN_I2C0EN_Msk        (0x1UL << RCC_APBCLKEN_I2C0EN_Pos)                                /*!< 0x00020000 */
#define RCC_APBCLKEN_I2C0EN            RCC_APBCLKEN_I2C0EN_Msk
#define RCC_APBCLKEN_I2C1EN_Pos        (18U)                                                             /*!< I2C1 enable */
#define RCC_APBCLKEN_I2C1EN_Msk        (0x1UL << RCC_APBCLKEN_I2C1EN_Pos)                                /*!< 0x00040000 */
#define RCC_APBCLKEN_I2C1EN            RCC_APBCLKEN_I2C1EN_Msk
#define RCC_APBCLKEN_CANEN_Pos         (19U)                                                             /*!< CAN enable */
#define RCC_APBCLKEN_CANEN_Msk         (0x1UL << RCC_APBCLKEN_CANEN_Pos)                                 /*!< 0x00080000 */
#define RCC_APBCLKEN_CANEN             RCC_APBCLKEN_CANEN_Msk
#define RCC_APBCLKEN_ADCEN_Pos         (21U)                                                             /*!< ADC enable */
#define RCC_APBCLKEN_ADCEN_Msk         (0x1UL << RCC_APBCLKEN_ADCEN_Pos)                                 /*!< 0x00200000 */
#define RCC_APBCLKEN_ADCEN             RCC_APBCLKEN_ADCEN_Msk
#define RCC_APBCLKEN_OPAEN_Pos         (22U)                                                             /*!< OPA enable */
#define RCC_APBCLKEN_OPAEN_Msk         (0x1UL << RCC_APBCLKEN_OPAEN_Pos)                                 /*!< 0x00400000 */
#define RCC_APBCLKEN_OPAEN             RCC_APBCLKEN_OPAEN_Msk
#define RCC_APBCLKEN_COMP0EN_Pos       (23U)                                                             /*!< COMP0 enable */
#define RCC_APBCLKEN_COMP0EN_Msk       (0x1UL << RCC_APBCLKEN_COMP0EN_Pos)                               /*!< 0x00800000 */
#define RCC_APBCLKEN_COMP0EN           RCC_APBCLKEN_COMP0EN_Msk
#define RCC_APBCLKEN_COMP1EN_Pos       (24U)                                                             /*!< COMP1 enable */
#define RCC_APBCLKEN_COMP1EN_Msk       (0x1UL << RCC_APBCLKEN_COMP1EN_Pos)                               /*!< 0x01000000 */
#define RCC_APBCLKEN_COMP1EN           RCC_APBCLKEN_COMP1EN_Msk

/* ============================================  Bit definition for RCC_ADCCR register  ============================================= */
#define RCC_ADCCR_ADCCLKDIV_Pos        (0U)                                                              /*!< ADC clock division */
#define RCC_ADCCR_ADCCLKDIV_0          (0x1UL << RCC_ADCCR_ADCCLKDIV_Pos)                                /*!< 0x00000001 */
#define RCC_ADCCR_ADCCLKDIV_1          (0x2UL << RCC_ADCCR_ADCCLKDIV_Pos)                                /*!< 0x00000002 */
#define RCC_ADCCR_ADCCLKDIV_Msk        (0x3UL << RCC_ADCCR_ADCCLKDIV_Pos)                                /*!< 0x00000003 */
#define RCC_ADCCR_ADCCLKDIV            RCC_ADCCR_ADCCLKDIV_Msk

/* ============================================  Bit definition for RCC_RSTCSR register  ============================================ */
#define RCC_RSTCSR_OPTRSTFLG_Pos       (0U)                                                              /*!< OB reload system reset flag */
#define RCC_RSTCSR_OPTRSTFLG_Msk       (0x1UL << RCC_RSTCSR_OPTRSTFLG_Pos)                               /*!< 0x00000001 */
#define RCC_RSTCSR_OPTRSTFLG           RCC_RSTCSR_OPTRSTFLG_Msk
#define RCC_RSTCSR_NRSTRSTFLG_Pos      (1U)                                                              /*!< NRST reset flag */
#define RCC_RSTCSR_NRSTRSTFLG_Msk      (0x1UL << RCC_RSTCSR_NRSTRSTFLG_Pos)                              /*!< 0x00000002 */
#define RCC_RSTCSR_NRSTRSTFLG          RCC_RSTCSR_NRSTRSTFLG_Msk
#define RCC_RSTCSR_PVDRSTFLG_Pos       (2U)                                                              /*!< PVD system reset flag */
#define RCC_RSTCSR_PVDRSTFLG_Msk       (0x1UL << RCC_RSTCSR_PVDRSTFLG_Pos)                               /*!< 0x00000004 */
#define RCC_RSTCSR_PVDRSTFLG           RCC_RSTCSR_PVDRSTFLG_Msk
#define RCC_RSTCSR_SWRSTFLG_Pos        (3U)                                                              /*!< Soft system reset flag */
#define RCC_RSTCSR_SWRSTFLG_Msk        (0x1UL << RCC_RSTCSR_SWRSTFLG_Pos)                                /*!< 0x00000008 */
#define RCC_RSTCSR_SWRSTFLG            RCC_RSTCSR_SWRSTFLG_Msk
#define RCC_RSTCSR_IWDTRSTFLG_Pos      (4U)                                                              /*!< IWDT system reset flag */
#define RCC_RSTCSR_IWDTRSTFLG_Msk      (0x1UL << RCC_RSTCSR_IWDTRSTFLG_Pos)                              /*!< 0x00000010 */
#define RCC_RSTCSR_IWDTRSTFLG          RCC_RSTCSR_IWDTRSTFLG_Msk
#define RCC_RSTCSR_WWDTRSTFLG_Pos      (5U)                                                              /*!< WWDT system reset flag */
#define RCC_RSTCSR_WWDTRSTFLG_Msk      (0x1UL << RCC_RSTCSR_WWDTRSTFLG_Pos)                              /*!< 0x00000020 */
#define RCC_RSTCSR_WWDTRSTFLG          RCC_RSTCSR_WWDTRSTFLG_Msk
#define RCC_RSTCSR_LOCKUPRSTFLG_Pos    (6U)                                                              /*!< LOCKUP system reset flag */
#define RCC_RSTCSR_LOCKUPRSTFLG_Msk    (0x1UL << RCC_RSTCSR_LOCKUPRSTFLG_Pos)                            /*!< 0x00000040 */
#define RCC_RSTCSR_LOCKUPRSTFLG        RCC_RSTCSR_LOCKUPRSTFLG_Msk
#define RCC_RSTCSR_PORRSTFLG_Pos       (7U)                                                              /*!< POR/PDR reset flag */
#define RCC_RSTCSR_PORRSTFLG_Msk       (0x1UL << RCC_RSTCSR_PORRSTFLG_Pos)                               /*!< 0x00000080 */
#define RCC_RSTCSR_PORRSTFLG           RCC_RSTCSR_PORRSTFLG_Msk
#define RCC_RSTCSR_NRSTFLTSEL_Pos      (8U)                                                              /*!< NRST filter select */
#define RCC_RSTCSR_NRSTFLTSEL_0        (0x1UL << RCC_RSTCSR_NRSTFLTSEL_Pos)                              /*!< 0x00000100 */
#define RCC_RSTCSR_NRSTFLTSEL_1        (0x2UL << RCC_RSTCSR_NRSTFLTSEL_Pos)                              /*!< 0x00000200 */
#define RCC_RSTCSR_NRSTFLTSEL_Msk      (0x3UL << RCC_RSTCSR_NRSTFLTSEL_Pos)                              /*!< 0x00000300 */
#define RCC_RSTCSR_NRSTFLTSEL          RCC_RSTCSR_NRSTFLTSEL_Msk
#define RCC_RSTCSR_PVDRSTEN_Pos        (14U)                                                             /*!< PVD system reset enable */
#define RCC_RSTCSR_PVDRSTEN_Msk        (0x1UL << RCC_RSTCSR_PVDRSTEN_Pos)                                /*!< 0x00004000 */
#define RCC_RSTCSR_PVDRSTEN            RCC_RSTCSR_PVDRSTEN_Msk
#define RCC_RSTCSR_LOCKUPRSTEN_Pos     (15U)                                                             /*!< LOCKUP system reset enable */
#define RCC_RSTCSR_LOCKUPRSTEN_Msk     (0x1UL << RCC_RSTCSR_LOCKUPRSTEN_Pos)                             /*!< 0x00008000 */
#define RCC_RSTCSR_LOCKUPRSTEN         RCC_RSTCSR_LOCKUPRSTEN_Msk

/* ===========================================  Bit definition for RCC_AONCSR register  ============================================ */
#define RCC_AONCSR_LSIEN_Pos           (0U)                                                              /*!< LSI clock enable */
#define RCC_AONCSR_LSIEN_Msk           (0x1UL << RCC_AONCSR_LSIEN_Pos)                                   /*!< 0x00000001 */
#define RCC_AONCSR_LSIEN               RCC_AONCSR_LSIEN_Msk
#define RCC_AONCSR_LSIRDY_Pos          (1U)                                                              /*!< LSI clock ready flag */
#define RCC_AONCSR_LSIRDY_Msk          (0x1UL << RCC_AONCSR_LSIRDY_Pos)                                  /*!< 0x00000002 */
#define RCC_AONCSR_LSIRDY              RCC_AONCSR_LSIRDY_Msk
#define RCC_AONCSR_RTCCLKCSSEN_Pos     (12U)                                                             /*!< RTC_CLK_CSS */
#define RCC_AONCSR_RTCCLKCSSEN_Msk     (0x1UL << RCC_AONCSR_RTCCLKCSSEN_Pos)                             /*!< 0x00001000 */
#define RCC_AONCSR_RTCCLKCSSEN         RCC_AONCSR_RTCCLKCSSEN_Msk
#define RCC_AONCSR_RTCCLKSRCSEL_Pos    (13U)                                                             /*!< RTC_CLK_SEL */
#define RCC_AONCSR_RTCCLKSRCSEL_Msk    (0x1UL << RCC_AONCSR_RTCCLKSRCSEL_Pos)                            /*!< 0x00002000 */
#define RCC_AONCSR_RTCCLKSRCSEL        RCC_AONCSR_RTCCLKSRCSEL_Msk
#define RCC_AONCSR_RTCEN_Pos           (15U)                                                             /*!< RTC_EN */
#define RCC_AONCSR_RTCEN_Msk           (0x1UL << RCC_AONCSR_RTCEN_Pos)                                   /*!< 0x00008000 */
#define RCC_AONCSR_RTCEN               RCC_AONCSR_RTCEN_Msk
#define RCC_AONCSR_RTCRST_Pos          (16U)                                                             /*!< RTC_RST */
#define RCC_AONCSR_RTCRST_Msk          (0x1UL << RCC_AONCSR_RTCRST_Pos)                                  /*!< 0x00010000 */
#define RCC_AONCSR_RTCRST              RCC_AONCSR_RTCRST_Msk

/* ===========================================  Bit definition for RCC_LSECFG register  ============================================ */
#define RCC_LSECFG_LSEEN_Pos           (0U)                                                              /*!< LSE_ON */
#define RCC_LSECFG_LSEEN_Msk           (0x1UL << RCC_LSECFG_LSEEN_Pos)                                   /*!< 0x00000001 */
#define RCC_LSECFG_LSEEN               RCC_LSECFG_LSEEN_Msk
#define RCC_LSECFG_LSERDY_Pos          (1U)                                                              /*!< LSE_RDY */
#define RCC_LSECFG_LSERDY_Msk          (0x1UL << RCC_LSECFG_LSERDY_Pos)                                  /*!< 0x00000002 */
#define RCC_LSECFG_LSERDY              RCC_LSECFG_LSERDY_Msk
#define RCC_LSECFG_LSEBYPASSEN_Pos     (2U)                                                              /*!< LSE_BYPASS */
#define RCC_LSECFG_LSEBYPASSEN_Msk     (0x1UL << RCC_LSECFG_LSEBYPASSEN_Pos)                             /*!< 0x00000004 */
#define RCC_LSECFG_LSEBYPASSEN         RCC_LSECFG_LSEBYPASSEN_Msk
#define RCC_LSECFG_LSECSSEN_Pos        (3U)                                                              /*!< LSE_CSSON */
#define RCC_LSECFG_LSECSSEN_Msk        (0x1UL << RCC_LSECFG_LSECSSEN_Pos)                                /*!< 0x00000008 */
#define RCC_LSECFG_LSECSSEN            RCC_LSECFG_LSECSSEN_Msk
#define RCC_LSECFG_LSERDYSEL_Pos       (4U)                                                              /*!< LSE_RDY_SEL */
#define RCC_LSECFG_LSERDYSEL_0         (0x1UL << RCC_LSECFG_LSERDYSEL_Pos)                               /*!< 0x00000010 */
#define RCC_LSECFG_LSERDYSEL_1         (0x2UL << RCC_LSECFG_LSERDYSEL_Pos)                               /*!< 0x00000020 */
#define RCC_LSECFG_LSERDYSEL_Msk       (0x3UL << RCC_LSECFG_LSERDYSEL_Pos)                               /*!< 0x00000030 */
#define RCC_LSECFG_LSERDYSEL           RCC_LSECFG_LSERDYSEL_Msk
#define RCC_LSECFG_LSEDRSEL_Pos        (8U)                                                              /*!< LSE_DR_SEL */
#define RCC_LSECFG_LSEDRSEL_0          (0x1UL << RCC_LSECFG_LSEDRSEL_Pos)                                /*!< 0x00000100 */
#define RCC_LSECFG_LSEDRSEL_1          (0x2UL << RCC_LSECFG_LSEDRSEL_Pos)                                /*!< 0x00000200 */
#define RCC_LSECFG_LSEDRSEL_Msk        (0x3UL << RCC_LSECFG_LSEDRSEL_Pos)                                /*!< 0x00000300 */
#define RCC_LSECFG_LSEDRSEL            RCC_LSECFG_LSEDRSEL_Msk
#define RCC_LSECFG_LSECSSFLG_Pos       (12U)                                                             /*!< LSE_CSSF */
#define RCC_LSECFG_LSECSSFLG_Msk       (0x1UL << RCC_LSECFG_LSECSSFLG_Pos)                               /*!< 0x00001000 */
#define RCC_LSECFG_LSECSSFLG           RCC_LSECFG_LSECSSFLG_Msk
#define RCC_LSECFG_LSECSSIEN_Pos       (13U)                                                             /*!< LSE_CSS_IE */
#define RCC_LSECFG_LSECSSIEN_Msk       (0x1UL << RCC_LSECFG_LSECSSIEN_Pos)                               /*!< 0x00002000 */
#define RCC_LSECFG_LSECSSIEN           RCC_LSECFG_LSECSSIEN_Msk


/* =========================================================================================================================== */
/* ================                                           FLASH                                           ================ */
/* =========================================================================================================================== */

/* =========================================================  RKEY  ========================================================== */
#define FLASH_WKEY_WKEY_Pos            (0UL)                                                             /*!< RKEY (Bit 0)                              */
#define FLASH_WKEY_WKEY_Msk            (0x1UL << FLASH_WKEY_WKEY_Pos)                                    /*!< RKEY (Bitfield-Mask: 0x01)                */
#define FLASH_WKEY_WKEY                (FLASH_WKEY_WKEY_Msk)
/* =========================================================  MKEY  ========================================================== */
#define FLASH_MKEY_MKEY_Pos            (0UL)                                                             /*!< MKEY (Bit 0)                              */
#define FLASH_MKEY_MKEY_Msk            (0x1UL << FLASH_MKEY_MKEY_Pos)                                    /*!< MKEY (Bitfield-Mask: 0x01)                */
#define FLASH_MKEY_MKEY                (FLASH_MKEY_MKEY_Msk)
/* ========================================================  NVRDKEY  ======================================================== */
#define FLASH_NVRDKEY_NVRDKEY_Pos      (0UL)                                                             /*!< NVRDKEY (Bit 0)                           */
#define FLASH_NVRDKEY_NVRDKEY_Msk      (0x1UL << FLASH_NVRDKEY_NVRDKEY_Pos)                              /*!< NVRDKEY (Bitfield-Mask: 0x01)             */
#define FLASH_NVRDKEY_NVRDKEY          (FLASH_NVRDKEY_NVRDKEY_Msk)
/* ========================================================  NVRCKEY  ======================================================== */
#define FLASH_NVRCKEY_NVRCKEY_Pos      (0UL)                                                             /*!< NVRCKEY (Bit 0)                           */
#define FLASH_NVRCKEY_NVRCKEY_Msk      (0x1UL << FLASH_NVRCKEY_NVRCKEY_Pos)                              /*!< NVRCKEY (Bitfield-Mask: 0x01)             */
#define FLASH_NVRCKEY_NVRCKEY          (FLASH_NVRCKEY_NVRCKEY_Msk)
/* ==========================================================  CR  =========================================================== */
#define FLASH_CR_OPERATE_Pos           (0UL)                                                             /*!< OPERATE (Bit 0)                           */
#define FLASH_CR_OPERATE_Msk           (0x3UL << FLASH_CR_OPERATE_Pos)                                   /*!< OPERATE (Bitfield-Mask: 0x03)             */
#define FLASH_CR_OPERATE               (FLASH_CR_OPERATE_Msk)
#define FLASH_CR_OPERATE_0             (0x1UL << FLASH_CR_OPERATE_Pos)
#define FLASH_CR_OPERATE_1             (0x2UL << FLASH_CR_OPERATE_Pos)

#define FLASH_CR_READONLY_Pos          (4UL)                                                             /*!< READONLY (Bit 4)                          */
#define FLASH_CR_READONLY_Msk          (0x1UL << FLASH_CR_READONLY_Pos)                                  /*!< READONLY (Bitfield-Mask: 0x01)            */
#define FLASH_CR_READONLY              (FLASH_CR_READONLY_Msk)

#define FLASH_CR_PREEN_Pos             (10UL)                                                            /*!< PRE_EN (Bit 10)                           */
#define FLASH_CR_PREEN_Msk             (0x1UL << FLASH_CR_PREEN_Pos)                                     /*!< PRE_EN (Bitfield-Mask: 0x01)              */
#define FLASH_CR_PREEN                 (FLASH_CR_PREEN_Msk)
#define FLASH_CR_OPTLOAD_Pos           (15UL)                                                            /*!< FORCE_OPTLOAD (Bit 15)                    */
#define FLASH_CR_OPTLOAD_Msk           (0x1UL << FLASH_CR_OPTLOAD_Pos)                                   /*!< FORCE_OPTLOAD (Bitfield-Mask: 0x01)       */
#define FLASH_CR_OPTLOAD               (FLASH_CR_OPTLOAD_Msk)
/* ==========================================================  ER  =========================================================== */
#define FLASH_IER_OPEIEN_Pos            (4UL)                                                             /*!< OPEIE (Bit 4)                             */
#define FLASH_IER_OPEIEN_Msk            (0x1UL << FLASH_IER_OPEIEN_Pos)                                    /*!< OPEIE (Bitfield-Mask: 0x01)               */
#define FLASH_IER_OPEIEN                (FLASH_IER_OPEIEN_Msk)
#define FLASH_IER_KEYIEN_Pos            (5UL)                                                             /*!< KEYIE (Bit 5)                             */
#define FLASH_IER_KEYIEN_Msk            (0x1UL << FLASH_IER_KEYIEN_Pos)                                    /*!< KEYIE (Bitfield-Mask: 0x01)               */
#define FLASH_IER_KEYIEN                (FLASH_IER_KEYIEN_Msk)
#define FLASH_IER_RPTIEN_Pos            (6UL)                                                             /*!< RPTIE (Bit 6)                             */
#define FLASH_IER_RPTIEN_Msk            (0x1UL << FLASH_IER_RPTIEN_Pos)                                    /*!< RPTIE (Bitfield-Mask: 0x01)               */
#define FLASH_IER_RPTIEN                (FLASH_IER_RPTIEN_Msk)
/* ==========================================================  SR  =========================================================== */
#define FLASH_SR_BUSYFLG_Pos           (0UL)                                                             /*!< BUSY (Bit 0)                              */
#define FLASH_SR_BUSYFLG_Msk           (0x1UL << FLASH_SR_BUSYFLG_Pos)                                   /*!< BUSY (Bitfield-Mask: 0x01)                */
#define FLASH_SR_BUSYFLG               (FLASH_SR_BUSYFLG_Msk)
#define FLASH_SR_OPENDFLG_Pos          (4UL)                                                             /*!< OPEND (Bit 4)                             */
#define FLASH_SR_OPENDFLG_Msk          (0x1UL << FLASH_SR_OPENDFLG_Pos)                                  /*!< OPEND (Bitfield-Mask: 0x01)               */
#define FLASH_SR_OPENDFLG              (FLASH_SR_OPENDFLG_Msk)
#define FLASH_SR_KEYERRFLG_Pos         (5UL)                                                             /*!< KEYERR (Bit 5)                            */
#define FLASH_SR_KEYERRFLG_Msk         (0x1UL << FLASH_SR_KEYERRFLG_Pos)                                 /*!< KEYERR (Bitfield-Mask: 0x01)              */
#define FLASH_SR_KEYERRFLG             (FLASH_SR_KEYERRFLG_Msk)
#define FLASH_SR_RPTERRFLG_Pos         (6UL)                                                             /*!< RPTERR (Bit 6)                            */
#define FLASH_SR_RPTERRFLG_Msk         (0x1UL << FLASH_SR_RPTERRFLG_Pos)                                 /*!< RPTERR (Bitfield-Mask: 0x01)              */
#define FLASH_SR_RPTERRFLG             (FLASH_SR_RPTERRFLG_Msk)
/* ==========================================================  CR1  ========================================================== */
#define FLASH_CR1_LATENCY_Pos          (0UL)                                                             /*!< LATENCY (Bit 0)                           */
#define FLASH_CR1_LATENCY_Msk          (0x3UL << FLASH_CR1_LATENCY_Pos)                                  /*!< LATENCY (Bitfield-Mask: 0x03)             */
#define FLASH_CR1_LATENCY              (FLASH_CR1_LATENCY_Msk)
#define FLASH_CR1_LATENCY_0            (0x1UL << FLASH_CR1_LATENCY_Pos)
#define FLASH_CR1_LATENCY_1            (0x2UL << FLASH_CR1_LATENCY_Pos)


/* =========================================================================================================================== */
/* ================                                            CRC                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  DATA  ========================================================== */
#define CRC_DR_DATA_Pos                (0UL)                                                             /*!< data (Bit 0)                                          */
#define CRC_DR_DATA_Msk                (0xffffffffUL << CRC_DR_DATA_Pos)                                 /*!< data (Bitfield-Mask: 0xffffffff)                      */
#define CRC_DR_DATA                    CRC_DR_DATA_Msk
/* ==========================================================  CR  =========================================================== */
#define CRC_CR_CRCSEL_Pos              (0UL)                                                             /*!< CRC_SEL (Bit 0)                                       */
#define CRC_CR_CRCSEL_0                (0x1UL << CRC_CR_CRCSEL_Pos)
#define CRC_CR_CRCSEL_1                (0x2UL << CRC_CR_CRCSEL_Pos)
#define CRC_CR_CRCSEL_Msk              (0x3UL << CRC_CR_CRCSEL_Pos)                                      /*!< CRC_SEL (Bitfield-Mask: 0x03)                         */
#define CRC_CR_CRCSEL                  CRC_CR_CRCSEL_Msk
#define CRC_CR_INFLIP_Pos              (2UL)                                                             /*!< INFLIP (Bit 2)                                        */
#define CRC_CR_INFLIP_0                (0x1UL << CRC_CR_INFLIP_Pos)
#define CRC_CR_INFLIP_1                (0x2UL << CRC_CR_INFLIP_Pos)
#define CRC_CR_INFLIP_Msk              (0x3UL << CRC_CR_INFLIP_Pos)                                      /*!< INFLIP (Bitfield-Mask: 0x03)                          */
#define CRC_CR_INFLIP                  CRC_CR_INFLIP_Msk
#define CRC_CR_OUTFLIP_Pos             (4UL)                                                             /*!< OUTFLIP (Bit 4)                                       */
#define CRC_CR_OUTFLIP_Msk             (0x1UL << CRC_CR_OUTFLIP_Pos)                                     /*!< OUTFLIP (Bitfield-Mask: 0x01)                         */
#define CRC_CR_OUTFLIP                 CRC_CR_OUTFLIP_Msk
/* ========================================================  RSTDATA  ======================================================== */
#define CRC_INIT_INIT_Pos              (0UL)                                                             /*!< RSTDATA (Bit 0)                                       */
#define CRC_INIT_INIT_Msk              (0xffffffffUL << CRC_INIT_INIT_Pos)                               /*!< RSTDATA (Bitfield-Mask: 0xffffffff)                   */
#define CRC_INIT_INIT                  CRC_INIT_INIT_Msk                                                 /*!< RSTDATA (Bitfield-Mask: 0xffffffff)                   */


/* =========================================================================================================================== */
/* ================                                            DIV                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  DVDR  ========================================================== */
#define DIV_DVDR_DIVIDEND_Pos          (0UL)                                                             /*!< DIVIDEND (Bit 0)                                      */
#define DIV_DVDR_DIVIDEND_Msk          (0xffffffffUL << DIV_DVDR_DIVIDEND_Pos)                           /*!< DIVIDEND (Bitfield-Mask: 0xffffffff)                  */
#define DIV_DVDR_DIVIDEND              DIV_DVDR_DIVIDEND_Msk
/* =========================================================  DVSR  ========================================================== */
#define DIV_DVSR_DIVISOR_Pos           (0UL)                                                             /*!< DIVISOR (Bit 0)                                       */
#define DIV_DVSR_DIVISOR_Msk           (0xffffffffUL << DIV_DVSR_DIVISOR_Pos)                            /*!< DIVISOR (Bitfield-Mask: 0xffffffff)                   */
#define DIV_DVSR_DIVISOR               DIV_DVSR_DIVISOR_Msk
/* =========================================================  QUOTR  ========================================================= */
#define DIV_QUOTR_QUOTIENT_Pos         (0UL)                                                             /*!< QUOTIENT (Bit 0)                                      */
#define DIV_QUOTR_QUOTIENT_Msk         (0xffffffffUL << DIV_QUOTR_QUOTIENT_Pos)                          /*!< QUOTIENT (Bitfield-Mask: 0xffffffff)                  */
#define DIV_QUOTR_QUOTIENT             DIV_QUOTR_QUOTIENT_Msk
/* =========================================================  RMDR  ========================================================== */
#define DIV_RMDR_REMAINDER_Pos         (0UL)                                                             /*!< REMAINDER (Bit 0)                                     */
#define DIV_RMDR_REMAINDER_Msk         (0xffffffffUL << DIV_RMDR_REMAINDER_Pos)                          /*!< REMAINDER (Bitfield-Mask: 0xffffffff)                 */
#define DIV_RMDR_REMAINDER             DIV_RMDR_REMAINDER_Msk
/* ==========================================================  SR  =========================================================== */
#define DIV_SR_OVFLG_Pos               (0UL)                                                             /*!< OVF (Bit 0)                                           */
#define DIV_SR_OVFLG_Msk               (0x1UL << DIV_SR_OVFLG_Pos)                                       /*!< OVF (Bitfield-Mask: 0x01)                             */
#define DIV_SR_OVFLG                   DIV_SR_OVFLG_Msk
/* ==========================================================  CR  =========================================================== */
#define DIV_CR_USIGNEN_Pos             (0UL)                                                             /*!< USIGN (Bit 0)                                         */
#define DIV_CR_USIGNEN_Msk             (0x1UL << DIV_CR_USIGNEN_Pos)                                     /*!< USIGN (Bitfield-Mask: 0x01)                           */
#define DIV_CR_USIGNEN                 DIV_CR_USIGNEN_Msk
#define DIV_CR_OVFE_Pos                (1UL)                                                             /*!< OVFE (Bit 1)                                          */
#define DIV_CR_OVFE_Msk                (0x1UL << DIV_CR_OVFE_Pos)                                        /*!< OVFE (Bitfield-Mask: 0x01)                            */
#define DIV_CR_OVFE                    DIV_CR_OVFE_Msk

/* ================================================================================================================================== */
/* ============================================================  CORDIC  ============================================================ */
/* ================================================================================================================================== */
/* ===========================================  Bit definition for CORDIC_CTRL register  ============================================ */
#define CORDIC_CR_ITERNUMCFG_Pos       (0U)                                                              /*!< CDE_ITER_NUM */
#define CORDIC_CR_ITERNUMCFG_Msk       (0x7UL << CORDIC_CR_ITERNUMCFG_Pos)                               /*!< 0x00000007 */
#define CORDIC_CR_ITERNUMCFG           CORDIC_CR_ITERNUMCFG_Msk
#define CORDIC_CR_FUNCSEL_Pos          (3U)                                                              /*!< CDE_FUNC */
#define CORDIC_CR_FUNCSEL_0            (0x1UL << CORDIC_CR_FUNCSEL_Pos)                                  /*!< 0x00000008 */
#define CORDIC_CR_FUNCSEL_1            (0x2UL << CORDIC_CR_FUNCSEL_Pos)                                  /*!< 0x00000010 */
#define CORDIC_CR_FUNCSEL_Msk          (0x3UL << CORDIC_CR_FUNCSEL_Pos)                                  /*!< 0x00000018 */
#define CORDIC_CR_FUNCSEL              CORDIC_CR_FUNCSEL_Msk
#define CORDIC_CR_INTEN_Pos            (5U)                                                              /*!< INT_EN */
#define CORDIC_CR_INTEN_Msk            (0x1UL << CORDIC_CR_INTEN_Pos)                                    /*!< 0x00000020 */
#define CORDIC_CR_INTEN                CORDIC_CR_INTEN_Msk

/* ===========================================  Bit definition for CORDIC_PARA register  ============================================ */
#define CORDIC_INDR_SECDIN_Pos         (16U)                                                             /*!< SECD_IN */
#define CORDIC_INDR_SECDIN_Msk         (0xFFFFUL << CORDIC_INDR_SECDIN_Pos)                              /*!< 0xFFFF0000 */
#define CORDIC_INDR_SECDIN             CORDIC_INDR_SECDIN_Msk
#define CORDIC_INDR_PRIMIN_Pos         (0U)                                                              /*!< PRIM_IN */
#define CORDIC_INDR_PRIMIN_Msk         (0xFFFFUL << CORDIC_INDR_PRIMIN_Pos)                              /*!< 0x0000FFFF */
#define CORDIC_INDR_PRIMIN             CORDIC_INDR_PRIMIN_Msk

/* ===========================================  Bit definition for CORDIC_START register  =========================================== */
#define CORDIC_ESR_INTFLG_Pos          (16U)                                                             /*!< INT_FLG */
#define CORDIC_ESR_INTFLG_Msk          (0x1UL << CORDIC_ESR_INTFLG_Pos)                                  /*!< 0x00010000 */
#define CORDIC_ESR_INTFLG              CORDIC_ESR_INTFLG_Msk
#define CORDIC_ESR_CORDIC_ESR_Pos      (0U)                                                              /*!< CORDIC_START */
#define CORDIC_ESR_CORDIC_ESR_Msk      (0x1UL << CORDIC_ESR_CORDIC_ESR_Pos)                              /*!< 0x00000001 */
#define CORDIC_ESR_CORDICEN            CORDIC_ESR_CORDIC_ESR_Msk

/* ==========================================  Bit definition for CORDIC_RESULT register  =========================================== */
#define CORDIC_OUTDR_SECDOUT_Pos       (16U)                                                             /*!< SECD_OUT */
#define CORDIC_OUTDR_SECDOUT_Msk       (0xFFFFUL << CORDIC_OUTDR_SECDOUT_Pos)                            /*!< 0xFFFF0000 */
#define CORDIC_OUTDR_SECDOUT           CORDIC_OUTDR_SECDOUT_Msk
#define CORDIC_OUTDR_PRIMOUT_Pos       (0U)                                                              /*!< PRIM_OUT */
#define CORDIC_OUTDR_PRIMOUT_Msk       (0xFFFFUL << CORDIC_OUTDR_PRIMOUT_Pos)                            /*!< 0x0000FFFF */
#define CORDIC_OUTDR_PRIMOUT           CORDIC_OUTDR_PRIMOUT_Msk

/* =========================================================================================================================== */
/* ================                                           GPIO                                            ================ */
/* =========================================================================================================================== */
/* ============================================  Bit definition for GPIO_MDR register  ============================================= */
#define GPIO_MDR_MD0_Pos               (0U)
#define GPIO_MDR_MD0_Msk               (0x3UL << GPIO_MDR_MD0_Pos)                                       /*!< 0x00000003 */
#define GPIO_MDR_MD0                   GPIO_MDR_MD0_Msk
#define GPIO_MDR_MD0_0                 (0x1UL << GPIO_MDR_MD0_Pos)                                       /*!< 0x00000001 */
#define GPIO_MDR_MD0_1                 (0x2UL << GPIO_MDR_MD0_Pos)                                       /*!< 0x00000002 */
#define GPIO_MDR_MD1_Pos               (2U)
#define GPIO_MDR_MD1_Msk               (0x3UL << GPIO_MDR_MD1_Pos)                                       /*!< 0x0000000C */
#define GPIO_MDR_MD1                   GPIO_MDR_MD1_Msk
#define GPIO_MDR_MD1_0                 (0x1UL << GPIO_MDR_MD1_Pos)                                       /*!< 0x00000004 */
#define GPIO_MDR_MD1_1                 (0x2UL << GPIO_MDR_MD1_Pos)                                       /*!< 0x00000008 */
#define GPIO_MDR_MD2_Pos               (4U)
#define GPIO_MDR_MD2_Msk               (0x3UL << GPIO_MDR_MD2_Pos)                                       /*!< 0x00000030 */
#define GPIO_MDR_MD2                   GPIO_MDR_MD2_Msk
#define GPIO_MDR_MD2_0                 (0x1UL << GPIO_MDR_MD2_Pos)                                       /*!< 0x00000010 */
#define GPIO_MDR_MD2_1                 (0x2UL << GPIO_MDR_MD2_Pos)                                       /*!< 0x00000020 */
#define GPIO_MDR_MD3_Pos               (6U)
#define GPIO_MDR_MD3_Msk               (0x3UL << GPIO_MDR_MD3_Pos)                                       /*!< 0x000000C0 */
#define GPIO_MDR_MD3                   GPIO_MDR_MD3_Msk
#define GPIO_MDR_MD3_0                 (0x1UL << GPIO_MDR_MD3_Pos)                                       /*!< 0x00000040 */
#define GPIO_MDR_MD3_1                 (0x2UL << GPIO_MDR_MD3_Pos)                                       /*!< 0x00000080 */
#define GPIO_MDR_MD4_Pos               (8U)
#define GPIO_MDR_MD4_Msk               (0x3UL << GPIO_MDR_MD4_Pos)                                       /*!< 0x00000300 */
#define GPIO_MDR_MD4                   GPIO_MDR_MD4_Msk
#define GPIO_MDR_MD4_0                 (0x1UL << GPIO_MDR_MD4_Pos)                                       /*!< 0x00000100 */
#define GPIO_MDR_MD4_1                 (0x2UL << GPIO_MDR_MD4_Pos)                                       /*!< 0x00000200 */
#define GPIO_MDR_MD5_Pos               (10U)
#define GPIO_MDR_MD5_Msk               (0x3UL << GPIO_MDR_MD5_Pos)                                       /*!< 0x00000C00 */
#define GPIO_MDR_MD5                   GPIO_MDR_MD5_Msk
#define GPIO_MDR_MD5_0                 (0x1UL << GPIO_MDR_MD5_Pos)                                       /*!< 0x00000400 */
#define GPIO_MDR_MD5_1                 (0x2UL << GPIO_MDR_MD5_Pos)                                       /*!< 0x00000800 */
#define GPIO_MDR_MD6_Pos               (12U)
#define GPIO_MDR_MD6_Msk               (0x3UL << GPIO_MDR_MD6_Pos)                                       /*!< 0x00003000 */
#define GPIO_MDR_MD6                   GPIO_MDR_MD6_Msk
#define GPIO_MDR_MD6_0                 (0x1UL << GPIO_MDR_MD6_Pos)                                       /*!< 0x00001000 */
#define GPIO_MDR_MD6_1                 (0x2UL << GPIO_MDR_MD6_Pos)                                       /*!< 0x00002000 */
#define GPIO_MDR_MD7_Pos               (14U)
#define GPIO_MDR_MD7_Msk               (0x3UL << GPIO_MDR_MD7_Pos)                                       /*!< 0x0000C000 */
#define GPIO_MDR_MD7                   GPIO_MDR_MD7_Msk
#define GPIO_MDR_MD7_0                 (0x1UL << GPIO_MDR_MD7_Pos)                                       /*!< 0x00004000 */
#define GPIO_MDR_MD7_1                 (0x2UL << GPIO_MDR_MD7_Pos)                                       /*!< 0x00008000 */
#define GPIO_MDR_MD8_Pos               (16U)
#define GPIO_MDR_MD8_Msk               (0x3UL << GPIO_MDR_MD8_Pos)                                       /*!< 0x00030000 */
#define GPIO_MDR_MD8                   GPIO_MDR_MD8_Msk
#define GPIO_MDR_MD8_0                 (0x1UL << GPIO_MDR_MD8_Pos)                                       /*!< 0x00010000 */
#define GPIO_MDR_MD8_1                 (0x2UL << GPIO_MDR_MD8_Pos)                                       /*!< 0x00020000 */
#define GPIO_MDR_MD9_Pos               (18U)
#define GPIO_MDR_MD9_Msk               (0x3UL << GPIO_MDR_MD9_Pos)                                       /*!< 0x000C0000 */
#define GPIO_MDR_MD9                   GPIO_MDR_MD9_Msk
#define GPIO_MDR_MD9_0                 (0x1UL << GPIO_MDR_MD9_Pos)                                       /*!< 0x00040000 */
#define GPIO_MDR_MD9_1                 (0x2UL << GPIO_MDR_MD9_Pos)                                       /*!< 0x00080000 */
#define GPIO_MDR_MD10_Pos              (20U)
#define GPIO_MDR_MD10_Msk              (0x3UL << GPIO_MDR_MD10_Pos)                                      /*!< 0x00300000 */
#define GPIO_MDR_MD10                  GPIO_MDR_MD10_Msk
#define GPIO_MDR_MD10_0                (0x1UL << GPIO_MDR_MD10_Pos)                                      /*!< 0x00100000 */
#define GPIO_MDR_MD10_1                (0x2UL << GPIO_MDR_MD10_Pos)                                      /*!< 0x00200000 */
#define GPIO_MDR_MD11_Pos              (22U)
#define GPIO_MDR_MD11_Msk              (0x3UL << GPIO_MDR_MD11_Pos)                                      /*!< 0x00C00000 */
#define GPIO_MDR_MD11                  GPIO_MDR_MD11_Msk
#define GPIO_MDR_MD11_0                (0x1UL << GPIO_MDR_MD11_Pos)                                      /*!< 0x00400000 */
#define GPIO_MDR_MD11_1                (0x2UL << GPIO_MDR_MD11_Pos)                                      /*!< 0x00800000 */
#define GPIO_MDR_MD12_Pos              (24U)
#define GPIO_MDR_MD12_Msk              (0x3UL << GPIO_MDR_MD12_Pos)                                      /*!< 0x03000000 */
#define GPIO_MDR_MD12                  GPIO_MDR_MD12_Msk
#define GPIO_MDR_MD12_0                (0x1UL << GPIO_MDR_MD12_Pos)                                      /*!< 0x01000000 */
#define GPIO_MDR_MD12_1                (0x2UL << GPIO_MDR_MD12_Pos)                                      /*!< 0x02000000 */
#define GPIO_MDR_MD13_Pos              (26U)
#define GPIO_MDR_MD13_Msk              (0x3UL << GPIO_MDR_MD13_Pos)                                      /*!< 0x0C000000 */
#define GPIO_MDR_MD13                  GPIO_MDR_MD13_Msk
#define GPIO_MDR_MD13_0                (0x1UL << GPIO_MDR_MD13_Pos)                                      /*!< 0x04000000 */
#define GPIO_MDR_MD13_1                (0x2UL << GPIO_MDR_MD13_Pos)                                      /*!< 0x08000000 */
#define GPIO_MDR_MD14_Pos              (28U)
#define GPIO_MDR_MD14_Msk              (0x3UL << GPIO_MDR_MD14_Pos)                                      /*!< 0x30000000 */
#define GPIO_MDR_MD14                  GPIO_MDR_MD14_Msk
#define GPIO_MDR_MD14_0                (0x1UL << GPIO_MDR_MD14_Pos)                                      /*!< 0x10000000 */
#define GPIO_MDR_MD14_1                (0x2UL << GPIO_MDR_MD14_Pos)                                      /*!< 0x20000000 */
#define GPIO_MDR_MD15_Pos              (30U)
#define GPIO_MDR_MD15_Msk              (0x3UL << GPIO_MDR_MD15_Pos)                                      /*!< 0xC0000000 */
#define GPIO_MDR_MD15                  GPIO_MDR_MD15_Msk
#define GPIO_MDR_MD15_0                (0x1UL << GPIO_MDR_MD15_Pos)                                      /*!< 0x40000000 */
#define GPIO_MDR_MD15_1                (0x2UL << GPIO_MDR_MD15_Pos)                                      /*!< 0x80000000 */

/* ============================================  Bit definition for GPIO_IER register  ============================================= */
#define GPIO_INENR_INEN0_Pos             (0U)
#define GPIO_INENR_INEN0_Msk             (0x1UL << GPIO_INENR_INEN0_Pos)                                     /*!< 0x00000001 */
#define GPIO_INENR_INEN0                 GPIO_INENR_INEN0_Msk
#define GPIO_INENR_INEN1_Pos             (1U)
#define GPIO_INENR_INEN1_Msk             (0x1UL << GPIO_INENR_INEN1_Pos)                                     /*!< 0x00000002 */
#define GPIO_INENR_INEN1                 GPIO_INENR_INEN1_Msk
#define GPIO_INENR_INEN2_Pos             (2U)
#define GPIO_INENR_INEN2_Msk             (0x1UL << GPIO_INENR_INEN2_Pos)                                     /*!< 0x00000004 */
#define GPIO_INENR_INEN2                 GPIO_INENR_INEN2_Msk
#define GPIO_INENR_INEN3_Pos             (3U)
#define GPIO_INENR_INEN3_Msk             (0x1UL << GPIO_INENR_INEN3_Pos)                                     /*!< 0x00000008 */
#define GPIO_INENR_INEN3                 GPIO_INENR_INEN3_Msk
#define GPIO_INENR_INEN4_Pos             (4U)
#define GPIO_INENR_INEN4_Msk             (0x1UL << GPIO_INENR_INEN4_Pos)                                     /*!< 0x00000010 */
#define GPIO_INENR_INEN4                 GPIO_INENR_INEN4_Msk
#define GPIO_INENR_INEN5_Pos             (5U)
#define GPIO_INENR_INEN5_Msk             (0x1UL << GPIO_INENR_INEN5_Pos)                                     /*!< 0x00000020 */
#define GPIO_INENR_INEN5                 GPIO_INENR_INEN5_Msk
#define GPIO_INENR_INEN6_Pos             (6U)
#define GPIO_INENR_INEN6_Msk             (0x1UL << GPIO_INENR_INEN6_Pos)                                     /*!< 0x00000040 */
#define GPIO_INENR_INEN6                 GPIO_INENR_INEN6_Msk
#define GPIO_INENR_INEN7_Pos             (7U)
#define GPIO_INENR_INEN7_Msk             (0x1UL << GPIO_INENR_INEN7_Pos)                                     /*!< 0x00000080 */
#define GPIO_INENR_INEN7                 GPIO_INENR_INEN7_Msk
#define GPIO_INENR_INEN8_Pos             (8U)
#define GPIO_INENR_INEN8_Msk             (0x1UL << GPIO_INENR_INEN8_Pos)                                     /*!< 0x00000100 */
#define GPIO_INENR_INEN8                 GPIO_INENR_INEN8_Msk
#define GPIO_INENR_INEN9_Pos             (9U)
#define GPIO_INENR_INEN9_Msk             (0x1UL << GPIO_INENR_INEN9_Pos)                                     /*!< 0x00000200 */
#define GPIO_INENR_INEN9                 GPIO_INENR_INEN9_Msk
#define GPIO_INENR_INEN10_Pos            (10U)
#define GPIO_INENR_INEN10_Msk            (0x1UL << GPIO_INENR_INEN10_Pos)                                    /*!< 0x00000400 */
#define GPIO_INENR_INEN10                GPIO_INENR_INEN10_Msk
#define GPIO_INENR_INEN11_Pos            (11U)
#define GPIO_INENR_INEN11_Msk            (0x1UL << GPIO_INENR_INEN11_Pos)                                    /*!< 0x00000800 */
#define GPIO_INENR_INEN11                GPIO_INENR_INEN11_Msk
#define GPIO_INENR_INEN12_Pos            (12U)
#define GPIO_INENR_INEN12_Msk            (0x1UL << GPIO_INENR_INEN12_Pos)                                    /*!< 0x00001000 */
#define GPIO_INENR_INEN12                GPIO_INENR_INEN12_Msk
#define GPIO_INENR_INEN13_Pos            (13U)
#define GPIO_INENR_INEN13_Msk            (0x1UL << GPIO_INENR_INEN13_Pos)                                    /*!< 0x00002000 */
#define GPIO_INENR_INEN13                GPIO_INENR_INEN13_Msk
#define GPIO_INENR_INEN14_Pos            (14U)
#define GPIO_INENR_INEN14_Msk            (0x1UL << GPIO_INENR_INEN14_Pos)                                    /*!< 0x00004000 */
#define GPIO_INENR_INEN14                GPIO_INENR_INEN14_Msk
#define GPIO_INENR_INEN15_Pos            (15U)
#define GPIO_INENR_INEN15_Msk            (0x1UL << GPIO_INENR_INEN15_Pos)                                    /*!< 0x00008000 */
#define GPIO_INENR_INEN15                GPIO_INENR_INEN15_Msk
/* ===========================================  Bit definition for GPIO_PUPDR register  ============================================ */
#define GPIO_PUPDR_PUEN0_Pos         (0U)
#define GPIO_PUPDR_PUEN0_Msk         (0x1UL << GPIO_PUPDR_PUEN0_Pos)                                 /*!< 0x00000001 */
#define GPIO_PUPDR_PUEN0             GPIO_PUPDR_PUEN0_Msk
#define GPIO_PUPDR_PUS0_Pos           (1U)
#define GPIO_PUPDR_PUS0_Msk           (0x1UL << GPIO_PUPDR_PUS0_Pos)                                   /*!< 0x00000002 */
#define GPIO_PUPDR_PUS0               GPIO_PUPDR_PUS0_Msk
#define GPIO_PUPDR_PUEN1_Pos         (2U)
#define GPIO_PUPDR_PUEN1_Msk         (0x1UL << GPIO_PUPDR_PUEN1_Pos)                                 /*!< 0x00000004 */
#define GPIO_PUPDR_PUEN1             GPIO_PUPDR_PUEN1_Msk
#define GPIO_PUPDR_PUS1_Pos           (3U)
#define GPIO_PUPDR_PUS1_Msk           (0x1UL << GPIO_PUPDR_PUS1_Pos)                                   /*!< 0x00000008 */
#define GPIO_PUPDR_PUS1               GPIO_PUPDR_PUS1_Msk
#define GPIO_PUPDR_PUEN2_Pos         (4U)
#define GPIO_PUPDR_PUEN2_Msk         (0x1UL << GPIO_PUPDR_PUEN2_Pos)                                 /*!< 0x00000010 */
#define GPIO_PUPDR_PUEN2             GPIO_PUPDR_PUEN2_Msk
#define GPIO_PUPDR_PUS2_Pos           (5U)
#define GPIO_PUPDR_PUS2_Msk           (0x1UL << GPIO_PUPDR_PUS2_Pos)                                   /*!< 0x00000020 */
#define GPIO_PUPDR_PUS2               GPIO_PUPDR_PUS2_Msk
#define GPIO_PUPDR_PUEN3_Pos         (6U)
#define GPIO_PUPDR_PUEN3_Msk         (0x1UL << GPIO_PUPDR_PUEN3_Pos)                                 /*!< 0x00000040 */
#define GPIO_PUPDR_PUEN3             GPIO_PUPDR_PUEN3_Msk
#define GPIO_PUPDR_PUS3_Pos           (7U)
#define GPIO_PUPDR_PUS3_Msk           (0x1UL << GPIO_PUPDR_PUS3_Pos)                                   /*!< 0x00000080 */
#define GPIO_PUPDR_PUS3               GPIO_PUPDR_PUS3_Msk
#define GPIO_PUPDR_PUEN4_Pos         (8U)
#define GPIO_PUPDR_PUEN4_Msk         (0x1UL << GPIO_PUPDR_PUEN4_Pos)                                 /*!< 0x00000100 */
#define GPIO_PUPDR_PUEN4             GPIO_PUPDR_PUEN4_Msk
#define GPIO_PUPDR_PUS4_Pos           (9U)
#define GPIO_PUPDR_PUS4_Msk           (0x1UL << GPIO_PUPDR_PUS4_Pos)                                   /*!< 0x00000200 */
#define GPIO_PUPDR_PUS4               GPIO_PUPDR_PUS4_Msk
#define GPIO_PUPDR_PUEN5_Pos         (10U)
#define GPIO_PUPDR_PUEN5_Msk         (0x1UL << GPIO_PUPDR_PUEN5_Pos)                                 /*!< 0x00000400 */
#define GPIO_PUPDR_PUEN5             GPIO_PUPDR_PUEN5_Msk
#define GPIO_PUPDR_PUS5_Pos           (11U)
#define GPIO_PUPDR_PUS5_Msk           (0x1UL << GPIO_PUPDR_PUS5_Pos)                                   /*!< 0x00000800 */
#define GPIO_PUPDR_PUS5               GPIO_PUPDR_PUS5_Msk
#define GPIO_PUPDR_PUEN6_Pos         (12U)
#define GPIO_PUPDR_PUEN6_Msk         (0x1UL << GPIO_PUPDR_PUEN6_Pos)                                 /*!< 0x00001000 */
#define GPIO_PUPDR_PUEN6             GPIO_PUPDR_PUEN6_Msk
#define GPIO_PUPDR_PUS6_Pos           (13U)
#define GPIO_PUPDR_PUS6_Msk           (0x1UL << GPIO_PUPDR_PUS6_Pos)                                   /*!< 0x00002000 */
#define GPIO_PUPDR_PUS6               GPIO_PUPDR_PUS6_Msk
#define GPIO_PUPDR_PUEN7_Pos         (14U)
#define GPIO_PUPDR_PUEN7_Msk         (0x1UL << GPIO_PUPDR_PUEN7_Pos)                                 /*!< 0x00004000 */
#define GPIO_PUPDR_PUEN7             GPIO_PUPDR_PUEN7_Msk
#define GPIO_PUPDR_PUS7_Pos           (15U)
#define GPIO_PUPDR_PUS7_Msk           (0x1UL << GPIO_PUPDR_PUS7_Pos)                                   /*!< 0x00008000 */
#define GPIO_PUPDR_PUS7               GPIO_PUPDR_PUS7_Msk
#define GPIO_PUPDR_PUEN8_Pos         (16U)
#define GPIO_PUPDR_PUEN8_Msk         (0x1UL << GPIO_PUPDR_PUEN8_Pos)                                 /*!< 0x00010000 */
#define GPIO_PUPDR_PUEN8             GPIO_PUPDR_PUEN8_Msk
#define GPIO_PUPDR_PUS8_Pos           (17U)
#define GPIO_PUPDR_PUS8_Msk           (0x1UL << GPIO_PUPDR_PUS8_Pos)                                   /*!< 0x00020000 */
#define GPIO_PUPDR_PUS8               GPIO_PUPDR_PUS8_Msk
#define GPIO_PUPDR_PUEN9_Pos         (18U)
#define GPIO_PUPDR_PUEN9_Msk         (0x1UL << GPIO_PUPDR_PUEN9_Pos)                                 /*!< 0x00040000 */
#define GPIO_PUPDR_PUEN9             GPIO_PUPDR_PUEN9_Msk
#define GPIO_PUPDR_PUS9_Pos           (19U)
#define GPIO_PUPDR_PUS9_Msk           (0x1UL << GPIO_PUPDR_PUS9_Pos)                                   /*!< 0x00080000 */
#define GPIO_PUPDR_PUS9               GPIO_PUPDR_PUS9_Msk
#define GPIO_PUPDR_PUEN10_Pos        (20U)
#define GPIO_PUPDR_PUEN10_Msk        (0x1UL << GPIO_PUPDR_PUEN10_Pos)                                /*!< 0x00100000 */
#define GPIO_PUPDR_PUEN10            GPIO_PUPDR_PUEN10_Msk
#define GPIO_PUPDR_PUS10_Pos          (21U)
#define GPIO_PUPDR_PUS10_Msk          (0x1UL << GPIO_PUPDR_PUS10_Pos)                                  /*!< 0x00200000 */
#define GPIO_PUPDR_PUS10              GPIO_PUPDR_PUS10_Msk
#define GPIO_PUPDR_PUEN11_Pos        (22U)
#define GPIO_PUPDR_PUEN11_Msk        (0x1UL << GPIO_PUPDR_PUEN11_Pos)                                /*!< 0x00400000 */
#define GPIO_PUPDR_PUEN11            GPIO_PUPDR_PUEN11_Msk
#define GPIO_PUPDR_PUS11_Pos          (23U)
#define GPIO_PUPDR_PUS11_Msk          (0x1UL << GPIO_PUPDR_PUS11_Pos)                                  /*!< 0x00800000 */
#define GPIO_PUPDR_PUS11              GPIO_PUPDR_PUS11_Msk
#define GPIO_PUPDR_PUEN12_Pos        (24U)
#define GPIO_PUPDR_PUEN12_Msk        (0x1UL << GPIO_PUPDR_PUEN12_Pos)                                /*!< 0x01000000 */
#define GPIO_PUPDR_PUEN12            GPIO_PUPDR_PUEN12_Msk
#define GPIO_PUPDR_PUS12_Pos          (25U)
#define GPIO_PUPDR_PUS12_Msk          (0x1UL << GPIO_PUPDR_PUS12_Pos)                                  /*!< 0x02000000 */
#define GPIO_PUPDR_PUS12              GPIO_PUPDR_PUS12_Msk
#define GPIO_PUPDR_PUEN13_Pos        (26U)
#define GPIO_PUPDR_PUEN13_Msk        (0x1UL << GPIO_PUPDR_PUEN13_Pos)                                /*!< 0x04000000 */
#define GPIO_PUPDR_PUEN13            GPIO_PUPDR_PUEN13_Msk
#define GPIO_PUPDR_PUS13_Pos          (27U)
#define GPIO_PUPDR_PUS13_Msk          (0x1UL << GPIO_PUPDR_PUS13_Pos)                                  /*!< 0x08000000 */
#define GPIO_PUPDR_PUS13              GPIO_PUPDR_PUS13_Msk
#define GPIO_PUPDR_PUEN14_Pos        (28U)
#define GPIO_PUPDR_PUEN14_Msk        (0x1UL << GPIO_PUPDR_PUEN14_Pos)                                /*!< 0x10000000 */
#define GPIO_PUPDR_PUEN14            GPIO_PUPDR_PUEN14_Msk
#define GPIO_PUPDR_PUS14_Pos          (29U)
#define GPIO_PUPDR_PUS14_Msk          (0x1UL << GPIO_PUPDR_PUS14_Pos)                                  /*!< 0x20000000 */
#define GPIO_PUPDR_PUS14              GPIO_PUPDR_PUS14_Msk
#define GPIO_PUPDR_PUEN15_Pos        (30U)
#define GPIO_PUPDR_PUEN15_Msk        (0x1UL << GPIO_PUPDR_PUEN15_Pos)                                /*!< 0x40000000 */
#define GPIO_PUPDR_PUEN15            GPIO_PUPDR_PUEN15_Msk
#define GPIO_PUPDR_PUS15_Pos          (31U)
#define GPIO_PUPDR_PUS15_Msk          (0x1UL << GPIO_PUPDR_PUS15_Pos)                                  /*!< 0x80000000 */
#define GPIO_PUPDR_PUS15              GPIO_PUPDR_PUS15_Msk

/* ============================================  Bit definition for GPIO_OTR register  ============================================= */
#define GPIO_OTR_OT0_Pos               (0U)
#define GPIO_OTR_OT0_Msk               (0x1UL << GPIO_OTR_OT0_Pos)                                       /*!< 0x00000001 */
#define GPIO_OTR_OT0                   GPIO_OTR_OT0_Msk
#define GPIO_OTR_OT1_Pos               (1U)
#define GPIO_OTR_OT1_Msk               (0x1UL << GPIO_OTR_OT1_Pos)                                       /*!< 0x00000002 */
#define GPIO_OTR_OT1                   GPIO_OTR_OT1_Msk
#define GPIO_OTR_OT2_Pos               (2U)
#define GPIO_OTR_OT2_Msk               (0x1UL << GPIO_OTR_OT2_Pos)                                       /*!< 0x00000004 */
#define GPIO_OTR_OT2                   GPIO_OTR_OT2_Msk
#define GPIO_OTR_OT3_Pos               (3U)
#define GPIO_OTR_OT3_Msk               (0x1UL << GPIO_OTR_OT3_Pos)                                       /*!< 0x00000008 */
#define GPIO_OTR_OT3                   GPIO_OTR_OT3_Msk
#define GPIO_OTR_OT4_Pos               (4U)
#define GPIO_OTR_OT4_Msk               (0x1UL << GPIO_OTR_OT4_Pos)                                       /*!< 0x00000010 */
#define GPIO_OTR_OT4                   GPIO_OTR_OT4_Msk
#define GPIO_OTR_OT5_Pos               (5U)
#define GPIO_OTR_OT5_Msk               (0x1UL << GPIO_OTR_OT5_Pos)                                       /*!< 0x00000020 */
#define GPIO_OTR_OT5                   GPIO_OTR_OT5_Msk
#define GPIO_OTR_OT6_Pos               (6U)
#define GPIO_OTR_OT6_Msk               (0x1UL << GPIO_OTR_OT6_Pos)                                       /*!< 0x00000040 */
#define GPIO_OTR_OT6                   GPIO_OTR_OT6_Msk
#define GPIO_OTR_OT7_Pos               (7U)
#define GPIO_OTR_OT7_Msk               (0x1UL << GPIO_OTR_OT7_Pos)                                       /*!< 0x00000080 */
#define GPIO_OTR_OT7                   GPIO_OTR_OT7_Msk
#define GPIO_OTR_OT8_Pos               (8U)
#define GPIO_OTR_OT8_Msk               (0x1UL << GPIO_OTR_OT8_Pos)                                       /*!< 0x00000100 */
#define GPIO_OTR_OT8                   GPIO_OTR_OT8_Msk
#define GPIO_OTR_OT9_Pos               (9U)
#define GPIO_OTR_OT9_Msk               (0x1UL << GPIO_OTR_OT9_Pos)                                       /*!< 0x00000200 */
#define GPIO_OTR_OT9                   GPIO_OTR_OT9_Msk
#define GPIO_OTR_OT10_Pos              (10U)
#define GPIO_OTR_OT10_Msk              (0x1UL << GPIO_OTR_OT10_Pos)                                      /*!< 0x00000400 */
#define GPIO_OTR_OT10                  GPIO_OTR_OT10_Msk
#define GPIO_OTR_OT11_Pos              (11U)
#define GPIO_OTR_OT11_Msk              (0x1UL << GPIO_OTR_OT11_Pos)                                      /*!< 0x00000800 */
#define GPIO_OTR_OT11                  GPIO_OTR_OT11_Msk
#define GPIO_OTR_OT12_Pos              (12U)
#define GPIO_OTR_OT12_Msk              (0x1UL << GPIO_OTR_OT12_Pos)                                      /*!< 0x00001000 */
#define GPIO_OTR_OT12                  GPIO_OTR_OT12_Msk
#define GPIO_OTR_OT13_Pos              (13U)
#define GPIO_OTR_OT13_Msk              (0x1UL << GPIO_OTR_OT13_Pos)                                      /*!< 0x00002000 */
#define GPIO_OTR_OT13                  GPIO_OTR_OT13_Msk
#define GPIO_OTR_OT14_Pos              (14U)
#define GPIO_OTR_OT14_Msk              (0x1UL << GPIO_OTR_OT14_Pos)                                      /*!< 0x00004000 */
#define GPIO_OTR_OT14                  GPIO_OTR_OT14_Msk
#define GPIO_OTR_OT15_Pos              (15U)
#define GPIO_OTR_OT15_Msk              (0x1UL << GPIO_OTR_OT15_Pos)                                      /*!< 0x00008000 */
#define GPIO_OTR_OT15                  GPIO_OTR_OT15_Msk

/* Legacy defines */
#define GPIO_OTR_OT_0                  GPIO_OTR_OT0
#define GPIO_OTR_OT_1                  GPIO_OTR_OT1
#define GPIO_OTR_OT_2                  GPIO_OTR_OT2
#define GPIO_OTR_OT_3                  GPIO_OTR_OT3
#define GPIO_OTR_OT_4                  GPIO_OTR_OT4
#define GPIO_OTR_OT_5                  GPIO_OTR_OT5
#define GPIO_OTR_OT_6                  GPIO_OTR_OT6
#define GPIO_OTR_OT_7                  GPIO_OTR_OT7
#define GPIO_OTR_OT_8                  GPIO_OTR_OT8
#define GPIO_OTR_OT_9                  GPIO_OTR_OT9
#define GPIO_OTR_OT_10                 GPIO_OTR_OT10
#define GPIO_OTR_OT_11                 GPIO_OTR_OT11
#define GPIO_OTR_OT_12                 GPIO_OTR_OT12
#define GPIO_OTR_OT_13                 GPIO_OTR_OT13
#define GPIO_OTR_OT_14                 GPIO_OTR_OT14
#define GPIO_OTR_OT_15                 GPIO_OTR_OT15
/* ============================================  Bit definition for GPIO_DSR register  ============================================= */
#define GPIO_DSR_DS0_Pos               (0U)
#define GPIO_DSR_DS0_Msk               (0x1UL << GPIO_DSR_DS0_Pos)                                       /*!< 0x00000001 */
#define GPIO_DSR_DS0                   GPIO_DSR_DS0_Msk
#define GPIO_DSR_DS1_Pos               (1U)
#define GPIO_DSR_DS1_Msk               (0x1UL << GPIO_DSR_DS1_Pos)                                       /*!< 0x00000002 */
#define GPIO_DSR_DS1                   GPIO_DSR_DS1_Msk
#define GPIO_DSR_DS2_Pos               (2U)
#define GPIO_DSR_DS2_Msk               (0x1UL << GPIO_DSR_DS2_Pos)                                       /*!< 0x00000004 */
#define GPIO_DSR_DS2                   GPIO_DSR_DS2_Msk
#define GPIO_DSR_DS3_Pos               (3U)
#define GPIO_DSR_DS3_Msk               (0x1UL << GPIO_DSR_DS3_Pos)                                       /*!< 0x00000008 */
#define GPIO_DSR_DS3                   GPIO_DSR_DS3_Msk
#define GPIO_DSR_DS4_Pos               (4U)
#define GPIO_DSR_DS4_Msk               (0x1UL << GPIO_DSR_DS4_Pos)                                       /*!< 0x00000010 */
#define GPIO_DSR_DS4                   GPIO_DSR_DS4_Msk
#define GPIO_DSR_DS5_Pos               (5U)
#define GPIO_DSR_DS5_Msk               (0x1UL << GPIO_DSR_DS5_Pos)                                       /*!< 0x00000020 */
#define GPIO_DSR_DS5                   GPIO_DSR_DS5_Msk
#define GPIO_DSR_DS6_Pos               (6U)
#define GPIO_DSR_DS6_Msk               (0x1UL << GPIO_DSR_DS6_Pos)                                       /*!< 0x00000040 */
#define GPIO_DSR_DS6                   GPIO_DSR_DS6_Msk
#define GPIO_DSR_DS7_Pos               (7U)
#define GPIO_DSR_DS7_Msk               (0x1UL << GPIO_DSR_DS7_Pos)                                       /*!< 0x00000080 */
#define GPIO_DSR_DS7                   GPIO_DSR_DS7_Msk
#define GPIO_DSR_DS8_Pos               (8U)
#define GPIO_DSR_DS8_Msk               (0x1UL << GPIO_DSR_DS8_Pos)                                       /*!< 0x00000100 */
#define GPIO_DSR_DS8                   GPIO_DSR_DS8_Msk
#define GPIO_DSR_DS9_Pos               (9U)
#define GPIO_DSR_DS9_Msk               (0x1UL << GPIO_DSR_DS9_Pos)                                       /*!< 0x00000200 */
#define GPIO_DSR_DS9                   GPIO_DSR_DS9_Msk
#define GPIO_DSR_DS10_Pos              (10U)
#define GPIO_DSR_DS10_Msk              (0x1UL << GPIO_DSR_DS10_Pos)                                      /*!< 0x00000400 */
#define GPIO_DSR_DS10                  GPIO_DSR_DS10_Msk
#define GPIO_DSR_DS11_Pos              (11U)
#define GPIO_DSR_DS11_Msk              (0x1UL << GPIO_DSR_DS11_Pos)                                      /*!< 0x00000800 */
#define GPIO_DSR_DS11                  GPIO_DSR_DS11_Msk
#define GPIO_DSR_DS12_Pos              (12U)
#define GPIO_DSR_DS12_Msk              (0x1UL << GPIO_DSR_DS12_Pos)                                      /*!< 0x00001000 */
#define GPIO_DSR_DS12                  GPIO_DSR_DS12_Msk
#define GPIO_DSR_DS13_Pos              (13U)
#define GPIO_DSR_DS13_Msk              (0x1UL << GPIO_DSR_DS13_Pos)                                      /*!< 0x00002000 */
#define GPIO_DSR_DS13                  GPIO_DSR_DS13_Msk
#define GPIO_DSR_DS14_Pos              (14U)
#define GPIO_DSR_DS14_Msk              (0x1UL << GPIO_DSR_DS14_Pos)                                      /*!< 0x00004000 */
#define GPIO_DSR_DS14                  GPIO_DSR_DS14_Msk
#define GPIO_DSR_DS15_Pos              (15U)
#define GPIO_DSR_DS15_Msk              (0x1UL << GPIO_DSR_DS15_Pos)                                      /*!< 0x00008000 */
#define GPIO_DSR_DS15                  GPIO_DSR_DS15_Msk
/* ============================================  Bit definition for GPIO_DINR register  ============================================ */
#define GPIO_INDR_DIN0_Pos             (0U)
#define GPIO_INDR_DIN0_Msk             (0x1UL << GPIO_INDR_DIN0_Pos)                                     /*!< 0x00000001 */
#define GPIO_INDR_DIN0                 GPIO_INDR_DIN0_Msk
#define GPIO_INDR_DIN1_Pos             (1U)
#define GPIO_INDR_DIN1_Msk             (0x1UL << GPIO_INDR_DIN1_Pos)                                     /*!< 0x00000002 */
#define GPIO_INDR_DIN1                 GPIO_INDR_DIN1_Msk
#define GPIO_INDR_DIN2_Pos             (2U)
#define GPIO_INDR_DIN2_Msk             (0x1UL << GPIO_INDR_DIN2_Pos)                                     /*!< 0x00000004 */
#define GPIO_INDR_DIN2                 GPIO_INDR_DIN2_Msk
#define GPIO_INDR_DIN3_Pos             (3U)
#define GPIO_INDR_DIN3_Msk             (0x1UL << GPIO_INDR_DIN3_Pos)                                     /*!< 0x00000008 */
#define GPIO_INDR_DIN3                 GPIO_INDR_DIN3_Msk
#define GPIO_INDR_DIN4_Pos             (4U)
#define GPIO_INDR_DIN4_Msk             (0x1UL << GPIO_INDR_DIN4_Pos)                                     /*!< 0x00000010 */
#define GPIO_INDR_DIN4                 GPIO_INDR_DIN4_Msk
#define GPIO_INDR_DIN5_Pos             (5U)
#define GPIO_INDR_DIN5_Msk             (0x1UL << GPIO_INDR_DIN5_Pos)                                     /*!< 0x00000020 */
#define GPIO_INDR_DIN5                 GPIO_INDR_DIN5_Msk
#define GPIO_INDR_DIN6_Pos             (6U)
#define GPIO_INDR_DIN6_Msk             (0x1UL << GPIO_INDR_DIN6_Pos)                                     /*!< 0x00000040 */
#define GPIO_INDR_DIN6                 GPIO_INDR_DIN6_Msk
#define GPIO_INDR_DIN7_Pos             (7U)
#define GPIO_INDR_DIN7_Msk             (0x1UL << GPIO_INDR_DIN7_Pos)                                     /*!< 0x00000080 */
#define GPIO_INDR_DIN7                 GPIO_INDR_DIN7_Msk
#define GPIO_INDR_DIN8_Pos             (8U)
#define GPIO_INDR_DIN8_Msk             (0x1UL << GPIO_INDR_DIN8_Pos)                                     /*!< 0x00000100 */
#define GPIO_INDR_DIN8                 GPIO_INDR_DIN8_Msk
#define GPIO_INDR_DIN9_Pos             (9U)
#define GPIO_INDR_DIN9_Msk             (0x1UL << GPIO_INDR_DIN9_Pos)                                     /*!< 0x00000200 */
#define GPIO_INDR_DIN9                 GPIO_INDR_DIN9_Msk
#define GPIO_INDR_DIN10_Pos            (10U)
#define GPIO_INDR_DIN10_Msk            (0x1UL << GPIO_INDR_DIN10_Pos)                                    /*!< 0x00000400 */
#define GPIO_INDR_DIN10                GPIO_INDR_DIN10_Msk
#define GPIO_INDR_DIN11_Pos            (11U)
#define GPIO_INDR_DIN11_Msk            (0x1UL << GPIO_INDR_DIN11_Pos)                                    /*!< 0x00000800 */
#define GPIO_INDR_DIN11                GPIO_INDR_DIN11_Msk
#define GPIO_INDR_DIN12_Pos            (12U)
#define GPIO_INDR_DIN12_Msk            (0x1UL << GPIO_INDR_DIN12_Pos)                                    /*!< 0x00001000 */
#define GPIO_INDR_DIN12                GPIO_INDR_DIN12_Msk
#define GPIO_INDR_DIN13_Pos            (13U)
#define GPIO_INDR_DIN13_Msk            (0x1UL << GPIO_INDR_DIN13_Pos)                                    /*!< 0x00002000 */
#define GPIO_INDR_DIN13                GPIO_INDR_DIN13_Msk
#define GPIO_INDR_DIN14_Pos            (14U)
#define GPIO_INDR_DIN14_Msk            (0x1UL << GPIO_INDR_DIN14_Pos)                                    /*!< 0x00004000 */
#define GPIO_INDR_DIN14                GPIO_INDR_DIN14_Msk
#define GPIO_INDR_DIN15_Pos            (15U)
#define GPIO_INDR_DIN15_Msk            (0x1UL << GPIO_INDR_DIN15_Pos)                                    /*!< 0x00008000 */
#define GPIO_INDR_DIN15                GPIO_INDR_DIN15_Msk

/* Legacy defines */
#define GPIO_IDATA_IDR_0               GPIO_INDR_DIN0
#define GPIO_IDATA_IDR_1               GPIO_INDR_DIN1
#define GPIO_IDATA_IDR_2               GPIO_INDR_DIN2
#define GPIO_IDATA_IDR_3               GPIO_INDR_DIN3
#define GPIO_IDATA_IDR_4               GPIO_INDR_DIN4
#define GPIO_IDATA_IDR_5               GPIO_INDR_DIN5
#define GPIO_IDATA_IDR_6               GPIO_INDR_DIN6
#define GPIO_IDATA_IDR_7               GPIO_INDR_DIN7
#define GPIO_IDATA_IDR_8               GPIO_INDR_DIN8
#define GPIO_IDATA_IDR_9               GPIO_INDR_DIN9
#define GPIO_IDATA_IDR_10              GPIO_INDR_DIN10
#define GPIO_IDATA_IDR_11              GPIO_INDR_DIN11
#define GPIO_IDATA_IDR_12              GPIO_INDR_DIN12
#define GPIO_IDATA_IDR_13              GPIO_INDR_DIN13
#define GPIO_IDATA_IDR_14              GPIO_INDR_DIN14
#define GPIO_IDATA_IDR_15              GPIO_INDR_DIN15
/* ===========================================  Bit definition for GPIO_DOUTR register  ============================================ */
#define GPIO_OUTDR_DOUT0_Pos           (0U)
#define GPIO_OUTDR_DOUT0_Msk           (0x1UL << GPIO_OUTDR_DOUT0_Pos)                                   /*!< 0x00000001 */
#define GPIO_OUTDR_DOUT0               GPIO_OUTDR_DOUT0_Msk
#define GPIO_OUTDR_DOUT1_Pos           (1U)
#define GPIO_OUTDR_DOUT1_Msk           (0x1UL << GPIO_OUTDR_DOUT1_Pos)                                   /*!< 0x00000002 */
#define GPIO_OUTDR_DOUT1               GPIO_OUTDR_DOUT1_Msk
#define GPIO_OUTDR_DOUT2_Pos           (2U)
#define GPIO_OUTDR_DOUT2_Msk           (0x1UL << GPIO_OUTDR_DOUT2_Pos)                                   /*!< 0x00000004 */
#define GPIO_OUTDR_DOUT2               GPIO_OUTDR_DOUT2_Msk
#define GPIO_OUTDR_DOUT3_Pos           (3U)
#define GPIO_OUTDR_DOUT3_Msk           (0x1UL << GPIO_OUTDR_DOUT3_Pos)                                   /*!< 0x00000008 */
#define GPIO_OUTDR_DOUT3               GPIO_OUTDR_DOUT3_Msk
#define GPIO_OUTDR_DOUT4_Pos           (4U)
#define GPIO_OUTDR_DOUT4_Msk           (0x1UL << GPIO_OUTDR_DOUT4_Pos)                                   /*!< 0x00000010 */
#define GPIO_OUTDR_DOUT4               GPIO_OUTDR_DOUT4_Msk
#define GPIO_OUTDR_DOUT5_Pos           (5U)
#define GPIO_OUTDR_DOUT5_Msk           (0x1UL << GPIO_OUTDR_DOUT5_Pos)                                   /*!< 0x00000020 */
#define GPIO_OUTDR_DOUT5               GPIO_OUTDR_DOUT5_Msk
#define GPIO_OUTDR_DOUT6_Pos           (6U)
#define GPIO_OUTDR_DOUT6_Msk           (0x1UL << GPIO_OUTDR_DOUT6_Pos)                                   /*!< 0x00000040 */
#define GPIO_OUTDR_DOUT6               GPIO_OUTDR_DOUT6_Msk
#define GPIO_OUTDR_DOUT7_Pos           (7U)
#define GPIO_OUTDR_DOUT7_Msk           (0x1UL << GPIO_OUTDR_DOUT7_Pos)                                   /*!< 0x00000080 */
#define GPIO_OUTDR_DOUT7               GPIO_OUTDR_DOUT7_Msk
#define GPIO_OUTDR_DOUT8_Pos           (8U)
#define GPIO_OUTDR_DOUT8_Msk           (0x1UL << GPIO_OUTDR_DOUT8_Pos)                                   /*!< 0x00000100 */
#define GPIO_OUTDR_DOUT8               GPIO_OUTDR_DOUT8_Msk
#define GPIO_OUTDR_DOUT9_Pos           (9U)
#define GPIO_OUTDR_DOUT9_Msk           (0x1UL << GPIO_OUTDR_DOUT9_Pos)                                   /*!< 0x00000200 */
#define GPIO_OUTDR_DOUT9               GPIO_OUTDR_DOUT9_Msk
#define GPIO_OUTDR_DOUT10_Pos          (10U)
#define GPIO_OUTDR_DOUT10_Msk          (0x1UL << GPIO_OUTDR_DOUT10_Pos)                                  /*!< 0x00000400 */
#define GPIO_OUTDR_DOUT10              GPIO_OUTDR_DOUT10_Msk
#define GPIO_OUTDR_DOUT11_Pos          (11U)
#define GPIO_OUTDR_DOUT11_Msk          (0x1UL << GPIO_OUTDR_DOUT11_Pos)                                  /*!< 0x00000800 */
#define GPIO_OUTDR_DOUT11              GPIO_OUTDR_DOUT11_Msk
#define GPIO_OUTDR_DOUT12_Pos          (12U)
#define GPIO_OUTDR_DOUT12_Msk          (0x1UL << GPIO_OUTDR_DOUT12_Pos)                                  /*!< 0x00001000 */
#define GPIO_OUTDR_DOUT12              GPIO_OUTDR_DOUT12_Msk
#define GPIO_OUTDR_DOUT13_Pos          (13U)
#define GPIO_OUTDR_DOUT13_Msk          (0x1UL << GPIO_OUTDR_DOUT13_Pos)                                  /*!< 0x00002000 */
#define GPIO_OUTDR_DOUT13              GPIO_OUTDR_DOUT13_Msk
#define GPIO_OUTDR_DOUT14_Pos          (14U)
#define GPIO_OUTDR_DOUT14_Msk          (0x1UL << GPIO_OUTDR_DOUT14_Pos)                                  /*!< 0x00004000 */
#define GPIO_OUTDR_DOUT14              GPIO_OUTDR_DOUT14_Msk
#define GPIO_OUTDR_DOUT15_Pos          (15U)
#define GPIO_OUTDR_DOUT15_Msk          (0x1UL << GPIO_OUTDR_DOUT15_Pos)                                  /*!< 0x00008000 */
#define GPIO_OUTDR_DOUT15              GPIO_OUTDR_DOUT15_Msk

/* Legacy defines */
#define GPIO_ODATA_ODR_0               GPIO_OUTDR_DOUT0
#define GPIO_ODATA_ODR_1               GPIO_OUTDR_DOUT1
#define GPIO_ODATA_ODR_2               GPIO_OUTDR_DOUT2
#define GPIO_ODATA_ODR_3               GPIO_OUTDR_DOUT3
#define GPIO_ODATA_ODR_4               GPIO_OUTDR_DOUT4
#define GPIO_ODATA_ODR_5               GPIO_OUTDR_DOUT5
#define GPIO_ODATA_ODR_6               GPIO_OUTDR_DOUT6
#define GPIO_ODATA_ODR_7               GPIO_OUTDR_DOUT7
#define GPIO_ODATA_ODR_8               GPIO_OUTDR_DOUT8
#define GPIO_ODATA_ODR_9               GPIO_OUTDR_DOUT9
#define GPIO_ODATA_ODR_10              GPIO_OUTDR_DOUT10
#define GPIO_ODATA_ODR_11              GPIO_OUTDR_DOUT11
#define GPIO_ODATA_ODR_12              GPIO_OUTDR_DOUT12
#define GPIO_ODATA_ODR_13              GPIO_OUTDR_DOUT13
#define GPIO_ODATA_ODR_14              GPIO_OUTDR_DOUT14
#define GPIO_ODATA_ODR_15              GPIO_OUTDR_DOUT15
/* ============================================  Bit definition for GPIO_BSRR register  ============================================ */
#define GPIO_BSRR_BS0_Pos              (0U)
#define GPIO_BSRR_BS0_Msk              (0x1UL << GPIO_BSRR_BS0_Pos)                                      /*!< 0x00000001 */
#define GPIO_BSRR_BS0                  GPIO_BSRR_BS0_Msk
#define GPIO_BSRR_BS1_Pos              (1U)
#define GPIO_BSRR_BS1_Msk              (0x1UL << GPIO_BSRR_BS1_Pos)                                      /*!< 0x00000002 */
#define GPIO_BSRR_BS1                  GPIO_BSRR_BS1_Msk
#define GPIO_BSRR_BS2_Pos              (2U)
#define GPIO_BSRR_BS2_Msk              (0x1UL << GPIO_BSRR_BS2_Pos)                                      /*!< 0x00000004 */
#define GPIO_BSRR_BS2                  GPIO_BSRR_BS2_Msk
#define GPIO_BSRR_BS3_Pos              (3U)
#define GPIO_BSRR_BS3_Msk              (0x1UL << GPIO_BSRR_BS3_Pos)                                      /*!< 0x00000008 */
#define GPIO_BSRR_BS3                  GPIO_BSRR_BS3_Msk
#define GPIO_BSRR_BS4_Pos              (4U)
#define GPIO_BSRR_BS4_Msk              (0x1UL << GPIO_BSRR_BS4_Pos)                                      /*!< 0x00000010 */
#define GPIO_BSRR_BS4                  GPIO_BSRR_BS4_Msk
#define GPIO_BSRR_BS5_Pos              (5U)
#define GPIO_BSRR_BS5_Msk              (0x1UL << GPIO_BSRR_BS5_Pos)                                      /*!< 0x00000020 */
#define GPIO_BSRR_BS5                  GPIO_BSRR_BS5_Msk
#define GPIO_BSRR_BS6_Pos              (6U)
#define GPIO_BSRR_BS6_Msk              (0x1UL << GPIO_BSRR_BS6_Pos)                                      /*!< 0x00000040 */
#define GPIO_BSRR_BS6                  GPIO_BSRR_BS6_Msk
#define GPIO_BSRR_BS7_Pos              (7U)
#define GPIO_BSRR_BS7_Msk              (0x1UL << GPIO_BSRR_BS7_Pos)                                      /*!< 0x00000080 */
#define GPIO_BSRR_BS7                  GPIO_BSRR_BS7_Msk
#define GPIO_BSRR_BS8_Pos              (8U)
#define GPIO_BSRR_BS8_Msk              (0x1UL << GPIO_BSRR_BS8_Pos)                                      /*!< 0x00000100 */
#define GPIO_BSRR_BS8                  GPIO_BSRR_BS8_Msk
#define GPIO_BSRR_BS9_Pos              (9U)
#define GPIO_BSRR_BS9_Msk              (0x1UL << GPIO_BSRR_BS9_Pos)                                      /*!< 0x00000200 */
#define GPIO_BSRR_BS9                  GPIO_BSRR_BS9_Msk
#define GPIO_BSRR_BS10_Pos             (10U)
#define GPIO_BSRR_BS10_Msk             (0x1UL << GPIO_BSRR_BS10_Pos)                                     /*!< 0x00000400 */
#define GPIO_BSRR_BS10                 GPIO_BSRR_BS10_Msk
#define GPIO_BSRR_BS11_Pos             (11U)
#define GPIO_BSRR_BS11_Msk             (0x1UL << GPIO_BSRR_BS11_Pos)                                     /*!< 0x00000800 */
#define GPIO_BSRR_BS11                 GPIO_BSRR_BS11_Msk
#define GPIO_BSRR_BS12_Pos             (12U)
#define GPIO_BSRR_BS12_Msk             (0x1UL << GPIO_BSRR_BS12_Pos)                                     /*!< 0x00001000 */
#define GPIO_BSRR_BS12                 GPIO_BSRR_BS12_Msk
#define GPIO_BSRR_BS13_Pos             (13U)
#define GPIO_BSRR_BS13_Msk             (0x1UL << GPIO_BSRR_BS13_Pos)                                     /*!< 0x00002000 */
#define GPIO_BSRR_BS13                 GPIO_BSRR_BS13_Msk
#define GPIO_BSRR_BS14_Pos             (14U)
#define GPIO_BSRR_BS14_Msk             (0x1UL << GPIO_BSRR_BS14_Pos)                                     /*!< 0x00001000 */
#define GPIO_BSRR_BS14                 GPIO_BSRR_BS14_Msk
#define GPIO_BSRR_BS15_Pos             (15U)
#define GPIO_BSRR_BS15_Msk             (0x1UL << GPIO_BSRR_BS15_Pos)                                     /*!< 0x00002000 */
#define GPIO_BSRR_BS15                 GPIO_BSRR_BS15_Msk
#define GPIO_BSRR_BR0_Pos              (16U)
#define GPIO_BSRR_BR0_Msk              (0x1UL << GPIO_BSRR_BR0_Pos)                                      /*!< 0x00010000 */
#define GPIO_BSRR_BR0                  GPIO_BSRR_BR0_Msk
#define GPIO_BSRR_BR1_Pos              (17U)
#define GPIO_BSRR_BR1_Msk              (0x1UL << GPIO_BSRR_BR1_Pos)                                      /*!< 0x00020000 */
#define GPIO_BSRR_BR1                  GPIO_BSRR_BR1_Msk
#define GPIO_BSRR_BR2_Pos              (18U)
#define GPIO_BSRR_BR2_Msk              (0x1UL << GPIO_BSRR_BR2_Pos)                                      /*!< 0x00040000 */
#define GPIO_BSRR_BR2                  GPIO_BSRR_BR2_Msk
#define GPIO_BSRR_BR3_Pos              (19U)
#define GPIO_BSRR_BR3_Msk              (0x1UL << GPIO_BSRR_BR3_Pos)                                      /*!< 0x00080000 */
#define GPIO_BSRR_BR3                  GPIO_BSRR_BR3_Msk
#define GPIO_BSRR_BR4_Pos              (20U)
#define GPIO_BSRR_BR4_Msk              (0x1UL << GPIO_BSRR_BR4_Pos)                                      /*!< 0x00100000 */
#define GPIO_BSRR_BR4                  GPIO_BSRR_BR4_Msk
#define GPIO_BSRR_BR5_Pos              (21U)
#define GPIO_BSRR_BR5_Msk              (0x1UL << GPIO_BSRR_BR5_Pos)                                      /*!< 0x00200000 */
#define GPIO_BSRR_BR5                  GPIO_BSRR_BR5_Msk
#define GPIO_BSRR_BR6_Pos              (22U)
#define GPIO_BSRR_BR6_Msk              (0x1UL << GPIO_BSRR_BR6_Pos)                                      /*!< 0x00400000 */
#define GPIO_BSRR_BR6                  GPIO_BSRR_BR6_Msk
#define GPIO_BSRR_BR7_Pos              (23U)
#define GPIO_BSRR_BR7_Msk              (0x1UL << GPIO_BSRR_BR7_Pos)                                      /*!< 0x00800000 */
#define GPIO_BSRR_BR7                  GPIO_BSRR_BR7_Msk
#define GPIO_BSRR_BR8_Pos              (24U)
#define GPIO_BSRR_BR8_Msk              (0x1UL << GPIO_BSRR_BR8_Pos)                                      /*!< 0x01000000 */
#define GPIO_BSRR_BR8                  GPIO_BSRR_BR8_Msk
#define GPIO_BSRR_BR9_Pos              (25U)
#define GPIO_BSRR_BR9_Msk              (0x1UL << GPIO_BSRR_BR9_Pos)                                      /*!< 0x02000000 */
#define GPIO_BSRR_BR9                  GPIO_BSRR_BR9_Msk
#define GPIO_BSRR_BR10_Pos             (26U)
#define GPIO_BSRR_BR10_Msk             (0x1UL << GPIO_BSRR_BR10_Pos)                                     /*!< 0x04000000 */
#define GPIO_BSRR_BR10                 GPIO_BSRR_BR10_Msk
#define GPIO_BSRR_BR11_Pos             (27U)
#define GPIO_BSRR_BR11_Msk             (0x1UL << GPIO_BSRR_BR11_Pos)                                     /*!< 0x08000000 */
#define GPIO_BSRR_BR11                 GPIO_BSRR_BR11_Msk
#define GPIO_BSRR_BR12_Pos             (28U)
#define GPIO_BSRR_BR12_Msk             (0x1UL << GPIO_BSRR_BR12_Pos)                                     /*!< 0x10000000 */
#define GPIO_BSRR_BR12                 GPIO_BSRR_BR12_Msk
#define GPIO_BSRR_BR13_Pos             (29U)
#define GPIO_BSRR_BR13_Msk             (0x1UL << GPIO_BSRR_BR13_Pos)                                     /*!< 0x20000000 */
#define GPIO_BSRR_BR13                 GPIO_BSRR_BR13_Msk
#define GPIO_BSRR_BR14_Pos             (30U)
#define GPIO_BSRR_BR14_Msk             (0x1UL << GPIO_BSRR_BR14_Pos)                                     /*!< 0x10000000 */
#define GPIO_BSRR_BR14                 GPIO_BSRR_BR14_Msk
#define GPIO_BSRR_BR15_Pos             (31U)
#define GPIO_BSRR_BR15_Msk             (0x1UL << GPIO_BSRR_BR15_Pos)                                     /*!< 0x20000000 */
#define GPIO_BSRR_BR15                 GPIO_BSRR_BR15_Msk

/* Legacy defines */
#define GPIO_BSRR_BS_0                 GPIO_BSRR_BS0
#define GPIO_BSRR_BS_1                 GPIO_BSRR_BS1
#define GPIO_BSRR_BS_2                 GPIO_BSRR_BS2
#define GPIO_BSRR_BS_3                 GPIO_BSRR_BS3
#define GPIO_BSRR_BS_4                 GPIO_BSRR_BS4
#define GPIO_BSRR_BS_5                 GPIO_BSRR_BS5
#define GPIO_BSRR_BS_6                 GPIO_BSRR_BS6
#define GPIO_BSRR_BS_7                 GPIO_BSRR_BS7
#define GPIO_BSRR_BS_8                 GPIO_BSRR_BS8
#define GPIO_BSRR_BS_9                 GPIO_BSRR_BS9
#define GPIO_BSRR_BS_10                GPIO_BSRR_BS10
#define GPIO_BSRR_BS_11                GPIO_BSRR_BS11
#define GPIO_BSRR_BS_12                GPIO_BSRR_BS12
#define GPIO_BSRR_BS_13                GPIO_BSRR_BS13
#define GPIO_BSRR_BS_14                GPIO_BSRR_BS14
#define GPIO_BSRR_BS_15                GPIO_BSRR_BS15
#define GPIO_BSRR_BR_0                 GPIO_BSRR_BR0
#define GPIO_BSRR_BR_1                 GPIO_BSRR_BR1
#define GPIO_BSRR_BR_2                 GPIO_BSRR_BR2
#define GPIO_BSRR_BR_3                 GPIO_BSRR_BR3
#define GPIO_BSRR_BR_4                 GPIO_BSRR_BR4
#define GPIO_BSRR_BR_5                 GPIO_BSRR_BR5
#define GPIO_BSRR_BR_6                 GPIO_BSRR_BR6
#define GPIO_BSRR_BR_7                 GPIO_BSRR_BR7
#define GPIO_BSRR_BR_8                 GPIO_BSRR_BR8
#define GPIO_BSRR_BR_9                 GPIO_BSRR_BR9
#define GPIO_BSRR_BR_10                GPIO_BSRR_BR10
#define GPIO_BSRR_BR_11                GPIO_BSRR_BR11
#define GPIO_BSRR_BR_12                GPIO_BSRR_BR12
#define GPIO_BSRR_BR_13                GPIO_BSRR_BR13
#define GPIO_BSRR_BR_14                GPIO_BSRR_BR14
#define GPIO_BSRR_BR_15                GPIO_BSRR_BR15

/* ============================================  Bit definition for GPIO_BRR register  ============================================= */
#define GPIO_BRR_BR0_Pos               (0U)
#define GPIO_BRR_BR0_Msk               (0x1UL << GPIO_BRR_BR0_Pos)                                       /*!< 0x00000001 */
#define GPIO_BRR_BR0                   GPIO_BRR_BR0_Msk
#define GPIO_BRR_BR1_Pos               (1U)
#define GPIO_BRR_BR1_Msk               (0x1UL << GPIO_BRR_BR1_Pos)                                       /*!< 0x00000002 */
#define GPIO_BRR_BR1                   GPIO_BRR_BR1_Msk
#define GPIO_BRR_BR2_Pos               (2U)
#define GPIO_BRR_BR2_Msk               (0x1UL << GPIO_BRR_BR2_Pos)                                       /*!< 0x00000004 */
#define GPIO_BRR_BR2                   GPIO_BRR_BR2_Msk
#define GPIO_BRR_BR3_Pos               (3U)
#define GPIO_BRR_BR3_Msk               (0x1UL << GPIO_BRR_BR3_Pos)                                       /*!< 0x00000008 */
#define GPIO_BRR_BR3                   GPIO_BRR_BR3_Msk
#define GPIO_BRR_BR4_Pos               (4U)
#define GPIO_BRR_BR4_Msk               (0x1UL << GPIO_BRR_BR4_Pos)                                       /*!< 0x00000010 */
#define GPIO_BRR_BR4                   GPIO_BRR_BR4_Msk
#define GPIO_BRR_BR5_Pos               (5U)
#define GPIO_BRR_BR5_Msk               (0x1UL << GPIO_BRR_BR5_Pos)                                       /*!< 0x00000020 */
#define GPIO_BRR_BR5                   GPIO_BRR_BR5_Msk
#define GPIO_BRR_BR6_Pos               (6U)
#define GPIO_BRR_BR6_Msk               (0x1UL << GPIO_BRR_BR6_Pos)                                       /*!< 0x00000040 */
#define GPIO_BRR_BR6                   GPIO_BRR_BR6_Msk
#define GPIO_BRR_BR7_Pos               (7U)
#define GPIO_BRR_BR7_Msk               (0x1UL << GPIO_BRR_BR7_Pos)                                       /*!< 0x00000080 */
#define GPIO_BRR_BR7                   GPIO_BRR_BR7_Msk
#define GPIO_BRR_BR8_Pos               (8U)
#define GPIO_BRR_BR8_Msk               (0x1UL << GPIO_BRR_BR8_Pos)                                       /*!< 0x00000100 */
#define GPIO_BRR_BR8                   GPIO_BRR_BR8_Msk
#define GPIO_BRR_BR9_Pos               (9U)
#define GPIO_BRR_BR9_Msk               (0x1UL << GPIO_BRR_BR9_Pos)                                       /*!< 0x00000200 */
#define GPIO_BRR_BR9                   GPIO_BRR_BR9_Msk
#define GPIO_BRR_BR10_Pos              (10U)
#define GPIO_BRR_BR10_Msk              (0x1UL << GPIO_BRR_BR10_Pos)                                      /*!< 0x00000400 */
#define GPIO_BRR_BR10                  GPIO_BRR_BR10_Msk
#define GPIO_BRR_BR11_Pos              (11U)
#define GPIO_BRR_BR11_Msk              (0x1UL << GPIO_BRR_BR11_Pos)                                      /*!< 0x00000800 */
#define GPIO_BRR_BR11                  GPIO_BRR_BR11_Msk
#define GPIO_BRR_BR12_Pos              (12U)
#define GPIO_BRR_BR12_Msk              (0x1UL << GPIO_BRR_BR12_Pos)                                      /*!< 0x00001000 */
#define GPIO_BRR_BR12                  GPIO_BRR_BR12_Msk
#define GPIO_BRR_BR13_Pos              (13U)
#define GPIO_BRR_BR13_Msk              (0x1UL << GPIO_BRR_BR13_Pos)                                      /*!< 0x00002000 */
#define GPIO_BRR_BR13                  GPIO_BRR_BR13_Msk
#define GPIO_BRR_BR14_Pos              (14U)
#define GPIO_BRR_BR14_Msk              (0x1UL << GPIO_BRR_BR14_Pos)                                      /*!< 0x00001000 */
#define GPIO_BRR_BR14                  GPIO_BRR_BR14_Msk
#define GPIO_BRR_BR15_Pos              (15U)
#define GPIO_BRR_BR15_Msk              (0x1UL << GPIO_BRR_BR15_Pos)                                      /*!< 0x00002000 */
#define GPIO_BRR_BR15                  GPIO_BRR_BR15_Msk

/* Legacy defines */
#define GPIO_BRR_BR_0                  GPIO_BRR_BR0
#define GPIO_BRR_BR_1                  GPIO_BRR_BR1
#define GPIO_BRR_BR_2                  GPIO_BRR_BR2
#define GPIO_BRR_BR_3                  GPIO_BRR_BR3
#define GPIO_BRR_BR_4                  GPIO_BRR_BR4
#define GPIO_BRR_BR_5                  GPIO_BRR_BR5
#define GPIO_BRR_BR_6                  GPIO_BRR_BR6
#define GPIO_BRR_BR_7                  GPIO_BRR_BR7
#define GPIO_BRR_BR_8                  GPIO_BRR_BR8
#define GPIO_BRR_BR_9                  GPIO_BRR_BR9
#define GPIO_BRR_BR_10                 GPIO_BRR_BR10
#define GPIO_BRR_BR_11                 GPIO_BRR_BR11
#define GPIO_BRR_BR_12                 GPIO_BRR_BR12
#define GPIO_BRR_BR_13                 GPIO_BRR_BR13
#define GPIO_BRR_BR_14                 GPIO_BRR_BR14
#define GPIO_BRR_BR_15                 GPIO_BRR_BR15

/* ============================================  Bit definition for GPIO_LCKR register  ============================================ */
#define GPIO_LOCK_KEY_Pos              (0U)
#define GPIO_LOCK_KEY_Msk              (0xFFFFFFFFUL << GPIO_LOCK_KEY_Pos)                               /*!< 0x00000001 */
#define GPIO_LOCK_KEY                  GPIO_LOCK_KEY_Msk

#define GPIO_LOCK_KEY_VALUE            (0xA5A55A5AU)
#define GPIO_LOCK_KEY_UNLOCK           (0x00000001U)

/* ==========================================  Bit definition for GPIO_AFSEL0R register  =========================================== */
#define GPIO_AFSELR0_AFSEL0_Pos        (0U)
#define GPIO_AFSELR0_AFSEL0_Msk        (0x7UL << GPIO_AFSELR0_AFSEL0_Pos)                                /*!< 0x0000000F */
#define GPIO_AFSELR0_AFSEL0            GPIO_AFSELR0_AFSEL0_Msk
#define GPIO_AFSELR0_AFSEL0_0          (0x1UL << GPIO_AFSELR0_AFSEL0_Pos)                                /*!< 0x00000001 */
#define GPIO_AFSELR0_AFSEL0_1          (0x2UL << GPIO_AFSELR0_AFSEL0_Pos)                                /*!< 0x00000002 */
#define GPIO_AFSELR0_AFSEL0_2          (0x4UL << GPIO_AFSELR0_AFSEL0_Pos)                                /*!< 0x00000004 */
#define GPIO_AFSELR0_AFSEL1_Pos        (4U)
#define GPIO_AFSELR0_AFSEL1_Msk        (0x7UL << GPIO_AFSELR0_AFSEL1_Pos)                                /*!< 0x000000F0 */
#define GPIO_AFSELR0_AFSEL1            GPIO_AFSELR0_AFSEL1_Msk
#define GPIO_AFSELR0_AFSEL1_0          (0x1UL << GPIO_AFSELR0_AFSEL1_Pos)                                /*!< 0x00000010 */
#define GPIO_AFSELR0_AFSEL1_1          (0x2UL << GPIO_AFSELR0_AFSEL1_Pos)                                /*!< 0x00000020 */
#define GPIO_AFSELR0_AFSEL1_2          (0x4UL << GPIO_AFSELR0_AFSEL1_Pos)                                /*!< 0x00000040 */
#define GPIO_AFSELR0_AFSEL2_Pos        (8U)
#define GPIO_AFSELR0_AFSEL2_Msk        (0x7UL << GPIO_AFSELR0_AFSEL2_Pos)                                /*!< 0x00000F00 */
#define GPIO_AFSELR0_AFSEL2            GPIO_AFSELR0_AFSEL2_Msk
#define GPIO_AFSELR0_AFSEL2_0          (0x1UL << GPIO_AFSELR0_AFSEL2_Pos)                                /*!< 0x00000100 */
#define GPIO_AFSELR0_AFSEL2_1          (0x2UL << GPIO_AFSELR0_AFSEL2_Pos)                                /*!< 0x00000200 */
#define GPIO_AFSELR0_AFSEL2_2          (0x4UL << GPIO_AFSELR0_AFSEL2_Pos)                                /*!< 0x00000400 */
#define GPIO_AFSELR0_AFSEL3_Pos        (12U)
#define GPIO_AFSELR0_AFSEL3_Msk        (0x7UL << GPIO_AFSELR0_AFSEL3_Pos)                                /*!< 0x0000F000 */
#define GPIO_AFSELR0_AFSEL3            GPIO_AFSELR0_AFSEL3_Msk
#define GPIO_AFSELR0_AFSEL3_0          (0x1UL << GPIO_AFSELR0_AFSEL3_Pos)                                /*!< 0x00001000 */
#define GPIO_AFSELR0_AFSEL3_1          (0x2UL << GPIO_AFSELR0_AFSEL3_Pos)                                /*!< 0x00002000 */
#define GPIO_AFSELR0_AFSEL3_2          (0x4UL << GPIO_AFSELR0_AFSEL3_Pos)                                /*!< 0x00004000 */
#define GPIO_AFSELR0_AFSEL4_Pos        (16U)
#define GPIO_AFSELR0_AFSEL4_Msk        (0x7UL << GPIO_AFSELR0_AFSEL4_Pos)                                /*!< 0x000F0000 */
#define GPIO_AFSELR0_AFSEL4            GPIO_AFSELR0_AFSEL4_Msk
#define GPIO_AFSELR0_AFSEL4_0          (0x1UL << GPIO_AFSELR0_AFSEL4_Pos)                                /*!< 0x00010000 */
#define GPIO_AFSELR0_AFSEL4_1          (0x2UL << GPIO_AFSELR0_AFSEL4_Pos)                                /*!< 0x00020000 */
#define GPIO_AFSELR0_AFSEL4_2          (0x4UL << GPIO_AFSELR0_AFSEL4_Pos)                                /*!< 0x00040000 */
#define GPIO_AFSELR0_AFSEL5_Pos        (20U)
#define GPIO_AFSELR0_AFSEL5_Msk        (0x7UL << GPIO_AFSELR0_AFSEL5_Pos)                                /*!< 0x00F00000 */
#define GPIO_AFSELR0_AFSEL5            GPIO_AFSELR0_AFSEL5_Msk
#define GPIO_AFSELR0_AFSEL5_0          (0x1UL << GPIO_AFSELR0_AFSEL5_Pos)                                /*!< 0x00100000 */
#define GPIO_AFSELR0_AFSEL5_1          (0x2UL << GPIO_AFSELR0_AFSEL5_Pos)                                /*!< 0x00200000 */
#define GPIO_AFSELR0_AFSEL5_2          (0x4UL << GPIO_AFSELR0_AFSEL5_Pos)                                /*!< 0x00400000 */
#define GPIO_AFSELR0_AFSEL6_Pos        (24U)
#define GPIO_AFSELR0_AFSEL6_Msk        (0x7UL << GPIO_AFSELR0_AFSEL6_Pos)                                /*!< 0x0F000000 */
#define GPIO_AFSELR0_AFSEL6            GPIO_AFSELR0_AFSEL6_Msk
#define GPIO_AFSELR0_AFSEL6_0          (0x1UL << GPIO_AFSELR0_AFSEL6_Pos)                                /*!< 0x01000000 */
#define GPIO_AFSELR0_AFSEL6_1          (0x2UL << GPIO_AFSELR0_AFSEL6_Pos)                                /*!< 0x02000000 */
#define GPIO_AFSELR0_AFSEL6_2          (0x4UL << GPIO_AFSELR0_AFSEL6_Pos)                                /*!< 0x04000000 */
#define GPIO_AFSELR0_AFSEL7_Pos        (28U)
#define GPIO_AFSELR0_AFSEL7_Msk        (0x7UL << GPIO_AFSELR0_AFSEL7_Pos)                                /*!< 0xF0000000 */
#define GPIO_AFSELR0_AFSEL7            GPIO_AFSELR0_AFSEL7_Msk
#define GPIO_AFSELR0_AFSEL7_0          (0x1UL << GPIO_AFSELR0_AFSEL7_Pos)                                /*!< 0x10000000 */
#define GPIO_AFSELR0_AFSEL7_1          (0x2UL << GPIO_AFSELR0_AFSEL7_Pos)                                /*!< 0x20000000 */
#define GPIO_AFSELR0_AFSEL7_2          (0x4UL << GPIO_AFSELR0_AFSEL7_Pos)                                /*!< 0x40000000 */

/* Legacy defines */
#define GPIO_ALFL_AFRL0                GPIO_AFSELR0_AFSEL0
#define GPIO_ALFL_AFRL0_0              GPIO_AFSELR0_AFSEL0_0
#define GPIO_ALFL_AFRL0_1              GPIO_AFSELR0_AFSEL0_1
#define GPIO_ALFL_AFRL0_2              GPIO_AFSELR0_AFSEL0_2
#define GPIO_ALFL_AFRL1                GPIO_AFSELR0_AFSEL1
#define GPIO_ALFL_AFRL1_0              GPIO_AFSELR0_AFSEL1_0
#define GPIO_ALFL_AFRL1_1              GPIO_AFSELR0_AFSEL1_1
#define GPIO_ALFL_AFRL1_2              GPIO_AFSELR0_AFSEL1_2
#define GPIO_ALFL_AFRL2                GPIO_AFSELR0_AFSEL2
#define GPIO_ALFL_AFRL2_0              GPIO_AFSELR0_AFSEL2_0
#define GPIO_ALFL_AFRL2_1              GPIO_AFSELR0_AFSEL2_1
#define GPIO_ALFL_AFRL2_2              GPIO_AFSELR0_AFSEL2_2
#define GPIO_ALFL_AFRL3                GPIO_AFSELR0_AFSEL3
#define GPIO_ALFL_AFRL3_0              GPIO_AFSELR0_AFSEL3_0
#define GPIO_ALFL_AFRL3_1              GPIO_AFSELR0_AFSEL3_1
#define GPIO_ALFL_AFRL3_2              GPIO_AFSELR0_AFSEL3_2
#define GPIO_ALFL_AFRL4                GPIO_AFSELR0_AFSEL4
#define GPIO_ALFL_AFRL4_0              GPIO_AFSELR0_AFSEL4_0
#define GPIO_ALFL_AFRL4_1              GPIO_AFSELR0_AFSEL4_1
#define GPIO_ALFL_AFRL4_2              GPIO_AFSELR0_AFSEL4_2
#define GPIO_ALFL_AFRL5                GPIO_AFSELR0_AFSEL5
#define GPIO_ALFL_AFRL5_0              GPIO_AFSELR0_AFSEL5_0
#define GPIO_ALFL_AFRL5_1              GPIO_AFSELR0_AFSEL5_1
#define GPIO_ALFL_AFRL5_2              GPIO_AFSELR0_AFSEL5_2
#define GPIO_ALFL_AFRL6                GPIO_AFSELR0_AFSEL6
#define GPIO_ALFL_AFRL6_0              GPIO_AFSELR0_AFSEL6_0
#define GPIO_ALFL_AFRL6_1              GPIO_AFSELR0_AFSEL6_1
#define GPIO_ALFL_AFRL6_2              GPIO_AFSELR0_AFSEL6_2
#define GPIO_ALFL_AFRL7                GPIO_AFSELR0_AFSEL7
#define GPIO_ALFL_AFRL7_0              GPIO_AFSELR0_AFSEL7_0
#define GPIO_ALFL_AFRL7_1              GPIO_AFSELR0_AFSEL7_1
#define GPIO_ALFL_AFRL7_2              GPIO_AFSELR0_AFSEL7_2

/* ==========================================  Bit definition for GPIO_AFSEL1R register  =========================================== */
#define GPIO_AFSELR1_AFSEL8_Pos        (0U)
#define GPIO_AFSELR1_AFSEL8_Msk        (0x7UL << GPIO_AFSELR1_AFSEL8_Pos)                                /*!< 0x0000000F */
#define GPIO_AFSELR1_AFSEL8            GPIO_AFSELR1_AFSEL8_Msk
#define GPIO_AFSELR1_AFSEL8_0          (0x1UL << GPIO_AFSELR1_AFSEL8_Pos)                                /*!< 0x00000001 */
#define GPIO_AFSELR1_AFSEL8_1          (0x2UL << GPIO_AFSELR1_AFSEL8_Pos)                                /*!< 0x00000002 */
#define GPIO_AFSELR1_AFSEL8_2          (0x4UL << GPIO_AFSELR1_AFSEL8_Pos)                                /*!< 0x00000004 */
#define GPIO_AFSELR1_AFSEL9_Pos        (4U)
#define GPIO_AFSELR1_AFSEL9_Msk        (0x7UL << GPIO_AFSELR1_AFSEL9_Pos)                                /*!< 0x000000F0 */
#define GPIO_AFSELR1_AFSEL9            GPIO_AFSELR1_AFSEL9_Msk
#define GPIO_AFSELR1_AFSEL9_0          (0x1UL << GPIO_AFSELR1_AFSEL9_Pos)                                /*!< 0x00000010 */
#define GPIO_AFSELR1_AFSEL9_1          (0x2UL << GPIO_AFSELR1_AFSEL9_Pos)                                /*!< 0x00000020 */
#define GPIO_AFSELR1_AFSEL9_2          (0x4UL << GPIO_AFSELR1_AFSEL9_Pos)                                /*!< 0x00000040 */
#define GPIO_AFSELR1_AFSEL10_Pos       (8U)
#define GPIO_AFSELR1_AFSEL10_Msk       (0x7UL << GPIO_AFSELR1_AFSEL10_Pos)                               /*!< 0x00000F00 */
#define GPIO_AFSELR1_AFSEL10           GPIO_AFSELR1_AFSEL10_Msk
#define GPIO_AFSELR1_AFSEL10_0         (0x1UL << GPIO_AFSELR1_AFSEL10_Pos)                               /*!< 0x00000100 */
#define GPIO_AFSELR1_AFSEL10_1         (0x2UL << GPIO_AFSELR1_AFSEL10_Pos)                               /*!< 0x00000200 */
#define GPIO_AFSELR1_AFSEL10_2         (0x4UL << GPIO_AFSELR1_AFSEL10_Pos)                               /*!< 0x00000400 */
#define GPIO_AFSELR1_AFSEL11_Pos       (12U)
#define GPIO_AFSELR1_AFSEL11_Msk       (0x7UL << GPIO_AFSELR1_AFSEL11_Pos)                               /*!< 0x0000F000 */
#define GPIO_AFSELR1_AFSEL11           GPIO_AFSELR1_AFSEL11_Msk
#define GPIO_AFSELR1_AFSEL11_0         (0x1UL << GPIO_AFSELR1_AFSEL11_Pos)                               /*!< 0x00001000 */
#define GPIO_AFSELR1_AFSEL11_1         (0x2UL << GPIO_AFSELR1_AFSEL11_Pos)                               /*!< 0x00002000 */
#define GPIO_AFSELR1_AFSEL11_2         (0x4UL << GPIO_AFSELR1_AFSEL11_Pos)                               /*!< 0x00004000 */
#define GPIO_AFSELR1_AFSEL12_Pos       (16U)
#define GPIO_AFSELR1_AFSEL12_Msk       (0x7UL << GPIO_AFSELR1_AFSEL12_Pos)                               /*!< 0x000F0000 */
#define GPIO_AFSELR1_AFSEL12           GPIO_AFSELR1_AFSEL12_Msk
#define GPIO_AFSELR1_AFSEL12_0         (0x1UL << GPIO_AFSELR1_AFSEL12_Pos)                               /*!< 0x00010000 */
#define GPIO_AFSELR1_AFSEL12_1         (0x2UL << GPIO_AFSELR1_AFSEL12_Pos)                               /*!< 0x00020000 */
#define GPIO_AFSELR1_AFSEL12_2         (0x4UL << GPIO_AFSELR1_AFSEL12_Pos)                               /*!< 0x00040000 */
#define GPIO_AFSELR1_AFSEL13_Pos       (20U)
#define GPIO_AFSELR1_AFSEL13_Msk       (0x7UL << GPIO_AFSELR1_AFSEL13_Pos)                               /*!< 0x00F00000 */
#define GPIO_AFSELR1_AFSEL13           GPIO_AFSELR1_AFSEL13_Msk
#define GPIO_AFSELR1_AFSEL13_0         (0x1UL << GPIO_AFSELR1_AFSEL13_Pos)                               /*!< 0x00100000 */
#define GPIO_AFSELR1_AFSEL13_1         (0x2UL << GPIO_AFSELR1_AFSEL13_Pos)                               /*!< 0x00200000 */
#define GPIO_AFSELR1_AFSEL13_2         (0x4UL << GPIO_AFSELR1_AFSEL13_Pos)                               /*!< 0x00400000 */
#define GPIO_AFSELR1_AFSEL14_Pos       (24U)
#define GPIO_AFSELR1_AFSEL14_Msk       (0x7UL << GPIO_AFSELR1_AFSEL14_Pos)                               /*!< 0x0F000000 */
#define GPIO_AFSELR1_AFSEL14           GPIO_AFSELR1_AFSEL14_Msk
#define GPIO_AFSELR1_AFSEL14_0         (0x1UL << GPIO_AFSELR1_AFSEL14_Pos)                               /*!< 0x01000000 */
#define GPIO_AFSELR1_AFSEL14_1         (0x2UL << GPIO_AFSELR1_AFSEL14_Pos)                               /*!< 0x02000000 */
#define GPIO_AFSELR1_AFSEL14_2         (0x4UL << GPIO_AFSELR1_AFSEL14_Pos)                               /*!< 0x04000000 */
#define GPIO_AFSELR1_AFSEL15_Pos       (28U)
#define GPIO_AFSELR1_AFSEL15_Msk       (0x7UL << GPIO_AFSELR1_AFSEL15_Pos)                               /*!< 0xF0000000 */
#define GPIO_AFSELR1_AFSEL15           GPIO_AFSELR1_AFSEL15_Msk
#define GPIO_AFSELR1_AFSEL15_0         (0x1UL << GPIO_AFSELR1_AFSEL15_Pos)                               /*!< 0x10000000 */
#define GPIO_AFSELR1_AFSEL15_1         (0x2UL << GPIO_AFSELR1_AFSEL15_Pos)                               /*!< 0x20000000 */
#define GPIO_AFSELR1_AFSEL15_2         (0x4UL << GPIO_AFSELR1_AFSEL15_Pos)                               /*!< 0x40000000 */

/* Legacy defines */
#define GPIO_ALFH_AFRH0                GPIO_AFSELR1_AFSEL8
#define GPIO_ALFH_AFRH0_0              GPIO_AFSELR1_AFSEL8_0
#define GPIO_ALFH_AFRH0_1              GPIO_AFSELR1_AFSEL8_1
#define GPIO_ALFH_AFRH0_2              GPIO_AFSELR1_AFSEL8_2
#define GPIO_ALFH_AFRH1                GPIO_AFSELR1_AFSEL9
#define GPIO_ALFH_AFRH1_0              GPIO_AFSELR1_AFSEL9_0
#define GPIO_ALFH_AFRH1_1              GPIO_AFSELR1_AFSEL9_1
#define GPIO_ALFH_AFRH1_2              GPIO_AFSELR1_AFSEL9_2
#define GPIO_ALFH_AFRH2                GPIO_AFSELR1_AFSEL10
#define GPIO_ALFH_AFRH2_0              GPIO_AFSELR1_AFSEL10_0
#define GPIO_ALFH_AFRH2_1              GPIO_AFSELR1_AFSEL10_1
#define GPIO_ALFH_AFRH2_2              GPIO_AFSELR1_AFSEL10_2
#define GPIO_ALFH_AFRH3                GPIO_AFSELR1_AFSEL11
#define GPIO_ALFH_AFRH3_0              GPIO_AFSELR1_AFSEL11_0
#define GPIO_ALFH_AFRH3_1              GPIO_AFSELR1_AFSEL11_1
#define GPIO_ALFH_AFRH3_2              GPIO_AFSELR1_AFSEL11_2
#define GPIO_ALFH_AFRH4                GPIO_AFSELR1_AFSEL12
#define GPIO_ALFH_AFRH4_0              GPIO_AFSELR1_AFSEL12_0
#define GPIO_ALFH_AFRH4_1              GPIO_AFSELR1_AFSEL12_1
#define GPIO_ALFH_AFRH4_2              GPIO_AFSELR1_AFSEL12_2
#define GPIO_ALFH_AFRH5                GPIO_AFSELR1_AFSEL13
#define GPIO_ALFH_AFRH5_0              GPIO_AFSELR1_AFSEL13_0
#define GPIO_ALFH_AFRH5_1              GPIO_AFSELR1_AFSEL13_1
#define GPIO_ALFH_AFRH5_2              GPIO_AFSELR1_AFSEL13_2
#define GPIO_ALFH_AFRH6                GPIO_AFSELR1_AFSEL14
#define GPIO_ALFH_AFRH6_0              GPIO_AFSELR1_AFSEL14_0
#define GPIO_ALFH_AFRH6_1              GPIO_AFSELR1_AFSEL14_1
#define GPIO_ALFH_AFRH6_2              GPIO_AFSELR1_AFSEL14_2
#define GPIO_ALFH_AFRH7                GPIO_AFSELR1_AFSEL15
#define GPIO_ALFH_AFRH7_0              GPIO_AFSELR1_AFSEL15_0
#define GPIO_ALFH_AFRH7_1              GPIO_AFSELR1_AFSEL15_1
#define GPIO_ALFH_AFRH7_2              GPIO_AFSELR1_AFSEL15_2

/* ==========================================  Bit definition for GPIO_AF3RMP1R register  =========================================== */
#define GPIO_AF3RMP_AFRMP10_Pos        (8U)
#define GPIO_AF3RMP_AFRMP10_Msk        (0x7UL << GPIO_AF3RMP_AFRMP10_Pos)                                /*!< 0x00000F00 */
#define GPIO_AF3RMP_AFRMP10            GPIO_AF3RMP_AFRMP10_Msk
#define GPIO_AF3RMP_AFRMP10_0          (0x1UL << GPIO_AF3RMP_AFRMP10_Pos)                                /*!< 0x00000100 */
#define GPIO_AF3RMP_AFRMP10_1          (0x2UL << GPIO_AF3RMP_AFRMP10_Pos)                                /*!< 0x00000200 */
#define GPIO_AF3RMP_AFRMP10_2          (0x4UL << GPIO_AF3RMP_AFRMP10_Pos)                                /*!< 0x00000400 */
#define GPIO_AF3RMP_AFRMP11_Pos        (12U)
#define GPIO_AF3RMP_AFRMP11_Msk        (0x7UL << GPIO_AF3RMP_AFRMP11_Pos)                                /*!< 0x0000F000 */
#define GPIO_AF3RMP_AFRMP11            GPIO_AF3RMP_AFRMP11_Msk
#define GPIO_AF3RMP_AFRMP11_0          (0x1UL << GPIO_AF3RMP_AFRMP11_Pos)                                /*!< 0x00001000 */
#define GPIO_AF3RMP_AFRMP11_1          (0x2UL << GPIO_AF3RMP_AFRMP11_Pos)                                /*!< 0x00002000 */
#define GPIO_AF3RMP_AFRMP11_2          (0x4UL << GPIO_AF3RMP_AFRMP11_Pos)                                /*!< 0x00004000 */
#define GPIO_AF3RMP_AFRMP12_Pos        (16U)
#define GPIO_AF3RMP_AFRMP12_Msk        (0x7UL << GPIO_AF3RMP_AFRMP12_Pos)                                /*!< 0x000F0000 */
#define GPIO_AF3RMP_AFRMP12            GPIO_AF3RMP_AFRMP12_Msk
#define GPIO_AF3RMP_AFRMP12_0          (0x1UL << GPIO_AF3RMP_AFRMP12_Pos)                                /*!< 0x00010000 */
#define GPIO_AF3RMP_AFRMP12_1          (0x2UL << GPIO_AF3RMP_AFRMP12_Pos)                                /*!< 0x00020000 */
#define GPIO_AF3RMP_AFRMP12_2          (0x4UL << GPIO_AF3RMP_AFRMP12_Pos)                                /*!< 0x00040000 */
#define GPIO_AF3RMP_AFRMP13_Pos        (20U)
#define GPIO_AF3RMP_AFRMP13_Msk        (0x7UL << GPIO_AF3RMP_AFRMP13_Pos)                                /*!< 0x00F00000 */
#define GPIO_AF3RMP_AFRMP13            GPIO_AF3RMP_AFRMP13_Msk
#define GPIO_AF3RMP_AFRMP13_0          (0x1UL << GPIO_AF3RMP_AFRMP13_Pos)                                /*!< 0x00100000 */
#define GPIO_AF3RMP_AFRMP13_1          (0x2UL << GPIO_AF3RMP_AFRMP13_Pos)                                /*!< 0x00200000 */
#define GPIO_AF3RMP_AFRMP13_2          (0x4UL << GPIO_AF3RMP_AFRMP13_Pos)                                /*!< 0x00400000 */
#define GPIO_AF3RMP_AFRMP14_Pos        (24U)
#define GPIO_AF3RMP_AFRMP14_Msk        (0x7UL << GPIO_AF3RMP_AFRMP14_Pos)                                /*!< 0x0F000000 */
#define GPIO_AF3RMP_AFRMP14            GPIO_AF3RMP_AFRMP14_Msk
#define GPIO_AF3RMP_AFRMP14_0          (0x1UL << GPIO_AF3RMP_AFRMP14_Pos)                                /*!< 0x01000000 */
#define GPIO_AF3RMP_AFRMP14_1          (0x2UL << GPIO_AF3RMP_AFRMP14_Pos)                                /*!< 0x02000000 */
#define GPIO_AF3RMP_AFRMP14_2          (0x4UL << GPIO_AF3RMP_AFRMP14_Pos)                                /*!< 0x04000000 */
#define GPIO_AF3RMP_AFRMP15_Pos        (28U)
#define GPIO_AF3RMP_AFRMP15_Msk        (0x7UL << GPIO_AF3RMP_AFRMP15_Pos)                                /*!< 0xF0000000 */
#define GPIO_AF3RMP_AFRMP15            GPIO_AF3RMP_AFRMP15_Msk
#define GPIO_AF3RMP_AFRMP15_0          (0x1UL << GPIO_AF3RMP_AFRMP15_Pos)                                /*!< 0x10000000 */
#define GPIO_AF3RMP_AFRMP15_1          (0x2UL << GPIO_AF3RMP_AFRMP15_Pos)                                /*!< 0x20000000 */
#define GPIO_AF3RMP_AFRMP15_2          (0x4UL << GPIO_AF3RMP_AFRMP15_Pos)                                /*!< 0x40000000 */

/** @} */ /* End of group PosMask_peripherals */

/** @addtogroup Exported_macro
  * @{
  */

/******************************* PMU Instances ********************************/
#define IS_PMU_ALL_INSTANCE(INSTANCE) (((INSTANCE) == PMU))

  /******************************* FLASH Instances ********************************/
#define IS_FLASH_ALL_INSTANCE(INSTANCE) (((INSTANCE) == FLASH))

/******************************* ADC Instances ********************************/
#define IS_ADC_ALL_INSTANCE(INSTANCE) (((INSTANCE) == ADC))

#define IS_ADC_MULTIMODE_MASTER_INSTANCE(INSTANCE) ((INSTANCE) == ADC)

/******************************* CRC Instances ********************************/
#define IS_CRC_ALL_INSTANCE(INSTANCE) ((INSTANCE) == CRC)

/******************************* DIV Instances ********************************/
#define IS_DIV_ALL_INSTANCE(INSTANCE) ((INSTANCE) == DIV)

/******************************* CORDIC Instances ********************************/
#define IS_CORDIC_ALL_INSTANCE(INSTANCE) ((INSTANCE) == CORDIC)

/******************************** DMA Instances *******************************/
#define IS_DMA_CHANNEL_ALL_INSTANCE(INSTANCE) (((INSTANCE) == DMA_Channel0) || \
                                              ((INSTANCE) == DMA_Channel1) || \
                                              ((INSTANCE) == DMA_Channel2))

/******************************* GPIO Instances *******************************/
#define IS_GPIO_ALL_INSTANCE(INSTANCE) (((INSTANCE) == GPIOA) || \
                                        ((INSTANCE) == GPIOB) || \
                                        ((INSTANCE) == GPIOC) || \
                                        ((INSTANCE) == GPIOD))

/******************************** SPI Instances *******************************/
#define IS_SPI_ALL_INSTANCE(INSTANCE) (((INSTANCE) == SPI0) || \
                                      ((INSTANCE) == SPI1))

/******************************** I2C Instances *******************************/
#define IS_I2C_ALL_INSTANCE(INSTANCE) (((INSTANCE) == I2C0) || \
                                      ((INSTANCE) == I2C1))

/****************** TMR Instances : All supported instances *******************/
#define IS_ATMR_INSTANCE(INSTANCE) (((INSTANCE) == ATMR))
#define IS_GTMR_INSTANCE(INSTANCE) (((INSTANCE) == GTMR0) || \
                                    ((INSTANCE) == GTMR1))
#define IS_BTMR_INSTANCE(INSTANCE) (((INSTANCE) == BTMR0) || \
                                    ((INSTANCE) == BTMR1))
/************* TMR Instances : at least 0 capture/compare channel *************/
#define IS_ATMR_CC0_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_GTMR_CC0_INSTANCE(INSTANCE)   ((INSTANCE) == GTMR0 || \
                                          (INSTANCE) == GTMR1)
#define IS_BTMR_CC0_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0 || \
                                          (INSTANCE) == BTMR1)
/************ TMR Instances : at least 1 capture/compare channels *************/
#define IS_ATMR_CC1_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_GTMR_CC1_INSTANCE(INSTANCE)   ((INSTANCE) == GTMR0 || \
                                          (INSTANCE) == GTMR1)
#define IS_BTMR_CC1_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0 || \
                                          (INSTANCE) == BTMR1)
/************ TMR Instances : at least 2 capture/compare channels *************/
#define IS_ATMR_CC2_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_GTMR_CC2_INSTANCE(INSTANCE)   ((INSTANCE) == GTMR0 || \
                                          (INSTANCE) == GTMR1)
#define IS_BTMR_CC2_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0 || \
                                          (INSTANCE) == BTMR1)
/************ TMR Instances : at least 3 capture/compare channels *************/
#define IS_ATMR_CC3_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_GTMR_CC3_INSTANCE(INSTANCE)   ((INSTANCE) == GTMR0 || \
(INSTANCE) == GTMR1)
#define IS_BTMR_CC3_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0  || \
(INSTANCE) == BTMR1)
/************ TMR Instances : at least 4 capture/compare channels *************/
#define IS_ATMR_CC4_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_BTMR_CC4_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0  || \
(INSTANCE) == BTMR1)
/************ TMR Instances : at least 5 capture/compare channels *************/
#define IS_ATMR_CC5_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_BTMR_CC5_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0  || \
                                          (INSTANCE) == BTMR1)
/************ TMR Instances : at least 6 capture/compare channels *************/
#define IS_BTMR_CC6_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0  || \
                                          (INSTANCE) == BTMR1)
/************ TMR Instances : at least 7 capture/compare channels *************/
#define IS_BTMR_CC7_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR0  || \
                                          (INSTANCE) == BTMR1)

/******************** TMR Instances : Advanced-control timers *****************/
#define IS_TMR_ADVANCED_INSTANCE(INSTANCE) (((INSTANCE) == ATMR))

/******************* TMR Instances : Timer input XOR function *****************/
#define IS_TMR_XOR_INSTANCE(INSTANCE)   (((INSTANCE) == ATMR) || \
                                         ((INSTANCE) == GTMR0) || \
                                         ((INSTANCE) == GTMR1))

/****************** TMR Instances : DMA requests generation (UDE) *************/
#define IS_TMR_DMA_INSTANCE(INSTANCE) (((INSTANCE) == ATMR) || \
                                       ((INSTANCE) == GTMR0) || \
                                       ((INSTANCE) == GTMR1) || \
                                       ((INSTANCE) == BTMR0) || \
                                       ((INSTANCE) == BTMR1))

/************ TMR Instances : DMA requests generation (CCxDE) *****************/
#define IS_TMR_DMA_CC_INSTANCE(INSTANCE) (((INSTANCE) == ATMR) || \
                                          ((INSTANCE) == GTMR0) || \
                                          ((INSTANCE) == GTMR1))

/************ TMR Instances : DMA requests generation (COMDE) *****************/
#define IS_TMR_CCDMA_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR) || \
                                          ((INSTANCE) == GTMR0) || \
                                          ((INSTANCE) == GTMR1))

/******************** TMR Instances : DMA burst feature ***********************/
#define IS_TMR_DMABURST_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR) || \
                                             ((INSTANCE) == GTMR0) || \
                                             ((INSTANCE) == GTMR1))

/****** TMR Instances : master mode available (TMRx_CR2.MMS available )********/
#define IS_TMR_MASTER_INSTANCE(INSTANCE) (((INSTANCE) == ATMR)  || \
                                          ((INSTANCE) == GTMR0) || \
                                          ((INSTANCE) == GTMR1))

/*********** TMR Instances : Slave mode available (TMRx_SMCR available )*******/
#define IS_TMR_SLAVE_INSTANCE(INSTANCE) (((INSTANCE) == ATMR) || \
                                         ((INSTANCE) == GTMR0) || \
                                         ((INSTANCE) == GTMR1))
/********************** TMR Instances : 32 bit Counter ************************/
#define IS_TMR_32B_COUNTER_INSTANCE(INSTANCE)(((INSTANCE) == GTMR0) || \
                                              ((INSTANCE) == GTMR1))

/***************** TMR Instances : external trigger input available ************/
#define IS_TMR_ETR_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR) || \
                                        ((INSTANCE) == GTMR0) || \
                                        ((INSTANCE) == GTMR1))

/******************* TMR Instances : output(s) available **********************/
#define IS_TMR_CCX_INSTANCE(INSTANCE, CHANNEL) \
    ((((INSTANCE) == ATMR) &&                  \
     (((CHANNEL) == TMR_CHANNEL_1) ||          \
      ((CHANNEL) == TMR_CHANNEL_2) ||          \
      ((CHANNEL) == TMR_CHANNEL_3) ||          \
      ((CHANNEL) == TMR_CHANNEL_4)))           \
    ||                                         \
    (((INSTANCE) == GTMR) &&                   \
     (((CHANNEL) == TMR_CHANNEL_1) ||          \
      ((CHANNEL) == TMR_CHANNEL_2) ||          \
      ((CHANNEL) == TMR_CHANNEL_3) ||          \
      ((CHANNEL) == TMR_CHANNEL_4))))
#define IS_BTMR_CCX_INSTANCE(INSTANCE, CHANNEL) \
    (((INSTANCE) == BTMR) &&                  \
     (((CHANNEL) == TMR_CHANNEL_1) ||          \
      ((CHANNEL) == TMR_CHANNEL_2) ||          \
      ((CHANNEL) == TMR_CHANNEL_3)))
/************ TMR Instances : complementary output(s) available ***************/
#define IS_TMR_CCXN_INSTANCE(INSTANCE, CHANNEL) \
   ((((INSTANCE) == ATMR) &&                    \
     (((CHANNEL) == TMR_CHANNEL_1) ||           \
      ((CHANNEL) == TMR_CHANNEL_2) ||           \
      ((CHANNEL) == TMR_CHANNEL_3))))

/****************** TMR Instances : supporting counting mode selection ********/
#define IS_TMR_COUNTER_MODE_SELECT_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR)  || \
                                                        ((INSTANCE) == GTMR0) || \
                                                        ((INSTANCE) == GTMR1))
#define IS_BTMR_COUNTER_MODE_SELECT_INSTANCE(INSTANCE)  ((INSTANCE) == BTMR0 || (INSTANCE) == BTMR1)
/****************** TMR Instances : supporting clock division *****************/
#define IS_TMR_CLOCK_DIVISION_INSTANCE(INSTANCE) (((INSTANCE) == ATMR)  || \
                                                  ((INSTANCE) == GTMR0) || \
                                                  ((INSTANCE) == GTMR1))

/****************** TMR Instances : supporting commutation event generation ***/
#define IS_TMR_COMMUTATION_EVENT_INSTANCE(INSTANCE) (((INSTANCE) == ATMR))


/****************** TMR Instances : supporting OCxREF clear *******************/
#define IS_TMR_OCXREF_CLEAR_INSTANCE(INSTANCE)        (((INSTANCE) == ATMR)  || \
                                                       ((INSTANCE) == GTMR0) || \
                                                       ((INSTANCE) == GTMR1))

/****** TMR Instances : supporting external clock mode 1 for ETRF input *******/
#define IS_TMR_CLOCKSOURCE_ETRMODE1_INSTANCE(INSTANCE) (((INSTANCE) == ATMR) || \
                                                        ((INSTANCE) == GTMR))

/****** TMR Instances : supporting external clock mode 2 for ETRF input *******/
#define IS_TMR_CLOCKSOURCE_ETRMODE2_INSTANCE(INSTANCE) (((INSTANCE) == ATMR)  || \
                                                        ((INSTANCE) == GTMR0) || \
                                                        ((INSTANCE) == GTMR1))

/****** TMR Instances : supporting external clock mode 1 for TIX inputs ******/
#define IS_TMR_CLOCKSOURCE_TIX_INSTANCE(INSTANCE)      (((INSTANCE) == ATMR)  || \
                                                        ((INSTANCE) == GTMR0) || \
                                                        ((INSTANCE) == GTMR1))

/********** TMR Instances : supporting internal trigger inputs(ITRX) *********/
#define IS_TMR_CLOCKSOURCE_ITRX_INSTANCE(INSTANCE)     (((INSTANCE) == ATMR)  || \
                                                        ((INSTANCE) == GTMR0) || \
                                                        ((INSTANCE) == GTMR1))

/****************** TMR Instances : supporting repetition counter *************/
#define IS_TMR_REPETITION_COUNTER_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/****************** TMR Instances : supporting encoder interface **************/
#define IS_ATMR_ENCODER_INTERFACE_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))
#define IS_GTMR_ENCODER_INTERFACE_INSTANCE(INSTANCE)  (((INSTANCE) == GTMR0) || \
                                                       ((INSTANCE) == GTMR1))
/****************** TMR Instances : supporting Hall sensor interface **********/
#define IS_ATMR_HALL_SENSOR_INTERFACE_INSTANCE(INSTANCE) (((INSTANCE) == ATMR))
#define IS_GTMR_HALL_SENSOR_INTERFACE_INSTANCE(INSTANCE) (((INSTANCE) == GTMR0) || \
                                                          ((INSTANCE) == GTMR1))
/****************** TMR Instances : supporting the break function *************/
#define IS_TMR_BREAK_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/******************** USART Instances : Synchronous mode **********************/
#define IS_USART_INSTANCE(INSTANCE) (((INSTANCE) == UART0) || \
                                     ((INSTANCE) == UART1) || \
                                     ((INSTANCE) == USART))

/****************** USART Instances : Hardware Flow control ********************/
#define IS_USART_HWFLOW_INSTANCE(INSTANCE) (((INSTANCE) == UART0) || \
                                            ((INSTANCE) == UART1) || \
                                            ((INSTANCE) == USART))
/******************** USART Instances : LIN mode **********************/
#define IS_USART_LIN_INSTANCE          IS_USART_HALFDUPLEX_INSTANCE

/********************* USART Instances : Smart card mode ***********************/
#define IS_SMARTCARD_INSTANCE(INSTANCE) (((INSTANCE) == UART0) || \
                                         ((INSTANCE) == UART1) || \
                                         ((INSTANCE) == USART))

/*********************** USART Instances : IRDA mode ***************************/
#define IS_IRDA_INSTANCE(INSTANCE) (((INSTANCE) == UART0) || \
                                    ((INSTANCE) == UART1) || \
                                    ((INSTANCE) == USART))

/****************************** IWDT Instances ********************************/
#define IS_IWDT_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == IWDT)

/****************************** WWDT Instances ********************************/
#define IS_WWDT_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == WWDT)

/****************************** OPA Instances ********************************/
#define IS_OPA_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == OPA)

/******************************* CAN Instances ********************************/
#define IS_CAN_ALL_INSTANCE(INSTANCE) (((INSTANCE) == CAN))

/******************************* RTC Instances ********************************/
#define IS_RTC_ALL_INSTANCE(INSTANCE) (((INSTANCE) == RTC))

/**
 * @brief Specific devices reset values definitions
 */
#define RCC_PLLCFG_RST_VALUE       0x02200100U

#define RCM_MAX_FREQUENCY          72000000U         /*!< Max frequency of family in Hz*/
#define RCM_MAX_FREQUENCY_SCALE1   RCM_MAX_FREQUENCY /*!< Maximum frequency for system clock at power scale1, in Hz */

#define FLASH_SCALE1_LATENCY1_FREQ 24000000U         /*!< HCLK frequency to set FLASH latency 1 in power scale 1  */
#define FLASH_SCALE1_LATENCY2_FREQ 48000000U         /*!< HCLK frequency to set FLASH latency 2/3 in power scale 2  */

#define RCC_PLLVCO_OUTPUT_MIN         96000000U       /*!< Frequency min for PLLVCO output, in Hz */
#define RCC_PLLVCO_OUTPUT_MAX        192000000U       /*!< Frequency max for PLLVCO output, in Hz */
#define RCC_PLLVCO_INPUT_MIN          4000000U        /*!< Frequency min for PLLVCO input, in Hz  */
#define RCC_PLLVCO_INPUT_MAX          32000000U       /*!< Frequency max for PLLVCO input, in Hz  */
#ifdef __cplusplus
}
#endif

#endif /* G32F037_H */


/** @} */ /* End of group G32F037 */

/** @} */ /* End of group  */
