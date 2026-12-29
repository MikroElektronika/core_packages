/**
 *
 * @file        g32f002.h
 *
 * @brief       CMSIS g32f002 Device Peripheral Access Layer Header File.
 *
 * @version     V1.0.0
 *
 * @date        2026-06-30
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

/** @addtogroup CMSIS
  * @{
  */

/** @addtogroup G32F002
  * @{
  */

#ifndef G32F002_H
#define G32F002_H

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus */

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

/**
  * @}
  */

/** @addtogroup Peripheral_interrupt_number_definition
  * @{
  */

/**
 * @brief G32F002xx Interrupt Number Definition, according to the selected device
 *        in @ref Library_configuration_section
 */
typedef enum {
/* =======================================  ARM Cortex-M0+ Specific Interrupt Numbers  ======================================= */
  NonMaskableInt_IRQn       = -14,              /*!< -14  Non maskable Interrupt, cannot be stopped or preempted               */
  HardFault_IRQn            = -13,              /*!< -13  Hard Fault, all classes of Fault                                     */
  SVCall_IRQn               =  -5,              /*!< -5 System Service Call via SVC instruction                                */
  PendSV_IRQn               =  -2,              /*!< -2 Pendable request for system service                                    */
  SysTick_IRQn              =  -1,              /*!< -1 System Tick Timer                                                      */
/* =========================================  G32F002 Specific Interrupt Numbers  ========================================== */
  PVD_IRQn                  =   1,              /*!< 1  PVD global interrupt                                                   */
  FLASH_IRQn                =   3,              /*!< 3  FLASH global interrupt                                                 */
  RCC_IRQn                  =   4,              /*!< 4  RCC global interrupt                                                   */
  EINT0_1_IRQn              =   5,              /*!< 5  EINT Line 0 to 1 global interrupt                                      */
  EINT2_3_IRQn              =   6,              /*!< 6  EINT Line 2 to 3 global interrupt                                      */
  EINT4_9_IRQn             =   7,              /*!< 7  EINT Line 4 to 9 global interrupts                                    */
  ADC_IRQn                  =  12,              /*!< 12 ADC global interrupt                                                   */
  ATMR_BRK_UP_TRG_COM_IRQn  =  13,              /*!< 13 ATMR_BRK_UP_TRG_COM global interrupt                                   */
  ATMR_CC_IRQn              =  14,              /*!< 14 ATMR_CC global interrupt                                               */
  BTMR_IRQn                 =  17,              /*!< 17 BTMR global interrupt                                                  */
  LPTMR_IRQn                =  19,              /*!< 19 LPTMR global interrupt                                                 */
  COMP0_IRQn                =  21,              /*!< 21 COMP0 global interrupt                                                 */
  COMP1_IRQn                =  22,              /*!< 22 COMP1 global interrupt                                                 */
  I2C_IRQn                  =  23,              /*!< 23 I2C1 global interrupt                                                  */
  SPI_IRQn                  =  25,              /*!< 25 SPI1 global interrupt                                                  */
  USART_IRQn                =  27,              /*!< 27 USART0 global interrupt                                                */
} IRQn_Type;

/**
  * @}
  */
#include "core_cm0plus.h"                     /*!< ARM Cortex-M0+ processor and core peripherals                             */
// #include "system_g32f002.h"                 /*!< G32F002 System                                                          */
#include <stdint.h>

/** @addtogroup Peripheral_registers_structures
  * @{
  */

/**
  * @brief SCU (SCU)
  */

typedef struct
{
  __IO  uint32_t  KEY;      /*!< SCU KEY register,                      Address offset: 0x00 */
  __IO  uint32_t  RCCR;     /*!< SCU clock control register,            Address offset: 0x04 */
  __IO  uint32_t  RCCFG;     /*!< SCU system clock control register,     Address offset: 0x08 */
  __IO  uint32_t  RCIER;     /*!< SCU clock interrupt enable register,   Address offset: 0x0C */
  __IO  uint32_t  RCISR;     /*!< SCU clock interrupt flag register,     Address offset: 0x10 */
  __IO  uint32_t  AHBRST;   /*!< SCU AHBRST register,                   Address offset: 0x14 */
  __IO  uint32_t  APBRST;   /*!< SCU APBRST register,                   Address offset: 0x18 */
  __IO  uint32_t  AHBCLKEN;    /*!< SCU AHBCLKEN register,                    Address offset: 0x1C */
  __IO  uint32_t  APBCLKEN;    /*!< SCU APBCLKEN register,                    Address offset: 0x20 */
  __IO  uint32_t  NRSTCR;  /*!< SCU NRST filter register,              Address offset: 0x24 */
  __IO  uint32_t  RSTCSR;   /*!< SCU reset control ans status register, Address offset: 0x28 */
  __IO  uint32_t  ADCCR;    /*!< SCU ADC control register,              Address offset: 0x2C */
  __IO  uint32_t  PVDCSR;   /*!< SCU PVD control register,              Address offset: 0x30 */
  __IO  uint32_t  DBG;      /*!< SCU Debug register,                    Address offset: 0x34 */
} SCU_TypeDef;


/**
  * @brief EINT (EINT)
  */

typedef struct
{
  __IO  uint32_t  IMASK;  /*!< EINT interrupt mask register,                          Address offset: 0x00 */
  __IO  uint32_t  EMASK;  /*!< EINT event mask register,                              Address offset: 0x04 */
  __IO  uint32_t  RTEN;   /*!< EINT rising edge trigger select register,              Address offset: 0x08 */
  __IO  uint32_t  FTEN;   /*!< EINT falling edge trigger select register,             Address offset: 0x0C */
  __IO  uint32_t  SWIEN; /*!< EINT software interrupt event trigger select register, Address offset: 0x10 */
  __IO  uint32_t  IPEND;  /*!< EINT interrupt pending register,                       Address offset: 0x14 */
  __IO  uint32_t  CFG[2]; /*!< EINT configuration register,                           Address offset: 0x18 */
} EINT_TypeDef;



/* =========================================================================================================================== */
/* ================                                          ATMR                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Advance timer (ATMR)
  */

typedef struct {                                /*!< ATMR Structure                                                            */
  __IO  uint32_t  CR1;                          /*!< control register 1                                                        */
  __IO  uint32_t  CR2;                          /*!< control register 2                                                        */
  __IO  uint32_t  SMCR;                         /*!< slave mode control register                                               */
  __IO  uint32_t  IER;                          /*!< Interrupt enable register                                                 */
  __IO  uint32_t  SR;                           /*!< status register                                                           */
  __IO  uint32_t  CEG;                          /*!< event generation register                                                 */
  __IO  uint32_t  CCM1;                         /*!< capture/compare mode register 1 (output mode)                             */
  __IO  uint32_t  CCM2;                         /*!< capture/compare mode register 2 (output mode)                             */
  __IO  uint32_t  CCEN;                         /*!< capture/compare enable register                                           */
  __IO  uint32_t  CNT;                          /*!< counter                                                                   */
  __IO  uint32_t  PSC;                          /*!< prescaler                                                                 */
  __IO  uint32_t  AUTORLD;                      /*!< auto-reload register                                                      */
  __IO  uint32_t  REPCNT;                       /*!< repetition counter register                                               */
  __IO  uint32_t  CC0;                          /*!< capture/compare register 0                                                */
  __IO  uint32_t  CC1;                          /*!< capture/compare register 1                                                */
  __IO  uint32_t  CC2;                          /*!< capture/compare register 2                                                */
        uint32_t  RESERVED1;
  __IO  uint32_t  BDT;                          /*!< break and dead-time register                                              */
  __IO  uint32_t  OCR1;                         /*!< Output ctrl register 1                                                    */
  __IO  uint32_t  OCR2;                         /*!< Output ctrl register 2                                                    */
        uint32_t  RESERVED2;
  __IO  uint32_t  BREAK;                        /*!< BREAK Filter register                                                     */
} ATMR_TypeDef;

/* =========================================================================================================================== */
/* ================                                          BTMR                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Base timer (BTMR)
  */

typedef struct {                                /*!< BTMR Structure                                                            */
  __IO  uint32_t  CR;                           /*!< control register 1                                                        */
  __IO  uint32_t  CCXCR1;                       /*!< channel control register 1                                                */
  __IO  uint32_t  CCXCR2;                       /*!< channel control register 2                                                */
  __IO  uint32_t  CEG;                          /*!< event generation register                                                 */
  __IO  uint32_t  IER;                          /*!< interrupt enable register                                                 */
  __IO  uint32_t  SR;                           /*!< status register                                                           */
  __IO  uint32_t  CNT;                          /*!< counter                                                                   */
  __IO  uint32_t  PSC;                          /*!< prescaler                                                                 */
  __IO  uint32_t  AUTORLD;                      /*!< auto-reload register                                                      */
  __IO  uint32_t  CC0;                          /*!< capture/compare register 0                                                */
} BTMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                          LPTMR                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Low-power timer (LPTMR)
  */

typedef struct {                                /*!< LPTMR Structure                                                           */
  __IO  uint32_t  CR;                           /*!< Control register                                                          */
  __IO  uint32_t  PSC;                          /*!< Prescaler register                                                        */
  __IO  uint32_t  WKVAL;                        /*!< Reload register                                                           */
  __IO  uint32_t  SR;                           /*!< Status register                                                           */
  __IO  uint32_t  CNT;                          /*!< Counter register                                                          */
} LPTMR_TypeDef;



/* =========================================================================================================================== */
/* ================                                           IWDT                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Independent watchdog (IWDT)
  */

typedef struct {                                /*!< IWDT Structure                                                            */
  __IO  uint32_t  KEY;                          /*!< Key register                                                              */
  __IO  uint32_t  PSC;                          /*!< Prescaler register                                                        */
  __IO  uint32_t  RLR;                          /*!< Reload register                                                           */
  __IO  uint32_t  SR;                           /*!< Status register                                                           */
} IWDT_TypeDef;                                 /*!< Size = 16 (0x10)                                                          */



/* =========================================================================================================================== */
/* ================                                            SPI                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Serial peripheral interface (SPI)
  */

typedef struct {                                /*!< SPI Structure                                                             */
  __IO  uint32_t  CR1;                          /*!< control register 1                                                        */
  __IO  uint32_t  CR2;                          /*!< control register 2                                                        */
  __IO  uint32_t  SR;                           /*!< status register                                                           */
  __IO  uint32_t  DR;                           /*!< data register                                                             */
} SPI_TypeDef;                                  /*!< Size = 16 (0x10)                                                          */



/* =========================================================================================================================== */
/* ================                                           USART                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Universal asynchronous receiver transmitter (USART)
  */

typedef struct {                                /*!< USART Structure                                                           */
  __IO  uint32_t  SR;                           /*!< SR                                                                        */
  __IO  uint32_t  DR;                           /*!< DR                                                                        */
  __IO  uint32_t  BRR;                          /*!< BRR                                                                       */
  __IO  uint32_t  CR1;                          /*!< CR1                                                                       */
  __IO  uint32_t  CR2;                          /*!< CR2                                                                       */
  __IO  uint32_t  CR3;                          /*!< CR3                                                                       */
} USART_TypeDef;                                /*!< Size = 32 (0x20)                                                          */



/* =========================================================================================================================== */
/* ================                                            I2C                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Inter-Integrated Circuit (I2C)
  */

typedef struct {                                /*!< I2C Structure                                                             */
  __IO  uint32_t  CR1;                          /*!< control register 1                                                        */
  __IO  uint32_t  CR2;                          /*!< control register 2                                                        */
  __IO  uint32_t  SADDR1;                       /*!< Slave Mode Address Register 1                                             */
  __IO  uint32_t  SADDR2;                       /*!< Slave Mode Address Register 2                                             */
  __IO  uint32_t  DR;                           /*!< data register                                                             */
  __IO  uint32_t  SR1;                          /*!< Status register 1                                                         */
  __IO  uint32_t  SR2;                          /*!< Status register 2                                                         */
  __IO  uint32_t  CLKCR;                        /*!< Host Clock Control Register                                               */
  __IO  uint32_t  RISETMAX;                     /*!< Maximum Rise Time Register                                                */
  __IO  uint32_t  FILTER;                       /*!< Filter Control Register                                                   */
} I2C_TypeDef;                                  /*!< Size = 40 (0x28)                                                          */



/* =========================================================================================================================== */
/* ================                                            ADC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Analog-to-digital converter (ADC)
  */

typedef struct {                                /*!< ADC Structure                                                             */
  __IO  uint32_t  SR;                           /*!< ADC interrupt and status register                                         */
  __IO  uint32_t  IER;                          /*!< ADC interrupt enable register                                             */
  __IO  uint32_t  CR;                           /*!< ADC control register                                                      */
  __IO  uint32_t  CFG;                          /*!< ADC configuration register                                                */
        uint32_t  RESERVED1;
  __IO  uint32_t  SMP;                          /*!< ADC sampling time register 1                                              */
        uint32_t  RESERVED2[5];
  __IO  uint32_t  SQ1;                          /*!< ADC group regular sequencer register 1                                    */
  __IO  uint32_t  SQ2;                          /*!< ADC group regular sequencer register 2                                    */
        uint32_t  RESERVED3;
  __IO  uint32_t  DR;                           /*!< ADC group regular data register                                           */
} ADC_TypeDef;                                  /*!< Size = 148 (0x94)                                                         */



/* =========================================================================================================================== */
/* ================                                           COMP                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Comparator (COMP)
  */

typedef struct {                                /*!< COMP Structure                                                            */
  __IO  uint32_t  CR;                           /*!< Control Register                                                          */
  __IO  uint32_t  ISR;                          /*!< Status register                                                           */
} COMP_TypeDef;                                 /*!< Size = 8 (0x8)                                                            */



/* =========================================================================================================================== */
/* ================                                           FLASH                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Flash memory controller (FLASH)
  */

typedef struct {                                /*!< FLASH Structure                                                           */
  __IO  uint32_t  WKEY;                         /*!< /                                                                         */
  __IO  uint32_t  MKEY;                         /*!< /                                                                         */
        uint32_t  RESERVED1;
        uint32_t  RESERVED2;
  __IO  uint32_t  CR;                           /*!< /                                                                         */
  __IO  uint32_t  IER;                          /*!< /                                                                         */
  __IO  uint32_t  SR;                           /*!< /                                                                         */
  __IO  uint32_t  CR1;                          /*!< /                                                                         */
} FLASH_TypeDef;                                /*!< Size = 36 (0x24)                                                          */



/* =========================================================================================================================== */
/* ================                                            CRC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Cryptographic processor (CRC)
  */

typedef struct {                                /*!< CRC Structure                                                             */
  __IO  uint32_t  DR;                           /*!< Data register                                                             */
  __IO  uint32_t  CR;                           /*!< Control Register                                                          */
  __IO  uint32_t  INIT;                         /*!< Initial value data register                                               */
} CRC_TypeDef;                                  /*!< Size = 12 (0xc)                                                           */



/* =========================================================================================================================== */
/* ================                                           GPIO                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief General-purpose I/Os (GPIO)
  */

typedef struct {                                /*!< GPIO  Structure                                                           */
  __IO  uint32_t  MDR;                          /*!< MDR                                                                       */
  __IO  uint32_t  IER;                          /*!< IER                                                                       */
        uint32_t  RESERVED;
  __IO  uint32_t  PUPDR;                        /*!< PUPDR                                                                     */
  __IO  uint32_t  OTR;                          /*!< OTR                                                                       */
  __IO  uint32_t  DSR;                          /*!< DSR                                                                       */
  __IO  uint32_t  INDR;                         /*!< INDR                                                                      */
  __IO  uint32_t  OUTDR;                        /*!< OUTDR                                                                     */
  __IO  uint32_t  BSRR;                         /*!< BSRR                                                                      */
  __IO  uint32_t  BRR;                          /*!< BRR                                                                       */
  __IO  uint32_t  LOCK;                         /*!< LOCK                                                                      */
  __IO  uint32_t  AFSELR0;                      /*!< AFSELR0                                                                   */
  __IO  uint32_t  AFSELR1;                      /*!< AFSELR1                                                                   */
} GPIO_TypeDef;                                 /*!< Size = 52 (0x34)                                                          */

/** @} */ /* End of group Device_Peripheral_peripherals */


/* =========================================================================================================================== */
/* ================                          Device Specific Peripheral Address Map                           ================ */
/* =========================================================================================================================== */

#define FLASH_BASE            0x00000000UL      /*!< FLASH base address in the alias region                                     */
#define FLASH_END             0x00005FFFUL      /*!< FLASH end address                                                          */
#define SRAM_BASE             0x20000000UL      /*!< SRAM base address in the alias region                                      */

/** @addtogroup Device_Peripheral_peripheralAddr
  * @{
  */

#define ATMR_BASE                   0x40000000UL
#define BTMR_BASE                   0x40001000UL
#define I2C_BASE                    0x40002000UL
#define SPI_BASE                    0x40003000UL
#define USART_BASE                  0x40004000UL
#define COMP0_BASE                  0x40005000UL
#define COMP1_BASE                  0x40006000UL
#define IWDT_BASE                   0x40008000UL
#define EINT_BASE                   0x40009000UL
#define LPTMR_BASE                  0x4000A000UL
#define ADC_BASE                    0x4000B000UL
#define SCU_BASE                    0x40020000UL
#define FLASH_R_BASE                0x40020400UL
#define CRC_BASE                    0x40020800UL
#define GPIOA_BASE                  0x40020C00UL
#define GPIOB_BASE                  0x40021000UL

#define UID_BASE                    0x00100D08UL           /*!< Unique device ID register base address */
#define PID_BASE                    0x00100B80UL           /*!< PID register base address */


/** @} */ /* End of group Device_Peripheral_peripheralAddr */


/* =========================================================================================================================== */
/* ================                                  Peripheral declaration                                   ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_declaration
  * @{
  */

#define ATMR                        ((ATMR_TypeDef*)              ATMR_BASE)
#define BTMR                        ((BTMR_TypeDef*)              BTMR_BASE)
#define I2C                         ((I2C_TypeDef*)               I2C_BASE)
#define SPI                         ((SPI_TypeDef*)               SPI_BASE)
#define USART                       ((USART_TypeDef*)             USART_BASE)
#define COMP0                       ((COMP_TypeDef*)              COMP0_BASE)
#define COMP1                       ((COMP_TypeDef*)              COMP1_BASE)
#define IWDT                        ((IWDT_TypeDef*)              IWDT_BASE)
#define EINT                        ((EINT_TypeDef*)              EINT_BASE)
#define LPTMR                       ((LPTMR_TypeDef*)             LPTMR_BASE)
#define ADC                         ((ADC_TypeDef*)               ADC_BASE)
#define SCU                         ((SCU_TypeDef*)               SCU_BASE)
#define FLASH                       ((FLASH_TypeDef*)             FLASH_R_BASE)
#define CRC                         ((CRC_TypeDef*)               CRC_BASE)
#define GPIOA                       ((GPIO_TypeDef*)              GPIOA_BASE)
#define GPIOB                       ((GPIO_TypeDef*)              GPIOB_BASE)

/** @} */ /* End of group Device_Peripheral_declaration */


/* =========================================================================================================================== */
/* ================                                Pos/Mask Peripheral Section                                ================ */
/* =========================================================================================================================== */


/** @addtogroup PosMask_peripherals
  * @{
  */


/* ================================================================================================================================== */
/* =============================================================  SCU  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for SCU_KEY register  ============================================== */
#define SCU_KEY_LOCKKEY_Pos           (0U)                               /*!< Configuration of password protection for system register write operations. */
#define SCU_KEY_LOCKKEY_Msk           (0xFFFFUL << SCU_KEY_LOCKKEY_Pos)  /*!< 0x0000FFFF */
#define SCU_KEY_LOCKKEY               SCU_KEY_LOCKKEY_Msk
#define SCU_KEY_LOCKFLG_Pos           (16U)                              /*!< System register KEY protection status bit. */
#define SCU_KEY_LOCKFLG_Msk           (0x1UL << SCU_KEY_LOCKFLG_Pos)     /*!< 0x00010000 */
#define SCU_KEY_LOCKFLG               SCU_KEY_LOCKFLG_Msk

#define SCU_KEY_VALUE                 0x87E4UL

/* =============================================  Bit definition for SCU_DBG register  ============================================== */
#define SCU_DBG_ATMRDBG_Pos           (0U)                             /*!< In DEBUG mode, ATMR counting method */
#define SCU_DBG_ATMRDBG_Msk           (0x1UL << SCU_DBG_ATMRDBG_Pos)   /*!< 0x00000001 */
#define SCU_DBG_ATMRDBG               SCU_DBG_ATMRDBG_Msk
#define SCU_DBG_BTMRDBG_Pos           (1U)                             /*!< In DEBUG mode, BTMR counting method */
#define SCU_DBG_BTMRDBG_Msk           (0x1UL << SCU_DBG_BTMRDBG_Pos)   /*!< 0x00000008 */
#define SCU_DBG_BTMRDBG               SCU_DBG_BTMRDBG_Msk
#define SCU_DBG_LPTMRDBG_Pos          (2U)                             /*!< In DEBUG mode, LPTMR counting method */
#define SCU_DBG_LPTMRDBG_Msk          (0x1UL << SCU_DBG_LPTMRDBG_Pos)  /*!< 0x00000020 */
#define SCU_DBG_LPTMRDBG              SCU_DBG_LPTMRDBG_Msk
#define SCU_DBG_IWDTDBG_Pos           (3U)                             /*!< In DEBUG mode, IWDT counting method */
#define SCU_DBG_IWDTDBG_Msk           (0x1UL << SCU_DBG_IWDTDBG_Pos)   /*!< 0x00000040 */
#define SCU_DBG_IWDTDBG               SCU_DBG_IWDTDBG_Msk

/* =============================================  Bit definition for SCU_RCCR register  ============================================= */
#define SCU_RCCR_HSIEN_Pos            (0U)                            /*!< HSI enable */
#define SCU_RCCR_HSIEN_Msk            (0x1UL << SCU_RCCR_HSIEN_Pos)   /*!< 0x00000001 */
#define SCU_RCCR_HSIEN                SCU_RCCR_HSIEN_Msk
#define SCU_RCCR_HSIRDY_Pos           (1U)                            /*!< HSI READY FLAG */
#define SCU_RCCR_HSIRDY_Msk           (0x1UL << SCU_RCCR_HSIRDY_Pos)  /*!< 0x00000002 */
#define SCU_RCCR_HSIRDY               SCU_RCCR_HSIRDY_Msk
#define SCU_RCCR_LSIEN_Pos            (2U)                            /*!< LSI enable */
#define SCU_RCCR_LSIEN_Msk            (0x1UL << SCU_RCCR_LSIEN_Pos)   /*!< 0x00000004 */
#define SCU_RCCR_LSIEN                SCU_RCCR_LSIEN_Msk
#define SCU_RCCR_LSIRDY_Pos           (3U)                            /*!< LSI READY FLAG */
#define SCU_RCCR_LSIRDY_Msk           (0x1UL << SCU_RCCR_LSIRDY_Pos)  /*!< 0x00000008 */
#define SCU_RCCR_LSIRDY               SCU_RCCR_LSIRDY_Msk

/* =============================================  Bit definition for SCU_RCCFG register  ============================================= */
#define SCU_RCCFG_SWSEL_Pos           (0U)                                /*!< System Clock Selection */
#define SCU_RCCFG_SWSEL_Msk           (0x1UL << SCU_RCCFG_SWSEL_Pos)      /*!< 0x00000001 */
#define SCU_RCCFG_SWSEL               SCU_RCCFG_SWSEL_Msk
#define SCU_RCCFG_SWSEL_HSI           (0x0UL)
#define SCU_RCCFG_SWSEL_LSI           (SCU_RCCFG_SWSEL)
#define SCU_RCCFG_SWSTS_Pos           (1U)                                /*!< System Clock Status */
#define SCU_RCCFG_SWSTS_Msk           (0x1UL << SCU_RCCFG_SWSTS_Pos)      /*!< 0x00000002 */
#define SCU_RCCFG_SWSTS               SCU_RCCFG_SWSTS_Msk
#define SCU_RCCFG_SWSTS_HSI           (0x0UL)
#define SCU_RCCFG_SWSTS_LSI           (SCU_RCCFG_SWSTS)
#define SCU_RCCFG_AHBCLKDIV_Pos       (4U)                                /*!< AHB clock division. */
#define SCU_RCCFG_AHBCLKDIV_0         (0x1UL << SCU_RCCFG_AHBCLKDIV_Pos)  /*!< 0x00000010 */
#define SCU_RCCFG_AHBCLKDIV_1         (0x2UL << SCU_RCCFG_AHBCLKDIV_Pos)  /*!< 0x00000020 */
#define SCU_RCCFG_AHBCLKDIV_Msk       (0x3UL << SCU_RCCFG_AHBCLKDIV_Pos)  /*!< 0x00000030 */
#define SCU_RCCFG_AHBCLKDIV           SCU_RCCFG_AHBCLKDIV_Msk
#define SCU_RCCFG_AHBCLKDIV_DIV1      0x00000000U
#define SCU_RCCFG_AHBCLKDIV_DIV2      0x00000010U
#define SCU_RCCFG_AHBCLKDIV_DIV4      0x00000020U
#define SCU_RCCFG_AHBCLKDIV_DIV8      0x00000030U
#define SCU_RCCFG_APBCLKDIV_Pos       (8U)                                /*!< APB clock division. */
#define SCU_RCCFG_APBCLKDIV_0         (0x1UL << SCU_RCCFG_APBCLKDIV_Pos)  /*!< 0x00000100 */
#define SCU_RCCFG_APBCLKDIV_1         (0x2UL << SCU_RCCFG_APBCLKDIV_Pos)  /*!< 0x00000200 */
#define SCU_RCCFG_APBCLKDIV_Msk       (0x3UL << SCU_RCCFG_APBCLKDIV_Pos)  /*!< 0x00000300 */
#define SCU_RCCFG_APBCLKDIV           SCU_RCCFG_APBCLKDIV_Msk
#define SCU_RCCFG_APBCLKDIV_DIV1      0x00000000U
#define SCU_RCCFG_APBCLKDIV_DIV2      0x00000100U
#define SCU_RCCFG_APBCLKDIV_DIV4      0x00000200U
#define SCU_RCCFG_APBCLKDIV_DIV8      0x00000300U
#define SCU_RCCFG_HSIDIV_Pos          (12U)                               /*!< HSI clock division. */
#define SCU_RCCFG_HSIDIV_0            (0x1UL << SCU_RCCFG_HSIDIV_Pos)     /*!< 0x00001000 */
#define SCU_RCCFG_HSIDIV_1            (0x2UL << SCU_RCCFG_HSIDIV_Pos)     /*!< 0x00002000 */
#define SCU_RCCFG_HSIDIV_Msk          (0x3UL << SCU_RCCFG_HSIDIV_Pos)     /*!< 0x00003000 */
#define SCU_RCCFG_HSIDIV              SCU_RCCFG_HSIDIV_Msk
#define SCU_RCCFG_HSIDIV_DIV1         0x00000000U
#define SCU_RCCFG_HSIDIV_DIV2         0x00001000U
#define SCU_RCCFG_HSIDIV_DIV4         0x00002000U
#define SCU_RCCFG_HSIDIV_DIV8         0x00003000U
#define SCU_RCCFG_CLKOUTSEL_Pos       (16U)                               /*!< CLKOUT clock output selection */
#define SCU_RCCFG_CLKOUTSEL_0         (0x1UL << SCU_RCCFG_CLKOUTSEL_Pos)  /*!< 0x00010000 */
#define SCU_RCCFG_CLKOUTSEL_1         (0x2UL << SCU_RCCFG_CLKOUTSEL_Pos)  /*!< 0x00020000 */
#define SCU_RCCFG_CLKOUTSEL_Msk       (0x3UL << SCU_RCCFG_CLKOUTSEL_Pos)  /*!< 0x00030000 */
#define SCU_RCCFG_CLKOUTSEL           SCU_RCCFG_CLKOUTSEL_Msk
#define SCU_RCCFG_CLKOUTEN_Pos        (19U)                               /*!< Clock output enable */
#define SCU_RCCFG_CLKOUTEN_Msk        (0x1UL << SCU_RCCFG_CLKOUTEN_Pos)   /*!< 0x00080000 */
#define SCU_RCCFG_CLKOUTEN            SCU_RCCFG_CLKOUTEN_Msk
#define SCU_RCCFG_CLKOUTDIV_Pos       (20U)                               /*!< CLKOUT clock frequency output */
#define SCU_RCCFG_CLKOUTDIV_0         (0x1UL << SCU_RCCFG_CLKOUTDIV_Pos)  /*!< 0x00100000 */
#define SCU_RCCFG_CLKOUTDIV_1         (0x2UL << SCU_RCCFG_CLKOUTDIV_Pos)  /*!< 0x00200000 */
#define SCU_RCCFG_CLKOUTDIV_2         (0x4UL << SCU_RCCFG_CLKOUTDIV_Pos)  /*!< 0x00400000 */
#define SCU_RCCFG_CLKOUTDIV_Msk       (0x7UL << SCU_RCCFG_CLKOUTDIV_Pos)  /*!< 0x00700000 */
#define SCU_RCCFG_CLKOUTDIV           SCU_RCCFG_CLKOUTDIV_Msk

/* =============================================  Bit definition for SCU_RCIER register  ============================================= */
#define SCU_RCIER_LSIRDYIEN_Pos       (0U)                                /*!< LSI-ready interrupt enable */
#define SCU_RCIER_LSIRDYIEN_Msk       (0x1UL << SCU_RCIER_LSIRDYIEN_Pos)  /*!< 0x00000001 */
#define SCU_RCIER_LSIRDYIEN           SCU_RCIER_LSIRDYIEN_Msk
#define SCU_RCIER_HSIRDYIEN_Pos       (2U)                                /*!< HSI-ready interrupt enable */
#define SCU_RCIER_HSIRDYIEN_Msk       (0x1UL << SCU_RCIER_HSIRDYIEN_Pos)  /*!< 0x00000004 */
#define SCU_RCIER_HSIRDYIEN           SCU_RCIER_HSIRDYIEN_Msk

/* =============================================  Bit definition for SCU_RCISR register  ============================================= */
#define SCU_RCISR_LSIRDYFLG_Pos       (0U)                                /*!< LSI-ready flag */
#define SCU_RCISR_LSIRDYFLG_Msk       (0x1UL << SCU_RCISR_LSIRDYFLG_Pos)  /*!< 0x00000001 */
#define SCU_RCISR_LSIRDYFLG           SCU_RCISR_LSIRDYFLG_Msk
#define SCU_RCISR_HSIRDYFLG_Pos       (2U)                                /*!< HSI-ready flag */
#define SCU_RCISR_HSIRDYFLG_Msk       (0x1UL << SCU_RCISR_HSIRDYFLG_Pos)  /*!< 0x00000004 */
#define SCU_RCISR_HSIRDYFLG           SCU_RCISR_HSIRDYFLG_Msk

/* ============================================  Bit definition for SCU_AHBRST register  ============================================ */
#define SCU_AHBRST_GPIOARST_Pos       (0U)                                /*!< GPIOA module reset */
#define SCU_AHBRST_GPIOARST_Msk       (0x1UL << SCU_AHBRST_GPIOARST_Pos)  /*!< 0x00000001 */
#define SCU_AHBRST_GPIOARST           SCU_AHBRST_GPIOARST_Msk
#define SCU_AHBRST_GPIOBRST_Pos       (1U)                                /*!< GPIOB module reset */
#define SCU_AHBRST_GPIOBRST_Msk       (0x1UL << SCU_AHBRST_GPIOBRST_Pos)  /*!< 0x00000002 */
#define SCU_AHBRST_GPIOBRST           SCU_AHBRST_GPIOBRST_Msk
#define SCU_AHBRST_CRCRST_Pos         (5U)                                /*!< CRC module reset */
#define SCU_AHBRST_CRCRST_Msk         (0x1UL << SCU_AHBRST_CRCRST_Pos)    /*!< 0x00000020 */
#define SCU_AHBRST_CRCRST             SCU_AHBRST_CRCRST_Msk

/* ============================================  Bit definition for SCU_APBRST register  ============================================ */
#define SCU_APBRST_ATMRRST_Pos        (0U)                                /*!< ATMR module reset */
#define SCU_APBRST_ATMRRST_Msk        (0x1UL << SCU_APBRST_ATMRRST_Pos)   /*!< 0x00000001 */
#define SCU_APBRST_ATMRRST            SCU_APBRST_ATMRRST_Msk
#define SCU_APBRST_BTMRRST_Pos        (1U)                                /*!< BTMR module reset */
#define SCU_APBRST_BTMRRST_Msk        (0x1UL << SCU_APBRST_BTMRRST_Pos)   /*!< 0x00000002 */
#define SCU_APBRST_BTMRRST            SCU_APBRST_BTMRRST_Msk
#define SCU_APBRST_I2CRST_Pos         (2U)                                /*!< I2C module reset */
#define SCU_APBRST_I2CRST_Msk         (0x1UL << SCU_APBRST_I2CRST_Pos)    /*!< 0x00000004 */
#define SCU_APBRST_I2CRST             SCU_APBRST_I2CRST_Msk
#define SCU_APBRST_SPIRST_Pos         (4U)                                /*!< SPI module reset */
#define SCU_APBRST_SPIRST_Msk         (0x1UL << SCU_APBRST_SPIRST_Pos)    /*!< 0x00000010 */
#define SCU_APBRST_SPIRST             SCU_APBRST_SPIRST_Msk
#define SCU_APBRST_USARTRST_Pos       (5U)                                /*!< USART module reset */
#define SCU_APBRST_USARTRST_Msk       (0x1UL << SCU_APBRST_USARTRST_Pos)  /*!< 0x00000020 */
#define SCU_APBRST_USARTRST           SCU_APBRST_USARTRST_Msk
#define SCU_APBRST_EINTRST_Pos        (10U)                               /*!< EINT module reset */
#define SCU_APBRST_EINTRST_Msk        (0x1UL << SCU_APBRST_EINTRST_Pos)   /*!< 0x00000400 */
#define SCU_APBRST_EINTRST            SCU_APBRST_EINTRST_Msk
#define SCU_APBRST_COMP0RST_Pos       (12U)                               /*!< COMP0 module reset */
#define SCU_APBRST_COMP0RST_Msk       (0x1UL << SCU_APBRST_COMP0RST_Pos)  /*!< 0x00001000 */
#define SCU_APBRST_COMP0RST           SCU_APBRST_COMP0RST_Msk
#define SCU_APBRST_COMP1RST_Pos       (13U)                               /*!< COMP1 module reset */
#define SCU_APBRST_COMP1RST_Msk       (0x1UL << SCU_APBRST_COMP1RST_Pos)  /*!< 0x00002000 */
#define SCU_APBRST_COMP1RST           SCU_APBRST_COMP1RST_Msk
#define SCU_APBRST_ADCRST_Pos         (14U)                               /*!< ADC module reset */
#define SCU_APBRST_ADCRST_Msk         (0x1UL << SCU_APBRST_ADCRST_Pos)    /*!< 0x00004000 */
#define SCU_APBRST_ADCRST             SCU_APBRST_ADCRST_Msk
#define SCU_APBRST_LPTMRRST_Pos       (15U)                               /*!< LPTMR module reset */
#define SCU_APBRST_LPTMRRST_Msk       (0x1UL << SCU_APBRST_LPTMRRST_Pos)  /*!< 0x00008000 */
#define SCU_APBRST_LPTMRRST           SCU_APBRST_LPTMRRST_Msk

/* ============================================  Bit definition for SCU_AHBCLKEN register  ============================================= */
#define SCU_AHBCLKEN_GPIOAEN_Pos      (0U)                                 /*!< GPIOA clock enable */
#define SCU_AHBCLKEN_GPIOAEN_Msk      (0x1UL << SCU_AHBCLKEN_GPIOAEN_Pos)  /*!< 0x00000001 */
#define SCU_AHBCLKEN_GPIOAEN          SCU_AHBCLKEN_GPIOAEN_Msk
#define SCU_AHBCLKEN_GPIOBEN_Pos      (1U)                                 /*!< GPIOB clock enable */
#define SCU_AHBCLKEN_GPIOBEN_Msk      (0x1UL << SCU_AHBCLKEN_GPIOBEN_Pos)  /*!< 0x00000002 */
#define SCU_AHBCLKEN_GPIOBEN          SCU_AHBCLKEN_GPIOBEN_Msk
#define SCU_AHBCLKEN_CRCEN_Pos        (5U)                                 /*!< CRC clock enable */
#define SCU_AHBCLKEN_CRCEN_Msk        (0x1UL << SCU_AHBCLKEN_CRCEN_Pos)    /*!< 0x00000020 */
#define SCU_AHBCLKEN_CRCEN            SCU_AHBCLKEN_CRCEN_Msk

/* ============================================  Bit definition for SCU_APBCLKEN register  ============================================= */
#define SCU_APBCLKEN_ATMREN_Pos       (0U)                                 /*!< ATMR module enable */
#define SCU_APBCLKEN_ATMREN_Msk       (0x1UL << SCU_APBCLKEN_ATMREN_Pos)   /*!< 0x00000001 */
#define SCU_APBCLKEN_ATMREN           SCU_APBCLKEN_ATMREN_Msk
#define SCU_APBCLKEN_BTMREN_Pos       (1U)                                 /*!< BTMR module enable */
#define SCU_APBCLKEN_BTMREN_Msk       (0x1UL << SCU_APBCLKEN_BTMREN_Pos)   /*!< 0x00000002 */
#define SCU_APBCLKEN_BTMREN           SCU_APBCLKEN_BTMREN_Msk
#define SCU_APBCLKEN_I2CEN_Pos        (2U)                                 /*!< I2C module enable */
#define SCU_APBCLKEN_I2CEN_Msk        (0x1UL << SCU_APBCLKEN_I2CEN_Pos)    /*!< 0x00000004 */
#define SCU_APBCLKEN_I2CEN            SCU_APBCLKEN_I2CEN_Msk
#define SCU_APBCLKEN_SPIEN_Pos        (4U)                                 /*!< SPI module enable */
#define SCU_APBCLKEN_SPIEN_Msk        (0x1UL << SCU_APBCLKEN_SPIEN_Pos)    /*!< 0x00000010 */
#define SCU_APBCLKEN_SPIEN            SCU_APBCLKEN_SPIEN_Msk
#define SCU_APBCLKEN_USARTEN_Pos      (5U)                                 /*!< USART module enable */
#define SCU_APBCLKEN_USARTEN_Msk      (0x1UL << SCU_APBCLKEN_USARTEN_Pos)  /*!< 0x00000020 */
#define SCU_APBCLKEN_USARTEN          SCU_APBCLKEN_USARTEN_Msk
#define SCU_APBCLKEN_IWDTEN_Pos       (9U)                                 /*!< IWDT module enable */
#define SCU_APBCLKEN_IWDTEN_Msk       (0x1UL << SCU_APBCLKEN_IWDTEN_Pos)   /*!< 0x00000200 */
#define SCU_APBCLKEN_IWDTEN           SCU_APBCLKEN_IWDTEN_Msk
#define SCU_APBCLKEN_EINTEN_Pos       (10U)                                /*!< EINT module enable */
#define SCU_APBCLKEN_EINTEN_Msk       (0x1UL << SCU_APBCLKEN_EINTEN_Pos)   /*!< 0x00000400 */
#define SCU_APBCLKEN_EINTEN           SCU_APBCLKEN_EINTEN_Msk
#define SCU_APBCLKEN_COMP0EN_Pos      (12U)                                /*!< COMP0 module enable */
#define SCU_APBCLKEN_COMP0EN_Msk      (0x1UL << SCU_APBCLKEN_COMP0EN_Pos)  /*!< 0x00001000 */
#define SCU_APBCLKEN_COMP0EN          SCU_APBCLKEN_COMP0EN_Msk
#define SCU_APBCLKEN_COMP1EN_Pos      (13U)                                /*!< COMP1 module enable */
#define SCU_APBCLKEN_COMP1EN_Msk      (0x1UL << SCU_APBCLKEN_COMP1EN_Pos)  /*!< 0x00002000 */
#define SCU_APBCLKEN_COMP1EN          SCU_APBCLKEN_COMP1EN_Msk
#define SCU_APBCLKEN_ADCEN_Pos        (14U)                                /*!< ADC module enable */
#define SCU_APBCLKEN_ADCEN_Msk        (0x1UL << SCU_APBCLKEN_ADCEN_Pos)    /*!< 0x00004000 */
#define SCU_APBCLKEN_ADCEN            SCU_APBCLKEN_ADCEN_Msk
#define SCU_APBCLKEN_LPTMREN_Pos      (15U)                                /*!< LPTMR module enable */
#define SCU_APBCLKEN_LPTMREN_Msk      (0x1UL << SCU_APBCLKEN_LPTMREN_Pos)  /*!< 0x00008000 */
#define SCU_APBCLKEN_LPTMREN          SCU_APBCLKEN_LPTMREN_Msk

/* ===========================================  Bit definition for SCU_NRSTCR register  ============================================ */
#define SCU_NRSTCR_NRSTCRSEL_Pos      (0U)                                 /*!< NRST filter select */
#define SCU_NRSTCR_NRSTCRSEL_0        (0x1UL << SCU_NRSTCR_NRSTCRSEL_Pos)  /*!< 0x00000001 */
#define SCU_NRSTCR_NRSTCRSEL_1        (0x2UL << SCU_NRSTCR_NRSTCRSEL_Pos)  /*!< 0x00000002 */
#define SCU_NRSTCR_NRSTCRSEL_Msk      (0x3UL << SCU_NRSTCR_NRSTCRSEL_Pos)  /*!< 0x00000003 */
#define SCU_NRSTCR_NRSTCRSEL          SCU_NRSTCR_NRSTCRSEL_Msk

/* ============================================  Bit definition for SCU_RSTCSR register  ============================================ */
#define SCU_RSTCSR_NRSTRSTFLG_Pos     (1U)                                    /*!< Reset caused by external RST pin. */
#define SCU_RSTCSR_NRSTRSTFLG_Msk     (0x1UL << SCU_RSTCSR_NRSTRSTFLG_Pos)    /*!< 0x00000002 */
#define SCU_RSTCSR_NRSTRSTFLG         SCU_RSTCSR_NRSTRSTFLG_Msk
#define SCU_RSTCSR_PVDRSTFLG_Pos      (2U)
#define SCU_RSTCSR_PVDRSTFLG_Msk      (0x1UL << SCU_RSTCSR_PVDRSTFLG_Pos)     /*!< 0x00000004 */
#define SCU_RSTCSR_PVDRSTFLG          SCU_RSTCSR_PVDRSTFLG_Msk
#define SCU_RSTCSR_SWTRSTFLG_Pos      (3U)                                    /*!< Software-induced reset */
#define SCU_RSTCSR_SWTRSTFLG_Msk      (0x1UL << SCU_RSTCSR_SWTRSTFLG_Pos)     /*!< 0x00000008 */
#define SCU_RSTCSR_SWTRSTFLG          SCU_RSTCSR_SWTRSTFLG_Msk
#define SCU_RSTCSR_IWDTRSTFLG_Pos     (4U)                                    /*!< Reset caused by independent watchdog. */
#define SCU_RSTCSR_IWDTRSTFLG_Msk     (0x1UL << SCU_RSTCSR_IWDTRSTFLG_Pos)    /*!< 0x00000010 */
#define SCU_RSTCSR_IWDTRSTFLG         SCU_RSTCSR_IWDTRSTFLG_Msk
#define SCU_RSTCSR_LOCKUPRSTFLG_Pos   (6U)
#define SCU_RSTCSR_LOCKUPRSTFLG_Msk   (0x1UL << SCU_RSTCSR_LOCKUPRSTFLG_Pos)  /*!< 0x00000040 */
#define SCU_RSTCSR_LOCKUPRSTFLG       SCU_RSTCSR_LOCKUPRSTFLG_Msk
#define SCU_RSTCSR_PORRSTFLG_Pos      (7U)                                    /*!< Power reset caused by. */
#define SCU_RSTCSR_PORRSTFLG_Msk      (0x1UL << SCU_RSTCSR_PORRSTFLG_Pos)     /*!< 0x00000080 */
#define SCU_RSTCSR_PORRSTFLG          SCU_RSTCSR_PORRSTFLG_Msk
#define SCU_RSTCSR_LVDRSTFLG_Pos      (8U)
#define SCU_RSTCSR_LVDRSTFLG_Msk      (0x1UL << SCU_RSTCSR_LVDRSTFLG_Pos)     /*!< 0x00000100 */
#define SCU_RSTCSR_LVDRSTFLG          SCU_RSTCSR_LVDRSTFLG_Msk
#define SCU_RSTCSR_PVDRSTEN_Pos       (14U)
#define SCU_RSTCSR_PVDRSTEN_Msk       (0x1UL << SCU_RSTCSR_PVDRSTEN_Pos)      /*!< 0x00004000 */
#define SCU_RSTCSR_PVDRSTEN           SCU_RSTCSR_PVDRSTEN_Msk
#define SCU_RSTCSR_LOCKUPRSTEN_Pos    (15U)
#define SCU_RSTCSR_LOCKUPRSTEN_Msk    (0x1UL << SCU_RSTCSR_LOCKUPRSTEN_Pos)   /*!< 0x00008000 */
#define SCU_RSTCSR_LOCKUPRSTEN        SCU_RSTCSR_LOCKUPRSTEN_Msk

/* ============================================  Bit definition for SCU_ADCCR register  ============================================= */
#define SCU_ADCCR_ADCCLKDIV_Pos       (0U)
#define SCU_ADCCR_ADCCLKDIV_0         (0x1UL << SCU_ADCCR_ADCCLKDIV_Pos)  /*!< 0x00000001 */
#define SCU_ADCCR_ADCCLKDIV_1         (0x2UL << SCU_ADCCR_ADCCLKDIV_Pos)  /*!< 0x00000002 */
#define SCU_ADCCR_ADCCLKDIV_Msk       (0x3UL << SCU_ADCCR_ADCCLKDIV_Pos)  /*!< 0x00000003 */
#define SCU_ADCCR_ADCCLKDIV           SCU_ADCCR_ADCCLKDIV_Msk

/* ============================================  Bit definition for SCU_PVDCSR register  ============================================ */
#define SCU_PVDCSR_PVDEN_Pos          (0U)
#define SCU_PVDCSR_PVDEN_Msk          (0x1UL << SCU_PVDCSR_PVDEN_Pos)        /*!< 0x00000001 */
#define SCU_PVDCSR_PVDEN              SCU_PVDCSR_PVDEN_Msk
#define SCU_PVDCSR_PVDTHSEL_Pos       (1U)
#define SCU_PVDCSR_PVDTHSEL_0         (0x1UL << SCU_PVDCSR_PVDTHSEL_Pos)     /*!< 0x00000002 */
#define SCU_PVDCSR_PVDTHSEL_1         (0x2UL << SCU_PVDCSR_PVDTHSEL_Pos)     /*!< 0x00000004 */
#define SCU_PVDCSR_PVDTHSEL_2         (0x4UL << SCU_PVDCSR_PVDTHSEL_Pos)     /*!< 0x00000008 */
#define SCU_PVDCSR_PVDTHSEL_Msk       (0x7UL << SCU_PVDCSR_PVDTHSEL_Pos)     /*!< 0x0000000E */
#define SCU_PVDCSR_PVDTHSEL           SCU_PVDCSR_PVDTHSEL_Msk
#define SCU_PVDCSR_PVDLT_Pos          (4U)
#define SCU_PVDCSR_PVDLT_Msk          (0x1UL << SCU_PVDCSR_PVDLT_Pos)        /*!< 0x00000010 */
#define SCU_PVDCSR_PVDLT              SCU_PVDCSR_PVDLT_Msk
#define SCU_PVDCSR_PVDHT_Pos          (5U)
#define SCU_PVDCSR_PVDHT_Msk          (0x1UL << SCU_PVDCSR_PVDHT_Pos)        /*!< 0x00000020 */
#define SCU_PVDCSR_PVDHT              SCU_PVDCSR_PVDHT_Msk
#define SCU_PVDCSR_PVDIE_Pos          (8U)
#define SCU_PVDCSR_PVDIE_Msk          (0x1UL << SCU_PVDCSR_PVDIE_Pos)        /*!< 0x00000100 */
#define SCU_PVDCSR_PVDIE              SCU_PVDCSR_PVDIE_Msk
#define SCU_PVDCSR_PVDFLGLTEN_Pos     (9U)
#define SCU_PVDCSR_PVDFLGLTEN_Msk     (0x1UL << SCU_PVDCSR_PVDFLGLTEN_Pos)   /*!< 0x00000200 */
#define SCU_PVDCSR_PVDFLGLTEN         SCU_PVDCSR_PVDFLGLTEN_Msk
#define SCU_PVDCSR_PVDFLGLTSEL_Pos    (10U)
#define SCU_PVDCSR_PVDFLGLTSEL_0      (0x1UL << SCU_PVDCSR_PVDFLGLTSEL_Pos)  /*!< 0x00000400 */
#define SCU_PVDCSR_PVDFLGLTSEL_1      (0x2UL << SCU_PVDCSR_PVDFLGLTSEL_Pos)  /*!< 0x00000800 */
#define SCU_PVDCSR_PVDFLGLTSEL_2      (0x4UL << SCU_PVDCSR_PVDFLGLTSEL_Pos)  /*!< 0x00001000 */
#define SCU_PVDCSR_PVDFLGLTSEL_Msk    (0x7UL << SCU_PVDCSR_PVDFLGLTSEL_Pos)  /*!< 0x00001C00 */
#define SCU_PVDCSR_PVDFLGLTSEL        SCU_PVDCSR_PVDFLGLTSEL_Msk
#define SCU_PVDCSR_PVDFLG_Pos         (14U)
#define SCU_PVDCSR_PVDFLG_Msk         (0x1UL << SCU_PVDCSR_PVDFLG_Pos)       /*!< 0x00004000 */
#define SCU_PVDCSR_PVDFLG             SCU_PVDCSR_PVDFLG_Msk
#define SCU_PVDCSR_PVDSTS_Pos         (15U)
#define SCU_PVDCSR_PVDSTS_Msk         (0x1UL << SCU_PVDCSR_PVDSTS_Pos)       /*!< 0x00008000 */
#define SCU_PVDCSR_PVDSTS             SCU_PVDCSR_PVDSTS_Msk
#define SCU_PVDCSR_PVDRDY_Pos         (16U)
#define SCU_PVDCSR_PVDRDY_Msk         (0x1UL << SCU_PVDCSR_PVDRDY_Pos)       /*!< 0x00010000 */
#define SCU_PVDCSR_PVDRDY             SCU_PVDCSR_PVDRDY_Msk


/* ================================================================================================================================== */
/* =============================================================  EINT  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for EINT_IMASK register  ============================================ */
#define EINT_IMASK_IMASK0_Pos         (0U)
#define EINT_IMASK_IMASK0_Msk         (0x1UL << EINT_IMASK_IMASK0_Pos)   /*!< 0x00000001 */
#define EINT_IMASK_IMASK0             EINT_IMASK_IMASK0_Msk              /*!< Interrupt Mask on line 0 */
#define EINT_IMASK_IMASK1_Pos         (1U)
#define EINT_IMASK_IMASK1_Msk         (0x1UL << EINT_IMASK_IMASK1_Pos)   /*!< 0x00000002 */
#define EINT_IMASK_IMASK1             EINT_IMASK_IMASK1_Msk              /*!< Interrupt Mask on line 1 */
#define EINT_IMASK_IMASK2_Pos         (2U)
#define EINT_IMASK_IMASK2_Msk         (0x1UL << EINT_IMASK_IMASK2_Pos)   /*!< 0x00000004 */
#define EINT_IMASK_IMASK2             EINT_IMASK_IMASK2_Msk              /*!< Interrupt Mask on line 2 */
#define EINT_IMASK_IMASK3_Pos         (3U)
#define EINT_IMASK_IMASK3_Msk         (0x1UL << EINT_IMASK_IMASK3_Pos)   /*!< 0x00000008 */
#define EINT_IMASK_IMASK3             EINT_IMASK_IMASK3_Msk              /*!< Interrupt Mask on line 3 */
#define EINT_IMASK_IMASK4_Pos         (4U)
#define EINT_IMASK_IMASK4_Msk         (0x1UL << EINT_IMASK_IMASK4_Pos)   /*!< 0x00000010 */
#define EINT_IMASK_IMASK4             EINT_IMASK_IMASK4_Msk              /*!< Interrupt Mask on line 4 */
#define EINT_IMASK_IMASK5_Pos         (5U)
#define EINT_IMASK_IMASK5_Msk         (0x1UL << EINT_IMASK_IMASK5_Pos)   /*!< 0x00000020 */
#define EINT_IMASK_IMASK5             EINT_IMASK_IMASK5_Msk              /*!< Interrupt Mask on line 5 */
#define EINT_IMASK_IMASK6_Pos         (6U)
#define EINT_IMASK_IMASK6_Msk         (0x1UL << EINT_IMASK_IMASK6_Pos)   /*!< 0x00000040 */
#define EINT_IMASK_IMASK6             EINT_IMASK_IMASK6_Msk              /*!< Interrupt Mask on line 6 */
#define EINT_IMASK_IMASK7_Pos         (7U)
#define EINT_IMASK_IMASK7_Msk         (0x1UL << EINT_IMASK_IMASK7_Pos)   /*!< 0x00000080 */
#define EINT_IMASK_IMASK7             EINT_IMASK_IMASK7_Msk              /*!< Interrupt Mask on line 7 */
#define EINT_IMASK_IMASK8_Pos         (8U)
#define EINT_IMASK_IMASK8_Msk         (0x1UL << EINT_IMASK_IMASK8_Pos)   /*!< 0x00000100 */
#define EINT_IMASK_IMASK8             EINT_IMASK_IMASK8_Msk              /*!< Interrupt Mask on line 8 */
#define EINT_IMASK_IMASK9_Pos         (9U)
#define EINT_IMASK_IMASK9_Msk         (0x1UL << EINT_IMASK_IMASK9_Pos)   /*!< 0x00000200 */
#define EINT_IMASK_IMASK9             EINT_IMASK_IMASK9_Msk              /*!< Interrupt Mask on line 9 */
#define EINT_IMASK_IMASK16_Pos        (16U)
#define EINT_IMASK_IMASK16_Msk        (0x1UL << EINT_IMASK_IMASK16_Pos)  /*!< 0x00010000 */
#define EINT_IMASK_IMASK16            EINT_IMASK_IMASK16_Msk             /*!< Interrupt Mask on line 16 */
#define EINT_IMASK_IMASK17_Pos        (17U)
#define EINT_IMASK_IMASK17_Msk        (0x1UL << EINT_IMASK_IMASK17_Pos)  /*!< 0x00020000 */
#define EINT_IMASK_IMASK17            EINT_IMASK_IMASK17_Msk             /*!< Interrupt Mask on line 17 */

/* Reference Defines */
#define EINT_IMASK_IM0                EINT_IMASK_IMASK0
#define EINT_IMASK_IM1                EINT_IMASK_IMASK1
#define EINT_IMASK_IM2                EINT_IMASK_IMASK2
#define EINT_IMASK_IM3                EINT_IMASK_IMASK3
#define EINT_IMASK_IM4                EINT_IMASK_IMASK4
#define EINT_IMASK_IM5                EINT_IMASK_IMASK5
#define EINT_IMASK_IM6                EINT_IMASK_IMASK6
#define EINT_IMASK_IM7                EINT_IMASK_IMASK7
#define EINT_IMASK_IM8                EINT_IMASK_IMASK8
#define EINT_IMASK_IM9                EINT_IMASK_IMASK9
#define EINT_IMASK_IM16               EINT_IMASK_IMASK16
#define EINT_IMASK_IM17               EINT_IMASK_IMASK17
#define EINT_IMASK_IM_Pos             (0U)
#define EINT_IMASK_IM_Msk             (0x3FFFFUL << EINT_IMASK_IM_Pos)  /*!< 0x0003FFFF */
#define EINT_IMASK_IM                 EINT_IMASK_IM_Msk                 /*!< Interrupt Mask All */

/* ============================================  Bit definition for EINT_EMASK register  ============================================ */
#define EINT_EMASK_EMASK0_Pos         (0U)
#define EINT_EMASK_EMASK0_Msk         (0x1UL << EINT_EMASK_EMASK0_Pos)   /*!< 0x00000001 */
#define EINT_EMASK_EMASK0             EINT_EMASK_EMASK0_Msk              /*!< Event Mask on line 0 */
#define EINT_EMASK_EMASK1_Pos         (1U)
#define EINT_EMASK_EMASK1_Msk         (0x1UL << EINT_EMASK_EMASK1_Pos)   /*!< 0x00000002 */
#define EINT_EMASK_EMASK1             EINT_EMASK_EMASK1_Msk              /*!< Event Mask on line 1 */
#define EINT_EMASK_EMASK2_Pos         (2U)
#define EINT_EMASK_EMASK2_Msk         (0x1UL << EINT_EMASK_EMASK2_Pos)   /*!< 0x00000004 */
#define EINT_EMASK_EMASK2             EINT_EMASK_EMASK2_Msk              /*!< Event Mask on line 2 */
#define EINT_EMASK_EMASK3_Pos         (3U)
#define EINT_EMASK_EMASK3_Msk         (0x1UL << EINT_EMASK_EMASK3_Pos)   /*!< 0x00000008 */
#define EINT_EMASK_EMASK3             EINT_EMASK_EMASK3_Msk              /*!< Event Mask on line 3 */
#define EINT_EMASK_EMASK4_Pos         (4U)
#define EINT_EMASK_EMASK4_Msk         (0x1UL << EINT_EMASK_EMASK4_Pos)   /*!< 0x00000010 */
#define EINT_EMASK_EMASK4             EINT_EMASK_EMASK4_Msk              /*!< Event Mask on line 4 */
#define EINT_EMASK_EMASK5_Pos         (5U)
#define EINT_EMASK_EMASK5_Msk         (0x1UL << EINT_EMASK_EMASK5_Pos)   /*!< 0x00000020 */
#define EINT_EMASK_EMASK5             EINT_EMASK_EMASK5_Msk              /*!< Event Mask on line 5 */
#define EINT_EMASK_EMASK6_Pos         (6U)
#define EINT_EMASK_EMASK6_Msk         (0x1UL << EINT_EMASK_EMASK6_Pos)   /*!< 0x00000040 */
#define EINT_EMASK_EMASK6             EINT_EMASK_EMASK6_Msk              /*!< Event Mask on line 6 */
#define EINT_EMASK_EMASK7_Pos         (7U)
#define EINT_EMASK_EMASK7_Msk         (0x1UL << EINT_EMASK_EMASK7_Pos)   /*!< 0x00000080 */
#define EINT_EMASK_EMASK7             EINT_EMASK_EMASK7_Msk              /*!< Event Mask on line 7 */
#define EINT_EMASK_EMASK8_Pos         (8U)
#define EINT_EMASK_EMASK8_Msk         (0x1UL << EINT_EMASK_EMASK8_Pos)   /*!< 0x00000100 */
#define EINT_EMASK_EMASK8             EINT_EMASK_EMASK8_Msk              /*!< Event Mask on line 8 */
#define EINT_EMASK_EMASK9_Pos         (9U)
#define EINT_EMASK_EMASK9_Msk         (0x1UL << EINT_EMASK_EMASK9_Pos)   /*!< 0x00000200 */
#define EINT_EMASK_EMASK9             EINT_EMASK_EMASK9_Msk              /*!< Event Mask on line 9 */
#define EINT_EMASK_EMASK16_Pos        (16U)
#define EINT_EMASK_EMASK16_Msk        (0x1UL << EINT_EMASK_EMASK16_Pos)  /*!< 0x00010000 */
#define EINT_EMASK_EMASK16            EINT_EMASK_EMASK16_Msk             /*!< Event Mask on line 16 */
#define EINT_EMASK_EMASK17_Pos        (17U)
#define EINT_EMASK_EMASK17_Msk        (0x1UL << EINT_EMASK_EMASK17_Pos)  /*!< 0x00020000 */
#define EINT_EMASK_EMASK17            EINT_EMASK_EMASK17_Msk             /*!< Event Mask on line 17 */

/* Reference Defines */
#define EINT_EMASK_EM0                EINT_EMASK_EMASK0
#define EINT_EMASK_EM1                EINT_EMASK_EMASK1
#define EINT_EMASK_EM2                EINT_EMASK_EMASK2
#define EINT_EMASK_EM3                EINT_EMASK_EMASK3
#define EINT_EMASK_EM4                EINT_EMASK_EMASK4
#define EINT_EMASK_EM5                EINT_EMASK_EMASK5
#define EINT_EMASK_EM6                EINT_EMASK_EMASK6
#define EINT_EMASK_EM7                EINT_EMASK_EMASK7
#define EINT_EMASK_EM8                EINT_EMASK_EMASK8
#define EINT_EMASK_EM9                EINT_EMASK_EMASK9
#define EINT_EMASK_EM10               EINT_EMASK_EMASK10
#define EINT_EMASK_EM11               EINT_EMASK_EMASK11
#define EINT_EMASK_EM12               EINT_EMASK_EMASK12
#define EINT_EMASK_EM13               EINT_EMASK_EMASK13
#define EINT_EMASK_EM14               EINT_EMASK_EMASK14
#define EINT_EMASK_EM15               EINT_EMASK_EMASK15
#define EINT_EMASK_EM16               EINT_EMASK_EMASK16
#define EINT_EMASK_EM17               EINT_EMASK_EMASK17
#define EINT_EMASK_EM_Pos             (0U)
#define EINT_EMASK_EM_Msk             (0x3FFFFUL << EINT_EMASK_EM_Pos)  /*!< 0x0003FFFF */
#define EINT_EMASK_EM                 EINT_EMASK_EM_Msk                 /*!< Event Mask All */

/* ============================================  Bit definition for EINT_RTEN register  ============================================= */
#define EINT_RTEN_RTEN0_Pos           (0U)
#define EINT_RTEN_RTEN0_Msk           (0x1UL << EINT_RTEN_RTEN0_Pos)   /*!< 0x00000001 */
#define EINT_RTEN_RTEN0               EINT_RTEN_RTEN0_Msk              /*!< Rising trigger event configuration bit of line 0 */
#define EINT_RTEN_RTEN1_Pos           (1U)
#define EINT_RTEN_RTEN1_Msk           (0x1UL << EINT_RTEN_RTEN1_Pos)   /*!< 0x00000002 */
#define EINT_RTEN_RTEN1               EINT_RTEN_RTEN1_Msk              /*!< Rising trigger event configuration bit of line 1 */
#define EINT_RTEN_RTEN2_Pos           (2U)
#define EINT_RTEN_RTEN2_Msk           (0x1UL << EINT_RTEN_RTEN2_Pos)   /*!< 0x00000004 */
#define EINT_RTEN_RTEN2               EINT_RTEN_RTEN2_Msk              /*!< Rising trigger event configuration bit of line 2 */
#define EINT_RTEN_RTEN3_Pos           (3U)
#define EINT_RTEN_RTEN3_Msk           (0x1UL << EINT_RTEN_RTEN3_Pos)   /*!< 0x00000008 */
#define EINT_RTEN_RTEN3               EINT_RTEN_RTEN3_Msk              /*!< Rising trigger event configuration bit of line 3 */
#define EINT_RTEN_RTEN4_Pos           (4U)
#define EINT_RTEN_RTEN4_Msk           (0x1UL << EINT_RTEN_RTEN4_Pos)   /*!< 0x00000010 */
#define EINT_RTEN_RTEN4               EINT_RTEN_RTEN4_Msk              /*!< Rising trigger event configuration bit of line 4 */
#define EINT_RTEN_RTEN5_Pos           (5U)
#define EINT_RTEN_RTEN5_Msk           (0x1UL << EINT_RTEN_RTEN5_Pos)   /*!< 0x00000020 */
#define EINT_RTEN_RTEN5               EINT_RTEN_RTEN5_Msk              /*!< Rising trigger event configuration bit of line 5 */
#define EINT_RTEN_RTEN6_Pos           (6U)
#define EINT_RTEN_RTEN6_Msk           (0x1UL << EINT_RTEN_RTEN6_Pos)   /*!< 0x00000040 */
#define EINT_RTEN_RTEN6               EINT_RTEN_RTEN6_Msk              /*!< Rising trigger event configuration bit of line 6 */
#define EINT_RTEN_RTEN7_Pos           (7U)
#define EINT_RTEN_RTEN7_Msk           (0x1UL << EINT_RTEN_RTEN7_Pos)   /*!< 0x00000080 */
#define EINT_RTEN_RTEN7               EINT_RTEN_RTEN7_Msk              /*!< Rising trigger event configuration bit of line 7 */
#define EINT_RTEN_RTEN8_Pos           (8U)
#define EINT_RTEN_RTEN8_Msk           (0x1UL << EINT_RTEN_RTEN8_Pos)   /*!< 0x00000100 */
#define EINT_RTEN_RTEN8               EINT_RTEN_RTEN8_Msk              /*!< Rising trigger event configuration bit of line 8 */
#define EINT_RTEN_RTEN9_Pos           (9U)
#define EINT_RTEN_RTEN9_Msk           (0x1UL << EINT_RTEN_RTEN9_Pos)   /*!< 0x00000200 */
#define EINT_RTEN_RTEN9               EINT_RTEN_RTEN9_Msk              /*!< Rising trigger event configuration bit of line 9 */
#define EINT_RTEN_RTEN16_Pos          (16U)
#define EINT_RTEN_RTEN16_Msk          (0x1UL << EINT_RTEN_RTEN16_Pos)  /*!< 0x00010000 */
#define EINT_RTEN_RTEN16              EINT_RTEN_RTEN16_Msk             /*!< Rising trigger event configuration bit of line 16 */
#define EINT_RTEN_RTEN17_Pos          (17U)
#define EINT_RTEN_RTEN17_Msk          (0x1UL << EINT_RTEN_RTEN17_Pos)  /*!< 0x00020000 */
#define EINT_RTEN_RTEN17              EINT_RTEN_RTEN17_Msk             /*!< Rising trigger event configuration bit of line 17 */

/* ============================================  Bit definition for EINT_FTEN register  ============================================= */
#define EINT_FTEN_FTEN0_Pos           (0U)
#define EINT_FTEN_FTEN0_Msk           (0x1UL << EINT_FTEN_FTEN0_Pos)   /*!< 0x00000001 */
#define EINT_FTEN_FTEN0               EINT_FTEN_FTEN0_Msk              /*!< Falling trigger event configuration bit of line 0 */
#define EINT_FTEN_FTEN1_Pos           (1U)
#define EINT_FTEN_FTEN1_Msk           (0x1UL << EINT_FTEN_FTEN1_Pos)   /*!< 0x00000002 */
#define EINT_FTEN_FTEN1               EINT_FTEN_FTEN1_Msk              /*!< Falling trigger event configuration bit of line 1 */
#define EINT_FTEN_FTEN2_Pos           (2U)
#define EINT_FTEN_FTEN2_Msk           (0x1UL << EINT_FTEN_FTEN2_Pos)   /*!< 0x00000004 */
#define EINT_FTEN_FTEN2               EINT_FTEN_FTEN2_Msk              /*!< Falling trigger event configuration bit of line 2 */
#define EINT_FTEN_FTEN3_Pos           (3U)
#define EINT_FTEN_FTEN3_Msk           (0x1UL << EINT_FTEN_FTEN3_Pos)   /*!< 0x00000008 */
#define EINT_FTEN_FTEN3               EINT_FTEN_FTEN3_Msk              /*!< Falling trigger event configuration bit of line 3 */
#define EINT_FTEN_FTEN4_Pos           (4U)
#define EINT_FTEN_FTEN4_Msk           (0x1UL << EINT_FTEN_FTEN4_Pos)   /*!< 0x00000010 */
#define EINT_FTEN_FTEN4               EINT_FTEN_FTEN4_Msk              /*!< Falling trigger event configuration bit of line 4 */
#define EINT_FTEN_FTEN5_Pos           (5U)
#define EINT_FTEN_FTEN5_Msk           (0x1UL << EINT_FTEN_FTEN5_Pos)   /*!< 0x00000020 */
#define EINT_FTEN_FTEN5               EINT_FTEN_FTEN5_Msk              /*!< Falling trigger event configuration bit of line 5 */
#define EINT_FTEN_FTEN6_Pos           (6U)
#define EINT_FTEN_FTEN6_Msk           (0x1UL << EINT_FTEN_FTEN6_Pos)   /*!< 0x00000040 */
#define EINT_FTEN_FTEN6               EINT_FTEN_FTEN6_Msk              /*!< Falling trigger event configuration bit of line 6 */
#define EINT_FTEN_FTEN7_Pos           (7U)
#define EINT_FTEN_FTEN7_Msk           (0x1UL << EINT_FTEN_FTEN7_Pos)   /*!< 0x00000080 */
#define EINT_FTEN_FTEN7               EINT_FTEN_FTEN7_Msk              /*!< Falling trigger event configuration bit of line 7 */
#define EINT_FTEN_FTEN8_Pos           (8U)
#define EINT_FTEN_FTEN8_Msk           (0x1UL << EINT_FTEN_FTEN8_Pos)   /*!< 0x00000100 */
#define EINT_FTEN_FTEN8               EINT_FTEN_FTEN8_Msk              /*!< Falling trigger event configuration bit of line 8 */
#define EINT_FTEN_FTEN9_Pos           (9U)
#define EINT_FTEN_FTEN9_Msk           (0x1UL << EINT_FTEN_FTEN9_Pos)   /*!< 0x00000200 */
#define EINT_FTEN_FTEN9               EINT_FTEN_FTEN9_Msk              /*!< Falling trigger event configuration bit of line 9 */
#define EINT_FTEN_FTEN16_Pos          (16U)
#define EINT_FTEN_FTEN16_Msk          (0x1UL << EINT_FTEN_FTEN16_Pos)  /*!< 0x00010000 */
#define EINT_FTEN_FTEN16              EINT_FTEN_FTEN16_Msk             /*!< Falling trigger event configuration bit of line 16 */
#define EINT_FTEN_FTEN17_Pos          (17U)
#define EINT_FTEN_FTEN17_Msk          (0x1UL << EINT_FTEN_FTEN17_Pos)  /*!< 0x00020000 */
#define EINT_FTEN_FTEN17              EINT_FTEN_FTEN17_Msk             /*!< Falling trigger event configuration bit of line 17 */

/* ===========================================  Bit definition for EINT_SWIEN register  ============================================ */
#define EINT_SWIEN_SWIEN0_Pos         (0U)
#define EINT_SWIEN_SWIEN0_Msk         (0x1UL << EINT_SWIEN_SWIEN0_Pos)   /*!< 0x00000001 */
#define EINT_SWIEN_SWIEN0             EINT_SWIEN_SWIEN0_Msk              /*!< Software Interrupt on line 0 */
#define EINT_SWIEN_SWIEN1_Pos         (1U)
#define EINT_SWIEN_SWIEN1_Msk         (0x1UL << EINT_SWIEN_SWIEN1_Pos)   /*!< 0x00000002 */
#define EINT_SWIEN_SWIEN1             EINT_SWIEN_SWIEN1_Msk              /*!< Software Interrupt on line 1 */
#define EINT_SWIEN_SWIEN2_Pos         (2U)
#define EINT_SWIEN_SWIEN2_Msk         (0x1UL << EINT_SWIEN_SWIEN2_Pos)   /*!< 0x00000004 */
#define EINT_SWIEN_SWIEN2             EINT_SWIEN_SWIEN2_Msk              /*!< Software Interrupt on line 2 */
#define EINT_SWIEN_SWIEN3_Pos         (3U)
#define EINT_SWIEN_SWIEN3_Msk         (0x1UL << EINT_SWIEN_SWIEN3_Pos)   /*!< 0x00000008 */
#define EINT_SWIEN_SWIEN3             EINT_SWIEN_SWIEN3_Msk              /*!< Software Interrupt on line 3 */
#define EINT_SWIEN_SWIEN4_Pos         (4U)
#define EINT_SWIEN_SWIEN4_Msk         (0x1UL << EINT_SWIEN_SWIEN4_Pos)   /*!< 0x00000010 */
#define EINT_SWIEN_SWIEN4             EINT_SWIEN_SWIEN4_Msk              /*!< Software Interrupt on line 4 */
#define EINT_SWIEN_SWIEN5_Pos         (5U)
#define EINT_SWIEN_SWIEN5_Msk         (0x1UL << EINT_SWIEN_SWIEN5_Pos)   /*!< 0x00000020 */
#define EINT_SWIEN_SWIEN5             EINT_SWIEN_SWIEN5_Msk              /*!< Software Interrupt on line 5 */
#define EINT_SWIEN_SWIEN6_Pos         (6U)
#define EINT_SWIEN_SWIEN6_Msk         (0x1UL << EINT_SWIEN_SWIEN6_Pos)   /*!< 0x00000040 */
#define EINT_SWIEN_SWIEN6             EINT_SWIEN_SWIEN6_Msk              /*!< Software Interrupt on line 6 */
#define EINT_SWIEN_SWIEN7_Pos         (7U)
#define EINT_SWIEN_SWIEN7_Msk         (0x1UL << EINT_SWIEN_SWIEN7_Pos)   /*!< 0x00000080 */
#define EINT_SWIEN_SWIEN7             EINT_SWIEN_SWIEN7_Msk              /*!< Software Interrupt on line 7 */
#define EINT_SWIEN_SWIEN8_Pos         (8U)
#define EINT_SWIEN_SWIEN8_Msk         (0x1UL << EINT_SWIEN_SWIEN8_Pos)   /*!< 0x00000100 */
#define EINT_SWIEN_SWIEN8             EINT_SWIEN_SWIEN8_Msk              /*!< Software Interrupt on line 8 */
#define EINT_SWIEN_SWIEN9_Pos         (9U)
#define EINT_SWIEN_SWIEN9_Msk         (0x1UL << EINT_SWIEN_SWIEN9_Pos)   /*!< 0x00000200 */
#define EINT_SWIEN_SWIEN9             EINT_SWIEN_SWIEN9_Msk              /*!< Software Interrupt on line 9 */
#define EINT_SWIEN_SWIEN16_Pos        (16U)
#define EINT_SWIEN_SWIEN16_Msk        (0x1UL << EINT_SWIEN_SWIEN16_Pos)  /*!< 0x00010000 */
#define EINT_SWIEN_SWIEN16            EINT_SWIEN_SWIEN16_Msk             /*!< Software Interrupt on line 16 */
#define EINT_SWIEN_SWIEN17_Pos        (17U)
#define EINT_SWIEN_SWIEN17_Msk        (0x1UL << EINT_SWIEN_SWIEN17_Pos)  /*!< 0x00020000 */
#define EINT_SWIEN_SWIEN17            EINT_SWIEN_SWIEN17_Msk             /*!< Software Interrupt on line 17 */

/* ============================================  Bit definition for EINT_IPEND register  ============================================ */
#define EINT_IPEND_IPEND0_Pos         (0U)
#define EINT_IPEND_IPEND0_Msk         (0x1UL << EINT_IPEND_IPEND0_Pos)   /*!< 0x00000001 */
#define EINT_IPEND_IPEND0             EINT_IPEND_IPEND0_Msk              /*!< Pending bit for line 0 */
#define EINT_IPEND_IPEND1_Pos         (1U)
#define EINT_IPEND_IPEND1_Msk         (0x1UL << EINT_IPEND_IPEND1_Pos)   /*!< 0x00000002 */
#define EINT_IPEND_IPEND1             EINT_IPEND_IPEND1_Msk              /*!< Pending bit for line 1 */
#define EINT_IPEND_IPEND2_Pos         (2U)
#define EINT_IPEND_IPEND2_Msk         (0x1UL << EINT_IPEND_IPEND2_Pos)   /*!< 0x00000004 */
#define EINT_IPEND_IPEND2             EINT_IPEND_IPEND2_Msk              /*!< Pending bit for line 2 */
#define EINT_IPEND_IPEND3_Pos         (3U)
#define EINT_IPEND_IPEND3_Msk         (0x1UL << EINT_IPEND_IPEND3_Pos)   /*!< 0x00000008 */
#define EINT_IPEND_IPEND3             EINT_IPEND_IPEND3_Msk              /*!< Pending bit for line 3 */
#define EINT_IPEND_IPEND4_Pos         (4U)
#define EINT_IPEND_IPEND4_Msk         (0x1UL << EINT_IPEND_IPEND4_Pos)   /*!< 0x00000010 */
#define EINT_IPEND_IPEND4             EINT_IPEND_IPEND4_Msk              /*!< Pending bit for line 4 */
#define EINT_IPEND_IPEND5_Pos         (5U)
#define EINT_IPEND_IPEND5_Msk         (0x1UL << EINT_IPEND_IPEND5_Pos)   /*!< 0x00000020 */
#define EINT_IPEND_IPEND5             EINT_IPEND_IPEND5_Msk              /*!< Pending bit for line 5 */
#define EINT_IPEND_IPEND6_Pos         (6U)
#define EINT_IPEND_IPEND6_Msk         (0x1UL << EINT_IPEND_IPEND6_Pos)   /*!< 0x00000040 */
#define EINT_IPEND_IPEND6             EINT_IPEND_IPEND6_Msk              /*!< Pending bit for line 6 */
#define EINT_IPEND_IPEND7_Pos         (7U)
#define EINT_IPEND_IPEND7_Msk         (0x1UL << EINT_IPEND_IPEND7_Pos)   /*!< 0x00000080 */
#define EINT_IPEND_IPEND7             EINT_IPEND_IPEND7_Msk              /*!< Pending bit for line 7 */
#define EINT_IPEND_IPEND8_Pos         (8U)
#define EINT_IPEND_IPEND8_Msk         (0x1UL << EINT_IPEND_IPEND8_Pos)   /*!< 0x00000100 */
#define EINT_IPEND_IPEND8             EINT_IPEND_IPEND8_Msk              /*!< Pending bit for line 8 */
#define EINT_IPEND_IPEND9_Pos         (9U)
#define EINT_IPEND_IPEND9_Msk         (0x1UL << EINT_IPEND_IPEND9_Pos)   /*!< 0x00000200 */
#define EINT_IPEND_IPEND9             EINT_IPEND_IPEND9_Msk              /*!< Pending bit for line 9 */
#define EINT_IPEND_IPEND16_Pos        (16U)
#define EINT_IPEND_IPEND16_Msk        (0x1UL << EINT_IPEND_IPEND16_Pos)  /*!< 0x00010000 */
#define EINT_IPEND_IPEND16            EINT_IPEND_IPEND16_Msk             /*!< Pending bit for line 16 */
#define EINT_IPEND_IPEND17_Pos        (17U)
#define EINT_IPEND_IPEND17_Msk        (0x1UL << EINT_IPEND_IPEND17_Pos)  /*!< 0x00020000 */
#define EINT_IPEND_IPEND17            EINT_IPEND_IPEND17_Msk             /*!< Pending bit for line 17 */

/* ============================================  Bit definition for EINT_CFG0 register  ============================================= */
#define EINT_CFG0_EINT0_Pos           (0U)
#define EINT_CFG0_EINT0_0             (0x1UL << EINT_CFG0_EINT0_Pos)  /*!< 0x00000001 */
#define EINT_CFG0_EINT0_1             (0x2UL << EINT_CFG0_EINT0_Pos)  /*!< 0x00000002 */
#define EINT_CFG0_EINT0_2             (0x4UL << EINT_CFG0_EINT0_Pos)  /*!< 0x00000004 */
#define EINT_CFG0_EINT0_3             (0x8UL << EINT_CFG0_EINT0_Pos)  /*!< 0x00000008 */
#define EINT_CFG0_EINT0_Msk           (0xFUL << EINT_CFG0_EINT0_Pos)  /*!< 0x0000000F */
#define EINT_CFG0_EINT0               EINT_CFG0_EINT0_Msk
#define EINT_CFG0_EINT1_Pos           (4U)
#define EINT_CFG0_EINT1_0             (0x1UL << EINT_CFG0_EINT1_Pos)  /*!< 0x00000010 */
#define EINT_CFG0_EINT1_1             (0x2UL << EINT_CFG0_EINT1_Pos)  /*!< 0x00000020 */
#define EINT_CFG0_EINT1_2             (0x4UL << EINT_CFG0_EINT1_Pos)  /*!< 0x00000040 */
#define EINT_CFG0_EINT1_3             (0x8UL << EINT_CFG0_EINT1_Pos)  /*!< 0x00000080 */
#define EINT_CFG0_EINT1_Msk           (0xFUL << EINT_CFG0_EINT1_Pos)  /*!< 0x000000F0 */
#define EINT_CFG0_EINT1               EINT_CFG0_EINT1_Msk
#define EINT_CFG0_EINT2_Pos           (8U)
#define EINT_CFG0_EINT2_0             (0x1UL << EINT_CFG0_EINT2_Pos)  /*!< 0x00000100 */
#define EINT_CFG0_EINT2_1             (0x2UL << EINT_CFG0_EINT2_Pos)  /*!< 0x00000200 */
#define EINT_CFG0_EINT2_2             (0x4UL << EINT_CFG0_EINT2_Pos)  /*!< 0x00000400 */
#define EINT_CFG0_EINT2_3             (0x8UL << EINT_CFG0_EINT2_Pos)  /*!< 0x00000800 */
#define EINT_CFG0_EINT2_Msk           (0xFUL << EINT_CFG0_EINT2_Pos)  /*!< 0x00000F00 */
#define EINT_CFG0_EINT2               EINT_CFG0_EINT2_Msk
#define EINT_CFG0_EINT3_Pos           (12U)
#define EINT_CFG0_EINT3_0             (0x1UL << EINT_CFG0_EINT3_Pos)  /*!< 0x00001000 */
#define EINT_CFG0_EINT3_1             (0x2UL << EINT_CFG0_EINT3_Pos)  /*!< 0x00002000 */
#define EINT_CFG0_EINT3_2             (0x4UL << EINT_CFG0_EINT3_Pos)  /*!< 0x00004000 */
#define EINT_CFG0_EINT3_3             (0x8UL << EINT_CFG0_EINT3_Pos)  /*!< 0x00008000 */
#define EINT_CFG0_EINT3_Msk           (0xFUL << EINT_CFG0_EINT3_Pos)  /*!< 0x0000F000 */
#define EINT_CFG0_EINT3               EINT_CFG0_EINT3_Msk
#define EINT_CFG0_EINT4_Pos           (16U)
#define EINT_CFG0_EINT4_0             (0x1UL << EINT_CFG0_EINT4_Pos)  /*!< 0x00010000 */
#define EINT_CFG0_EINT4_1             (0x2UL << EINT_CFG0_EINT4_Pos)  /*!< 0x00020000 */
#define EINT_CFG0_EINT4_2             (0x4UL << EINT_CFG0_EINT4_Pos)  /*!< 0x00040000 */
#define EINT_CFG0_EINT4_3             (0x8UL << EINT_CFG0_EINT4_Pos)  /*!< 0x00080000 */
#define EINT_CFG0_EINT4_Msk           (0xFUL << EINT_CFG0_EINT4_Pos)  /*!< 0x000F0000 */
#define EINT_CFG0_EINT4               EINT_CFG0_EINT4_Msk
#define EINT_CFG0_EINT5_Pos           (20U)
#define EINT_CFG0_EINT5_0             (0x1UL << EINT_CFG0_EINT5_Pos)  /*!< 0x00100000 */
#define EINT_CFG0_EINT5_1             (0x2UL << EINT_CFG0_EINT5_Pos)  /*!< 0x00200000 */
#define EINT_CFG0_EINT5_2             (0x4UL << EINT_CFG0_EINT5_Pos)  /*!< 0x00400000 */
#define EINT_CFG0_EINT5_3             (0x8UL << EINT_CFG0_EINT5_Pos)  /*!< 0x00800000 */
#define EINT_CFG0_EINT5_Msk           (0xFUL << EINT_CFG0_EINT5_Pos)  /*!< 0x00F00000 */
#define EINT_CFG0_EINT5               EINT_CFG0_EINT5_Msk
#define EINT_CFG0_EINT6_Pos           (24U)
#define EINT_CFG0_EINT6_0             (0x1UL << EINT_CFG0_EINT6_Pos)  /*!< 0x01000000 */
#define EINT_CFG0_EINT6_1             (0x2UL << EINT_CFG0_EINT6_Pos)  /*!< 0x02000000 */
#define EINT_CFG0_EINT6_2             (0x4UL << EINT_CFG0_EINT6_Pos)  /*!< 0x04000000 */
#define EINT_CFG0_EINT6_3             (0x8UL << EINT_CFG0_EINT6_Pos)  /*!< 0x08000000 */
#define EINT_CFG0_EINT6_Msk           (0xFUL << EINT_CFG0_EINT6_Pos)  /*!< 0x0F000000 */
#define EINT_CFG0_EINT6               EINT_CFG0_EINT6_Msk
#define EINT_CFG0_EINT7_Pos           (28U)
#define EINT_CFG0_EINT7_0             (0x1UL << EINT_CFG0_EINT7_Pos)  /*!< 0x10000000 */
#define EINT_CFG0_EINT7_1             (0x2UL << EINT_CFG0_EINT7_Pos)  /*!< 0x20000000 */
#define EINT_CFG0_EINT7_2             (0x4UL << EINT_CFG0_EINT7_Pos)  /*!< 0x40000000 */
#define EINT_CFG0_EINT7_3             (0x8UL << EINT_CFG0_EINT7_Pos)  /*!< 0x80000000 */
#define EINT_CFG0_EINT7_Msk           (0xFUL << EINT_CFG0_EINT7_Pos)  /*!< 0xF0000000 */
#define EINT_CFG0_EINT7               EINT_CFG0_EINT7_Msk

/* ============================================  Bit definition for EINT_CFG1 register  ============================================= */
#define EINT_CFG1_EINT8_Pos           (0U)
#define EINT_CFG1_EINT8_0             (0x1UL << EINT_CFG1_EINT8_Pos)  /*!< 0x00000001 */
#define EINT_CFG1_EINT8_1             (0x2UL << EINT_CFG1_EINT8_Pos)  /*!< 0x00000002 */
#define EINT_CFG1_EINT8_2             (0x4UL << EINT_CFG1_EINT8_Pos)  /*!< 0x00000004 */
#define EINT_CFG1_EINT8_3             (0x8UL << EINT_CFG1_EINT8_Pos)  /*!< 0x00000008 */
#define EINT_CFG1_EINT8_Msk           (0xFUL << EINT_CFG1_EINT8_Pos)  /*!< 0x0000000F */
#define EINT_CFG1_EINT8               EINT_CFG1_EINT8_Msk
#define EINT_CFG1_EINT9_Pos           (4U)
#define EINT_CFG1_EINT9_0             (0x1UL << EINT_CFG1_EINT9_Pos)  /*!< 0x00000010 */
#define EINT_CFG1_EINT9_1             (0x2UL << EINT_CFG1_EINT9_Pos)  /*!< 0x00000020 */
#define EINT_CFG1_EINT9_2             (0x4UL << EINT_CFG1_EINT9_Pos)  /*!< 0x00000040 */
#define EINT_CFG1_EINT9_3             (0x8UL << EINT_CFG1_EINT9_Pos)  /*!< 0x00000080 */
#define EINT_CFG1_EINT9_Msk           (0xFUL << EINT_CFG1_EINT9_Pos)  /*!< 0x000000F0 */
#define EINT_CFG1_EINT9               EINT_CFG1_EINT9_Msk


/* ================================================================================================================================== */
/* =============================================================  ATMR  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for ATMR_CR1 register  ============================================ */
#define ATMR_CR1_CNTEN_Pos            (0U)                            /*!< Counter enable */
#define ATMR_CR1_CNTEN_Msk            (0x1UL << ATMR_CR1_CNTEN_Pos)   /*!< 0x00000001 */
#define ATMR_CR1_CNTEN                ATMR_CR1_CNTEN_Msk
#define ATMR_CR1_UDISEN_Pos           (1U)                            /*!< Update disable */
#define ATMR_CR1_UDISEN_Msk           (0x1UL << ATMR_CR1_UDISEN_Pos)  /*!< 0x00000002 */
#define ATMR_CR1_UDISEN               ATMR_CR1_UDISEN_Msk
#define ATMR_CR1_URSSEL_Pos           (2U)                            /*!< Update request source */
#define ATMR_CR1_URSSEL_Msk           (0x1UL << ATMR_CR1_URSSEL_Pos)  /*!< 0x00000004 */
#define ATMR_CR1_URSSEL               ATMR_CR1_URSSEL_Msk
#define ATMR_CR1_SPMEN_Pos            (3U)                            /*!< One-pulse mode */
#define ATMR_CR1_SPMEN_Msk            (0x1UL << ATMR_CR1_SPMEN_Pos)   /*!< 0x00000008 */
#define ATMR_CR1_SPMEN                ATMR_CR1_SPMEN_Msk
#define ATMR_CR1_CNTDIR_Pos           (4U)                            /*!< Direction */
#define ATMR_CR1_CNTDIR_Msk           (0x1UL << ATMR_CR1_CNTDIR_Pos)  /*!< 0x00000010 */
#define ATMR_CR1_CNTDIR               ATMR_CR1_CNTDIR_Msk
#define ATMR_CR1_CAMSEL_Pos           (5U)                            /*!< Center-aligned mode selection */
#define ATMR_CR1_CAMSEL_0             (0x1UL << ATMR_CR1_CAMSEL_Pos)  /*!< 0x00000020 */
#define ATMR_CR1_CAMSEL_1             (0x2UL << ATMR_CR1_CAMSEL_Pos)  /*!< 0x00000040 */
#define ATMR_CR1_CAMSEL_Msk           (0x3UL << ATMR_CR1_CAMSEL_Pos)  /*!< 0x00000060 */
#define ATMR_CR1_CAMSEL               ATMR_CR1_CAMSEL_Msk
#define ATMR_CR1_ARPEN_Pos            (7U)                            /*!< Auto-reload preload enable */
#define ATMR_CR1_ARPEN_Msk            (0x1UL << ATMR_CR1_ARPEN_Pos)   /*!< 0x00000080 */
#define ATMR_CR1_ARPEN                ATMR_CR1_ARPEN_Msk
#define ATMR_CR1_CLKDIV_Pos           (8U)                            /*!< Clock division */
#define ATMR_CR1_CLKDIV_0             (0x1UL << ATMR_CR1_CLKDIV_Pos)  /*!< 0x00000100 */
#define ATMR_CR1_CLKDIV_1             (0x2UL << ATMR_CR1_CLKDIV_Pos)  /*!< 0x00000200 */
#define ATMR_CR1_CLKDIV_Msk           (0x3UL << ATMR_CR1_CLKDIV_Pos)  /*!< 0x00000300 */
#define ATMR_CR1_CLKDIV               ATMR_CR1_CLKDIV_Msk
#define ATMR_CR1_BCS_Pos              (10U)                           /*!< BRK Source Selection */
#define ATMR_CR1_BCS_0                (0x1UL << ATMR_CR1_BCS_Pos)     /*!< 0x00000400 */
#define ATMR_CR1_BCS_1                (0x2UL << ATMR_CR1_BCS_Pos)     /*!< 0x00000800 */
#define ATMR_CR1_BCS_Msk              (0x3UL << ATMR_CR1_BCS_Pos)     /*!< 0x00000C00 */
#define ATMR_CR1_BCS                  ATMR_CR1_BCS_Msk

/* ============================================  Bit definition for ATMR_CR2 register  ============================================ */
#define ATMR_CR2_CCPEN_Pos            (0U)                             /*!< Capture/compare preloaded control */
#define ATMR_CR2_CCPEN_Msk            (0x1UL << ATMR_CR2_CCPEN_Pos)    /*!< 0x00000001 */
#define ATMR_CR2_CCPEN                ATMR_CR2_CCPEN_Msk
#define ATMR_CR2_CCUSEL_Pos           (2U)                             /*!< Capture/compare control update selection */
#define ATMR_CR2_CCUSEL_Msk           (0x1UL << ATMR_CR2_CCUSEL_Pos)   /*!< 0x00000004 */
#define ATMR_CR2_CCUSEL               ATMR_CR2_CCUSEL_Msk
#define ATMR_CR2_MMSEL_Pos            (4U)                             /*!< Master mode selection */
#define ATMR_CR2_MMSEL_0              (0x1UL << ATMR_CR2_MMSEL_Pos)    /*!< 0x00000010 */
#define ATMR_CR2_MMSEL_1              (0x2UL << ATMR_CR2_MMSEL_Pos)    /*!< 0x00000020 */
#define ATMR_CR2_MMSEL_2              (0x4UL << ATMR_CR2_MMSEL_Pos)    /*!< 0x00000040 */
#define ATMR_CR2_MMSEL_Msk            (0x7UL << ATMR_CR2_MMSEL_Pos)    /*!< 0x00000070 */
#define ATMR_CR2_MMSEL                ATMR_CR2_MMSEL_Msk
#define ATMR_CR2_OC0OIS_Pos           (8U)                             /*!< Output Idle state 0 */
#define ATMR_CR2_OC0OIS_Msk           (0x1UL << ATMR_CR2_OC0OIS_Pos)   /*!< 0x00000100 */
#define ATMR_CR2_OC0OIS               ATMR_CR2_OC0OIS_Msk
#define ATMR_CR2_OC0NOIS_Pos          (9U)                             /*!< Output Idle state 0 */
#define ATMR_CR2_OC0NOIS_Msk          (0x1UL << ATMR_CR2_OC0NOIS_Pos)  /*!< 0x00000200 */
#define ATMR_CR2_OC0NOIS              ATMR_CR2_OC0NOIS_Msk
#define ATMR_CR2_OC1OIS_Pos           (10U)                            /*!< Output Idle state 1 */
#define ATMR_CR2_OC1OIS_Msk           (0x1UL << ATMR_CR2_OC1OIS_Pos)   /*!< 0x00000400 */
#define ATMR_CR2_OC1OIS               ATMR_CR2_OC1OIS_Msk
#define ATMR_CR2_OC1NOIS_Pos          (11U)                            /*!< Output Idle state 1 */
#define ATMR_CR2_OC1NOIS_Msk          (0x1UL << ATMR_CR2_OC1NOIS_Pos)  /*!< 0x00000800 */
#define ATMR_CR2_OC1NOIS              ATMR_CR2_OC1NOIS_Msk
#define ATMR_CR2_OC2OIS_Pos           (12U)                            /*!< Output Idle state 2 */
#define ATMR_CR2_OC2OIS_Msk           (0x1UL << ATMR_CR2_OC2OIS_Pos)   /*!< 0x00001000 */
#define ATMR_CR2_OC2OIS               ATMR_CR2_OC2OIS_Msk
#define ATMR_CR2_OC2NOIS_Pos          (13U)                            /*!< Output Idle state 2 */
#define ATMR_CR2_OC2NOIS_Msk          (0x1UL << ATMR_CR2_OC2NOIS_Pos)  /*!< 0x00002000 */
#define ATMR_CR2_OC2NOIS              ATMR_CR2_OC2NOIS_Msk

/* ===========================================  Bit definition for ATMR_SMCR register  ============================================ */
#define ATMR_SMCR_SMFSEL_Pos          (0U)                             /*!< Slave mode selection */
#define ATMR_SMCR_SMFSEL_0            (0x1UL << ATMR_SMCR_SMFSEL_Pos)  /*!< 0x00000001 */
#define ATMR_SMCR_SMFSEL_1            (0x2UL << ATMR_SMCR_SMFSEL_Pos)  /*!< 0x00000002 */
#define ATMR_SMCR_SMFSEL_2            (0x4UL << ATMR_SMCR_SMFSEL_Pos)  /*!< 0x00000004 */
#define ATMR_SMCR_SMFSEL_Msk          (0x7UL << ATMR_SMCR_SMFSEL_Pos)  /*!< 0x00000007 */
#define ATMR_SMCR_SMFSEL              ATMR_SMCR_SMFSEL_Msk
#define ATMR_SMCR_TRGSEL_Pos          (4U)                             /*!< Trigger selection */
#define ATMR_SMCR_TRGSEL_0            (0x1UL << ATMR_SMCR_TRGSEL_Pos)  /*!< 0x00000010 */
#define ATMR_SMCR_TRGSEL_1            (0x2UL << ATMR_SMCR_TRGSEL_Pos)  /*!< 0x00000020 */
#define ATMR_SMCR_TRGSEL_Msk          (0x3UL << ATMR_SMCR_TRGSEL_Pos)  /*!< 0x00000030 */
#define ATMR_SMCR_TRGSEL              ATMR_SMCR_TRGSEL_Msk
#define ATMR_SMCR_ETFCFG_Pos          (8U)                             /*!< External trigger filter */
#define ATMR_SMCR_ETFCFG_0            (0x1UL << ATMR_SMCR_ETFCFG_Pos)  /*!< 0x00000100 */
#define ATMR_SMCR_ETFCFG_1            (0x2UL << ATMR_SMCR_ETFCFG_Pos)  /*!< 0x00000200 */
#define ATMR_SMCR_ETFCFG_2            (0x4UL << ATMR_SMCR_ETFCFG_Pos)  /*!< 0x00000400 */
#define ATMR_SMCR_ETFCFG_3            (0x8UL << ATMR_SMCR_ETFCFG_Pos)  /*!< 0x00000800 */
#define ATMR_SMCR_ETFCFG_Msk          (0xFUL << ATMR_SMCR_ETFCFG_Pos)  /*!< 0x00000F00 */
#define ATMR_SMCR_ETFCFG              ATMR_SMCR_ETFCFG_Msk
#define ATMR_SMCR_ETPCFG_Pos          (12U)                            /*!< External trigger prescaler */
#define ATMR_SMCR_ETPCFG_0            (0x1UL << ATMR_SMCR_ETPCFG_Pos)  /*!< 0x00001000 */
#define ATMR_SMCR_ETPCFG_1            (0x2UL << ATMR_SMCR_ETPCFG_Pos)  /*!< 0x00002000 */
#define ATMR_SMCR_ETPCFG_Msk          (0x3UL << ATMR_SMCR_ETPCFG_Pos)  /*!< 0x00003000 */
#define ATMR_SMCR_ETPCFG              ATMR_SMCR_ETPCFG_Msk
#define ATMR_SMCR_ETPOL_Pos           (15U)                            /*!< External trigger polarity */
#define ATMR_SMCR_ETPOL_Msk           (0x1UL << ATMR_SMCR_ETPOL_Pos)   /*!< 0x00008000 */
#define ATMR_SMCR_ETPOL               ATMR_SMCR_ETPOL_Msk

/* ============================================  Bit definition for ATMR_IER register  ============================================= */
#define ATMR_IER_UIEN_Pos             (0U)                            /*!< Update interrupt enable */
#define ATMR_IER_UIEN_Msk             (0x1UL << ATMR_IER_UIEN_Pos)    /*!< 0x00000001 */
#define ATMR_IER_UIEN                 ATMR_IER_UIEN_Msk
#define ATMR_IER_CC0IEN_Pos           (1U)                            /*!< Capture/Compare 0 interrupt enable */
#define ATMR_IER_CC0IEN_Msk           (0x1UL << ATMR_IER_CC0IEN_Pos)  /*!< 0x00000002 */
#define ATMR_IER_CC0IEN               ATMR_IER_CC0IEN_Msk
#define ATMR_IER_CC1IEN_Pos           (2U)                            /*!< Capture/Compare 1 interrupt enable */
#define ATMR_IER_CC1IEN_Msk           (0x1UL << ATMR_IER_CC1IEN_Pos)  /*!< 0x00000004 */
#define ATMR_IER_CC1IEN               ATMR_IER_CC1IEN_Msk
#define ATMR_IER_CC2IEN_Pos           (3U)                            /*!< Capture/Compare 2 interrupt enable */
#define ATMR_IER_CC2IEN_Msk           (0x1UL << ATMR_IER_CC2IEN_Pos)  /*!< 0x00000008 */
#define ATMR_IER_CC2IEN               ATMR_IER_CC2IEN_Msk
#define ATMR_IER_COMIEN_Pos           (5U)                            /*!< COM interrupt enable */
#define ATMR_IER_COMIEN_Msk           (0x1UL << ATMR_IER_COMIEN_Pos)  /*!< 0x00000020 */
#define ATMR_IER_COMIEN               ATMR_IER_COMIEN_Msk
#define ATMR_IER_TRGIEN_Pos           (6U)                            /*!< Trigger interrupt enable */
#define ATMR_IER_TRGIEN_Msk           (0x1UL << ATMR_IER_TRGIEN_Pos)  /*!< 0x00000040 */
#define ATMR_IER_TRGIEN               ATMR_IER_TRGIEN_Msk
#define ATMR_IER_BRKIEN_Pos           (7U)                            /*!< Break interrupt enable */
#define ATMR_IER_BRKIEN_Msk           (0x1UL << ATMR_IER_BRKIEN_Pos)  /*!< 0x00000080 */
#define ATMR_IER_BRKIEN               ATMR_IER_BRKIEN_Msk

/* =============================================  Bit definition for ATMR_SR register  ============================================= */
#define ATMR_SR_UIFLG_Pos             (0U)                             /*!< Update interrupt flag */
#define ATMR_SR_UIFLG_Msk             (0x1UL << ATMR_SR_UIFLG_Pos)     /*!< 0x00000001 */
#define ATMR_SR_UIFLG                 ATMR_SR_UIFLG_Msk
#define ATMR_SR_CC0IFLG_Pos           (1U)                             /*!< Capture/compare 0 interrupt flag */
#define ATMR_SR_CC0IFLG_Msk           (0x1UL << ATMR_SR_CC0IFLG_Pos)   /*!< 0x00000002 */
#define ATMR_SR_CC0IFLG               ATMR_SR_CC0IFLG_Msk
#define ATMR_SR_CC1IFLG_Pos           (2U)                             /*!< Capture/Compare 1 interrupt flag */
#define ATMR_SR_CC1IFLG_Msk           (0x1UL << ATMR_SR_CC1IFLG_Pos)   /*!< 0x00000004 */
#define ATMR_SR_CC1IFLG               ATMR_SR_CC1IFLG_Msk
#define ATMR_SR_CC2IFLG_Pos           (3U)                             /*!< Capture/Compare 2 interrupt flag */
#define ATMR_SR_CC2IFLG_Msk           (0x1UL << ATMR_SR_CC2IFLG_Pos)   /*!< 0x00000008 */
#define ATMR_SR_CC2IFLG               ATMR_SR_CC2IFLG_Msk
#define ATMR_SR_COMIFLG_Pos           (5U)                             /*!< COM interrupt flag */
#define ATMR_SR_COMIFLG_Msk           (0x1UL << ATMR_SR_COMIFLG_Pos)   /*!< 0x00000020 */
#define ATMR_SR_COMIFLG               ATMR_SR_COMIFLG_Msk
#define ATMR_SR_TRGIFLG_Pos           (6U)                             /*!< Trigger interrupt flag */
#define ATMR_SR_TRGIFLG_Msk           (0x1UL << ATMR_SR_TRGIFLG_Pos)   /*!< 0x00000040 */
#define ATMR_SR_TRGIFLG               ATMR_SR_TRGIFLG_Msk
#define ATMR_SR_BRKIFLG_Pos           (7U)                             /*!< Break interrupt flag */
#define ATMR_SR_BRKIFLG_Msk           (0x1UL << ATMR_SR_BRKIFLG_Pos)   /*!< 0x00000080 */
#define ATMR_SR_BRKIFLG               ATMR_SR_BRKIFLG_Msk
#define ATMR_SR_CC0RCFLG_Pos          (9U)                             /*!< Repeated capture/compare 0 interrupt flag */
#define ATMR_SR_CC0RCFLG_Msk          (0x1UL << ATMR_SR_CC0RCFLG_Pos)  /*!< 0x00000200 */
#define ATMR_SR_CC0RCFLG              ATMR_SR_CC0RCFLG_Msk
#define ATMR_SR_CC1RCFLG_Pos          (10U)                            /*!< Repeated capture/Compare 1 interrupt flag */
#define ATMR_SR_CC1RCFLG_Msk          (0x1UL << ATMR_SR_CC1RCFLG_Pos)  /*!< 0x00000400 */
#define ATMR_SR_CC1RCFLG              ATMR_SR_CC1RCFLG_Msk
#define ATMR_SR_CC2RCFLG_Pos          (11U)                            /*!< Repeated capture/Compare 2 interrupt flag */
#define ATMR_SR_CC2RCFLG_Msk          (0x1UL << ATMR_SR_CC2RCFLG_Pos)  /*!< 0x00000800 */
#define ATMR_SR_CC2RCFLG              ATMR_SR_CC2RCFLG_Msk

/* =============================================  Bit definition for ATMR_CEG register  ============================================= */
#define ATMR_CEG_UEG_Pos              (0U)                           /*!< Update generation */
#define ATMR_CEG_UEG_Msk              (0x1UL << ATMR_CEG_UEG_Pos)    /*!< 0x00000001 */
#define ATMR_CEG_UEG                  ATMR_CEG_UEG_Msk
#define ATMR_CEG_CC0EG_Pos            (1U)                           /*!< Capture/compare 0 generation */
#define ATMR_CEG_CC0EG_Msk            (0x1UL << ATMR_CEG_CC0EG_Pos)  /*!< 0x00000002 */
#define ATMR_CEG_CC0EG                ATMR_CEG_CC0EG_Msk
#define ATMR_CEG_CC1EG_Pos            (2U)                           /*!< Capture/compare 1 generation */
#define ATMR_CEG_CC1EG_Msk            (0x1UL << ATMR_CEG_CC1EG_Pos)  /*!< 0x00000004 */
#define ATMR_CEG_CC1EG                ATMR_CEG_CC1EG_Msk
#define ATMR_CEG_CC2EG_Pos            (3U)                           /*!< Capture/compare 2 generation */
#define ATMR_CEG_CC2EG_Msk            (0x1UL << ATMR_CEG_CC2EG_Pos)  /*!< 0x00000008 */
#define ATMR_CEG_CC2EG                ATMR_CEG_CC2EG_Msk
#define ATMR_CEG_COMG_Pos             (5U)                           /*!< Capture/Compare control update generation */
#define ATMR_CEG_COMG_Msk             (0x1UL << ATMR_CEG_COMG_Pos)   /*!< 0x00000020 */
#define ATMR_CEG_COMG                 ATMR_CEG_COMG_Msk
#define ATMR_CEG_TEG_Pos              (6U)                           /*!< Trigger generation */
#define ATMR_CEG_TEG_Msk              (0x1UL << ATMR_CEG_TEG_Pos)    /*!< 0x00000040 */
#define ATMR_CEG_TEG                  ATMR_CEG_TEG_Msk
#define ATMR_CEG_BEG_Pos              (7U)                           /*!< Break generation */
#define ATMR_CEG_BEG_Msk              (0x1UL << ATMR_CEG_BEG_Pos)    /*!< 0x00000080 */
#define ATMR_CEG_BEG                  ATMR_CEG_BEG_Msk

/* ========================================  Bit definition for ATMR_CCM1_COMPARE register  ========================================= */
#define ATMR_CCM1_CC0SEL_Pos          (0U)                             /*!< Capture/Compare 0 selection */
#define ATMR_CCM1_CC0SEL_0            (0x1UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM1_CC0SEL_1            (0x2UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM1_CC0SEL_Msk          (0x3UL << ATMR_CCM1_CC0SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM1_CC0SEL              ATMR_CCM1_CC0SEL_Msk
#define ATMR_CCM1_OC0PEN_Pos          (3U)                             /*!< Output Compare 0 preload enable */
#define ATMR_CCM1_OC0PEN_Msk          (0x1UL << ATMR_CCM1_OC0PEN_Pos)  /*!< 0x00000008 */
#define ATMR_CCM1_OC0PEN              ATMR_CCM1_OC0PEN_Msk
#define ATMR_CCM1_OC0MOD_Pos          (4U)                             /*!< Output Compare 0 mode */
#define ATMR_CCM1_OC0MOD_0            (0x1UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000010 */
#define ATMR_CCM1_OC0MOD_1            (0x2UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000020 */
#define ATMR_CCM1_OC0MOD_2            (0x4UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000040 */
#define ATMR_CCM1_OC0MOD_Msk          (0x7UL << ATMR_CCM1_OC0MOD_Pos)  /*!< 0x00000070 */
#define ATMR_CCM1_OC0MOD              ATMR_CCM1_OC0MOD_Msk
#define ATMR_CCM1_OC0CEN_Pos          (7U)                             /*!< Output Compare 0 clear enable */
#define ATMR_CCM1_OC0CEN_Msk          (0x1UL << ATMR_CCM1_OC0CEN_Pos)  /*!< 0x00000080 */
#define ATMR_CCM1_OC0CEN              ATMR_CCM1_OC0CEN_Msk
#define ATMR_CCM1_CC1SEL_Pos          (8U)                             /*!< Capture/Compare 1 selection */
#define ATMR_CCM1_CC1SEL_0            (0x1UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM1_CC1SEL_1            (0x2UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM1_CC1SEL_Msk          (0x3UL << ATMR_CCM1_CC1SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM1_CC1SEL              ATMR_CCM1_CC1SEL_Msk
#define ATMR_CCM1_OC1PEN_Pos          (11U)                            /*!< Output Compare 1 preload enable */
#define ATMR_CCM1_OC1PEN_Msk          (0x1UL << ATMR_CCM1_OC1PEN_Pos)  /*!< 0x00000800 */
#define ATMR_CCM1_OC1PEN              ATMR_CCM1_OC1PEN_Msk
#define ATMR_CCM1_OC1MOD_Pos          (12U)                            /*!< Output Compare 1 mode */
#define ATMR_CCM1_OC1MOD_0            (0x1UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00001000 */
#define ATMR_CCM1_OC1MOD_1            (0x2UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00002000 */
#define ATMR_CCM1_OC1MOD_2            (0x4UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00004000 */
#define ATMR_CCM1_OC1MOD_Msk          (0x7UL << ATMR_CCM1_OC1MOD_Pos)  /*!< 0x00007000 */
#define ATMR_CCM1_OC1MOD              ATMR_CCM1_OC1MOD_Msk
#define ATMR_CCM1_OC1CEN_Pos          (15U)                            /*!< Output Compare 1 clear enable */
#define ATMR_CCM1_OC1CEN_Msk          (0x1UL << ATMR_CCM1_OC1CEN_Pos)  /*!< 0x00008000 */
#define ATMR_CCM1_OC1CEN              ATMR_CCM1_OC1CEN_Msk

/* ========================================  Bit definition for ATMR_CCM1_CAPTURE register  ========================================= */
#define ATMR_CCM1_IC0PSC_Pos          (2U)                             /*!< Input capture 0 prescaler */
#define ATMR_CCM1_IC0PSC_0            (0x1UL << ATMR_CCM1_IC0PSC_Pos)  /*!< 0x00000004 */
#define ATMR_CCM1_IC0PSC_1            (0x2UL << ATMR_CCM1_IC0PSC_Pos)  /*!< 0x00000008 */
#define ATMR_CCM1_IC0PSC_Msk          (0x3UL << ATMR_CCM1_IC0PSC_Pos)  /*!< 0x0000000C */
#define ATMR_CCM1_IC0PSC              ATMR_CCM1_IC0PSC_Msk
#define ATMR_CCM1_IC0F_Pos            (4U)                             /*!< Input capture 0 filter */
#define ATMR_CCM1_IC0F_0              (0x1UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000010 */
#define ATMR_CCM1_IC0F_1              (0x2UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000020 */
#define ATMR_CCM1_IC0F_2              (0x4UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000040 */
#define ATMR_CCM1_IC0F_3              (0x8UL << ATMR_CCM1_IC0F_Pos)    /*!< 0x00000080 */
#define ATMR_CCM1_IC0F_Msk            (0xFUL << ATMR_CCM1_IC0F_Pos)    /*!< 0x000000F0 */
#define ATMR_CCM1_IC0F                ATMR_CCM1_IC0F_Msk
#define ATMR_CCM1_IC1PSC_Pos          (10U)                            /*!< Input capture 1 prescaler */
#define ATMR_CCM1_IC1PSC_0            (0x1UL << ATMR_CCM1_IC1PSC_Pos)  /*!< 0x00000400 */
#define ATMR_CCM1_IC1PSC_1            (0x2UL << ATMR_CCM1_IC1PSC_Pos)  /*!< 0x00000800 */
#define ATMR_CCM1_IC1PSC_Msk          (0x3UL << ATMR_CCM1_IC1PSC_Pos)  /*!< 0x00000C00 */
#define ATMR_CCM1_IC1PSC              ATMR_CCM1_IC1PSC_Msk
#define ATMR_CCM1_IC1F_Pos            (12U)                            /*!< Input capture 1 filter */
#define ATMR_CCM1_IC1F_0              (0x1UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00001000 */
#define ATMR_CCM1_IC1F_1              (0x2UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00002000 */
#define ATMR_CCM1_IC1F_2              (0x4UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00004000 */
#define ATMR_CCM1_IC1F_3              (0x8UL << ATMR_CCM1_IC1F_Pos)    /*!< 0x00008000 */
#define ATMR_CCM1_IC1F_Msk            (0xFUL << ATMR_CCM1_IC1F_Pos)    /*!< 0x0000F000 */
#define ATMR_CCM1_IC1F                ATMR_CCM1_IC1F_Msk

/* ========================================  Bit definition for ATMR_CCM2_COMPARE register  ========================================= */
#define ATMR_CCM2_CC2SEL_Pos          (0U)                             /*!< Capture/Compare 2 selection */
#define ATMR_CCM2_CC2SEL_0            (0x1UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000001 */
#define ATMR_CCM2_CC2SEL_1            (0x2UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000002 */
#define ATMR_CCM2_CC2SEL_Msk          (0x3UL << ATMR_CCM2_CC2SEL_Pos)  /*!< 0x00000003 */
#define ATMR_CCM2_CC2SEL              ATMR_CCM2_CC2SEL_Msk
#define ATMR_CCM2_OC2PEN_Pos          (3U)                             /*!< Output compare 2 preload enable */
#define ATMR_CCM2_OC2PEN_Msk          (0x1UL << ATMR_CCM2_OC2PEN_Pos)  /*!< 0x00000008 */
#define ATMR_CCM2_OC2PEN              ATMR_CCM2_OC2PEN_Msk
#define ATMR_CCM2_OC2MOD_Pos          (4U)                             /*!< Output compare 2 mode */
#define ATMR_CCM2_OC2MOD_0            (0x1UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000010 */
#define ATMR_CCM2_OC2MOD_1            (0x2UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000020 */
#define ATMR_CCM2_OC2MOD_2            (0x4UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000040 */
#define ATMR_CCM2_OC2MOD_Msk          (0x7UL << ATMR_CCM2_OC2MOD_Pos)  /*!< 0x00000070 */
#define ATMR_CCM2_OC2MOD              ATMR_CCM2_OC2MOD_Msk
#define ATMR_CCM2_OC2CEN_Pos          (7U)                             /*!< Output compare 2 clear enable */
#define ATMR_CCM2_OC2CEN_Msk          (0x1UL << ATMR_CCM2_OC2CEN_Pos)  /*!< 0x00000080 */
#define ATMR_CCM2_OC2CEN              ATMR_CCM2_OC2CEN_Msk

/* ========================================  Bit definition for ATMR_CCM2 register  ========================================= */
#define ATMR_CCM2_IC2PSC_Pos          (2U)                             /*!< Input capture 2 prescaler */
#define ATMR_CCM2_IC2PSC_0            (0x1UL << ATMR_CCM2_IC2PSC_Pos)  /*!< 0x00000004 */
#define ATMR_CCM2_IC2PSC_1            (0x2UL << ATMR_CCM2_IC2PSC_Pos)  /*!< 0x00000008 */
#define ATMR_CCM2_IC2PSC_Msk          (0x3UL << ATMR_CCM2_IC2PSC_Pos)  /*!< 0x0000000C */
#define ATMR_CCM2_IC2PSC              ATMR_CCM2_IC2PSC_Msk
#define ATMR_CCM2_IC2F_Pos            (4U)                             /*!< Input capture 2 filter */
#define ATMR_CCM2_IC2F_0              (0x1UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000010 */
#define ATMR_CCM2_IC2F_1              (0x2UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000020 */
#define ATMR_CCM2_IC2F_2              (0x4UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000040 */
#define ATMR_CCM2_IC2F_3              (0x8UL << ATMR_CCM2_IC2F_Pos)    /*!< 0x00000080 */
#define ATMR_CCM2_IC2F_Msk            (0xFUL << ATMR_CCM2_IC2F_Pos)    /*!< 0x000000F0 */
#define ATMR_CCM2_IC2F                ATMR_CCM2_IC2F_Msk

/* ============================================  Bit definition for ATMR_CCEN register  ============================================= */
#define ATMR_CCEN_CC0EN_Pos           (0U)                              /*!< Capture/Compare 0 output enable */
#define ATMR_CCEN_CC0EN_Msk           (0x1UL << ATMR_CCEN_CC0EN_Pos)    /*!< 0x00000001 */
#define ATMR_CCEN_CC0EN               ATMR_CCEN_CC0EN_Msk
#define ATMR_CCEN_CC0POL_Pos          (1U)                              /*!< Capture/Compare 0 output Polarity */
#define ATMR_CCEN_CC0POL_Msk          (0x1UL << ATMR_CCEN_CC0POL_Pos)   /*!< 0x00000002 */
#define ATMR_CCEN_CC0POL              ATMR_CCEN_CC0POL_Msk
#define ATMR_CCEN_CC0NEN_Pos          (2U)                              /*!< Capture/Compare 0 complementary output enable */
#define ATMR_CCEN_CC0NEN_Msk          (0x1UL << ATMR_CCEN_CC0NEN_Pos)   /*!< 0x00000004 */
#define ATMR_CCEN_CC0NEN              ATMR_CCEN_CC0NEN_Msk
#define ATMR_CCEN_CC0NPOL_Pos         (3U)                              /*!< Capture/Compare 0 output Polarity */
#define ATMR_CCEN_CC0NPOL_Msk         (0x1UL << ATMR_CCEN_CC0NPOL_Pos)  /*!< 0x00000008 */
#define ATMR_CCEN_CC0NPOL             ATMR_CCEN_CC0NPOL_Msk
#define ATMR_CCEN_CC1EN_Pos           (4U)                              /*!< Capture/Compare 1 output enable */
#define ATMR_CCEN_CC1EN_Msk           (0x1UL << ATMR_CCEN_CC1EN_Pos)    /*!< 0x00000010 */
#define ATMR_CCEN_CC1EN               ATMR_CCEN_CC1EN_Msk
#define ATMR_CCEN_CC1POL_Pos          (5U)                              /*!< Capture/Compare 1 output Polarity */
#define ATMR_CCEN_CC1POL_Msk          (0x1UL << ATMR_CCEN_CC1POL_Pos)   /*!< 0x00000020 */
#define ATMR_CCEN_CC1POL              ATMR_CCEN_CC1POL_Msk
#define ATMR_CCEN_CC1NEN_Pos          (6U)                              /*!< Capture/Compare 1 complementary output enable */
#define ATMR_CCEN_CC1NEN_Msk          (0x1UL << ATMR_CCEN_CC1NEN_Pos)   /*!< 0x00000040 */
#define ATMR_CCEN_CC1NEN              ATMR_CCEN_CC1NEN_Msk
#define ATMR_CCEN_CC1NPOL_Pos         (7U)                              /*!< Capture/Compare 1 output Polarity */
#define ATMR_CCEN_CC1NPOL_Msk         (0x1UL << ATMR_CCEN_CC1NPOL_Pos)  /*!< 0x00000080 */
#define ATMR_CCEN_CC1NPOL             ATMR_CCEN_CC1NPOL_Msk
#define ATMR_CCEN_CC2EN_Pos           (8U)                              /*!< Capture/Compare 2 output enable */
#define ATMR_CCEN_CC2EN_Msk           (0x1UL << ATMR_CCEN_CC2EN_Pos)    /*!< 0x00000100 */
#define ATMR_CCEN_CC2EN               ATMR_CCEN_CC2EN_Msk
#define ATMR_CCEN_CC2POL_Pos          (9U)                              /*!< Capture/Compare 2 output Polarity */
#define ATMR_CCEN_CC2POL_Msk          (0x1UL << ATMR_CCEN_CC2POL_Pos)   /*!< 0x00000200 */
#define ATMR_CCEN_CC2POL              ATMR_CCEN_CC2POL_Msk
#define ATMR_CCEN_CC2NEN_Pos          (10U)                             /*!< Capture/Compare 2 complementary output enable */
#define ATMR_CCEN_CC2NEN_Msk          (0x1UL << ATMR_CCEN_CC2NEN_Pos)   /*!< 0x00000400 */
#define ATMR_CCEN_CC2NEN              ATMR_CCEN_CC2NEN_Msk
#define ATMR_CCEN_CC2NPOL_Pos         (11U)                             /*!< Capture/Compare 2 output Polarity */
#define ATMR_CCEN_CC2NPOL_Msk         (0x1UL << ATMR_CCEN_CC2NPOL_Pos)  /*!< 0x00000800 */
#define ATMR_CCEN_CC2NPOL             ATMR_CCEN_CC2NPOL_Msk

/* =============================================  Bit definition for ATMR_CNT register  ============================================= */
#define ATMR_CNT_CNT_Pos              (0U)                            /*!< counter value */
#define ATMR_CNT_CNT_Msk              (0xFFFFUL << ATMR_CNT_CNT_Pos)  /*!< 0x0000FFFF */
#define ATMR_CNT_CNT                  ATMR_CNT_CNT_Msk

/* =============================================  Bit definition for ATMR_PSC register  ============================================= */
#define ATMR_PSC_PSC_Pos              (0U)                            /*!< Prescaler value */
#define ATMR_PSC_PSC_Msk              (0xFFFFUL << ATMR_PSC_PSC_Pos)  /*!< 0x0000FFFF */
#define ATMR_PSC_PSC                  ATMR_PSC_PSC_Msk

/* ===========================================  Bit definition for ATMR_AUTORLD register  =========================================== */
#define ATMR_AUTORLD_AUTORLD_Pos      (0U)                                    /*!< Auto-reload value */
#define ATMR_AUTORLD_AUTORLD_Msk      (0xFFFFUL << ATMR_AUTORLD_AUTORLD_Pos)  /*!< 0x0000FFFF */
#define ATMR_AUTORLD_AUTORLD          ATMR_AUTORLD_AUTORLD_Msk

/* ===========================================  Bit definition for ATMR_REPCNT register  ============================================ */
#define ATMR_REPCNT_REPCNT_Pos        (0U)                                /*!< Repetition counter value */
#define ATMR_REPCNT_REPCNT_Msk        (0xFFUL << ATMR_REPCNT_REPCNT_Pos)  /*!< 0x000000FF */
#define ATMR_REPCNT_REPCNT            ATMR_REPCNT_REPCNT_Msk

/* =============================================  Bit definition for ATMR_CC0 register  ============================================= */
#define ATMR_CC0_CC0_Pos              (0U)                            /*!< Capture/Compare 0 value */
#define ATMR_CC0_CC0_Msk              (0xFFFFUL << ATMR_CC0_CC0_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC0_CC0                  ATMR_CC0_CC0_Msk

/* =============================================  Bit definition for ATMR_CC1 register  ============================================= */
#define ATMR_CC1_CC1_Pos              (0U)                            /*!< Capture/Compare 1 value */
#define ATMR_CC1_CC1_Msk              (0xFFFFUL << ATMR_CC1_CC1_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC1_CC1                  ATMR_CC1_CC1_Msk

/* =============================================  Bit definition for ATMR_CC2 register  ============================================= */
#define ATMR_CC2_CC2_Pos              (0U)                            /*!< Capture/Compare 2 value */
#define ATMR_CC2_CC2_Msk              (0xFFFFUL << ATMR_CC2_CC2_Pos)  /*!< 0x0000FFFF */
#define ATMR_CC2_CC2                  ATMR_CC2_CC2_Msk

/* =============================================  Bit definition for ATMR_BDT register  ============================================= */
#define ATMR_BDT_DTS_Pos              (0U)                             /*!< Dead-time generator setup */
#define ATMR_BDT_DTS_Msk              (0xFFUL << ATMR_BDT_DTS_Pos)     /*!< 0x000000FF */
#define ATMR_BDT_DTS                  ATMR_BDT_DTS_Msk
#define ATMR_BDT_LOCKCFG_Pos          (8U)                             /*!< Lock configuration */
#define ATMR_BDT_LOCKCFG_0            (0x1UL << ATMR_BDT_LOCKCFG_Pos)  /*!< 0x00000100 */
#define ATMR_BDT_LOCKCFG_1            (0x2UL << ATMR_BDT_LOCKCFG_Pos)  /*!< 0x00000200 */
#define ATMR_BDT_LOCKCFG_Msk          (0x3UL << ATMR_BDT_LOCKCFG_Pos)  /*!< 0x00000300 */
#define ATMR_BDT_LOCKCFG              ATMR_BDT_LOCKCFG_Msk
#define ATMR_BDT_IMOS_Pos             (10U)                            /*!< Off-state selection for Idle mode */
#define ATMR_BDT_IMOS_Msk             (0x1UL << ATMR_BDT_IMOS_Pos)     /*!< 0x00000400 */
#define ATMR_BDT_IMOS                 ATMR_BDT_IMOS_Msk
#define ATMR_BDT_RMOS_Pos             (11U)                            /*!< Off-state selection for Run mode */
#define ATMR_BDT_RMOS_Msk             (0x1UL << ATMR_BDT_RMOS_Pos)     /*!< 0x00000800 */
#define ATMR_BDT_RMOS                 ATMR_BDT_RMOS_Msk
#define ATMR_BDT_BRKEN_Pos            (12U)                            /*!< Break enable */
#define ATMR_BDT_BRKEN_Msk            (0x1UL << ATMR_BDT_BRKEN_Pos)    /*!< 0x00001000 */
#define ATMR_BDT_BRKEN                ATMR_BDT_BRKEN_Msk
#define ATMR_BDT_BRKPOL_Pos           (13U)                            /*!< Break polarity */
#define ATMR_BDT_BRKPOL_Msk           (0x1UL << ATMR_BDT_BRKPOL_Pos)   /*!< 0x00002000 */
#define ATMR_BDT_BRKPOL               ATMR_BDT_BRKPOL_Msk
#define ATMR_BDT_AOEN_Pos             (14U)                            /*!< Automatic output enable */
#define ATMR_BDT_AOEN_Msk             (0x1UL << ATMR_BDT_AOEN_Pos)     /*!< 0x00004000 */
#define ATMR_BDT_AOEN                 ATMR_BDT_AOEN_Msk
#define ATMR_BDT_MOEN_Pos             (15U)                            /*!< Main output enable */
#define ATMR_BDT_MOEN_Msk             (0x1UL << ATMR_BDT_MOEN_Pos)     /*!< 0x00008000 */
#define ATMR_BDT_MOEN                 ATMR_BDT_MOEN_Msk

/* =========================================  Bit definition for ATMR_OCR1 register  ========================================= */
#define ATMR_OCR1_CH0FORCEEN_Pos      (0U)                                  /*!< Outputs the Control Enable for Channel 0 */
#define ATMR_OCR1_CH0FORCEEN_Msk      (0x1UL << ATMR_OCR1_CH0FORCEEN_Pos)   /*!< 0x00000001 */
#define ATMR_OCR1_CH0FORCEEN          ATMR_OCR1_CH0FORCEEN_Msk
#define ATMR_OCR1_CH0NFORCEEN_Pos     (1U)                                  /*!< Complementary Channel Output Control Enable for Channel 0 */
#define ATMR_OCR1_CH0NFORCEEN_Msk     (0x1UL << ATMR_OCR1_CH0NFORCEEN_Pos)  /*!< 0x00000002 */
#define ATMR_OCR1_CH0NFORCEEN         ATMR_OCR1_CH0NFORCEEN_Msk
#define ATMR_OCR1_CH1FORCEEN_Pos      (2U)                                  /*!< Outputs the Control Enable for Channel 1 */
#define ATMR_OCR1_CH1FORCEEN_Msk      (0x1UL << ATMR_OCR1_CH1FORCEEN_Pos)   /*!< 0x00000004 */
#define ATMR_OCR1_CH1FORCEEN          ATMR_OCR1_CH1FORCEEN_Msk
#define ATMR_OCR1_CH1NFORCEEN_Pos     (3U)                                  /*!< Complementary Channel Output Control Enable for Channel 1 */
#define ATMR_OCR1_CH1NFORCEEN_Msk     (0x1UL << ATMR_OCR1_CH1NFORCEEN_Pos)  /*!< 0x00000008 */
#define ATMR_OCR1_CH1NFORCEEN         ATMR_OCR1_CH1NFORCEEN_Msk
#define ATMR_OCR1_CH2FORCEEN_Pos      (4U)                                  /*!< Outputs the Control Enable for Channel 2 */
#define ATMR_OCR1_CH2FORCEEN_Msk      (0x1UL << ATMR_OCR1_CH2FORCEEN_Pos)   /*!< 0x00000010 */
#define ATMR_OCR1_CH2FORCEEN          ATMR_OCR1_CH2FORCEEN_Msk
#define ATMR_OCR1_CH2NFORCEEN_Pos     (5U)                                  /*!< Complementary Channel Output Control Enable for Channel 2 */
#define ATMR_OCR1_CH2NFORCEEN_Msk     (0x1UL << ATMR_OCR1_CH2NFORCEEN_Pos)  /*!< 0x00000020 */
#define ATMR_OCR1_CH2NFORCEEN         ATMR_OCR1_CH2NFORCEEN_Msk
#define ATMR_OCR1_BUFEN_Pos           (8U)                                  /*!< Output Control Buffering is Enable */
#define ATMR_OCR1_BUFEN_Msk           (0x1UL << ATMR_OCR1_BUFEN_Pos)        /*!< 0x00000100 */
#define ATMR_OCR1_BUFEN               ATMR_OCR1_BUFEN_Msk

/* =========================================  Bit definition for ATMR_OCR2 register  ========================================= */
#define ATMR_OCR2_CH0FORCEVALUE_Pos   (0U)                                     /*!< Outputs the Level for Channel 0 */
#define ATMR_OCR2_CH0FORCEVALUE_Msk   (0x1UL << ATMR_OCR2_CH0FORCEVALUE_Pos)   /*!< 0x00000001 */
#define ATMR_OCR2_CH0FORCEVALUE       ATMR_OCR2_CH0FORCEVALUE_Msk
#define ATMR_OCR2_CH0NFORCEVALUE_Pos  (1U)                                     /*!< Complementary Channel Output Level for Channel 0 */
#define ATMR_OCR2_CH0NFORCEVALUE_Msk  (0x1UL << ATMR_OCR2_CH0NFORCEVALUE_Pos)  /*!< 0x00000002 */
#define ATMR_OCR2_CH0NFORCEVALUE      ATMR_OCR2_CH0NFORCEVALUE_Msk
#define ATMR_OCR2_CH1FORCEVALUE_Pos   (2U)                                     /*!< Outputs the Level for Channel 1 */
#define ATMR_OCR2_CH1FORCEVALUE_Msk   (0x1UL << ATMR_OCR2_CH1FORCEVALUE_Pos)   /*!< 0x00000004 */
#define ATMR_OCR2_CH1FORCEVALUE       ATMR_OCR2_CH1FORCEVALUE_Msk
#define ATMR_OCR2_CH1NFORCEVALUE_Pos  (3U)                                     /*!< Complementary Channel Output Level for Channel 1 */
#define ATMR_OCR2_CH1NFORCEVALUE_Msk  (0x1UL << ATMR_OCR2_CH1NFORCEVALUE_Pos)  /*!< 0x00000008 */
#define ATMR_OCR2_CH1NFORCEVALUE      ATMR_OCR2_CH1NFORCEVALUE_Msk
#define ATMR_OCR2_CH2FORCEVALUE_Pos   (4U)                                     /*!< Outputs the Level for Channel 2 */
#define ATMR_OCR2_CH2FORCEVALUE_Msk   (0x1UL << ATMR_OCR2_CH2FORCEVALUE_Pos)   /*!< 0x00000010 */
#define ATMR_OCR2_CH2FORCEVALUE       ATMR_OCR2_CH2FORCEVALUE_Msk
#define ATMR_OCR2_CH2NFORCEVALUE_Pos  (5U)                                     /*!< Complementary Channel Output Level for Channel 2 */
#define ATMR_OCR2_CH2NFORCEVALUE_Msk  (0x1UL << ATMR_OCR2_CH2NFORCEVALUE_Pos)  /*!< 0x00000020 */
#define ATMR_OCR2_CH2NFORCEVALUE      ATMR_OCR2_CH2NFORCEVALUE_Msk

/* ============================================  Bit definition for ATMR_BREAK register  ============================================ */
#define ATMR_BREAK_ANAFILTEN_Pos      (0U)                                 /*!< Analog Break_in Fliter Enable */
#define ATMR_BREAK_ANAFILTEN_Msk      (0x1UL << ATMR_BREAK_ANAFILTEN_Pos)  /*!< 0x00000001 */
#define ATMR_BREAK_ANAFILTEN          ATMR_BREAK_ANAFILTEN_Msk
#define ATMR_BREAK_FILTEN_Pos         (1U)                                 /*!< Break_in Fliter Enable */
#define ATMR_BREAK_FILTEN_Msk         (0x1UL << ATMR_BREAK_FILTEN_Pos)     /*!< 0x00000002 */
#define ATMR_BREAK_FILTEN             ATMR_BREAK_FILTEN_Msk
#define ATMR_BREAK_FILT_Pos           (2U)                                 /*!< Filter coefficient */
#define ATMR_BREAK_FILT_0             (0x1UL << ATMR_BREAK_FILT_Pos)       /*!< 0x00000004 */
#define ATMR_BREAK_FILT_1             (0x2UL << ATMR_BREAK_FILT_Pos)       /*!< 0x00000008 */
#define ATMR_BREAK_FILT_2             (0x4UL << ATMR_BREAK_FILT_Pos)       /*!< 0x00000010 */
#define ATMR_BREAK_FILT_3             (0x8UL << ATMR_BREAK_FILT_Pos)       /*!< 0x00000020 */
#define ATMR_BREAK_FILT_4             (0x10UL << ATMR_BREAK_FILT_Pos)      /*!< 0x00000040 */
#define ATMR_BREAK_FILT_5             (0x20UL << ATMR_BREAK_FILT_Pos)      /*!< 0x00000080 */
#define ATMR_BREAK_FILT_Msk           (0x3FUL << ATMR_BREAK_FILT_Pos)      /*!< 0x000000FC */
#define ATMR_BREAK_FILT               ATMR_BREAK_FILT_Msk


/* ================================================================================================================================== */
/* =============================================================  BTMR  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for BTMR_CR register  ============================================ */
#define BTMR_CR_CNTEN_Pos             (0U)                           /*!< BTMR enable */
#define BTMR_CR_CNTEN_Msk             (0x1UL << BTMR_CR_CNTEN_Pos)   /*!< 0x00000001 */
#define BTMR_CR_CNTEN                 BTMR_CR_CNTEN_Msk
#define BTMR_CR_SPMEN_Pos             (2U)                           /*!< Single Pulse Mode Enable */
#define BTMR_CR_SPMEN_Msk             (0x1UL << BTMR_CR_SPMEN_Pos)   /*!< 0x00000004 */
#define BTMR_CR_SPMEN                 BTMR_CR_SPMEN_Msk
#define BTMR_CR_UDISEN_Pos            (3U)                           /*!< Update Disable */
#define BTMR_CR_UDISEN_Msk            (0x1UL << BTMR_CR_UDISEN_Pos)  /*!< 0x00000008 */
#define BTMR_CR_UDISEN                BTMR_CR_UDISEN_Msk
#define BTMR_CR_ARPEN_Pos             (6U)                           /*!< Auto-reload Preload Enable */
#define BTMR_CR_ARPEN_Msk             (0x1UL << BTMR_CR_ARPEN_Pos)   /*!< 0x00000040 */
#define BTMR_CR_ARPEN                 BTMR_CR_ARPEN_Msk
#define BTMR_CR_PRPEN_Pos             (7U)                           /*!< PSC preload enable */
#define BTMR_CR_PRPEN_Msk             (0x1UL << BTMR_CR_PRPEN_Pos)   /*!< 0x00000080 */
#define BTMR_CR_PRPEN                 BTMR_CR_PRPEN_Msk

/* ===========================================  Bit definition for BTMR_CCXCR1 register  ============================================ */
#define BTMR_CCXCR1_CC0EN_Pos         (0U)                                   /*!< Capture/compare enable */
#define BTMR_CCXCR1_CC0EN_Msk         (0x1UL << BTMR_CCXCR1_CC0EN_Pos)       /*!< 0x00000001 */
#define BTMR_CCXCR1_CC0EN             BTMR_CCXCR1_CC0EN_Msk
#define BTMR_CCXCR1_CC0POL_Pos        (1U)                                   /*!< Capture/Compare Channel1 Output Polarity Configure */
#define BTMR_CCXCR1_CC0POL_Msk        (0x1UL << BTMR_CCXCR1_CC0POL_Pos)      /*!< 0x00000002 */
#define BTMR_CCXCR1_CC0POL            BTMR_CCXCR1_CC0POL_Msk
#define BTMR_CCXCR1_CC0EDGESEL_Pos    (2U)                                   /*!< When in input mode: capture the active edge */
#define BTMR_CCXCR1_CC0EDGESEL_0      (0x1UL << BTMR_CCXCR1_CC0EDGESEL_Pos)  /*!< 0x00000004 */
#define BTMR_CCXCR1_CC0EDGESEL_1      (0x2UL << BTMR_CCXCR1_CC0EDGESEL_Pos)  /*!< 0x00000008 */
#define BTMR_CCXCR1_CC0EDGESEL_Msk    (0x3UL << BTMR_CCXCR1_CC0EDGESEL_Pos)  /*!< 0x0000000C */
#define BTMR_CCXCR1_CC0EDGESEL        BTMR_CCXCR1_CC0EDGESEL_Msk
#define BTMR_CCXCR1_IC0F_Pos          (4U)                                   /*!< Input filter coefficients (based on timer clock) */
#define BTMR_CCXCR1_IC0F_0            (0x1UL << BTMR_CCXCR1_IC0F_Pos)        /*!< 0x00000010 */
#define BTMR_CCXCR1_IC0F_1            (0x2UL << BTMR_CCXCR1_IC0F_Pos)        /*!< 0x00000020 */
#define BTMR_CCXCR1_IC0F_2            (0x4UL << BTMR_CCXCR1_IC0F_Pos)        /*!< 0x00000040 */
#define BTMR_CCXCR1_IC0F_Msk          (0x7UL << BTMR_CCXCR1_IC0F_Pos)        /*!< 0x00000070 */
#define BTMR_CCXCR1_IC0F              BTMR_CCXCR1_IC0F_Msk
#define BTMR_CCXCR1_OC0MOD_Pos        (7U)                                   /*!< Output Compare Channel0 Mode Configure */
#define BTMR_CCXCR1_OC0MOD_0          (0x1UL << BTMR_CCXCR1_OC0MOD_Pos)      /*!< 0x00000080 */
#define BTMR_CCXCR1_OC0MOD_1          (0x2UL << BTMR_CCXCR1_OC0MOD_Pos)      /*!< 0x00000100 */
#define BTMR_CCXCR1_OC0MOD_2          (0x4UL << BTMR_CCXCR1_OC0MOD_Pos)      /*!< 0x00000200 */
#define BTMR_CCXCR1_OC0MOD_Msk        (0x7UL << BTMR_CCXCR1_OC0MOD_Pos)      /*!< 0x00000380 */
#define BTMR_CCXCR1_OC0MOD            BTMR_CCXCR1_OC0MOD_Msk

/* ===========================================  Bit definition for BTMR_CCXCR2 register  ============================================ */
#define BTMR_CCXCR2_CC0RPEN_Pos       (0U)                                /*!< CCR0 register auto-reload buffer enable */
#define BTMR_CCXCR2_CC0RPEN_Msk       (0x1UL << BTMR_CCXCR2_CC0RPEN_Pos)  /*!< 0x00000001 */
#define BTMR_CCXCR2_CC0RPEN           BTMR_CCXCR2_CC0RPEN_Msk
#define BTMR_CCXCR2_CC0SEL_Pos        (1U)                                /*!< Channel 0 Input/Output Selection */
#define BTMR_CCXCR2_CC0SEL_Msk        (0x1UL << BTMR_CCXCR2_CC0SEL_Pos)   /*!< 0x00000002 */
#define BTMR_CCXCR2_CC0SEL            BTMR_CCXCR2_CC0SEL_Msk

/* =============================================  Bit definition for BTMR_CEG register  ============================================= */
#define BTMR_CEG_UEG_Pos              (0U)                           /*!< Update generation */
#define BTMR_CEG_UEG_Msk              (0x1UL << BTMR_CEG_UEG_Pos)    /*!< 0x00000001 */
#define BTMR_CEG_UEG                  BTMR_CEG_UEG_Msk
#define BTMR_CEG_CC0EG_Pos            (1U)                           /*!< Capture/compare 0 generation */
#define BTMR_CEG_CC0EG_Msk            (0x1UL << BTMR_CEG_CC0EG_Pos)  /*!< 0x00000002 */
#define BTMR_CEG_CC0EG                BTMR_CEG_CC0EG_Msk

/* =============================================  Bit definition for BTMR_IER register  ============================================= */
#define BTMR_IER_UIEN_Pos             (0U)                            /*!< Update interrupt enable */
#define BTMR_IER_UIEN_Msk             (0x1UL << BTMR_IER_UIEN_Pos)    /*!< 0x00000001 */
#define BTMR_IER_UIEN                 BTMR_IER_UIEN_Msk
#define BTMR_IER_CC0IEN_Pos           (1U)                            /*!< Capture/compare 0 interrupt enable */
#define BTMR_IER_CC0IEN_Msk           (0x1UL << BTMR_IER_CC0IEN_Pos)  /*!< 0x00000002 */
#define BTMR_IER_CC0IEN               BTMR_IER_CC0IEN_Msk

/* =============================================  Bit definition for BTMR_SR register  ============================================= */
#define BTMR_SR_CC0IFLG_Pos           (0U)                             /*!< Capture/compare 0 interrupt flag */
#define BTMR_SR_CC0IFLG_Msk           (0x1UL << BTMR_SR_CC0IFLG_Pos)   /*!< 0x00000001 */
#define BTMR_SR_CC0IFLG               BTMR_SR_CC0IFLG_Msk
#define BTMR_SR_UIFLG_Pos             (1U)                             /*!< Update interrupt flag */
#define BTMR_SR_UIFLG_Msk             (0x1UL << BTMR_SR_UIFLG_Pos)     /*!< 0x00000002 */
#define BTMR_SR_UIFLG                 BTMR_SR_UIFLG_Msk
#define BTMR_SR_CC0RCFLG_Pos          (2U)                             /*!< Captuer/Compare Channel0 Repetition Capture Flag */
#define BTMR_SR_CC0RCFLG_Msk          (0x1UL << BTMR_SR_CC0RCFLG_Pos)  /*!< 0x00000004 */
#define BTMR_SR_CC0RCFLG              BTMR_SR_CC0RCFLG_Msk

/* =============================================  Bit definition for BTMR_CNT register  ============================================= */
#define BTMR_CNT_CNT_Pos              (0U)                            /*!< Counter Value */
#define BTMR_CNT_CNT_Msk              (0xFFFFUL << BTMR_CNT_CNT_Pos)  /*!< 0x0000FFFF */
#define BTMR_CNT_CNT                  BTMR_CNT_CNT_Msk

/* =============================================  Bit definition for BTMR_PSC register  ============================================= */
#define BTMR_PSC_PSC_Pos              (0U)                            /*!< Prescaler value */
#define BTMR_PSC_PSC_Msk              (0xFFFFUL << BTMR_PSC_PSC_Pos)  /*!< 0x0000FFFF */
#define BTMR_PSC_PSC                  BTMR_PSC_PSC_Msk

/* ===========================================  Bit definition for BTMR_AUTORLD register  =========================================== */
#define BTMR_AUTORLD_AUTORLD_Pos      (0U)                                    /*!< Auto Reload Value */
#define BTMR_AUTORLD_AUTORLD_Msk      (0xFFFFUL << BTMR_AUTORLD_AUTORLD_Pos)  /*!< 0x0000FFFF */
#define BTMR_AUTORLD_AUTORLD          BTMR_AUTORLD_AUTORLD_Msk

/* =============================================  Bit definition for BTMR_CC0 register  ============================================= */
#define BTMR_CC0_CC0_Pos              (0U)                            /*!< Capture/Compare 0 value */
#define BTMR_CC0_CC0_Msk              (0xFFFFUL << BTMR_CC0_CC0_Pos)  /*!< 0x0000FFFF */
#define BTMR_CC0_CC0                  BTMR_CC0_CC0_Msk


/* ================================================================================================================================== */
/* ============================================================  LPTMR  ============================================================= */
/* ================================================================================================================================== */
/* =============================================  Bit definition for LPTMR_CR register  ============================================= */
#define LPTMR_CR_EN_Pos               (0U)                            /*!< Module enablement */
#define LPTMR_CR_EN_Msk               (0x1UL << LPTMR_CR_EN_Pos)      /*!< 0x00000001 */
#define LPTMR_CR_EN                   LPTMR_CR_EN_Msk
#define LPTMR_CR_LPTIEN_Pos           (1U)                            /*!< Module enablement */
#define LPTMR_CR_LPTIEN_Msk           (0x1UL << LPTMR_CR_LPTIEN_Pos)  /*!< 0x00000001 */
#define LPTMR_CR_LPTIEN               LPTMR_CR_LPTIEN_Msk

/* =============================================  Bit definition for LPTMR_PSC register  ============================================= */
#define LPTMR_PSC_PSC_Pos             (0U)                             /*!< Prescaler divider */
#define LPTMR_PSC_PSC_Msk             (0xFFFFUL << LPTMR_PSC_PSC_Pos)  /*!< 0x0000FFFF */
#define LPTMR_PSC_PSC                 LPTMR_PSC_PSC_Msk

/* =============================================  Bit definition for LPTMR_WKVAL register  ============================================= */
#define LPTMR_WKVAL_WKVAL_Pos         (0U)                                 /*!< Awakening Value */
#define LPTMR_WKVAL_WKVAL_Msk         (0xFFFFUL << LPTMR_WKVAL_WKVAL_Pos)  /*!< 0x0000FFFF */
#define LPTMR_WKVAL_WKVAL             LPTMR_WKVAL_WKVAL_Msk

/* =============================================  Bit definition for LPTMR_SR register  ============================================= */
#define LPTMR_SR_WKFLG_Pos            (0U)                           /*!< Status Register, read SR register clear. */
#define LPTMR_SR_WKFLG_Msk            (0x1UL << LPTMR_SR_WKFLG_Pos)  /*!< 0x00000001 */
#define LPTMR_SR_WKFLG                LPTMR_SR_WKFLG_Msk
#define LPTMR_SR_PVU_Pos              (1U)                           /*!< PS value update indicator, hardware automatically resets after update. */
#define LPTMR_SR_PVU_Msk              (0x1UL << LPTMR_SR_PVU_Pos)    /*!< 0x00000002 */
#define LPTMR_SR_PVU                  LPTMR_SR_PVU_Msk
#define LPTMR_SR_RVU_Pos              (2U)                           /*!< Reload value update indication, automatically reset by hardware after update. */
#define LPTMR_SR_RVU_Msk              (0x1UL << LPTMR_SR_RVU_Pos)    /*!< 0x00000004 */
#define LPTMR_SR_RVU                  LPTMR_SR_RVU_Msk

/* ============================================  Bit definition for LPTMR_CNT register  ============================================= */
#define LPTMR_CNT_CNT_Pos             (0U)                             /*!< Counter Value */
#define LPTMR_CNT_CNT_Msk             (0xFFFFUL << LPTMR_CNT_CNT_Pos)  /*!< 0x0000FFFF */
#define LPTMR_CNT_CNT                 LPTMR_CNT_CNT_Msk


/* ================================================================================================================================== */
/* =============================================================  IWDT  ============================================================= */
/* ================================================================================================================================== */
/* =============================================  Bit definition for IWDT_KEY register  ============================================= */
#define IWDT_KEY_KEY_Pos              (0U)                            /*!< Key value (write only, read 0000h) */
#define IWDT_KEY_KEY_Msk              (0xFFFFUL << IWDT_KEY_KEY_Pos)  /*!< 0x0000FFFF */
#define IWDT_KEY_KEY                  IWDT_KEY_KEY_Msk

/* =============================================  Bit definition for IWDT_PSC register  ============================================== */
#define IWDT_PSC_PR_Pos               (0U)                        /*!< Prescaler divider */
#define IWDT_PSC_PR_0                 (0x1UL << IWDT_PSC_PR_Pos)  /*!< 0x00000001 */
#define IWDT_PSC_PR_1                 (0x2UL << IWDT_PSC_PR_Pos)  /*!< 0x00000002 */
#define IWDT_PSC_PR_2                 (0x4UL << IWDT_PSC_PR_Pos)  /*!< 0x00000004 */
#define IWDT_PSC_PR_Msk               (0x7UL << IWDT_PSC_PR_Pos)  /*!< 0x00000007 */
#define IWDT_PSC_PR                   IWDT_PSC_PR_Msk

/* =============================================  Bit definition for IWDT_RL register  ============================================== */
#define IWDT_RLR_RLR_Pos              (0U)                           /*!< Watchdog counter reload value */
#define IWDT_RLR_RLR_Msk              (0xFFFUL << IWDT_RLR_RLR_Pos)  /*!< 0x00000FFF */
#define IWDT_RLR_RLR                  IWDT_RLR_RLR_Msk

/* =============================================  Bit definition for IWDT_SR register  ============================================== */
#define IWDT_SR_PVU_Pos               (0U)                        /*!< Watchdog counter reload value update */
#define IWDT_SR_PVU_Msk               (0x1UL << IWDT_SR_PVU_Pos)  /*!< 0x00000001 */
#define IWDT_SR_PVU                   IWDT_SR_PVU_Msk
#define IWDT_SR_RVU_Pos               (1U)                        /*!< Watchdog prescaler value update */
#define IWDT_SR_RVU_Msk               (0x1UL << IWDT_SR_RVU_Pos)  /*!< 0x00000002 */
#define IWDT_SR_RVU                   IWDT_SR_RVU_Msk


/* ================================================================================================================================== */
/* =============================================================  SPI  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for SPI_CR1 register  ============================================== */
#define SPI_CR1_CPHA_Pos              (0U)                             /*!< Clock phase */
#define SPI_CR1_CPHA_Msk              (0x1UL << SPI_CR1_CPHA_Pos)      /*!< 0x00000001 */
#define SPI_CR1_CPHA                  SPI_CR1_CPHA_Msk
#define SPI_CR1_CPOL_Pos              (1U)                             /*!< Clock polarity */
#define SPI_CR1_CPOL_Msk              (0x1UL << SPI_CR1_CPOL_Pos)      /*!< 0x00000002 */
#define SPI_CR1_CPOL                  SPI_CR1_CPOL_Msk
#define SPI_CR1_MSTR_Pos              (2U)                             /*!< Master selection */
#define SPI_CR1_MSTR_Msk              (0x1UL << SPI_CR1_MSTR_Pos)      /*!< 0x00000004 */
#define SPI_CR1_MSTR                  SPI_CR1_MSTR_Msk
#define SPI_CR1_BR_Pos                (3U)                             /*!< Baud rate control */
#define SPI_CR1_BR_0                  (0x1UL << SPI_CR1_BR_Pos)        /*!< 0x00000008 */
#define SPI_CR1_BR_1                  (0x2UL << SPI_CR1_BR_Pos)        /*!< 0x00000010 */
#define SPI_CR1_BR_2                  (0x4UL << SPI_CR1_BR_Pos)        /*!< 0x00000020 */
#define SPI_CR1_BR_Msk                (0x7UL << SPI_CR1_BR_Pos)        /*!< 0x00000038 */
#define SPI_CR1_BR                    SPI_CR1_BR_Msk
#define SPI_CR1_SPIEN_Pos             (6U)                             /*!< SPI enable */
#define SPI_CR1_SPIEN_Msk             (0x1UL << SPI_CR1_SPIEN_Pos)     /*!< 0x00000040 */
#define SPI_CR1_SPIEN                 SPI_CR1_SPIEN_Msk
#define SPI_CR1_LSBFIRST_Pos          (7U)                             /*!< Frame format */
#define SPI_CR1_LSBFIRST_Msk          (0x1UL << SPI_CR1_LSBFIRST_Pos)  /*!< 0x00000080 */
#define SPI_CR1_LSBFIRST              SPI_CR1_LSBFIRST_Msk
#define SPI_CR1_SSI_Pos               (8U)                             /*!< Internal slave select */
#define SPI_CR1_SSI_Msk               (0x1UL << SPI_CR1_SSI_Pos)       /*!< 0x00000100 */
#define SPI_CR1_SSI                   SPI_CR1_SSI_Msk
#define SPI_CR1_SSM_Pos               (9U)                             /*!< Software slave management */
#define SPI_CR1_SSM_Msk               (0x1UL << SPI_CR1_SSM_Pos)       /*!< 0x00000200 */
#define SPI_CR1_SSM                   SPI_CR1_SSM_Msk
#define SPI_CR1_RXONLY_Pos            (10U)                            /*!< Receive only */
#define SPI_CR1_RXONLY_Msk            (0x1UL << SPI_CR1_RXONLY_Pos)    /*!< 0x00000400 */
#define SPI_CR1_RXONLY                SPI_CR1_RXONLY_Msk
#define SPI_CR1_DFF_Pos               (11U)                            /*!< Data frame format */
#define SPI_CR1_DFF_Msk               (0x1UL << SPI_CR1_DFF_Pos)       /*!< 0x00000800 */
#define SPI_CR1_DFF                   SPI_CR1_DFF_Msk
#define SPI_CR1_BIDIOEN_Pos           (14U)                            /*!< Output enable in bidirectional mode */
#define SPI_CR1_BIDIOEN_Msk           (0x1UL << SPI_CR1_BIDIOEN_Pos)   /*!< 0x00004000 */
#define SPI_CR1_BIDIOEN               SPI_CR1_BIDIOEN_Msk
#define SPI_CR1_BIDIMEN_Pos           (15U)                            /*!< Bidirectional data mode enable */
#define SPI_CR1_BIDIMEN_Msk           (0x1UL << SPI_CR1_BIDIMEN_Pos)   /*!< 0x00008000 */
#define SPI_CR1_BIDIMEN               SPI_CR1_BIDIMEN_Msk

/* =============================================  Bit definition for SPI_CR2 register  ============================================== */
#define SPI_CR2_OVRIEN_Pos            (5U)                                /*!< Error interrupt enable */
#define SPI_CR2_OVRIEN_Msk            (0x1UL << SPI_CR2_OVRIEN_Pos)       /*!< 0x00000020 */
#define SPI_CR2_OVRIEN                SPI_CR2_OVRIEN_Msk
#define SPI_CR2_RXFIFONEIEN_Pos       (6U)                                /*!< RX buffer not empty interrupt enable */
#define SPI_CR2_RXFIFONEIEN_Msk       (0x1UL << SPI_CR2_RXFIFONEIEN_Pos)  /*!< 0x00000040 */
#define SPI_CR2_RXFIFONEIEN           SPI_CR2_RXFIFONEIEN_Msk
#define SPI_CR2_TXFIFOEIEN_Pos        (7U)                                /*!< Tx buffer empty interrupt enable */
#define SPI_CR2_TXFIFOEIEN_Msk        (0x1UL << SPI_CR2_TXFIFOEIEN_Pos)   /*!< 0x00000080 */
#define SPI_CR2_TXFIFOEIEN            SPI_CR2_TXFIFOEIEN_Msk

/* ==============================================  Bit definition for SPI_SR register  ============================================== */
#define SPI_SR_RXFIFONEFLG_Pos        (0U)                               /*!< Receive buffer not empty */
#define SPI_SR_RXFIFONEFLG_Msk        (0x1UL << SPI_SR_RXFIFONEFLG_Pos)  /*!< 0x00000001 */
#define SPI_SR_RXFIFONEFLG            SPI_SR_RXFIFONEFLG_Msk
#define SPI_SR_TXFIFOEFLG_Pos         (1U)                               /*!< Transmit buffer empty */
#define SPI_SR_TXFIFOEFLG_Msk         (0x1UL << SPI_SR_TXFIFOEFLG_Pos)   /*!< 0x00000002 */
#define SPI_SR_TXFIFOEFLG             SPI_SR_TXFIFOEFLG_Msk
#define SPI_SR_OVRFLG_Pos             (6U)                               /*!< Overrun flag */
#define SPI_SR_OVRFLG_Msk             (0x1UL << SPI_SR_OVRFLG_Pos)       /*!< 0x00000040 */
#define SPI_SR_OVRFLG                 SPI_SR_OVRFLG_Msk
#define SPI_SR_BUSYFLG_Pos            (7U)                               /*!< Busy flag */
#define SPI_SR_BUSYFLG_Msk            (0x1UL << SPI_SR_BUSYFLG_Pos)      /*!< 0x00000080 */
#define SPI_SR_BUSYFLG                SPI_SR_BUSYFLG_Msk
#define SPI_SR_RXFIFOVAL_Pos          (9U)                               /*!< Receive FIFO Threshold */
#define SPI_SR_RXFIFOVAL_0            (0x1UL << SPI_SR_RXFIFOVAL_Pos)    /*!< 0x00000200 */
#define SPI_SR_RXFIFOVAL_1            (0x2UL << SPI_SR_RXFIFOVAL_Pos)    /*!< 0x00000400 */
#define SPI_SR_RXFIFOVAL_Msk          (0x3UL << SPI_SR_RXFIFOVAL_Pos)    /*!< 0x00000600 */
#define SPI_SR_RXFIFOVAL              SPI_SR_RXFIFOVAL_Msk
#define SPI_SR_TXFIFOVAL_Pos          (11U)                              /*!< Transmit FIFO Threshold */
#define SPI_SR_TXFIFOVAL_0            (0x1UL << SPI_SR_TXFIFOVAL_Pos)    /*!< 0x00000800 */
#define SPI_SR_TXFIFOVAL_1            (0x2UL << SPI_SR_TXFIFOVAL_Pos)    /*!< 0x00001000 */
#define SPI_SR_TXFIFOVAL_Msk          (0x3UL << SPI_SR_TXFIFOVAL_Pos)    /*!< 0x00001800 */
#define SPI_SR_TXFIFOVAL              SPI_SR_TXFIFOVAL_Msk

/* ==============================================  Bit definition for SPI_DR register  ============================================== */
#define SPI_DR_DATA_Pos               (0U)                           /*!< Data register */
#define SPI_DR_DATA_Msk               (0xFFFFUL << SPI_DR_DATA_Pos)  /*!< 0x0000FFFF */
#define SPI_DR_DATA                   SPI_DR_DATA_Msk


/* ================================================================================================================================== */
/* ============================================================  USART  ============================================================= */
/* ================================================================================================================================== */
/* =============================================  Bit definition for USART_SR register  ============================================= */
#define USART_SR_PEFLG_Pos            (0U)                              /*!< Parity error */
#define USART_SR_PEFLG_Msk            (0x1UL << USART_SR_PEFLG_Pos)     /*!< 0x00000001 */
#define USART_SR_PEFLG                USART_SR_PEFLG_Msk
#define USART_SR_FEFLG_Pos            (1U)                              /*!< Framing error */
#define USART_SR_FEFLG_Msk            (0x1UL << USART_SR_FEFLG_Pos)     /*!< 0x00000002 */
#define USART_SR_FEFLG                USART_SR_FEFLG_Msk
#define USART_SR_NEFLG_Pos            (2U)                              /*!< Noise error flag */
#define USART_SR_NEFLG_Msk            (0x1UL << USART_SR_NEFLG_Pos)     /*!< 0x00000004 */
#define USART_SR_NEFLG                USART_SR_NEFLG_Msk
#define USART_SR_OREFLG_Pos           (3U)                              /*!< Overrun error */
#define USART_SR_OREFLG_Msk           (0x1UL << USART_SR_OREFLG_Pos)    /*!< 0x00000008 */
#define USART_SR_OREFLG               USART_SR_OREFLG_Msk
#define USART_SR_IDLEFLG_Pos          (4U)                              /*!< IDLE line detected */
#define USART_SR_IDLEFLG_Msk          (0x1UL << USART_SR_IDLEFLG_Pos)   /*!< 0x00000010 */
#define USART_SR_IDLEFLG              USART_SR_IDLEFLG_Msk
#define USART_SR_RXNEFLG_Pos          (5U)                              /*!< Read data register not empty */
#define USART_SR_RXNEFLG_Msk          (0x1UL << USART_SR_RXNEFLG_Pos)   /*!< 0x00000020 */
#define USART_SR_RXNEFLG              USART_SR_RXNEFLG_Msk
#define USART_SR_TCFLG_Pos            (6U)                              /*!< Transmission complete */
#define USART_SR_TCFLG_Msk            (0x1UL << USART_SR_TCFLG_Pos)     /*!< 0x00000040 */
#define USART_SR_TCFLG                USART_SR_TCFLG_Msk
#define USART_SR_TXEFLG_Pos           (7U)                              /*!< Transmit data register empty */
#define USART_SR_TXEFLG_Msk           (0x1UL << USART_SR_TXEFLG_Pos)    /*!< 0x00000080 */
#define USART_SR_TXEFLG               USART_SR_TXEFLG_Msk
#define USART_SR_LBDFLG_Pos           (8U)                              /*!< LIN break detection flag */
#define USART_SR_LBDFLG_Msk           (0x1UL << USART_SR_LBDFLG_Pos)    /*!< 0x00000100 */
#define USART_SR_LBDFLG               USART_SR_LBDFLG_Msk
#define USART_SR_CTSFLG_Pos           (9U)                              /*!< CTS flag */
#define USART_SR_CTSFLG_Msk           (0x1UL << USART_SR_CTSFLG_Pos)    /*!< 0x00000200 */
#define USART_SR_CTSFLG               USART_SR_CTSFLG_Msk
#define USART_SR_ABCFLG_Pos           (11U)                             /*!< Auto BR complete flag */
#define USART_SR_ABCFLG_Msk           (0x1UL << USART_SR_ABCFLG_Pos)    /*!< 0x00000800 */
#define USART_SR_ABCFLG               USART_SR_ABCFLG_Msk
#define USART_SR_ABERRFLG_Pos         (12U)                             /*!< Auto BR error flag */
#define USART_SR_ABERRFLG_Msk         (0x1UL << USART_SR_ABERRFLG_Pos)  /*!< 0x00001000 */
#define USART_SR_ABERRFLG             USART_SR_ABERRFLG_Msk

/* =============================================  Bit definition for USART_DR register  ============================================= */
#define USART_DR_DATA_Pos             (0U)                            /*!< Data value */
#define USART_DR_DATA_Msk             (0x1FFUL << USART_DR_DATA_Pos)  /*!< 0x000001FF */
#define USART_DR_DATA                 USART_DR_DATA_Msk

/* ============================================  Bit definition for USART_BRR register  ============================================= */
#define USART_BRR_FBR_Pos             (0U)                            /*!< Fractional baud rate */
#define USART_BRR_FBR_Msk             (0xFUL << USART_BRR_FBR_Pos)    /*!< 0x0000000F */
#define USART_BRR_FBR                 USART_BRR_FBR_Msk
#define USART_BRR_IBR_Pos             (4U)                            /*!< Integer baud rate */
#define USART_BRR_IBR_Msk             (0xFFFUL << USART_BRR_IBR_Pos)  /*!< 0x0000FFF0 */
#define USART_BRR_IBR                 USART_BRR_IBR_Msk

/* ============================================  Bit definition for USART_CR1 register  ============================================= */
#define USART_CR1_SBK_Pos             (0U)                              /*!< Send break */
#define USART_CR1_SBK_Msk             (0x1UL << USART_CR1_SBK_Pos)      /*!< 0x00000001 */
#define USART_CR1_SBK                 USART_CR1_SBK_Msk
#define USART_CR1_RWU_Pos             (1U)                              /*!< Receiver wakeup */
#define USART_CR1_RWU_Msk             (0x1UL << USART_CR1_RWU_Pos)      /*!< 0x00000002 */
#define USART_CR1_RWU                 USART_CR1_RWU_Msk
#define USART_CR1_REN_Pos             (2U)                              /*!< Receiver enable */
#define USART_CR1_REN_Msk             (0x1UL << USART_CR1_REN_Pos)      /*!< 0x00000004 */
#define USART_CR1_REN                 USART_CR1_REN_Msk
#define USART_CR1_TEN_Pos             (3U)                              /*!< Transmitter enable */
#define USART_CR1_TEN_Msk             (0x1UL << USART_CR1_TEN_Pos)      /*!< 0x00000008 */
#define USART_CR1_TEN                 USART_CR1_TEN_Msk
#define USART_CR1_IDLEIEN_Pos         (4U)                              /*!< IDLE interrupt enable */
#define USART_CR1_IDLEIEN_Msk         (0x1UL << USART_CR1_IDLEIEN_Pos)  /*!< 0x00000010 */
#define USART_CR1_IDLEIEN             USART_CR1_IDLEIEN_Msk
#define USART_CR1_RXNEIEN_Pos         (5U)                              /*!< RXNE interrupt enable */
#define USART_CR1_RXNEIEN_Msk         (0x1UL << USART_CR1_RXNEIEN_Pos)  /*!< 0x00000020 */
#define USART_CR1_RXNEIEN             USART_CR1_RXNEIEN_Msk
#define USART_CR1_TCIEN_Pos           (6U)                              /*!< Transmission complete interrupt enable */
#define USART_CR1_TCIEN_Msk           (0x1UL << USART_CR1_TCIEN_Pos)    /*!< 0x00000040 */
#define USART_CR1_TCIEN               USART_CR1_TCIEN_Msk
#define USART_CR1_TXEIEN_Pos          (7U)                              /*!< TXE interrupt enable */
#define USART_CR1_TXEIEN_Msk          (0x1UL << USART_CR1_TXEIEN_Pos)   /*!< 0x00000080 */
#define USART_CR1_TXEIEN              USART_CR1_TXEIEN_Msk
#define USART_CR1_PEIEN_Pos           (8U)                              /*!< PE interrupt enable */
#define USART_CR1_PEIEN_Msk           (0x1UL << USART_CR1_PEIEN_Pos)    /*!< 0x00000100 */
#define USART_CR1_PEIEN               USART_CR1_PEIEN_Msk
#define USART_CR1_PSEL_Pos            (9U)                              /*!< Parity selection */
#define USART_CR1_PSEL_Msk            (0x1UL << USART_CR1_PSEL_Pos)     /*!< 0x00000200 */
#define USART_CR1_PSEL                USART_CR1_PSEL_Msk
#define USART_CR1_PCEN_Pos            (10U)                             /*!< Parity control enable */
#define USART_CR1_PCEN_Msk            (0x1UL << USART_CR1_PCEN_Pos)     /*!< 0x00000400 */
#define USART_CR1_PCEN                USART_CR1_PCEN_Msk
#define USART_CR1_WKSEL_Pos           (11U)                             /*!< Wakeup method */
#define USART_CR1_WKSEL_Msk           (0x1UL << USART_CR1_WKSEL_Pos)    /*!< 0x00000800 */
#define USART_CR1_WKSEL               USART_CR1_WKSEL_Msk
#define USART_CR1_M_Pos               (12U)                             /*!< Word length */
#define USART_CR1_M_0                 (0x1UL << USART_CR1_M_Pos)        /*!< 0x00001000 */
#define USART_CR1_M_1                 (0x2UL << USART_CR1_M_Pos)        /*!< 0x00002000 */
#define USART_CR1_M_Msk               (0x3UL << USART_CR1_M_Pos)        /*!< 0x00003000 */
#define USART_CR1_M                   USART_CR1_M_Msk
#define USART_CR1_UEN_Pos             (14U)                             /*!< USART enable */
#define USART_CR1_UEN_Msk             (0x1UL << USART_CR1_UEN_Pos)      /*!< 0x00004000 */
#define USART_CR1_UEN                 USART_CR1_UEN_Msk
#define USART_CR1_OSMCFG_Pos          (15U)                             /*!< Oversampling mode configure */
#define USART_CR1_OSMCFG_Msk          (0x1UL << USART_CR1_OSMCFG_Pos)   /*!< 0x00008000 */
#define USART_CR1_OSMCFG              USART_CR1_OSMCFG_Msk
#define USART_CR1_SWAPEN_Pos          (28U)                             /*!< Swap TX/RX Pins Function Enable */
#define USART_CR1_SWAPEN_Msk          (0x1UL << USART_CR1_SWAPEN_Pos)   /*!< 0x10000000 */
#define USART_CR1_SWAPEN              USART_CR1_SWAPEN_Msk

/* ============================================  Bit definition for USART_CR2 register  ============================================= */
#define USART_CR2_ADDRM7_Pos          (4U)                               /*!< Bit select of address measure */
#define USART_CR2_ADDRM7_Msk          (0x1UL << USART_CR2_ADDRM7_Pos)    /*!< 0x00000010 */
#define USART_CR2_ADDRM7              USART_CR2_ADDRM7_Msk
#define USART_CR2_LBDL_Pos            (5U)                               /*!< LIN break detection length */
#define USART_CR2_LBDL_Msk            (0x1UL << USART_CR2_LBDL_Pos)      /*!< 0x00000020 */
#define USART_CR2_LBDL                USART_CR2_LBDL_Msk
#define USART_CR2_LBDIEN_Pos          (6U)                               /*!< LIN break detection interrupt enable */
#define USART_CR2_LBDIEN_Msk          (0x1UL << USART_CR2_LBDIEN_Pos)    /*!< 0x00000040 */
#define USART_CR2_LBDIEN              USART_CR2_LBDIEN_Msk
#define USART_CR2_LBCL_Pos            (8U)                               /*!< Last bit clock pulse */
#define USART_CR2_LBCL_Msk            (0x1UL << USART_CR2_LBCL_Pos)      /*!< 0x00000100 */
#define USART_CR2_LBCL                USART_CR2_LBCL_Msk
#define USART_CR2_CPHA_Pos            (9U)                               /*!< Clock phase */
#define USART_CR2_CPHA_Msk            (0x1UL << USART_CR2_CPHA_Pos)      /*!< 0x00000200 */
#define USART_CR2_CPHA                USART_CR2_CPHA_Msk
#define USART_CR2_CPOL_Pos            (10U)                              /*!< Clock polarity */
#define USART_CR2_CPOL_Msk            (0x1UL << USART_CR2_CPOL_Pos)      /*!< 0x00000400 */
#define USART_CR2_CPOL                USART_CR2_CPOL_Msk
#define USART_CR2_CLKEN_Pos           (11U)                              /*!< Clock enable */
#define USART_CR2_CLKEN_Msk           (0x1UL << USART_CR2_CLKEN_Pos)     /*!< 0x00000800 */
#define USART_CR2_CLKEN               USART_CR2_CLKEN_Msk
#define USART_CR2_STOP_Pos            (12U)                              /*!< STOP bits */
#define USART_CR2_STOP_Msk            (0x1UL << USART_CR2_STOP_Pos)      /*!< 0x00001000 */
#define USART_CR2_STOP                USART_CR2_STOP_Msk
#define USART_CR2_LINEN_Pos           (14U)                              /*!< LIN mode enable */
#define USART_CR2_LINEN_Msk           (0x1UL << USART_CR2_LINEN_Pos)     /*!< 0x00004000 */
#define USART_CR2_LINEN               USART_CR2_LINEN_Msk
#define USART_CR2_MSBFIRST_Pos        (15U)                              /*!< Most significant bit first */
#define USART_CR2_MSBFIRST_Msk        (0x1UL << USART_CR2_MSBFIRST_Pos)  /*!< 0x00008000 */
#define USART_CR2_MSBFIRST            USART_CR2_MSBFIRST_Msk
#define USART_CR2_ABEN_Pos            (16U)                              /*!< Auto baud enable */
#define USART_CR2_ABEN_Msk            (0x1UL << USART_CR2_ABEN_Pos)      /*!< 0x00010000 */
#define USART_CR2_ABEN                USART_CR2_ABEN_Msk
#define USART_CR2_ABCIEN_Pos          (17U)                              /*!< Auto baud complete interrupt enable */
#define USART_CR2_ABCIEN_Msk          (0x1UL << USART_CR2_ABCIEN_Pos)    /*!< 0x00020000 */
#define USART_CR2_ABCIEN              USART_CR2_ABCIEN_Msk
#define USART_CR2_ADEIEN_Pos          (18U)                              /*!< Auto baud error interrupt enable  */
#define USART_CR2_ADEIEN_Msk          (0x1UL << USART_CR2_ADEIEN_Pos)    /*!< 0x00040000 */
#define USART_CR2_ADEIEN              USART_CR2_ADEIEN_Msk
#define USART_CR2_ADDR_Pos            (24U)                              /*!< Node address */
#define USART_CR2_ADDR_Msk            (0xFFUL << USART_CR2_ADDR_Pos)     /*!< 0xFF000000 */
#define USART_CR2_ADDR                USART_CR2_ADDR_Msk

/* ============================================  Bit definition for USART_CR3 register  ============================================= */
#define USART_CR3_EIEN_Pos            (0U)                             /*!< Error interrupt enable */
#define USART_CR3_EIEN_Msk            (0x1UL << USART_CR3_EIEN_Pos)    /*!< 0x00000001 */
#define USART_CR3_EIEN                USART_CR3_EIEN_Msk
#define USART_CR3_HDSEL_Pos           (3U)                             /*!< Half-duplex selection */
#define USART_CR3_HDSEL_Msk           (0x1UL << USART_CR3_HDSEL_Pos)   /*!< 0x00000008 */
#define USART_CR3_HDSEL               USART_CR3_HDSEL_Msk
#define USART_CR3_RTSEN_Pos           (8U)                             /*!< RTS enable */
#define USART_CR3_RTSEN_Msk           (0x1UL << USART_CR3_RTSEN_Pos)   /*!< 0x00000100 */
#define USART_CR3_RTSEN               USART_CR3_RTSEN_Msk
#define USART_CR3_CTSEN_Pos           (9U)                             /*!< CTS enable */
#define USART_CR3_CTSEN_Msk           (0x1UL << USART_CR3_CTSEN_Pos)   /*!< 0x00000200 */
#define USART_CR3_CTSEN               USART_CR3_CTSEN_Msk
#define USART_CR3_CTSIEN_Pos          (10U)                            /*!< CTS interrupt enable */
#define USART_CR3_CTSIEN_Msk          (0x1UL << USART_CR3_CTSIEN_Pos)  /*!< 0x00000400 */
#define USART_CR3_CTSIEN              USART_CR3_CTSIEN_Msk
#define USART_CR3_ONEBIT_Pos          (11U)                            /*!< Receive data sample mode */
#define USART_CR3_ONEBIT_Msk          (0x1UL << USART_CR3_ONEBIT_Pos)  /*!< 0x00000800 */
#define USART_CR3_ONEBIT              USART_CR3_ONEBIT_Msk


/* ================================================================================================================================== */
/* =============================================================  I2C  ============================================================== */
/* ================================================================================================================================== */
/* ============================================  Bit definition for I2C_CR1 register  ============================================= */
#define I2C_CR1_I2CEN_Pos             (0U)                                /*!< I2C Enable */
#define I2C_CR1_I2CEN_Msk             (0x1UL << I2C_CR1_I2CEN_Pos)        /*!< 0x00000001 */
#define I2C_CR1_I2CEN                 I2C_CR1_I2CEN_Msk
#define I2C_CR1_PECEN_Pos             (5U)                                /*!< PEC Enable */
#define I2C_CR1_PECEN_Msk             (0x1UL << I2C_CR1_PECEN_Pos)        /*!< 0x00000020 */
#define I2C_CR1_PECEN                 I2C_CR1_PECEN_Msk
#define I2C_CR1_SRBEN_Pos             (6U)                                /*!< Slave Responds Broadcast Enable */
#define I2C_CR1_SRBEN_Msk             (0x1UL << I2C_CR1_SRBEN_Pos)        /*!< 0x00000040 */
#define I2C_CR1_SRBEN                 I2C_CR1_SRBEN_Msk
#define I2C_CR1_CLKSTRETCHD_Pos       (7U)                                /*!< Slave Mode Clock Stretching Disable */
#define I2C_CR1_CLKSTRETCHD_Msk       (0x1UL << I2C_CR1_CLKSTRETCHD_Pos)  /*!< 0x00000080 */
#define I2C_CR1_CLKSTRETCHD           I2C_CR1_CLKSTRETCHD_Msk
#define I2C_CR1_START_Pos             (8U)                                /*!< Start Bit Transfer */
#define I2C_CR1_START_Msk             (0x1UL << I2C_CR1_START_Pos)        /*!< 0x00000100 */
#define I2C_CR1_START                 I2C_CR1_START_Msk
#define I2C_CR1_STOP_Pos              (9U)                                /*!< Stop Bit Transfer */
#define I2C_CR1_STOP_Msk              (0x1UL << I2C_CR1_STOP_Pos)         /*!< 0x00000200 */
#define I2C_CR1_STOP                  I2C_CR1_STOP_Msk
#define I2C_CR1_ACKEN_Pos             (10U)                               /*!< Acknowledge Transfer Enable */
#define I2C_CR1_ACKEN_Msk             (0x1UL << I2C_CR1_ACKEN_Pos)        /*!< 0x00000400 */
#define I2C_CR1_ACKEN                 I2C_CR1_ACKEN_Msk
#define I2C_CR1_ACKPOS_Pos            (11U)                               /*!< Acknowledge /PEC Position Configure */
#define I2C_CR1_ACKPOS_Msk            (0x1UL << I2C_CR1_ACKPOS_Pos)       /*!< 0x00000800 */
#define I2C_CR1_ACKPOS                I2C_CR1_ACKPOS_Msk
#define I2C_CR1_PEC_Pos               (12U)                               /*!< Packet Error Check Transfer Enable */
#define I2C_CR1_PEC_Msk               (0x1UL << I2C_CR1_PEC_Pos)          /*!< 0x00001000 */
#define I2C_CR1_PEC                   I2C_CR1_PEC_Msk
#define I2C_CR1_SWRSTS_Pos            (15U)                               /*!< Software Configure I2C under Reset State */
#define I2C_CR1_SWRSTS_Msk            (0x1UL << I2C_CR1_SWRSTS_Pos)       /*!< 0x00008000 */
#define I2C_CR1_SWRSTS                I2C_CR1_SWRSTS_Msk

/* ============================================  Bit definition for I2C_CR2 register  ============================================= */
#define I2C_CR2_CLKFCFG_Pos           (0U)                             /*!< Clock Frequency Configure */
#define I2C_CR2_CLKFCFG_Msk           (0x3FUL << I2C_CR2_CLKFCFG_Pos)  /*!< 0x0000003F */
#define I2C_CR2_CLKFCFG               I2C_CR2_CLKFCFG_Msk
#define I2C_CR2_ERRIEN_Pos            (8U)                             /*!< Error Interrupt Enable */
#define I2C_CR2_ERRIEN_Msk            (0x1UL << I2C_CR2_ERRIEN_Pos)    /*!< 0x00000100 */
#define I2C_CR2_ERRIEN                I2C_CR2_ERRIEN_Msk
#define I2C_CR2_EVIEN_Pos             (9U)                             /*!< Event Interrupt Enable */
#define I2C_CR2_EVIEN_Msk             (0x1UL << I2C_CR2_EVIEN_Pos)     /*!< 0x00000200 */
#define I2C_CR2_EVIEN                 I2C_CR2_EVIEN_Msk
#define I2C_CR2_BUFIEN_Pos            (10U)                            /*!< Error interrupt enable */
#define I2C_CR2_BUFIEN_Msk            (0x1UL << I2C_CR2_BUFIEN_Pos)    /*!< 0x00000400 */
#define I2C_CR2_BUFIEN                I2C_CR2_BUFIEN_Msk

/* ============================================  Bit definition for I2C_SADDR1 register  ============================================ */
#define I2C_SADDR1_ADDR_Pos           (0U)                               /*!< Slave Address Setup */
#define I2C_SADDR1_ADDR_Msk           (0x3FFUL << I2C_SADDR1_ADDR_Pos)   /*!< 0x000003FF */
#define I2C_SADDR1_ADDR               I2C_SADDR1_ADDR_Msk
#define I2C_SADDR1_ADDRLEN_Pos        (15U)                              /*!< Slave Address Length Configure */
#define I2C_SADDR1_ADDRLEN_Msk        (0x1UL << I2C_SADDR1_ADDRLEN_Pos)  /*!< 0x00008000 */
#define I2C_SADDR1_ADDRLEN            I2C_SADDR1_ADDRLEN_Msk

/* ============================================  Bit definition for I2C_SADDR2 register  ============================================ */
#define I2C_SADDR2_ADDRNUM_Pos        (0U)                               /*!< Slave Address Number Configure */
#define I2C_SADDR2_ADDRNUM_Msk        (0x1UL << I2C_SADDR2_ADDRNUM_Pos)  /*!< 0x00000001 */
#define I2C_SADDR2_ADDRNUM            I2C_SADDR2_ADDRNUM_Msk
#define I2C_SADDR2_ADDR2_Pos          (1U)                               /*!< Slave Dual Address Mode Address Setup */
#define I2C_SADDR2_ADDR2_Msk          (0x7FUL << I2C_SADDR2_ADDR2_Pos)   /*!< 0x000000FE */
#define I2C_SADDR2_ADDR2              I2C_SADDR2_ADDR2_Msk

/* =============================================  Bit definition for I2C_DR register  ============================================= */
#define I2C_DR_DATA_Pos               (0U)                         /*!< Data register */
#define I2C_DR_DATA_Msk               (0xFFUL << I2C_DR_DATA_Pos)  /*!< 0x000000FF */
#define I2C_DR_DATA                   I2C_DR_DATA_Msk

/* =============================================  Bit definition for I2C_SR1 register  ============================================= */
#define I2C_SR1_STARTFLG_Pos          (0U)                              /*!< Start Bit Sent Finished Flag */
#define I2C_SR1_STARTFLG_Msk          (0x1UL << I2C_SR1_STARTFLG_Pos)   /*!< 0x00000001 */
#define I2C_SR1_STARTFLG              I2C_SR1_STARTFLG_Msk
#define I2C_SR1_ADDRFLG_Pos           (1U)                              /*!< Address Transfer Complete / Receive Match Flag */
#define I2C_SR1_ADDRFLG_Msk           (0x1UL << I2C_SR1_ADDRFLG_Pos)    /*!< 0x00000002 */
#define I2C_SR1_ADDRFLG               I2C_SR1_ADDRFLG_Msk
#define I2C_SR1_BTCFLG_Pos            (2U)                              /*!< Byte Transfer Complete Flag */
#define I2C_SR1_BTCFLG_Msk            (0x1UL << I2C_SR1_BTCFLG_Pos)     /*!< 0x00000004 */
#define I2C_SR1_BTCFLG                I2C_SR1_BTCFLG_Msk
#define I2C_SR1_ADDR10FLG_Pos         (3U)                              /*!< 10-Bit Address Header Transmit Flag */
#define I2C_SR1_ADDR10FLG_Msk         (0x1UL << I2C_SR1_ADDR10FLG_Pos)  /*!< 0x00000008 */
#define I2C_SR1_ADDR10FLG             I2C_SR1_ADDR10FLG_Msk
#define I2C_SR1_STOPFLG_Pos           (4U)                              /*!< Stop Bit Detection Flag */
#define I2C_SR1_STOPFLG_Msk           (0x1UL << I2C_SR1_STOPFLG_Pos)    /*!< 0x00000010 */
#define I2C_SR1_STOPFLG               I2C_SR1_STOPFLG_Msk
#define I2C_SR1_RXBNEFLG_Pos          (6U)                              /*!< Receive Buffer Not Empty Flag */
#define I2C_SR1_RXBNEFLG_Msk          (0x1UL << I2C_SR1_RXBNEFLG_Pos)   /*!< 0x00000040 */
#define I2C_SR1_RXBNEFLG              I2C_SR1_RXBNEFLG_Msk
#define I2C_SR1_TXBEFLG_Pos           (7U)                              /*!< Transmit Buffer Empty Flag */
#define I2C_SR1_TXBEFLG_Msk           (0x1UL << I2C_SR1_TXBEFLG_Pos)    /*!< 0x00000080 */
#define I2C_SR1_TXBEFLG               I2C_SR1_TXBEFLG_Msk
#define I2C_SR1_BERRFLG_Pos           (8U)                              /*!< Bus Error Flag */
#define I2C_SR1_BERRFLG_Msk           (0x1UL << I2C_SR1_BERRFLG_Pos)    /*!< 0x00000100 */
#define I2C_SR1_BERRFLG               I2C_SR1_BERRFLG_Msk
#define I2C_SR1_ALFLG_Pos             (9U)                              /*!< Master Mode Arbitration Lost Flag */
#define I2C_SR1_ALFLG_Msk             (0x1UL << I2C_SR1_ALFLG_Pos)      /*!< 0x00000200 */
#define I2C_SR1_ALFLG                 I2C_SR1_ALFLG_Msk
#define I2C_SR1_AEFLG_Pos             (10U)                             /*!< Acknowledge Error Flag */
#define I2C_SR1_AEFLG_Msk             (0x1UL << I2C_SR1_AEFLG_Pos)      /*!< 0x00000400 */
#define I2C_SR1_AEFLG                 I2C_SR1_AEFLG_Msk
#define I2C_SR1_OVRURFLG_Pos          (11U)                             /*!< Overrun/Underrun Flag */
#define I2C_SR1_OVRURFLG_Msk          (0x1UL << I2C_SR1_OVRURFLG_Pos)   /*!< 0x00000800 */
#define I2C_SR1_OVRURFLG              I2C_SR1_OVRURFLG_Msk
#define I2C_SR1_PECEFLG_Pos           (12U)                             /*!< PEC Error in Reception Flag */
#define I2C_SR1_PECEFLG_Msk           (0x1UL << I2C_SR1_PECEFLG_Pos)    /*!< 0x00001000 */
#define I2C_SR1_PECEFLG               I2C_SR1_PECEFLG_Msk

/* =============================================  Bit definition for I2C_SR2 register  ============================================= */
#define I2C_SR2_MSFLG_Pos             (0U)                                /*!< Master Slave Mode Flag */
#define I2C_SR2_MSFLG_Msk             (0x1UL << I2C_SR2_MSFLG_Pos)        /*!< 0x00000001 */
#define I2C_SR2_MSFLG                 I2C_SR2_MSFLG_Msk
#define I2C_SR2_BUSBSYFLG_Pos         (1U)                                /*!< Bus Busy Flag */
#define I2C_SR2_BUSBSYFLG_Msk         (0x1UL << I2C_SR2_BUSBSYFLG_Pos)    /*!< 0x00000002 */
#define I2C_SR2_BUSBSYFLG             I2C_SR2_BUSBSYFLG_Msk
#define I2C_SR2_TRFLG_Pos             (2U)                                /*!< Transmitter / Receiver Mode Flag */
#define I2C_SR2_TRFLG_Msk             (0x1UL << I2C_SR2_TRFLG_Pos)        /*!< 0x00000004 */
#define I2C_SR2_TRFLG                 I2C_SR2_TRFLG_Msk
#define I2C_SR2_GENCALLFLG_Pos        (4U)                                /*!< Slave Mode Received General Call Address Flag */
#define I2C_SR2_GENCALLFLG_Msk        (0x1UL << I2C_SR2_GENCALLFLG_Pos)   /*!< 0x00000010 */
#define I2C_SR2_GENCALLFLG            I2C_SR2_GENCALLFLG_Msk
#define I2C_SR2_DUALADDRFLG_Pos       (7U)                                /*!< Slave Mode Received Dual Address Match Flag */
#define I2C_SR2_DUALADDRFLG_Msk       (0x1UL << I2C_SR2_DUALADDRFLG_Pos)  /*!< 0x00000080 */
#define I2C_SR2_DUALADDRFLG           I2C_SR2_DUALADDRFLG_Msk
#define I2C_SR2_PECVAL_Pos            (8U)                                /*!< Save Packet Error Checking Value */
#define I2C_SR2_PECVAL_Msk            (0xFFUL << I2C_SR2_PECVAL_Pos)      /*!< 0x0000FF00 */
#define I2C_SR2_PECVAL                I2C_SR2_PECVAL_Msk

/* ===========================================  Bit definition for I2C_CLKCR register  ============================================ */
#define I2C_CLKCR_CLKCFG_Pos          (0U)                               /*!< Clock Setup in Fast/Standard Master Mode */
#define I2C_CLKCR_CLKCFG_Msk          (0xFFFUL << I2C_CLKCR_CLKCFG_Pos)  /*!< 0x00000FFF */
#define I2C_CLKCR_CLKCFG              I2C_CLKCR_CLKCFG_Msk
#define I2C_CLKCR_FDUTYCFG_Pos        (14U)                              /*!< Fast Mode Duty Cycle Configure */
#define I2C_CLKCR_FDUTYCFG_Msk        (0x1UL << I2C_CLKCR_FDUTYCFG_Pos)  /*!< 0x00004000 */
#define I2C_CLKCR_FDUTYCFG            I2C_CLKCR_FDUTYCFG_Msk
#define I2C_CLKCR_SPEEDCFG_Pos        (15U)                              /*!< Master Mode Speed Configure */
#define I2C_CLKCR_SPEEDCFG_Msk        (0x1UL << I2C_CLKCR_SPEEDCFG_Pos)  /*!< 0x00008000 */
#define I2C_CLKCR_SPEEDCFG            I2C_CLKCR_SPEEDCFG_Msk

/* ===========================================  Bit definition for I2C_RISETMAX register  =========================================== */
#define I2C_RISETMAX_RISETMAX_Pos     (0U)                                   /*!< Master Mode Maximum Rise Time in Fast/Standard Mode */
#define I2C_RISETMAX_RISETMAX_Msk     (0x3FUL << I2C_RISETMAX_RISETMAX_Pos)  /*!< 0x0000003F */
#define I2C_RISETMAX_RISETMAX         I2C_RISETMAX_RISETMAX_Msk

/* ============================================  Bit definition for I2C_FILTER register  ============================================ */
#define I2C_FILTER_DNFCFG_Pos         (0U)                                /*!< Digital Noise Filter Filtering Capability Configure */
#define I2C_FILTER_DNFCFG_0           (0x1UL << I2C_FILTER_DNFCFG_Pos)    /*!< 0x00000001 */
#define I2C_FILTER_DNFCFG_1           (0x2UL << I2C_FILTER_DNFCFG_Pos)    /*!< 0x00000002 */
#define I2C_FILTER_DNFCFG_2           (0x4UL << I2C_FILTER_DNFCFG_Pos)    /*!< 0x00000004 */
#define I2C_FILTER_DNFCFG_3           (0x8UL << I2C_FILTER_DNFCFG_Pos)    /*!< 0x00000008 */
#define I2C_FILTER_DNFCFG_Msk         (0xFUL << I2C_FILTER_DNFCFG_Pos)    /*!< 0x0000000F */
#define I2C_FILTER_DNFCFG             I2C_FILTER_DNFCFG_Msk
#define I2C_FILTER_ANFDISEN_Pos       (4U)                                /*!< Analog Noise Filter Disable */
#define I2C_FILTER_ANFDISEN_Msk       (0x1UL << I2C_FILTER_ANFDISEN_Pos)  /*!< 0x00000010 */
#define I2C_FILTER_ANFDISEN           I2C_FILTER_ANFDISEN_Msk


/* ================================================================================================================================== */
/* =============================================================  ADC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for ADC_SR register  ============================================== */
#define ADC_SR_RDYFLG_Pos             (0U)                          /*!< ADC Ready Flag */
#define ADC_SR_RDYFLG_Msk             (0x1UL << ADC_SR_RDYFLG_Pos)  /*!< 0x00000001 */
#define ADC_SR_RDYFLG                 ADC_SR_RDYFLG_Msk
#define ADC_SR_EOSMP_Pos              (1U)                          /*!< ADC group regular end of sampling flag */
#define ADC_SR_EOSMP_Msk              (0x1UL << ADC_SR_EOSMP_Pos)   /*!< 0x00000002 */
#define ADC_SR_EOSMP                  ADC_SR_EOSMP_Msk
#define ADC_SR_EOC_Pos                (2U)                          /*!< ADC group regular end of unitary conversion flag */
#define ADC_SR_EOC_Msk                (0x1UL << ADC_SR_EOC_Pos)     /*!< 0x00000004 */
#define ADC_SR_EOC                    ADC_SR_EOC_Msk
#define ADC_SR_EOS_Pos                (3U)                          /*!< ADC group regular end of sequence conversions flag */
#define ADC_SR_EOS_Msk                (0x1UL << ADC_SR_EOS_Pos)     /*!< 0x00000008 */
#define ADC_SR_EOS                    ADC_SR_EOS_Msk
#define ADC_SR_OVR_Pos                (4U)                          /*!< ADC group regular overrun flag */
#define ADC_SR_OVR_Msk                (0x1UL << ADC_SR_OVR_Pos)     /*!< 0x00000010 */
#define ADC_SR_OVR                    ADC_SR_OVR_Msk

/* =============================================  Bit definition for ADC_IER register  ============================================== */
#define ADC_IER_RDYIEN_Pos            (0U)                            /*!< ADC Ready Interrupt Enable */
#define ADC_IER_RDYIEN_Msk            (0x1UL << ADC_IER_RDYIEN_Pos)   /*!< 0x00000001 */
#define ADC_IER_RDYIEN                ADC_IER_RDYIEN_Msk
#define ADC_IER_EOSFIEN_Pos           (1U)                            /*!< ADC group regular end of sampling interrupt */
#define ADC_IER_EOSFIEN_Msk           (0x1UL << ADC_IER_EOSFIEN_Pos)  /*!< 0x00000002 */
#define ADC_IER_EOSFIEN               ADC_IER_EOSFIEN_Msk
#define ADC_IER_EORCIEN_Pos           (2U)                            /*!< ADC group regular end of unitary conversion interrupt */
#define ADC_IER_EORCIEN_Msk           (0x1UL << ADC_IER_EORCIEN_Pos)  /*!< 0x00000004 */
#define ADC_IER_EORCIEN               ADC_IER_EORCIEN_Msk
#define ADC_IER_EORSIEN_Pos           (3U)                            /*!< ADC group regular end of sequence conversions interrupt */
#define ADC_IER_EORSIEN_Msk           (0x1UL << ADC_IER_EORSIEN_Pos)  /*!< 0x00000008 */
#define ADC_IER_EORSIEN               ADC_IER_EORSIEN_Msk
#define ADC_IER_ORIEN_Pos             (4U)                            /*!< ADC group regular overrun interrupt */
#define ADC_IER_ORIEN_Msk             (0x1UL << ADC_IER_ORIEN_Pos)    /*!< 0x00000010 */
#define ADC_IER_ORIEN                 ADC_IER_ORIEN_Msk

/* ==============================================  Bit definition for ADC_CR register  ============================================== */
#define ADC_CR_ADCEN_Pos               (0U)                           /*!< ADC enable */
#define ADC_CR_ADCEN_Msk               (0x1UL << ADC_CR_ADCEN_Pos)     /*!< 0x00000001 */
#define ADC_CR_ADCEN                   ADC_CR_ADCEN_Msk
#define ADC_CR_START_Pos            (2U)                           /*!< ADC group regular conversion start */
#define ADC_CR_START_Msk            (0x1UL << ADC_CR_START_Pos)  /*!< 0x00000004 */
#define ADC_CR_START                ADC_CR_START_Msk
#define ADC_CR_STOP_Pos              (4U)                           /*!< ADC group regular conversion stop */
#define ADC_CR_STOP_Msk              (0x1UL << ADC_CR_STOP_Pos)    /*!< 0x00000010 */
#define ADC_CR_STOP                  ADC_CR_STOP_Msk
#define ADC_CR_MODESEL_Pos            (30U)                          /*!< ADC group injected conversion stop */
#define ADC_CR_MODESEL_Msk            (0x3UL << ADC_CR_MODESEL_Pos)  /*!< 0x80000000 */
#define ADC_CR_MODESEL_0              (0x1UL << ADC_CR_MODESEL_Pos)  /*!< 0x80000000 */
#define ADC_CR_MODESEL_1              (0x2UL << ADC_CR_MODESEL_Pos)  /*!< 0x80000000 */
#define ADC_CR_MODESEL                ADC_CR_MODESEL_Msk

/* ============================================  Bit definition for ADC_CFG register  ============================================= */
#define ADC_CFG_ALIGN_Pos             (5U)                            /*!< Data alignment */
#define ADC_CFG_ALIGN_Msk             (0x1UL << ADC_CFG_ALIGN_Pos)    /*!< 0x00000020 */
#define ADC_CFG_ALIGN                 ADC_CFG_ALIGN_Msk
#define ADC_CFG_EXTEN_Pos             (10U)                           /*!< ADC group regular external trigger polarity */
#define ADC_CFG_EXTEN_0               (0x1UL << ADC_CFG_EXTEN_Pos)    /*!< 0x00000400 */
#define ADC_CFG_EXTEN_1               (0x2UL << ADC_CFG_EXTEN_Pos)    /*!< 0x00000800 */
#define ADC_CFG_EXTEN_Msk             (0x3UL << ADC_CFG_EXTEN_Pos)    /*!< 0x00000C00 */
#define ADC_CFG_EXTEN                 ADC_CFG_EXTEN_Msk
#define ADC_CFG_OVRMOD_Pos            (12U)                           /*!< ADC group regular overrun configuration */
#define ADC_CFG_OVRMOD_Msk            (0x1UL << ADC_CFG_OVRMOD_Pos)   /*!< 0x00001000 */
#define ADC_CFG_OVRMOD                ADC_CFG_OVRMOD_Msk
#define ADC_CFG_CONT_Pos              (13U)                           /*!< ADC group regular continuous conversion mode */
#define ADC_CFG_CONT_Msk              (0x1UL << ADC_CFG_CONT_Pos)     /*!< 0x00002000 */
#define ADC_CFG_CONT                  ADC_CFG_CONT_Msk
#define ADC_CFG_DLYCM_Pos             (14U)                           /*!< ADC delayed conversion mode */
#define ADC_CFG_DLYCM_Msk             (0x1UL << ADC_CFG_DLYCM_Pos)    /*!< 0x00004000 */
#define ADC_CFG_DLYCM                 ADC_CFG_DLYCM_Msk
#define ADC_CFG_AUTOFF_Pos            (15U)                           /*!< ADC low power auto wait */
#define ADC_CFG_AUTOFF_Msk            (0x1UL << ADC_CFG_AUTOFF_Pos)   /*!< 0x00008000 */
#define ADC_CFG_AUTOFF                ADC_CFG_AUTOFF_Msk
#define ADC_CFG_DISCEN_Pos            (16U)                           /*!< ADC group regular sequencer discontinuous mode */
#define ADC_CFG_DISCEN_Msk            (0x1UL << ADC_CFG_DISCEN_Pos)   /*!< 0x00010000 */
#define ADC_CFG_DISCEN                ADC_CFG_DISCEN_Msk
#define ADC_CFG_DISCNUM_Pos           (17U)                           /*!< ADC group regular sequencer discontinuous number of ranks */
#define ADC_CFG_DISCNUM_0             (0x1UL << ADC_CFG_DISCNUM_Pos)  /*!< 0x00020000 */
#define ADC_CFG_DISCNUM_1             (0x2UL << ADC_CFG_DISCNUM_Pos)  /*!< 0x00040000 */
#define ADC_CFG_DISCNUM_Msk           (0x3UL << ADC_CFG_DISCNUM_Pos)  /*!< 0x000E0000 */
#define ADC_CFG_DISCNUM               ADC_CFG_DISCNUM_Msk

/* ============================================  Bit definition for ADC_SMP register  ============================================= */
#define ADC_SMP_SMP0_Pos              (0U)                         /*!< ADC channel 0 fast sampling time selection */
#define ADC_SMP_SMP0_0                (0x1UL << ADC_SMP_SMP0_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP0_1                (0x2UL << ADC_SMP_SMP0_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP0_2                (0x4UL << ADC_SMP_SMP0_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP0_Msk              (0x7UL << ADC_SMP_SMP0_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP0                  ADC_SMP_SMP0_Msk
#define ADC_SMP_SMP1_Pos              (4U)                         /*!< ADC channel 1 fast sampling time selection */
#define ADC_SMP_SMP1_0                (0x1UL << ADC_SMP_SMP1_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP1_1                (0x2UL << ADC_SMP_SMP1_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP1_2                (0x4UL << ADC_SMP_SMP1_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP1_Msk              (0x7UL << ADC_SMP_SMP1_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP1                  ADC_SMP_SMP1_Msk
#define ADC_SMP_SMP2_Pos              (8U)                         /*!< ADC channel 2 fast sampling time selection */
#define ADC_SMP_SMP2_0                (0x1UL << ADC_SMP_SMP2_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP2_1                (0x2UL << ADC_SMP_SMP2_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP2_2                (0x4UL << ADC_SMP_SMP2_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP2_Msk              (0x7UL << ADC_SMP_SMP2_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP2                  ADC_SMP_SMP2_Msk
#define ADC_SMP_SMP3_Pos              (12U)                        /*!< ADC channel 3 fast sampling time selection */
#define ADC_SMP_SMP3_0                (0x1UL << ADC_SMP_SMP3_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP3_1                (0x2UL << ADC_SMP_SMP3_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP3_2                (0x4UL << ADC_SMP_SMP3_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP3_Msk              (0x7UL << ADC_SMP_SMP3_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP3                  ADC_SMP_SMP3_Msk
#define ADC_SMP_SMP4_Pos              (16U)                        /*!< ADC channel 4 fast sampling time selection */
#define ADC_SMP_SMP4_0                (0x1UL << ADC_SMP_SMP4_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP4_1                (0x2UL << ADC_SMP_SMP4_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP4_2                (0x4UL << ADC_SMP_SMP4_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP4_Msk              (0x7UL << ADC_SMP_SMP4_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP4                  ADC_SMP_SMP4_Msk
#define ADC_SMP_SMP5_Pos              (20U)                        /*!< ADC channel 5 fast sampling time selection */
#define ADC_SMP_SMP5_0                (0x1UL << ADC_SMP_SMP5_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP5_1                (0x2UL << ADC_SMP_SMP5_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP5_2                (0x4UL << ADC_SMP_SMP5_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP5_Msk              (0x7UL << ADC_SMP_SMP5_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP5                  ADC_SMP_SMP5_Msk
#define ADC_SMP_SMP6_Pos              (24U)                        /*!< ADC channel 6 fast sampling time selection */
#define ADC_SMP_SMP6_0                (0x1UL << ADC_SMP_SMP6_Pos)  /*!< 0x00000001 */
#define ADC_SMP_SMP6_1                (0x2UL << ADC_SMP_SMP6_Pos)  /*!< 0x00000002 */
#define ADC_SMP_SMP6_2                (0x4UL << ADC_SMP_SMP6_Pos)  /*!< 0x00000004 */
#define ADC_SMP_SMP6_Msk              (0x7UL << ADC_SMP_SMP6_Pos)  /*!< 0x00000007 */
#define ADC_SMP_SMP6                  ADC_SMP_SMP6_Msk

/* =============================================  Bit definition for ADC_SQ1 register  ============================================= */
#define ADC_SQ1_LT3_Pos               (0U)                        /*!< ADC group regular sequencer scan length */
#define ADC_SQ1_LT3_0                 (0x1UL << ADC_SQ1_LT3_Pos)  /*!< 0x00000001 */
#define ADC_SQ1_LT3_1                 (0x2UL << ADC_SQ1_LT3_Pos)  /*!< 0x00000002 */
#define ADC_SQ1_LT3_2                 (0x4UL << ADC_SQ1_LT3_Pos)  /*!< 0x00000004 */
#define ADC_SQ1_LT3_Msk               (0x7UL << ADC_SQ1_LT3_Pos)  /*!< 0x00000007 */
#define ADC_SQ1_LT3                   ADC_SQ1_LT3_Msk
#define ADC_SQ1_SQ1_Pos               (4U)                        /*!< ADC group regular sequencer rank 1 */
#define ADC_SQ1_SQ1_0                 (0x1UL << ADC_SQ1_SQ1_Pos)  /*!< 0x00000010 */
#define ADC_SQ1_SQ1_1                 (0x2UL << ADC_SQ1_SQ1_Pos)  /*!< 0x00000020 */
#define ADC_SQ1_SQ1_2                 (0x4UL << ADC_SQ1_SQ1_Pos)  /*!< 0x00000040 */
#define ADC_SQ1_SQ1_Msk               (0x7UL << ADC_SQ1_SQ1_Pos)  /*!< 0x00000070 */
#define ADC_SQ1_SQ1                   ADC_SQ1_SQ1_Msk
#define ADC_SQ1_SQ2_Pos               (8U)                        /*!< ADC group regular sequencer rank 2 */
#define ADC_SQ1_SQ2_0                 (0x1UL << ADC_SQ1_SQ2_Pos)  /*!< 0x00000100 */
#define ADC_SQ1_SQ2_1                 (0x2UL << ADC_SQ1_SQ2_Pos)  /*!< 0x00000200 */
#define ADC_SQ1_SQ2_2                 (0x4UL << ADC_SQ1_SQ2_Pos)  /*!< 0x00000400 */
#define ADC_SQ1_SQ2_Msk               (0x7UL << ADC_SQ1_SQ2_Pos)  /*!< 0x00000700 */
#define ADC_SQ1_SQ2                   ADC_SQ1_SQ2_Msk
#define ADC_SQ1_SQ3_Pos               (12U)                       /*!< ADC group regular sequencer rank 3 */
#define ADC_SQ1_SQ3_0                 (0x1UL << ADC_SQ1_SQ3_Pos)  /*!< 0x00001000 */
#define ADC_SQ1_SQ3_1                 (0x2UL << ADC_SQ1_SQ3_Pos)  /*!< 0x00002000 */
#define ADC_SQ1_SQ3_2                 (0x4UL << ADC_SQ1_SQ3_Pos)  /*!< 0x00004000 */
#define ADC_SQ1_SQ3_Msk               (0x7UL << ADC_SQ1_SQ3_Pos)  /*!< 0x00007000 */
#define ADC_SQ1_SQ3                   ADC_SQ1_SQ3_Msk
#define ADC_SQ1_SQ4_Pos               (16U)                       /*!< ADC group regular sequencer rank 4 */
#define ADC_SQ1_SQ4_0                 (0x1UL << ADC_SQ1_SQ4_Pos)  /*!< 0x00010000 */
#define ADC_SQ1_SQ4_1                 (0x2UL << ADC_SQ1_SQ4_Pos)  /*!< 0x00020000 */
#define ADC_SQ1_SQ4_2                 (0x4UL << ADC_SQ1_SQ4_Pos)  /*!< 0x00040000 */
#define ADC_SQ1_SQ4_Msk               (0x7UL << ADC_SQ1_SQ4_Pos)  /*!< 0x00070000 */
#define ADC_SQ1_SQ4                   ADC_SQ1_SQ4_Msk
#define ADC_SQ1_SQ5_Pos               (20U)                       /*!< ADC group regular sequencer rank 5 */
#define ADC_SQ1_SQ5_0                 (0x1UL << ADC_SQ1_SQ5_Pos)  /*!< 0x00100000 */
#define ADC_SQ1_SQ5_1                 (0x2UL << ADC_SQ1_SQ5_Pos)  /*!< 0x00200000 */
#define ADC_SQ1_SQ5_2                 (0x4UL << ADC_SQ1_SQ5_Pos)  /*!< 0x00400000 */
#define ADC_SQ1_SQ5_Msk               (0x7UL << ADC_SQ1_SQ5_Pos)  /*!< 0x00700000 */
#define ADC_SQ1_SQ5                   ADC_SQ1_SQ5_Msk
#define ADC_SQ1_SQ6_Pos               (24U)                       /*!< ADC group regular sequencer rank 6 */
#define ADC_SQ1_SQ6_0                 (0x1UL << ADC_SQ1_SQ6_Pos)  /*!< 0x01000000 */
#define ADC_SQ1_SQ6_1                 (0x2UL << ADC_SQ1_SQ6_Pos)  /*!< 0x02000000 */
#define ADC_SQ1_SQ6_2                 (0x4UL << ADC_SQ1_SQ6_Pos)  /*!< 0x04000000 */
#define ADC_SQ1_SQ6_Msk               (0x7UL << ADC_SQ1_SQ6_Pos)  /*!< 0x07000000 */
#define ADC_SQ1_SQ6                   ADC_SQ1_SQ6_Msk
#define ADC_SQ1_SQ7_Pos               (28U)                       /*!< ADC group regular sequencer rank 7 */
#define ADC_SQ1_SQ7_0                 (0x1UL << ADC_SQ1_SQ7_Pos)  /*!< 0x10000000 */
#define ADC_SQ1_SQ7_1                 (0x2UL << ADC_SQ1_SQ7_Pos)  /*!< 0x20000000 */
#define ADC_SQ1_SQ7_2                 (0x4UL << ADC_SQ1_SQ7_Pos)  /*!< 0x40000000 */
#define ADC_SQ1_SQ7_Msk               (0x7UL << ADC_SQ1_SQ7_Pos)  /*!< 0x70000000 */
#define ADC_SQ1_SQ7                   ADC_SQ1_SQ7_Msk

/* =============================================  Bit definition for ADC_SQ2 register  ============================================= */
#define ADC_SQ2_SQ8_Pos               (0U)                        /*!< ADC group regular sequencer rank 8 */
#define ADC_SQ2_SQ8_0                 (0x1UL << ADC_SQ2_SQ8_Pos)  /*!< 0x00000001 */
#define ADC_SQ2_SQ8_1                 (0x2UL << ADC_SQ2_SQ8_Pos)  /*!< 0x00000002 */
#define ADC_SQ2_SQ8_2                 (0x4UL << ADC_SQ2_SQ8_Pos)  /*!< 0x00000004 */
#define ADC_SQ2_SQ8_Msk               (0x7UL << ADC_SQ2_SQ8_Pos)  /*!< 0x00000007 */
#define ADC_SQ2_SQ8                   ADC_SQ2_SQ8_Msk

/* ==============================================  Bit definition for ADC_DR register  ============================================== */
#define ADC_DR_RDATA_Pos              (0U)                            /*!< ADC group regular conversion data */
#define ADC_DR_RDATA_Msk              (0xFFFFUL << ADC_DR_RDATA_Pos)  /*!< 0x0000FFFF */
#define ADC_DR_RDATA                  ADC_DR_RDATA_Msk


/* ================================================================================================================================== */
/* ============================================================  COMP  ============================================================= */
/* ================================================================================================================================== */
/* ===========================================  Bit definition for COMP_CR register  ============================================ */
#define COMP_CR_COMPEN_Pos            (0U)                           /*!< Module enablement */
#define COMP_CR_COMPEN_Msk            (0x1UL << COMP_CR_COMPEN_Pos)  /*!< 0x00000001 */
#define COMP_CR_COMPEN                COMP_CR_COMPEN_Msk
#define COMP_CR_VNSEL_Pos             (4U)                           /*!< Comparator negative input voltage selection */
#define COMP_CR_VNSEL_0               (0x1UL << COMP_CR_VNSEL_Pos)   /*!< 0x00000010 */
#define COMP_CR_VNSEL_1               (0x2UL << COMP_CR_VNSEL_Pos)   /*!< 0x00000020 */
#define COMP_CR_VNSEL_Msk             (0x3UL << COMP_CR_VNSEL_Pos)   /*!< 0x00000030 */
#define COMP_CR_VNSEL                 COMP_CR_VNSEL_Msk
#define COMP_CR_VPSEL_Pos             (7U)                           /*!< Comparator positive input voltage selection */
#define COMP_CR_VPSEL_0               (0x1UL << COMP_CR_VPSEL_Pos)   /*!< 0x00000080 */
#define COMP_CR_VPSEL_1               (0x2UL << COMP_CR_VPSEL_Pos)   /*!< 0x00000100 */
#define COMP_CR_VPSEL_Msk             (0x3UL << COMP_CR_VPSEL_Pos)   /*!< 0x00000180 */
#define COMP_CR_VPSEL                 COMP_CR_VPSEL_Msk
#define COMP_CR_POL_Pos               (13U)                          /*!< The output polarity of comparator . */
#define COMP_CR_POL_Msk               (0x1UL << COMP_CR_POL_Pos)     /*!< 0x00002000 */
#define COMP_CR_POL                   COMP_CR_POL_Msk
#define COMP_CR_HYSPEN_Pos            (16U)                          /*!< Delay function enabled */
#define COMP_CR_HYSPEN_Msk            (0x1UL << COMP_CR_HYSPEN_Pos)  /*!< 0x00010000 */
#define COMP_CR_HYSPEN                COMP_CR_HYSPEN_Msk
#define COMP_CR_REN_Pos               (18U)                          /*!< Comparator interrupt rising edge enable */
#define COMP_CR_REN_Msk               (0x1UL << COMP_CR_REN_Pos)     /*!< 0x00040000 */
#define COMP_CR_REN                   COMP_CR_REN_Msk
#define COMP_CR_FEN_Pos               (19U)                          /*!< Comparator interrupt falling edge enable */
#define COMP_CR_FEN_Msk               (0x1UL << COMP_CR_FEN_Pos)     /*!< 0x00080000 */
#define COMP_CR_FEN                   COMP_CR_FEN_Msk
#define COMP_CR_RFEN_Pos              (20U)                          /*!< Comparator interrupt rising and falling edge enable */
#define COMP_CR_RFEN_Msk              (0x1UL << COMP_CR_RFEN_Pos)    /*!< 0x00100000 */
#define COMP_CR_RFEN                  COMP_CR_RFEN_Msk
#define COMP_CR_SWEG_Pos              (21U)                          /*!< soft interrupt */
#define COMP_CR_SWEG_Msk              (0x1UL << COMP_CR_SWEG_Pos)    /*!< 0x00200000 */
#define COMP_CR_SWEG                  COMP_CR_SWEG_Msk
#define COMP_CR_CFG_Pos               (22U)                          /*!< Digital filter fractional clock configuration */
#define COMP_CR_CFG_0                 (0x1UL << COMP_CR_CFG_Pos)     /*!< 0x00400000 */
#define COMP_CR_CFG_1                 (0x2UL << COMP_CR_CFG_Pos)     /*!< 0x00800000 */
#define COMP_CR_CFG_2                 (0x4UL << COMP_CR_CFG_Pos)     /*!< 0x01000000 */
#define COMP_CR_CFG_3                 (0x8UL << COMP_CR_CFG_Pos)     /*!< 0x02000000 */
#define COMP_CR_CFG_Msk               (0xFUL << COMP_CR_CFG_Pos)     /*!< 0x03C00000 */
#define COMP_CR_CFG                   COMP_CR_CFG_Msk
#define COMP_CR_PSC_Pos               (26U)                          /*!< Digital filter fractional division configuration */
#define COMP_CR_PSC_0                 (0x1UL << COMP_CR_PSC_Pos)     /*!< 0x04000000 */
#define COMP_CR_PSC_1                 (0x2UL << COMP_CR_PSC_Pos)     /*!< 0x08000000 */
#define COMP_CR_PSC_2                 (0x4UL << COMP_CR_PSC_Pos)     /*!< 0x10000000 */
#define COMP_CR_PSC_Msk               (0x7UL << COMP_CR_PSC_Pos)     /*!< 0x1C000000 */
#define COMP_CR_PSC                   COMP_CR_PSC_Msk
#define COMP_CR_VAL_Pos               (30U)                          /*!< Comparator outputs the level value before polarity selector and shielding. */
#define COMP_CR_VAL_Msk               (0x1UL << COMP_CR_VAL_Pos)     /*!< 0x40000000 */
#define COMP_CR_VAL                   COMP_CR_VAL_Msk
#define COMP_CR_LOCK_Pos              (31U)                          /*!< lock */
#define COMP_CR_LOCK_Msk              (0x1UL << COMP_CR_LOCK_Pos)    /*!< 0x80000000 */
#define COMP_CR_LOCK                  COMP_CR_LOCK_Msk

/* ===========================================  Bit definition for COMP_ISR register  ============================================ */
#define COMP_ISR_IFLG_Pos             (0U)                          /*!< interrupt flag */
#define COMP_ISR_IFLG_Msk             (0x1UL << COMP_ISR_IFLG_Pos)  /*!< 0x00000001 */
#define COMP_ISR_IFLG                 COMP_ISR_IFLG_Msk


/* ================================================================================================================================== */
/* ============================================================  FLASH  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for FLASH_WKEY register  ============================================ */
#define FLASH_WKEY_WKEY_Pos           (0U)                            /*!<  Status 1: Unlocked. Status 0: Locked                              */
#define FLASH_WKEY_WKEY_Msk           (0x1UL << FLASH_WKEY_WKEY_Pos)  /*!< 0x00000001 */
#define FLASH_WKEY_WKEY               FLASH_WKEY_WKEY_Msk

/* ============================================  Bit definition for FLASH_MKEY register  ============================================ */
#define FLASH_MKEY_MKEY_Pos           (0U)                            /*!<  Status 1: Unlocked. Status 0: Locked                              */
#define FLASH_MKEY_MKEY_Msk           (0x1UL << FLASH_MKEY_MKEY_Pos)  /*!< 0x00000001 */
#define FLASH_MKEY_MKEY               FLASH_MKEY_MKEY_Msk

/* ==========================================  Bit definition for FLASH_NVRBKEY register  =========================================== */
#define FLASH_NVRBKEY_NVRBKEY_Pos     (0U)                                  /*!<  Status 1: Unlocked. Status 0: Locked                              */
#define FLASH_NVRBKEY_NVRBKEY_Msk     (0x1UL << FLASH_NVRBKEY_NVRBKEY_Pos)  /*!< 0x00000001 */
#define FLASH_NVRBKEY_NVRBKEY         FLASH_NVRBKEY_NVRBKEY_Msk

/* =============================================  Bit definition for FLASH_CR register  ============================================= */
#define FLASH_CR_OPERATE_Pos          (0U)                              /*!< Flash operation type configuration */
#define FLASH_CR_OPERATE_0            (0x1UL << FLASH_CR_OPERATE_Pos)   /*!< 0x00000001 */
#define FLASH_CR_OPERATE_1            (0x2UL << FLASH_CR_OPERATE_Pos)   /*!< 0x00000002 */
#define FLASH_CR_OPERATE_Msk          (0x3UL << FLASH_CR_OPERATE_Pos)   /*!< 0x00000003 */
#define FLASH_CR_OPERATE              FLASH_CR_OPERATE_Msk
#define FLASH_CR_READONLY_Pos         (4U)                              /*!< Flash ip read-only control, cannot be erased/written. */
#define FLASH_CR_READONLY_Msk         (0x1UL << FLASH_CR_READONLY_Pos)  /*!< 0x00000010 */
#define FLASH_CR_READONLY             FLASH_CR_READONLY_Msk

/* =============================================  Bit definition for FLASH_IER register  ============================================= */
#define FLASH_IER_OPEIEN_Pos          (4U)                             /*!< FLSAH Erase End Interrupt Enable */
#define FLASH_IER_OPEIEN_Msk          (0x1UL << FLASH_IER_OPEIEN_Pos)  /*!< 0x00000010 */
#define FLASH_IER_OPEIEN              FLASH_IER_OPEIEN_Msk
#define FLASH_IER_KEYIEN_Pos          (5U)                             /*!< Flash KEY Error Interrupt Enable */
#define FLASH_IER_KEYIEN_Msk          (0x1UL << FLASH_IER_KEYIEN_Pos)  /*!< 0x00000020 */
#define FLASH_IER_KEYIEN              FLASH_IER_KEYIEN_Msk

/* =============================================  Bit definition for FLASH_SR register  ============================================= */
#define FLASH_SR_BUSYFLG_Pos          (0U)                               /*!< FLASH erase BUSY bit */
#define FLASH_SR_BUSYFLG_Msk          (0x1UL << FLASH_SR_BUSYFLG_Pos)    /*!< 0x00000001 */
#define FLASH_SR_BUSYFLG              FLASH_SR_BUSYFLG_Msk
#define FLASH_SR_OPENDFLG_Pos         (4U)                               /*!< FLASH erase finish interrupt */
#define FLASH_SR_OPENDFLG_Msk         (0x1UL << FLASH_SR_OPENDFLG_Pos)   /*!< 0x00000010 */
#define FLASH_SR_OPENDFLG             FLASH_SR_OPENDFLG_Msk
#define FLASH_SR_KEYERRFLG_Pos        (5U)                               /*!< Flash KEY error interrupt, not unlocking flash erase. */
#define FLASH_SR_KEYERRFLG_Msk        (0x1UL << FLASH_SR_KEYERRFLG_Pos)  /*!< 0x00000020 */
#define FLASH_SR_KEYERRFLG            FLASH_SR_KEYERRFLG_Msk

/* ============================================  Bit definition for FLASH_CR1 register  ============================================= */
#define FLASH_CR1_LATENCY_Pos                     (0U)                                         /*!< LATENCY (Bit 0)  */
#define FLASH_CR1_LATENCY_0                       (0x1UL << FLASH_CR1_LATENCY_Pos)             /*!< 0x00000001 */
#define FLASH_CR1_LATENCY_1                       (0x2UL << FLASH_CR1_LATENCY_Pos)             /*!< 0x00000002 */
#define FLASH_CR1_LATENCY_Msk                     (0x3UL << FLASH_CR1_LATENCY_Pos)             /*!< 0x00000003 */
#define FLASH_CR1_LATENCY                         FLASH_CR1_LATENCY_Msk


/* ================================================================================================================================== */
/* =============================================================  CRC  ============================================================== */
/* ================================================================================================================================== */
/* =============================================  Bit definition for CRC_DATA register  ============================================= */
#define CRC_DR_DATA_Pos               (0U)                               /*!< As an input register: stores new data for the CRC calculator when writing; As an output register: returns the result of the CRC calculation when reading. */
#define CRC_DR_DATA_Msk               (0xFFFFFFFFUL << CRC_DR_DATA_Pos)  /*!< 0xFFFFFFFF */
#define CRC_DR_DATA                   CRC_DR_DATA_Msk

/* ==============================================  Bit definition for CRC_CR register  ============================================== */
#define CRC_CR_CRCSEL_Pos             (0U)                           /*!< 32-bit, 16-bit CRC selection */
#define CRC_CR_CRCSEL_Msk             (0x1UL << CRC_CR_CRCSEL_Pos)   /*!< 0x00000001 */
#define CRC_CR_CRCSEL                 CRC_CR_CRCSEL_Msk
#define CRC_CR_INFLIP_Pos             (1U)                           /*!< Flip the input data in different units: do not flip, flip by byte, flip by half-word, flip by word. */
#define CRC_CR_INFLIP_0               (0x1UL << CRC_CR_INFLIP_Pos)   /*!< 0x00000002 */
#define CRC_CR_INFLIP_1               (0x2UL << CRC_CR_INFLIP_Pos)   /*!< 0x00000004 */
#define CRC_CR_INFLIP_Msk             (0x3UL << CRC_CR_INFLIP_Pos)   /*!< 0x00000006 */
#define CRC_CR_INFLIP                 CRC_CR_INFLIP_Msk
#define CRC_CR_OUTFLIP_Pos            (3U)                           /*!< Flip or not flip */
#define CRC_CR_OUTFLIP_Msk            (0x1UL << CRC_CR_OUTFLIP_Pos)  /*!< 0x00000008 */
#define CRC_CR_OUTFLIP                CRC_CR_OUTFLIP_Msk

/* ===========================================  Bit definition for CRC_INIT register  ============================================ */
#define CRC_INIT_INIT_Pos             (0U)                                 /*!< Setting the initial value of CRC. */
#define CRC_INIT_INIT_Msk             (0xFFFFFFFFUL << CRC_INIT_INIT_Pos)  /*!< 0xFFFFFFFF */
#define CRC_INIT_INIT                 CRC_INIT_INIT_Msk

/* ================================================================================================================================== */
/* ============================================================  GPIO  ============================================================= */
/* ================================================================================================================================== */
/* ============================================  Bit definition for GPIO_MDR register  ============================================= */
#define GPIO_MDR_MD0_Pos              (0U)
#define GPIO_MDR_MD0_0                (0x1UL << GPIO_MDR_MD0_Pos)  /*!< 0x00000001 */
#define GPIO_MDR_MD0_1                (0x2UL << GPIO_MDR_MD0_Pos)  /*!< 0x00000002 */
#define GPIO_MDR_MD0_Msk              (0x3UL << GPIO_MDR_MD0_Pos)  /*!< 0x00000003 */
#define GPIO_MDR_MD0                  GPIO_MDR_MD0_Msk
#define GPIO_MDR_MD1_Pos              (2U)
#define GPIO_MDR_MD1_0                (0x1UL << GPIO_MDR_MD1_Pos)  /*!< 0x00000004 */
#define GPIO_MDR_MD1_1                (0x2UL << GPIO_MDR_MD1_Pos)  /*!< 0x00000008 */
#define GPIO_MDR_MD1_Msk              (0x3UL << GPIO_MDR_MD1_Pos)  /*!< 0x0000000C */
#define GPIO_MDR_MD1                  GPIO_MDR_MD1_Msk
#define GPIO_MDR_MD2_Pos              (4U)
#define GPIO_MDR_MD2_0                (0x1UL << GPIO_MDR_MD2_Pos)  /*!< 0x00000010 */
#define GPIO_MDR_MD2_1                (0x2UL << GPIO_MDR_MD2_Pos)  /*!< 0x00000020 */
#define GPIO_MDR_MD2_Msk              (0x3UL << GPIO_MDR_MD2_Pos)  /*!< 0x00000030 */
#define GPIO_MDR_MD2                  GPIO_MDR_MD2_Msk
#define GPIO_MDR_MD3_Pos              (6U)
#define GPIO_MDR_MD3_0                (0x1UL << GPIO_MDR_MD3_Pos)  /*!< 0x00000040 */
#define GPIO_MDR_MD3_1                (0x2UL << GPIO_MDR_MD3_Pos)  /*!< 0x00000080 */
#define GPIO_MDR_MD3_Msk              (0x3UL << GPIO_MDR_MD3_Pos)  /*!< 0x000000C0 */
#define GPIO_MDR_MD3                  GPIO_MDR_MD3_Msk
#define GPIO_MDR_MD4_Pos              (8U)
#define GPIO_MDR_MD4_0                (0x1UL << GPIO_MDR_MD4_Pos)  /*!< 0x00000100 */
#define GPIO_MDR_MD4_1                (0x2UL << GPIO_MDR_MD4_Pos)  /*!< 0x00000200 */
#define GPIO_MDR_MD4_Msk              (0x3UL << GPIO_MDR_MD4_Pos)  /*!< 0x00000300 */
#define GPIO_MDR_MD4                  GPIO_MDR_MD4_Msk
#define GPIO_MDR_MD5_Pos              (10U)
#define GPIO_MDR_MD5_0                (0x1UL << GPIO_MDR_MD5_Pos)  /*!< 0x00000400 */
#define GPIO_MDR_MD5_1                (0x2UL << GPIO_MDR_MD5_Pos)  /*!< 0x00000800 */
#define GPIO_MDR_MD5_Msk              (0x3UL << GPIO_MDR_MD5_Pos)  /*!< 0x00000C00 */
#define GPIO_MDR_MD5                  GPIO_MDR_MD5_Msk
#define GPIO_MDR_MD6_Pos              (12U)
#define GPIO_MDR_MD6_0                (0x1UL << GPIO_MDR_MD6_Pos)  /*!< 0x00001000 */
#define GPIO_MDR_MD6_1                (0x2UL << GPIO_MDR_MD6_Pos)  /*!< 0x00002000 */
#define GPIO_MDR_MD6_Msk              (0x3UL << GPIO_MDR_MD6_Pos)  /*!< 0x00003000 */
#define GPIO_MDR_MD6                  GPIO_MDR_MD6_Msk
#define GPIO_MDR_MD7_Pos              (14U)
#define GPIO_MDR_MD7_0                (0x1UL << GPIO_MDR_MD7_Pos)  /*!< 0x00004000 */
#define GPIO_MDR_MD7_1                (0x2UL << GPIO_MDR_MD7_Pos)  /*!< 0x00008000 */
#define GPIO_MDR_MD7_Msk              (0x3UL << GPIO_MDR_MD7_Pos)  /*!< 0x0000C000 */
#define GPIO_MDR_MD7                  GPIO_MDR_MD7_Msk
#define GPIO_MDR_MD8_Pos              (16U)
#define GPIO_MDR_MD8_0                (0x1UL << GPIO_MDR_MD8_Pos)  /*!< 0x00010000 */
#define GPIO_MDR_MD8_1                (0x2UL << GPIO_MDR_MD8_Pos)  /*!< 0x00020000 */
#define GPIO_MDR_MD8_Msk              (0x3UL << GPIO_MDR_MD8_Pos)  /*!< 0x00030000 */
#define GPIO_MDR_MD8                  GPIO_MDR_MD8_Msk
#define GPIO_MDR_MD9_Pos              (18U)
#define GPIO_MDR_MD9_0                (0x1UL << GPIO_MDR_MD9_Pos)  /*!< 0x00040000 */
#define GPIO_MDR_MD9_1                (0x2UL << GPIO_MDR_MD9_Pos)  /*!< 0x00080000 */
#define GPIO_MDR_MD9_Msk              (0x3UL << GPIO_MDR_MD9_Pos)  /*!< 0x000C0000 */
#define GPIO_MDR_MD9                  GPIO_MDR_MD9_Msk

/* ============================================  Bit definition for GPIO_IER register  ============================================= */
#define GPIO_IER_IEN0_Pos             (0U)
#define GPIO_IER_IEN0_Msk             (0x1UL << GPIO_IER_IEN0_Pos)  /*!< 0x00000001 */
#define GPIO_IER_IEN0                 GPIO_IER_IEN0_Msk
#define GPIO_IER_IEN1_Pos             (1U)
#define GPIO_IER_IEN1_Msk             (0x1UL << GPIO_IER_IEN1_Pos)  /*!< 0x00000002 */
#define GPIO_IER_IEN1                 GPIO_IER_IEN1_Msk
#define GPIO_IER_IEN2_Pos             (2U)
#define GPIO_IER_IEN2_Msk             (0x1UL << GPIO_IER_IEN2_Pos)  /*!< 0x00000004 */
#define GPIO_IER_IEN2                 GPIO_IER_IEN2_Msk
#define GPIO_IER_IEN3_Pos             (3U)
#define GPIO_IER_IEN3_Msk             (0x1UL << GPIO_IER_IEN3_Pos)  /*!< 0x00000008 */
#define GPIO_IER_IEN3                 GPIO_IER_IEN3_Msk
#define GPIO_IER_IEN4_Pos             (4U)
#define GPIO_IER_IEN4_Msk             (0x1UL << GPIO_IER_IEN4_Pos)  /*!< 0x00000010 */
#define GPIO_IER_IEN4                 GPIO_IER_IEN4_Msk
#define GPIO_IER_IEN5_Pos             (5U)
#define GPIO_IER_IEN5_Msk             (0x1UL << GPIO_IER_IEN5_Pos)  /*!< 0x00000020 */
#define GPIO_IER_IEN5                 GPIO_IER_IEN5_Msk
#define GPIO_IER_IEN6_Pos             (6U)
#define GPIO_IER_IEN6_Msk             (0x1UL << GPIO_IER_IEN6_Pos)  /*!< 0x00000040 */
#define GPIO_IER_IEN6                 GPIO_IER_IEN6_Msk
#define GPIO_IER_IEN7_Pos             (7U)
#define GPIO_IER_IEN7_Msk             (0x1UL << GPIO_IER_IEN7_Pos)  /*!< 0x00000080 */
#define GPIO_IER_IEN7                 GPIO_IER_IEN7_Msk
#define GPIO_IER_IEN8_Pos             (8U)
#define GPIO_IER_IEN8_Msk             (0x1UL << GPIO_IER_IEN8_Pos)  /*!< 0x00000100 */
#define GPIO_IER_IEN8                 GPIO_IER_IEN8_Msk
#define GPIO_IER_IEN9_Pos             (9U)
#define GPIO_IER_IEN9_Msk             (0x1UL << GPIO_IER_IEN9_Pos)  /*!< 0x00000200 */
#define GPIO_IER_IEN9                 GPIO_IER_IEN9_Msk

/* ===========================================  Bit definition for GPIO_PUPDR register  ============================================ */
#define GPIO_PUPDR_PUEN0_Pos          (0U)
#define GPIO_PUPDR_PUEN0_Msk          (0x1UL << GPIO_PUPDR_PUEN0_Pos)  /*!< 0x00000001 */
#define GPIO_PUPDR_PUEN0              GPIO_PUPDR_PUEN0_Msk
#define GPIO_PUPDR_PUS0_Pos           (1U)
#define GPIO_PUPDR_PUS0_Msk           (0x1UL << GPIO_PUPDR_PUS0_Pos)   /*!< 0x00000002 */
#define GPIO_PUPDR_PUS0               GPIO_PUPDR_PUS0_Msk
#define GPIO_PUPDR_PUEN1_Pos          (2U)
#define GPIO_PUPDR_PUEN1_Msk          (0x1UL << GPIO_PUPDR_PUEN1_Pos)  /*!< 0x00000004 */
#define GPIO_PUPDR_PUEN1              GPIO_PUPDR_PUEN1_Msk
#define GPIO_PUPDR_PUS1_Pos           (3U)
#define GPIO_PUPDR_PUS1_Msk           (0x1UL << GPIO_PUPDR_PUS1_Pos)   /*!< 0x00000008 */
#define GPIO_PUPDR_PUS1               GPIO_PUPDR_PUS1_Msk
#define GPIO_PUPDR_PUEN2_Pos          (4U)
#define GPIO_PUPDR_PUEN2_Msk          (0x1UL << GPIO_PUPDR_PUEN2_Pos)  /*!< 0x00000010 */
#define GPIO_PUPDR_PUEN2              GPIO_PUPDR_PUEN2_Msk
#define GPIO_PUPDR_PUS2_Pos           (5U)
#define GPIO_PUPDR_PUS2_Msk           (0x1UL << GPIO_PUPDR_PUS2_Pos)   /*!< 0x00000020 */
#define GPIO_PUPDR_PUS2               GPIO_PUPDR_PUS2_Msk
#define GPIO_PUPDR_PUEN3_Pos          (6U)
#define GPIO_PUPDR_PUEN3_Msk          (0x1UL << GPIO_PUPDR_PUEN3_Pos)  /*!< 0x00000040 */
#define GPIO_PUPDR_PUEN3              GPIO_PUPDR_PUEN3_Msk
#define GPIO_PUPDR_PUS3_Pos           (7U)
#define GPIO_PUPDR_PUS3_Msk           (0x1UL << GPIO_PUPDR_PUS3_Pos)   /*!< 0x00000080 */
#define GPIO_PUPDR_PUS3               GPIO_PUPDR_PUS3_Msk
#define GPIO_PUPDR_PUEN4_Pos          (8U)
#define GPIO_PUPDR_PUEN4_Msk          (0x1UL << GPIO_PUPDR_PUEN4_Pos)  /*!< 0x00000100 */
#define GPIO_PUPDR_PUEN4              GPIO_PUPDR_PUEN4_Msk
#define GPIO_PUPDR_PUS4_Pos           (9U)
#define GPIO_PUPDR_PUS4_Msk           (0x1UL << GPIO_PUPDR_PUS4_Pos)   /*!< 0x00000200 */
#define GPIO_PUPDR_PUS4               GPIO_PUPDR_PUS4_Msk
#define GPIO_PUPDR_PUEN5_Pos          (10U)
#define GPIO_PUPDR_PUEN5_Msk          (0x1UL << GPIO_PUPDR_PUEN5_Pos)  /*!< 0x00000400 */
#define GPIO_PUPDR_PUEN5              GPIO_PUPDR_PUEN5_Msk
#define GPIO_PUPDR_PUS5_Pos           (11U)
#define GPIO_PUPDR_PUS5_Msk           (0x1UL << GPIO_PUPDR_PUS5_Pos)   /*!< 0x00000800 */
#define GPIO_PUPDR_PUS5               GPIO_PUPDR_PUS5_Msk
#define GPIO_PUPDR_PUEN6_Pos          (12U)
#define GPIO_PUPDR_PUEN6_Msk          (0x1UL << GPIO_PUPDR_PUEN6_Pos)  /*!< 0x00001000 */
#define GPIO_PUPDR_PUEN6              GPIO_PUPDR_PUEN6_Msk
#define GPIO_PUPDR_PUS6_Pos           (13U)
#define GPIO_PUPDR_PUS6_Msk           (0x1UL << GPIO_PUPDR_PUS6_Pos)   /*!< 0x00002000 */
#define GPIO_PUPDR_PUS6               GPIO_PUPDR_PUS6_Msk
#define GPIO_PUPDR_PUEN7_Pos          (14U)
#define GPIO_PUPDR_PUEN7_Msk          (0x1UL << GPIO_PUPDR_PUEN7_Pos)  /*!< 0x00004000 */
#define GPIO_PUPDR_PUEN7              GPIO_PUPDR_PUEN7_Msk
#define GPIO_PUPDR_PUS7_Pos           (15U)
#define GPIO_PUPDR_PUS7_Msk           (0x1UL << GPIO_PUPDR_PUS7_Pos)   /*!< 0x00008000 */
#define GPIO_PUPDR_PUS7               GPIO_PUPDR_PUS7_Msk
#define GPIO_PUPDR_PUEN8_Pos          (16U)
#define GPIO_PUPDR_PUEN8_Msk          (0x1UL << GPIO_PUPDR_PUEN8_Pos)  /*!< 0x00010000 */
#define GPIO_PUPDR_PUEN8              GPIO_PUPDR_PUEN8_Msk
#define GPIO_PUPDR_PUS8_Pos           (17U)
#define GPIO_PUPDR_PUS8_Msk           (0x1UL << GPIO_PUPDR_PUS8_Pos)   /*!< 0x00020000 */
#define GPIO_PUPDR_PUS8               GPIO_PUPDR_PUS8_Msk
#define GPIO_PUPDR_PUEN9_Pos          (18U)
#define GPIO_PUPDR_PUEN9_Msk          (0x1UL << GPIO_PUPDR_PUEN9_Pos)  /*!< 0x00040000 */
#define GPIO_PUPDR_PUEN9              GPIO_PUPDR_PUEN9_Msk
#define GPIO_PUPDR_PUS9_Pos           (19U)
#define GPIO_PUPDR_PUS9_Msk           (0x1UL << GPIO_PUPDR_PUS9_Pos)   /*!< 0x00080000 */
#define GPIO_PUPDR_PUS9               GPIO_PUPDR_PUS9_Msk

/* ============================================  Bit definition for GPIO_OTR register  ============================================= */
#define GPIO_OTR_OT0_Pos              (0U)
#define GPIO_OTR_OT0_Msk              (0x1UL << GPIO_OTR_OT0_Pos)  /*!< 0x00000001 */
#define GPIO_OTR_OT0                  GPIO_OTR_OT0_Msk
#define GPIO_OTR_OT1_Pos              (1U)
#define GPIO_OTR_OT1_Msk              (0x1UL << GPIO_OTR_OT1_Pos)  /*!< 0x00000002 */
#define GPIO_OTR_OT1                  GPIO_OTR_OT1_Msk
#define GPIO_OTR_OT2_Pos              (2U)
#define GPIO_OTR_OT2_Msk              (0x1UL << GPIO_OTR_OT2_Pos)  /*!< 0x00000004 */
#define GPIO_OTR_OT2                  GPIO_OTR_OT2_Msk
#define GPIO_OTR_OT3_Pos              (3U)
#define GPIO_OTR_OT3_Msk              (0x1UL << GPIO_OTR_OT3_Pos)  /*!< 0x00000008 */
#define GPIO_OTR_OT3                  GPIO_OTR_OT3_Msk
#define GPIO_OTR_OT4_Pos              (4U)
#define GPIO_OTR_OT4_Msk              (0x1UL << GPIO_OTR_OT4_Pos)  /*!< 0x00000010 */
#define GPIO_OTR_OT4                  GPIO_OTR_OT4_Msk
#define GPIO_OTR_OT5_Pos              (5U)
#define GPIO_OTR_OT5_Msk              (0x1UL << GPIO_OTR_OT5_Pos)  /*!< 0x00000020 */
#define GPIO_OTR_OT5                  GPIO_OTR_OT5_Msk
#define GPIO_OTR_OT6_Pos              (6U)
#define GPIO_OTR_OT6_Msk              (0x1UL << GPIO_OTR_OT6_Pos)  /*!< 0x00000040 */
#define GPIO_OTR_OT6                  GPIO_OTR_OT6_Msk
#define GPIO_OTR_OT7_Pos              (7U)
#define GPIO_OTR_OT7_Msk              (0x1UL << GPIO_OTR_OT7_Pos)  /*!< 0x00000080 */
#define GPIO_OTR_OT7                  GPIO_OTR_OT7_Msk
#define GPIO_OTR_OT8_Pos              (8U)
#define GPIO_OTR_OT8_Msk              (0x1UL << GPIO_OTR_OT8_Pos)  /*!< 0x00000100 */
#define GPIO_OTR_OT8                  GPIO_OTR_OT8_Msk
#define GPIO_OTR_OT9_Pos              (9U)
#define GPIO_OTR_OT9_Msk              (0x1UL << GPIO_OTR_OT9_Pos)  /*!< 0x00000200 */
#define GPIO_OTR_OT9                  GPIO_OTR_OT9_Msk

/* ============================================  Bit definition for GPIO_DSR register  ============================================= */
#define GPIO_DSR_DS0_Pos              (0U)
#define GPIO_DSR_DS0_Msk              (0x1UL << GPIO_DSR_DS0_Pos)  /*!< 0x00000001 */
#define GPIO_DSR_DS0                  GPIO_DSR_DS0_Msk
#define GPIO_DSR_DS1_Pos              (1U)
#define GPIO_DSR_DS1_Msk              (0x1UL << GPIO_DSR_DS1_Pos)  /*!< 0x00000002 */
#define GPIO_DSR_DS1                  GPIO_DSR_DS1_Msk
#define GPIO_DSR_DS2_Pos              (2U)
#define GPIO_DSR_DS2_Msk              (0x1UL << GPIO_DSR_DS2_Pos)  /*!< 0x00000004 */
#define GPIO_DSR_DS2                  GPIO_DSR_DS2_Msk
#define GPIO_DSR_DS3_Pos              (3U)
#define GPIO_DSR_DS3_Msk              (0x1UL << GPIO_DSR_DS3_Pos)  /*!< 0x00000008 */
#define GPIO_DSR_DS3                  GPIO_DSR_DS3_Msk
#define GPIO_DSR_DS4_Pos              (4U)
#define GPIO_DSR_DS4_Msk              (0x1UL << GPIO_DSR_DS4_Pos)  /*!< 0x00000010 */
#define GPIO_DSR_DS4                  GPIO_DSR_DS4_Msk
#define GPIO_DSR_DS5_Pos              (5U)
#define GPIO_DSR_DS5_Msk              (0x1UL << GPIO_DSR_DS5_Pos)  /*!< 0x00000020 */
#define GPIO_DSR_DS5                  GPIO_DSR_DS5_Msk
#define GPIO_DSR_DS6_Pos              (6U)
#define GPIO_DSR_DS6_Msk              (0x1UL << GPIO_DSR_DS6_Pos)  /*!< 0x00000040 */
#define GPIO_DSR_DS6                  GPIO_DSR_DS6_Msk
#define GPIO_DSR_DS7_Pos              (7U)
#define GPIO_DSR_DS7_Msk              (0x1UL << GPIO_DSR_DS7_Pos)  /*!< 0x00000080 */
#define GPIO_DSR_DS7                  GPIO_DSR_DS7_Msk
#define GPIO_DSR_DS8_Pos              (8U)
#define GPIO_DSR_DS8_Msk              (0x1UL << GPIO_DSR_DS8_Pos)  /*!< 0x00000100 */
#define GPIO_DSR_DS8                  GPIO_DSR_DS8_Msk
#define GPIO_DSR_DS9_Pos              (9U)
#define GPIO_DSR_DS9_Msk              (0x1UL << GPIO_DSR_DS9_Pos)  /*!< 0x00000200 */
#define GPIO_DSR_DS9                  GPIO_DSR_DS9_Msk

/* ============================================  Bit definition for GPIO_INDR register  ============================================ */
#define GPIO_INDR_IND0_Pos            (0U)
#define GPIO_INDR_IND0_Msk            (0x1UL << GPIO_INDR_IND0_Pos)  /*!< 0x00000001 */
#define GPIO_INDR_IND0                GPIO_INDR_IND0_Msk
#define GPIO_INDR_IND1_Pos            (1U)
#define GPIO_INDR_IND1_Msk            (0x1UL << GPIO_INDR_IND1_Pos)  /*!< 0x00000002 */
#define GPIO_INDR_IND1                GPIO_INDR_IND1_Msk
#define GPIO_INDR_IND2_Pos            (2U)
#define GPIO_INDR_IND2_Msk            (0x1UL << GPIO_INDR_IND2_Pos)  /*!< 0x00000004 */
#define GPIO_INDR_IND2                GPIO_INDR_IND2_Msk
#define GPIO_INDR_IND3_Pos            (3U)
#define GPIO_INDR_IND3_Msk            (0x1UL << GPIO_INDR_IND3_Pos)  /*!< 0x00000008 */
#define GPIO_INDR_IND3                GPIO_INDR_IND3_Msk
#define GPIO_INDR_IND4_Pos            (4U)
#define GPIO_INDR_IND4_Msk            (0x1UL << GPIO_INDR_IND4_Pos)  /*!< 0x00000010 */
#define GPIO_INDR_IND4                GPIO_INDR_IND4_Msk
#define GPIO_INDR_IND5_Pos            (5U)
#define GPIO_INDR_IND5_Msk            (0x1UL << GPIO_INDR_IND5_Pos)  /*!< 0x00000020 */
#define GPIO_INDR_IND5                GPIO_INDR_IND5_Msk
#define GPIO_INDR_IND6_Pos            (6U)
#define GPIO_INDR_IND6_Msk            (0x1UL << GPIO_INDR_IND6_Pos)  /*!< 0x00000040 */
#define GPIO_INDR_IND6                GPIO_INDR_IND6_Msk
#define GPIO_INDR_IND7_Pos            (7U)
#define GPIO_INDR_IND7_Msk            (0x1UL << GPIO_INDR_IND7_Pos)  /*!< 0x00000080 */
#define GPIO_INDR_IND7                GPIO_INDR_IND7_Msk
#define GPIO_INDR_IND8_Pos            (8U)
#define GPIO_INDR_IND8_Msk            (0x1UL << GPIO_INDR_IND8_Pos)  /*!< 0x00000100 */
#define GPIO_INDR_IND8                GPIO_INDR_IND8_Msk
#define GPIO_INDR_IND9_Pos            (9U)
#define GPIO_INDR_IND9_Msk            (0x1UL << GPIO_INDR_IND9_Pos)  /*!< 0x00000200 */
#define GPIO_INDR_IND9                GPIO_INDR_IND9_Msk

/* ===========================================  Bit definition for GPIO_DOUTR register  ============================================ */
#define GPIO_OUTDR_OUTD0_Pos          (0U)
#define GPIO_OUTDR_OUTD0_Msk          (0x1UL << GPIO_OUTDR_OUTD0_Pos)  /*!< 0x00000001 */
#define GPIO_OUTDR_OUTD0              GPIO_OUTDR_OUTD0_Msk
#define GPIO_OUTDR_OUTD1_Pos          (1U)
#define GPIO_OUTDR_OUTD1_Msk          (0x1UL << GPIO_OUTDR_OUTD1_Pos)  /*!< 0x00000002 */
#define GPIO_OUTDR_OUTD1              GPIO_OUTDR_OUTD1_Msk
#define GPIO_OUTDR_OUTD2_Pos          (2U)
#define GPIO_OUTDR_OUTD2_Msk          (0x1UL << GPIO_OUTDR_OUTD2_Pos)  /*!< 0x00000004 */
#define GPIO_OUTDR_OUTD2              GPIO_OUTDR_OUTD2_Msk
#define GPIO_OUTDR_OUTD3_Pos          (3U)
#define GPIO_OUTDR_OUTD3_Msk          (0x1UL << GPIO_OUTDR_OUTD3_Pos)  /*!< 0x00000008 */
#define GPIO_OUTDR_OUTD3              GPIO_OUTDR_OUTD3_Msk
#define GPIO_OUTDR_OUTD4_Pos          (4U)
#define GPIO_OUTDR_OUTD4_Msk          (0x1UL << GPIO_OUTDR_OUTD4_Pos)  /*!< 0x00000010 */
#define GPIO_OUTDR_OUTD4              GPIO_OUTDR_OUTD4_Msk
#define GPIO_OUTDR_OUTD5_Pos          (5U)
#define GPIO_OUTDR_OUTD5_Msk          (0x1UL << GPIO_OUTDR_OUTD5_Pos)  /*!< 0x00000020 */
#define GPIO_OUTDR_OUTD5              GPIO_OUTDR_OUTD5_Msk
#define GPIO_OUTDR_OUTD6_Pos          (6U)
#define GPIO_OUTDR_OUTD6_Msk          (0x1UL << GPIO_OUTDR_OUTD6_Pos)  /*!< 0x00000040 */
#define GPIO_OUTDR_OUTD6              GPIO_OUTDR_OUTD6_Msk
#define GPIO_OUTDR_OUTD7_Pos          (7U)
#define GPIO_OUTDR_OUTD7_Msk          (0x1UL << GPIO_OUTDR_OUTD7_Pos)  /*!< 0x00000080 */
#define GPIO_OUTDR_OUTD7              GPIO_OUTDR_OUTD7_Msk
#define GPIO_OUTDR_OUTD8_Pos          (8U)
#define GPIO_OUTDR_OUTD8_Msk          (0x1UL << GPIO_OUTDR_OUTD8_Pos)  /*!< 0x00000100 */
#define GPIO_OUTDR_OUTD8              GPIO_OUTDR_OUTD8_Msk
#define GPIO_OUTDR_OUTD9_Pos          (9U)
#define GPIO_OUTDR_OUTD9_Msk          (0x1UL << GPIO_OUTDR_OUTD9_Pos)  /*!< 0x00000200 */
#define GPIO_OUTDR_OUTD9              GPIO_OUTDR_OUTD9_Msk

/* ============================================  Bit definition for GPIO_BSRR register  ============================================ */
#define GPIO_BSRR_BS0_Pos             (0U)
#define GPIO_BSRR_BS0_Msk             (0x1UL << GPIO_BSRR_BS0_Pos)  /*!< 0x00000001 */
#define GPIO_BSRR_BS0                 GPIO_BSRR_BS0_Msk
#define GPIO_BSRR_BS1_Pos             (1U)
#define GPIO_BSRR_BS1_Msk             (0x1UL << GPIO_BSRR_BS1_Pos)  /*!< 0x00000002 */
#define GPIO_BSRR_BS1                 GPIO_BSRR_BS1_Msk
#define GPIO_BSRR_BS2_Pos             (2U)
#define GPIO_BSRR_BS2_Msk             (0x1UL << GPIO_BSRR_BS2_Pos)  /*!< 0x00000004 */
#define GPIO_BSRR_BS2                 GPIO_BSRR_BS2_Msk
#define GPIO_BSRR_BS3_Pos             (3U)
#define GPIO_BSRR_BS3_Msk             (0x1UL << GPIO_BSRR_BS3_Pos)  /*!< 0x00000008 */
#define GPIO_BSRR_BS3                 GPIO_BSRR_BS3_Msk
#define GPIO_BSRR_BS4_Pos             (4U)
#define GPIO_BSRR_BS4_Msk             (0x1UL << GPIO_BSRR_BS4_Pos)  /*!< 0x00000010 */
#define GPIO_BSRR_BS4                 GPIO_BSRR_BS4_Msk
#define GPIO_BSRR_BS5_Pos             (5U)
#define GPIO_BSRR_BS5_Msk             (0x1UL << GPIO_BSRR_BS5_Pos)  /*!< 0x00000020 */
#define GPIO_BSRR_BS5                 GPIO_BSRR_BS5_Msk
#define GPIO_BSRR_BS6_Pos             (6U)
#define GPIO_BSRR_BS6_Msk             (0x1UL << GPIO_BSRR_BS6_Pos)  /*!< 0x00000040 */
#define GPIO_BSRR_BS6                 GPIO_BSRR_BS6_Msk
#define GPIO_BSRR_BS7_Pos             (7U)
#define GPIO_BSRR_BS7_Msk             (0x1UL << GPIO_BSRR_BS7_Pos)  /*!< 0x00000080 */
#define GPIO_BSRR_BS7                 GPIO_BSRR_BS7_Msk
#define GPIO_BSRR_BS8_Pos             (8U)
#define GPIO_BSRR_BS8_Msk             (0x1UL << GPIO_BSRR_BS8_Pos)  /*!< 0x00000100 */
#define GPIO_BSRR_BS8                 GPIO_BSRR_BS8_Msk
#define GPIO_BSRR_BS9_Pos             (9U)
#define GPIO_BSRR_BS9_Msk             (0x1UL << GPIO_BSRR_BS9_Pos)  /*!< 0x00000200 */
#define GPIO_BSRR_BS9                 GPIO_BSRR_BS9_Msk
#define GPIO_BSRR_BR0_Pos             (16U)
#define GPIO_BSRR_BR0_Msk             (0x1UL << GPIO_BSRR_BR0_Pos)  /*!< 0x00010000 */
#define GPIO_BSRR_BR0                 GPIO_BSRR_BR0_Msk
#define GPIO_BSRR_BR1_Pos             (17U)
#define GPIO_BSRR_BR1_Msk             (0x1UL << GPIO_BSRR_BR1_Pos)  /*!< 0x00020000 */
#define GPIO_BSRR_BR1                 GPIO_BSRR_BR1_Msk
#define GPIO_BSRR_BR2_Pos             (18U)
#define GPIO_BSRR_BR2_Msk             (0x1UL << GPIO_BSRR_BR2_Pos)  /*!< 0x00040000 */
#define GPIO_BSRR_BR2                 GPIO_BSRR_BR2_Msk
#define GPIO_BSRR_BR3_Pos             (19U)
#define GPIO_BSRR_BR3_Msk             (0x1UL << GPIO_BSRR_BR3_Pos)  /*!< 0x00080000 */
#define GPIO_BSRR_BR3                 GPIO_BSRR_BR3_Msk
#define GPIO_BSRR_BR4_Pos             (20U)
#define GPIO_BSRR_BR4_Msk             (0x1UL << GPIO_BSRR_BR4_Pos)  /*!< 0x00100000 */
#define GPIO_BSRR_BR4                 GPIO_BSRR_BR4_Msk
#define GPIO_BSRR_BR5_Pos             (21U)
#define GPIO_BSRR_BR5_Msk             (0x1UL << GPIO_BSRR_BR5_Pos)  /*!< 0x00200000 */
#define GPIO_BSRR_BR5                 GPIO_BSRR_BR5_Msk
#define GPIO_BSRR_BR6_Pos             (22U)
#define GPIO_BSRR_BR6_Msk             (0x1UL << GPIO_BSRR_BR6_Pos)  /*!< 0x00400000 */
#define GPIO_BSRR_BR6                 GPIO_BSRR_BR6_Msk
#define GPIO_BSRR_BR7_Pos             (23U)
#define GPIO_BSRR_BR7_Msk             (0x1UL << GPIO_BSRR_BR7_Pos)  /*!< 0x00800000 */
#define GPIO_BSRR_BR7                 GPIO_BSRR_BR7_Msk
#define GPIO_BSRR_BR8_Pos             (24U)
#define GPIO_BSRR_BR8_Msk             (0x1UL << GPIO_BSRR_BR8_Pos)  /*!< 0x01000000 */
#define GPIO_BSRR_BR8                 GPIO_BSRR_BR8_Msk
#define GPIO_BSRR_BR9_Pos             (25U)
#define GPIO_BSRR_BR9_Msk             (0x1UL << GPIO_BSRR_BR9_Pos)  /*!< 0x02000000 */
#define GPIO_BSRR_BR9                 GPIO_BSRR_BR9_Msk

/* ============================================  Bit definition for GPIO_BRR register  ============================================= */
#define GPIO_BRR_BRR0_Pos             (0U)
#define GPIO_BRR_BRR0_Msk             (0x1UL << GPIO_BRR_BRR0_Pos)  /*!< 0x00000001 */
#define GPIO_BRR_BRR0                 GPIO_BRR_BRR0_Msk
#define GPIO_BRR_BRR1_Pos             (1U)
#define GPIO_BRR_BRR1_Msk             (0x1UL << GPIO_BRR_BRR1_Pos)  /*!< 0x00000002 */
#define GPIO_BRR_BRR1                 GPIO_BRR_BRR1_Msk
#define GPIO_BRR_BRR2_Pos             (2U)
#define GPIO_BRR_BRR2_Msk             (0x1UL << GPIO_BRR_BRR2_Pos)  /*!< 0x00000004 */
#define GPIO_BRR_BRR2                 GPIO_BRR_BRR2_Msk
#define GPIO_BRR_BRR3_Pos             (3U)
#define GPIO_BRR_BRR3_Msk             (0x1UL << GPIO_BRR_BRR3_Pos)  /*!< 0x00000008 */
#define GPIO_BRR_BRR3                 GPIO_BRR_BRR3_Msk
#define GPIO_BRR_BRR4_Pos             (4U)
#define GPIO_BRR_BRR4_Msk             (0x1UL << GPIO_BRR_BRR4_Pos)  /*!< 0x00000010 */
#define GPIO_BRR_BRR4                 GPIO_BRR_BRR4_Msk
#define GPIO_BRR_BRR5_Pos             (5U)
#define GPIO_BRR_BRR5_Msk             (0x1UL << GPIO_BRR_BRR5_Pos)  /*!< 0x00000020 */
#define GPIO_BRR_BRR5                 GPIO_BRR_BRR5_Msk
#define GPIO_BRR_BRR6_Pos             (6U)
#define GPIO_BRR_BRR6_Msk             (0x1UL << GPIO_BRR_BRR6_Pos)  /*!< 0x00000040 */
#define GPIO_BRR_BRR6                 GPIO_BRR_BRR6_Msk
#define GPIO_BRR_BRR7_Pos             (7U)
#define GPIO_BRR_BRR7_Msk             (0x1UL << GPIO_BRR_BRR7_Pos)  /*!< 0x00000080 */
#define GPIO_BRR_BRR7                 GPIO_BRR_BRR7_Msk
#define GPIO_BRR_BRR8_Pos             (8U)
#define GPIO_BRR_BRR8_Msk             (0x1UL << GPIO_BRR_BRR8_Pos)  /*!< 0x00000100 */
#define GPIO_BRR_BRR8                 GPIO_BRR_BRR8_Msk
#define GPIO_BRR_BRR9_Pos             (9U)
#define GPIO_BRR_BRR9_Msk             (0x1UL << GPIO_BRR_BRR9_Pos)  /*!< 0x00000200 */
#define GPIO_BRR_BRR9                 GPIO_BRR_BRR9_Msk

/* ============================================  Bit definition for GPIO_LCKR register  ============================================ */
#define GPIO_LOCK_KEY_Pos             (0U)
#define GPIO_LOCK_KEY_Msk             (0xFFFFFFFFUL << GPIO_LOCK_KEY_Pos)  /*!< 0xFFFFFFFF */
#define GPIO_LOCK_KEY                 GPIO_LOCK_KEY_Msk

#define GPIO_LOCK_KEY_VALUE           (0xA5A55A5AU)
#define GPIO_LOCK_KEY_UNLOCK          (0x00000001U)

/* ===========================================  Bit definition for GPIO_AFSELR0 register  =========================================== */
#define GPIO_AFSELR0_AFSEL0_Pos       (0U)
#define GPIO_AFSELR0_AFSEL0_0         (0x1UL << GPIO_AFSELR0_AFSEL0_Pos)  /*!< 0x00000001 */
#define GPIO_AFSELR0_AFSEL0_1         (0x2UL << GPIO_AFSELR0_AFSEL0_Pos)  /*!< 0x00000002 */
#define GPIO_AFSELR0_AFSEL0_2         (0x4UL << GPIO_AFSELR0_AFSEL0_Pos)  /*!< 0x00000004 */
#define GPIO_AFSELR0_AFSEL0_Msk       (0x7UL << GPIO_AFSELR0_AFSEL0_Pos)  /*!< 0x00000007 */
#define GPIO_AFSELR0_AFSEL0           GPIO_AFSELR0_AFSEL0_Msk
#define GPIO_AFSELR0_AFSEL1_Pos       (4U)
#define GPIO_AFSELR0_AFSEL1_0         (0x1UL << GPIO_AFSELR0_AFSEL1_Pos)  /*!< 0x00000010 */
#define GPIO_AFSELR0_AFSEL1_1         (0x2UL << GPIO_AFSELR0_AFSEL1_Pos)  /*!< 0x00000020 */
#define GPIO_AFSELR0_AFSEL1_2         (0x4UL << GPIO_AFSELR0_AFSEL1_Pos)  /*!< 0x00000040 */
#define GPIO_AFSELR0_AFSEL1_Msk       (0x7UL << GPIO_AFSELR0_AFSEL1_Pos)  /*!< 0x00000070 */
#define GPIO_AFSELR0_AFSEL1           GPIO_AFSELR0_AFSEL1_Msk
#define GPIO_AFSELR0_AFSEL2_Pos       (8U)
#define GPIO_AFSELR0_AFSEL2_0         (0x1UL << GPIO_AFSELR0_AFSEL2_Pos)  /*!< 0x00000100 */
#define GPIO_AFSELR0_AFSEL2_1         (0x2UL << GPIO_AFSELR0_AFSEL2_Pos)  /*!< 0x00000200 */
#define GPIO_AFSELR0_AFSEL2_2         (0x4UL << GPIO_AFSELR0_AFSEL2_Pos)  /*!< 0x00000400 */
#define GPIO_AFSELR0_AFSEL2_Msk       (0x7UL << GPIO_AFSELR0_AFSEL2_Pos)  /*!< 0x00000700 */
#define GPIO_AFSELR0_AFSEL2           GPIO_AFSELR0_AFSEL2_Msk
#define GPIO_AFSELR0_AFSEL3_Pos       (12U)
#define GPIO_AFSELR0_AFSEL3_0         (0x1UL << GPIO_AFSELR0_AFSEL3_Pos)  /*!< 0x00001000 */
#define GPIO_AFSELR0_AFSEL3_1         (0x2UL << GPIO_AFSELR0_AFSEL3_Pos)  /*!< 0x00002000 */
#define GPIO_AFSELR0_AFSEL3_2         (0x4UL << GPIO_AFSELR0_AFSEL3_Pos)  /*!< 0x00004000 */
#define GPIO_AFSELR0_AFSEL3_Msk       (0x7UL << GPIO_AFSELR0_AFSEL3_Pos)  /*!< 0x00007000 */
#define GPIO_AFSELR0_AFSEL3           GPIO_AFSELR0_AFSEL3_Msk
#define GPIO_AFSELR0_AFSEL4_Pos       (16U)
#define GPIO_AFSELR0_AFSEL4_0         (0x1UL << GPIO_AFSELR0_AFSEL4_Pos)  /*!< 0x00010000 */
#define GPIO_AFSELR0_AFSEL4_1         (0x2UL << GPIO_AFSELR0_AFSEL4_Pos)  /*!< 0x00020000 */
#define GPIO_AFSELR0_AFSEL4_2         (0x4UL << GPIO_AFSELR0_AFSEL4_Pos)  /*!< 0x00040000 */
#define GPIO_AFSELR0_AFSEL4_Msk       (0x7UL << GPIO_AFSELR0_AFSEL4_Pos)  /*!< 0x00070000 */
#define GPIO_AFSELR0_AFSEL4           GPIO_AFSELR0_AFSEL4_Msk
#define GPIO_AFSELR0_AFSEL5_Pos       (20U)
#define GPIO_AFSELR0_AFSEL5_0         (0x1UL << GPIO_AFSELR0_AFSEL5_Pos)  /*!< 0x00100000 */
#define GPIO_AFSELR0_AFSEL5_1         (0x2UL << GPIO_AFSELR0_AFSEL5_Pos)  /*!< 0x00200000 */
#define GPIO_AFSELR0_AFSEL5_2         (0x4UL << GPIO_AFSELR0_AFSEL5_Pos)  /*!< 0x00400000 */
#define GPIO_AFSELR0_AFSEL5_Msk       (0x7UL << GPIO_AFSELR0_AFSEL5_Pos)  /*!< 0x00700000 */
#define GPIO_AFSELR0_AFSEL5           GPIO_AFSELR0_AFSEL5_Msk
#define GPIO_AFSELR0_AFSEL6_Pos       (24U)
#define GPIO_AFSELR0_AFSEL6_0         (0x1UL << GPIO_AFSELR0_AFSEL6_Pos)  /*!< 0x01000000 */
#define GPIO_AFSELR0_AFSEL6_1         (0x2UL << GPIO_AFSELR0_AFSEL6_Pos)  /*!< 0x02000000 */
#define GPIO_AFSELR0_AFSEL6_2         (0x4UL << GPIO_AFSELR0_AFSEL6_Pos)  /*!< 0x04000000 */
#define GPIO_AFSELR0_AFSEL6_Msk       (0x7UL << GPIO_AFSELR0_AFSEL6_Pos)  /*!< 0x07000000 */
#define GPIO_AFSELR0_AFSEL6           GPIO_AFSELR0_AFSEL6_Msk
#define GPIO_AFSELR0_AFSEL7_Pos       (28U)
#define GPIO_AFSELR0_AFSEL7_0         (0x1UL << GPIO_AFSELR0_AFSEL7_Pos)  /*!< 0x10000000 */
#define GPIO_AFSELR0_AFSEL7_1         (0x2UL << GPIO_AFSELR0_AFSEL7_Pos)  /*!< 0x20000000 */
#define GPIO_AFSELR0_AFSEL7_2         (0x4UL << GPIO_AFSELR0_AFSEL7_Pos)  /*!< 0x40000000 */
#define GPIO_AFSELR0_AFSEL7_Msk       (0x7UL << GPIO_AFSELR0_AFSEL7_Pos)  /*!< 0x70000000 */
#define GPIO_AFSELR0_AFSEL7           GPIO_AFSELR0_AFSEL7_Msk

/* ===========================================  Bit definition for GPIO_AFSELR1 register  =========================================== */
#define GPIO_AFSELR1_AFSEL8_Pos       (0U)
#define GPIO_AFSELR1_AFSEL8_0         (0x1UL << GPIO_AFSELR1_AFSEL8_Pos)  /*!< 0x00000001 */
#define GPIO_AFSELR1_AFSEL8_1         (0x2UL << GPIO_AFSELR1_AFSEL8_Pos)  /*!< 0x00000002 */
#define GPIO_AFSELR1_AFSEL8_2         (0x4UL << GPIO_AFSELR1_AFSEL8_Pos)  /*!< 0x00000004 */
#define GPIO_AFSELR1_AFSEL8_Msk       (0x7UL << GPIO_AFSELR1_AFSEL8_Pos)  /*!< 0x00000007 */
#define GPIO_AFSELR1_AFSEL8           GPIO_AFSELR1_AFSEL8_Msk
#define GPIO_AFSELR1_AFSEL9_Pos       (4U)
#define GPIO_AFSELR1_AFSEL9_0         (0x1UL << GPIO_AFSELR1_AFSEL9_Pos)  /*!< 0x00000010 */
#define GPIO_AFSELR1_AFSEL9_1         (0x2UL << GPIO_AFSELR1_AFSEL9_Pos)  /*!< 0x00000020 */
#define GPIO_AFSELR1_AFSEL9_2         (0x4UL << GPIO_AFSELR1_AFSEL9_Pos)  /*!< 0x00000040 */
#define GPIO_AFSELR1_AFSEL9_Msk       (0x7UL << GPIO_AFSELR1_AFSEL9_Pos)  /*!< 0x00000070 */
#define GPIO_AFSELR1_AFSEL9           GPIO_AFSELR1_AFSEL9_Msk

/** @} */ /* End of group PosMask_peripherals */

/** @addtogroup Exported_macro
  * @{
  */

/******************************* PMU Instances ********************************/
#define IS_PMU_ALL_INSTANCE(INSTANCE) (((INSTANCE) == PMU))

  /******************************* FLASH Instances ****************************/
#define IS_FLASH_ALL_INSTANCE(INSTANCE) (((INSTANCE) == FLASH))

/******************************* ADC Instances ********************************/

#define IS_ADC_ALL_INSTANCE(INSTANCE) (((INSTANCE) == ADC))

#define IS_ADC_MULTIMODE_MASTER_INSTANCE(INSTANCE) ((INSTANCE) == ADC)

/******************************* CRC Instances ********************************/
#define IS_CRC_ALL_INSTANCE(INSTANCE) ((INSTANCE) == CRC)

/******************************* DIV Instances ********************************/
#define IS_DIV_ALL_INSTANCE(INSTANCE) ((INSTANCE) == DIV)

/******************************* GPIO Instances *******************************/
#define IS_GPIO_ALL_INSTANCE(INSTANCE) (((INSTANCE) == GPIOA) || \
                                        ((INSTANCE) == GPIOB))

/******************************** SPI Instances *******************************/
#define IS_SPI_ALL_INSTANCE(INSTANCE) (((INSTANCE) == SPI))

/******************************** I2C Instances *******************************/
#define IS_I2C_ALL_INSTANCE(INSTANCE) (((INSTANCE) == I2C))

/******************************** LPTMR Instances *****************************/
#define IS_LPTMR_ALL_INSTANCE(INSTANCE) (((INSTANCE) == LPTMR))

/****************** TMR Instances : All supported instances *******************/
#define IS_TMR_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

#define IS_BTMR_INSTANCE(INSTANCE) ((INSTANCE) == BTMR)
/************* TMR Instances : at least 0 capture/compare channel *************/
#define IS_ATMR_CC0_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_BTMR_CC0_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR)
/************ TMR Instances : at least 1 capture/compare channels *************/
#define IS_ATMR_CC1_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_BTMR_CC1_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR)
/************ TMR Instances : at least 2 capture/compare channels *************/
#define IS_ATMR_CC2_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)
#define IS_BTMR_CC2_INSTANCE(INSTANCE)   ((INSTANCE) == BTMR)

/******************** TMR Instances : Advanced-control timers *****************/
#define IS_TMR_ADVANCED_INSTANCE(INSTANCE) (((INSTANCE) == ATMR))

/******************* TMR Instances : Timer input XOR function *****************/
#define IS_TMR_XOR_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)

/****** TMR Instances : master mode available (TMRx_CR2.MMS available )********/
#define IS_TMR_MASTER_INSTANCE(INSTANCE) ((INSTANCE) == ATMR)

/*********** TMR Instances : Slave mode available (TMRx_SMCR available )*******/
#define IS_TMR_SLAVE_INSTANCE(INSTANCE) ((INSTANCE) == ATMR)

/***************** TMR Instances : external trigger input available ***********/
#define IS_TMR_ETR_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/******************* TMR Instances : output(s) available **********************/
#define IS_TMR_CCX_INSTANCE(INSTANCE, CHANNEL) \
    (((INSTANCE) == ATMR) &&                  \
     (((CHANNEL) == TMR_CHANNEL_0) ||          \
      ((CHANNEL) == TMR_CHANNEL_1) ||          \
      ((CHANNEL) == TMR_CHANNEL_2)))

#define IS_BTMR_CCX_INSTANCE(INSTANCE, CHANNEL) \
    (((INSTANCE) == BTMR) &&                  \
     ((CHANNEL) == TMR_CHANNEL_0))
/************ TMR Instances : complementary output(s) available ***************/
#define IS_TMR_CCXN_INSTANCE(INSTANCE, CHANNEL) \
   ((((INSTANCE) == ATMR) &&                    \
     (((CHANNEL) == TMR_CHANNEL_0) ||           \
      ((CHANNEL) == TMR_CHANNEL_1) ||           \
      ((CHANNEL) == TMR_CHANNEL_2))))

/****************** TMR Instances : supporting counting mode selection ********/
#define IS_TMR_COUNTER_MODESELECT_INSTANCE(INSTANCE)   ((INSTANCE) == ATMR)

#define IS_BTMR_COUNTER_MODESELECT_INSTANCE(INSTANCE)  ((INSTANCE) == BTMR)
/****************** TMR Instances : supporting clock division *****************/
#define IS_TMR_CLOCK_DIVISION_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/****************** TMR Instances : supporting commutation event generation ***/
#define IS_TMR_COMMUTATION_EVENT_INSTANCE(INSTANCE) (((INSTANCE) == ATMR))


/****************** TMR Instances : supporting OCxREF clear *******************/
#define IS_TMR_OCXREF_CLEAR_INSTANCE(INSTANCE)        ((INSTANCE) == ATMR)

/****** TMR Instances : supporting external clock mode 1 for ETRF input *******/
#define IS_TMR_CLOCKSOURCE_ETRMODE1_INSTANCE(INSTANCE) ((INSTANCE) == ATMR)

/****** TMR Instances : supporting external clock mode 2 for ETRF input *******/
#define IS_TMR_CLOCKSOURCE_ETRMODE2_INSTANCE(INSTANCE) ((INSTANCE) == ATMR)

/****** TMR Instances : supporting external clock mode 1 for TIX inputs ******/
#define IS_TMR_CLOCKSOURCE_TIX_INSTANCE(INSTANCE)      ((INSTANCE) == ATMR)

/********** TMR Instances : supporting internal trigger inputs(ITRX) *********/
#define IS_TMR_CLOCKSOURCE_ITRX_INSTANCE(INSTANCE)     ((INSTANCE) == ATMR)

/****************** TMR Instances : supporting repetition counter *************/
#define IS_TMR_REPETITION_COUNTER_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/****************** TMR Instances : supporting encoder interface **************/
#define IS_TMR_ENCODER_INTERFACE_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/****************** TMR Instances : supporting Hall sensor interface **********/
#define IS_TMR_HALL_SENSOR_INTERFACE_INSTANCE(INSTANCE)  ((INSTANCE) == ATMR)

/****************** TMR Instances : supporting the break function *************/
#define IS_TMR_BREAK_INSTANCE(INSTANCE)  (((INSTANCE) == ATMR))

/******************** USART Instances : Synchronous mode **********************/
#define IS_USART_INSTANCE(INSTANCE) ((INSTANCE) == USART)

/****************** USART Instances : Hardware Flow control ********************/
#define IS_USART_HWFLOW_INSTANCE(INSTANCE) ((INSTANCE) == USART)

/******************** USART Instances : Half-Duplex mode **********************/
#define IS_USART_HALFDUPLEX_INSTANCE(INSTANCE) ((INSTANCE) == USART)

/******************** USART Instances : LIN mode **********************/
#define IS_USART_LIN_INSTANCE          IS_USART_HALFDUPLEX_INSTANCE

/********************* USART Instances : Smart card mode ***********************/
#define IS_SMARTCARD_INSTANCE(INSTANCE) ((INSTANCE) == USART)

/*********************** USART Instances : IRDA mode ***************************/
#define IS_IRDA_INSTANCE(INSTANCE) ((INSTANCE) == USART)

/****************************** IWDT Instances ********************************/
#define IS_IWDT_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == IWDT)

/****************************** OPA Instances ********************************/
#define IS_OPA_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == OPA)

#define RCC_MAX_FREQUENCY            48000000U          /*!< Max frequency of family in Hz*/
#define RCC_MAX_FREQUENCY_SCALE1     RCC_MAX_FREQUENCY  /*!< Maximum frequency for system clock at power scale1, in Hz */
#define RCC_MAX_FREQUENCY_SCALE2     24000000U          /*!< Maximum frequency for system clock at power scale1, in Hz */

#define FLASH_SCALE1_LATENCY1_FREQ   30000000U      /*!< HCLK frequency to set FLASH latency 1 in power scale 1  */
#define FLASH_SCALE1_LATENCY2_FREQ   60000000U      /*!< HCLK frequency to set FLASH latency 2 in power scale 1  */
#define FLASH_SCALE1_LATENCY3_FREQ   90000000U      /*!< HCLK frequency to set FLASH latency 3 in power scale 1  */
#define FLASH_SCALE1_LATENCY4_FREQ   120000000U     /*!< HCLK frequency to set FLASH latency 4 in power scale 1  */
#define FLASH_SCALE1_LATENCY5_FREQ   150000000U     /*!< HCLK frequency to set FLASH latency 5 in power scale 1  */

#define FLASH_SCALE2_LATENCY1_FREQ   30000000U      /*!< HCLK frequency to set FLASH latency 1 in power scale 2  */
#define FLASH_SCALE2_LATENCY2_FREQ   60000000U      /*!< HCLK frequency to set FLASH latency 2 in power scale 2  */
#define FLASH_SCALE2_LATENCY3_FREQ   90000000U      /*!< HCLK frequency to set FLASH latency 3 in power scale 2  */
#define FLASH_SCALE2_LATENCY4_FREQ   12000000U      /*!< HCLK frequency to set FLASH latency 4 in power scale 2  */

#ifdef __cplusplus
}
#endif

#endif /* G32F002_H */


/** @} */ /* End of group G32F002 */

/** @} */ /* End of group  */
