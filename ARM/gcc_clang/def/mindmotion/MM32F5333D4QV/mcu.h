/***********************************************************************************************************************
    @file     mm32f5330.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __MM32F5330_H
#define __MM32F5330_H

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

extern void SystemInit(void);


/* MM32 Library version is V0.13 --------------------------------------------*/

#define __MM32_LIB_VERSION_MAIN                 (0x00U) /*!< [15:8] main version */
#define __MM32_LIB_VERSION_SUB                  (0x13U) /*!< [7:0]  sub version */
#define __MM32_LIB_VERSION               \
        ((__MM32_LIB_VERSION_MAIN << 8U) \
         | (__MM32_LIB_VERSION_SUB << 0U))

/* MM32 Library release date is 2024-12-20 -----------------------------------*/
#define __MM32_LIB_RELESE_YEARH                 (0x20U) /*!< [31:24] release year high */
#define __MM32_LIB_RELESE_YEARL                 (0x24U) /*!< [23:16] release year low */
#define __MM32_LIB_RELESE_MONTH                 (0x12U) /*!< [15:8]  release month */
#define __MM32_LIB_RELESE_DAY                   (0x20U) /*!< [7:0]   release day */
#define __MM32_LIB_RELESE_DATE              \
        ((__MM32_LIB_RELESE_YEARH << 24U)   \
         | (__MM32_LIB_RELESE_YEARL << 16U) \
         | (__MM32_LIB_RELESE_MONTH << 8U)  \
         | (__MM32_LIB_RELESE_DAY << 0U))


#define HSI_STARTUP_TIMEOUT                     (0x8000U) /*!< Time out for HSI start up. */
#define HSE_STARTUP_TIMEOUT                     (0x8000U) /*!< Time out for HSE start up. */


#ifdef  CUSTOM_HSE_VAL
#define HSE_VALUE                               (12000000U) /*!< Value of the External oscillator in Hz. */
#else
#define HSE_VALUE                               (8000000U) /*!< Value of the External oscillator in Hz. */
#endif

#define LSE_VALUE                               (32768U)        /*!< Value of the External low oscillator in Hz. */
#define HSI_VALUE                               (8000000U) /*!< Value of the Internal oscillator in Hz. */
#define LSI_VALUE                               (40000U) /*!< Value of the Internal oscillator in Hz. */


/**
  * @brief Configuration of the Cortex-Star Processor and Core Peripherals
  */
#define __STAR_REV                              (0x0100U)
#define __FPU_PRESENT                           (1U) /*!< FPU present                                   */
#define __DSP_PRESENT                           (1U) /*!< star MC1 provides an DSP                      */
#define __SAUREGION_PRESENT                     (0U)
#define __MPU_PRESENT                           (1U) /*!< star MC1 provides an MPU                      */
#define __ICACHE_PRESENT                        (1U) /*!< star MC1 instruction cache present            */
#define __DCACHE_PRESENT                        (1U) /*!< star MC1 data cache present                   */
#define __DTCM_PRESENT                          (0U)
#define __NVIC_PRIO_BITS                        (4U) 
#define __Vendor_SysTickConfig                  (0U) /*!< Set to 1 if different SysTick Config is used  */


/**
  * @brief  MM32 MCU Interrupt Handle
  */
typedef enum IRQn
{
    NMI_IRQn                    = -14, /*!< -14 NMI Interrupt                                    */
    HardFault_IRQn              = -13, /*!< -13 Hard Fault Interrupt                             */
    MemManage_IRQn              = -12, /*!< -12 Memory management Interrupt                      */
    BusFault_IRQn               = -11, /*!< -11 Bus Fault Interrupt                              */
    UsageFault_IRQn             = -10, /*!< -10 Usage Fault Interrupt                            */
    SVCall_IRQn                 = -5,  /*!< -5 SVCall Interrupt                                  */
    DebugMon_IRQn               = -4,  /*!< -4 Debug Monitor Interrupt                           */
    PendSV_IRQn                 = -2,  /*!< -2 PendSV Interrupt                                  */
    SysTick_IRQn                = -1,  /*!< -1 SysTick Interrupt                                 */

    WWDG_IWDG_IRQn              = 0,   /*!< Window WatchDog Interrupt                            */
    PVD_IRQn                    = 1,   /*!< PVD through EXTI Line detection Interrupt            */
    BKP_TAMPER_IRQn             = 2,   /*!< BKP tamper Interrupt                                 */
    RTC_IRQn                    = 3,   /*!< RTC global Interrupt                                 */
    FLASH_IRQn                  = 4,   /*!< FLASH global Interrupt                               */
    RCC_CRS_IRQn                = 5,   /*!< RCC and CRS global Interrupt                         */
    EXTI0_IRQn                  = 6,   /*!< EXTI Line0 Interrupt                                 */
    EXTI1_IRQn                  = 7,   /*!< EXTI Line1 Interrupt                                 */
    EXTI2_IRQn                  = 8,   /*!< EXTI Line2 Interrupt                                 */
    EXTI3_IRQn                  = 9,   /*!< EXTI Line3 Interrupt                                 */
    EXTI4_IRQn                  = 10,  /*!< EXTI Line4 Interrupt                                 */
    DMA1_CH1_IRQn               = 11,  /*!< DMA1 Channel 1 global Interrupt                      */
    DMA1_CH2_IRQn               = 12,  /*!< DMA1 Channel 2 global Interrupt                      */
    DMA1_CH3_IRQn               = 13,  /*!< DMA1 Channel 3 global Interrupt                      */
    DMA1_CH4_IRQn               = 14,  /*!< DMA1 Channel 4 global Interrupt                      */
    DMA1_CH5_IRQn               = 15,  /*!< DMA1 Channel 5 global Interrupt                      */
    DMA1_CH6_IRQn               = 16,  /*!< DMA1 Channel 6 global Interrupt                      */
    DMA1_CH7_IRQn               = 17,  /*!< DMA1 Channel 7 global Interrupt                      */
    ADC1_2_IRQn                 = 18,  /*!< ADC1 et ADC2 global Interrupt                        */
    DMA1_CH8_IRQn               = 20,  /*!< DMA1 Channel 8 global Interrupt                      */
    FlexCAN_IRQn                = 21,  /*!< FlexCAN Interrupt                                    */
    EXTI9_5_IRQn                = 23,  /*!< External Line[9:5] Interrupts                        */
    TIM1_BRK_IRQn               = 24,  /*!< TIM1 Break Interrupt                                 */
    TIM1_UP_IRQn                = 25,  /*!< TIM1 Update Interrupt                                */
    TIM1_TRG_COM_IRQn           = 26,  /*!< TIM1 Trigger and Commutation Interrupt               */
    TIM1_CC_IRQn                = 27,  /*!< TIM1 Capture Compare Interrupt                       */
    TIM2_IRQn                   = 28,  /*!< TIM2 global Interrupt                                */
    TIM3_IRQn                   = 29,  /*!< TIM3 global Interrupt                                */
    TIM4_IRQn                   = 30,  /*!< TIM4 global Interrupt                                */
    I2C1_IRQn                   = 31,  /*!< I2C1 Event Interrupt                                 */
    I2C2_IRQn                   = 33,  /*!< I2C2 Event Interrupt                                 */
    SPI1_IRQn                   = 35,  /*!< SPI1 global Interrupt                                */
    SPI2_IRQn                   = 36,  /*!< SPI2 global Interrupt                                */
    UART1_IRQn                  = 37,  /*!< UART1 global Interrupt                               */
    UART2_IRQn                  = 38,  /*!< UART2 global Interrupt                               */
    UART3_IRQn                  = 39,  /*!< UART3 global Interrupt                               */
    EXTI15_10_IRQn              = 40,  /*!< External Line[15:10] Interrupts                      */
    RTC_ALR_IRQn                = 41,  /*!< RTC Alarm through EXTI Line Interrupt                */
    USB_WKUP_IRQn               = 42,  /*!< USB WakeUp from suspend through EXTI Line Interrupt  */
    TIM8_BRK_IRQn               = 43,  /*!< TIM8 Break Interrupt                                 */
    TIM8_UP_IRQn                = 44,  /*!< TIM8 Update Interrupt                                */
    TIM8_TRG_COM_IRQn           = 45,  /*!< TIM8 Trigger and Commutation Interrupt               */
    TIM8_CC_IRQn                = 46,  /*!< TIM8 Capture Compare Interrupt                       */
    TIM5_IRQn                   = 50,  /*!< TIM5 global Interrupt                                */
    SPI3_IRQn                   = 51,  /*!< SPI3 global Interrupt                                */
    UART4_IRQn                  = 52,  /*!< UART4 global Interrupt                               */
    TIM6_IRQn                   = 54,  /*!< TIM6 global Interrupt                                */
    TIM7_IRQn                   = 55,  /*!< TIM7 global Interrupt                                */
    DMA2_CH1_IRQn               = 56,  /*!< DMA2 Channel 1 global Interrupt                      */
    DMA2_CH2_IRQn               = 57,  /*!< DMA2 Channel 2 global Interrupt                      */
    DMA2_CH3_IRQn               = 58,  /*!< DMA2 Channel 3 global Interrupt                      */
    DMA2_CH4_IRQn               = 59,  /*!< DMA2 Channel 4 global Interrupt                      */
    DMA2_CH5_IRQn               = 60,  /*!< DMA2 Channel 5 global Interrupt                      */
    COMP_IRQn                   = 64,  /*!< COMP1 and COMP2 global Interrupt                     */
    USB_IRQn                    = 67,  /*!< USB global Interrupt                                 */
    DMA2_CH6_IRQn               = 68,  /*!< DMA2 Channel 6 global Interrupt                      */
    DMA2_CH7_IRQn               = 69,  /*!< DMA2 Channel 7 global Interrupt                      */
    DMA2_CH8_IRQn               = 70,  /*!< DMA2 Channel 8 global Interrupt                      */
    RAM_IRQn                    = 87,  /*!< RAM global Interrupt                                 */
    I3C_IRQn                    = 96,  /*!< I3C global Interrupt                                 */
    USART_IRQn                  = 98,  /*!< USART global Interrupt                               */
    LPTIM_IRQn                  = 102, /*!< LPTIM global Interrupt                               */
    LPUART_IRQn                 = 104  /*!< LPUART global Interrupt                              */
} IRQn_Type;

#include "core_starmc1.h"
#include <stdint.h>
#include <stdbool.h>

extern uint32_t SystemCoreClock;

typedef int64_t                         s64;
typedef uint64_t                        u64;
typedef int32_t                         s32;
typedef int16_t                         s16;
typedef int8_t                          s8;

typedef const int32_t                   sc32; /*!< Read Only */
typedef const int16_t                   sc16; /*!< Read Only */
typedef const int8_t                    sc8;  /*!< Read Only */

typedef __IO int32_t                    vs32;
typedef __IO int16_t                    vs16;
typedef __IO int8_t                     vs8;

typedef __I int32_t                     vsc32; /*!< Read Only */
typedef __I int16_t                     vsc16; /*!< Read Only */
typedef __I int8_t                      vsc8;  /*!< Read Only */

typedef uint32_t                        u32;
typedef uint16_t                        u16;
typedef uint8_t                         u8;

typedef const uint32_t                  uc32; /*!< Read Only */
typedef const uint16_t                  uc16; /*!< Read Only */
typedef const uint8_t                   uc8;  /*!< Read Only */

typedef __IO uint32_t                   vu32;
typedef __IO uint16_t                   vu16;
typedef __IO uint8_t                    vu8;

typedef __I uint32_t                    vuc32; /*!< Read Only */
typedef __I uint16_t                    vuc16; /*!< Read Only */
typedef __I uint8_t                     vuc8;  /*!< Read Only */

typedef bool                            BOOL;

#ifndef NULL
#define NULL                            ((void *)0)
#endif

typedef enum
{
    RESET = 0,
    SET = !RESET
} FlagStatus, ITStatus;

typedef enum
{
    DISABLE = 0,
    ENABLE  = !DISABLE
} FunctionalState;

typedef enum
{
    ERROR = 0,
    SUCCESS = !ERROR
} ErrorStatus;

#define U8_MAX                  ((u8)255)
#define S8_MAX                  ((s8)127)
#define S8_MIN                  ((s8) - 128)
#define U16_MAX                 ((u16)65535u)
#define S16_MAX                 ((s16)32767)
#define S16_MIN                 ((s16) - 32768)
#define U32_MAX                 ((u32)4294967295uL)
#define S32_MAX                 ((s32)2147483647)
#define S32_MIN                 ((s32) - 2147483648uL)

#define MAX(a, b)             ((a) > (b) ? (a) : (b))
#define MIN(a, b)             ((a) < (b) ? (a) : (b))

#define SET_BIT(reg, bit)     ((reg) = (reg) | (bit))
#define CLEAR_BIT(reg, bit)   ((reg) = (reg) & (~(bit)))
#define READ_BIT(reg, bit)    ((reg) & (bit))
#define CLEAR_REG(reg)        ((reg) = (0x0))
#define WRITE_REG(reg, value) ((reg) = (value))
#define READ_REG(reg)         ((reg))
#define MODIFY_REG(reg, MASK_CLEAR, SET_BITS)                   \
        WRITE_REG((reg), (((READ_REG(reg)) & (~(MASK_CLEAR))) | \
                          ((SET_BITS)&(MASK_CLEAR))))

#ifndef LEFT_SHIFT_BIT
#define LEFT_SHIFT_BIT(x)     (1 << x)
#endif

#ifndef ARRAY_SIZE
#define ARRAY_SIZE(x)         (sizeof(x) / sizeof((x)[0]))
#endif

#define PERIPH_BASE             (0x40000000U) /*!< Peripheral base address in the alias region */
#define APB1PERIPH_BASE         (PERIPH_BASE + 0x00000000)
#define APB2PERIPH_BASE         (PERIPH_BASE + 0x00010000)
#define AHB1PERIPH_BASE         (PERIPH_BASE + 0x00020000)
#define AHB2PERIPH_BASE         (0x50000000U)

/**
  * @brief UID type pointer Definition
  */
#define UID_BASE                (0x1FFFF7E8U) /*!< Unique device ID register base address */

/* Note: Changed for MikroE implementation: reg_adc.h inlined. */
/***********************************************************************************************************************
    @file     reg_adc.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

#ifndef __REG_ADC_H
#define __REG_ADC_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief ADC Base Address Definition
  */
#define ADC1_BASE                       (APB2PERIPH_BASE + 0x2400) /*!< Base Address: 0x40012400 */
#define ADC2_BASE                       (APB2PERIPH_BASE + 0x2800) /*!< Base Address: 0x40012800 */

/**
  * @brief Analog-to-Digital Converter register
  */

typedef struct
{
    __IO uint32_t ADDATA;              /*!< ADC data register,                             offset: 0x00 */
    __IO uint32_t ADCFG;               /*!< ADC configuration register,                    offset: 0x04 */
    __IO uint32_t ADCR;                /*!< ADC control register,                          offset: 0x08 */
    __IO uint32_t ADCHS;               /*!< ADC channel selection register,                offset: 0x0C */
    __IO uint32_t ADCMPR;              /*!< ADC window compare register,                   offset: 0x10 */
    __IO uint32_t ADSTA;               /*!< ADC status register,                           offset: 0x14 */
    __IO uint32_t ADDR0;               /*!< ADC channel0 data register,                    offset: 0x18 */
    __IO uint32_t ADDR1;               /*!< ADC channel1 data register,                    offset: 0x1C */
    __IO uint32_t ADDR2;               /*!< ADC channel2 data register,                    offset: 0x20 */
    __IO uint32_t ADDR3;               /*!< ADC channel3 data register,                    offset: 0x24 */
    __IO uint32_t ADDR4;               /*!< ADC channel4 data register,                    offset: 0x28 */
    __IO uint32_t ADDR5;               /*!< ADC channel5 data register,                    offset: 0x2C */
    __IO uint32_t ADDR6;               /*!< ADC channel6 data register,                    offset: 0x30 */
    __IO uint32_t ADDR7;               /*!< ADC channel7 data register,                    offset: 0x34 */
    __IO uint32_t ADDR8;               /*!< ADC channel8 data register,                    offset: 0x38 */
    __IO uint32_t ADDR9;               /*!< ADC channel9 data register,                    offset: 0x3C */
    __IO uint32_t ADDR10;              /*!< ADC channel10 data register,                   offset: 0x40 */
    __IO uint32_t ADDR11;              /*!< ADC channel11 data register,                   offset: 0x44 */
    __IO uint32_t ADDR12;              /*!< ADC channel12 data register,                   offset: 0x48 */
    __IO uint32_t ADDR13;              /*!< ADC channel13 data register,                   offset: 0x4C */
    __IO uint32_t ADDR14;              /*!< ADC channel14 data register,                   offset: 0x50 */
    __IO uint32_t ADDR15;              /*!< ADC channel15 data register,                   offset: 0x54 */
    __IO uint32_t ADSTA_EXT;           /*!< ADC Extended Status Register,                  offset: 0x58 */
    __IO uint32_t CHANY0;              /*!< ADC any Chan Select Register 0,                offset: 0x5C */
    __IO uint32_t CHANY1;              /*!< ADC any Chan Select Register 1,                offset: 0x60 */
    __IO uint32_t ANY_CFG;             /*!< ADC any Chan config Register,                  offset: 0x64 */
    __IO uint32_t ANY_CR;              /*!< ADC any Chan control Register,                 offset: 0x68 */
    __IO uint32_t ADCFG2;              /*!< ADC configuration register 2,                  offset: 0x6C */
    __IO uint32_t SMPR1;               /*!< Sampling configuration register 1              offset: 0x70 */
    __IO uint32_t SMPR2;               /*!< Sampling configuration register 2              offset: 0x74 */
    __IO uint32_t SMPR3;               /*!< Sampling configuration register 3              offset: 0x78 */
    __IO uint32_t JOFR0;               /*!< Injection channel data compensation register 0 offset: 0x7C */
    __IO uint32_t JOFR1;               /*!< Injection channel data compensation register 1 offset: 0x80 */
    __IO uint32_t JOFR2;               /*!< Injection channel data compensation register 2 offset: 0x84 */
    __IO uint32_t JOFR3;               /*!< Injection channel data compensation register 3 offset: 0x88 */
    __IO uint32_t JSQR;                /*!< Injection sequence register                    offset: 0x8C */
    __IO uint32_t JADDATA;             /*!< Inject data register                           offset: 0x90 */
    __IO uint32_t RESERVED0x94[7];     /*!< RESERVED                                       offset: 0x94 - 0xAC */
    __IO uint32_t JDR0;                /*!< Injection channel data register 0              offset: 0xB0 */
    __IO uint32_t JDR1;                /*!< Injection channel data register 1              offset: 0xB4 */
    __IO uint32_t JDR2;                /*!< Injection channel data register 2              offset: 0xB8 */
    __IO uint32_t JDR3;                /*!< Injection channel data register 3              offset: 0xBC */
} ADC_TypeDef;

/**
  * @brief ADC type pointer Definition
  */
#define ADC1                             ((ADC_TypeDef *)ADC1_BASE)
#define ADC2                             ((ADC_TypeDef *)ADC2_BASE)

/**
  * @brief ADC_ADDATA Register Bit Definition
  */
#define ADC_ADDATA_DATA_Pos              (0)
#define ADC_ADDATA_DATA_Msk              (0xFFFFU << ADC_DR_DATA_Pos)          /*!< ADC 12bit convert data */

#define ADC_ADDATA_CHANNELSELL_Pos       (16)
#define ADC_ADDATA_CHANNELSELL_Msk       (0x0FU << ADC_ADDATA_CHANNELSELL_Pos) /*!< CHANNELSEL[19:16] (ADC current channel convert data) */

#define ADC_ADDATA_OVERRUN_Pos           (20)
#define ADC_ADDATA_OVERRUN_Msk           (0x01U << ADC_ADDATA_OVERRUN_Pos)     /*!< ADC data will be cover */
#define ADC_ADDATA_VALID_Pos             (21)
#define ADC_ADDATA_VALID_Msk             (0x01U << ADC_ADDATA_VALID_Pos)       /*!< ADC data[11:0] is valid */
#define ADC_ADDATA_CHANNELSELH_Pos       (22)
#define ADC_ADDATA_CHANNELSELH_Msk       (0x01U << ADC_ADDATA_CHANNELSELH_Pos) /*!< Channel selection  For High Bits */

/**
  * @brief ADC_ADCFG Register Bit Definition
  */
#define ADC_ADCFG_ADEN_Pos               (0)
#define ADC_ADCFG_ADEN_Msk               (0x01U << ADC_ADCFG_ADEN_Pos)    /*!< Enable ADC convert */
#define ADC_ADCFG_AWDEN_Pos              (1)
#define ADC_ADCFG_AWDEN_Msk              (0x01U << ADC_ADCFG_AWDEN_Pos)   /*!< Enable ADC window compare */

#define ADC_ADCFG_TSEN_Pos               (2)
#define ADC_ADCFG_TSEN_Msk               (0x01U << ADC_ADCFG_TSEN_Pos)    /*!< Enable ADC temperature sensor */
#define ADC_ADCFG_VSEN_Pos               (3)
#define ADC_ADCFG_VSEN_Msk               (0x01U << ADC_ADCFG_VSEN_Pos)    /*!< Enable ADC voltage reference */

#define ADC_ADCFG_RSLTCTL_Pos            (7)
#define ADC_ADCFG_RSLTCTL_Msk            (0x07U << ADC_ADCFG_RSLTCTL_Pos) /*!< ADC resolution select */

#define ADC_ADCFG_JAWDEN_Pos             (16)
#define ADC_ADCFG_JAWDEN_Msk             (0x01U << ADC_ADCFG_JAWDEN_Pos)  /*!< Inject ADC conversion window comparison enable */

/**
  * @brief ADC_ADCR Register Bit Definition
  */
#define ADC_ADCR_EOSIE_Pos               (0)
#define ADC_ADCR_EOSIE_Msk               (0x01U << ADC_ADCR_EOSIE_Pos)    /*!< ADC interrupt enable */
#define ADC_ADCR_AWDIE_Pos               (1)
#define ADC_ADCR_AWDIE_Msk               (0x01U << ADC_ADCR_AWDIE_Pos)    /*!< ADC window compare interrupt enable */
#define ADC_ADCR_TRGEN_Pos               (2)
#define ADC_ADCR_TRGEN_Msk               (0x01U << ADC_ADCR_TRGEN_Pos)    /*!< extranal trigger single start AD convert */
#define ADC_ADCR_DMAEN_Pos               (3)
#define ADC_ADCR_DMAEN_Msk               (0x01U << ADC_ADCR_DMAEN_Pos)    /*!< ADC DMA enable */

#define ADC_ADCR_ADST_Pos                (8)
#define ADC_ADCR_ADST_Msk                (0x01U << ADC_ADCR_ADST_Pos)     /*!< ADC start convert data */
#define ADC_ADCR_ADMD_Pos                (9)
#define ADC_ADCR_ADMD_Msk                (0x03U << ADC_ADCR_ADMD_Pos)     /*!< ADC convert mode */
#define ADC_ADCR_IMM                     (0x00U << ADC_ADCR_ADMD_Pos)     /*!< ADC imm convert mode */
#define ADC_ADCR_SCAN                    (0x01U << ADC_ADCR_ADMD_Pos)     /*!< ADC scan convert mode */
#define ADC_ADCR_CONTINUE                (0x02U << ADC_ADCR_ADMD_Pos)     /*!< ADC continue scan convert mode */
#define ADC_ADCR_ALIGN_Pos               (11)
#define ADC_ADCR_ALIGN_Msk               (0x01U << ADC_ADCR_ALIGN_Pos)    /*!< ADC data align */
#define ADC_ADCR_LEFT                    (0x01U << ADC_ADCR_ALIGN_Pos)    /*!< ADC data left align */
#define ADC_ADCR_RIGHT                   (0x00U << ADC_ADCR_ALIGN_Pos)    /*!< ADC data right align */
#define ADC_ADCR_CMPCHL_Pos              (12)
#define ADC_ADCR_CMPCHL_Msk              (0x0FU << ADC_ADCR_CMPCHL_Pos)   /*!< CMPCH[15:12] ADC window compare channel0 convert data */

#define ADC_ADCR_SCANDIR_Pos             (16)
#define ADC_ADCR_SCANDIR_Msk             (0x01U << ADC_ADCR_SCANDIR_Pos)  /*!< ADC scan direction */

#define ADC_ADCR_TRGSHIFT_Pos            (19)
#define ADC_ADCR_TRGSHIFT_Msk            (0x07U << ADC_ADCR_TRGSHIFT_Pos) /*!< External trigger shift sample */

#define ADC_ADCR_TRG_EDGE_Pos            (24)
#define ADC_ADCR_TRG_EDGE_Msk            (0x03U << ADC_ADCR_TRG_EDGE_Pos) /*!< ADC trig edge config */
#define ADC_ADCR_TRG_EDGE_UP             (0x02U << ADC_ADCR_TRG_EDGE_Pos) /*!< ADC up   edge trig mode */

#define ADC_ADCR_EOSMPIE_Pos             (26)
#define ADC_ADCR_EOSMPIE_Msk             (0X01U << ADC_ADCR_EOSMPIE_Pos)  /*!< ADC end sampling flag interrupt enable */
#define ADC_ADCR_EOCIE_Pos               (27)
#define ADC_ADCR_EOCIE_Msk               (0X01U << ADC_ADCR_EOCIE_Pos)    /*!< ADC end of conversion interrupt enable */

#define ADC_ADCR_CMPCHH_Pos              (28)
#define ADC_ADCR_CMPCHH_Msk              (0X01U << ADC_ADCR_CMPCHH_Pos)   /*!< Compare Channel Selection For Analog Watchdog For High Bits */

/**
  * @brief ADC_ADCHS Register Bit Definition
  */
#define ADC_ADCHS_CHEN0_Pos              (0)
#define ADC_ADCHS_CHEN0_Msk              (0x01U << ADC_ADCHS_CHEN0_Pos)  /*!< Enable ADC channel 0 */
#define ADC_ADCHS_CHEN1_Pos              (1)
#define ADC_ADCHS_CHEN1_Msk              (0x01U << ADC_ADCHS_CHEN1_Pos)  /*!< Enable ADC channel 1 */
#define ADC_ADCHS_CHEN2_Pos              (2)
#define ADC_ADCHS_CHEN2_Msk              (0x01U << ADC_ADCHS_CHEN2_Pos)  /*!< Enable ADC channel 2 */
#define ADC_ADCHS_CHEN3_Pos              (3)
#define ADC_ADCHS_CHEN3_Msk              (0x01U << ADC_ADCHS_CHEN3_Pos)  /*!< Enable ADC channel 3 */
#define ADC_ADCHS_CHEN4_Pos              (4)
#define ADC_ADCHS_CHEN4_Msk              (0x01U << ADC_ADCHS_CHEN4_Pos)  /*!< Enable ADC channel 4 */
#define ADC_ADCHS_CHEN5_Pos              (5)
#define ADC_ADCHS_CHEN5_Msk              (0x01U << ADC_ADCHS_CHEN5_Pos)  /*!< Enable ADC channel 5 */
#define ADC_ADCHS_CHEN6_Pos              (6)
#define ADC_ADCHS_CHEN6_Msk              (0x01U << ADC_ADCHS_CHEN6_Pos)  /*!< Enable ADC channel 6 */
#define ADC_ADCHS_CHEN7_Pos              (7)
#define ADC_ADCHS_CHEN7_Msk              (0x01U << ADC_ADCHS_CHEN7_Pos)  /*!< Enable ADC channel 7 */
#define ADC_ADCHS_CHEN8_Pos              (8)
#define ADC_ADCHS_CHEN8_Msk              (0x01U << ADC_ADCHS_CHEN8_Pos)  /*!< Enable ADC channel 8 */
#define ADC_ADCHS_CHEN9_Pos              (9)
#define ADC_ADCHS_CHEN9_Msk              (0x01U << ADC_ADCHS_CHEN9_Pos)  /*!< Enable ADC channel 9 */
#define ADC_ADCHS_CHEN10_Pos             (10)
#define ADC_ADCHS_CHEN10_Msk             (0x01U << ADC_ADCHS_CHEN10_Pos) /*!< Enable ADC channel 10 */
#define ADC_ADCHS_CHEN11_Pos             (11)
#define ADC_ADCHS_CHEN11_Msk             (0x01U << ADC_ADCHS_CHEN11_Pos) /*!< Enable ADC channel 11 */
#define ADC_ADCHS_CHEN12_Pos             (12)
#define ADC_ADCHS_CHEN12_Msk             (0x01U << ADC_ADCHS_CHEN12_Pos) /*!< Enable ADC channel 12 */
#define ADC_ADCHS_CHEN13_Pos             (13)
#define ADC_ADCHS_CHEN13_Msk             (0x01U << ADC_ADCHS_CHEN13_Pos) /*!< Enable ADC channel 13 */
#define ADC_ADCHS_CHEN14_Pos             (14)
#define ADC_ADCHS_CHEN14_Msk             (0x01U << ADC_ADCHS_CHEN14_Pos) /*!< Enable ADC channel 14 */
#define ADC_ADCHS_CHEN15_Pos             (15)
#define ADC_ADCHS_CHEN15_Msk             (0x01U << ADC_ADCHS_CHEN15_Pos) /*!< Enable ADC channel 15 */

/**
  * @brief ADC_ADCMPR Register Bit Definition
  */
#define ADC_ADCMPR_CMPLDATA_Pos          (0)
#define ADC_ADCMPR_CMPLDATA_Msk          (0x0FFFU << ADC_ADCMPR_CMPLDATA_Pos) /*!< ADC 12bit window compare DOWN LEVEL DATA */
#define ADC_ADCMPR_CMPHDATA_Pos          (16)
#define ADC_ADCMPR_CMPHDATA_Msk          (0x0FFFU << ADC_ADCMPR_CMPHDATA_Pos) /*!< ADC 12bit window compare UP LEVEL DATA */

/**
  * @brief ADC_ADSTA Register Bit Definition
  */
#define ADC_ADSTA_EOSIF_Pos              (0)
#define ADC_ADSTA_EOSIF_Msk              (0x01U << ADC_ADSTA_EOSIF_Pos)     /*!< ADC convert complete flag */
#define ADC_ADSTA_AWDIF_Pos              (1)
#define ADC_ADSTA_AWDIF_Msk              (0x01U << ADC_ADSTA_AWDIF_Pos)     /*!< ADC compare flag */
#define ADC_ADSTA_BUSY_Pos               (2)
#define ADC_ADSTA_BUSY_Msk               (0x01U << ADC_ADSTA_BUSY_Pos)      /*!< ADC busy flag */
#define ADC_ADSTA_CHANNELH_Pos           (3)
#define ADC_ADSTA_CHANNELH_Msk           (0x01U << ADC_ADSTA_CHANNELH_Pos)  /*!< Current Convert Channel For High Bits */
#define ADC_ADSTA_CHANNELL_Pos           (4)
#define ADC_ADSTA_CHANNELL_Msk           (0x0FU << ADC_ADSTA_CHANNELL_Pos)  /*!< CHANNEL[7:4] ADC current channel */

#define ADC_ADSTA_VALID_Pos              (8)
#define ADC_ADSTA_VALID_Msk              (0x0FFFU << ADC_ADSTA_VALID_Pos)   /*!< VALID[19:8] ADC channel 0..11 valid flag */
#define ADC_ADSTA_OVERRUN_Pos            (20)
#define ADC_ADSTA_OVERRUN_Msk            (0x0FFFU << ADC_ADSTA_OVERRUN_Pos) /*!< OVERRUN[31:20] ADC channel 0..11 data covered flag */

/**
  * @brief ADC_ADDRn Register Bit Definition
  */
#define ADC_ADDR_DATA_Pos                (0)
#define ADC_ADDR_DATA_Msk                (0xFFFFU << ADC_ADDR_DATA_Pos)  /*!< ADC channel convert data */
#define ADC_ADDR_OVERRUN_Pos             (20)
#define ADC_ADDR_OVERRUN_Msk             (0x01U << ADC_ADDR_OVERRUN_Pos) /*!< ADC data covered flag */
#define ADC_ADDR_VALID_Pos               (21)
#define ADC_ADDR_VALID_Msk               (0x01U << ADC_ADDR_VALID_Pos)   /*!< ADC data valid flag */

/**
  * @brief ADC_ADSTA_EXT Register Bit Definition
  */
#define ADC_ADSTA_EXT_VALID_Pos          (0)
#define ADC_ADSTA_EXT_VALID_Msk          (0x0FU << ADC_ADSTA_EXT_VALID_Pos)    /*!< VALID[3:0] ADC channel 12,14..15 valid flag */
#define ADC_ADSTA_EXT_OVERRUN_Pos        (4)
#define ADC_ADSTA_EXT_OVERRUN_Msk        (0x0FU << ADC_ADSTA_EXT_OVERRUN_Pos)  /*!< OVERRUN[7:4] ADC channel 12,14..15 data covered flag */

#define ADC_ADSTA_EXT_EOSMPIF_Pos        (16)
#define ADC_ADSTA_EXT_EOSMPIF_Msk        (0x01U << ADC_ADSTA_EXT_EOSMPIF_Pos)  /*!< End of sampling interrupt flag */
#define ADC_ADSTA_EXT_EOCIF_Pos          (17)
#define ADC_ADSTA_EXT_EOCIF_Msk          (0x01U << ADC_ADSTA_EXT_EOCIF_Pos)    /*!< End of conversion interrupt flag */
#define ADC_ADSTA_EXT_JEOSMPIF_Pos       (18)
#define ADC_ADSTA_EXT_JEOSMPIF_Msk       (0x01U << ADC_ADSTA_EXT_JEOSMPIF_Pos) /*! Injected channel end of sampling interrupt flag */
#define ADC_ADSTA_EXT_JEOCIF_Pos         (19)
#define ADC_ADSTA_EXT_JEOCIF_Msk         (0x01U << ADC_ADSTA_EXT_JEOCIF_Pos)   /*!< Injected channel end of conversion interrupt flag */
#define ADC_ADSTA_EXT_JEOSIF_Pos         (20)
#define ADC_ADSTA_EXT_JEOSIF_Msk         (0x01U << ADC_ADSTA_EXT_JEOSIF_Pos)   /*!< Injected channel end of sequential conversion interrupt flag */
#define ADC_ADSTA_EXT_JBUSY_Pos          (21)
#define ADC_ADSTA_EXT_JBUSY_Msk          (0x01U << ADC_ADSTA_EXT_JBUSY_Pos)    /*!< Injection mode busy/idle */
#define ADC_ADSTA_EXT_EOCALIF_Pos        (24)
#define ADC_ADSTA_EXT_EOCALIF_Msk        (0x01U << ADC_ADSTA_EXT_EOCALIF_Pos)  /*!< End of calibration interrupt flag */
#define ADC_ADSTA_EXT_CALBUSY_Pos        (25)
#define ADC_ADSTA_EXT_CALBUSY_Msk        (0x01U << ADC_ADSTA_EXT_CALBUSY_Pos)  /*!< Busy */
#define ADC_ADSTA_EXT_FREOCIF_Pos        (26)
#define ADC_ADSTA_EXT_FREOCIF_Msk        (0x01U << ADC_ADSTA_EXT_FREOCIF_Pos)  /*!< Calibration factor reading and writing data register end flag */

/**
  * @brief ADC_CHANY0 select Register Bit Definition
  */
#define ADC_CHANY0_SELL0_Pos             (0)                                   /*!< CHANY_SEL0 (Bit 0) */
#define ADC_CHANY0_SELL0_Msk             (0x0FU << ADC_CHANY0_SELL0_Pos)       /*!< CHANY_SEL0 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL1_Pos             (4)                                   /*!< CHANY_SEL1 (Bit 4) */
#define ADC_CHANY0_SELL1_Msk             (0x0FU << ADC_CHANY0_SELL1_Pos)       /*!< CHANY_SEL1 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL2_Pos             (8)                                   /*!< CHANY_SEL2 (Bit 8) */
#define ADC_CHANY0_SELL2_Msk             (0x0FU << ADC_CHANY0_SELL2_Pos)       /*!< CHANY_SEL2 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL3_Pos             (12)                                  /*!< CHANY_SEL3 (Bit 12) */
#define ADC_CHANY0_SELL3_Msk             (0x0FU << ADC_CHANY0_SELL3_Pos)       /*!< CHANY_SEL3 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL4_Pos             (16)                                  /*!< CHANY_SEL4 (Bit 16) */
#define ADC_CHANY0_SELL4_Msk             (0x0FU << ADC_CHANY0_SELL4_Pos)       /*!< CHANY_SEL4 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL5_Pos             (20)                                  /*!< CHANY_SEL5 (Bit 20) */
#define ADC_CHANY0_SELL5_Msk             (0x0FU << ADC_CHANY0_SELL5_Pos)       /*!< CHANY_SEL5 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL6_Pos             (24)                                  /*!< CHANY_SEL6 (Bit 24) */
#define ADC_CHANY0_SELL6_Msk             (0x0FU << ADC_CHANY0_SELL6_Pos)       /*!< CHANY_SEL6 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SELL7_Pos             (28)                                  /*!< CHANY_SEL7 (Bit 28) */
#define ADC_CHANY0_SELL7_Msk             (0x0FU << ADC_CHANY0_SELL7_Pos)       /*!< CHANY_SEL7 (Bitfield-Mask: 0x0f) */

/**
  * @brief ADC_CHANY1 select Register Bit Definition
  */
#define ADC_CHANY1_SELL8_Pos             (0)                                   /*!< CHANY_SEL8 (Bit 0) */
#define ADC_CHANY1_SELL8_Msk             (0x0FU << ADC_CHANY1_SELL8_Pos)       /*!< CHANY_SEL8 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL9_Pos             (4)                                   /*!< CHANY_SEL9 (Bit 4) */
#define ADC_CHANY1_SELL9_Msk             (0x0FU << ADC_CHANY1_SELL9_Pos)       /*!< CHANY_SEL9 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL10_Pos            (8)                                   /*!< CHANY_SEL10 (Bit 8) */
#define ADC_CHANY1_SELL10_Msk            (0x0FU << ADC_CHANY1_SELL10_Pos)      /*!< CHANY_SEL10 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL11_Pos            (12)                                  /*!< CHANY_SEL11 (Bit 12) */
#define ADC_CHANY1_SELL11_Msk            (0x0FU << ADC_CHANY1_SELL11_Pos)      /*!< CHANY_SEL11 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL12_Pos            (16)                                  /*!< CHANY_SEL12 (Bit 16) */
#define ADC_CHANY1_SELL12_Msk            (0x0FU << ADC_CHANY1_SELL12_Pos)      /*!< CHANY_SEL12 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL13_Pos            (20)                                  /*!< CHANY_SEL13 (Bit 20) */
#define ADC_CHANY1_SELL13_Msk            (0x0FU << ADC_CHANY1_SELL13_Pos)      /*!< CHANY_SEL13 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL14_Pos            (24)                                  /*!< CHANY_SEL14 (Bit 24) */
#define ADC_CHANY1_SELL14_Msk            (0x0FU << ADC_CHANY1_SELL14_Pos)      /*!< CHANY_SEL14 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SELL15_Pos            (28)                                  /*!< CHANY_SEL15 (Bit 28) */
#define ADC_CHANY1_SELL15_Msk            (0x0FU << ADC_CHANY1_SELL15_Pos)      /*!< CHANY_SEL15 (Bitfield-Mask: 0x0f) */

/**
  * @brief ADC_ANY_CFG config number Register Bit Definition
  */
#define ADC_ANY_CFG_CHANY_NUM_Pos        (0)
#define ADC_ANY_CFG_CHANY_NUM_Msk        (0x0FU << ADC_ANY_CFG_CHANY_NUM_Pos)    /*!< Number of Any Channel Mode */
#define ADC_ANY_CFG_CHANY_SELH0_Pos      (8)
#define ADC_ANY_CFG_CHANY_SELH0_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH0_Pos)  /*!< 0th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH1_Pos      (9)
#define ADC_ANY_CFG_CHANY_SELH1_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH1_Pos)  /*!< 1th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH2_Pos      (10)
#define ADC_ANY_CFG_CHANY_SELH2_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH2_Pos)  /*!< 2th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH3_Pos      (11)
#define ADC_ANY_CFG_CHANY_SELH3_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH3_Pos)  /*!< 3th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH4_Pos      (12)
#define ADC_ANY_CFG_CHANY_SELH4_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH4_Pos)  /*!< 4th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH5_Pos      (13)
#define ADC_ANY_CFG_CHANY_SELH5_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH5_Pos)  /*!< 5th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH6_Pos      (14)
#define ADC_ANY_CFG_CHANY_SELH6_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH6_Pos)  /*!< 6th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH7_Pos      (15)
#define ADC_ANY_CFG_CHANY_SELH7_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH7_Pos)  /*!< 7th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH8_Pos      (16)
#define ADC_ANY_CFG_CHANY_SELH8_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH8_Pos)  /*!< 8th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH9_Pos      (17)
#define ADC_ANY_CFG_CHANY_SELH9_Msk      (0x01U << ADC_ANY_CFG_CHANY_SELH9_Pos)  /*!< 9th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH10_Pos     (18)
#define ADC_ANY_CFG_CHANY_SELH10_Msk     (0x01U << ADC_ANY_CFG_CHANY_SELH10_Pos) /*!< 10th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH11_Pos     (19)
#define ADC_ANY_CFG_CHANY_SELH11_Msk     (0x01U << ADC_ANY_CFG_CHANY_SELH11_Pos) /*!< 11th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH12_Pos     (20)
#define ADC_ANY_CFG_CHANY_SELH12_Msk     (0x01U << ADC_ANY_CFG_CHANY_SELH12_Pos) /*!< 12th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH13_Pos     (21)
#define ADC_ANY_CFG_CHANY_SELH13_Msk     (0x01U << ADC_ANY_CFG_CHANY_SELH13_Pos) /*!< 13th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH14_Pos     (22)
#define ADC_ANY_CFG_CHANY_SELH14_Msk     (0x01U << ADC_ANY_CFG_CHANY_SELH14_Pos) /*!< 14th Conversion Select for Any Channel sequence For High Bits */
#define ADC_ANY_CFG_CHANY_SELH15_Pos     (23)
#define ADC_ANY_CFG_CHANY_SELH15_Msk     (0x01U << ADC_ANY_CFG_CHANY_SELH15_Pos) /*!< 15th Conversion Select for Any Channel sequence For High Bits */

/**
  * @brief ADC_ANY_CR mode enable Register Bit Definition
  */
#define ADC_ANY_CR_CHANY_MDEN_Pos        (0)                                     /*!< CHANY_MDEN (Bit 0) */
#define ADC_ANY_CR_CHANY_MDEN_Msk        (0x01U << ADC_ANY_CR_CHANY_MDEN_Pos)    /*!< CHANY_MDEN (Bitfield-Mask: 0x01) */
#define ADC_ANY_CR_JCEN_Pos              (1)
#define ADC_ANY_CR_JCEN_Msk              (0x01U << ADC_ANY_CR_JCEN_Pos)          /*!< Injected channel enable */
#define ADC_ANY_CR_JEOSMPIE_Pos          (2)
#define ADC_ANY_CR_JEOSMPIE_Msk          (0x01U << ADC_ANY_CR_JEOSMPIE_Pos)      /*!< Interrupt enable the end of sequence conversion for injected channel */
#define ADC_ANY_CR_JEOCIE_Pos            (3)
#define ADC_ANY_CR_JEOCIE_Msk            (0x01U << ADC_ANY_CR_JEOCIE_Pos)        /*!< Interrupt enable the end of conversion for injected channel */
#define ADC_ANY_CR_JEOSIE_Pos            (4)
#define ADC_ANY_CR_JEOSIE_Msk            (0x01U << ADC_ANY_CR_JEOSIE_Pos)        /*!< Interrupt enable the end of sequence conversion for injected channel */
#define ADC_ANY_CR_JAUTO_Pos             (5)
#define ADC_ANY_CR_JAUTO_Msk             (0x01U << ADC_ANY_CR_JAUTO_Pos)         /*!<Automatic Injected group conversion */
#define ADC_ANY_CR_JADST_Pos             (6)
#define ADC_ANY_CR_JADST_Msk             (0x01U << ADC_ANY_CR_JADST_Pos)         /*!< Start conversion of injected channels */
#define ADC_ANY_CR_JTRGEN_Pos            (7)
#define ADC_ANY_CR_JTRGEN_Msk            (0x01U << ADC_ANY_CR_JTRGEN_Pos)        /*!< External trigger conversion mode for injected channels */

#define ADC_ANY_CR_JTRGSHIFT_Pos         (13)                                    /*!< Injection mode external trigger delay sampling */
#define ADC_ANY_CR_JTRGSHIFT_Msk         (0x07U << ADC_ANY_CR_JTRGSHIFT_Pos)

#define ADC_ANY_CR_JTRGEDGE_Pos          (16)                                    /*!< Injection mode triggers edge selection */
#define ADC_ANY_CR_JTRGEDGE_Msk          (0x03U << ADC_ANY_CR_JTRGEDGE_Pos)
#define ADC_ANY_CR_JTRGEDGE_R            (0x02U << ADC_ANY_CR_JTRGEDGE_Pos)      /*!< Rising edge trigger */

#define ADC_ANY_CR_ADCAL_Pos             (20)
#define ADC_ANY_CR_ADCAL_Msk             (0x01U << ADC_ANY_CR_ADCAL_Pos)         /*!< A/D Calibration */
#define ADC_ANY_CR_EOCALIE_Pos           (21)
#define ADC_ANY_CR_EOCALIE_Msk           (0x01U << ADC_ANY_CR_EOCALIE_Pos)       /*!< End of calibration interrupt enable */

/**
  * @brief ADC_ADCFG2 Register Bit Definition
  */
#define ADC_ADCFG2_CORREN_Pos            (0)
#define ADC_ADCFG2_CORREN_Msk            (0x01U << ADC_ADCFG2_CORREN_Pos)  /*!< Correct Enable */
#define ADC_ADCFG2_ADCCR_Pos             (1)
#define ADC_ADCFG2_ADCCR_Msk             (0x01U << ADC_ADCFG2_ADCCR_Pos)   /*!< ADC Control */

#define ADC_ADCFG2_ADCSREF_Pos           (2)
#define ADC_ADCFG2_ADCSREF_Msk           (0x01U << ADC_ADCFG2_ADCSREF_Pos) /*!< ADC Select Reference Voltage */

#define ADC_ADCFG2_DC_Pos                (4)
#define ADC_ADCFG2_DC_Msk                (0x1FU << ADC_ADCFG2_DC_Pos)      /*!< Differential Conversion */
#define ADC_ADCFG2_DC_0_1                (0x01U << ADC_ADCFG2_DC_Pos)      /*!< Channels 0 and 1 are a group of differential channels */
#define ADC_ADCFG2_DC_2_3                (0x02U << ADC_ADCFG2_DC_Pos)      /*!< Channels 2 and 3 are a group of differential channels */
#define ADC_ADCFG2_DC_4_5                (0x04U << ADC_ADCFG2_DC_Pos)      /*!< Channels 4 and 5 are a group of differential channels */
#define ADC_ADCFG2_DC_6_7                (0x08U << ADC_ADCFG2_DC_Pos)      /*!< Channels 6 and 7 are a group of differential channels */

#define ADC_ADCFG2_PSDC_Pos              (10)
#define ADC_ADCFG2_PSDC_Msk              (0x1FU << ADC_ADCFG2_PSDC_Pos)    /*!< Pseudo-differential Conversion */
#define ADC_ADCFG2_PSDC_0_1              (0x01U << ADC_ADCFG2_PSDC_Pos)    /*!< Channels 0 and 1 are a group of pseudo-differential channels */
#define ADC_ADCFG2_PSDC_2_3              (0x02U << ADC_ADCFG2_PSDC_Pos)    /*!< Channels 2 and 3 are a group of pseudo-differential channels */
#define ADC_ADCFG2_PSDC_4_5              (0x04U << ADC_ADCFG2_PSDC_Pos)    /*!< Channels 4 and 5 are a group of pseudo-differential channels */
#define ADC_ADCFG2_PSDC_6_7              (0x08U << ADC_ADCFG2_PSDC_Pos)    /*!< Channels 6 and 7 are a group of pseudo-differential channels */

#define ADC_ADCFG2_ROVSE_Pos             (16)
#define ADC_ADCFG2_ROVSE_Msk             (0x01U << ADC_ADCFG2_ROVSE_Pos)   /*!< Regular Oversampler Enable */

#define ADC_ADCFG2_JOVSE_Pos             (17)
#define ADC_ADCFG2_JOVSE_Msk             (0x01U << ADC_ADCFG2_JOVSE_Pos)   /*!< Injected Oversampler Enable */

#define ADC_ADCFG2_OVSR_Pos              (18)
#define ADC_ADCFG2_OVSR_Msk              (0x07U << ADC_ADCFG2_OVSR_Pos)    /*!< Oversampling Ratio */

#define ADC_ADCFG2_OVSS_Pos              (21)
#define ADC_ADCFG2_OVSS_Msk              (0x0FU << ADC_ADCFG2_OVSS_Pos)    /*!< Oversampling Shift Bits */

#define ADC_ADCFG2_TROVS_Pos             (25)
#define ADC_ADCFG2_TROVS_Msk             (0x01U << ADC_ADCFG2_TROVS_Pos)   /*!< Trigger Oversampling Select */

/**
  * @brief ADC_SMPR1 mode enable Register Bit Definition
  */
#define ADC_SMPR_SAMCTL_Pos              (0)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR_SAMCTL_Msk              (0x0FU << ADC_SMPR_SAMCTL_Pos)    /*!< Injection mode external trigger delay sampling mask for Value */
#define ADC_SMPR_SAMCTL_3_5              (0x00U << ADC_SMPR_SAMCTL_Pos)    /*!< 3.5    cycle */
#define ADC_SMPR_SAMCTL_4_5              (0x01U << ADC_SMPR_SAMCTL_Pos)    /*!< 4.5    cycle */
#define ADC_SMPR_SAMCTL_5_5              (0x02U << ADC_SMPR_SAMCTL_Pos)    /*!< 5.5   cycle */
#define ADC_SMPR_SAMCTL_6_5              (0x03U << ADC_SMPR_SAMCTL_Pos)    /*!< 6.5   cycle */
#define ADC_SMPR_SAMCTL_7_5              (0x04U << ADC_SMPR_SAMCTL_Pos)    /*!< 7.5   cycle */
#define ADC_SMPR_SAMCTL_11_5             (0x05U << ADC_SMPR_SAMCTL_Pos)    /*!< 11.5   cycle */
#define ADC_SMPR_SAMCTL_13_5             (0x06U << ADC_SMPR_SAMCTL_Pos)    /*!< 13.5   cycle */
#define ADC_SMPR_SAMCTL_15_5             (0x07U << ADC_SMPR_SAMCTL_Pos)    /*!< 15.5   cycle */
#define ADC_SMPR_SAMCTL_19_5             (0x08U << ADC_SMPR_SAMCTL_Pos)    /*!< 19.5    cycle */
#define ADC_SMPR_SAMCTL_29_5             (0x09U << ADC_SMPR_SAMCTL_Pos)    /*!< 29.5    cycle */
#define ADC_SMPR_SAMCTL_39_5             (0x0AU << ADC_SMPR_SAMCTL_Pos)    /*!< 39.5    cycle */
#define ADC_SMPR_SAMCTL_59_5             (0x0BU << ADC_SMPR_SAMCTL_Pos)    /*!< 59.5    cycle */
#define ADC_SMPR_SAMCTL_79_5             (0x0CU << ADC_SMPR_SAMCTL_Pos)    /*!< 79.5    cycle */
#define ADC_SMPR_SAMCTL_119_5            (0x0DU << ADC_SMPR_SAMCTL_Pos)    /*!< 119.5    cycle */
#define ADC_SMPR_SAMCTL_159_5            (0x0EU << ADC_SMPR_SAMCTL_Pos)    /*!< 159.5    cycle */
#define ADC_SMPR_SAMCTL_240_5            (0x0FU << ADC_SMPR_SAMCTL_Pos)    /*!< 240.5    cycle */

#define ADC_SMPR1_SAMCTL7_Pos            (28)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL7_Msk            (0x0FU << ADC_SMPR1_SAMCTL7_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL6_Pos            (24)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL6_Msk            (0x0FU << ADC_SMPR1_SAMCTL6_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL5_Pos            (20)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL5_Msk            (0x0FU << ADC_SMPR1_SAMCTL5_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL4_Pos            (16)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL4_Msk            (0x0FU << ADC_SMPR1_SAMCTL4_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL3_Pos            (12)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL3_Msk            (0x0FU << ADC_SMPR1_SAMCTL3_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL2_Pos            (8)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL2_Msk            (0x0FU << ADC_SMPR1_SAMCTL2_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL1_Pos            (4)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL1_Msk            (0x0FU << ADC_SMPR1_SAMCTL1_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR1_SAMCTL0_Pos            (0)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR1_SAMCTL0_Msk            (0x0FU << ADC_SMPR1_SAMCTL0_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

/**
  * @brief ADC_SMPR2 mode enable Register Bit Definition
  */
#define ADC_SMPR2_SAMCTL15_Pos           (28)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL15_Msk           (0x0FU << ADC_SMPR2_SAMCTL15_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL15_240_5         (0x0FU << ADC_SMPR2_SAMCTL15_Pos) /*!< 240.5    cycle */
#define ADC_SMPR2_SAMCTL14_Pos           (24)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL14_Msk           (0x0FU << ADC_SMPR2_SAMCTL14_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL13_Pos           (20)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL13_Msk           (0x0FU << ADC_SMPR2_SAMCTL13_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL12_Pos           (16)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL12_Msk           (0x0FU << ADC_SMPR2_SAMCTL12_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL11_Pos           (12)                              /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL11_Msk           (0x0FU << ADC_SMPR2_SAMCTL11_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL10_Pos           (8)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL10_Msk           (0x0FU << ADC_SMPR2_SAMCTL10_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL9_Pos            (4)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL9_Msk            (0x0FU << ADC_SMPR2_SAMCTL9_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR2_SAMCTL8_Pos            (0)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR2_SAMCTL8_Msk            (0x0FU << ADC_SMPR2_SAMCTL8_Pos)  /*!< Injection mode external trigger delay sampling mask for Value */

/**
  * @brief ADC_SMPR3 mode enable Register Bit Definition
  */
#define ADC_SMPR3_SAMCTL18_Pos           (8)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR3_SAMCTL18_Msk           (0x0FU << ADC_SMPR3_SAMCTL18_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR3_SAMCTL17_Pos           (4)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR3_SAMCTL17_Msk           (0x0FU << ADC_SMPR3_SAMCTL17_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

#define ADC_SMPR3_SAMCTL16_Pos           (0)                               /*!< Injection mode external trigger delay sampling off_set Position */
#define ADC_SMPR3_SAMCTL16_Msk           (0x0FU << ADC_SMPR3_SAMCTL16_Pos) /*!< Injection mode external trigger delay sampling mask for Value */

/**
  * @brief ADC_JOFR0 mode enable Register Bit Definition
  */
#define ADC_JOFR0_JOFFSET_Pos            (0)
#define ADC_JOFR0_JOFFSET_Msk            (0x0FFFU << ADC_JOFR0_JOFFSET_Pos) /*!< Compensates for the A/D conversion results of the injected channel 0 */

/**
  * @brief ADC_JOFR1 mode enable Register Bit Definition
  */
#define ADC_JOFR1_JOFFSET_Pos            (0)
#define ADC_JOFR1_JOFFSET_Msk            (0x0FFFU << ADC_JOFR1_JOFFSET_Pos) /*!< Compensates for the A/D conversion results of the injected channel 1 */
/**
  * @brief ADC_JOFR2 mode enable Register Bit Definition
  */
#define ADC_JOFR2_JOFFSET_Pos            (0)
#define ADC_JOFR2_JOFFSET_Msk            (0x0FFFU << ADC_JOFR2_JOFFSET_Pos) /*!< Compensates for the A/D conversion results of the injected channel 2 */

/**
  * @brief ADC_JOFR3 mode enable Register Bit Definition
  */
#define ADC_JOFR3_JOFFSET_Pos            (0)
#define ADC_JOFR3_JOFFSET_Msk            (0x0FFFU << ADC_JOFR3_JOFFSET_Pos) /*!< Compensates for the A/D conversion results of the injected channel 3 */

/**
  * @brief ADC_JSQR mode enable Register Bit Definition
  */
#define ADC_JSQR_JSQ0_Pos                (0)                                /*!< 1st conversion in injected sequence */
#define ADC_JSQR_JSQ0_Msk                (0x1FU << ADC_JSQR_JSQ0_Pos)

#define ADC_JSQR_JSQ1_Pos                (5)                                /*!< 2st conversion in injected sequence */
#define ADC_JSQR_JSQ1_Msk                (0x1FU << ADC_JSQR_JSQ1_Pos)

#define ADC_JSQR_JSQ2_Pos                (10)                               /*!< 3st conversion in injected sequence */
#define ADC_JSQR_JSQ2_Msk                (0x1FU << ADC_JSQR_JSQ2_Pos)

#define ADC_JSQR_JSQ3_Pos                (15)                               /*!< 4st conversion in injected sequence */
#define ADC_JSQR_JSQ3_Msk                (0x1FU << ADC_JSQR_JSQ3_Pos)

#define ADC_JSQR_JNUM_Pos                (20)                               /*!< Injected Sequence length */
#define ADC_JSQR_JNUM_Msk                (0x03U << ADC_JSQR_JNUM_Pos)

/**
  * @brief ADC_JADDATA mode enable Register Bit Definition
  */
#define ADC_JADDATA_JDATA_Pos            (0)
#define ADC_JADDATA_JDATA_Msk            (0xFFFFU << ADC_JADDATA_JDATA_Pos)     /*!< Transfer data */
#define ADC_JADDATA_JCHANNELSEL_Pos      (16)
#define ADC_JADDATA_JCHANNELSEL_Msk      (0x1FU << ADC_JADDATA_JCHANNELSEL_Pos) /*!< Channel selection */
#define ADC_JADDATA_JOVERRUN_Pos         (21)
#define ADC_JADDATA_JOVERRUN_Msk         (0x01U << ADC_JADDATA_JOVERRUN_Pos)    /*!< Overrun flag */
#define ADC_JADDATA_JVALID_Pos           (22)
#define ADC_JADDATA_JVALID_Msk           (0x01U << ADC_JADDATA_JVALID_Pos)      /*!< Valid flag */

/**
  * @brief ADC_JDR0 mode enable Register Bit Definition
  */
#define ADC_JDR0_JVALID_Pos              (22)
#define ADC_JDR0_JVALID_Msk              (0x01U << ADC_JDR0_JVALID_Pos)   /*!< Valid flag */
#define ADC_JDR0_JOVERRUN_Pos            (21)
#define ADC_JDR0_JOVERRUN_Msk            (0x01U << ADC_JDR0_JOVERRUN_Pos) /*!< Overrun flag */
#define ADC_JDR0_JDATA_Pos               (0)
#define ADC_JDR0_JDATA_Msk               (0xFFFFU << ADC_JDR0_JDATA_Pos)  /*!< Transfer data */

/**
  * @brief ADC_JDR1 mode enable Register Bit Definition
  */
#define ADC_JDR1_JVALID_Pos              (22)
#define ADC_JDR1_JVALID_Msk              (0x01U << ADC_JDR1_JVALID_Pos)   /*!< Valid flag */
#define ADC_JDR1_JOVERRUN_Pos            (21)
#define ADC_JDR1_JOVERRUN_Msk            (0x01U << ADC_JDR1_JOVERRUN_Pos) /*!< Overrun flag */
#define ADC_JDR1_JDATA_Pos               (0)
#define ADC_JDR1_JDATA_Msk               (0xFFFFU << ADC_JDR1_JDATA_Pos)  /*!< Transfer data */

/**
  * @brief ADC_JDR2 mode enable Register Bit Definition
  */
#define ADC_JDR2_JVALID_Pos              (22)
#define ADC_JDR2_JVALID_Msk              (0x01U << ADC_JDR2_JVALID_Pos)   /*!< Valid flag */
#define ADC_JDR2_JOVERRUN_Pos            (21)
#define ADC_JDR2_JOVERRUN_Msk            (0x01U << ADC_JDR2_JOVERRUN_Pos) /*!< Overrun flag */
#define ADC_JDR2_JDATA_Pos               (0)
#define ADC_JDR2_JDATA_Msk               (0xFFFFU << ADC_JDR2_JDATA_Pos)  /*!< Transfer data */

/**
  * @brief ADC_JDR3 mode enable Register Bit Definition
  */
#define ADC_JDR3_JVALID_Pos              (22)
#define ADC_JDR3_JVALID_Msk              (0x01U << ADC_JDR3_JVALID_Pos)   /*!< Valid flag */
#define ADC_JDR3_JOVERRUN_Pos            (21)
#define ADC_JDR3_JOVERRUN_Msk            (0x01U << ADC_JDR3_JOVERRUN_Pos) /*!< Overrun flag */
#define ADC_JDR3_JDATA_Pos               (0)
#define ADC_JDR3_JDATA_Msk               (0xFFFFU << ADC_JDR3_JDATA_Pos)  /*!< Transfer data */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_bkp.h inlined. */
/***********************************************************************************************************************
    @file     reg_bkp.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_BKP_H
#define __REG_BKP_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief BKP Base Address Definition
  */
#define BKP_BASE                        (APB1PERIPH_BASE + 0x2840) /*!< Base Address: 0x40002840 */

/**
  * @brief BKP Register Structure Definition
  */
#define BKP_NUMBER                      20

typedef struct
{
    __IO uint32_t RTCCR;               /*!< RTC clock calibration register,        offset: 0x00 */
    __IO uint32_t CR;                  /*!< BKP control register,                  offset: 0x04 */
    __IO uint32_t CSR;                 /*!< BKP control/status register,           offset: 0x08 */
    __IO uint32_t RESERVED0;           /*!< Reserved,                              offset: 0x0C */
    __IO uint32_t DRn[20];             /*!< BKP data register 1 ~ 20               offset: 0x10~0x5C */
} BKP_TypeDef;

/**
  * @brief BKP type pointer Definition
  */
#define BKP                             ((BKP_TypeDef *)BKP_BASE)

/**
  * @brief BKP_RTCCR Register Bit Definition
  */
#define BKP_RTCCR_CAL_Pos               (0)
#define BKP_RTCCR_CAL_Msk               (0x7FU << BKP_RTCCR_CAL_Pos)  /*!< Calibration value */
#define BKP_RTCCR_CCO_Pos               (7)
#define BKP_RTCCR_CCO                   (0x01U << BKP_RTCCR_CCO_Pos)  /*!< Calibration Clock Output */
#define BKP_RTCCR_ASOE_Pos              (8)
#define BKP_RTCCR_ASOE                  (0x01U << BKP_RTCCR_ASOE_Pos) /*!< Alarm or Second Output Enable */
#define BKP_RTCCR_ASOS_Pos              (9)
#define BKP_RTCCR_ASOS                  (0x01U << BKP_RTCCR_ASOS_Pos) /*!< Alarm or Second Output Selection */

/**
  * @brief BKP_CR Register Bit Definition
  */
#define BKP_CR_TPE_Pos                  (0)
#define BKP_CR_TPE                      (0x01U << BKP_CR_TPE_Pos)  /*!< TAMPER pin enable */
#define BKP_CR_TPAL_Pos                 (1)
#define BKP_CR_TPAL_Msk                 (0x01U << BKP_CR_TPAL_Pos) /*!< TAMPER pin active level */

/**
  * @brief BKP_CSR Register Bit Definition
  */
#define BKP_CSR_CTE_Pos                 (0)
#define BKP_CSR_CTE                     (0x01U << BKP_CSR_CTE_Pos)  /*!< Clear Tamper event */
#define BKP_CSR_CTI_Pos                 (1)
#define BKP_CSR_CTI                     (0x01U << BKP_CSR_CTI_Pos)  /*!< Clear Tamper Interrupt */
#define BKP_CSR_TPIE_Pos                (2)
#define BKP_CSR_TPIE                    (0x01U << BKP_CSR_TPIE_Pos) /*!< TAMPER Pin interrupt enable */
#define BKP_CSR_TEF_Pos                 (8)
#define BKP_CSR_TEF_Msk                 (0x01U << BKP_CSR_TEF_Pos)  /*!< Tamper Event Flag */
#define BKP_CSR_TIF_Pos                 (9)
#define BKP_CSR_TIF_Msk                 (0x01U << BKP_CSR_TIF_Pos)  /*!< Tamper Interrupt Flag */

/**
  * @brief BKP_DR1 Register Bit Definition
  */
#define BKP_DR1_BKP_Pos                 (0)
#define BKP_DR1_BKP                     (0xFFFFU << BKP_DR1_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR2 Register Bit Definition
  */
#define BKP_DR2_BKP_Pos                 (0)
#define BKP_DR2_BKP                     (0xFFFFU << BKP_DR2_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR3 Register Bit Definition
  */
#define BKP_DR3_BKP_Pos                 (0)
#define BKP_DR3_BKP                     (0xFFFFU << BKP_DR3_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR4 Register Bit Definition
  */
#define BKP_DR4_BKP_Pos                 (0)
#define BKP_DR4_BKP                     (0xFFFFU << BKP_DR4_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR5 Register Bit Definition
  */
#define BKP_DR5_BKP_Pos                 (0)
#define BKP_DR5_BKP                     (0xFFFFU << BKP_DR5_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR6 Register Bit Definition
  */
#define BKP_DR6_BKP_Pos                 (0)
#define BKP_DR6_BKP                     (0xFFFFU << BKP_DR6_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR7 Register Bit Definition
  */
#define BKP_DR7_BKP_Pos                 (0)
#define BKP_DR7_BKP                     (0xFFFFU << BKP_DR7_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR8 Register Bit Definition
  */
#define BKP_DR8_BKP_Pos                 (0)
#define BKP_DR8_BKP                     (0xFFFFU << BKP_DR8_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR9 Register Bit Definition
  */
#define BKP_DR9_BKP_Pos                 (0)
#define BKP_DR9_BKP                     (0xFFFFU << BKP_DR9_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR10 Register Bit Definition
  */
#define BKP_DR10_BKP_Pos                (0)
#define BKP_DR10_BKP                    (0xFFFFU << BKP_DR10_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR11 Register Bit Definition
  */
#define BKP_DR11_BKP_Pos                (0)
#define BKP_DR11_BKP                    (0xFFFFU << BKP_DR11_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR12 Register Bit Definition
  */
#define BKP_DR12_BKP_Pos                (0)
#define BKP_DR12_BKP                    (0xFFFFU << BKP_DR12_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR13 Register Bit Definition
  */
#define BKP_DR13_BKP_Pos                (0)
#define BKP_DR13_BKP                    (0xFFFFU << BKP_DR13_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR14 Register Bit Definition
  */
#define BKP_DR14_BKP_Pos                (0)
#define BKP_DR14_BKP                    (0xFFFFU << BKP_DR14_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR15 Register Bit Definition
  */
#define BKP_DR15_BKP_Pos                (0)
#define BKP_DR15_BKP                    (0xFFFFU << BKP_DR15_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR16 Register Bit Definition
  */
#define BKP_DR16_BKP_Pos                (0)
#define BKP_DR16_BKP                    (0xFFFFU << BKP_DR16_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR17 Register Bit Definition
  */
#define BKP_DR17_BKP_Pos                (0)
#define BKP_DR17_BKP                    (0xFFFFU << BKP_DR17_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR18 Register Bit Definition
  */
#define BKP_DR18_BKP_Pos                (0)
#define BKP_DR18_BKP                    (0xFFFFU << BKP_DR18_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR19 Register Bit Definition
  */
#define BKP_DR19_BKP_Pos                (0)
#define BKP_DR19_BKP                    (0xFFFFU << BKP_DR19_BKP_Pos) /*!< Backup data */

/**
  * @brief BKP_DR20 Register Bit Definition
  */
#define BKP_DR20_BKP_Pos                (0)
#define BKP_DR20_BKP                    (0xFFFFU << BKP_DR20_BKP_Pos) /*!< Backup data */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_comp.h inlined. */
/***********************************************************************************************************************
    @file     reg_comp.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_COMP_H
#define __REG_COMP_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

/**
  * @brief COMP Base Address Definition
  */
#define COMP_BASE                       (APB2PERIPH_BASE + 0x4000) /*!< Base Address: 0x40014000 */

/**
  * @brief Comparators Register Structure Definition
  */

typedef struct
{
    __IO uint32_t COMPx_CSR;           /*!< COMP Control Status Register  */
    __IO uint32_t RESERVED[3];
    __IO uint32_t COMPx_POLL;          /*!< COMP polling register         */
} COMP_TypeDef;

/**
  * @brief COMP type pointer Definition
  */
#define COMP1                           ((COMP_TypeDef *)(COMP_BASE + 0x0C))
#define COMP2                           ((COMP_TypeDef *)(COMP_BASE + 0x10))

#define COMP_CRV                        ((__IO uint32_t *)(COMP_BASE + 0x18))
/**
  * @brief COMP_CSR Register Bit Definition
  */
#define COMP_CSR_EN_Pos                 (0)
#define COMP_CSR_EN_Msk                 (0x01U << COMP_CSR_EN_Pos)          /*!< Comparator enable */
#define COMP_CSR_MODE_Pos               (2)
#define COMP_CSR_MODE_Msk               (0x03U << COMP_CSR_MODE_Pos)        /*!< Comparator mode */
#define COMP_CSR_INM_SEL_Pos            (4)
#define COMP_CSR_INM_SEL_Msk            (0x07U << COMP_CSR_INM_SEL_Pos)     /*!< Comparator inverting input selection */

#define COMP_CSR_INP_SEL_Pos            (7)
#define COMP_CSR_INP_SEL_Msk            (0x03U << COMP_CSR_INP_SEL_Pos)     /*!< Comparator non-inverting input selection */

#define COMP_CSR_OUT_SEL_Pos            (10)
#define COMP_CSR_OUT_SEL_Msk            (0x0FU << COMP_CSR_OUT_SEL_Pos)     /*!< Comparator output selection */
#define COMP_CSR_POL_Pos                (15)
#define COMP_CSR_POL_Msk                (0x01U << COMP_CSR_POL_Pos)         /*!< Comparator output polarity */
#define COMP_CSR_HYST_Pos               (16)
#define COMP_CSR_HYST_Msk               (0x03U << COMP_CSR_HYST_Pos)        /*!< Comparator hysteresis */

#define COMP_CSR_OFLT_Pos               (18)
#define COMP_CSR_OFLT_Msk               (0x07U << COMP_CSR_OFLT_Pos)        /*!< Comparator output filter */
#define COMP_CSR_WE_Pos                 (28)
#define COMP_CSR_WE_Msk                 (0x01U << COMP_CSR_WE_Pos)          /*!< Comparator x window control enable */

#define COMP_CSR_OUT_ANA_SEL_Pos        (29)
#define COMP_CSR_OUT_ANA_SEL_Msk        (0x01U << COMP_CSR_OUT_ANA_SEL_Pos) /*!< Comparator x output source select Analog output */

#define COMP_CSR_OUT_Pos                (30)
#define COMP_CSR_OUT_Msk                (0x01U << COMP_CSR_OUT_Pos)         /*!< Comparator output status */
#define COMP_CSR_LOCK_Pos               (31)
#define COMP_CSR_LOCK_Msk               (0x01U << COMP_CSR_LOCK_Pos)        /*!< Comparator lock */

/**
  * @brief COMP_CRV Register Bit Definition
  */
#define COMP_CRV_SEL_Pos                (0)
#define COMP_CRV_SEL_Msk                (0x0FU << COMP_CRV_SEL_Pos) /*!< Comparator external reference voltage select */
#define COMP_CRV_EN_Pos                 (4)
#define COMP_CRV_EN_Msk                 (0x01U << COMP_CRV_EN_Pos)  /*!< Comparator external reference voltage enable */
#define COMP_CRV_EN_DISABLE             (0x00U << COMP_CRV_EN_Pos)  /*!< Disable comparator external reference voltage */
#define COMP_CRV_EN_ENABLE              (0x01U << COMP_CRV_EN_Pos)  /*!< Enable comparator external reference voltage */
#define COMP_CRV_SRC_Pos                (5)
#define COMP_CRV_SRC_Msk                (0x01U << COMP_CRV_SRC_Pos) /*!< Comparator external reference voltage source select */
#define COMP_CRV_SRC_VREF               (0x00U << COMP_CRV_SRC_Pos) /*!< Select VREF */
#define COMP_CRV_SRC_AVDD               (0x01U << COMP_CRV_SRC_Pos) /*!< Select AVDD */

/**
  * @brief COMP_POL Register Bit Definition
  */
#define COMP_POLL_EN_Pos                (0)
#define COMP_POLL_EN_Msk                (0x01U << COMP_POLL_EN_Pos)     /*!< Comparator polling enable */
#define COMP_POLL_EN_DISABLE            (0x00U << COMP_POLL_EN_Pos)     /*!< Disable comparator polling mode */
#define COMP_POLL_EN_ENABLE             (0x01U << COMP_POLL_EN_Pos)     /*!< Enable comparator polling mode */
#define COMP_POLL_CH_Pos                (1)
#define COMP_POLL_CH_Msk                (0x01U << COMP_POLL_CH_Pos)     /*!< Comparator polling channel */
#define COMP_POLL_CH_1_2                (0x00U << COMP_POLL_CH_Pos)     /*!< Polling channel 1/2 */
#define COMP_POLL_CH_1_2_3              (0x01U << COMP_POLL_CH_Pos)     /*!< Polling channel 1/2/3 */
#define COMP_POLL_FIXN_Pos              (2)
#define COMP_POLL_FIXN_Msk              (0x01U << COMP_POLL_FIXN_Pos)   /*!< Polling inverting input fix */
#define COMP_POLL_FIXN_NOTFIXED         (0x00U << COMP_POLL_FIXN_Pos)   /*!< Polling channel inverting input is not fixed */
#define COMP_POLL_FIXN_FIXED            (0x01U << COMP_POLL_FIXN_Pos)   /*!< Polling channel inverting input fixed */
#define COMP_POLL_PERIOD_Pos            (4)
#define COMP_POLL_PERIOD_Msk            (0x07U << COMP_POLL_PERIOD_Pos) /*!< polling wait cycle */
#define COMP_POLL_PERIOD_1              (0x00U << COMP_POLL_PERIOD_Pos) /*!< 1 clock cycle */
#define COMP_POLL_PERIOD_2              (0x01U << COMP_POLL_PERIOD_Pos) /*!< 2 clock cycle */
#define COMP_POLL_PERIOD_4              (0x02U << COMP_POLL_PERIOD_Pos) /*!< 4 clock cycle */
#define COMP_POLL_PERIOD_8              (0x03U << COMP_POLL_PERIOD_Pos) /*!< 8 clock cycle */
#define COMP_POLL_PERIOD_16             (0x04U << COMP_POLL_PERIOD_Pos) /*!< 16 clock cycle */
#define COMP_POLL_PERIOD_32             (0x05U << COMP_POLL_PERIOD_Pos) /*!< 32 clock cycle */
#define COMP_POLL_PERIOD_64             (0x06U << COMP_POLL_PERIOD_Pos) /*!< 64 clock cycle */
#define COMP_POLL_PERIOD_128            (0x07U << COMP_POLL_PERIOD_Pos) /*!< 128 clock cycle */
#define COMP_POLL_POUT_Pos              (8)
#define COMP_POLL_POUT_Msk              (0x07U << COMP_POLL_POUT_Pos)   /*!< Polling output */
#define COMP_POLL_POUT_Low              (0x00U << COMP_POLL_POUT_Pos)   /*!< Non-inverting input is lower than inverting input */
#define COMP_POLL_POUT_High             (0x01U << COMP_POLL_POUT_Pos)   /*!< Non-inverting input is higher than inverting input */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_cordic.h inlined. */
/***********************************************************************************************************************
    @file     reg_cordic.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_CORDIC_H
#define __REG_CORDIC_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief CORDIC Base Address Definition
  */
#define CORDIC_BASE                     (AHB1PERIPH_BASE + 0xA000) /*!< Base Address: 0x4002A000 */

/**
  * @brief CORDIC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t DXR;                 /*!< CORDIC X data register                         offset: 0x00 */
    __IO uint32_t DYR;                 /*!< CORDIC Y data register                         offset: 0x04 */
    __IO uint32_t DZR;                 /*!< CORDIC Z data register                         offset: 0x08 */
    __IO uint32_t RXR;                 /*!< CORDIC X result register                       offset: 0x0C */
    __IO uint32_t RYR;                 /*!< CORDIC Y result register                       offset: 0x10 */
    __IO uint32_t RZR;                 /*!< CORDIC Z result register                       offset: 0x14 */
    __IO uint32_t CR;                  /*!< CORDIC control register                        offset: 0x18 */
    __IO uint32_t SR;                  /*!< CORDIC status register                         offset: 0x1C */
} CORDIC_TypeDef;

/**
  * @brief CORDIC type pointer Definition
  */
#define CORDIC                          ((CORDIC_TypeDef *)CORDIC_BASE)

/**
  * @brief CORDIC_DXR Register Bit Definition
  */
#define CORDIC_DXR_DX_Pos               (0)
#define CORDIC_DXR_DX_Msk               (0x00FFFFFFU << CORDIC_DXR_DX_Pos) /*!< Initial X parameter data */

/**
  * @brief CORDIC_DYR Register Bit Definition
  */
#define CORDIC_DYR_DY_Pos               (0)
#define CORDIC_DYR_DY_Msk               (0x00FFFFFFU << CORDIC_DYR_DY_Pos) /*!< Initial Y parameter data */

/**
  * @brief CORDIC_DZR Register Bit Definition
  */
#define CORDIC_DZR_DZ_Pos               (0)
#define CORDIC_DZR_DZ_Msk               (0x00FFFFFFU << CORDIC_DZR_DZ_Pos) /*!< Initial Z parameter data */

/**
  * @brief CORDIC_RXR Register Bit Definition
  */
#define CORDIC_RXR_RX_Pos               (0)
#define CORDIC_RXR_RX_Msk               (0x01FFFFFFU << CORDIC_RXR_RX_Pos) /*!< X calculation result */

/**
  * @brief CORDIC_RYR Register Bit Definition
  */
#define CORDIC_RYR_RY_Pos               (0)
#define CORDIC_RYR_RY_Msk               (0x01FFFFFFU << CORDIC_RYR_RY_Pos) /*!< Y calculation result */

/**
  * @brief CORDIC_RZR Register Bit Definition
  */
#define CORDIC_RZR_RZ_Pos               (0)
#define CORDIC_RZR_RZ_Msk               (0x00FFFFFFU << CORDIC_RZR_RZ_Pos) /*!< Z calculation result */

/**
  * @brief CORDIC_CR Register Bit Definition
  */
#define CORDIC_CR_START_Pos             (0)
#define CORDIC_CR_START_Msk             (0x01U << CORDIC_CR_START_Pos)     /*!< set 1 to start calculation */
#define CORDIC_CR_WORKMODE_Pos          (1)
#define CORDIC_CR_WORKMODE_Msk          (0x01U << CORDIC_CR_WORKMODE_Pos)  /*!< Work mode selection for CORDIC calculation */
#define CORDIC_CR_STARTMODE_Pos         (2)
#define CORDIC_CR_STARTMODE_Msk         (0x01U << CORDIC_CR_STARTMODE_Pos) /*!< Start mode selection */
#define CORDIC_CR_ENABLE_Pos            (3)
#define CORDIC_CR_ENABLE_Msk            (0x01U << CORDIC_CR_ENABLE_Pos)    /*!< Module enable bit */

/**
  * @brief CORDIC_SR Register Bit Definition
  */
#define CORDIC_SR_BSY_Pos               (0)
#define CORDIC_SR_BSY_Msk               (0x01U << CORDIC_SR_BSY_Pos) /*!< CORDIC calculation Status bit */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif /* __REG_CORDIC_H ------------------------------------------------------*/
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_crcpoly.h inlined. */
/***********************************************************************************************************************
    @file     reg_crcpoly.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_CRCPOLY_H
#define __REG_CRCPOLY_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief CRCPOLYPOLY Base Address Definition
  */
#define CRCPOLY_BASE                        (AHB1PERIPH_BASE + 0x3000) /*!< Base Address: 0x40023000 */

/**
  * @brief CRCPOLYPOLY Register Structure Definition
  */
typedef struct
{
    __IO uint32_t   DR;                /*!< CRCPOLYPOLY data register,                             offset: 0x00 */
    __IO uint32_t   IDR;               /*!< CRCPOLYPOLY independent data register,                 offset: 0x04 */
    __IO uint32_t   CR;                /*!< CRCPOLYPOLY control register,                          offset: 0x08 */
    __IO uint32_t   IVR;               /*!< CRCPOLYPOLY initial value register,                    offset: 0x0C */
    __IO uint32_t   PR;                /*!< CRCPOLYPOLY polynomial register,                       offset: 0x10 */
} CRCPOLY_TypeDef;

/**
  * @brief CRCPOLYPOLY type pointer Definition
  */
#define CRCPOLY                             ((CRCPOLY_TypeDef *)CRCPOLY_BASE)

/**
  * @brief CRCPOLY_DR Register Bit Definition
  */
#define CRCPOLY_DR_Pos                      (0)
#define CRCPOLY_DR_Msk                      (0xFFFFFFFFU << CRCPOLY_DR_Pos) /*!< Data register bits */

/**
  * @brief CRCPOLY_IDR Register Bit Definition
  */
#define CRCPOLY_IDR_Pos                     (0)
#define CRCPOLY_IDR_Msk                     (0xFFU << CRCPOLY_IDR_Pos) /*!< General-purpose 8-bit data register bits */

/**
  * @brief CRCPOLY_CTRL Register Bit Definition
  */
#define CRCPOLY_CR_RST_Pos                  (0)
#define CRCPOLY_CR_RST_Msk                  (0x01U << CRCPOLY_CR_RST_Pos)    /*!< RESET bit */
#define CRCPOLY_CR_RI_Pos                   (1)
#define CRCPOLY_CR_RI_Msk                   (0x01U << CRCPOLY_CR_RI_Pos)     /*!< Reverse order of bit per byte of input data */
#define CRCPOLY_CR_BEI_Pos                  (4)
#define CRCPOLY_CR_BEI_Msk                  (0x01U << CRCPOLY_CR_BEI_Pos)    /*!< big endian input */
#define CRCPOLY_CR_BEO_Pos                  (5)
#define CRCPOLY_CR_BEO_Msk                  (0x01U << CRCPOLY_CR_BEO_Pos)    /*!< big endian output */
#define CRCPOLY_CR_RO_Pos                   (6)
#define CRCPOLY_CR_RO_Msk                   (0x01U << CRCPOLY_CR_RO_Pos)     /*!< Reverse Output */
#define CRCPOLY_CR_PWIDTH_Pos               (14)
#define CRCPOLY_CR_PWIDTH_Msk               (0x03U << CRCPOLY_CR_PWIDTH_Pos) /*!< Polynomial Width */

/**
  * @brief CRCPOLY_IVR Register Bit Definition
  */
#define CRCPOLY_IVR_Pos                     (0)
#define CRCPOLY_IVR_Msk                     (0xFFFFFFFFU << CRCPOLY_IVR_Pos) /*!< Initial Value Register */

/**
  * @brief CRCPOLY_PR Register Bit Definition
  */
#define CRCPOLY_PR_Pos                      (0)
#define CRCPOLY_PR_Msk                      (0xFFFFFFFFU << CRCPOLY_PR_Pos) /*!< Polynomial Register */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_crs.h inlined. */
/***********************************************************************************************************************
    @file     reg_crs.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_CRS_H
#define __REG_CRS_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief CRS Base Address Definition
  */
#define CRS_BASE                        (APB1PERIPH_BASE + 0x6C00) /*< Base Address: 0x40006C00  */

/**
  * @brief CRS Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!< Control Register                    offset: 0x00 */
    __IO uint32_t CFGR;                /*!< Configuration Register              offset: 0x04 */
    __IO uint32_t ISR;                 /*!< Interrupt and Status Register       offset: 0x08 */
    __IO uint32_t ICR;                 /*!< Interrupt Flag Clear Register       offset: 0x0C */
} CRS_TypeDef;

/**
  * @brief CRS type pointer Definition
  */
#define CRS                             ((CRS_TypeDef *)CRS_BASE)

/**
  * @brief CRS_CR Register Bit Definition
  */
#define CRS_CR_SYNCOKIE_Pos             (0)
#define CRS_CR_SYNCOKIE_Msk             (0x01U << CRS_CR_SYNCOKIE_Pos)   /*!< SYNC event OK interrupt enable */
#define CRS_CR_SYNCWARNIE_Pos           (1)
#define CRS_CR_SYNCWARNIE_Msk           (0x01U << CRS_CR_SYNCWARNIE_Pos) /*!< SYNC warning interrupt enable */
#define CRS_CR_ERRIE_Pos                (2)
#define CRS_CR_ERRIE_Msk                (0x01U << CRS_CR_ERRIE_Pos)      /*!< Synchronization or trimming error interrupt enable */
#define CRS_CR_ESYNCIE_Pos              (3)
#define CRS_CR_ESYNCIE_Msk              (0x01U << CRS_CR_ESYNCIE_Pos)    /*!< Expected SYNC interrupt enable */

#define CRS_CR_CEN_Pos                  (5)
#define CRS_CR_CEN_Msk                  (0x01U << CRS_CR_CEN_Pos)        /*!< Frequency error counter enable */
#define CRS_CR_AUTOTRIMEN_Pos           (6)
#define CRS_CR_AUTOTRIMEN_Msk           (0x01U << CRS_CR_AUTOTRIMEN_Pos) /*!< Automatic trimming enable */
#define CRS_CR_SWSYNC_Pos               (7)
#define CRS_CR_SWSYNC_Msk               (0x01U << CRS_CR_SWSYNC_Pos)     /*!< Generate software SYNC event */
#define CRS_CR_TRIM_Pos                 (8)
#define CRS_CR_TRIM_Msk                 (0x3FFU << CRS_CR_TRIM_Pos)      /*!< HSI 48 oscillator smooth trimming */

/**
  * @brief CRS_CFGR Register Bit Definition
  */
#define CRS_CFGR_RELOAD_Pos             (0)
#define CRS_CFGR_RELOAD_Msk             (0xFFFFU << CRS_CFGR_RELOAD_Pos) /*!< Counter reload value */
#define CRS_CFGR_FELIM_Pos              (16)
#define CRS_CFGR_FELIM_Msk              (0xFFU << CRS_CFGR_FELIM_Pos)    /*!< Frequency error limit */
#define CRS_CFGR_SYNCDIV_Pos            (24)
#define CRS_CFGR_SYNCDIV_Msk            (0x07U << CRS_CFGR_SYNCDIV_Pos)  /*!< SYNC divider */

#define CRS_CFGR_SYNCSRC_Pos            (28)
#define CRS_CFGR_SYNCSRC_Msk            (0x03U << CRS_CFGR_SYNCSRC_Pos)  /*!< SYNC signal source selection */
#define CRS_CFGR_SYNCSRC_GPIO           (0x00U << CRS_CFGR_SYNCSRC_Pos)
#define CRS_CFGR_SYNCSRC_LSE            (0x01U << CRS_CFGR_SYNCSRC_Pos)
#define CRS_CFGR_SYNCSRC_USBSOF         (0x02U << CRS_CFGR_SYNCSRC_Pos)

#define CRS_CFGR_SYNCPOL_Pos            (31)
#define CRS_CFGR_SYNCPOL_Msk            (0x01U << CRS_CFGR_SYNCPOL_Pos) /*!< SYNC polarity selection */

/**
  * @brief CRS_ISR Register Bit Definition
  */
#define CRS_ISR_SYNCOKF_Pos             (0)
#define CRS_ISR_SYNCOKF_Msk             (0x01U << CRS_ISR_SYNCOKF_Pos)   /*!< SYNC event OK flag */
#define CRS_ISR_SYNCWARNF_Pos           (1)
#define CRS_ISR_SYNCWARNF_Msk           (0x01U << CRS_ISR_SYNCWARNF_Pos) /*!< SYNC warning flag */
#define CRS_ISR_ERRF_Pos                (2)
#define CRS_ISR_ERRF_Msk                (0x01U << CRS_ISR_ERRF_Pos)      /*!< Error flag */
#define CRS_ISR_ESYNCF_Pos              (3)
#define CRS_ISR_ESYNCF_Msk              (0x01U << CRS_ISR_ESYNCF_Pos)    /*!< Expected SYNC flag */

#define CRS_ISR_SYNCERR_Pos             (8)
#define CRS_ISR_SYNCERR_Msk             (0x01U << CRS_ISR_SYNCERR_Pos)   /*!< SYNC error */
#define CRS_ISR_SYNCMISS_Pos            (9)
#define CRS_ISR_SYNCMISS_Msk            (0x01U << CRS_ISR_SYNCMISS_Pos)  /*!< SYNC missed */
#define CRS_ISR_TRIMOVF_Pos             (10)
#define CRS_ISR_TRIMOVF_Msk             (0x01U << CRS_ISR_TRIMOVF_Pos)   /*!< Trimming overflow or underflow */

#define CRS_ISR_FEDIR_Pos               (15)
#define CRS_ISR_FEDIR_Msk               (0x01U << CRS_ISR_FEDIR_Pos)     /*!< Frequency error direction */
#define CRS_ISR_FECAP_Pos               (16)
#define CRS_ISR_FECAP_Msk               (0xFFFFU << CRS_ISR_FECAP_Pos)   /*!< Frequency error capture */

/**
  * @brief CRS_ICR Register Bit Definition
  */
#define CRS_ICR_SYNCOKC_Pos             (0)
#define CRS_ICR_SYNCOKC_Msk             (0x01U << CRS_ICR_SYNCOKC_Pos)   /*!< SYNC event OK clear flag */
#define CRS_ICR_SYNCWARNC_Pos           (1)
#define CRS_ICR_SYNCWARNC_Msk           (0x01U << CRS_ICR_SYNCWARNC_Pos) /*!< SYNC warning clear flag */
#define CRS_ICR_ERRC_Pos                (2)
#define CRS_ICR_ERRC_Msk                (0x01U << CRS_ICR_ERRC_Pos)      /*!< Error clear flag */
#define CRS_ICR_ESYNCC_Pos              (3)
#define CRS_ICR_ESYNCC_Msk              (0x01U << CRS_ICR_ESYNCC_Pos)    /*!< Expected SYNC clear flag */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_dac.h inlined. */
/***********************************************************************************************************************
    @file     reg_dac.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_DAC_H
#define __REG_DAC_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief DAC Base Address Definition
  */
#define DAC_BASE                        (APB1PERIPH_BASE + 0x7400) /*!< Base Address: 0x40007400           */

/**
  * @brief Digital to analog converter register
  */
typedef struct
{
    __IO uint32_t CR;                  /*!< DAC control register,                                       offset: 0x00      */
    __IO uint32_t SWTRIGR;             /*!< DAC software trigger register,                              offset: 0x04      */
    __IO uint32_t DHR12R1;             /*!< DAC channel 1 12-bit right-aligned data holding register,   offset: 0x08      */
    __IO uint32_t DHR12L1;             /*!< DAC channel 1 12-bit left-aligned data holding register,    offset: 0x0C      */
    __IO uint32_t DHR8R1;              /*!< DAC channel 1 8-bit right-aligned data holding register,    offset: 0x10      */
    __IO uint16_t RESERVED0x14[6];     /*!< RESERVED                                                    offset: 0x14-0x28 */
    __IO uint32_t DOR1;                /*!< DAC channel 1 data output register,                         offset: 0x2C      */
} DAC_TypeDef;

/**
  * @brief DAC type pointer Definition
  */
#define DAC                             ((DAC_TypeDef *)DAC_BASE)

/**
  * @brief DAC_CR Register Bit Definition
  */
#define DAC_CR_EN1_Pos                  (0)
#define DAC_CR_EN1                      (0x01U << DAC_CR_EN1_Pos)    /*!< DAC Channel 1 Enable       */
#define DAC_CR_BOFF1_Pos                (1)
#define DAC_CR_BOFF1_Msk                (0x01U << DAC_CR_BOFF1_Pos)  /*!< DAC Channel 1 Output Buffer Disable        */
#define DAC_CR_TEN1_Pos                 (2)
#define DAC_CR_TEN1                     (0x01U << DAC_CR_TEN1_Pos)   /*!< DAC Channel 1 Trigger Enable       */
#define DAC_CR_WAVE1_Pos                (6)
#define DAC_CR_WAVE1_Msk                (0x03U << DAC_CR_WAVE1_Pos)  /*!< DAC Channel 1 Noise/Triangle Wave Generation Enable  */
#define DAC_CR_WAVE1_NONE               (0x00U << DAC_CR_WAVE1_Pos)  /*!< Wave generation disabled                             */
#define DAC_CR_WAVE1_NOISE              (0x01U << DAC_CR_WAVE1_Pos)  /*!< Noise wave generation enabled                        */
#define DAC_CR_WAVE1_TRIANGLE           (0x02U << DAC_CR_WAVE1_Pos)  /*!< Triangle wave generation enabled                     */
#define DAC_CR_MAMP1_Pos                (8)
#define DAC_CR_MAMP1_Msk                (0x0FU << DAC_CR_MAMP1_Pos)  /*!< DAC channel 1 Mask/Amplitude selector                       */
#define DAC_CR_MAMP1_1                  (0x00U << DAC_CR_MAMP1_Pos)  /*!< Unmask bit 0 of LSFR/triangle amplitude equal to 1          */
#define DAC_CR_MAMP1_3                  (0x01U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [1:0] of LSFR/triangle amplitude equal to 3     */
#define DAC_CR_MAMP1_7                  (0x02U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [2:0] of LSFR/triangle amplitude equal to 7     */
#define DAC_CR_MAMP1_15                 (0x03U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [3:0] of LSFR/triangle amplitude equal to 15    */
#define DAC_CR_MAMP1_31                 (0x04U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [4:0] of LSFR/triangle amplitude equal to 31    */
#define DAC_CR_MAMP1_63                 (0x05U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [5:0] of LSFR/triangle amplitude equal to 63    */
#define DAC_CR_MAMP1_127                (0x06U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [6:0] of LSFR/triangle amplitude equal to 127   */
#define DAC_CR_MAMP1_255                (0x07U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [7:0] of LSFR/triangle amplitude equal to 255   */
#define DAC_CR_MAMP1_511                (0x08U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [8:0] of LSFR/triangle amplitude equal to 511   */
#define DAC_CR_MAMP1_1023               (0x09U << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [9:0] of LSFR/triangle amplitude equal to 1023  */
#define DAC_CR_MAMP1_2047               (0x0AU << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [10:0] of LSFR/triangle amplitude equal to 2047 */
#define DAC_CR_MAMP1_4095               (0x0BU << DAC_CR_MAMP1_Pos)  /*!< Unmask bits [11:0] of LSFR/triangle amplitude equal to 4095 */
#define DAC_CR_DMAEN1_Pos               (12)
#define DAC_CR_DMAEN1                   (0x01U << DAC_CR_DMAEN1_Pos) /*!< DAC channel1 DMA enable        */
#define DAC_CR_OE_EN1_Pos               (13)
#define DAC_CR_OE_EN1                   (0x01U << DAC_CR_OE_EN1_Pos) /*!< DAC channel 1 output enable    */

/**
  * @brief DAC_SWTRIGR Register Bit Definition
  */
#define DAC_SWTRIGR_SW_TRIG1_Pos        (0)
#define DAC_SWTRIGR_SW_TRIG1            (0x01U << DAC_SWTRIGR_SW_TRIG1_Pos) /*!< DAC channel 1 software trigger     */

/**
  * @brief DAC_DHR12R1 Register Bit Definition
  */
#define DAC_DHR12R1_DACC1DHR_Pos        (0)
#define DAC_DHR12R1_DACC1DHR            (0xFFFU << DAC_DHR12R1_DACC1DHR_Pos) /*!< DAC Channel 1 12-bit Right Aligned Data        */

/**
  * @brief DAC_DHR12L1 Register Bit Definition
  */
#define DAC_DHR12L1_DACC1DHR_Pos        (4)
#define DAC_DHR12L1_DACC1DHR            (0xFFFU << DAC_DHR12L1_DACC1DHR_Pos) /*!< DAC Channel 1 12-bit Left Aligned Data     */

/**
  * @brief DAC_DHR8R1 Register Bit Definition
  */
#define DAC_DHR8R1_DACC1DHR_Pos         (0)
#define DAC_DHR8R1_DACC1DHR             (0xFFU << DAC_DHR8R1_DACC1DHR_Pos) /*!< DAC Channel 1 8-bit Right Aligned Data     */

/**
  * @brief DAC_DOR1 Register Bit Definition
  */
#define DAC_DOR1_DACC1DOR_Pos           (0)
#define DAC_DOR1_DACC1DOR_Msk           (0xFFFU << DAC_DOR1_DACC1DOR_Pos) /*!< DAC Channel 1 Data Output      */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */
#ifdef __cplusplus
}
#endif

////////////////////////////////////////////////////////////////////////////////
#endif
////////////////////////////////////////////////////////////////////////////////
/* Note: Changed for MikroE implementation: reg_dbg.h inlined. */
/***********************************************************************************************************************
    @file     reg_dbg.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_DBG_H
#define __REG_DBG_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief DBG Base Address Definition
  */
#define DBG_BASE                        (0x40007080) /*!< Base Address: 0x40007080 */

/**
  * @brief DBG Registers Structure Definition
  */
typedef struct
{
    __IO uint32_t IDCODE;              /*!< Code ID                            offset: 0x00 */
    __IO uint32_t CR;                  /*!< Control Register                   offset: 0x04 */
} DBG_TypeDef;

/**
  * @brief DBG type pointer Definition
  */
#define DBG                             ((DBG_TypeDef *)DBG_BASE)

/**
  * @brief DBG_IDCODE Register Bit Definition
  */
#define DBG_IDCODE_DEV_ID_Pos           (0)
#define DBG_IDCODE_DEV_ID_Msk           (0xFFFFFFFFU << DBG_IDCODE_DEV_ID_Pos) /*!< Device identifier */

/**
  * @brief DBG_CR Register Bit Definition
  */
#define DBG_CR_STOP_FOR_LDO_Pos         (3)
#define DBG_CR_STOP_FOR_LDO_Msk         (0x01U << DBG_CR_STOP_FOR_LDO_Pos) /*!< can not enter stop mode ,LDO on */
#define DBG_CR_TRACE_IOE_Pos            (5)
#define DBG_CR_TRACE_IOE_Msk            (0x01U << DBG_CR_TRACE_IOE_Pos)    /*!< Tracking pin assignment control enable */
#define DBG_CR_IWDG_STOP_Pos            (8)
#define DBG_CR_IWDG_STOP_Msk            (0x01U << DBG_CR_IWDG_STOP_Pos)    /*!< Debug independent watchdog stopped when core is halted */
#define DBG_CR_WWDG_STOP_Pos            (9)
#define DBG_CR_WWDG_STOP_Msk            (0x01U << DBG_CR_WWDG_STOP_Pos)    /*!< Debug window watchdog stopped when core is halted */
#define DBG_CR_TIM1_STOP_Pos            (10)
#define DBG_CR_TIM1_STOP_Msk            (0x01U << DBG_CR_TIM1_STOP_Pos)    /*!< TIM1 counter stopped when core is halted */
#define DBG_CR_TIM2_STOP_Pos            (11)
#define DBG_CR_TIM2_STOP_Msk            (0x01U << DBG_CR_TIM2_STOP_Pos)    /*!< TIM2 counter stopped when core is halted */
#define DBG_CR_TIM3_STOP_Pos            (12)
#define DBG_CR_TIM3_STOP_Msk            (0x01U << DBG_CR_TIM3_STOP_Pos)    /*!< TIM3 counter stopped when core is halted */
#define DBG_CR_TIM4_STOP_Pos            (13)
#define DBG_CR_TIM4_STOP_Msk            (0x01U << DBG_CR_TIM4_STOP_Pos)    /*!< TIM4 counter stopped when core is halted */
#define DBG_CR_TIM8_STOP_Pos            (17)
#define DBG_CR_TIM8_STOP_Msk            (0x01U << DBG_CR_TIM8_STOP_Pos)    /*!< TIM8 counter stopped when core is halted */
#define DBG_CR_TIM5_STOP_Pos            (18)
#define DBG_CR_TIM5_STOP_Msk            (0x01U << DBG_CR_TIM5_STOP_Pos)    /*!< TIM5 counter stopped when core is halted */
#define DBG_CR_TIM6_STOP_Pos            (19)
#define DBG_CR_TIM6_STOP_Msk            (0x01U << DBG_CR_TIM6_STOP_Pos)    /*!< TIM6 counter stopped when core is halted */
#define DBG_CR_TIM7_STOP_Pos            (20)
#define DBG_CR_TIM7_STOP_Msk            (0x01U << DBG_CR_TIM7_STOP_Pos)    /*!< TIM7 counter stopped when core is halted */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_dma.h inlined. */
/***********************************************************************************************************************
    @file     reg_dma.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_DMA_H
#define __REG_DMA_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief DMA Base Address Definition
  */
#define DMA1_BASE                       (AHB1PERIPH_BASE + 0x0000) /*!< Base Address: 0x40020000 */
#define DMA1_Channel1_BASE              (AHB1PERIPH_BASE + 0x0008) /*!< Base Address: 0x40020008 */
#define DMA1_Channel2_BASE              (AHB1PERIPH_BASE + 0x001C) /*!< Base Address: 0x4002001C */
#define DMA1_Channel3_BASE              (AHB1PERIPH_BASE + 0x0030) /*!< Base Address: 0x40020030 */
#define DMA1_Channel4_BASE              (AHB1PERIPH_BASE + 0x0044) /*!< Base Address: 0x40020044 */
#define DMA1_Channel5_BASE              (AHB1PERIPH_BASE + 0x0058) /*!< Base Address: 0x40020058 */
#define DMA1_Channel6_BASE              (AHB1PERIPH_BASE + 0x006C) /*!< Base Address: 0x4002006C */
#define DMA1_Channel7_BASE              (AHB1PERIPH_BASE + 0x0080) /*!< Base Address: 0x40020080 */
#define DMA1_Channel8_BASE              (AHB1PERIPH_BASE + 0x0094) /*!< Base Address: 0x40020094 */

#define DMA2_BASE                       (AHB1PERIPH_BASE + 0x0400) /*!< Base Address: 0x40020400 */
#define DMA2_Channel1_BASE              (AHB1PERIPH_BASE + 0x0408) /*!< Base Address: 0x40020408 */
#define DMA2_Channel2_BASE              (AHB1PERIPH_BASE + 0x041C) /*!< Base Address: 0x4002041C */
#define DMA2_Channel3_BASE              (AHB1PERIPH_BASE + 0x0430) /*!< Base Address: 0x40020430 */
#define DMA2_Channel4_BASE              (AHB1PERIPH_BASE + 0x0444) /*!< Base Address: 0x40020444 */
#define DMA2_Channel5_BASE              (AHB1PERIPH_BASE + 0x0458) /*!< Base Address: 0x40020458 */
#define DMA2_Channel6_BASE              (AHB1PERIPH_BASE + 0x046C) /*!< Base Address: 0x4002046C */
#define DMA2_Channel7_BASE              (AHB1PERIPH_BASE + 0x0480) /*!< Base Address: 0x40020480 */
#define DMA2_Channel8_BASE              (AHB1PERIPH_BASE + 0x0494) /*!< Base Address: 0x40020494 */

/**
  * @brief DMA Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CCR;                 /*!< DMA channel x configuration register           offset: 0x00 */
    __IO uint32_t CNDTR;               /*!< DMA channel x number of data register          offset: 0x04 */
    __IO uint32_t CPAR;                /*!< DMA channel x peripheral address register      offset: 0x08 */
    __IO uint32_t CMAR;                /*!< DMA channel x memory address register          offset: 0x0C */
} DMA_Channel_TypeDef;

typedef struct
{
    __IO uint32_t ISR;                 /*!< Interrupt Status Register                      offset: 0x00 */
    __IO uint32_t IFCR;                /*!< Interrupt Flag Clear Register                  offset: 0x04 */
} DMA_TypeDef;

/**
  * @brief DMA type pointer Definition
  */
#define DMA1                            ((DMA_TypeDef *)DMA1_BASE)
#define DMA1_Channel1                   ((DMA_Channel_TypeDef *)DMA1_Channel1_BASE)
#define DMA1_Channel2                   ((DMA_Channel_TypeDef *)DMA1_Channel2_BASE)
#define DMA1_Channel3                   ((DMA_Channel_TypeDef *)DMA1_Channel3_BASE)
#define DMA1_Channel4                   ((DMA_Channel_TypeDef *)DMA1_Channel4_BASE)
#define DMA1_Channel5                   ((DMA_Channel_TypeDef *)DMA1_Channel5_BASE)
#define DMA1_Channel6                   ((DMA_Channel_TypeDef *)DMA1_Channel6_BASE)
#define DMA1_Channel7                   ((DMA_Channel_TypeDef *)DMA1_Channel7_BASE)
#define DMA1_Channel8                   ((DMA_Channel_TypeDef *)DMA1_Channel8_BASE)

#define DMA2                            ((DMA_TypeDef *)DMA2_BASE)
#define DMA2_Channel1                   ((DMA_Channel_TypeDef *)DMA2_Channel1_BASE)
#define DMA2_Channel2                   ((DMA_Channel_TypeDef *)DMA2_Channel2_BASE)
#define DMA2_Channel3                   ((DMA_Channel_TypeDef *)DMA2_Channel3_BASE)
#define DMA2_Channel4                   ((DMA_Channel_TypeDef *)DMA2_Channel4_BASE)
#define DMA2_Channel5                   ((DMA_Channel_TypeDef *)DMA2_Channel5_BASE)
#define DMA2_Channel6                   ((DMA_Channel_TypeDef *)DMA2_Channel6_BASE)
#define DMA2_Channel7                   ((DMA_Channel_TypeDef *)DMA2_Channel7_BASE)
#define DMA2_Channel8                   ((DMA_Channel_TypeDef *)DMA2_Channel8_BASE)

/**
  * @brief DMA_ISR Register Bit Definition
  */
#define DMA_ISR_GIF1_Pos                (0)
#define DMA_ISR_GIF1_Msk                (0x01U << DMA_ISR_GIF1_Pos)  /*!< Channel 1 Global interrupt flag */
#define DMA_ISR_TCIF1_Pos               (1)
#define DMA_ISR_TCIF1_Msk               (0x01U << DMA_ISR_TCIF1_Pos) /*!< Channel 1 Transfer Complete flag */
#define DMA_ISR_HTIF1_Pos               (2)
#define DMA_ISR_HTIF1_Msk               (0x01U << DMA_ISR_HTIF1_Pos) /*!< Channel 1 Half Transfer flag */
#define DMA_ISR_TEIF1_Pos               (3)
#define DMA_ISR_TEIF1_Msk               (0x01U << DMA_ISR_TEIF1_Pos) /*!< Channel 1 Transfer Error flag */
#define DMA_ISR_GIF2_Pos                (4)
#define DMA_ISR_GIF2_Msk                (0x01U << DMA_ISR_GIF2_Pos)  /*!< Channel 2 Global interrupt flag */
#define DMA_ISR_TCIF2_Pos               (5)
#define DMA_ISR_TCIF2_Msk               (0x01U << DMA_ISR_TCIF2_Pos) /*!< Channel 2 Transfer Complete flag */
#define DMA_ISR_HTIF2_Pos               (6)
#define DMA_ISR_HTIF2_Msk               (0x01U << DMA_ISR_HTIF2_Pos) /*!< Channel 2 Half Transfer flag */
#define DMA_ISR_TEIF2_Pos               (7)
#define DMA_ISR_TEIF2_Msk               (0x01U << DMA_ISR_TEIF2_Pos) /*!< Channel 2 Transfer Error flag */
#define DMA_ISR_GIF3_Pos                (8)
#define DMA_ISR_GIF3_Msk                (0x01U << DMA_ISR_GIF3_Pos)  /*!< Channel 3 Global interrupt flag */
#define DMA_ISR_TCIF3_Pos               (9)
#define DMA_ISR_TCIF3_Msk               (0x01U << DMA_ISR_TCIF3_Pos) /*!< Channel 3 Transfer Complete flag */
#define DMA_ISR_HTIF3_Pos               (10)
#define DMA_ISR_HTIF3_Msk               (0x01U << DMA_ISR_HTIF3_Pos) /*!< Channel 3 Half Transfer flag */
#define DMA_ISR_TEIF3_Pos               (11)
#define DMA_ISR_TEIF3_Msk               (0x01U << DMA_ISR_TEIF3_Pos) /*!< Channel 3 Transfer Error flag */
#define DMA_ISR_GIF4_Pos                (12)
#define DMA_ISR_GIF4_Msk                (0x01U << DMA_ISR_GIF4_Pos)  /*!< Channel 4 Global interrupt flag */
#define DMA_ISR_TCIF4_Pos               (13)
#define DMA_ISR_TCIF4_Msk               (0x01U << DMA_ISR_TCIF4_Pos) /*!< Channel 4 Transfer Complete flag */
#define DMA_ISR_HTIF4_Pos               (14)
#define DMA_ISR_HTIF4_Msk               (0x01U << DMA_ISR_HTIF4_Pos) /*!< Channel 4 Half Transfer flag */
#define DMA_ISR_TEIF4_Pos               (15)
#define DMA_ISR_TEIF4_Msk               (0x01U << DMA_ISR_TEIF4_Pos) /*!< Channel 4 Transfer Error flag */
#define DMA_ISR_GIF5_Pos                (16)
#define DMA_ISR_GIF5_Msk                (0x01U << DMA_ISR_GIF5_Pos)  /*!< Channel 5 Global interrupt flag */
#define DMA_ISR_TCIF5_Pos               (17)
#define DMA_ISR_TCIF5_Msk               (0x01U << DMA_ISR_TCIF5_Pos) /*!< Channel 5 Transfer Complete flag */
#define DMA_ISR_HTIF5_Pos               (18)
#define DMA_ISR_HTIF5_Msk               (0x01U << DMA_ISR_HTIF5_Pos) /*!< Channel 5 Half Transfer flag */
#define DMA_ISR_TEIF5_Pos               (19)
#define DMA_ISR_TEIF5_Msk               (0x01U << DMA_ISR_TEIF5_Pos) /*!< Channel 5 Transfer Error flag */

#define DMA_ISR_GIF6_Pos                (20)
#define DMA_ISR_GIF6_Msk                (0x01U << DMA_ISR_GIF6_Pos)  /*!< Channel 6 Global interrupt flag */
#define DMA_ISR_TCIF6_Pos               (21)
#define DMA_ISR_TCIF6_Msk               (0x01U << DMA_ISR_TCIF6_Pos) /*!< Channel 6 Transfer Complete flag */
#define DMA_ISR_HTIF6_Pos               (22)
#define DMA_ISR_HTIF6_Msk               (0x01U << DMA_ISR_HTIF6_Pos) /*!< Channel 6 Half Transfer flag */
#define DMA_ISR_TEIF6_Pos               (23)
#define DMA_ISR_TEIF6_Msk               (0x01U << DMA_ISR_TEIF6_Pos) /*!< Channel 6 Transfer Error flag */
#define DMA_ISR_GIF7_Pos                (24)
#define DMA_ISR_GIF7_Msk                (0x01U << DMA_ISR_GIF7_Pos)  /*!< Channel 7 Global interrupt flag */
#define DMA_ISR_TCIF7_Pos               (25)
#define DMA_ISR_TCIF7_Msk               (0x01U << DMA_ISR_TCIF7_Pos) /*!< Channel 7 Transfer Complete flag */
#define DMA_ISR_HTIF7_Pos               (26)
#define DMA_ISR_HTIF7_Msk               (0x01U << DMA_ISR_HTIF7_Pos) /*!< Channel 7 Half Transfer flag */
#define DMA_ISR_TEIF7_Pos               (27)
#define DMA_ISR_TEIF7_Msk               (0x01U << DMA_ISR_TEIF7_Pos) /*!< Channel 7 Transfer Error flag */

#define DMA_ISR_GIF8_Pos                (28)
#define DMA_ISR_GIF8_Msk                (0x01U << DMA_ISR_GIF8_Pos)  /*!< Channel 8 Global interrupt flag */
#define DMA_ISR_TCIF8_Pos               (29)
#define DMA_ISR_TCIF8_Msk               (0x01U << DMA_ISR_TCIF8_Pos) /*!< Channel 8 Transfer Complete flag */
#define DMA_ISR_HTIF8_Pos               (30)
#define DMA_ISR_HTIF8_Msk               (0x01U << DMA_ISR_HTIF8_Pos) /*!< Channel 8 Half Transfer flag */
#define DMA_ISR_TEIF8_Pos               (31)
#define DMA_ISR_TEIF8_Msk               (0x01U << DMA_ISR_TEIF8_Pos) /*!< Channel 8 Transfer Error flag */

/**
  * @brief DMA_IFCR Register Bit Definition
  */
#define DMA_IFCR_CGIF1_Pos              (0)
#define DMA_IFCR_CGIF1_Msk              (0x01U << DMA_IFCR_CGIF1_Pos)  /*!< Channel 1 Global interrupt clearr */
#define DMA_IFCR_CTCIF1_Pos             (1)
#define DMA_IFCR_CTCIF1_Msk             (0x01U << DMA_IFCR_CTCIF1_Pos) /*!< Channel 1 Transfer Complete clear */
#define DMA_IFCR_CHTIF1_Pos             (2)
#define DMA_IFCR_CHTIF1_Msk             (0x01U << DMA_IFCR_CHTIF1_Pos) /*!< Channel 1 Half Transfer clear */
#define DMA_IFCR_CTEIF1_Pos             (3)
#define DMA_IFCR_CTEIF1_Msk             (0x01U << DMA_IFCR_CTEIF1_Pos) /*!< Channel 1 Transfer Error clear */
#define DMA_IFCR_CGIF2_Pos              (4)
#define DMA_IFCR_CGIF2_Msk              (0x01U << DMA_IFCR_CGIF2_Pos)  /*!< Channel 2 Global interrupt clear */
#define DMA_IFCR_CTCIF2_Pos             (5)
#define DMA_IFCR_CTCIF2_Msk             (0x01U << DMA_IFCR_CTCIF2_Pos) /*!< Channel 2 Transfer Complete clear */
#define DMA_IFCR_CHTIF2_Pos             (6)
#define DMA_IFCR_CHTIF2_Msk             (0x01U << DMA_IFCR_CHTIF2_Pos) /*!< Channel 2 Half Transfer clear */
#define DMA_IFCR_CTEIF2_Pos             (7)
#define DMA_IFCR_CTEIF2_Msk             (0x01U << DMA_IFCR_CTEIF2_Pos) /*!< Channel 2 Transfer Error clear */
#define DMA_IFCR_CGIF3_Pos              (8)
#define DMA_IFCR_CGIF3_Msk              (0x01U << DMA_IFCR_CGIF3_Pos)  /*!< Channel 3 Global interrupt clear */
#define DMA_IFCR_CTCIF3_Pos             (9)
#define DMA_IFCR_CTCIF3_Msk             (0x01U << DMA_IFCR_CTCIF3_Pos) /*!< Channel 3 Transfer Complete clear */
#define DMA_IFCR_CHTIF3_Pos             (10)
#define DMA_IFCR_CHTIF3_Msk             (0x01U << DMA_IFCR_CHTIF3_Pos) /*!< Channel 3 Half Transfer clear */
#define DMA_IFCR_CTEIF3_Pos             (11)
#define DMA_IFCR_CTEIF3_Msk             (0x01U << DMA_IFCR_CTEIF3_Pos) /*!< Channel 3 Transfer Error clear */
#define DMA_IFCR_CGIF4_Pos              (12)
#define DMA_IFCR_CGIF4_Msk              (0x01U << DMA_IFCR_CGIF4_Pos)  /*!< Channel 4 Global interrupt clear */
#define DMA_IFCR_CTCIF4_Pos             (13)
#define DMA_IFCR_CTCIF4_Msk             (0x01U << DMA_IFCR_CTCIF4_Pos) /*!< Channel 4 Transfer Complete clear */
#define DMA_IFCR_CHTIF4_Pos             (14)
#define DMA_IFCR_CHTIF4_Msk             (0x01U << DMA_IFCR_CHTIF4_Pos) /*!< Channel 4 Half Transfer clear */
#define DMA_IFCR_CTEIF4_Pos             (15)
#define DMA_IFCR_CTEIF4_Msk             (0x01U << DMA_IFCR_CTEIF4_Pos) /*!< Channel 4 Transfer Error clear */
#define DMA_IFCR_CGIF5_Pos              (16)
#define DMA_IFCR_CGIF5_Msk              (0x01U << DMA_IFCR_CGIF5_Pos)  /*!< Channel 5 Global interrupt clear */
#define DMA_IFCR_CTCIF5_Pos             (17)
#define DMA_IFCR_CTCIF5_Msk             (0x01U << DMA_IFCR_CTCIF5_Pos) /*!< Channel 5 Transfer Complete clear */
#define DMA_IFCR_CHTIF5_Pos             (18)
#define DMA_IFCR_CHTIF5_Msk             (0x01U << DMA_IFCR_CHTIF5_Pos) /*!< Channel 5 Half Transfer clear */
#define DMA_IFCR_CTEIF5_Pos             (19)
#define DMA_IFCR_CTEIF5_Msk             (0x01U << DMA_IFCR_CTEIF5_Pos) /*!< Channel 5 Transfer Error clear */

#define DMA_IFCR_CGIF6_Pos              (20)
#define DMA_IFCR_CGIF6_Msk              (0x01U << DMA_IFCR_CGIF6_Pos)  /*!< Channel 6 Global interrupt clear */
#define DMA_IFCR_CTCIF6_Pos             (21)
#define DMA_IFCR_CTCIF6_Msk             (0x01U << DMA_IFCR_CTCIF6_Pos) /*!< Channel 6 Transfer Complete clear */
#define DMA_IFCR_CHTIF6_Pos             (22)
#define DMA_IFCR_CHTIF6_Msk             (0x01U << DMA_IFCR_CHTIF6_Pos) /*!< Channel 6 Half Transfer clear */
#define DMA_IFCR_CTEIF6_Pos             (23)
#define DMA_IFCR_CTEIF6_Msk             (0x01U << DMA_IFCR_CTEIF6_Pos) /*!< Channel 6 Transfer Error clear */
#define DMA_IFCR_CGIF7_Pos              (24)
#define DMA_IFCR_CGIF7_Msk              (0x01U << DMA_IFCR_CGIF7_Pos)  /*!< Channel 7 Global interrupt clear */
#define DMA_IFCR_CTCIF7_Pos             (25)
#define DMA_IFCR_CTCIF7_Msk             (0x01U << DMA_IFCR_CTCIF7_Pos) /*!< Channel 7 Transfer Complete clear */
#define DMA_IFCR_CHTIF7_Pos             (26)
#define DMA_IFCR_CHTIF7_Msk             (0x01U << DMA_IFCR_CHTIF7_Pos) /*!< Channel 7 Half Transfer clear */
#define DMA_IFCR_CTEIF7_Pos             (27)
#define DMA_IFCR_CTEIF7_Msk             (0x01U << DMA_IFCR_CTEIF7_Pos) /*!< Channel 7 Transfer Error clear */

#define DMA_IFCR_CGIF8_Pos              (28)
#define DMA_IFCR_CGIF8_Msk              (0x01U << DMA_IFCR_CGIF8_Pos)  /*!< Channel 8 Global interrupt clear */
#define DMA_IFCR_CTCIF8_Pos             (29)
#define DMA_IFCR_CTCIF8_Msk             (0x01U << DMA_IFCR_CTCIF8_Pos) /*!< Channel 8 Transfer Complete clear */
#define DMA_IFCR_CHTIF8_Pos             (30)
#define DMA_IFCR_CHTIF8_Msk             (0x01U << DMA_IFCR_CHTIF8_Pos) /*!< Channel 8 Half Transfer clear */
#define DMA_IFCR_CTEIF8_Pos             (31)
#define DMA_IFCR_CTEIF8_Msk             (0x01U << DMA_IFCR_CTEIF8_Pos) /*!< Channel 8 Transfer Error clear */

/**
  * @brief DMA_CCR Register Bit Definition
  */
#define DMA_CCR_EN_Pos                  (0)
#define DMA_CCR_EN_Msk                  (0x01U << DMA_CCR_EN_Pos)      /*!< Channel enable */
#define DMA_CCR_TCIE_Pos                (1)
#define DMA_CCR_TCIE_Msk                (0x01U << DMA_CCR_TCIE_Pos)    /*!< Transfer complete interrupt enable */
#define DMA_CCR_HTIE_Pos                (2)
#define DMA_CCR_HTIE_Msk                (0x01U << DMA_CCR_HTIE_Pos)    /*!< Half Transfer interrupt enable */
#define DMA_CCR_TEIE_Pos                (3)
#define DMA_CCR_TEIE_Msk                (0x01U << DMA_CCR_TEIE_Pos)    /*!< Transfer error interrupt enable */
#define DMA_CCR_DIR_Pos                 (4)
#define DMA_CCR_DIR_Msk                 (0x01U << DMA_CCR_DIR_Pos)     /*!< Data transfer direction */
#define DMA_CCR_CIRC_Pos                (5)
#define DMA_CCR_CIRC_Msk                (0x01U << DMA_CCR_CIRC_Pos)    /*!< Circular mode */
#define DMA_CCR_PINC_Pos                (6)
#define DMA_CCR_PINC_Msk                (0x01U << DMA_CCR_PINC_Pos)    /*!< Peripheral increment mode */
#define DMA_CCR_MINC_Pos                (7)
#define DMA_CCR_MINC_Msk                (0x01U << DMA_CCR_MINC_Pos)    /*!< Memory increment mode */

#define DMA_CCR_PSIZE_Pos               (8)
#define DMA_CCR_PSIZE_Msk               (0x03U << DMA_CCR_PSIZE_Pos)   /*!< PSIZE[1:0] bits (Peripheral size) */
#define DMA_CCR_PSIZE_0                 (0x01U << DMA_CCR_PSIZE_Pos)   /*!< Bit0 */
#define DMA_CCR_PSIZE_1                 (0x02U << DMA_CCR_PSIZE_Pos)   /*!< Bit1 */

#define DMA_CCR_PSIZE_BYTE              (0x00U << DMA_CCR_PSIZE_Pos)   /*!< DMA Peripheral Data Size Byte */
#define DMA_CCR_PSIZE_HALFWORD          (0x01U << DMA_CCR_PSIZE_Pos)   /*!< DMA Peripheral Data Size HalfWord */
#define DMA_CCR_PSIZE_WORD              (0x02U << DMA_CCR_PSIZE_Pos)   /*!< DMA Peripheral Data Size Word */

#define DMA_CCR_MSIZE_Pos               (10)
#define DMA_CCR_MSIZE_Msk               (0x03U << DMA_CCR_MSIZE_Pos)   /*!< MSIZE[1:0] bits (Memory size) */
#define DMA_CCR_MSIZE_0                 (0x01U << DMA_CCR_MSIZE_Pos)   /*!< Bit0 */
#define DMA_CCR_MSIZE_1                 (0x02U << DMA_CCR_MSIZE_Pos)   /*!< Bit1 */

#define DMA_CCR_MSIZE_BYTE              (0x00U << DMA_CCR_MSIZE_Pos)   /*!< DMA Memory Data Size Byte */
#define DMA_CCR_MSIZE_HALFWORD          (0x01U << DMA_CCR_MSIZE_Pos)   /*!< DMA Memory Data Size HalfWord */
#define DMA_CCR_MSIZE_WORD              (0x02U << DMA_CCR_MSIZE_Pos)   /*!< DMA Memory Data Size Word */

#define DMA_CCR_PL_Pos                  (12)
#define DMA_CCR_PL_Msk                  (0x03U << DMA_CCR_PL_Pos)      /*!< PL[1:0] bits(Channel Priority level) */
#define DMA_CCR_PL_0                    (0x01U << DMA_CCR_PL_Pos)      /*!< Bit0 */
#define DMA_CCR_PL_1                    (0x02U << DMA_CCR_PL_Pos)      /*!< Bit1 */

#define DMA_CCR_PL_Low                  (0x00U << DMA_CCR_PL_Pos)      /*!< DMA Priority Low */
#define DMA_CCR_PL_Medium               (0x01U << DMA_CCR_PL_Pos)      /*!< DMA Priority Medium */
#define DMA_CCR_PL_High                 (0x02U << DMA_CCR_PL_Pos)      /*!< DMA Priority High */
#define DMA_CCR_PL_VeryHigh             (0x03U << DMA_CCR_PL_Pos)      /*!< DMA Priority VeryHigh */
#define DMA_CCR_MEM2MEM_Pos             (14)
#define DMA_CCR_MEM2MEM_Msk             (0x01U << DMA_CCR_MEM2MEM_Pos) /*!< Memory to memory mode */

#define DMA_CCR_ARE_Pos                 (15)
#define DMA_CCR_ARE_Msk                 (0x01U << DMA_CCR_ARE_Pos)     /*!< Auto-Reload Enable bit */

#define DMA_CCR_BURSTEN_Pos             (16)
#define DMA_CCR_BURSTEN_Msk             (0x01U << DMA_CCR_BURSTEN_Pos) /*!< burst Enable bit */

/**
  * @brief DMA_CNDTR Register Bit Definition
  */
#define DMA_CNDTR_NDT_Pos               (0)
#define DMA_CNDTR_NDT_Msk               (0xFFFFU << DMA_CNDTR_NDT_Pos) /*!< Number of data to Transfer */

/**
  * @brief DMA_CPAR Register Bit Definition
  */
#define DMA_CPAR_PA_Pos                 (0)
#define DMA_CPAR_PA_Msk                 (0xFFFFFFFFU << DMA_CPAR_PA_Pos) /*!< Peripheral Address */

/**
  * @brief DMA_CMAR Register Bit Definition
  */
#define DMA_CMAR_MA_Pos                 (0)
#define DMA_CMAR_MA_Msk                 (0xFFFFFFFFU << DMA_CMAR_MA_Pos) /*!< Peripheral Address */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_exti.h inlined. */
/***********************************************************************************************************************
    @file     reg_exti.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_EXTI_H
#define __REG_EXTI_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

/**
  * @brief EXTI Base Address Definition
  */
#define EXTI_BASE                       (APB2PERIPH_BASE + 0x0400)

/**
  * @brief EXTI Registers Structure Definition
  */
typedef struct
{
    __IO uint32_t IMR;                 /*!< Interrupt Mask Register                        offset: 0x00*/
    __IO uint32_t EMR;                 /*!< Event Mask Register                            offset: 0x04*/
    __IO uint32_t RTSR;                /*!< Rising Trigger Status Register                 offset: 0x08*/
    __IO uint32_t FTSR;                /*!< Falling Trigger Status Register                offset: 0x0C*/
    __IO uint32_t SWIER;               /*!< Software Interrupt Enable Register             offset: 0x10*/
    __IO uint32_t PR;                  /*!< Pending Register                               offset: 0x14*/
} EXTI_TypeDef;

/**
  * @brief EXTI type pointer Definition
  */
#define EXTI                            ((EXTI_TypeDef *)EXTI_BASE)

/**
  * @brief EXTI_IMR Register Bit Definition
  */
#define EXTI_IMR_IMR0_Pos               (0)
#define EXTI_IMR_IMR0                   (0x01U << EXTI_IMR_IMR0_Pos)  /*!< Interrupt Mask on line 0 */
#define EXTI_IMR_IMR1_Pos               (1)
#define EXTI_IMR_IMR1                   (0x01U << EXTI_IMR_IMR1_Pos)  /*!< Interrupt Mask on line 1 */
#define EXTI_IMR_IMR2_Pos               (2)
#define EXTI_IMR_IMR2                   (0x01U << EXTI_IMR_IMR2_Pos)  /*!< Interrupt Mask on line 2 */
#define EXTI_IMR_IMR3_Pos               (3)
#define EXTI_IMR_IMR3                   (0x01U << EXTI_IMR_IMR3_Pos)  /*!< Interrupt Mask on line 3 */
#define EXTI_IMR_IMR4_Pos               (4)
#define EXTI_IMR_IMR4                   (0x01U << EXTI_IMR_IMR4_Pos)  /*!< Interrupt Mask on line 4 */
#define EXTI_IMR_IMR5_Pos               (5)
#define EXTI_IMR_IMR5                   (0x01U << EXTI_IMR_IMR5_Pos)  /*!< Interrupt Mask on line 5 */
#define EXTI_IMR_IMR6_Pos               (6)
#define EXTI_IMR_IMR6                   (0x01U << EXTI_IMR_IMR6_Pos)  /*!< Interrupt Mask on line 6 */
#define EXTI_IMR_IMR7_Pos               (7)
#define EXTI_IMR_IMR7                   (0x01U << EXTI_IMR_IMR7_Pos)  /*!< Interrupt Mask on line 7 */
#define EXTI_IMR_IMR8_Pos               (8)
#define EXTI_IMR_IMR8                   (0x01U << EXTI_IMR_IMR8_Pos)  /*!< Interrupt Mask on line 8 */
#define EXTI_IMR_IMR9_Pos               (9)
#define EXTI_IMR_IMR9                   (0x01U << EXTI_IMR_IMR9_Pos)  /*!< Interrupt Mask on line 9 */
#define EXTI_IMR_IMR10_Pos              (10)
#define EXTI_IMR_IMR10                  (0x01U << EXTI_IMR_IMR10_Pos) /*!< Interrupt Mask on line 10 */
#define EXTI_IMR_IMR11_Pos              (11)
#define EXTI_IMR_IMR11                  (0x01U << EXTI_IMR_IMR11_Pos) /*!< Interrupt Mask on line 11 */
#define EXTI_IMR_IMR12_Pos              (12)
#define EXTI_IMR_IMR12                  (0x01U << EXTI_IMR_IMR12_Pos) /*!< Interrupt Mask on line 12 */
#define EXTI_IMR_IMR13_Pos              (13)
#define EXTI_IMR_IMR13                  (0x01U << EXTI_IMR_IMR13_Pos) /*!< Interrupt Mask on line 13 */
#define EXTI_IMR_IMR14_Pos              (14)
#define EXTI_IMR_IMR14                  (0x01U << EXTI_IMR_IMR14_Pos) /*!< Interrupt Mask on line 14 */
#define EXTI_IMR_IMR15_Pos              (15)
#define EXTI_IMR_IMR15                  (0x01U << EXTI_IMR_IMR15_Pos) /*!< Interrupt Mask on line 15 */
#define EXTI_IMR_IMR16_Pos              (16)
#define EXTI_IMR_IMR16                  (0x01U << EXTI_IMR_IMR16_Pos) /*!< Interrupt Mask on line 16 */
#define EXTI_IMR_IMR17_Pos              (17)
#define EXTI_IMR_IMR17                  (0x01U << EXTI_IMR_IMR17_Pos) /*!< Interrupt Mask on line 17 */
#define EXTI_IMR_IMR18_Pos              (18)
#define EXTI_IMR_IMR18                  (0x01U << EXTI_IMR_IMR18_Pos) /*!< Interrupt Mask on line 18 */
#define EXTI_IMR_IMR19_Pos              (19)
#define EXTI_IMR_IMR19                  (0x01U << EXTI_IMR_IMR19_Pos) /*!< Interrupt Mask on line 19 */
#define EXTI_IMR_IMR20_Pos              (20)
#define EXTI_IMR_IMR20                  (0x01U << EXTI_IMR_IMR20_Pos) /*!< Interrupt Mask on line 20 */
#define EXTI_IMR_IMR21_Pos              (21)
#define EXTI_IMR_IMR21                  (0x01U << EXTI_IMR_IMR21_Pos) /*!< Interrupt Mask on line 21 */
#define EXTI_IMR_IMR22_Pos              (22)
#define EXTI_IMR_IMR22                  (0x01U << EXTI_IMR_IMR22_Pos) /*!< Interrupt Mask on line 22 */
#define EXTI_IMR_IMR23_Pos              (23)
#define EXTI_IMR_IMR23                  (0x01U << EXTI_IMR_IMR23_Pos) /*!< Interrupt Mask on line 23 */
#define EXTI_IMR_IMR24_Pos              (24)
#define EXTI_IMR_IMR24                  (0x01U << EXTI_IMR_IMR24_Pos) /*!< Interrupt Mask on line 24 */
#define EXTI_IMR_IMR25_Pos              (25)
#define EXTI_IMR_IMR25                  (0x01U << EXTI_IMR_IMR25_Pos) /*!< Interrupt Mask on line 25 */
#define EXTI_IMR_IMR26_Pos              (26)
#define EXTI_IMR_IMR26                  (0x01U << EXTI_IMR_IMR26_Pos) /*!< Interrupt Mask on line 26 */
#define EXTI_IMR_IMR27_Pos              (27)
#define EXTI_IMR_IMR27                  (0x01U << EXTI_IMR_IMR27_Pos) /*!< Interrupt Mask on line 27 */
#define EXTI_IMR_IMR28_Pos              (28)
#define EXTI_IMR_IMR28                  (0x01U << EXTI_IMR_IMR28_Pos) /*!< Interrupt Mask on line 28 */
#define EXTI_IMR_IMR29_Pos              (29)
#define EXTI_IMR_IMR29                  (0x01U << EXTI_IMR_IMR29_Pos) /*!< Interrupt Mask on line 29 */
#define EXTI_IMR_IMR30_Pos              (30)
#define EXTI_IMR_IMR30                  (0x01U << EXTI_IMR_IMR30_Pos) /*!< Interrupt Mask on line 30 */
#define EXTI_IMR_IMR31_Pos              (31)
#define EXTI_IMR_IMR31                  (0x01U << EXTI_IMR_IMR31_Pos) /*!< Interrupt Mask on line 31 */

/**
  * @brief EXTI_EMR Register Bit Definition
  */
#define EXTI_EMR_IMR0_Pos               (0)
#define EXTI_EMR_IMR0                   (0x01U << EXTI_EMR_IMR0_Pos)  /*!< Event Mask on line 0 */
#define EXTI_EMR_IMR1_Pos               (1)
#define EXTI_EMR_IMR1                   (0x01U << EXTI_EMR_IMR1_Pos)  /*!< Event Mask on line 1 */
#define EXTI_EMR_IMR2_Pos               (2)
#define EXTI_EMR_IMR2                   (0x01U << EXTI_EMR_IMR2_Pos)  /*!< Event Mask on line 2 */
#define EXTI_EMR_IMR3_Pos               (3)
#define EXTI_EMR_IMR3                   (0x01U << EXTI_EMR_IMR3_Pos)  /*!< Event Mask on line 3 */
#define EXTI_EMR_IMR4_Pos               (4)
#define EXTI_EMR_IMR4                   (0x01U << EXTI_EMR_IMR4_Pos)  /*!< Event Mask on line 4 */
#define EXTI_EMR_IMR5_Pos               (5)
#define EXTI_EMR_IMR5                   (0x01U << EXTI_EMR_IMR5_Pos)  /*!< Event Mask on line 5 */
#define EXTI_EMR_IMR6_Pos               (6)
#define EXTI_EMR_IMR6                   (0x01U << EXTI_EMR_IMR6_Pos)  /*!< Event Mask on line 6 */
#define EXTI_EMR_IMR7_Pos               (7)
#define EXTI_EMR_IMR7                   (0x01U << EXTI_EMR_IMR7_Pos)  /*!< Event Mask on line 7 */
#define EXTI_EMR_IMR8_Pos               (8)
#define EXTI_EMR_IMR8                   (0x01U << EXTI_EMR_IMR8_Pos)  /*!< Event Mask on line 8 */
#define EXTI_EMR_IMR9_Pos               (9)
#define EXTI_EMR_IMR9                   (0x01U << EXTI_EMR_IMR9_Pos)  /*!< Event Mask on line 9 */
#define EXTI_EMR_IMR10_Pos              (10)
#define EXTI_EMR_IMR10                  (0x01U << EXTI_EMR_IMR10_Pos) /*!< Event Mask on line 10 */
#define EXTI_EMR_IMR11_Pos              (11)
#define EXTI_EMR_IMR11                  (0x01U << EXTI_EMR_IMR11_Pos) /*!< Event Mask on line 11 */
#define EXTI_EMR_IMR12_Pos              (12)
#define EXTI_EMR_IMR12                  (0x01U << EXTI_EMR_IMR12_Pos) /*!< Event Mask on line 12 */
#define EXTI_EMR_IMR13_Pos              (13)
#define EXTI_EMR_IMR13                  (0x01U << EXTI_EMR_IMR13_Pos) /*!< Event Mask on line 13 */
#define EXTI_EMR_IMR14_Pos              (14)
#define EXTI_EMR_IMR14                  (0x01U << EXTI_EMR_IMR14_Pos) /*!< Event Mask on line 14 */
#define EXTI_EMR_IMR15_Pos              (15)
#define EXTI_EMR_IMR15                  (0x01U << EXTI_EMR_IMR15_Pos) /*!< Event Mask on line 15 */
#define EXTI_EMR_IMR16_Pos              (16)
#define EXTI_EMR_IMR16                  (0x01U << EXTI_EMR_IMR16_Pos) /*!< Event Mask on line 16 */
#define EXTI_EMR_IMR17_Pos              (17)
#define EXTI_EMR_IMR17                  (0x01U << EXTI_EMR_IMR17_Pos) /*!< Event Mask on line 17 */
#define EXTI_EMR_IMR18_Pos              (18)
#define EXTI_EMR_IMR18                  (0x01U << EXTI_EMR_IMR18_Pos) /*!< Event Mask on line 18 */
#define EXTI_EMR_IMR19_Pos              (19)
#define EXTI_EMR_IMR19                  (0x01U << EXTI_EMR_IMR19_Pos) /*!< Event Mask on line 19 */
#define EXTI_EMR_IMR20_Pos              (20)
#define EXTI_EMR_IMR20                  (0x01U << EXTI_EMR_IMR20_Pos) /*!< Event Mask on line 20 */
#define EXTI_EMR_IMR21_Pos              (21)
#define EXTI_EMR_IMR21                  (0x01U << EXTI_EMR_IMR21_Pos) /*!< Event Mask on line 21 */
#define EXTI_EMR_IMR22_Pos              (22)
#define EXTI_EMR_IMR22                  (0x01U << EXTI_EMR_IMR22_Pos) /*!< Event Mask on line 22 */
#define EXTI_EMR_IMR23_Pos              (23)
#define EXTI_EMR_IMR23                  (0x01U << EXTI_EMR_IMR23_Pos) /*!< Event Mask on line 23 */
#define EXTI_EMR_IMR24_Pos              (24)
#define EXTI_EMR_IMR24                  (0x01U << EXTI_EMR_IMR24_Pos) /*!< Event Mask on line 24 */
#define EXTI_EMR_IMR25_Pos              (25)
#define EXTI_EMR_IMR25                  (0x01U << EXTI_EMR_IMR25_Pos) /*!< Event Mask on line 25 */
#define EXTI_EMR_IMR26_Pos              (26)
#define EXTI_EMR_IMR26                  (0x01U << EXTI_EMR_IMR26_Pos) /*!< Event Mask on line 26 */
#define EXTI_EMR_IMR27_Pos              (27)
#define EXTI_EMR_IMR27                  (0x01U << EXTI_EMR_IMR27_Pos) /*!< Event Mask on line 27 */
#define EXTI_EMR_IMR28_Pos              (28)
#define EXTI_EMR_IMR28                  (0x01U << EXTI_EMR_IMR28_Pos) /*!< Event Mask on line 28 */
#define EXTI_EMR_IMR29_Pos              (29)
#define EXTI_EMR_IMR29                  (0x01U << EXTI_EMR_IMR29_Pos) /*!< Event Mask on line 29 */
#define EXTI_EMR_IMR30_Pos              (30)
#define EXTI_EMR_IMR30                  (0x01U << EXTI_EMR_IMR30_Pos) /*!< Event Mask on line 30 */
#define EXTI_EMR_IMR31_Pos              (31)
#define EXTI_EMR_IMR31                  (0x01U << EXTI_EMR_IMR31_Pos) /*!< Event Mask on line 31 */

/**
  * @brief EXTI_RTSR Register Bit Definition
  */
#define EXTI_RTSR_TR0_Pos               (0)
#define EXTI_RTSR_TR0                   (0x01U << EXTI_RTSR_TR0_Pos)  /*!< Rising trigger event configuration bit of line 0 */
#define EXTI_RTSR_TR1_Pos               (1)
#define EXTI_RTSR_TR1                   (0x01U << EXTI_RTSR_TR1_Pos)  /*!< Rising trigger event configuration bit of line 1 */
#define EXTI_RTSR_TR2_Pos               (2)
#define EXTI_RTSR_TR2                   (0x01U << EXTI_RTSR_TR2_Pos)  /*!< Rising trigger event configuration bit of line 2 */
#define EXTI_RTSR_TR3_Pos               (3)
#define EXTI_RTSR_TR3                   (0x01U << EXTI_RTSR_TR3_Pos)  /*!< Rising trigger event configuration bit of line 3 */
#define EXTI_RTSR_TR4_Pos               (4)
#define EXTI_RTSR_TR4                   (0x01U << EXTI_RTSR_TR4_Pos)  /*!< Rising trigger event configuration bit of line 4 */
#define EXTI_RTSR_TR5_Pos               (5)
#define EXTI_RTSR_TR5                   (0x01U << EXTI_RTSR_TR5_Pos)  /*!< Rising trigger event configuration bit of line 5 */
#define EXTI_RTSR_TR6_Pos               (6)
#define EXTI_RTSR_TR6                   (0x01U << EXTI_RTSR_TR6_Pos)  /*!< Rising trigger event configuration bit of line 6 */
#define EXTI_RTSR_TR7_Pos               (7)
#define EXTI_RTSR_TR7                   (0x01U << EXTI_RTSR_TR7_Pos)  /*!< Rising trigger event configuration bit of line 7 */
#define EXTI_RTSR_TR8_Pos               (8)
#define EXTI_RTSR_TR8                   (0x01U << EXTI_RTSR_TR8_Pos)  /*!< Rising trigger event configuration bit of line 8 */
#define EXTI_RTSR_TR9_Pos               (9)
#define EXTI_RTSR_TR9                   (0x01U << EXTI_RTSR_TR9_Pos)  /*!< Rising trigger event configuration bit of line 9 */
#define EXTI_RTSR_TR10_Pos              (10)
#define EXTI_RTSR_TR10                  (0x01U << EXTI_RTSR_TR10_Pos) /*!< Rising trigger event configuration bit of line 10 */
#define EXTI_RTSR_TR11_Pos              (11)
#define EXTI_RTSR_TR11                  (0x01U << EXTI_RTSR_TR11_Pos) /*!< Rising trigger event configuration bit of line 11 */
#define EXTI_RTSR_TR12_Pos              (12)
#define EXTI_RTSR_TR12                  (0x01U << EXTI_RTSR_TR12_Pos) /*!< Rising trigger event configuration bit of line 12 */
#define EXTI_RTSR_TR13_Pos              (13)
#define EXTI_RTSR_TR13                  (0x01U << EXTI_RTSR_TR13_Pos) /*!< Rising trigger event configuration bit of line 13 */
#define EXTI_RTSR_TR14_Pos              (14)
#define EXTI_RTSR_TR14                  (0x01U << EXTI_RTSR_TR14_Pos) /*!< Rising trigger event configuration bit of line 14 */
#define EXTI_RTSR_TR15_Pos              (15)
#define EXTI_RTSR_TR15                  (0x01U << EXTI_RTSR_TR15_Pos) /*!< Rising trigger event configuration bit of line 15 */
#define EXTI_RTSR_TR16_Pos              (16)
#define EXTI_RTSR_TR16                  (0x01U << EXTI_RTSR_TR16_Pos) /*!< Rising trigger event configuration bit of line 16 */
#define EXTI_RTSR_TR17_Pos              (17)
#define EXTI_RTSR_TR17                  (0x01U << EXTI_RTSR_TR17_Pos) /*!< Rising trigger event configuration bit of line 17 */
#define EXTI_RTSR_TR18_Pos              (18)
#define EXTI_RTSR_TR18                  (0x01U << EXTI_RTSR_TR18_Pos) /*!< Rising trigger event configuration bit of line 18 */
#define EXTI_RTSR_TR19_Pos              (19)
#define EXTI_RTSR_TR19                  (0x01U << EXTI_RTSR_TR19_Pos) /*!< Rising trigger event configuration bit of line 19 */
#define EXTI_RTSR_TR20_Pos              (20)
#define EXTI_RTSR_TR20                  (0x01U << EXTI_RTSR_TR20_Pos) /*!< Rising trigger event configuration bit of line 20 */
#define EXTI_RTSR_TR21_Pos              (21)
#define EXTI_RTSR_TR21                  (0x01U << EXTI_RTSR_TR21_Pos) /*!< Rising trigger event configuration bit of line 21 */
#define EXTI_RTSR_TR22_Pos              (22)
#define EXTI_RTSR_TR22                  (0x01U << EXTI_RTSR_TR22_Pos) /*!< Rising trigger event configuration bit of line 22 */
#define EXTI_RTSR_TR23_Pos              (23)
#define EXTI_RTSR_TR23                  (0x01U << EXTI_RTSR_TR23_Pos) /*!< Rising trigger event configuration bit of line 23 */
#define EXTI_RTSR_TR24_Pos              (24)
#define EXTI_RTSR_TR24                  (0x01U << EXTI_RTSR_TR24_Pos) /*!< Rising trigger event configuration bit of line 24 */
#define EXTI_RTSR_TR25_Pos              (25)
#define EXTI_RTSR_TR25                  (0x01U << EXTI_RTSR_TR25_Pos) /*!< Rising trigger event configuration bit of line 25 */
#define EXTI_RTSR_TR26_Pos              (26)
#define EXTI_RTSR_TR26                  (0x01U << EXTI_RTSR_TR26_Pos) /*!< Rising trigger event configuration bit of line 26 */
#define EXTI_RTSR_TR27_Pos              (27)
#define EXTI_RTSR_TR27                  (0x01U << EXTI_RTSR_TR27_Pos) /*!< Rising trigger event configuration bit of line 27 */
#define EXTI_RTSR_TR28_Pos              (28)
#define EXTI_RTSR_TR28                  (0x01U << EXTI_RTSR_TR28_Pos) /*!< Rising trigger event configuration bit of line 28 */
#define EXTI_RTSR_TR29_Pos              (29)
#define EXTI_RTSR_TR29                  (0x01U << EXTI_RTSR_TR29_Pos) /*!< Rising trigger event configuration bit of line 29 */
#define EXTI_RTSR_TR30_Pos              (30)
#define EXTI_RTSR_TR30                  (0x01U << EXTI_RTSR_TR30_Pos) /*!< Rising trigger event configuration bit of line 30 */
#define EXTI_RTSR_TR31_Pos              (31)
#define EXTI_RTSR_TR31                  (0x01U << EXTI_RTSR_TR31_Pos) /*!< Rising trigger event configuration bit of line 31 */

/**
  * @brief EXTI_FTSR Register Bit Definition
  */
#define EXTI_FTSR_TR0_Pos               (0)
#define EXTI_FTSR_TR0                   (0x01U << EXTI_FTSR_TR0_Pos)  /*!< Falling trigger event configuration bit of line 0 */
#define EXTI_FTSR_TR1_Pos               (1)
#define EXTI_FTSR_TR1                   (0x01U << EXTI_FTSR_TR1_Pos)  /*!< Falling trigger event configuration bit of line 1 */
#define EXTI_FTSR_TR2_Pos               (2)
#define EXTI_FTSR_TR2                   (0x01U << EXTI_FTSR_TR2_Pos)  /*!< Falling trigger event configuration bit of line 2 */
#define EXTI_FTSR_TR3_Pos               (3)
#define EXTI_FTSR_TR3                   (0x01U << EXTI_FTSR_TR3_Pos)  /*!< Falling trigger event configuration bit of line 3 */
#define EXTI_FTSR_TR4_Pos               (4)
#define EXTI_FTSR_TR4                   (0x01U << EXTI_FTSR_TR4_Pos)  /*!< Falling trigger event configuration bit of line 4 */
#define EXTI_FTSR_TR5_Pos               (5)
#define EXTI_FTSR_TR5                   (0x01U << EXTI_FTSR_TR5_Pos)  /*!< Falling trigger event configuration bit of line 5 */
#define EXTI_FTSR_TR6_Pos               (6)
#define EXTI_FTSR_TR6                   (0x01U << EXTI_FTSR_TR6_Pos)  /*!< Falling trigger event configuration bit of line 6 */
#define EXTI_FTSR_TR7_Pos               (7)
#define EXTI_FTSR_TR7                   (0x01U << EXTI_FTSR_TR7_Pos)  /*!< Falling trigger event configuration bit of line 7 */
#define EXTI_FTSR_TR8_Pos               (8)
#define EXTI_FTSR_TR8                   (0x01U << EXTI_FTSR_TR8_Pos)  /*!< Falling trigger event configuration bit of line 8 */
#define EXTI_FTSR_TR9_Pos               (9)
#define EXTI_FTSR_TR9                   (0x01U << EXTI_FTSR_TR9_Pos)  /*!< Falling trigger event configuration bit of line 9 */
#define EXTI_FTSR_TR10_Pos              (10)
#define EXTI_FTSR_TR10                  (0x01U << EXTI_FTSR_TR10_Pos) /*!< Falling trigger event configuration bit of line 10 */
#define EXTI_FTSR_TR11_Pos              (11)
#define EXTI_FTSR_TR11                  (0x01U << EXTI_FTSR_TR11_Pos) /*!< Falling trigger event configuration bit of line 11 */
#define EXTI_FTSR_TR12_Pos              (12)
#define EXTI_FTSR_TR12                  (0x01U << EXTI_FTSR_TR12_Pos) /*!< Falling trigger event configuration bit of line 12 */
#define EXTI_FTSR_TR13_Pos              (13)
#define EXTI_FTSR_TR13                  (0x01U << EXTI_FTSR_TR13_Pos) /*!< Falling trigger event configuration bit of line 13 */
#define EXTI_FTSR_TR14_Pos              (14)
#define EXTI_FTSR_TR14                  (0x01U << EXTI_FTSR_TR14_Pos) /*!< Falling trigger event configuration bit of line 14 */
#define EXTI_FTSR_TR15_Pos              (15)
#define EXTI_FTSR_TR15                  (0x01U << EXTI_FTSR_TR15_Pos) /*!< Falling trigger event configuration bit of line 15 */
#define EXTI_FTSR_TR16_Pos              (16)
#define EXTI_FTSR_TR16                  (0x01U << EXTI_FTSR_TR16_Pos) /*!< Falling trigger event configuration bit of line 16 */
#define EXTI_FTSR_TR17_Pos              (17)
#define EXTI_FTSR_TR17                  (0x01U << EXTI_FTSR_TR17_Pos) /*!< Falling trigger event configuration bit of line 17 */
#define EXTI_FTSR_TR18_Pos              (18)
#define EXTI_FTSR_TR18                  (0x01U << EXTI_FTSR_TR18_Pos) /*!< Falling trigger event configuration bit of line 18 */
#define EXTI_FTSR_TR19_Pos              (19)
#define EXTI_FTSR_TR19                  (0x01U << EXTI_FTSR_TR19_Pos) /*!< Falling trigger event configuration bit of line 19 */
#define EXTI_FTSR_TR20_Pos              (20)
#define EXTI_FTSR_TR20                  (0x01U << EXTI_FTSR_TR20_Pos) /*!< Falling trigger event configuration bit of line 20 */
#define EXTI_FTSR_TR21_Pos              (21)
#define EXTI_FTSR_TR21                  (0x01U << EXTI_FTSR_TR21_Pos) /*!< Falling trigger event configuration bit of line 21 */
#define EXTI_FTSR_TR22_Pos              (22)
#define EXTI_FTSR_TR22                  (0x01U << EXTI_FTSR_TR22_Pos) /*!< Falling trigger event configuration bit of line 22 */
#define EXTI_FTSR_TR23_Pos              (23)
#define EXTI_FTSR_TR23                  (0x01U << EXTI_FTSR_TR23_Pos) /*!< Falling trigger event configuration bit of line 23 */
#define EXTI_FTSR_TR24_Pos              (24)
#define EXTI_FTSR_TR24                  (0x01U << EXTI_FTSR_TR24_Pos) /*!< Falling trigger event configuration bit of line 24 */
#define EXTI_FTSR_TR25_Pos              (25)
#define EXTI_FTSR_TR25                  (0x01U << EXTI_FTSR_TR25_Pos) /*!< Falling trigger event configuration bit of line 25 */
#define EXTI_FTSR_TR26_Pos              (26)
#define EXTI_FTSR_TR26                  (0x01U << EXTI_FTSR_TR26_Pos) /*!< Falling trigger event configuration bit of line 26 */
#define EXTI_FTSR_TR27_Pos              (27)
#define EXTI_FTSR_TR27                  (0x01U << EXTI_FTSR_TR27_Pos) /*!< Falling trigger event configuration bit of line 27 */
#define EXTI_FTSR_TR28_Pos              (28)
#define EXTI_FTSR_TR28                  (0x01U << EXTI_FTSR_TR28_Pos) /*!< Falling trigger event configuration bit of line 28 */
#define EXTI_FTSR_TR29_Pos              (29)
#define EXTI_FTSR_TR29                  (0x01U << EXTI_FTSR_TR29_Pos) /*!< Falling trigger event configuration bit of line 29 */
#define EXTI_FTSR_TR30_Pos              (30)
#define EXTI_FTSR_TR30                  (0x01U << EXTI_FTSR_TR30_Pos) /*!< Falling trigger event configuration bit of line 30 */
#define EXTI_FTSR_TR31_Pos              (31)
#define EXTI_FTSR_TR31                  (0x01U << EXTI_FTSR_TR31_Pos) /*!< Falling trigger event configuration bit of line 31 */

/**
  * @brief EXTI_SWIER Register Bit Definition
  */
#define EXTI_SWIER_SWIER0_Pos           (0)
#define EXTI_SWIER_SWIER0               (0x01U << EXTI_SWIER_SWIER0_Pos)  /*!< Software Interrupt on line  0 */
#define EXTI_SWIER_SWIER1_Pos           (1)
#define EXTI_SWIER_SWIER1               (0x01U << EXTI_SWIER_SWIER1_Pos)  /*!< Software Interrupt on line  1 */
#define EXTI_SWIER_SWIER2_Pos           (2)
#define EXTI_SWIER_SWIER2               (0x01U << EXTI_SWIER_SWIER2_Pos)  /*!< Software Interrupt on line  2 */
#define EXTI_SWIER_SWIER3_Pos           (3)
#define EXTI_SWIER_SWIER3               (0x01U << EXTI_SWIER_SWIER3_Pos)  /*!< Software Interrupt on line  3 */
#define EXTI_SWIER_SWIER4_Pos           (4)
#define EXTI_SWIER_SWIER4               (0x01U << EXTI_SWIER_SWIER4_Pos)  /*!< Software Interrupt on line  4 */
#define EXTI_SWIER_SWIER5_Pos           (5)
#define EXTI_SWIER_SWIER5               (0x01U << EXTI_SWIER_SWIER5_Pos)  /*!< Software Interrupt on line  5 */
#define EXTI_SWIER_SWIER6_Pos           (6)
#define EXTI_SWIER_SWIER6               (0x01U << EXTI_SWIER_SWIER6_Pos)  /*!< Software Interrupt on line  6 */
#define EXTI_SWIER_SWIER7_Pos           (7)
#define EXTI_SWIER_SWIER7               (0x01U << EXTI_SWIER_SWIER7_Pos)  /*!< Software Interrupt on line  7 */
#define EXTI_SWIER_SWIER8_Pos           (8)
#define EXTI_SWIER_SWIER8               (0x01U << EXTI_SWIER_SWIER8_Pos)  /*!< Software Interrupt on line  8 */
#define EXTI_SWIER_SWIER9_Pos           (9)
#define EXTI_SWIER_SWIER9               (0x01U << EXTI_SWIER_SWIER9_Pos)  /*!< Software Interrupt on line  9 */
#define EXTI_SWIER_SWIER10_Pos          (10)
#define EXTI_SWIER_SWIER10              (0x01U << EXTI_SWIER_SWIER10_Pos) /*!< Software Interrupt on line  10 */
#define EXTI_SWIER_SWIER11_Pos          (11)
#define EXTI_SWIER_SWIER11              (0x01U << EXTI_SWIER_SWIER11_Pos) /*!< Software Interrupt on line  11 */
#define EXTI_SWIER_SWIER12_Pos          (12)
#define EXTI_SWIER_SWIER12              (0x01U << EXTI_SWIER_SWIER12_Pos) /*!< Software Interrupt on line  12 */
#define EXTI_SWIER_SWIER13_Pos          (13)
#define EXTI_SWIER_SWIER13              (0x01U << EXTI_SWIER_SWIER13_Pos) /*!< Software Interrupt on line  13 */
#define EXTI_SWIER_SWIER14_Pos          (14)
#define EXTI_SWIER_SWIER14              (0x01U << EXTI_SWIER_SWIER14_Pos) /*!< Software Interrupt on line  14 */
#define EXTI_SWIER_SWIER15_Pos          (15)
#define EXTI_SWIER_SWIER15              (0x01U << EXTI_SWIER_SWIER15_Pos) /*!< Software Interrupt on line  15 */
#define EXTI_SWIER_SWIER16_Pos          (16)
#define EXTI_SWIER_SWIER16              (0x01U << EXTI_SWIER_SWIER16_Pos) /*!< Software Interrupt on line  16 */
#define EXTI_SWIER_SWIER17_Pos          (17)
#define EXTI_SWIER_SWIER17              (0x01U << EXTI_SWIER_SWIER17_Pos) /*!< Software Interrupt on line  17 */
#define EXTI_SWIER_SWIER18_Pos          (18)
#define EXTI_SWIER_SWIER18              (0x01U << EXTI_SWIER_SWIER18_Pos) /*!< Software Interrupt on line  18 */
#define EXTI_SWIER_SWIER19_Pos          (19)
#define EXTI_SWIER_SWIER19              (0x01U << EXTI_SWIER_SWIER19_Pos) /*!< Software Interrupt on line  19 */
#define EXTI_SWIER_SWIER20_Pos          (20)
#define EXTI_SWIER_SWIER20              (0x01U << EXTI_SWIER_SWIER20_Pos) /*!< Software Interrupt on line  20 */
#define EXTI_SWIER_SWIER21_Pos          (21)
#define EXTI_SWIER_SWIER21              (0x01U << EXTI_SWIER_SWIER21_Pos) /*!< Software Interrupt on line  21 */
#define EXTI_SWIER_SWIER22_Pos          (22)
#define EXTI_SWIER_SWIER22              (0x01U << EXTI_SWIER_SWIER22_Pos) /*!< Software Interrupt on line  22 */
#define EXTI_SWIER_SWIER23_Pos          (23)
#define EXTI_SWIER_SWIER23              (0x01U << EXTI_SWIER_SWIER23_Pos) /*!< Software Interrupt on line  23 */
#define EXTI_SWIER_SWIER24_Pos          (24)
#define EXTI_SWIER_SWIER24              (0x01U << EXTI_SWIER_SWIER24_Pos) /*!< Software Interrupt on line  24 */
#define EXTI_SWIER_SWIER25_Pos          (25)
#define EXTI_SWIER_SWIER25              (0x01U << EXTI_SWIER_SWIER25_Pos) /*!< Software Interrupt on line  25 */
#define EXTI_SWIER_SWIER26_Pos          (26)
#define EXTI_SWIER_SWIER26              (0x01U << EXTI_SWIER_SWIER26_Pos) /*!< Software Interrupt on line  26 */
#define EXTI_SWIER_SWIER27_Pos          (27)
#define EXTI_SWIER_SWIER27              (0x01U << EXTI_SWIER_SWIER27_Pos) /*!< Software Interrupt on line  27 */
#define EXTI_SWIER_SWIER28_Pos          (28)
#define EXTI_SWIER_SWIER28              (0x01U << EXTI_SWIER_SWIER28_Pos) /*!< Software Interrupt on line  28 */
#define EXTI_SWIER_SWIER29_Pos          (29)
#define EXTI_SWIER_SWIER29              (0x01U << EXTI_SWIER_SWIER29_Pos) /*!< Software Interrupt on line  29 */
#define EXTI_SWIER_SWIER30_Pos          (30)
#define EXTI_SWIER_SWIER30              (0x01U << EXTI_SWIER_SWIER30_Pos) /*!< Software Interrupt on line  30 */
#define EXTI_SWIER_SWIER31_Pos          (31)
#define EXTI_SWIER_SWIER31              (0x01U << EXTI_SWIER_SWIER31_Pos) /*!< Software Interrupt on line  31 */

/**
  * @brief EXTI_PR Register Bit Definition
  */
#define EXTI_PR_PR0_Pos                 (0)
#define EXTI_PR_PR0                     (0x01U << EXTI_PR_PR0_Pos)  /*!< Pending bit 0 */
#define EXTI_PR_PR1_Pos                 (1)
#define EXTI_PR_PR1                     (0x01U << EXTI_PR_PR1_Pos)  /*!< Pending bit 1 */
#define EXTI_PR_PR2_Pos                 (2)
#define EXTI_PR_PR2                     (0x01U << EXTI_PR_PR2_Pos)  /*!< Pending bit 2 */
#define EXTI_PR_PR3_Pos                 (3)
#define EXTI_PR_PR3                     (0x01U << EXTI_PR_PR3_Pos)  /*!< Pending bit 3 */
#define EXTI_PR_PR4_Pos                 (4)
#define EXTI_PR_PR4                     (0x01U << EXTI_PR_PR4_Pos)  /*!< Pending bit 4 */
#define EXTI_PR_PR5_Pos                 (5)
#define EXTI_PR_PR5                     (0x01U << EXTI_PR_PR5_Pos)  /*!< Pending bit 5 */
#define EXTI_PR_PR6_Pos                 (6)
#define EXTI_PR_PR6                     (0x01U << EXTI_PR_PR6_Pos)  /*!< Pending bit 6 */
#define EXTI_PR_PR7_Pos                 (7)
#define EXTI_PR_PR7                     (0x01U << EXTI_PR_PR7_Pos)  /*!< Pending bit 7 */
#define EXTI_PR_PR8_Pos                 (8)
#define EXTI_PR_PR8                     (0x01U << EXTI_PR_PR8_Pos)  /*!< Pending bit 8 */
#define EXTI_PR_PR9_Pos                 (9)
#define EXTI_PR_PR9                     (0x01U << EXTI_PR_PR9_Pos)  /*!< Pending bit 9 */
#define EXTI_PR_PR10_Pos                (10)
#define EXTI_PR_PR10                    (0x01U << EXTI_PR_PR10_Pos) /*!< Pending bit 10 */
#define EXTI_PR_PR11_Pos                (11)
#define EXTI_PR_PR11                    (0x01U << EXTI_PR_PR11_Pos) /*!< Pending bit 11 */
#define EXTI_PR_PR12_Pos                (12)
#define EXTI_PR_PR12                    (0x01U << EXTI_PR_PR12_Pos) /*!< Pending bit 12 */
#define EXTI_PR_PR13_Pos                (13)
#define EXTI_PR_PR13                    (0x01U << EXTI_PR_PR13_Pos) /*!< Pending bit 13 */
#define EXTI_PR_PR14_Pos                (14)
#define EXTI_PR_PR14                    (0x01U << EXTI_PR_PR14_Pos) /*!< Pending bit 14 */
#define EXTI_PR_PR15_Pos                (15)
#define EXTI_PR_PR15                    (0x01U << EXTI_PR_PR15_Pos) /*!< Pending bit 15 */
#define EXTI_PR_PR16_Pos                (16)
#define EXTI_PR_PR16                    (0x01U << EXTI_PR_PR16_Pos) /*!< Pending bit 16 */
#define EXTI_PR_PR17_Pos                (17)
#define EXTI_PR_PR17                    (0x01U << EXTI_PR_PR17_Pos) /*!< Pending bit 17 */
#define EXTI_PR_PR18_Pos                (18)
#define EXTI_PR_PR18                    (0x01U << EXTI_PR_PR18_Pos) /*!< Pending bit 18 */
#define EXTI_PR_PR19_Pos                (19)
#define EXTI_PR_PR19                    (0x01U << EXTI_PR_PR19_Pos) /*!< Pending bit 19 */
#define EXTI_PR_PR20_Pos                (20)
#define EXTI_PR_PR20                    (0x01U << EXTI_PR_PR20_Pos) /*!< Pending bit 20 */
#define EXTI_PR_PR21_Pos                (21)
#define EXTI_PR_PR21                    (0x01U << EXTI_PR_PR21_Pos) /*!< Pending bit 21 */
#define EXTI_PR_PR22_Pos                (22)
#define EXTI_PR_PR22                    (0x01U << EXTI_PR_PR22_Pos) /*!< Pending bit 22 */
#define EXTI_PR_PR23_Pos                (23)
#define EXTI_PR_PR23                    (0x01U << EXTI_PR_PR23_Pos) /*!< Pending bit 23 */
#define EXTI_PR_PR24_Pos                (24)
#define EXTI_PR_PR24                    (0x01U << EXTI_PR_PR24_Pos) /*!< Pending bit 24 */
#define EXTI_PR_PR25_Pos                (25)
#define EXTI_PR_PR25                    (0x01U << EXTI_PR_PR25_Pos) /*!< Pending bit 25 */
#define EXTI_PR_PR26_Pos                (26)
#define EXTI_PR_PR26                    (0x01U << EXTI_PR_PR26_Pos) /*!< Pending bit 26 */
#define EXTI_PR_PR27_Pos                (27)
#define EXTI_PR_PR27                    (0x01U << EXTI_PR_PR27_Pos) /*!< Pending bit 27 */
#define EXTI_PR_PR28_Pos                (28)
#define EXTI_PR_PR28                    (0x01U << EXTI_PR_PR28_Pos) /*!< Pending bit 28 */
#define EXTI_PR_PR29_Pos                (29)
#define EXTI_PR_PR29                    (0x01U << EXTI_PR_PR29_Pos) /*!< Pending bit 29 */
#define EXTI_PR_PR30_Pos                (30)
#define EXTI_PR_PR30                    (0x01U << EXTI_PR_PR30_Pos) /*!< Pending bit 30 */
#define EXTI_PR_PR31_Pos                (31)
#define EXTI_PR_PR31                    (0x01U << EXTI_PR_PR31_Pos) /*!< Pending bit 31 */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_flash.h inlined. */
/***********************************************************************************************************************
    @file     reg_flash.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_FLASH_H
#define __REG_FLASH_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

/**
  * @brief  MM32 MCU Memory/Peripherals mapping
  */
#define FLASH_BASE                      (0x08000000U)              /*!< FLASH base address in the alias region */
#define SRAM_BASE                       (0x20000000U)              /*!< SRAM base address in the alias region */

/**
  * @brief FLASH Base Address Definition
  */
#define FLASH_REG_BASE                  (AHB1PERIPH_BASE + 0x2000) /*!< Base Address: 0x40022000 */

/**
  * @brief OPTB Base Address Definition
  */
#define OB_BASE                         (0x1FFFF800U)              /*!< Flash Option Bytes base address */

/**
  * @brief FLASH Registers Structure Definition
  */
typedef struct
{
    __IO uint32_t ACR;                 /*!< Access control Register                        offset: 0x00 */
    __IO uint32_t KEYR;                /*!< Key Register                                   offset: 0x04 */
    __IO uint32_t OPTKEYR;             /*!< Option byte key Register                       offset: 0x08 */
    __IO uint32_t SR;                  /*!< State Register                                 offset: 0x0C */
    __IO uint32_t CR;                  /*!< Control Register                               offset: 0x10 */
    __IO uint32_t AR;                  /*!< Address Register                               offset: 0x14 */
    __IO uint32_t RESERVED0x18;        /*!< RESERVED                                       offset: 0x18 */
    __IO uint32_t OBR;                 /*!< Option bytes Register                          offset: 0x1C */
    __IO uint32_t WRPR;                /*!< Write protect Register                         offset: 0x20 */
    __IO uint32_t RESERVED0x24[71];    /*!< RESERVED                                       offset: 0x24-0x13C */
    __IO uint32_t ECC_CR;              /*!< Option bytes Register                          offset: 0x140 */
    __IO uint32_t ECC_PR;              /*!< Write protect Register                         offset: 0x144 */
    __IO uint32_t ECC_EER;             /*!< Option bytes Register                          offset: 0x148 */
    __IO uint32_t ECC_SR;              /*!< Write protect Register                         offset: 0x14C */
    __IO uint32_t ECC_ADDRR;           /*!< Option bytes Register                          offset: 0x150 */
    __IO uint32_t ECC_SYNR;            /*!< Write protect Register                         offset: 0x154 */
    __IO uint32_t ECC_DLR;             /*!< Option bytes Register                          offset: 0x158 */
    __IO uint32_t ECC_DHR;             /*!< Write protect Register                         offset: 0x15C */
} FLASH_TypeDef;

/**
  * @brief  OPT Structure Definition
  */
typedef struct
{
    __IO uint16_t RDP;                 /*!< Read Protect,                                  offset: 0x00 */
    __IO uint16_t USER;                /*!< User option byte,                              offset: 0x02 */
    __IO uint16_t Data0;               /*!< User data 0,                                   offset: 0x04 */
    __IO uint16_t Data1;               /*!< User data 1,                                   offset: 0x06 */
    __IO uint16_t WRP0;                /*!< Flash write protection option byte 0,          offset: 0x08 */
    __IO uint16_t WRP1;                /*!< Flash write protection option byte 1,          offset: 0x0A */
    __IO uint16_t WRP2;                /*!< Flash write protection option byte 2,          offset: 0x0C */
    __IO uint16_t WRP3;                /*!< Flash write protection option byte 3,          offset: 0x0E */
    __IO uint16_t RESERVED0x10[20];    /*!< RESERVED                                       offset: 0x10-0x36 */
    __IO uint16_t Boot_addr1;          /*!< Boot_addr[7:0]                                 offset: 0x38 */
    __IO uint16_t Boot_addr2;          /*!< Boot_addr[15:8]                                offset: 0x3A */
    __IO uint16_t Boot_addr3;          /*!< Boot_addr[23:16]                               offset: 0x3C */
    __IO uint16_t Boot_addr4;          /*!< Boot_addr[31:24]                               offset: 0x3E */
} OB_TypeDef;

/**
  * @brief  CACHE BYTES Structure Definition
  */

/**
  * @brief FLASH type pointer Definition
  */
#define FLASH                           ((FLASH_TypeDef *)FLASH_REG_BASE)

/**
  * @brief OPTB type pointer Definition
  */
#define OB                              ((OB_TypeDef *)OB_BASE)

/**
  * @brief FLASH_ACR Register Bit Definition
  */
#define FLASH_ACR_LATENCY_Pos           (0)
#define FLASH_ACR_LATENCY_Msk           (0x07U << FLASH_ACR_LATENCY_Pos) /*!< LATENCY[2:0] bits (Latency) */
#define FLASH_ACR_LATENCY_0             (0x00U << FLASH_ACR_LATENCY_Pos) /*!< 0 waiting state */
#define FLASH_ACR_LATENCY_1             (0x01U << FLASH_ACR_LATENCY_Pos) /*!< 1 waiting state */
#define FLASH_ACR_LATENCY_2             (0x02U << FLASH_ACR_LATENCY_Pos) /*!< 2 waiting state */
#define FLASH_ACR_LATENCY_3             (0x03U << FLASH_ACR_LATENCY_Pos) /*!< 3 waiting state */
#define FLASH_ACR_LATENCY_4             (0x04U << FLASH_ACR_LATENCY_Pos) /*!< 4 waiting state */
#define FLASH_ACR_LATENCY_5             (0x05U << FLASH_ACR_LATENCY_Pos) /*!< 5 waiting state */
#define FLASH_ACR_LATENCY_6             (0x06U << FLASH_ACR_LATENCY_Pos) /*!< 6 waiting state */
#define FLASH_ACR_LATENCY_7             (0x07U << FLASH_ACR_LATENCY_Pos) /*!< 7 waiting state */

/**
  * @brief FLASH_KEYR Register Bit Definition
  */
#define FLASH_KEYR_FKEYR_Pos            (0)
#define FLASH_KEYR_FKEYR_Msk            (0xFFFFFFFFU << FLASH_KEYR_FKEYR_Pos) /*!< FLASH Key */

/**
  * @brief FLASH_OPTKEYR Register Bit Definition
  */
#define FLASH_OPTKEYR_Pos               (0)
#define FLASH_OPTKEYR_Msk               (0xFFFFFFFFU << FLASH_OPTKEYR_Pos) /*!< Option Byte Key */

/**
  * @brief FLASH_SR Register Bit Definition
  */
#define FLASH_SR_BSY_Pos                (0)
#define FLASH_SR_BSY_Msk                (0x01U << FLASH_SR_BSY_Pos)      /*!< Busy */
#define FLASH_SR_PGERR_Pos              (2)
#define FLASH_SR_PGERR_Msk              (0x01U << FLASH_SR_PGERR_Pos)    /*!< Programming Error */
#define FLASH_SR_WRPRTERR_Pos           (4)
#define FLASH_SR_WRPRTERR_Msk           (0x01U << FLASH_SR_WRPRTERR_Pos) /*!< Write Protection Error */
#define FLASH_SR_EOP_Pos                (5)
#define FLASH_SR_EOP_Msk                (0x01U << FLASH_SR_EOP_Pos)      /*!< End of operation */
#define FLASH_SR_ECCERR_Pos             (6)
#define FLASH_SR_ECCERR_Msk             (0x01U << FLASH_SR_ECCERR_Pos)   /*!< Ecc Programming error */

/**
  * @brief FLASH_CR Register Bit Definition
  */
#define FLASH_CR_PG_Pos                 (0)
#define FLASH_CR_PG_Msk                 (0x01U << FLASH_CR_PG_Pos)     /*!< Programming */
#define FLASH_CR_PER_Pos                (1)
#define FLASH_CR_PER_Msk                (0x01U << FLASH_CR_PER_Pos)    /*!< Page Erase */
#define FLASH_CR_MER_Pos                (2)
#define FLASH_CR_MER_Msk                (0x01U << FLASH_CR_MER_Pos)    /*!< Mass Erase */
#define FLASH_CR_OPTPG_Pos              (4)
#define FLASH_CR_OPTPG_Msk              (0x01U << FLASH_CR_OPTPG_Pos)  /*!< Option Byte Programming */
#define FLASH_CR_OPTER_Pos              (5)
#define FLASH_CR_OPTER_Msk              (0x01U << FLASH_CR_OPTER_Pos)  /*!< Option Byte Erase */
#define FLASH_CR_STRT_Pos               (6)
#define FLASH_CR_STRT_Msk               (0x01U << FLASH_CR_STRT_Pos)   /*!< Start */
#define FLASH_CR_LOCK_Pos               (7)
#define FLASH_CR_LOCK_Msk               (0x01U << FLASH_CR_LOCK_Pos)   /*!< Lock */
#define FLASH_CR_OPTWRE_Pos             (9)
#define FLASH_CR_OPTWRE_Msk             (0x01U << FLASH_CR_OPTWRE_Pos) /*!< Option Bytes Write Enable */

/**
  * @brief FLASH_AR Register Bit Definition
  */
#define FLASH_AR_FAR_Pos                (0)
#define FLASH_AR_FAR_Msk                (0xFFFFFFFFU << FLASH_AR_FAR_Pos) /*!< Flash Address */

/**
  * @brief FLASH_OBR Register Bit Definition
  */
#define FLASH_OBR_OPTERR_Pos            (0)
#define FLASH_OBR_OPTERR_Msk            (0x01U << FLASH_OBR_OPTERR_Pos)      /*!< Option Byte Error */
#define FLASH_OBR_RDPRT_Pos             (1)
#define FLASH_OBR_RDPRT_Msk             (0x01U << FLASH_OBR_RDPRT_Pos)       /*!<  Read protection level status */

#define FLASH_OBR_USER_Pos              (2)
#define FLASH_OBR_USER_Msk              (0xFFU << FLASH_OBR_USER_Pos)        /*!< User Option Bytes */

#define FLASH_OBR_WDG_SW                (0x01U << FLASH_OBR_USER_Pos)        /*!< WDG_SW */
#define FLASH_OBR_RST_STOP              (0x02U << FLASH_OBR_USER_Pos)        /*!< nRST_STOP */
#define FLASH_OBR_RST_STDBY             (0x04U << FLASH_OBR_USER_Pos)        /*!< nRST_STDBY */

#define FLASH_OBR_FLASH_ECCEN           (0x20U << FLASH_OBR_FLASH_ECCEN_Pos) /*!< FLASH ECC Enable */
#define FLASH_OBR_SRAM_ECCEN            (0x40U << FLASH_OBR_SRAM_ECCEN_Pos)  /*!< SRAM ECC Enable */

#define FLASH_OBR_Data0_Pos             (10)
#define FLASH_OBR_Data0_Msk             (0xFFU << FLASH_OBR_Data0_Pos)       /*!< User data storage option byte */
#define FLASH_OBR_Data1_Pos             (18)
#define FLASH_OBR_Data1_Msk             (0xFFU << FLASH_OBR_Data1_Pos)       /*!< User data storage option byte */

/**
  * @brief FLASH_WRPR Register Bit Definition
  */
#define FLASH_WRPR_WRP_Pos              (0)
#define FLASH_WRPR_WRP_Msk              (0xFFFFFFFFU << FLASH_WRPR_WRP_Pos) /*!< Write Protect */

/**
  * @brief FLASH_ECC_CR Register Bit Definition
  */
#define FLASH_ECC_CR_RERR_Pos           (1)
#define FLASH_ECC_CR_RERR_Msk           (0x01U << FLASH_ECC_CR_RERR_Pos) /*!< Check whether the error information for the ECC_ADDRR, ECC_DR, ECC_SYNR register is updated */

/**
  * @brief FLASH_ECC_PR Register Bit Definition
  */
#define FLASH_ECC_PR_PRC_Pos            (0)
#define FLASH_ECC_PR_PRC_Msk            (0x01U << FLASH_ECC_PR_PRC_Pos) /*!< ECC_CR write is enabled */

/**
  * @brief FLASH_ECC_EER Register Bit Definition
  */
#define FLASH_ECC_EER_1BITIE_Pos        (0)
#define FLASH_ECC_EER_1BITIE_Msk        (0x01U << FLASH_ECC_EER_1BITIE_Pos) /*!< An event request is generated when a 1-bit ECC error occurs */
#define FLASH_ECC_EER_2BITIE_Pos        (1)
#define FLASH_ECC_EER_2BITIE_Msk        (0x01U << FLASH_ECC_EER_2BITIE_Pos) /*!< An event request is generated when a 2-bit ECC error occurs */

/**
  * @brief FLASH_ECC_SR Register Bit Definition
  */
#define FLASH_ECC_SR_1BITF_Pos          (0)
#define FLASH_ECC_SR_1BITF_Msk          (0x01U << FLASH_ECC_SR_1BITF_Pos) /*!< Set when a 1-bit ECC error occurs */
#define FLASH_ECC_SR_2BITF_Pos          (1)
#define FLASH_ECC_SR_2BITF_Msk          (0x01U << FLASH_ECC_SR_2BITF_Pos) /*!< Set when a 2-bit ECC error occurs */

/**
  * @brief FLASH_ECC_ADDRR Register Bit Definition
  */
#define FLASH_ECC_ADDRR_ADDR_Pos        (0)
#define FLASH_ECC_ADDRR_ADDR_Msk        (0xFFFFFFFFU << FLASH_ECC_ADDRR_ADDR_Pos) /*!< ECC error data address generated */

/**
  * @brief FLASH_ECC_SYNR Register Bit Definition
  */
#define FLASH_ECC_SYNR_SYN_Pos          (0)
#define FLASH_ECC_SYNR_SYN_Msk          (0xFFU << FLASH_ECC_SYNR_SYN_Pos) /*!< An ECC error checkmark was generated */

/**
  * @brief FLASH_ECC_DLR Register Bit Definition
  */
#define FLASH_ECC_DLR_DATAL_Pos         (0)
#define FLASH_ECC_DLR_DATAL_Msk         (0xFFFFFFFFU << FLASH_ECC_DLR_DATAL_Pos) /*!< Generate ECC errors in the raw data LSB portion */

/**
  * @brief FLASH_ECC_DHR Register Bit Definition
  */
#define FLASH_ECC_DHR_DATAH_Pos         (0)
#define FLASH_ECC_DHR_DATAH_Msk         (0xFFFFFFFFU << FLASH_ECC_DHR_DATAH_Pos) /*!< Generate ECC errors in the raw data MSB portion */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_flexcan.h inlined. */
/***********************************************************************************************************************
    @file     reg_flexcan.h
    @author   VV TEAM
    @brief    This flie contains all the FLEXCAN's register and its field definition.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -----------------------------------------------------------------------------*/

#ifndef __REG_FLEXCAN_H
#define __REG_FLEXCAN_H


/* Files includes ----------------------------------------------------------------------------------------------------*/




/**
  * @brief FLEXCAN Base Address Definition
  */
#define  FLEXCAN_BASE                              0x4000C000                                       /*!<Base Address: 0x4000C000*/

/**
  * @brief FLEXCAN Register Structure Definition
  */
typedef struct
{
    __IO uint32_t MCR;                            /*!<FLEXCAN Module Configuration Register          offset: 0x00       */
    __IO uint32_t CTRL1;                          /*!<FLEXCAN Control Register 1                     offset: 0x04       */
    __IO uint32_t TIMER;                          /*!<FLEXCAN Free Running Timer Register            offset: 0x08       */
    __IO uint32_t RESERVED0x0C[1];                /*!<                                               offset: 0x0C       */
    __IO uint32_t RXMGMASK;                       /*!<FLEXCAN Rx Mailboxes Global Mask Register      offset: 0x10       */
    __IO uint32_t RX14MASK;                       /*!<FLEXCAN Rx 14 Mask Registe                     offset: 0x14       */
    __IO uint32_t RX15MASK;                       /*!<FLEXCAN Rx 15 Mask Register                    offset: 0x18       */
    __IO uint32_t ECR;                            /*!<FLEXCAN Error Counter Register                 offset: 0x1C       */
    __IO uint32_t ESR1;                           /*!<FLEXCAN Error and Status Register 1            offset: 0x20       */
    __IO uint32_t RESERVED0x24[1];                /*!<                                               offset: 0x24       */
    __IO uint32_t IMASK1;                         /*!<FLEXCAN Interrupt Mask Register 1              offset: 0x28       */
    __IO uint32_t RESERVED0x2C[1];                /*!<                                               offset: 0x2C       */
    __IO uint32_t IFLAG1;                         /*!<FLEXCAN Interrupt Flag Register 1              offset: 0x30       */
    __IO uint32_t CTRL2;                          /*!<FLEXCAN Control Register 2                     offset: 0x34       */
    __IO uint32_t ESR2;                           /*!<FLEXCAN Error and Status Register 2            offset: 0x38       */
    __IO uint32_t RESERVED0x3C[2];                /*!<                                               offset: 0x3C~0x40  */
    __IO uint32_t CRCR;                           /*!<FLEXCAN CRC Register                           offset: 0x44       */
    __IO uint32_t RXFGMASK;                       /*!<FLEXCAN Rx FIFO Global Mask Register           offset: 0x48       */
    __IO uint32_t RXFIR;                          /*!<FLEXCAN Rx FIFO Information Register           offset: 0x4C       */
    __IO uint32_t CBT;                            /*!<FLEXCAN CAN Bit Timing Register                offset: 0x50       */
    __IO uint32_t RESERVED_4[11];

    struct                                        /*!< offset: 0x80 array step: 0x10 x 128bit */
    {
        __IO uint32_t CS;                         /*!< Message Buffer 0 CS Register..Message Buffer 15 CS Register, array offset: 0x80, array step: 0x10 */
        __IO uint32_t ID;                         /*!< Message Buffer 0 ID Register..Message Buffer 15 ID Register, array offset: 0x84, array step: 0x10 */
        __IO uint32_t WORD0;                      /*!< Message Buffer 0 WORD0 Register..Message Buffer 15 WORD0 Register, array offset: 0x88, array step: 0x10 */
        __IO uint32_t WORD1;                      /*!< Message Buffer 0 WORD1 Register..Message Buffer 15 WORD1 Register, array offset: 0x8C, array step: 0x10 */
    }MB[32];

    __IO uint32_t RESERVED_5[384];
    __IO uint32_t RXIMR[32];                      /*!<FLEXCAN Rx Individual Mask Registers           offset: 0x880      */
    __IO uint32_t RESERVED0x900[192];             /*!<                                               offset: 0x900~0xBFC*/
    __IO uint32_t FDCTRL;                         /*!<FLEXCAN CAN FD Control Register                offset: 0xC00      */
    __IO uint32_t FDCBT;                          /*!<FLEXCAN CAN FD Bit Timing Register             offset: 0xC04      */
    __IO uint32_t FDCRC;                          /*!<FLEXCAN CAN FD CRC Register                    offset: 0xC08      */
    __IO uint32_t ERFCR;                          /*!<FLEXCAN Enhanced Rx FIFO Control Register      offset: 0xC0C      */
    __IO uint32_t ERFIER;                         /*!<FLEXCAN Enhanced Rx FIFO Interrupt Enable      offset: 0xC10
                                                      Register                                                          */
    __IO uint32_t ERFSR;                          /*!<FLEXCAN Enhanced Rx FIFO Status Register       offset: 0xC14      */
    __IO uint32_t RESERVED0xC18[1274];                  /*!<                                                      offset: 0xC18~0x1FFC */                                    
    struct 
    {   
        __IO uint32_t ERFCS;                            /*!< Enhanced Rx FIFO Buffer 0 CS Register                offset: 0x2000 */
        __IO uint32_t ERFDID;                           /*!< Enhanced Rx FIFO Buffer 0 ID Register                offset: 0x2004 */
        __IO uint32_t ERFDWORD[16];                     /*!< Enhanced Rx FIFO Buffer 0 WORD Register              offset: 0x2008 */
        __IO uint32_t IHOFF;                            /*!< Identifier receive filter hit indication             offset: 0x2048 */
        __IO uint32_t RESERVED0x204C[1];                /*!<                                                      offset: 0x204C */
    }ERFMB[6];                                          /*!<                                                      offset: 0x2000~0x21DC */
    __IO uint32_t RESERVED0x21E0[904];                  /*!<                                                      offset: 0x21E0~0x2FFC */                                     
    __IO uint32_t ERFFEL[2];                      /*!<FLEXCAN Enhanced Rx FIFO Filter Element        offset: 0x3000
                                                      Registers                                                         */
} FLEXCAN_TypeDef;

/**
  * @brief FLEXCAN type pointer Definition
  */
#define FLEXCAN                                   ((FLEXCAN_TypeDef *)FLEXCAN_BASE)


/**
  * @brief FLEXCAN_MCR Register Bit Definition
  */
#define  FLEXCAN_MCR_MAXMB_Pos                    (0)
#define  FLEXCAN_MCR_MAXMB_Msk                    (0x7FU << FLEXCAN_MCR_MAXMB_Pos)                  /*!<The number of the last MB that will take part in the matching and arbitration processes*/
#define  FLEXCAN_MCR_MAXMB                        FLEXCAN_MCR_MAXMB_Msk
#define  FLEXCAN_MCR_MAXMB_0                      (0x01U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_MAXMB_1                      (0x02U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_MAXMB_2                      (0x04U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_MAXMB_3                      (0x08U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_MAXMB_4                      (0x10U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_MAXMB_5                      (0x20U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_MAXMB_6                      (0x40U << FLEXCAN_MCR_MAXMB_Pos) 
#define  FLEXCAN_MCR_IDAM_Pos                     (8)
#define  FLEXCAN_MCR_IDAM_Msk                     (0x3U << FLEXCAN_MCR_IDAM_Pos)                    /*!<The format of the Rx FIFO ID Filter Table elements*/
#define  FLEXCAN_MCR_IDAM                         FLEXCAN_MCR_IDAM_Msk
#define  FLEXCAN_MCR_IDAM_0                       (0x1U << FLEXCAN_MCR_IDAM_Pos) 
#define  FLEXCAN_MCR_IDAM_1                       (0x2U << FLEXCAN_MCR_IDAM_Pos) 
#define  FLEXCAN_MCR_FDEN_Pos                     (11)
#define  FLEXCAN_MCR_FDEN_Msk                     (0x1U << FLEXCAN_MCR_FDEN_Pos)                    /*!<*/
#define  FLEXCAN_MCR_FDEN                         FLEXCAN_MCR_FDEN_Msk
#define  FLEXCAN_MCR_AEN_Pos                      (12)
#define  FLEXCAN_MCR_AEN_Msk                      (0x1U << FLEXCAN_MCR_AEN_Pos)                     /*!<1: Enable abort*/
#define  FLEXCAN_MCR_AEN                          FLEXCAN_MCR_AEN_Msk
#define  FLEXCAN_MCR_LPRIOEN_Pos                  (13)
#define  FLEXCAN_MCR_LPRIOEN_Msk                  (0x1U << FLEXCAN_MCR_LPRIOEN_Pos)                 /*!<1: Enable Local Priority*/
#define  FLEXCAN_MCR_LPRIOEN                      FLEXCAN_MCR_LPRIOEN_Msk
#define  FLEXCAN_MCR_DMA_Pos                      (15)
#define  FLEXCAN_MCR_DMA_Msk                      (0x1U << FLEXCAN_MCR_DMA_Pos)                     /*!<1: Enable DMA feature for Rx FIFO*/
#define  FLEXCAN_MCR_DMA                          FLEXCAN_MCR_DMA_Msk
#define  FLEXCAN_MCR_IRMQ_Pos                     (16)
#define  FLEXCAN_MCR_IRMQ_Msk                     (0x1U << FLEXCAN_MCR_IRMQ_Pos)                    /*!<1: Enable individual Rx masking and queue feature*/
#define  FLEXCAN_MCR_IRMQ                         FLEXCAN_MCR_IRMQ_Msk
#define  FLEXCAN_MCR_SRXDIS_Pos                   (17)
#define  FLEXCAN_MCR_SRXDIS_Msk                   (0x1U << FLEXCAN_MCR_SRXDIS_Pos)                  /*!<1: Disable self reception*/
#define  FLEXCAN_MCR_SRXDIS                       FLEXCAN_MCR_SRXDIS_Msk
#define  FLEXCAN_MCR_LPMACK_Pos                   (20)
#define  FLEXCAN_MCR_LPMACK_Msk                   (0x1U << FLEXCAN_MCR_LPMACK_Pos)                  /*!<Low-Power Mode Acknowledge*/
#define  FLEXCAN_MCR_LPMACK                       FLEXCAN_MCR_LPMACK_Msk
#define  FLEXCAN_MCR_WRNEN_Pos                    (21)
#define  FLEXCAN_MCR_WRNEN_Msk                    (0x1U << FLEXCAN_MCR_WRNEN_Pos)                   /*!<Warning Interrupt Enable*/
#define  FLEXCAN_MCR_WRNEN                        FLEXCAN_MCR_WRNEN_Msk
#define  FLEXCAN_MCR_SUPV_Pos                     (23)
#define  FLEXCAN_MCR_SUPV_Msk                     (0x1U << FLEXCAN_MCR_SUPV_Pos)                    /*!<1: FlexCAN is in Supervisor mode. Affected registers allow only Supervisor access.*/
#define  FLEXCAN_MCR_SUPV                         FLEXCAN_MCR_SUPV_Msk
#define  FLEXCAN_MCR_FRZACK_Pos                   (24)
#define  FLEXCAN_MCR_FRZACK_Msk                   (0x1U << FLEXCAN_MCR_FRZACK_Pos)                  /*!<Freeze Mode Acknowledge*/
#define  FLEXCAN_MCR_FRZACK                       FLEXCAN_MCR_FRZACK_Msk
#define  FLEXCAN_MCR_SOFTRST_Pos                  (25)
#define  FLEXCAN_MCR_SOFTRST_Msk                  (0x1U << FLEXCAN_MCR_SOFTRST_Pos)                 /*!<Soft reset*/
#define  FLEXCAN_MCR_SOFTRST                      FLEXCAN_MCR_SOFTRST_Msk
#define  FLEXCAN_MCR_WAKMSK_Pos                   (26)
#define  FLEXCAN_MCR_WAKMSK_Msk                   (0x1U << FLEXCAN_MCR_WAKMSK_Pos)                  /*!<1: FlexCAN is either in Disable or Freeze mode*/
#define  FLEXCAN_MCR_WAKMSK                       FLEXCAN_MCR_WAKMSK_Msk
#define  FLEXCAN_MCR_NOTRDY_Pos                   (27)
#define  FLEXCAN_MCR_NOTRDY_Msk                   (0x1U << FLEXCAN_MCR_NOTRDY_Pos)                  /*!<1: FlexCAN is either in Disable or Freeze mode*/
#define  FLEXCAN_MCR_NOTRDY                       FLEXCAN_MCR_NOTRDY_Msk
#define  FLEXCAN_MCR_HALT_Pos                     (28)
#define  FLEXCAN_MCR_HALT_Msk                     (0x1U << FLEXCAN_MCR_HALT_Pos)                    /*!<1: Enter Freeze mode if the FRZ bit is asserted*/
#define  FLEXCAN_MCR_HALT                         FLEXCAN_MCR_HALT_Msk
#define  FLEXCAN_MCR_RFEN_Pos                     (29)
#define  FLEXCAN_MCR_RFEN_Msk                     (0x1U << FLEXCAN_MCR_RFEN_Pos)                    /*!<1: Enable Rx FIFO*/
#define  FLEXCAN_MCR_RFEN                         FLEXCAN_MCR_RFEN_Msk
#define  FLEXCAN_MCR_FRZ_Pos                      (30)
#define  FLEXCAN_MCR_FRZ_Msk                      (0x1U << FLEXCAN_MCR_FRZ_Pos)                     /*!<1: Enabled to enter Freeze mode*/
#define  FLEXCAN_MCR_FRZ                          FLEXCAN_MCR_FRZ_Msk
#define  FLEXCAN_MCR_MDIS_Pos                     (31)
#define  FLEXCAN_MCR_MDIS_Msk                     (0x1U << FLEXCAN_MCR_MDIS_Pos)                    /*!<1: Disable the FlexCAN module as well as the clocks to the PE and CHI submodules*/
#define  FLEXCAN_MCR_MDIS                         FLEXCAN_MCR_MDIS_Msk

/**
  * @brief FLEXCAN_CTRL1 Register Bit Definition
  */
#define  FLEXCAN_CTRL1_PROPSEG_Pos                (0)
#define  FLEXCAN_CTRL1_PROPSEG_Msk                (0x7U << FLEXCAN_CTRL1_PROPSEG_Pos)               /*!<Propagation Segment � Defines the length of the Propagation Segment in the bit time*/
#define  FLEXCAN_CTRL1_PROPSEG                    FLEXCAN_CTRL1_PROPSEG_Msk
#define  FLEXCAN_CTRL1_PROPSEG_0                  (0x1U << FLEXCAN_CTRL1_PROPSEG_Pos) 
#define  FLEXCAN_CTRL1_PROPSEG_1                  (0x2U << FLEXCAN_CTRL1_PROPSEG_Pos) 
#define  FLEXCAN_CTRL1_PROPSEG_2                  (0x4U << FLEXCAN_CTRL1_PROPSEG_Pos) 
#define  FLEXCAN_CTRL1_LOM_Pos                    (3)
#define  FLEXCAN_CTRL1_LOM_Msk                    (0x1U << FLEXCAN_CTRL1_LOM_Pos)                   /*!<Configures the FlexCAN to operate in Listen-Only mode*/
#define  FLEXCAN_CTRL1_LOM                        FLEXCAN_CTRL1_LOM_Msk
#define  FLEXCAN_CTRL1_LBUF_Pos                   (4)
#define  FLEXCAN_CTRL1_LBUF_Msk                   (0x1U << FLEXCAN_CTRL1_LBUF_Pos)                  /*!<The ordering mechanism for message buffer transmission*/
#define  FLEXCAN_CTRL1_LBUF                       FLEXCAN_CTRL1_LBUF_Msk
#define  FLEXCAN_CTRL1_TSYN_Pos                   (5)
#define  FLEXCAN_CTRL1_TSYN_Msk                   (0x1U << FLEXCAN_CTRL1_TSYN_Pos)                  /*!<Timer Sync � a mechanism that resets the free-running timer each time a message is received in MB0*/
#define  FLEXCAN_CTRL1_TSYN                       FLEXCAN_CTRL1_TSYN_Msk
#define  FLEXCAN_CTRL1_BOFFREC_Pos                (6)
#define  FLEXCAN_CTRL1_BOFFREC_Msk                (0x1U << FLEXCAN_CTRL1_BOFFREC_Pos)               /*!<Defines how the FlexCAN recovers from Bus Off state*/
#define  FLEXCAN_CTRL1_BOFFREC                    FLEXCAN_CTRL1_BOFFREC_Msk
#define  FLEXCAN_CTRL1_SMP_Pos                    (7)
#define  FLEXCAN_CTRL1_SMP_Msk                    (0x1U << FLEXCAN_CTRL1_SMP_Pos)                   /*!<The sampling mode of CAN bits at the Rx input*/
#define  FLEXCAN_CTRL1_SMP                        FLEXCAN_CTRL1_SMP_Msk
#define  FLEXCAN_CTRL1_RWRNMSK_Pos                (10)
#define  FLEXCAN_CTRL1_RWRNMSK_Msk                (0x1U << FLEXCAN_CTRL1_RWRNMSK_Pos)               /*!<Rx Warning Interrupt (CAN_ESR1.RWRNINT) Mask*/
#define  FLEXCAN_CTRL1_RWRNMSK                    FLEXCAN_CTRL1_RWRNMSK_Msk
#define  FLEXCAN_CTRL1_TWRNMSK_Pos                (11)
#define  FLEXCAN_CTRL1_TWRNMSK_Msk                (0x1U << FLEXCAN_CTRL1_TWRNMSK_Pos)               /*!<Tx Warning Interrupt (CAN_ESR1.TWRNINT) Mask*/
#define  FLEXCAN_CTRL1_TWRNMSK                    FLEXCAN_CTRL1_TWRNMSK_Msk
#define  FLEXCAN_CTRL1_LPB_Pos                    (12)
#define  FLEXCAN_CTRL1_LPB_Msk                    (0x1U << FLEXCAN_CTRL1_LPB_Pos)                   /*!<1: Loop-Back enabled*/
#define  FLEXCAN_CTRL1_LPB                        FLEXCAN_CTRL1_LPB_Msk
#define  FLEXCAN_CTRL1_CLKSRC_Pos                 (13)
#define  FLEXCAN_CTRL1_CLKSRC_Msk                 (0x1U << FLEXCAN_CTRL1_CLKSRC_Pos)                /*!<Selects the clock source*/
#define  FLEXCAN_CTRL1_CLKSRC                     FLEXCAN_CTRL1_CLKSRC_Msk
#define  FLEXCAN_CTRL1_ERRMSK_Pos                 (14)
#define  FLEXCAN_CTRL1_ERRMSK_Msk                 (0x1U << FLEXCAN_CTRL1_ERRMSK_Pos)                /*!<Error Interrupt (CAN_ESR1.ERRINT) Mask*/
#define  FLEXCAN_CTRL1_ERRMSK                     FLEXCAN_CTRL1_ERRMSK_Msk
#define  FLEXCAN_CTRL1_BOFFMSK_Pos                (15)
#define  FLEXCAN_CTRL1_BOFFMSK_Msk                (0x1U << FLEXCAN_CTRL1_BOFFMSK_Pos)               /*!<Bus Off Interrupt (CAN_ESR1.BOFFINT) Mask*/
#define  FLEXCAN_CTRL1_BOFFMSK                    FLEXCAN_CTRL1_BOFFMSK_Msk
#define  FLEXCAN_CTRL1_PSEG2_Pos                  (16)
#define  FLEXCAN_CTRL1_PSEG2_Msk                  (0x7U << FLEXCAN_CTRL1_PSEG2_Pos)                 /*!<Phase Segment 2 � Defines the length of Phase Segment 2 in the bit time*/
#define  FLEXCAN_CTRL1_PSEG2                      FLEXCAN_CTRL1_PSEG2_Msk
#define  FLEXCAN_CTRL1_PSEG2_0                    (0x1U << FLEXCAN_CTRL1_PSEG2_Pos) 
#define  FLEXCAN_CTRL1_PSEG2_1                    (0x2U << FLEXCAN_CTRL1_PSEG2_Pos) 
#define  FLEXCAN_CTRL1_PSEG2_2                    (0x4U << FLEXCAN_CTRL1_PSEG2_Pos) 
#define  FLEXCAN_CTRL1_PSEG1_Pos                  (19)
#define  FLEXCAN_CTRL1_PSEG1_Msk                  (0x7U << FLEXCAN_CTRL1_PSEG1_Pos)                 /*!<Phase Segment 1 � Defines the length of Phase Segment 1 in the bit time*/
#define  FLEXCAN_CTRL1_PSEG1                      FLEXCAN_CTRL1_PSEG1_Msk
#define  FLEXCAN_CTRL1_PSEG1_0                    (0x1U << FLEXCAN_CTRL1_PSEG1_Pos) 
#define  FLEXCAN_CTRL1_PSEG1_1                    (0x2U << FLEXCAN_CTRL1_PSEG1_Pos) 
#define  FLEXCAN_CTRL1_PSEG1_2                    (0x4U << FLEXCAN_CTRL1_PSEG1_Pos) 
#define  FLEXCAN_CTRL1_RJW_Pos                    (22)
#define  FLEXCAN_CTRL1_RJW_Msk                    (0x3U << FLEXCAN_CTRL1_RJW_Pos)                   /*!<Resync Jump Width � Defines the maximum number of Tq that a bit time can be changed by one re-synchronization*/
#define  FLEXCAN_CTRL1_RJW                        FLEXCAN_CTRL1_RJW_Msk
#define  FLEXCAN_CTRL1_RJW_0                      (0x1U << FLEXCAN_CTRL1_RJW_Pos) 
#define  FLEXCAN_CTRL1_RJW_1                      (0x2U << FLEXCAN_CTRL1_RJW_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_Pos                (24)
#define  FLEXCAN_CTRL1_PRESDIV_Msk                (0xFFU << FLEXCAN_CTRL1_PRESDIV_Pos)              /*!<Prescaler Division Factor � Defines the ratio between the PE clock frequency and the Serial Clock (Sclock) frequency*/
#define  FLEXCAN_CTRL1_PRESDIV                    FLEXCAN_CTRL1_PRESDIV_Msk
#define  FLEXCAN_CTRL1_PRESDIV_0                  (0x01U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_1                  (0x02U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_2                  (0x04U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_3                  (0x08U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_4                  (0x10U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_5                  (0x20U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_6                  (0x40U << FLEXCAN_CTRL1_PRESDIV_Pos) 
#define  FLEXCAN_CTRL1_PRESDIV_7                  (0x80U << FLEXCAN_CTRL1_PRESDIV_Pos) 

/**
  * @brief FLEXCAN_TIMER Register Bit Definition
  */
#define  FLEXCAN_TIMER_TIMER_Pos                  (0)
#define  FLEXCAN_TIMER_TIMER_Msk                  (0xFFFFU << FLEXCAN_TIMER_TIMER_Pos)              /*!<Timer Value: Contains the free-running counter value.*/
#define  FLEXCAN_TIMER_TIMER                      FLEXCAN_TIMER_TIMER_Msk
#define  FLEXCAN_TIMER_TIMER_0                    (0x0001U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_1                    (0x0002U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_2                    (0x0004U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_3                    (0x0008U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_4                    (0x0010U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_5                    (0x0020U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_6                    (0x0040U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_7                    (0x0080U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_8                    (0x0100U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_9                    (0x0200U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_10                   (0x0400U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_11                   (0x0800U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_12                   (0x1000U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_13                   (0x2000U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_14                   (0x4000U << FLEXCAN_TIMER_TIMER_Pos) 
#define  FLEXCAN_TIMER_TIMER_15                   (0x8000U << FLEXCAN_TIMER_TIMER_Pos) 

/**
  * @brief FLEXCAN_RXMGMASK Register Bit Definition
  */
#define  FLEXCAN_RXMGMASK_MG_Pos                  (0)
#define  FLEXCAN_RXMGMASK_MG_Msk                  (0xFFFFFFFFU << FLEXCAN_RXMGMASK_MG_Pos)          /*!<Rx Mailboxes Global Mask Bits*/
#define  FLEXCAN_RXMGMASK_MG                      FLEXCAN_RXMGMASK_MG_Msk
#define  FLEXCAN_RXMGMASK_MG_0                    (0x00000001U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_1                    (0x00000002U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_2                    (0x00000004U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_3                    (0x00000008U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_4                    (0x00000010U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_5                    (0x00000020U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_6                    (0x00000040U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_7                    (0x00000080U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_8                    (0x00000100U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_9                    (0x00000200U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_10                   (0x00000400U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_11                   (0x00000800U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_12                   (0x00001000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_13                   (0x00002000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_14                   (0x00004000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_15                   (0x00008000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_16                   (0x00010000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_17                   (0x00020000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_18                   (0x00040000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_19                   (0x00080000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_20                   (0x00100000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_21                   (0x00200000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_22                   (0x00400000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_23                   (0x00800000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_24                   (0x01000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_25                   (0x02000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_26                   (0x04000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_27                   (0x08000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_28                   (0x10000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_29                   (0x20000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_30                   (0x40000000U << FLEXCAN_RXMGMASK_MG_Pos) 
#define  FLEXCAN_RXMGMASK_MG_31                   (0x80000000U << FLEXCAN_RXMGMASK_MG_Pos) 

/**
  * @brief FLEXCAN_RX14MASK Register Bit Definition
  */
#define  FLEXCAN_RX14MASK_RX14M_Pos               (0)
#define  FLEXCAN_RX14MASK_RX14M_Msk               (0xFFFFFFFFU << FLEXCAN_RX14MASK_RX14M_Pos)       /*!<Rx MB14 Mask Bits*/
#define  FLEXCAN_RX14MASK_RX14M                   FLEXCAN_RX14MASK_RX14M_Msk
#define  FLEXCAN_RX14MASK_RX14M_0                 (0x00000001U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_1                 (0x00000002U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_2                 (0x00000004U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_3                 (0x00000008U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_4                 (0x00000010U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_5                 (0x00000020U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_6                 (0x00000040U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_7                 (0x00000080U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_8                 (0x00000100U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_9                 (0x00000200U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_10                (0x00000400U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_11                (0x00000800U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_12                (0x00001000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_13                (0x00002000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_14                (0x00004000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_15                (0x00008000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_16                (0x00010000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_17                (0x00020000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_18                (0x00040000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_19                (0x00080000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_20                (0x00100000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_21                (0x00200000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_22                (0x00400000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_23                (0x00800000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_24                (0x01000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_25                (0x02000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_26                (0x04000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_27                (0x08000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_28                (0x10000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_29                (0x20000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_30                (0x40000000U << FLEXCAN_RX14MASK_RX14M_Pos) 
#define  FLEXCAN_RX14MASK_RX14M_31                (0x80000000U << FLEXCAN_RX14MASK_RX14M_Pos) 

/**
  * @brief FLEXCAN_RX15MASK Register Bit Definition
  */
#define  FLEXCAN_RX15MASK_RX15M_Pos               (0)
#define  FLEXCAN_RX15MASK_RX15M_Msk               (0xFFFFFFFFU << FLEXCAN_RX15MASK_RX15M_Pos)       /*!<Rx MB15 Mask Bits*/
#define  FLEXCAN_RX15MASK_RX15M                   FLEXCAN_RX15MASK_RX15M_Msk
#define  FLEXCAN_RX15MASK_RX15M_0                 (0x00000001U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_1                 (0x00000002U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_2                 (0x00000004U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_3                 (0x00000008U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_4                 (0x00000010U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_5                 (0x00000020U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_6                 (0x00000040U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_7                 (0x00000080U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_8                 (0x00000100U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_9                 (0x00000200U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_10                (0x00000400U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_11                (0x00000800U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_12                (0x00001000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_13                (0x00002000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_14                (0x00004000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_15                (0x00008000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_16                (0x00010000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_17                (0x00020000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_18                (0x00040000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_19                (0x00080000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_20                (0x00100000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_21                (0x00200000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_22                (0x00400000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_23                (0x00800000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_24                (0x01000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_25                (0x02000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_26                (0x04000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_27                (0x08000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_28                (0x10000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_29                (0x20000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_30                (0x40000000U << FLEXCAN_RX15MASK_RX15M_Pos) 
#define  FLEXCAN_RX15MASK_RX15M_31                (0x80000000U << FLEXCAN_RX15MASK_RX15M_Pos) 

/**
  * @brief FLEXCAN_ECR Register Bit Definition
  */
#define  FLEXCAN_ECR_TXERRCNT_Pos                 (0)
#define  FLEXCAN_ECR_TXERRCNT_Msk                 (0xFFU << FLEXCAN_ECR_TXERRCNT_Pos)               /*!<Transmit Error Counter � Calculate all errors detected in transmitted messages*/
#define  FLEXCAN_ECR_TXERRCNT                     FLEXCAN_ECR_TXERRCNT_Msk
#define  FLEXCAN_ECR_TXERRCNT_0                   (0x01U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_1                   (0x02U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_2                   (0x04U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_3                   (0x08U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_4                   (0x10U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_5                   (0x20U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_6                   (0x40U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNT_7                   (0x80U << FLEXCAN_ECR_TXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_Pos                 (8)
#define  FLEXCAN_ECR_RXERRCNT_Msk                 (0xFFU << FLEXCAN_ECR_RXERRCNT_Pos)               /*!<Receive Error Counter � Calculate all errors detected in received messages*/
#define  FLEXCAN_ECR_RXERRCNT                     FLEXCAN_ECR_RXERRCNT_Msk
#define  FLEXCAN_ECR_RXERRCNT_0                   (0x01U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_1                   (0x02U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_2                   (0x04U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_3                   (0x08U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_4                   (0x10U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_5                   (0x20U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_6                   (0x40U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_RXERRCNT_7                   (0x80U << FLEXCAN_ECR_RXERRCNT_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_Pos             (16)
#define  FLEXCAN_ECR_TXERRCNTFAST_Msk             (0xFFU << FLEXCAN_ECR_TXERRCNTFAST_Pos)           /*!<Fast Bit Transfer Error Counter - counts all errors detected in the received CAN FD message data segment with the BRS bit set*/
#define  FLEXCAN_ECR_TXERRCNTFAST                 FLEXCAN_ECR_TXERRCNTFAST_Msk
#define  FLEXCAN_ECR_TXERRCNTFAST_0               (0x01U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_1               (0x02U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_2               (0x04U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_3               (0x08U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_4               (0x10U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_5               (0x20U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_6               (0x40U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_TXERRCNTFAST_7               (0x80U << FLEXCAN_ECR_TXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_Pos             (24)
#define  FLEXCAN_ECR_RXERRCNTFAST_Msk             (0xFFU << FLEXCAN_ECR_RXERRCNTFAST_Pos)           /*!<Fast Bit Receive Error Counter - counts all errors detected in the received CAN FD message data segment with the BRS bit set*/
#define  FLEXCAN_ECR_RXERRCNTFAST                 FLEXCAN_ECR_RXERRCNTFAST_Msk
#define  FLEXCAN_ECR_RXERRCNTFAST_0               (0x01U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_1               (0x02U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_2               (0x04U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_3               (0x08U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_4               (0x10U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_5               (0x20U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_6               (0x40U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 
#define  FLEXCAN_ECR_RXERRCNTFAST_7               (0x80U << FLEXCAN_ECR_RXERRCNTFAST_Pos) 

/**
  * @brief FLEXCAN_ESR1 Register Bit Definition
  */
#define  FLEXCAN_ESR1_ERRINT_Pos                  (1)
#define  FLEXCAN_ESR1_ERRINT_Msk                  (0x1U << FLEXCAN_ESR1_ERRINT_Pos)                 /*!<Error Interrupt*/
#define  FLEXCAN_ESR1_ERRINT                      FLEXCAN_ESR1_ERRINT_Msk
#define  FLEXCAN_ESR1_BOFFINT_Pos                 (2)
#define  FLEXCAN_ESR1_BOFFINT_Msk                 (0x1U << FLEXCAN_ESR1_BOFFINT_Pos)                /*!<Bus Off Interrupt*/
#define  FLEXCAN_ESR1_BOFFINT                     FLEXCAN_ESR1_BOFFINT_Msk
#define  FLEXCAN_ESR1_RX_Pos                      (3)
#define  FLEXCAN_ESR1_RX_Msk                      (0x1U << FLEXCAN_ESR1_RX_Pos)                     /*!<1: FlexCAN is receiving a message*/
#define  FLEXCAN_ESR1_RX                          FLEXCAN_ESR1_RX_Msk
#define  FLEXCAN_ESR1_FLTCONF_Pos                 (4)
#define  FLEXCAN_ESR1_FLTCONF_Msk                 (0x3U << FLEXCAN_ESR1_FLTCONF_Pos)                /*!<*/
#define  FLEXCAN_ESR1_FLTCONF                     FLEXCAN_ESR1_FLTCONF_Msk
#define  FLEXCAN_ESR1_FLTCONF_0                   (0x1U << FLEXCAN_ESR1_FLTCONF_Pos) 
#define  FLEXCAN_ESR1_FLTCONF_1                   (0x2U << FLEXCAN_ESR1_FLTCONF_Pos) 
#define  FLEXCAN_ESR1_TX_Pos                      (6)
#define  FLEXCAN_ESR1_TX_Msk                      (0x1U << FLEXCAN_ESR1_TX_Pos)                     /*!<1: FlexCAN is transmitting a message*/
#define  FLEXCAN_ESR1_TX                          FLEXCAN_ESR1_TX_Msk
#define  FLEXCAN_ESR1_IDLE_Pos                    (7)
#define  FLEXCAN_ESR1_IDLE_Msk                    (0x1U << FLEXCAN_ESR1_IDLE_Pos)                   /*!<1: CAN bus is in IDLE state.*/
#define  FLEXCAN_ESR1_IDLE                        FLEXCAN_ESR1_IDLE_Msk
#define  FLEXCAN_ESR1_RXWRN_Pos                   (8)
#define  FLEXCAN_ESR1_RXWRN_Msk                   (0x1U << FLEXCAN_ESR1_RXWRN_Pos)                  /*!<Rx Error Warning � Indicates when repetitive errors are occurring during message reception*/
#define  FLEXCAN_ESR1_RXWRN                       FLEXCAN_ESR1_RXWRN_Msk
#define  FLEXCAN_ESR1_TXWRN_Pos                   (9)
#define  FLEXCAN_ESR1_TXWRN_Msk                   (0x1U << FLEXCAN_ESR1_TXWRN_Pos)                  /*!<TX Error Warning � Indicates when repetitive errors are occurring during message transmission*/
#define  FLEXCAN_ESR1_TXWRN                       FLEXCAN_ESR1_TXWRN_Msk
#define  FLEXCAN_ESR1_STFERR_Pos                  (10)
#define  FLEXCAN_ESR1_STFERR_Msk                  (0x1U << FLEXCAN_ESR1_STFERR_Pos)                 /*!<*/
#define  FLEXCAN_ESR1_STFERR                      FLEXCAN_ESR1_STFERR_Msk
#define  FLEXCAN_ESR1_FRMERR_Pos                  (11)
#define  FLEXCAN_ESR1_FRMERR_Msk                  (0x1U << FLEXCAN_ESR1_FRMERR_Pos)                 /*!<Form Error � Indicates that a Form Error was detected by the receiver node (that is, a fixed-form bit field contains at least one illegal bit)*/
#define  FLEXCAN_ESR1_FRMERR                      FLEXCAN_ESR1_FRMERR_Msk
#define  FLEXCAN_ESR1_CRCERR_Pos                  (12)
#define  FLEXCAN_ESR1_CRCERR_Msk                  (0x1U << FLEXCAN_ESR1_CRCERR_Pos)                 /*!<Cyclic Redundancy Check Error � Indicates that a CRC Error was detected by the receiver node (that is, the calculated CRC is different from the received CRC)*/
#define  FLEXCAN_ESR1_CRCERR                      FLEXCAN_ESR1_CRCERR_Msk
#define  FLEXCAN_ESR1_ACKERR_Pos                  (13)
#define  FLEXCAN_ESR1_ACKERR_Msk                  (0x1U << FLEXCAN_ESR1_ACKERR_Pos)                 /*!<Acknowledge Error � Indicates that an Acknowledge Error was detected by the transmitter node (that is, a dominant bit wasn�t detected during the ACK SLOT)*/
#define  FLEXCAN_ESR1_ACKERR                      FLEXCAN_ESR1_ACKERR_Msk
#define  FLEXCAN_ESR1_BIT0ERR_Pos                 (14)
#define  FLEXCAN_ESR1_BIT0ERR_Msk                 (0x1U << FLEXCAN_ESR1_BIT0ERR_Pos)                /*!<Bit0 Error � Indicates when an inconsistency occurs between the transmitted and the received bit in a message*/
#define  FLEXCAN_ESR1_BIT0ERR                     FLEXCAN_ESR1_BIT0ERR_Msk
#define  FLEXCAN_ESR1_BIT1ERR_Pos                 (15)
#define  FLEXCAN_ESR1_BIT1ERR_Msk                 (0x1U << FLEXCAN_ESR1_BIT1ERR_Pos)                /*!<Bit1 Error � Indicates when an inconsistency occurs between the transmitted and the received bit in a message*/
#define  FLEXCAN_ESR1_BIT1ERR                     FLEXCAN_ESR1_BIT1ERR_Msk
#define  FLEXCAN_ESR1_RWRNINT_Pos                 (16)
#define  FLEXCAN_ESR1_RWRNINT_Msk                 (0x1U << FLEXCAN_ESR1_RWRNINT_Pos)                /*!<Rx Warning Interrupt Flag*/
#define  FLEXCAN_ESR1_RWRNINT                     FLEXCAN_ESR1_RWRNINT_Msk
#define  FLEXCAN_ESR1_TWRNINT_Pos                 (17)
#define  FLEXCAN_ESR1_TWRNINT_Msk                 (0x1U << FLEXCAN_ESR1_TWRNINT_Pos)                /*!<Tx Warning Interrupt Flag*/
#define  FLEXCAN_ESR1_TWRNINT                     FLEXCAN_ESR1_TWRNINT_Msk
#define  FLEXCAN_ESR1_SYNCH_Pos                   (18)
#define  FLEXCAN_ESR1_SYNCH_Msk                   (0x1U << FLEXCAN_ESR1_SYNCH_Pos)                  /*!<CAN Synchronization Status*/
#define  FLEXCAN_ESR1_SYNCH                       FLEXCAN_ESR1_SYNCH_Msk
#define  FLEXCAN_ESR1_BOFFDONEINT_Pos             (19)
#define  FLEXCAN_ESR1_BOFFDONEINT_Msk             (0x1U << FLEXCAN_ESR1_BOFFDONEINT_Pos)            /*!<Bus Off Done Interrupt*/
#define  FLEXCAN_ESR1_BOFFDONEINT                 FLEXCAN_ESR1_BOFFDONEINT_Msk
#define  FLEXCAN_ESR1_ERRINTFAST_Pos              (20)
#define  FLEXCAN_ESR1_ERRINTFAST_Msk              (0x1U << FLEXCAN_ESR1_ERRINTFAST_Pos)             /*!<Error Interrupt for Errors Detected in the data phase of CAN FD frames with the BRS bit set*/
#define  FLEXCAN_ESR1_ERRINTFAST                  FLEXCAN_ESR1_ERRINTFAST_Msk
#define  FLEXCAN_ESR1_ERROVR_Pos                  (21)
#define  FLEXCAN_ESR1_ERROVR_Msk                  (0x1U << FLEXCAN_ESR1_ERROVR_Pos)                 /*!<Error Overrun � Indicates that an error condition occurred when any error flag is already set*/
#define  FLEXCAN_ESR1_ERROVR                      FLEXCAN_ESR1_ERROVR_Msk
#define  FLEXCAN_ESR1_STFERRFAST_Pos              (26)
#define  FLEXCAN_ESR1_STFERRFAST_Msk              (0x1U << FLEXCAN_ESR1_STFERRFAST_Pos)             /*!<Stuffing Error in the data phase of CAN FD Frames with the BRS bit set - indicates that a stuffing error has been detected in the data phase of CAN FD frames with the BRS bit set*/
#define  FLEXCAN_ESR1_STFERRFAST                  FLEXCAN_ESR1_STFERRFAST_Msk
#define  FLEXCAN_ESR1_FRMERRFAST_Pos              (27)
#define  FLEXCAN_ESR1_FRMERRFAST_Msk              (0x1U << FLEXCAN_ESR1_FRMERRFAST_Pos)             /*!<Form Error in the data phase of CAN FD Frames with the BRS bit set - indicates that a form error has been detected by the receiver node in the data phase of CAN FD frames with the BRS bit set (i.e., a fixed-form bit field contains at least one illegal bit)*/
#define  FLEXCAN_ESR1_FRMERRFAST                  FLEXCAN_ESR1_FRMERRFAST_Msk
#define  FLEXCAN_ESR1_CRCERRFAST_Pos              (28)
#define  FLEXCAN_ESR1_CRCERRFAST_Msk              (0x1U << FLEXCAN_ESR1_CRCERRFAST_Pos)             /*!<CRC check error in the CRC field of CAN FD frames with the BRS bit set - indicates that a CRC error has been detected by the receiver node in the CRC field of CAN FD frames with the BRS bit set (i.e., the calculated CRC is different from the received CRC)*/
#define  FLEXCAN_ESR1_CRCERRFAST                  FLEXCAN_ESR1_CRCERRFAST_Msk
#define  FLEXCAN_ESR1_BIT0ERRFAST_Pos             (30)
#define  FLEXCAN_ESR1_BIT0ERRFAST_Msk             (0x1U << FLEXCAN_ESR1_BIT0ERRFAST_Pos)            /*!<Bit0 Error in the data phase of CAN FD frames with the BRS bit set - indicates when an inconsistency occurs between the transmitted and the received bit in the data phase of CAN FD frames with the BRS bit set*/
#define  FLEXCAN_ESR1_BIT0ERRFAST                 FLEXCAN_ESR1_BIT0ERRFAST_Msk
#define  FLEXCAN_ESR1_BIT1ERRFAST_Pos             (31)
#define  FLEXCAN_ESR1_BIT1ERRFAST_Msk             (0x1U << FLEXCAN_ESR1_BIT1ERRFAST_Pos)            /*!<Bit1 Error in the data phase of CAN FD frames with the BRS bit set - indicates when an inconsistency occurs between the transmitted and the received bit in the data phase of CAN FD frames with the BRS bit set*/
#define  FLEXCAN_ESR1_BIT1ERRFAST                 FLEXCAN_ESR1_BIT1ERRFAST_Msk

/**
  * @brief FLEXCAN_IMASK1 Register Bit Definition
  */
#define  FLEXCAN_IMASK1_BUF31TO0M_Pos             (0)
#define  FLEXCAN_IMASK1_BUF31TO0M_Msk             (0xFFFFFFFFU << FLEXCAN_IMASK1_BUF31TO0M_Pos)     /*!<MBi Mask Bits � Each bit enables or disables the corresponding interrupt for MB15 to MB0*/
#define  FLEXCAN_IMASK1_BUF31TO0M                 FLEXCAN_IMASK1_BUF31TO0M_Msk
#define  FLEXCAN_IMASK1_BUF31TO0M_0               (0x00000001U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_1               (0x00000002U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_2               (0x00000004U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_3               (0x00000008U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_4               (0x00000010U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_5               (0x00000020U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_6               (0x00000040U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_7               (0x00000080U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_8               (0x00000100U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_9               (0x00000200U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_10              (0x00000400U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_11              (0x00000800U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_12              (0x00001000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_13              (0x00002000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_14              (0x00004000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_15              (0x00008000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_16              (0x00010000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_17              (0x00020000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_18              (0x00040000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_19              (0x00080000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_20              (0x00100000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_21              (0x00200000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_22              (0x00400000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_23              (0x00800000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_24              (0x01000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_25              (0x02000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_26              (0x04000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_27              (0x08000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_28              (0x10000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_29              (0x20000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_30              (0x40000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 
#define  FLEXCAN_IMASK1_BUF31TO0M_31              (0x80000000U << FLEXCAN_IMASK1_BUF31TO0M_Pos) 

/**
  * @brief FLEXCAN_IFLAG1 Register Bit Definition
  */
#define  FLEXCAN_IFLAG1_BUF0I_Pos                 (0)
#define  FLEXCAN_IFLAG1_BUF0I_Msk                 (0x1U << FLEXCAN_IFLAG1_BUF0I_Pos)                /*!<MB0 Interrupt or Clear FIFO bit*/
#define  FLEXCAN_IFLAG1_BUF0I                     FLEXCAN_IFLAG1_BUF0I_Msk
#define  FLEXCAN_IFLAG1_BUF4TO1I_Pos              (1)
#define  FLEXCAN_IFLAG1_BUF4TO1I_Msk              (0xFU << FLEXCAN_IFLAG1_BUF4TO1I_Pos)             /*!<MB4~1 Interrupt or Reserved*/
#define  FLEXCAN_IFLAG1_BUF4TO1I                  FLEXCAN_IFLAG1_BUF4TO1I_Msk
#define  FLEXCAN_IFLAG1_BUF4TO1I_0                (0x1U << FLEXCAN_IFLAG1_BUF4TO1I_Pos) 
#define  FLEXCAN_IFLAG1_BUF4TO1I_1                (0x2U << FLEXCAN_IFLAG1_BUF4TO1I_Pos) 
#define  FLEXCAN_IFLAG1_BUF4TO1I_2                (0x4U << FLEXCAN_IFLAG1_BUF4TO1I_Pos) 
#define  FLEXCAN_IFLAG1_BUF4TO1I_3                (0x8U << FLEXCAN_IFLAG1_BUF4TO1I_Pos) 
#define  FLEXCAN_IFLAG1_BUF5I_Pos                 (5)
#define  FLEXCAN_IFLAG1_BUF5I_Msk                 (0x1U << FLEXCAN_IFLAG1_BUF5I_Pos)                /*!<MB5 Interrupt or Frames Available in Rx FIFO*/
#define  FLEXCAN_IFLAG1_BUF5I                     FLEXCAN_IFLAG1_BUF5I_Msk
#define  FLEXCAN_IFLAG1_BUF6I_Pos                 (6)
#define  FLEXCAN_IFLAG1_BUF6I_Msk                 (0x1U << FLEXCAN_IFLAG1_BUF6I_Pos)                /*!<MB6 Interrupt or Rx FIFO Warning*/
#define  FLEXCAN_IFLAG1_BUF6I                     FLEXCAN_IFLAG1_BUF6I_Msk
#define  FLEXCAN_IFLAG1_BUF7I_Pos                 (7)
#define  FLEXCAN_IFLAG1_BUF7I_Msk                 (0x1U << FLEXCAN_IFLAG1_BUF7I_Pos)                /*!<MB7 Interrupt or Rx FIFO Overflow*/
#define  FLEXCAN_IFLAG1_BUF7I                     FLEXCAN_IFLAG1_BUF7I_Msk
#define  FLEXCAN_IFLAG1_BUF31TO8I_Pos             (8)
#define  FLEXCAN_IFLAG1_BUF31TO8I_Msk             (0xFFFFFFU << FLEXCAN_IFLAG1_BUF31TO8I_Pos)       /*!<MBi Interrupt Flag Bits � Each bit flags the corresponding Message Buffer Interrupt for MB15 to MB8*/
#define  FLEXCAN_IFLAG1_BUF31TO8I                 FLEXCAN_IFLAG1_BUF31TO8I_Msk
#define  FLEXCAN_IFLAG1_BUF31TO8I_0               (0x000001U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_1               (0x000002U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_2               (0x000004U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_3               (0x000008U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_4               (0x000010U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_5               (0x000020U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_6               (0x000040U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_7               (0x000080U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_8               (0x000100U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_9               (0x000200U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_10              (0x000400U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_11              (0x000800U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_12              (0x001000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_13              (0x002000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_14              (0x004000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_15              (0x008000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_16              (0x010000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_17              (0x020000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_18              (0x040000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_19              (0x080000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_20              (0x100000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_21              (0x200000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_22              (0x400000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 
#define  FLEXCAN_IFLAG1_BUF31TO8I_23              (0x800000U << FLEXCAN_IFLAG1_BUF31TO8I_Pos) 

/**
  * @brief FLEXCAN_CTRL2 Register Bit Definition
  */
#define  FLEXCAN_CTRL2_EDFLTDIS_Pos               (11)
#define  FLEXCAN_CTRL2_EDFLTDIS_Msk               (0x1U << FLEXCAN_CTRL2_EDFLTDIS_Pos)              /*!<During the bus integration state*/
#define  FLEXCAN_CTRL2_EDFLTDIS                   FLEXCAN_CTRL2_EDFLTDIS_Msk
#define  FLEXCAN_CTRL2_ISOCANFDEN_Pos             (12)
#define  FLEXCAN_CTRL2_ISOCANFDEN_Msk             (0x1U << FLEXCAN_CTRL2_ISOCANFDEN_Pos)            /*!<1: ISO CAN FD enable (ISO 11898 protocol standard)*/
#define  FLEXCAN_CTRL2_ISOCANFDEN                 FLEXCAN_CTRL2_ISOCANFDEN_Msk
#define  FLEXCAN_CTRL2_PREXCEN_Pos                (14)
#define  FLEXCAN_CTRL2_PREXCEN_Msk                (0x1U << FLEXCAN_CTRL2_PREXCEN_Pos)               /*!<*/
#define  FLEXCAN_CTRL2_PREXCEN                    FLEXCAN_CTRL2_PREXCEN_Msk
#define  FLEXCAN_CTRL2_EACEN_Pos                  (16)
#define  FLEXCAN_CTRL2_EACEN_Msk                  (0x1U << FLEXCAN_CTRL2_EACEN_Pos)                 /*!<Entire Frame Arbitration Field Comparison Enable For Rx Mailboxes*/
#define  FLEXCAN_CTRL2_EACEN                      FLEXCAN_CTRL2_EACEN_Msk
#define  FLEXCAN_CTRL2_RRS_Pos                    (17)
#define  FLEXCAN_CTRL2_RRS_Msk                    (0x1U << FLEXCAN_CTRL2_RRS_Pos)                   /*!<Remote Request Storing*/
#define  FLEXCAN_CTRL2_RRS                        FLEXCAN_CTRL2_RRS_Msk
#define  FLEXCAN_CTRL2_MRP_Pos                    (18)
#define  FLEXCAN_CTRL2_MRP_Msk                    (0x1U << FLEXCAN_CTRL2_MRP_Pos)                   /*!<Mailboxes Reception Priority*/
#define  FLEXCAN_CTRL2_MRP                        FLEXCAN_CTRL2_MRP_Msk
#define  FLEXCAN_CTRL2_TASD_Pos                   (19)
#define  FLEXCAN_CTRL2_TASD_Msk                   (0x1FU << FLEXCAN_CTRL2_TASD_Pos)                 /*!<Tx Arbitration Start Delay � Indicates how many CAN bits the Tx arbitration process start point can be delayed from the first bit of CRC field on CAN bus. See �23.3.10.6 Tx Arbitration start delay�.*/
#define  FLEXCAN_CTRL2_TASD                       FLEXCAN_CTRL2_TASD_Msk
#define  FLEXCAN_CTRL2_TASD_0                     (0x01U << FLEXCAN_CTRL2_TASD_Pos) 
#define  FLEXCAN_CTRL2_TASD_1                     (0x02U << FLEXCAN_CTRL2_TASD_Pos) 
#define  FLEXCAN_CTRL2_TASD_2                     (0x04U << FLEXCAN_CTRL2_TASD_Pos) 
#define  FLEXCAN_CTRL2_TASD_3                     (0x08U << FLEXCAN_CTRL2_TASD_Pos) 
#define  FLEXCAN_CTRL2_TASD_4                     (0x10U << FLEXCAN_CTRL2_TASD_Pos) 
#define  FLEXCAN_CTRL2_RFFN_Pos                   (24)
#define  FLEXCAN_CTRL2_RFFN_Msk                   (0xFU << FLEXCAN_CTRL2_RFFN_Pos)                  /*!<The number of Rx FIFO filters, as shown in Table 23-12 RFFN must not be programmed with values that make the number of MBs occupied by Rx FIFO and ID Filter exceed the number of mailboxes defined by CAN_MCR.MAXMB.*/
#define  FLEXCAN_CTRL2_RFFN                       FLEXCAN_CTRL2_RFFN_Msk
#define  FLEXCAN_CTRL2_RFFN_0                     (0x1U << FLEXCAN_CTRL2_RFFN_Pos) 
#define  FLEXCAN_CTRL2_RFFN_1                     (0x2U << FLEXCAN_CTRL2_RFFN_Pos) 
#define  FLEXCAN_CTRL2_RFFN_2                     (0x4U << FLEXCAN_CTRL2_RFFN_Pos) 
#define  FLEXCAN_CTRL2_RFFN_3                     (0x8U << FLEXCAN_CTRL2_RFFN_Pos) 
#define  FLEXCAN_CTRL2_BOFFDONEMSK_Pos            (30)
#define  FLEXCAN_CTRL2_BOFFDONEMSK_Msk            (0x1U << FLEXCAN_CTRL2_BOFFDONEMSK_Pos)           /*!<Bus Off Done Interrupt (CAN_ESR1.BOFFDONEINT) Mask*/
#define  FLEXCAN_CTRL2_BOFFDONEMSK                FLEXCAN_CTRL2_BOFFDONEMSK_Msk
#define  FLEXCAN_CTRL2_ERRMSKFAST_Pos             (31)
#define  FLEXCAN_CTRL2_ERRMSKFAST_Msk             (0x1U << FLEXCAN_CTRL2_ERRMSKFAST_Pos)            /*!<Reserved, must be kept at reset value*/
#define  FLEXCAN_CTRL2_ERRMSKFAST                 FLEXCAN_CTRL2_ERRMSKFAST_Msk

/**
  * @brief FLEXCAN_ESR2 Register Bit Definition
  */
#define  FLEXCAN_ESR2_IMB_Pos                     (13)
#define  FLEXCAN_ESR2_IMB_Msk                     (0x1U << FLEXCAN_ESR2_IMB_Pos)                    /*!<Inactive Mailbox*/
#define  FLEXCAN_ESR2_IMB                         FLEXCAN_ESR2_IMB_Msk
#define  FLEXCAN_ESR2_VPS_Pos                     (14)
#define  FLEXCAN_ESR2_VPS_Msk                     (0x1U << FLEXCAN_ESR2_VPS_Pos)                    /*!<Indicates whether CAN_ESR2.IMB and CAN_ESR2.LPTM contents are currently valid or not*/
#define  FLEXCAN_ESR2_VPS                         FLEXCAN_ESR2_VPS_Msk
#define  FLEXCAN_ESR2_LPTM_Pos                    (16)
#define  FLEXCAN_ESR2_LPTM_Msk                    (0x7FU << FLEXCAN_ESR2_LPTM_Pos)                  /*!<Lowest Priority Tx Mailbox*/
#define  FLEXCAN_ESR2_LPTM                        FLEXCAN_ESR2_LPTM_Msk
#define  FLEXCAN_ESR2_LPTM_0                      (0x01U << FLEXCAN_ESR2_LPTM_Pos) 
#define  FLEXCAN_ESR2_LPTM_1                      (0x02U << FLEXCAN_ESR2_LPTM_Pos) 
#define  FLEXCAN_ESR2_LPTM_2                      (0x04U << FLEXCAN_ESR2_LPTM_Pos) 
#define  FLEXCAN_ESR2_LPTM_3                      (0x08U << FLEXCAN_ESR2_LPTM_Pos) 
#define  FLEXCAN_ESR2_LPTM_4                      (0x10U << FLEXCAN_ESR2_LPTM_Pos) 
#define  FLEXCAN_ESR2_LPTM_5                      (0x20U << FLEXCAN_ESR2_LPTM_Pos) 
#define  FLEXCAN_ESR2_LPTM_6                      (0x40U << FLEXCAN_ESR2_LPTM_Pos) 

/**
  * @brief FLEXCAN_CRCR Register Bit Definition
  */
#define  FLEXCAN_CRCR_TXCRC_Pos                   (0)
#define  FLEXCAN_CRCR_TXCRC_Msk                   (0x7FFFU << FLEXCAN_CRCR_TXCRC_Pos)               /*!<Transmitted CRC Value � Indicates the CRC value of the last transmitted message*/
#define  FLEXCAN_CRCR_TXCRC                       FLEXCAN_CRCR_TXCRC_Msk
#define  FLEXCAN_CRCR_TXCRC_0                     (0x0001U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_1                     (0x0002U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_2                     (0x0004U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_3                     (0x0008U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_4                     (0x0010U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_5                     (0x0020U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_6                     (0x0040U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_7                     (0x0080U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_8                     (0x0100U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_9                     (0x0200U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_10                    (0x0400U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_11                    (0x0800U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_12                    (0x1000U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_13                    (0x2000U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_TXCRC_14                    (0x4000U << FLEXCAN_CRCR_TXCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_Pos                   (16)
#define  FLEXCAN_CRCR_MBCRC_Msk                   (0x7FU << FLEXCAN_CRCR_MBCRC_Pos)                 /*!<CRC Mailbox � Indicates the number of the mailbox corresponding to the value in the CAN_CRCR.TXCRC field*/
#define  FLEXCAN_CRCR_MBCRC                       FLEXCAN_CRCR_MBCRC_Msk
#define  FLEXCAN_CRCR_MBCRC_0                     (0x01U << FLEXCAN_CRCR_MBCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_1                     (0x02U << FLEXCAN_CRCR_MBCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_2                     (0x04U << FLEXCAN_CRCR_MBCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_3                     (0x08U << FLEXCAN_CRCR_MBCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_4                     (0x10U << FLEXCAN_CRCR_MBCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_5                     (0x20U << FLEXCAN_CRCR_MBCRC_Pos) 
#define  FLEXCAN_CRCR_MBCRC_6                     (0x40U << FLEXCAN_CRCR_MBCRC_Pos) 

/**
  * @brief FLEXCAN_RXFGMASK Register Bit Definition
  */
#define  FLEXCAN_RXFGMASK_FGM_Pos                 (0)
#define  FLEXCAN_RXFGMASK_FGM_Msk                 (0xFFFFFFFFU << FLEXCAN_RXFGMASK_FGM_Pos)         /*!<Rx FIFO Global Mask Bits � Mask the ID Filter Table elements bits*/
#define  FLEXCAN_RXFGMASK_FGM                     FLEXCAN_RXFGMASK_FGM_Msk
#define  FLEXCAN_RXFGMASK_FGM_0                   (0x00000001U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_1                   (0x00000002U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_2                   (0x00000004U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_3                   (0x00000008U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_4                   (0x00000010U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_5                   (0x00000020U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_6                   (0x00000040U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_7                   (0x00000080U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_8                   (0x00000100U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_9                   (0x00000200U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_10                  (0x00000400U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_11                  (0x00000800U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_12                  (0x00001000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_13                  (0x00002000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_14                  (0x00004000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_15                  (0x00008000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_16                  (0x00010000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_17                  (0x00020000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_18                  (0x00040000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_19                  (0x00080000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_20                  (0x00100000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_21                  (0x00200000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_22                  (0x00400000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_23                  (0x00800000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_24                  (0x01000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_25                  (0x02000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_26                  (0x04000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_27                  (0x08000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_28                  (0x10000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_29                  (0x20000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_30                  (0x40000000U << FLEXCAN_RXFGMASK_FGM_Pos) 
#define  FLEXCAN_RXFGMASK_FGM_31                  (0x80000000U << FLEXCAN_RXFGMASK_FGM_Pos) 

/**
  * @brief FLEXCAN_RXFIR Register Bit Definition
  */
#define  FLEXCAN_RXFIR_IDHIT_Pos                  (0)
#define  FLEXCAN_RXFIR_IDHIT_Msk                  (0x1FFU << FLEXCAN_RXFIR_IDHIT_Pos)               /*!<ID Acceptance Filter Hit Indicator � Indicates which ID Acceptance Filter (IDAF) was hit by the received message in the Rx FIFO*/
#define  FLEXCAN_RXFIR_IDHIT                      FLEXCAN_RXFIR_IDHIT_Msk
#define  FLEXCAN_RXFIR_IDHIT_0                    (0x001U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_1                    (0x002U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_2                    (0x004U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_3                    (0x008U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_4                    (0x010U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_5                    (0x020U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_6                    (0x040U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_7                    (0x080U << FLEXCAN_RXFIR_IDHIT_Pos) 
#define  FLEXCAN_RXFIR_IDHIT_8                    (0x100U << FLEXCAN_RXFIR_IDHIT_Pos) 

/**
  * @brief FLEXCAN_CBT Register Bit Definition
  */
#define  FLEXCAN_CBT_EPSEG2_Pos                   (0)
#define  FLEXCAN_CBT_EPSEG2_Msk                   (0x1FU << FLEXCAN_CBT_EPSEG2_Pos)                 /*!<Extended Phase Segment 2*/
#define  FLEXCAN_CBT_EPSEG2                       FLEXCAN_CBT_EPSEG2_Msk
#define  FLEXCAN_CBT_EPSEG2_0                     (0x01U << FLEXCAN_CBT_EPSEG2_Pos) 
#define  FLEXCAN_CBT_EPSEG2_1                     (0x02U << FLEXCAN_CBT_EPSEG2_Pos) 
#define  FLEXCAN_CBT_EPSEG2_2                     (0x04U << FLEXCAN_CBT_EPSEG2_Pos) 
#define  FLEXCAN_CBT_EPSEG2_3                     (0x08U << FLEXCAN_CBT_EPSEG2_Pos) 
#define  FLEXCAN_CBT_EPSEG2_4                     (0x10U << FLEXCAN_CBT_EPSEG2_Pos) 
#define  FLEXCAN_CBT_EPSEG1_Pos                   (5)
#define  FLEXCAN_CBT_EPSEG1_Msk                   (0x1FU << FLEXCAN_CBT_EPSEG1_Pos)                 /*!<Extended Phase Segment 1*/
#define  FLEXCAN_CBT_EPSEG1                       FLEXCAN_CBT_EPSEG1_Msk
#define  FLEXCAN_CBT_EPSEG1_0                     (0x01U << FLEXCAN_CBT_EPSEG1_Pos) 
#define  FLEXCAN_CBT_EPSEG1_1                     (0x02U << FLEXCAN_CBT_EPSEG1_Pos) 
#define  FLEXCAN_CBT_EPSEG1_2                     (0x04U << FLEXCAN_CBT_EPSEG1_Pos) 
#define  FLEXCAN_CBT_EPSEG1_3                     (0x08U << FLEXCAN_CBT_EPSEG1_Pos) 
#define  FLEXCAN_CBT_EPSEG1_4                     (0x10U << FLEXCAN_CBT_EPSEG1_Pos) 
#define  FLEXCAN_CBT_EPROPSEG_Pos                 (10)
#define  FLEXCAN_CBT_EPROPSEG_Msk                 (0x3FU << FLEXCAN_CBT_EPROPSEG_Pos)               /*!<Extended Propagation Segment*/
#define  FLEXCAN_CBT_EPROPSEG                     FLEXCAN_CBT_EPROPSEG_Msk
#define  FLEXCAN_CBT_EPROPSEG_0                   (0x01U << FLEXCAN_CBT_EPROPSEG_Pos) 
#define  FLEXCAN_CBT_EPROPSEG_1                   (0x02U << FLEXCAN_CBT_EPROPSEG_Pos) 
#define  FLEXCAN_CBT_EPROPSEG_2                   (0x04U << FLEXCAN_CBT_EPROPSEG_Pos) 
#define  FLEXCAN_CBT_EPROPSEG_3                   (0x08U << FLEXCAN_CBT_EPROPSEG_Pos) 
#define  FLEXCAN_CBT_EPROPSEG_4                   (0x10U << FLEXCAN_CBT_EPROPSEG_Pos) 
#define  FLEXCAN_CBT_EPROPSEG_5                   (0x20U << FLEXCAN_CBT_EPROPSEG_Pos) 
#define  FLEXCAN_CBT_ERJW_Pos                     (16)
#define  FLEXCAN_CBT_ERJW_Msk                     (0x1FU << FLEXCAN_CBT_ERJW_Pos)                   /*!<Extended Resync Jump Width*/
#define  FLEXCAN_CBT_ERJW                         FLEXCAN_CBT_ERJW_Msk
#define  FLEXCAN_CBT_ERJW_0                       (0x01U << FLEXCAN_CBT_ERJW_Pos) 
#define  FLEXCAN_CBT_ERJW_1                       (0x02U << FLEXCAN_CBT_ERJW_Pos) 
#define  FLEXCAN_CBT_ERJW_2                       (0x04U << FLEXCAN_CBT_ERJW_Pos) 
#define  FLEXCAN_CBT_ERJW_3                       (0x08U << FLEXCAN_CBT_ERJW_Pos) 
#define  FLEXCAN_CBT_ERJW_4                       (0x10U << FLEXCAN_CBT_ERJW_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_Pos                 (21)
#define  FLEXCAN_CBT_EPRESDIV_Msk                 (0x3FFU << FLEXCAN_CBT_EPRESDIV_Pos)              /*!<Extended Prescaler Division Factor*/
#define  FLEXCAN_CBT_EPRESDIV                     FLEXCAN_CBT_EPRESDIV_Msk
#define  FLEXCAN_CBT_EPRESDIV_0                   (0x001U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_1                   (0x002U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_2                   (0x004U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_3                   (0x008U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_4                   (0x010U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_5                   (0x020U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_6                   (0x040U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_7                   (0x080U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_8                   (0x100U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_EPRESDIV_9                   (0x200U << FLEXCAN_CBT_EPRESDIV_Pos) 
#define  FLEXCAN_CBT_BTF_Pos                      (31)
#define  FLEXCAN_CBT_BTF_Msk                      (0x1U << FLEXCAN_CBT_BTF_Pos)                     /*!<Bit Timing Format � Enables the use of extended CAN bit timing fields EPRESDIV, EPROPSEG, EPSEG1, EPSEG2 and ERJW, replacing the CAN bit timing variables defined in CAN_CTRL1*/
#define  FLEXCAN_CBT_BTF                          FLEXCAN_CBT_BTF_Msk

/**
  * @brief FLEXCAN_RXIMR Register Bit Definition
  */
#define  FLEXCAN_RXIMR_MI_Pos                     (0)
#define  FLEXCAN_RXIMR_MI_Msk                     (0xFFFFFFFFU << FLEXCAN_RXIMR_MI_Pos)             /*!<Individual Mask Bits*/
#define  FLEXCAN_RXIMR_MI                         FLEXCAN_RXIMR_MI_Msk
#define  FLEXCAN_RXIMR_MI_0                       (0x00000001U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_1                       (0x00000002U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_2                       (0x00000004U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_3                       (0x00000008U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_4                       (0x00000010U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_5                       (0x00000020U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_6                       (0x00000040U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_7                       (0x00000080U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_8                       (0x00000100U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_9                       (0x00000200U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_10                      (0x00000400U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_11                      (0x00000800U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_12                      (0x00001000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_13                      (0x00002000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_14                      (0x00004000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_15                      (0x00008000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_16                      (0x00010000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_17                      (0x00020000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_18                      (0x00040000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_19                      (0x00080000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_20                      (0x00100000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_21                      (0x00200000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_22                      (0x00400000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_23                      (0x00800000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_24                      (0x01000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_25                      (0x02000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_26                      (0x04000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_27                      (0x08000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_28                      (0x10000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_29                      (0x20000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_30                      (0x40000000U << FLEXCAN_RXIMR_MI_Pos) 
#define  FLEXCAN_RXIMR_MI_31                      (0x80000000U << FLEXCAN_RXIMR_MI_Pos) 

/**
  * @brief FLEXCAN_FDCTRL Register Bit Definition
  */
#define  FLEXCAN_FDCTRL_TDCVAL_Pos                (0)
#define  FLEXCAN_FDCTRL_TDCVAL_Msk                (0x3FU << FLEXCAN_FDCTRL_TDCVAL_Pos)              /*!<Transceiver Delay Compensation Value - the value of the transceiver loop delay measured from the transmitted EDL to R0 transition edge to the respective received one added to the TDCOFF value*/
#define  FLEXCAN_FDCTRL_TDCVAL                    FLEXCAN_FDCTRL_TDCVAL_Msk
#define  FLEXCAN_FDCTRL_TDCVAL_0                  (0x01U << FLEXCAN_FDCTRL_TDCVAL_Pos) 
#define  FLEXCAN_FDCTRL_TDCVAL_1                  (0x02U << FLEXCAN_FDCTRL_TDCVAL_Pos) 
#define  FLEXCAN_FDCTRL_TDCVAL_2                  (0x04U << FLEXCAN_FDCTRL_TDCVAL_Pos) 
#define  FLEXCAN_FDCTRL_TDCVAL_3                  (0x08U << FLEXCAN_FDCTRL_TDCVAL_Pos) 
#define  FLEXCAN_FDCTRL_TDCVAL_4                  (0x10U << FLEXCAN_FDCTRL_TDCVAL_Pos) 
#define  FLEXCAN_FDCTRL_TDCVAL_5                  (0x20U << FLEXCAN_FDCTRL_TDCVAL_Pos) 
#define  FLEXCAN_FDCTRL_TDCOFF_Pos                (8)
#define  FLEXCAN_FDCTRL_TDCOFF_Msk                (0x1FU << FLEXCAN_FDCTRL_TDCOFF_Pos)              /*!<Transceiver Delay Compensation Offset - The offset is added to the measured transceiver loop delay to define the position of the delayed comparison point when bit rate switching is active.*/
#define  FLEXCAN_FDCTRL_TDCOFF                    FLEXCAN_FDCTRL_TDCOFF_Msk
#define  FLEXCAN_FDCTRL_TDCOFF_0                  (0x01U << FLEXCAN_FDCTRL_TDCOFF_Pos) 
#define  FLEXCAN_FDCTRL_TDCOFF_1                  (0x02U << FLEXCAN_FDCTRL_TDCOFF_Pos) 
#define  FLEXCAN_FDCTRL_TDCOFF_2                  (0x04U << FLEXCAN_FDCTRL_TDCOFF_Pos) 
#define  FLEXCAN_FDCTRL_TDCOFF_3                  (0x08U << FLEXCAN_FDCTRL_TDCOFF_Pos) 
#define  FLEXCAN_FDCTRL_TDCOFF_4                  (0x10U << FLEXCAN_FDCTRL_TDCOFF_Pos) 
#define  FLEXCAN_FDCTRL_TDCFAIL_Pos               (14)
#define  FLEXCAN_FDCTRL_TDCFAIL_Msk               (0x1U << FLEXCAN_FDCTRL_TDCFAIL_Pos)              /*!<Transceiver Delay Compensation Fail - The TDC mechanism is out of range, unable to compensate the transceiver�s loop delay and successfully compare the delayed received bits to the transmitted ones*/
#define  FLEXCAN_FDCTRL_TDCFAIL                   FLEXCAN_FDCTRL_TDCFAIL_Msk
#define  FLEXCAN_FDCTRL_TDCEN_Pos                 (15)
#define  FLEXCAN_FDCTRL_TDCEN_Msk                 (0x1U << FLEXCAN_FDCTRL_TDCEN_Pos)                /*!<1: Transceiver Delay Compensation (TDC) enable*/
#define  FLEXCAN_FDCTRL_TDCEN                     FLEXCAN_FDCTRL_TDCEN_Msk
#define  FLEXCAN_FDCTRL_MBDSR0_Pos                (16)
#define  FLEXCAN_FDCTRL_MBDSR0_Msk                (0x3U << FLEXCAN_FDCTRL_MBDSR0_Pos)               /*!<Configuration data size*/
#define  FLEXCAN_FDCTRL_MBDSR0                    FLEXCAN_FDCTRL_MBDSR0_Msk
#define  FLEXCAN_FDCTRL_MBDSR0_0                  (0x1U << FLEXCAN_FDCTRL_MBDSR0_Pos) 
#define  FLEXCAN_FDCTRL_MBDSR0_1                  (0x2U << FLEXCAN_FDCTRL_MBDSR0_Pos) 
#define  FLEXCAN_FDCTRL_FDRATE_Pos                (31)
#define  FLEXCAN_FDCTRL_FDRATE_Msk                (0x1U << FLEXCAN_FDCTRL_FDRATE_Pos)               /*!<Bit rate switch enable*/
#define  FLEXCAN_FDCTRL_FDRATE                    FLEXCAN_FDCTRL_FDRATE_Msk

/**
  * @brief FLEXCAN_FDCBT Register Bit Definition
  */
#define  FLEXCAN_FDCBT_FPSEG2_Pos                 (0)
#define  FLEXCAN_FDCBT_FPSEG2_Msk                 (0x7U << FLEXCAN_FDCBT_FPSEG2_Pos)                /*!<Fast Phase Segment 2*/
#define  FLEXCAN_FDCBT_FPSEG2                     FLEXCAN_FDCBT_FPSEG2_Msk
#define  FLEXCAN_FDCBT_FPSEG2_0                   (0x1U << FLEXCAN_FDCBT_FPSEG2_Pos) 
#define  FLEXCAN_FDCBT_FPSEG2_1                   (0x2U << FLEXCAN_FDCBT_FPSEG2_Pos) 
#define  FLEXCAN_FDCBT_FPSEG2_2                   (0x4U << FLEXCAN_FDCBT_FPSEG2_Pos) 
#define  FLEXCAN_FDCBT_FPSEG1_Pos                 (5)
#define  FLEXCAN_FDCBT_FPSEG1_Msk                 (0x7U << FLEXCAN_FDCBT_FPSEG1_Pos)                /*!<Fast Phase Segment 1*/
#define  FLEXCAN_FDCBT_FPSEG1                     FLEXCAN_FDCBT_FPSEG1_Msk
#define  FLEXCAN_FDCBT_FPSEG1_0                   (0x1U << FLEXCAN_FDCBT_FPSEG1_Pos) 
#define  FLEXCAN_FDCBT_FPSEG1_1                   (0x2U << FLEXCAN_FDCBT_FPSEG1_Pos) 
#define  FLEXCAN_FDCBT_FPSEG1_2                   (0x4U << FLEXCAN_FDCBT_FPSEG1_Pos) 
#define  FLEXCAN_FDCBT_FPROPSEG_Pos               (10)
#define  FLEXCAN_FDCBT_FPROPSEG_Msk               (0x1FU << FLEXCAN_FDCBT_FPROPSEG_Pos)             /*!<Fast Propagation Segment*/
#define  FLEXCAN_FDCBT_FPROPSEG                   FLEXCAN_FDCBT_FPROPSEG_Msk
#define  FLEXCAN_FDCBT_FPROPSEG_0                 (0x01U << FLEXCAN_FDCBT_FPROPSEG_Pos) 
#define  FLEXCAN_FDCBT_FPROPSEG_1                 (0x02U << FLEXCAN_FDCBT_FPROPSEG_Pos) 
#define  FLEXCAN_FDCBT_FPROPSEG_2                 (0x04U << FLEXCAN_FDCBT_FPROPSEG_Pos) 
#define  FLEXCAN_FDCBT_FPROPSEG_3                 (0x08U << FLEXCAN_FDCBT_FPROPSEG_Pos) 
#define  FLEXCAN_FDCBT_FPROPSEG_4                 (0x10U << FLEXCAN_FDCBT_FPROPSEG_Pos) 
#define  FLEXCAN_FDCBT_FRJW_Pos                   (16)
#define  FLEXCAN_FDCBT_FRJW_Msk                   (0x7U << FLEXCAN_FDCBT_FRJW_Pos)                  /*!<Fast Resynchronization Jump Width*/
#define  FLEXCAN_FDCBT_FRJW                       FLEXCAN_FDCBT_FRJW_Msk
#define  FLEXCAN_FDCBT_FRJW_0                     (0x1U << FLEXCAN_FDCBT_FRJW_Pos) 
#define  FLEXCAN_FDCBT_FRJW_1                     (0x2U << FLEXCAN_FDCBT_FRJW_Pos) 
#define  FLEXCAN_FDCBT_FRJW_2                     (0x4U << FLEXCAN_FDCBT_FRJW_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_Pos               (20)
#define  FLEXCAN_FDCBT_FPRESDIV_Msk               (0x3FFU << FLEXCAN_FDCBT_FPRESDIV_Pos)            /*!<Fast Prescaler Dividing Factor*/
#define  FLEXCAN_FDCBT_FPRESDIV                   FLEXCAN_FDCBT_FPRESDIV_Msk
#define  FLEXCAN_FDCBT_FPRESDIV_0                 (0x001U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_1                 (0x002U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_2                 (0x004U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_3                 (0x008U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_4                 (0x010U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_5                 (0x020U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_6                 (0x040U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_7                 (0x080U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_8                 (0x100U << FLEXCAN_FDCBT_FPRESDIV_Pos) 
#define  FLEXCAN_FDCBT_FPRESDIV_9                 (0x200U << FLEXCAN_FDCBT_FPRESDIV_Pos) 

/**
  * @brief FLEXCAN_FDCRC Register Bit Definition
  */
#define  FLEXCAN_FDCRC_FDTXCRC_Pos                (0)
#define  FLEXCAN_FDCRC_FDTXCRC_Msk                (0x1FFFFFU << FLEXCAN_FDCRC_FDTXCRC_Pos)          /*!<Extended transmission CRC value - indicates the CRC value calculated over the most recent transmitted message*/
#define  FLEXCAN_FDCRC_FDTXCRC                    FLEXCAN_FDCRC_FDTXCRC_Msk
#define  FLEXCAN_FDCRC_FDTXCRC_0                  (0x000001U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_1                  (0x000002U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_2                  (0x000004U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_3                  (0x000008U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_4                  (0x000010U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_5                  (0x000020U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_6                  (0x000040U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_7                  (0x000080U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_8                  (0x000100U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_9                  (0x000200U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_10                 (0x000400U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_11                 (0x000800U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_12                 (0x001000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_13                 (0x002000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_14                 (0x004000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_15                 (0x008000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_16                 (0x010000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_17                 (0x020000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_18                 (0x040000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_19                 (0x080000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDTXCRC_20                 (0x100000U << FLEXCAN_FDCRC_FDTXCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_Pos                (24)
#define  FLEXCAN_FDCRC_FDMBCRC_Msk                (0x7FU << FLEXCAN_FDCRC_FDMBCRC_Pos)              /*!<CRC Mailbox - indicates the number of the mailbox corresponding to the value in the FDTXCRC field, for both FD and non-FD frames*/
#define  FLEXCAN_FDCRC_FDMBCRC                    FLEXCAN_FDCRC_FDMBCRC_Msk
#define  FLEXCAN_FDCRC_FDMBCRC_0                  (0x01U << FLEXCAN_FDCRC_FDMBCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_1                  (0x02U << FLEXCAN_FDCRC_FDMBCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_2                  (0x04U << FLEXCAN_FDCRC_FDMBCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_3                  (0x08U << FLEXCAN_FDCRC_FDMBCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_4                  (0x10U << FLEXCAN_FDCRC_FDMBCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_5                  (0x20U << FLEXCAN_FDCRC_FDMBCRC_Pos) 
#define  FLEXCAN_FDCRC_FDMBCRC_6                  (0x40U << FLEXCAN_FDCRC_FDMBCRC_Pos) 

/**
  * @brief FLEXCAN_ERFCR Register Bit Definition
  */
#define  FLEXCAN_ERFCR_ERFWM_Pos                  (0)
#define  FLEXCAN_ERFCR_ERFWM_Msk                  (0x7U << FLEXCAN_ERFCR_ERFWM_Pos)                 /*!<Enhanced Rx FIFO Watermark - defines the minimum number of CAN messages stored in the Enhanced Rx FIFO*/
#define  FLEXCAN_ERFCR_ERFWM                      FLEXCAN_ERFCR_ERFWM_Msk
#define  FLEXCAN_ERFCR_ERFWM_0                    (0x1U << FLEXCAN_ERFCR_ERFWM_Pos) 
#define  FLEXCAN_ERFCR_ERFWM_1                    (0x2U << FLEXCAN_ERFCR_ERFWM_Pos) 
#define  FLEXCAN_ERFCR_ERFWM_2                    (0x4U << FLEXCAN_ERFCR_ERFWM_Pos) 
#define  FLEXCAN_ERFCR_NEXIF_Pos                  (16)
#define  FLEXCAN_ERFCR_NEXIF_Msk                  (0x1U << FLEXCAN_ERFCR_NEXIF_Pos)                 /*!<Number of Extended ID Filter Elements - defines the number of Extended ID Filtering Elements used during the Enhanced Rx FIFO matching process*/
#define  FLEXCAN_ERFCR_NEXIF                      FLEXCAN_ERFCR_NEXIF_Msk
#define  FLEXCAN_ERFCR_DMALW_Pos                  (26)
#define  FLEXCAN_ERFCR_DMALW_Msk                  (0x1FU << FLEXCAN_ERFCR_DMALW_Pos)                /*!<DMA Last Word - defines the last DMA address of each Enhanced Rx FIFO element. See �Table 1-32 DMALW and number of Enhanced Rx FIFO elements transferred�.*/
#define  FLEXCAN_ERFCR_DMALW                      FLEXCAN_ERFCR_DMALW_Msk
#define  FLEXCAN_ERFCR_DMALW_0                    (0x01U << FLEXCAN_ERFCR_DMALW_Pos) 
#define  FLEXCAN_ERFCR_DMALW_1                    (0x02U << FLEXCAN_ERFCR_DMALW_Pos) 
#define  FLEXCAN_ERFCR_DMALW_2                    (0x04U << FLEXCAN_ERFCR_DMALW_Pos) 
#define  FLEXCAN_ERFCR_DMALW_3                    (0x08U << FLEXCAN_ERFCR_DMALW_Pos) 
#define  FLEXCAN_ERFCR_DMALW_4                    (0x10U << FLEXCAN_ERFCR_DMALW_Pos) 
#define  FLEXCAN_ERFCR_ERFEN_Pos                  (31)
#define  FLEXCAN_ERFCR_ERFEN_Msk                  (0x1U << FLEXCAN_ERFCR_ERFEN_Pos)                 /*!<1: Enhanced Rx FIFO enable*/
#define  FLEXCAN_ERFCR_ERFEN                      FLEXCAN_ERFCR_ERFEN_Msk

/**
  * @brief FLEXCAN_ERFIER Register Bit Definition
  */
#define  FLEXCAN_ERFIER_ERFDAIE_Pos               (28)
#define  FLEXCAN_ERFIER_ERFDAIE_Msk               (0x1U << FLEXCAN_ERFIER_ERFDAIE_Pos)              /*!<1: Enhanced Rx FIFO data available interrupt (ERFSR.ERFDA) enable*/
#define  FLEXCAN_ERFIER_ERFDAIE                   FLEXCAN_ERFIER_ERFDAIE_Msk
#define  FLEXCAN_ERFIER_ERFWMIIE_Pos              (29)
#define  FLEXCAN_ERFIER_ERFWMIIE_Msk              (0x1U << FLEXCAN_ERFIER_ERFWMIIE_Pos)             /*!<1: Enhanced Rx FIFO watermark interrupt (ERFSR.ERFWM) enable*/
#define  FLEXCAN_ERFIER_ERFWMIIE                  FLEXCAN_ERFIER_ERFWMIIE_Msk
#define  FLEXCAN_ERFIER_ERFOVFIE_Pos              (30)
#define  FLEXCAN_ERFIER_ERFOVFIE_Msk              (0x1U << FLEXCAN_ERFIER_ERFOVFIE_Pos)             /*!<1: Enhanced Rx FIFO overflow interrupt (ERFSR.ERFOVF) enable*/
#define  FLEXCAN_ERFIER_ERFOVFIE                  FLEXCAN_ERFIER_ERFOVFIE_Msk
#define  FLEXCAN_ERFIER_ERFUFWIE_Pos              (31)
#define  FLEXCAN_ERFIER_ERFUFWIE_Msk              (0x1U << FLEXCAN_ERFIER_ERFUFWIE_Pos)             /*!<1: Enhanced Rx FIFO underflow interrupt (ERFSR.ERFUFW) enable*/
#define  FLEXCAN_ERFIER_ERFUFWIE                  FLEXCAN_ERFIER_ERFUFWIE_Msk

/**
  * @brief FLEXCAN_ERFSR Register Bit Definition
  */
#define  FLEXCAN_ERFSR_ERFEL_Pos                  (0)
#define  FLEXCAN_ERFSR_ERFEL_Msk                  (0x7U << FLEXCAN_ERFSR_ERFEL_Pos)                 /*!<Indicate the number of CAN messages stored in the Enhanced Rx FIFO*/
#define  FLEXCAN_ERFSR_ERFEL                      FLEXCAN_ERFSR_ERFEL_Msk
#define  FLEXCAN_ERFSR_ERFEL_0                    (0x1U << FLEXCAN_ERFSR_ERFEL_Pos) 
#define  FLEXCAN_ERFSR_ERFEL_1                    (0x2U << FLEXCAN_ERFSR_ERFEL_Pos) 
#define  FLEXCAN_ERFSR_ERFEL_2                    (0x4U << FLEXCAN_ERFSR_ERFEL_Pos) 
#define  FLEXCAN_ERFSR_ERFF_Pos                   (16)
#define  FLEXCAN_ERFSR_ERFF_Msk                   (0x1U << FLEXCAN_ERFSR_ERFF_Pos)                  /*!<1: Enhanced Rx FIFO is full*/
#define  FLEXCAN_ERFSR_ERFF                       FLEXCAN_ERFSR_ERFF_Msk
#define  FLEXCAN_ERFSR_ERFE_Pos                   (17)
#define  FLEXCAN_ERFSR_ERFE_Msk                   (0x1U << FLEXCAN_ERFSR_ERFE_Pos)                  /*!<1: Enhanced Rx FIFO is empty*/
#define  FLEXCAN_ERFSR_ERFE                       FLEXCAN_ERFSR_ERFE_Msk
#define  FLEXCAN_ERFSR_ERFCLR_Pos                 (27)
#define  FLEXCAN_ERFSR_ERFCLR_Msk                 (0x1U << FLEXCAN_ERFSR_ERFCLR_Pos)                /*!<Enhanced Rx FIFO Clear*/
#define  FLEXCAN_ERFSR_ERFCLR                     FLEXCAN_ERFSR_ERFCLR_Msk
#define  FLEXCAN_ERFSR_ERFDA_Pos                  (28)
#define  FLEXCAN_ERFSR_ERFDA_Msk                  (0x1U << FLEXCAN_ERFSR_ERFDA_Pos)                 /*!<1: At least one message is stored in the Enhanced Rx FIFO. When CAN_ERFIER.ERFDAIE = 1, the corresponding interrupt is generated*/
#define  FLEXCAN_ERFSR_ERFDA                      FLEXCAN_ERFSR_ERFDA_Msk
#define  FLEXCAN_ERFSR_ERFWMI_Pos                 (29)
#define  FLEXCAN_ERFSR_ERFWMI_Msk                 (0x1U << FLEXCAN_ERFSR_ERFWMI_Pos)                /*!<1: The number of messages in the Enhanced Rx FIFO is greater than the setting value of CAN_ERFCR.ERFWM; when CAN_ERFIER.ERFWMIIE = 1, the corresponding interrupt is generated*/
#define  FLEXCAN_ERFSR_ERFWMI                     FLEXCAN_ERFSR_ERFWMI_Msk
#define  FLEXCAN_ERFSR_ERFOVF_Pos                 (30)
#define  FLEXCAN_ERFSR_ERFOVF_Msk                 (0x1U << FLEXCAN_ERFSR_ERFOVF_Pos)                /*!<1: Enhanced Rx FIFO overflow. When CAN_ERFIER. ERFOVFIE = 1, corresponding interrupt is generated*/
#define  FLEXCAN_ERFSR_ERFOVF                     FLEXCAN_ERFSR_ERFOVF_Msk
#define  FLEXCAN_ERFSR_ERFUFW_Pos                 (31)
#define  FLEXCAN_ERFSR_ERFUFW_Msk                 (0x1U << FLEXCAN_ERFSR_ERFUFW_Pos)                /*!<1: Enhanced Rx FIFO underflow. When CAN_ERFIER. ERFUFWIE = 1, corresponding interrupt is generated*/
#define  FLEXCAN_ERFSR_ERFUFW                     FLEXCAN_ERFSR_ERFUFW_Msk

/**
  * @brief FLEXCAN_ERFFEL Register Bit Definition
  */
#define  FLEXCAN_ERFFEL_FEL_Pos                   (0)
#define  FLEXCAN_ERFFEL_FEL_Msk                   (0xFFFFFFFFU << FLEXCAN_ERFFEL_FEL_Pos)           /*!<Each filter element is used during the match process and, if the matching criteria are met, a message is stored in the Enhanced Rx FIFO.*/
#define  FLEXCAN_ERFFEL_FEL                       FLEXCAN_ERFFEL_FEL_Msk
#define  FLEXCAN_ERFFEL_FEL_0                     (0x00000001U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_1                     (0x00000002U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_2                     (0x00000004U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_3                     (0x00000008U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_4                     (0x00000010U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_5                     (0x00000020U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_6                     (0x00000040U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_7                     (0x00000080U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_8                     (0x00000100U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_9                     (0x00000200U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_10                    (0x00000400U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_11                    (0x00000800U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_12                    (0x00001000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_13                    (0x00002000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_14                    (0x00004000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_15                    (0x00008000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_16                    (0x00010000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_17                    (0x00020000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_18                    (0x00040000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_19                    (0x00080000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_20                    (0x00100000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_21                    (0x00200000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_22                    (0x00400000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_23                    (0x00800000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_24                    (0x01000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_25                    (0x02000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_26                    (0x04000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_27                    (0x08000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_28                    (0x10000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_29                    (0x20000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_30                    (0x40000000U << FLEXCAN_ERFFEL_FEL_Pos) 
#define  FLEXCAN_ERFFEL_FEL_31                    (0x80000000U << FLEXCAN_ERFFEL_FEL_Pos) 

/**
  * @brief FLEXCAN_CS Register Bit Definition
  */
#define  FLEXCAN_CS_TIME_STAMP_Pos                (0)
#define  FLEXCAN_CS_TIME_STAMP_Msk                (0xFFFFU << FLEXCAN_CS_TIME_STAMP_Pos)            /*!<*/
#define  FLEXCAN_CS_TIME_STAMP                    FLEXCAN_CS_TIME_STAMP_Msk
#define  FLEXCAN_CS_TIME_STAMP_0                  (0x0001U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_1                  (0x0002U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_2                  (0x0004U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_3                  (0x0008U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_4                  (0x0010U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_5                  (0x0020U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_6                  (0x0040U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_7                  (0x0080U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_8                  (0x0100U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_9                  (0x0200U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_10                 (0x0400U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_11                 (0x0800U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_12                 (0x1000U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_13                 (0x2000U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_14                 (0x4000U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_TIME_STAMP_15                 (0x8000U << FLEXCAN_CS_TIME_STAMP_Pos) 
#define  FLEXCAN_CS_DLC_Pos                       (16)
#define  FLEXCAN_CS_DLC_Msk                       (0xFU << FLEXCAN_CS_DLC_Pos)                      /*!<*/
#define  FLEXCAN_CS_DLC                           FLEXCAN_CS_DLC_Msk
#define  FLEXCAN_CS_DLC_0                         (0x1U << FLEXCAN_CS_DLC_Pos) 
#define  FLEXCAN_CS_DLC_1                         (0x2U << FLEXCAN_CS_DLC_Pos) 
#define  FLEXCAN_CS_DLC_2                         (0x4U << FLEXCAN_CS_DLC_Pos) 
#define  FLEXCAN_CS_DLC_3                         (0x8U << FLEXCAN_CS_DLC_Pos) 
#define  FLEXCAN_CS_RTR_Pos                       (20)
#define  FLEXCAN_CS_RTR_Msk                       (0x1U << FLEXCAN_CS_RTR_Pos)                      /*!<*/
#define  FLEXCAN_CS_RTR                           FLEXCAN_CS_RTR_Msk
#define  FLEXCAN_CS_IDE_Pos                       (21)
#define  FLEXCAN_CS_IDE_Msk                       (0x1U << FLEXCAN_CS_IDE_Pos)                      /*!<*/
#define  FLEXCAN_CS_IDE                           FLEXCAN_CS_IDE_Msk
#define  FLEXCAN_CS_SRR_Pos                       (22)
#define  FLEXCAN_CS_SRR_Msk                       (0x1U << FLEXCAN_CS_SRR_Pos)                      /*!<*/
#define  FLEXCAN_CS_SRR                           FLEXCAN_CS_SRR_Msk
#define  FLEXCAN_CS_CODE_Pos                      (24)
#define  FLEXCAN_CS_CODE_Msk                      (0xFU << FLEXCAN_CS_CODE_Pos)                     /*!<*/
#define  FLEXCAN_CS_CODE                          FLEXCAN_CS_CODE_Msk
#define  FLEXCAN_CS_CODE_0                        (0x1U << FLEXCAN_CS_CODE_Pos) 
#define  FLEXCAN_CS_CODE_1                        (0x2U << FLEXCAN_CS_CODE_Pos) 
#define  FLEXCAN_CS_CODE_2                        (0x4U << FLEXCAN_CS_CODE_Pos) 
#define  FLEXCAN_CS_CODE_3                        (0x8U << FLEXCAN_CS_CODE_Pos) 
#define  FLEXCAN_CS_ESI_Pos                       (29)
#define  FLEXCAN_CS_ESI_Msk                       (0x1U << FLEXCAN_CS_ESI_Pos)                      /*!<*/
#define  FLEXCAN_CS_ESI                           FLEXCAN_CS_ESI_Msk
#define  FLEXCAN_CS_BRS_Pos                       (30)
#define  FLEXCAN_CS_BRS_Msk                       (0x1U << FLEXCAN_CS_BRS_Pos)                      /*!<*/
#define  FLEXCAN_CS_BRS                           FLEXCAN_CS_BRS_Msk
#define  FLEXCAN_CS_EDL_Pos                       (31)
#define  FLEXCAN_CS_EDL_Msk                       (0x1U << FLEXCAN_CS_EDL_Pos)                      /*!<*/
#define  FLEXCAN_CS_EDL                           FLEXCAN_CS_EDL_Msk

/**
  * @brief FLEXCAN_ID Register Bit Definition
  */
#define  FLEXCAN_ID_EXT_Pos                       (0)
#define  FLEXCAN_ID_EXT_Msk                       (0x3FFFFU << FLEXCAN_ID_EXT_Pos)                  /*!<*/
//#define  FLEXCAN_ID_EXT                           FLEXCAN_ID_EXT_Msk
#define  FLEXCAN_ID_EXT_0                         (0x00001U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_1                         (0x00002U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_2                         (0x00004U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_3                         (0x00008U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_4                         (0x00010U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_5                         (0x00020U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_6                         (0x00040U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_7                         (0x00080U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_8                         (0x00100U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_9                         (0x00200U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_10                        (0x00400U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_11                        (0x00800U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_12                        (0x01000U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_13                        (0x02000U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_14                        (0x04000U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_15                        (0x08000U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_16                        (0x10000U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_EXT_17                        (0x20000U << FLEXCAN_ID_EXT_Pos) 
#define  FLEXCAN_ID_STD_Pos                       (18)
#define  FLEXCAN_ID_STD_Msk                       (0x7FFU << FLEXCAN_ID_STD_Pos)                    /*!<*/
//#define  FLEXCAN_ID_STD                           FLEXCAN_ID_STD_Msk
#define  FLEXCAN_ID_STD_0                         (0x001U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_1                         (0x002U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_2                         (0x004U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_3                         (0x008U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_4                         (0x010U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_5                         (0x020U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_6                         (0x040U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_7                         (0x080U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_8                         (0x100U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_9                         (0x200U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_STD_10                        (0x400U << FLEXCAN_ID_STD_Pos) 
#define  FLEXCAN_ID_PRIO_Pos                      (29)
#define  FLEXCAN_ID_PRIO_Msk                      (0x7U << FLEXCAN_ID_PRIO_Pos)                     /*!<*/
#define  FLEXCAN_ID_PRIO                          FLEXCAN_ID_PRIO_Msk
#define  FLEXCAN_ID_PRIO_0                        (0x1U << FLEXCAN_ID_PRIO_Pos) 
#define  FLEXCAN_ID_PRIO_1                        (0x2U << FLEXCAN_ID_PRIO_Pos) 
#define  FLEXCAN_ID_PRIO_2                        (0x4U << FLEXCAN_ID_PRIO_Pos) 

/**
  * @brief FLEXCAN_WORD0 Register Bit Definition
  */
#define  FLEXCAN_WORD0_DATA_Byte0_Pos             (0)
#define  FLEXCAN_WORD0_DATA_Byte0_Msk             (0xFFU << FLEXCAN_WORD0_DATA_Byte0_Pos)           /*!<*/
#define  FLEXCAN_WORD0_DATA_Byte0                 FLEXCAN_WORD0_DATA_Byte0_Msk
#define  FLEXCAN_WORD0_DATA_Byte0_0               (0x01U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_1               (0x02U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_2               (0x04U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_3               (0x08U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_4               (0x10U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_5               (0x20U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_6               (0x40U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte0_7               (0x80U << FLEXCAN_WORD0_DATA_Byte0_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_Pos             (1)
#define  FLEXCAN_WORD0_DATA_Byte1_Msk             (0xFFU << FLEXCAN_WORD0_DATA_Byte1_Pos)           /*!<*/
#define  FLEXCAN_WORD0_DATA_Byte1                 FLEXCAN_WORD0_DATA_Byte1_Msk
#define  FLEXCAN_WORD0_DATA_Byte1_0               (0x01U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_1               (0x02U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_2               (0x04U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_3               (0x08U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_4               (0x10U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_5               (0x20U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_6               (0x40U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte1_7               (0x80U << FLEXCAN_WORD0_DATA_Byte1_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_Pos             (2)
#define  FLEXCAN_WORD0_DATA_Byte2_Msk             (0xFFU << FLEXCAN_WORD0_DATA_Byte2_Pos)           /*!<*/
#define  FLEXCAN_WORD0_DATA_Byte2                 FLEXCAN_WORD0_DATA_Byte2_Msk
#define  FLEXCAN_WORD0_DATA_Byte2_0               (0x01U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_1               (0x02U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_2               (0x04U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_3               (0x08U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_4               (0x10U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_5               (0x20U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_6               (0x40U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte2_7               (0x80U << FLEXCAN_WORD0_DATA_Byte2_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_Pos             (3)
#define  FLEXCAN_WORD0_DATA_Byte3_Msk             (0xFFU << FLEXCAN_WORD0_DATA_Byte3_Pos)           /*!<*/
#define  FLEXCAN_WORD0_DATA_Byte3                 FLEXCAN_WORD0_DATA_Byte3_Msk
#define  FLEXCAN_WORD0_DATA_Byte3_0               (0x01U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_1               (0x02U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_2               (0x04U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_3               (0x08U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_4               (0x10U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_5               (0x20U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_6               (0x40U << FLEXCAN_WORD0_DATA_Byte3_Pos) 
#define  FLEXCAN_WORD0_DATA_Byte3_7               (0x80U << FLEXCAN_WORD0_DATA_Byte3_Pos) 

/**
  * @brief FLEXCAN_WORD1 Register Bit Definition
  */
#define  FLEXCAN_WORD1_DATA_Byte4_Pos             (0)
#define  FLEXCAN_WORD1_DATA_Byte4_Msk             (0xFFU << FLEXCAN_WORD1_DATA_Byte4_Pos)           /*!<*/
#define  FLEXCAN_WORD1_DATA_Byte4                 FLEXCAN_WORD1_DATA_Byte4_Msk
#define  FLEXCAN_WORD1_DATA_Byte4_0               (0x01U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_1               (0x02U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_2               (0x04U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_3               (0x08U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_4               (0x10U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_5               (0x20U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_6               (0x40U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte4_7               (0x80U << FLEXCAN_WORD1_DATA_Byte4_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_Pos             (1)
#define  FLEXCAN_WORD1_DATA_Byte5_Msk             (0xFFU << FLEXCAN_WORD1_DATA_Byte5_Pos)           /*!<*/
#define  FLEXCAN_WORD1_DATA_Byte5                 FLEXCAN_WORD1_DATA_Byte5_Msk
#define  FLEXCAN_WORD1_DATA_Byte5_0               (0x01U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_1               (0x02U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_2               (0x04U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_3               (0x08U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_4               (0x10U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_5               (0x20U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_6               (0x40U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte5_7               (0x80U << FLEXCAN_WORD1_DATA_Byte5_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_Pos             (2)
#define  FLEXCAN_WORD1_DATA_Byte6_Msk             (0xFFU << FLEXCAN_WORD1_DATA_Byte6_Pos)           /*!<*/
#define  FLEXCAN_WORD1_DATA_Byte6                 FLEXCAN_WORD1_DATA_Byte6_Msk
#define  FLEXCAN_WORD1_DATA_Byte6_0               (0x01U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_1               (0x02U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_2               (0x04U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_3               (0x08U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_4               (0x10U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_5               (0x20U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_6               (0x40U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte6_7               (0x80U << FLEXCAN_WORD1_DATA_Byte6_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_Pos             (3)
#define  FLEXCAN_WORD1_DATA_Byte7_Msk             (0xFFU << FLEXCAN_WORD1_DATA_Byte7_Pos)           /*!<*/
#define  FLEXCAN_WORD1_DATA_Byte7                 FLEXCAN_WORD1_DATA_Byte7_Msk
#define  FLEXCAN_WORD1_DATA_Byte7_0               (0x01U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_1               (0x02U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_2               (0x04U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_3               (0x08U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_4               (0x10U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_5               (0x20U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_6               (0x40U << FLEXCAN_WORD1_DATA_Byte7_Pos) 
#define  FLEXCAN_WORD1_DATA_Byte7_7               (0x80U << FLEXCAN_WORD1_DATA_Byte7_Pos) 


/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#endif
/* Note: Changed for MikroE implementation: reg_gpio.h inlined. */
/***********************************************************************************************************************
    @file     reg_gpio.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_GPIO_H
#define __REG_GPIO_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief GPIO Base Address Definition
  */
#define GPIOA_BASE                  (AHB1PERIPH_BASE + 0x20000)
#define GPIOB_BASE                  (AHB1PERIPH_BASE + 0x20400)
#define GPIOC_BASE                  (AHB1PERIPH_BASE + 0x20800)
#define GPIOD_BASE                  (AHB1PERIPH_BASE + 0x20C00)
#define GPIOH_BASE                  (AHB1PERIPH_BASE + 0x21C00)
#define GPIOI_BASE                  (AHB1PERIPH_BASE + 0x22000)

/**
  * @brief GPIO Registers Structure Definition
  */
typedef struct
{
    __IO uint32_t CRL;                 /*!< Control Register Low,                          offset: 0x00 */
    __IO uint32_t CRH;                 /*!< Control Register High,                         offset: 0x04 */
    __IO uint32_t IDR;                 /*!< Input Data Register,                           offset: 0x08 */
    __IO uint32_t ODR;                 /*!< Output Data Register,                          offset: 0x0C */
    __IO uint32_t BSRR;                /*!< Bit Set or Reset Register,                     offset: 0x10 */
    __IO uint32_t BRR;                 /*!< Bit Reset Register,                            offset: 0x14 */
    __IO uint32_t LCKR;                /*!< Lock Register,                                 offset: 0x18 */
    __IO uint32_t DCR;                 /*!< Pin Output Open Drain Config Register,         offset: 0x1C */
    __IO uint32_t AFRL;                /*!< Port Multiplexing Function Low Register,       offset: 0x20 */
    __IO uint32_t AFRH;                /*!< Port Multiplexing Function High Register,      offset: 0x24 */
} GPIO_TypeDef;

/**
  * @brief GPIO type pointer Definition
  */
#define GPIOA                            ((GPIO_TypeDef *)GPIOA_BASE)
#define GPIOB                            ((GPIO_TypeDef *)GPIOB_BASE)
#define GPIOC                            ((GPIO_TypeDef *)GPIOC_BASE)
#define GPIOD                            ((GPIO_TypeDef *)GPIOD_BASE)
#define GPIOH                            ((GPIO_TypeDef *)GPIOH_BASE)
#define GPIOI                            ((GPIO_TypeDef *)GPIOI_BASE)

/**
  * @brief GPIO Common Register Bit Definition
  */
#define GPIO_CNF_MODE_AIN                0x00UL                         // 0b0000,                              /*!< Analog input */
#define GPIO_CNF_MODE_FLOATING           0x04UL                         // 0b0100,                              /*!< Floating input */
#define GPIO_CNF_MODE_INPUPD             0x08UL                         // 0b1000,                              /*!< Pull up and down input */
#define GPIO_CNF_MODE_INRESEVED          0x0CUL                         // 0b1100,                              /*!< Reseved input mode */
#define GPIO_CNF_MODE_OUT_PP             0x01UL                         // 0b0001,                              /*!< Universal push-pull  output default */
#define GPIO_CNF_MODE_OUT_OD             0x05UL                         // 0b0101,                              /*!< Universal open drain output default */
#define GPIO_CNF_MODE_AF_PP              0x09UL                         // 0b1001,                              /*!< Multiplex push-pull  output default */
#define GPIO_CNF_MODE_AF_OD              0x0DUL                         // 0b1101                               /*!< Multiplex open drain output default */
#define GPIO_CNF_MODE_50MHZ_OUT_PP       0x01UL                         // 0b0001,                              /*!< Universal push-pull  output 50MHZ */
#define GPIO_CNF_MODE_50MHZ_OUT_OD       0x05UL                         // 0b0101,                              /*!< Universal open drain output 50MHZ */
#define GPIO_CNF_MODE_50MHZ_AF_PP        0x09UL                         // 0b1001,                              /*!< Multiplex push-pull  output 50MHZ */
#define GPIO_CNF_MODE_50MHZ_AF_OD        0x0DUL                         // 0b1101                               /*!< Multiplex open drain output 50MHZ */
#define GPIO_CNF_MODE_20MHZ_OUT_PP       0x02UL                         // 0b0010,                              /*!< Universal push-pull  output 20MHZ */
#define GPIO_CNF_MODE_20MHZ_OUT_OD       0x06UL                         // 0b0110,                              /*!< Universal open drain output 20MHZ */
#define GPIO_CNF_MODE_20MHZ_AF_PP        0x0AUL                         // 0b1010,                              /*!< Multiplex push-pull  output 20MHZ */
#define GPIO_CNF_MODE_20MHZ_AF_OD        0x0EUL                         // 0b1110                               /*!< Multiplex open drain output 20MHZ */
#define GPIO_CNF_MODE_10MHZ_OUT_PP       0x03UL                         // 0b0011,                              /*!< Universal push-pull  output 10MHZ */
#define GPIO_CNF_MODE_10MHZ_OUT_OD       0x07UL                         // 0b0111,                              /*!< Universal open drain output 10MHZ */
#define GPIO_CNF_MODE_10MHZ_AF_PP        0x0BUL                         // 0b1011,                              /*!< Multiplex push-pull  output 10MHZ */
#define GPIO_CNF_MODE_10MHZ_AF_OD        0x0FUL                         // 0b1111                               /*!< Multiplex open drain output 10MHZ */
#define GPIO_CNF_MODE_MASK               0x0FUL                         // 0b1111

#define GPIO_CRL_CNF_MODE_0_Pos          (0)                            ///*!< Analog input */
#define GPIO_CRL_CNF_MODE_1_Pos          (4)                            ///*!< Floating input */
#define GPIO_CRL_CNF_MODE_2_Pos          (8)                            ///*!< Pull up and down input */
#define GPIO_CRL_CNF_MODE_3_Pos          (12)                           ///*!< Reseved input mode */
#define GPIO_CRL_CNF_MODE_4_Pos          (16)                           ///*!< Universal push-pull  output default */
#define GPIO_CRL_CNF_MODE_5_Pos          (20)                           ///*!< Universal open drain output default */
#define GPIO_CRL_CNF_MODE_6_Pos          (24)                           ///*!< Multiplex push-pull  output default */
#define GPIO_CRL_CNF_MODE_7_Pos          (28)                           ///*!< Multiplex open drain output default */
#define GPIO_CRH_CNF_MODE_8_Pos          (0)                            ///*!< Universal push-pull  output 50MHZ */
#define GPIO_CRH_CNF_MODE_9_Pos          (4)                            ///*!< Universal open drain output 50MHZ */
#define GPIO_CRH_CNF_MODE_10_Pos         (8)                            ///*!< Multiplex push-pull  output 50MHZ */
#define GPIO_CRH_CNF_MODE_11_Pos         (12)                           ///*!< Multiplex open drain output 50MHZ */
#define GPIO_CRH_CNF_MODE_12_Pos         (16)                           ///*!< Universal push-pull  output 20MHZ */
#define GPIO_CRH_CNF_MODE_13_Pos         (20)                           ///*!< Universal open drain output 20MHZ */
#define GPIO_CRH_CNF_MODE_14_Pos         (24)                           ///*!< Multiplex push-pull  output 20MHZ */
#define GPIO_CRH_CNF_MODE_15_Pos         (28)                           ///*!< Multiplex open drain output 20MHZ */

/**
  * @brief GPIO_CRL Register Bit Definition
  */
#define GPIO_CRL_MODE                    ((uint32_t)0x33333333)         /*!< Port x mode bits */

#define GPIO_CRL_MODE0_Pos               (0)
#define GPIO_CRL_MODE0_Msk               (0x03U << GPIO_CRL_MODE0_Pos)  /*!< MODE0[1:0] bits (portx mode bits, pin 0) */
#define GPIO_CRL_MODE0_0                 (0x01U << GPIO_CRL_MODE0_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE0_1                 (0x02U << GPIO_CRL_MODE0_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF0_Pos                (2)
#define GPIO_CRL_CNF0_Msk                (0x03U << GPIO_CRL_CNF0_Pos)   /*!< CNF0[1:0] bits (portx configuration bits, pin 0) */
#define GPIO_CRL_CNF0_0                  (0x01U << GPIO_CRL_CNF0_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF0_1                  (0x02U << GPIO_CRL_CNF0_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE1_Pos               (4)
#define GPIO_CRL_MODE1_Msk               (0x03U << GPIO_CRL_MODE1_Pos)  /*!< MODE1[1:0] bits (portx mode bits, pin 1) */
#define GPIO_CRL_MODE1_0                 (0x01U << GPIO_CRL_MODE1_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE1_1                 (0x02U << GPIO_CRL_MODE1_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF1_Pos                (6)
#define GPIO_CRL_CNF1_Msk                (0x03U << GPIO_CRL_CNF1_Pos)   /*!< CNF1[1:0] bits (portx configuration bits, pin 1) */
#define GPIO_CRL_CNF1_0                  (0x01U << GPIO_CRL_CNF1_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF1_1                  (0x02U << GPIO_CRL_CNF1_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE2_Pos               (8)
#define GPIO_CRL_MODE2_Msk               (0x03U << GPIO_CRL_MODE2_Pos)  /*!< MODE2[1:0] bits (portx mode bits, pin 2) */
#define GPIO_CRL_MODE2_0                 (0x01U << GPIO_CRL_MODE2_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE2_1                 (0x02U << GPIO_CRL_MODE2_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF2_Pos                (10)
#define GPIO_CRL_CNF2_Msk                (0x03U << GPIO_CRL_CNF2_Pos)   /*!< CNF2[1:0] bits (portx configuration bits, pin 2) */
#define GPIO_CRL_CNF2_0                  (0x01U << GPIO_CRL_CNF2_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF2_1                  (0x02U << GPIO_CRL_CNF2_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE3_Pos               (12)
#define GPIO_CRL_MODE3_Msk               (0x03U << GPIO_CRL_MODE3_Pos)  /*!< MODE3[1:0] bits (portx mode bits, pin 3) */
#define GPIO_CRL_MODE3_0                 (0x01U << GPIO_CRL_MODE3_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE3_1                 (0x02U << GPIO_CRL_MODE3_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF3_Pos                (14)
#define GPIO_CRL_CNF3_Msk                (0x03U << GPIO_CRL_CNF3_Pos)   /*!< CNF3[1:0] bits (portx configuration bits, pin 3) */
#define GPIO_CRL_CNF3_0                  (0x01U << GPIO_CRL_CNF3_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF3_1                  (0x02U << GPIO_CRL_CNF3_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE4_Pos               (16)
#define GPIO_CRL_MODE4_Msk               (0x03U << GPIO_CRL_MODE4_Pos)  /*!< MODE4[1:0] bits (portx mode bits, pin 4) */
#define GPIO_CRL_MODE4_0                 (0x01U << GPIO_CRL_MODE4_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE4_1                 (0x02U << GPIO_CRL_MODE4_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF4_Pos                (18)
#define GPIO_CRL_CNF4_Msk                (0x03U << GPIO_CRL_CNF4_Pos)   /*!< CNF4[1:0] bits (portx configuration bits, pin 4) */
#define GPIO_CRL_CNF4_0                  (0x01U << GPIO_CRL_CNF4_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF4_1                  (0x02U << GPIO_CRL_CNF4_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE5_Pos               (20)
#define GPIO_CRL_MODE5_Msk               (0x03U << GPIO_CRL_MODE5_Pos)  /*!< MODE5[1:0] bits (portx mode bits, pin 5) */
#define GPIO_CRL_MODE5_0                 (0x01U << GPIO_CRL_MODE5_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE5_1                 (0x02U << GPIO_CRL_MODE5_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF5_Pos                (22)
#define GPIO_CRL_CNF5_Msk                (0x03U << GPIO_CRL_CNF5_Pos)   /*!< CNF5[1:0] bits (portx configuration bits, pin 5) */
#define GPIO_CRL_CNF5_0                  (0x01U << GPIO_CRL_CNF5_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF5_1                  (0x02U << GPIO_CRL_CNF5_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE6_Pos               (24)
#define GPIO_CRL_MODE6_Msk               (0x03U << GPIO_CRL_MODE6_Pos)  /*!< MODE6[1:0] bits (portx mode bits, pin 6) */
#define GPIO_CRL_MODE6_0                 (0x01U << GPIO_CRL_MODE6_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE6_1                 (0x02U << GPIO_CRL_MODE6_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF6_Pos                (26)
#define GPIO_CRL_CNF6_Msk                (0x03U << GPIO_CRL_CNF6_Pos)   /*!< CNF6[1:0] bits (portx configuration bits, pin 6) */
#define GPIO_CRL_CNF6_0                  (0x01U << GPIO_CRL_CNF6_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF6_1                  (0x02U << GPIO_CRL_CNF6_Pos)   /*!< Bit 1 */

#define GPIO_CRL_MODE7_Pos               (28)
#define GPIO_CRL_MODE7_Msk               (0x03U << GPIO_CRL_MODE7_Pos)  /*!< MODE7[1:0] bits (portx mode bits, pin 7) */
#define GPIO_CRL_MODE7_0                 (0x01U << GPIO_CRL_MODE7_Pos)  /*!< Bit 0 */
#define GPIO_CRL_MODE7_1                 (0x02U << GPIO_CRL_MODE7_Pos)  /*!< Bit 1 */

#define GPIO_CRL_CNF7_Pos                (30)
#define GPIO_CRL_CNF7_Msk                (0x03U << GPIO_CRL_CNF7_Pos)   /*!< CNF7[1:0] bits (portx configuration bits, pin 7) */
#define GPIO_CRL_CNF7_0                  (0x01U << GPIO_CRL_CNF7_Pos)   /*!< Bit 0 */
#define GPIO_CRL_CNF7_1                  (0x02U << GPIO_CRL_CNF7_Pos)   /*!< Bit 1 */

/**
  * @brief GPIO_CRH Register Bit Definition
  */
#define GPIO_CRH_MODE                    ((uint32_t)0x33333333)         /*!< Port x mode bits */

#define GPIO_CRH_MODE8_Pos               (0)
#define GPIO_CRH_MODE8_Msk               (0x03U << GPIO_CRH_MODE8_Pos)  /*!< MODE8[1:0] bits (portx mode bits, pin 0) */
#define GPIO_CRH_MODE8_0                 (0x01U << GPIO_CRH_MODE8_Pos)  /*!< Bit 0 */
#define GPIO_CRH_MODE8_1                 (0x02U << GPIO_CRH_MODE8_Pos)  /*!< Bit 1 */
#define GPIO_CRH_CNF8_Pos                (2)
#define GPIO_CRH_CNF8_Msk                (0x03U << GPIO_CRH_CNF8_Pos)   /*!< CNF8[1:0] bits (portx configuration bits, pin 0) */
#define GPIO_CRH_CNF8_0                  (0x01U << GPIO_CRH_CNF8_Pos)   /*!< Bit 0 */
#define GPIO_CRH_CNF8_1                  (0x02U << GPIO_CRH_CNF8_Pos)   /*!< Bit 1 */
#define GPIO_CRH_MODE9_Pos               (4)
#define GPIO_CRH_MODE9_Msk               (0x03U << GPIO_CRH_MODE9_Pos)  /*!< MODE9[1:0] bits (portx mode bits, pin 1) */
#define GPIO_CRH_MODE9_0                 (0x01U << GPIO_CRH_MODE9_Pos)  /*!< Bit 0 */
#define GPIO_CRH_MODE9_1                 (0x02U << GPIO_CRH_MODE9_Pos)  /*!< Bit 1 */
#define GPIO_CRH_CNF9_Pos                (6)
#define GPIO_CRH_CNF9_Msk                (0x03U << GPIO_CRH_CNF9_Pos)   /*!< CNF9[1:0] bits (portx configuration bits, pin 1) */
#define GPIO_CRH_CNF9_0                  (0x01U << GPIO_CRH_CNF9_Pos)   /*!< Bit 0 */
#define GPIO_CRH_CNF9_1                  (0x02U << GPIO_CRH_CNF9_Pos)   /*!< Bit 1 */
#define GPIO_CRH_MODE10_Pos              (8)
#define GPIO_CRH_MODE10_Msk              (0x03U << GPIO_CRH_MODE10_Pos) /*!< MODE10[1:0] bits (portx mode bits, pin 2) */
#define GPIO_CRH_MODE10_0                (0x01U << GPIO_CRH_MODE10_Pos) /*!< Bit 0 */
#define GPIO_CRH_MODE10_1                (0x02U << GPIO_CRH_MODE10_Pos) /*!< Bit 1 */
#define GPIO_CRH_CNF10_Pos               (10)
#define GPIO_CRH_CNF10_Msk               (0x03U << GPIO_CRH_CNF10_Pos)  /*!< CNF10[1:0] bits (portx configuration bits, pin 2) */
#define GPIO_CRH_CNF10_0                 (0x01U << GPIO_CRH_CNF10_Pos)  /*!< Bit 0 */
#define GPIO_CRH_CNF10_1                 (0x02U << GPIO_CRH_CNF10_Pos)  /*!< Bit 1 */
#define GPIO_CRH_MODE11_Pos              (12)
#define GPIO_CRH_MODE11_Msk              (0x03U << GPIO_CRH_MODE11_Pos) /*!< MODE11[1:0] bits (portx mode bits, pin 3) */
#define GPIO_CRH_MODE11_0                (0x01U << GPIO_CRH_MODE11_Pos) /*!< Bit 0 */
#define GPIO_CRH_MODE11_1                (0x02U << GPIO_CRH_MODE11_Pos) /*!< Bit 1 */
#define GPIO_CRH_CNF11_Pos               (14)
#define GPIO_CRH_CNF11_Msk               (0x03U << GPIO_CRH_CNF11_Pos)  /*!< CNF11[1:0] bits (portx configuration bits, pin 3) */
#define GPIO_CRH_CNF11_0                 (0x01U << GPIO_CRH_CNF11_Pos)  /*!< Bit 0 */
#define GPIO_CRH_CNF11_1                 (0x02U << GPIO_CRH_CNF11_Pos)  /*!< Bit 1 */
#define GPIO_CRH_MODE12_Pos              (16)
#define GPIO_CRH_MODE12_Msk              (0x03U << GPIO_CRH_MODE12_Pos) /*!< MODE12[1:0] bits (portx mode bits, pin 4) */
#define GPIO_CRH_MODE12_0                (0x01U << GPIO_CRH_MODE12_Pos) /*!< Bit 0 */
#define GPIO_CRH_MODE12_1                (0x02U << GPIO_CRH_MODE12_Pos) /*!< Bit 1 */
#define GPIO_CRH_CNF12_Pos               (18)
#define GPIO_CRH_CNF12_Msk               (0x03U << GPIO_CRH_CNF12_Pos)  /*!< CNF12[1:0] bits (portx configuration bits, pin 4) */
#define GPIO_CRH_CNF12_0                 (0x01U << GPIO_CRH_CNF12_Pos)  /*!< Bit 0 */
#define GPIO_CRH_CNF12_1                 (0x02U << GPIO_CRH_CNF12_Pos)  /*!< Bit 1 */
#define GPIO_CRH_MODE13_Pos              (20)
#define GPIO_CRH_MODE13_Msk              (0x03U << GPIO_CRH_MODE13_Pos) /*!< MODE13[1:0] bits (portx mode bits, pin 5) */
#define GPIO_CRH_MODE13_0                (0x01U << GPIO_CRH_MODE13_Pos) /*!< Bit 0 */
#define GPIO_CRH_MODE13_1                (0x02U << GPIO_CRH_MODE13_Pos) /*!< Bit 1 */
#define GPIO_CRH_CNF13_Pos               (22)
#define GPIO_CRH_CNF13_Msk               (0x03U << GPIO_CRH_CNF13_Pos)  /*!< CNF13[1:0] bits (portx configuration bits, pin 5) */
#define GPIO_CRH_CNF13_0                 (0x01U << GPIO_CRH_CNF13_Pos)  /*!< Bit 0 */
#define GPIO_CRH_CNF13_1                 (0x02U << GPIO_CRH_CNF13_Pos)  /*!< Bit 1 */
#define GPIO_CRH_MODE14_Pos              (24)
#define GPIO_CRH_MODE14_Msk              (0x03U << GPIO_CRH_MODE14_Pos) /*!< MODE14[1:0] bits (portx mode bits, pin 6) */
#define GPIO_CRH_MODE14_0                (0x01U << GPIO_CRH_MODE14_Pos) /*!< Bit 0 */
#define GPIO_CRH_MODE14_1                (0x02U << GPIO_CRH_MODE14_Pos) /*!< Bit 1 */
#define GPIO_CRH_CNF14_Pos               (26)
#define GPIO_CRH_CNF14_Msk               (0x03U << GPIO_CRH_CNF14_Pos)  /*!< CNF14[1:0] bits (portx configuration bits, pin 6) */
#define GPIO_CRH_CNF14_0                 (0x01U << GPIO_CRH_CNF14_Pos)  /*!< Bit 0 */
#define GPIO_CRH_CNF14_1                 (0x02U << GPIO_CRH_CNF14_Pos)  /*!< Bit 1 */
#define GPIO_CRH_MODE15_Pos              (28)
#define GPIO_CRH_MODE15_Msk              (0x03U << GPIO_CRH_MODE15_Pos) /*!< MODE15[1:0] bits (portx mode bits, pin 7) */
#define GPIO_CRH_MODE15_0                (0x01U << GPIO_CRH_MODE15_Pos) /*!< Bit 0 */
#define GPIO_CRH_MODE15_1                (0x02U << GPIO_CRH_MODE15_Pos) /*!< Bit 1 */
#define GPIO_CRH_CNF15_Pos               (30)
#define GPIO_CRH_CNF15_Msk               (0x03U << GPIO_CRH_CNF15_Pos)  /*!< CNF15[1:0] bits (portx configuration bits, pin 7) */
#define GPIO_CRH_CNF15_0                 (0x01U << GPIO_CRH_CNF15_Pos)  /*!< Bit 0 */
#define GPIO_CRH_CNF15_1                 (0x02U << GPIO_CRH_CNF15_Pos)  /*!< Bit 1 */

/**
  * @brief GPIO_IDR Register Bit Definition
  */
#define GPIO_IDR_DATA_Pos                (0)
#define GPIO_IDR_DATA_Msk                (0xFFFFU << GPIO_IDR_DATA_Pos) /*!< Port input data */

/**
  * @brief GPIO_IDR Register Bit Definition
  */
#define GPIO_IDR_IDR0_Pos                (0)
#define GPIO_IDR_IDR0_Msk                (0x01U << GPIO_IDR_IDR0_Pos)  /*!< Portx Set bit 0 */
#define GPIO_IDR_IDR1_Pos                (1)
#define GPIO_IDR_IDR1_Msk                (0x01U << GPIO_IDR_IDR1_Pos)  /*!< Portx Set bit 1 */
#define GPIO_IDR_IDR2_Pos                (2)
#define GPIO_IDR_IDR2_Msk                (0x01U << GPIO_IDR_IDR2_Pos)  /*!< Portx Set bit 2 */
#define GPIO_IDR_IDR3_Pos                (3)
#define GPIO_IDR_IDR3_Msk                (0x01U << GPIO_IDR_IDR3_Pos)  /*!< Portx Set bit 3 */
#define GPIO_IDR_IDR4_Pos                (4)
#define GPIO_IDR_IDR4_Msk                (0x01U << GPIO_IDR_IDR4_Pos)  /*!< Portx Set bit 4 */
#define GPIO_IDR_IDR5_Pos                (5)
#define GPIO_IDR_IDR5_Msk                (0x01U << GPIO_IDR_IDR5_Pos)  /*!< Portx Set bit 5 */
#define GPIO_IDR_IDR6_Pos                (6)
#define GPIO_IDR_IDR6_Msk                (0x01U << GPIO_IDR_IDR6_Pos)  /*!< Portx Set bit 6 */
#define GPIO_IDR_IDR7_Pos                (7)
#define GPIO_IDR_IDR7_Msk                (0x01U << GPIO_IDR_IDR7_Pos)  /*!< Portx Set bit 7 */
#define GPIO_IDR_IDR8_Pos                (8)
#define GPIO_IDR_IDR8_Msk                (0x01U << GPIO_IDR_IDR8_Pos)  /*!< Portx Set bit 8 */
#define GPIO_IDR_IDR9_Pos                (9)
#define GPIO_IDR_IDR9_Msk                (0x01U << GPIO_IDR_IDR9_Pos)  /*!< Portx Set bit 9 */
#define GPIO_IDR_IDR10_Pos               (10)
#define GPIO_IDR_IDR10_Msk               (0x01U << GPIO_IDR_IDR10_Pos) /*!< Portx Set bit 10 */
#define GPIO_IDR_IDR11_Pos               (11)
#define GPIO_IDR_IDR11_Msk               (0x01U << GPIO_IDR_IDR11_Pos) /*!< Portx Set bit 11 */
#define GPIO_IDR_IDR12_Pos               (12)
#define GPIO_IDR_IDR12_Msk               (0x01U << GPIO_IDR_IDR12_Pos) /*!< Portx Set bit 12 */
#define GPIO_IDR_IDR13_Pos               (13)
#define GPIO_IDR_IDR13_Msk               (0x01U << GPIO_IDR_IDR13_Pos) /*!< Portx Set bit 13 */
#define GPIO_IDR_IDR14_Pos               (14)
#define GPIO_IDR_IDR14_Msk               (0x01U << GPIO_IDR_IDR14_Pos) /*!< Portx Set bit 14 */
#define GPIO_IDR_IDR15_Pos               (15)
#define GPIO_IDR_IDR15_Msk               (0x01U << GPIO_IDR_IDR15_Pos) /*!< Portx Set bit 15 */

/**
  * @brief GPIO_ODR Register Bit Definition
  */
#define GPIO_ODR_DATA_Pos                (0)
#define GPIO_ODR_DATA_Msk                (0xFFFF << GPIO_ODR_DATA_Pos) /*!< Port output data */

/**
  * @brief GPIO_ODR Register Bit Definition
  */
#define GPIO_ODR_ODR0_Pos                (0)
#define GPIO_ODR_ODR0_Msk                (0x01U << GPIO_ODR_ODR0_Pos)  /*!< Portx Set bit 0 */
#define GPIO_ODR_ODR1_Pos                (1)
#define GPIO_ODR_ODR1_Msk                (0x01U << GPIO_ODR_ODR1_Pos)  /*!< Portx Set bit 1 */
#define GPIO_ODR_ODR2_Pos                (2)
#define GPIO_ODR_ODR2_Msk                (0x01U << GPIO_ODR_ODR2_Pos)  /*!< Portx Set bit 2 */
#define GPIO_ODR_ODR3_Pos                (3)
#define GPIO_ODR_ODR3_Msk                (0x01U << GPIO_ODR_ODR3_Pos)  /*!< Portx Set bit 3 */
#define GPIO_ODR_ODR4_Pos                (4)
#define GPIO_ODR_ODR4_Msk                (0x01U << GPIO_ODR_ODR4_Pos)  /*!< Portx Set bit 4 */
#define GPIO_ODR_ODR5_Pos                (5)
#define GPIO_ODR_ODR5_Msk                (0x01U << GPIO_ODR_ODR5_Pos)  /*!< Portx Set bit 5 */
#define GPIO_ODR_ODR6_Pos                (6)
#define GPIO_ODR_ODR6_Msk                (0x01U << GPIO_ODR_ODR6_Pos)  /*!< Portx Set bit 6 */
#define GPIO_ODR_ODR7_Pos                (7)
#define GPIO_ODR_ODR7_Msk                (0x01U << GPIO_ODR_ODR7_Pos)  /*!< Portx Set bit 7 */
#define GPIO_ODR_ODR8_Pos                (8)
#define GPIO_ODR_ODR8_Msk                (0x01U << GPIO_ODR_ODR8_Pos)  /*!< Portx Set bit 8 */
#define GPIO_ODR_ODR9_Pos                (9)
#define GPIO_ODR_ODR9_Msk                (0x01U << GPIO_ODR_ODR9_Pos)  /*!< Portx Set bit 9 */
#define GPIO_ODR_ODR10_Pos               (10)
#define GPIO_ODR_ODR10_Msk               (0x01U << GPIO_ODR_ODR10_Pos) /*!< Portx Set bit 10 */
#define GPIO_ODR_ODR11_Pos               (11)
#define GPIO_ODR_ODR11_Msk               (0x01U << GPIO_ODR_ODR11_Pos) /*!< Portx Set bit 11 */
#define GPIO_ODR_ODR12_Pos               (12)
#define GPIO_ODR_ODR12_Msk               (0x01U << GPIO_ODR_ODR12_Pos) /*!< Portx Set bit 12 */
#define GPIO_ODR_ODR13_Pos               (13)
#define GPIO_ODR_ODR13_Msk               (0x01U << GPIO_ODR_ODR13_Pos) /*!< Portx Set bit 13 */
#define GPIO_ODR_ODR14_Pos               (14)
#define GPIO_ODR_ODR14_Msk               (0x01U << GPIO_ODR_ODR14_Pos) /*!< Portx Set bit 14 */
#define GPIO_ODR_ODR15_Pos               (15)
#define GPIO_ODR_ODR15_Msk               (0x01U << GPIO_ODR_ODR15_Pos) /*!< Portx Set bit 15 */

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define GPIO_BSRR_BS_Pos                 (0)
#define GPIO_BSRR_BS_Msk                 (0xFFFFU << GPIO_BSRR_BS_Pos) /*!< Portx Reset */

/**
  * @brief GPIO_BSRR Register Bit Definition
  */
#define GPIO_BSRR_BS0_Pos                (0)
#define GPIO_BSRR_BS0_Msk                (0x01U << GPIO_BSRR_BS0_Pos)  /*!< Portx Set bit 0 */
#define GPIO_BSRR_BS1_Pos                (1)
#define GPIO_BSRR_BS1_Msk                (0x01U << GPIO_BSRR_BS1_Pos)  /*!< Portx Set bit 1 */
#define GPIO_BSRR_BS2_Pos                (2)
#define GPIO_BSRR_BS2_Msk                (0x01U << GPIO_BSRR_BS2_Pos)  /*!< Portx Set bit 2 */
#define GPIO_BSRR_BS3_Pos                (3)
#define GPIO_BSRR_BS3_Msk                (0x01U << GPIO_BSRR_BS3_Pos)  /*!< Portx Set bit 3 */
#define GPIO_BSRR_BS4_Pos                (4)
#define GPIO_BSRR_BS4_Msk                (0x01U << GPIO_BSRR_BS4_Pos)  /*!< Portx Set bit 4 */
#define GPIO_BSRR_BS5_Pos                (5)
#define GPIO_BSRR_BS5_Msk                (0x01U << GPIO_BSRR_BS5_Pos)  /*!< Portx Set bit 5 */
#define GPIO_BSRR_BS6_Pos                (6)
#define GPIO_BSRR_BS6_Msk                (0x01U << GPIO_BSRR_BS6_Pos)  /*!< Portx Set bit 6 */
#define GPIO_BSRR_BS7_Pos                (7)
#define GPIO_BSRR_BS7_Msk                (0x01U << GPIO_BSRR_BS7_Pos)  /*!< Portx Set bit 7 */
#define GPIO_BSRR_BS8_Pos                (8)
#define GPIO_BSRR_BS8_Msk                (0x01U << GPIO_BSRR_BS8_Pos)  /*!< Portx Set bit 8 */
#define GPIO_BSRR_BS9_Pos                (9)
#define GPIO_BSRR_BS9_Msk                (0x01U << GPIO_BSRR_BS9_Pos)  /*!< Portx Set bit 9 */
#define GPIO_BSRR_BS10_Pos               (10)
#define GPIO_BSRR_BS10_Msk               (0x01U << GPIO_BSRR_BS10_Pos) /*!< Portx Set bit 10 */
#define GPIO_BSRR_BS11_Pos               (11)
#define GPIO_BSRR_BS11_Msk               (0x01U << GPIO_BSRR_BS11_Pos) /*!< Portx Set bit 11 */
#define GPIO_BSRR_BS12_Pos               (12)
#define GPIO_BSRR_BS12_Msk               (0x01U << GPIO_BSRR_BS12_Pos) /*!< Portx Set bit 12 */
#define GPIO_BSRR_BS13_Pos               (13)
#define GPIO_BSRR_BS13_Msk               (0x01U << GPIO_BSRR_BS13_Pos) /*!< Portx Set bit 13 */
#define GPIO_BSRR_BS14_Pos               (14)
#define GPIO_BSRR_BS14_Msk               (0x01U << GPIO_BSRR_BS14_Pos) /*!< Portx Set bit 14 */
#define GPIO_BSRR_BS15_Pos               (15)
#define GPIO_BSRR_BS15_Msk               (0x01U << GPIO_BSRR_BS15_Pos) /*!< Portx Set bit 15 */

#define GPIO_BSRR_BR0_Pos                (16)
#define GPIO_BSRR_BR0_Msk                (0x01U << GPIO_BSRR_BR0_Pos)  /*!< Portx Reset bit 0 */
#define GPIO_BSRR_BR1_Pos                (17)
#define GPIO_BSRR_BR1_Msk                (0x01U << GPIO_BSRR_BR1_Pos)  /*!< Portx Reset bit 1 */
#define GPIO_BSRR_BR2_Pos                (18)
#define GPIO_BSRR_BR2_Msk                (0x01U << GPIO_BSRR_BR2_Pos)  /*!< Portx Reset bit 2 */
#define GPIO_BSRR_BR3_Pos                (19)
#define GPIO_BSRR_BR3_Msk                (0x01U << GPIO_BSRR_BR3_Pos)  /*!< Portx Reset bit 3 */
#define GPIO_BSRR_BR4_Pos                (20)
#define GPIO_BSRR_BR4_Msk                (0x01U << GPIO_BSRR_BR4_Pos)  /*!< Portx Reset bit 4 */
#define GPIO_BSRR_BR5_Pos                (21)
#define GPIO_BSRR_BR5_Msk                (0x01U << GPIO_BSRR_BR5_Pos)  /*!< Portx Reset bit 5 */
#define GPIO_BSRR_BR6_Pos                (22)
#define GPIO_BSRR_BR6_Msk                (0x01U << GPIO_BSRR_BR6_Pos)  /*!< Portx Reset bit 6 */
#define GPIO_BSRR_BR7_Pos                (23)
#define GPIO_BSRR_BR7_Msk                (0x01U << GPIO_BSRR_BR7_Pos)  /*!< Portx Reset bit 7 */
#define GPIO_BSRR_BR8_Pos                (24)
#define GPIO_BSRR_BR8_Msk                (0x01U << GPIO_BSRR_BR8_Pos)  /*!< Portx Reset bit 8 */
#define GPIO_BSRR_BR9_Pos                (25)
#define GPIO_BSRR_BR9_Msk                (0x01U << GPIO_BSRR_BR9_Pos)  /*!< Portx Reset bit 9 */
#define GPIO_BSRR_BR10_Pos               (26)
#define GPIO_BSRR_BR10_Msk               (0x01U << GPIO_BSRR_BR10_Pos) /*!< Portx Reset bit 10 */
#define GPIO_BSRR_BR11_Pos               (27)
#define GPIO_BSRR_BR11_Msk               (0x01U << GPIO_BSRR_BR11_Pos) /*!< Portx Reset bit 11 */
#define GPIO_BSRR_BR12_Pos               (28)
#define GPIO_BSRR_BR12_Msk               (0x01U << GPIO_BSRR_BR12_Pos) /*!< Portx Reset bit 12 */
#define GPIO_BSRR_BR13_Pos               (29)
#define GPIO_BSRR_BR13_Msk               (0x01U << GPIO_BSRR_BR13_Pos) /*!< Portx Reset bit 13 */
#define GPIO_BSRR_BR14_Pos               (30)
#define GPIO_BSRR_BR14_Msk               (0x01U << GPIO_BSRR_BR14_Pos) /*!< Portx Reset bit 14 */
#define GPIO_BSRR_BR15_Pos               (31)
#define GPIO_BSRR_BR15_Msk               (0x01U << GPIO_BSRR_BR15_Pos) /*!< Portx Reset bit 15 */

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define GPIO_BRR_BR_Pos                  (0)
#define GPIO_BRR_BR_Msk                  (0xFFFFU << GPIO_BRR_BR_Pos) /*!< Portx Reset */

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define GPIO_BRR_BR0_Pos                 (0)
#define GPIO_BRR_BR0_Msk                 (0x01U << GPIO_BRR_BR0_Pos)  /*!< Portx Set bit 0 */
#define GPIO_BRR_BR1_Pos                 (1)
#define GPIO_BRR_BR1_Msk                 (0x01U << GPIO_BRR_BR1_Pos)  /*!< Portx Set bit 1 */
#define GPIO_BRR_BR2_Pos                 (2)
#define GPIO_BRR_BR2_Msk                 (0x01U << GPIO_BRR_BR2_Pos)  /*!< Portx Set bit 2 */
#define GPIO_BRR_BR3_Pos                 (3)
#define GPIO_BRR_BR3_Msk                 (0x01U << GPIO_BRR_BR3_Pos)  /*!< Portx Set bit 3 */
#define GPIO_BRR_BR4_Pos                 (4)
#define GPIO_BRR_BR4_Msk                 (0x01U << GPIO_BRR_BR4_Pos)  /*!< Portx Set bit 4 */
#define GPIO_BRR_BR5_Pos                 (5)
#define GPIO_BRR_BR5_Msk                 (0x01U << GPIO_BRR_BR5_Pos)  /*!< Portx Set bit 5 */
#define GPIO_BRR_BR6_Pos                 (6)
#define GPIO_BRR_BR6_Msk                 (0x01U << GPIO_BRR_BR6_Pos)  /*!< Portx Set bit 6 */
#define GPIO_BRR_BR7_Pos                 (7)
#define GPIO_BRR_BR7_Msk                 (0x01U << GPIO_BRR_BR7_Pos)  /*!< Portx Set bit 7 */
#define GPIO_BRR_BR8_Pos                 (8)
#define GPIO_BRR_BR8_Msk                 (0x01U << GPIO_BRR_BR8_Pos)  /*!< Portx Set bit 8 */
#define GPIO_BRR_BR9_Pos                 (9)
#define GPIO_BRR_BR9_Msk                 (0x01U << GPIO_BRR_BR9_Pos)  /*!< Portx Set bit 9 */
#define GPIO_BRR_BR10_Pos                (10)
#define GPIO_BRR_BR10_Msk                (0x01U << GPIO_BRR_BR10_Pos) /*!< Portx Set bit 10 */
#define GPIO_BRR_BR11_Pos                (11)
#define GPIO_BRR_BR11_Msk                (0x01U << GPIO_BRR_BR11_Pos) /*!< Portx Set bit 11 */
#define GPIO_BRR_BR12_Pos                (12)
#define GPIO_BRR_BR12_Msk                (0x01U << GPIO_BRR_BR12_Pos) /*!< Portx Set bit 12 */
#define GPIO_BRR_BR13_Pos                (13)
#define GPIO_BRR_BR13_Msk                (0x01U << GPIO_BRR_BR13_Pos) /*!< Portx Set bit 13 */
#define GPIO_BRR_BR14_Pos                (14)
#define GPIO_BRR_BR14_Msk                (0x01U << GPIO_BRR_BR14_Pos) /*!< Portx Set bit 14 */
#define GPIO_BRR_BR15_Pos                (15)
#define GPIO_BRR_BR15_Msk                (0x01U << GPIO_BRR_BR15_Pos) /*!< Portx Set bit 15 */

/**
  * @brief GPIO_LCKR Register Bit Definition
  */
#define GPIO_LCKR_LCK_Pos                (0)
#define GPIO_LCKR_LCK_Msk                (0xFFFFU << GPIO_LCKR_LCK_Pos) /*!< Portx Lock */
#define GPIO_LCKR_LCKK_Pos               (16)
#define GPIO_LCKR_LCKK_Msk               (0x01U << GPIO_LCKR_LCKK_Pos)  /*!< Lock key */

/**
  * @brief GPIO_LCKR Register Bit Definition
  */
#define GPIO_LCKR_LCK0_Pos               (0)
#define GPIO_LCKR_LCK0_Msk               (0x01U << GPIO_LCKR_LCK0_Pos)  /*!< Portx Set bit 0 */
#define GPIO_LCKR_LCK1_Pos               (1)
#define GPIO_LCKR_LCK1_Msk               (0x01U << GPIO_LCKR_LCK1_Pos)  /*!< Portx Set bit 1 */
#define GPIO_LCKR_LCK2_Pos               (2)
#define GPIO_LCKR_LCK2_Msk               (0x01U << GPIO_LCKR_LCK2_Pos)  /*!< Portx Set bit 2 */
#define GPIO_LCKR_LCK3_Pos               (3)
#define GPIO_LCKR_LCK3_Msk               (0x01U << GPIO_LCKR_LCK3_Pos)  /*!< Portx Set bit 3 */
#define GPIO_LCKR_LCK4_Pos               (4)
#define GPIO_LCKR_LCK4_Msk               (0x01U << GPIO_LCKR_LCK4_Pos)  /*!< Portx Set bit 4 */
#define GPIO_LCKR_LCK5_Pos               (5)
#define GPIO_LCKR_LCK5_Msk               (0x01U << GPIO_LCKR_LCK5_Pos)  /*!< Portx Set bit 5 */
#define GPIO_LCKR_LCK6_Pos               (6)
#define GPIO_LCKR_LCK6_Msk               (0x01U << GPIO_LCKR_LCK6_Pos)  /*!< Portx Set bit 6 */
#define GPIO_LCKR_LCK7_Pos               (7)
#define GPIO_LCKR_LCK7_Msk               (0x01U << GPIO_LCKR_LCK7_Pos)  /*!< Portx Set bit 7 */
#define GPIO_LCKR_LCK8_Pos               (8)
#define GPIO_LCKR_LCK8_Msk               (0x01U << GPIO_LCKR_LCK8_Pos)  /*!< Portx Set bit 8 */
#define GPIO_LCKR_LCK9_Pos               (9)
#define GPIO_LCKR_LCK9_Msk               (0x01U << GPIO_LCKR_LCK9_Pos)  /*!< Portx Set bit 9 */
#define GPIO_LCKR_LCK10_Pos              (10)
#define GPIO_LCKR_LCK10_Msk              (0x01U << GPIO_LCKR_LCK10_Pos) /*!< Portx Set bit 10 */
#define GPIO_LCKR_LCK11_Pos              (11)
#define GPIO_LCKR_LCK11_Msk              (0x01U << GPIO_LCKR_LCK11_Pos) /*!< Portx Set bit 11 */
#define GPIO_LCKR_LCK12_Pos              (12)
#define GPIO_LCKR_LCK12_Msk              (0x01U << GPIO_LCKR_LCK12_Pos) /*!< Portx Set bit 12 */
#define GPIO_LCKR_LCK13_Pos              (13)
#define GPIO_LCKR_LCK13_Msk              (0x01U << GPIO_LCKR_LCK13_Pos) /*!< Portx Set bit 13 */
#define GPIO_LCKR_LCK14_Pos              (14)
#define GPIO_LCKR_LCK14_Msk              (0x01U << GPIO_LCKR_LCK14_Pos) /*!< Portx Set bit 14 */
#define GPIO_LCKR_LCK15_Pos              (15)
#define GPIO_LCKR_LCK15_Msk              (0x01U << GPIO_LCKR_LCK15_Pos) /*!< Portx Set bit 15 */

/**
  * @brief GPIO_DCR Register Bit Definition
  */
#define GPIO_DCR_PX0_Pos                 (0)
#define GPIO_DCR_PX0_Msk                 (0x03U << GPIO_DCR_PX0_Pos)  /*!< PX0[1:0] bits (pinx configuration bits, pin 0) */
#define GPIO_DCR_PX0_MODE0               (0x00U << GPIO_DCR_PX0_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX0_MODE1               (0x01U << GPIO_DCR_PX0_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX0_MODE2               (0x02U << GPIO_DCR_PX0_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX0_MODE3               (0x03U << GPIO_DCR_PX0_Pos)  /*!< Mode = 3 */
#define GPIO_DCR_PX1_Pos                 (2)
#define GPIO_DCR_PX1_Msk                 (0x03U << GPIO_DCR_PX1_Pos)  /*!< PX1[1:0] bits (pinx configuration bits, pin 1) */
#define GPIO_DCR_PX1_MODE0               (0x00U << GPIO_DCR_PX1_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX1_MODE1               (0x01U << GPIO_DCR_PX1_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX1_MODE2               (0x02U << GPIO_DCR_PX1_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX1_MODE3               (0x03U << GPIO_DCR_PX1_Pos)  /*!< Mode = 3 */
#define GPIO_DCR_PX2_Pos                 (4)
#define GPIO_DCR_PX2_Msk                 (0x03U << GPIO_DCR_PX2_Pos)  /*!< PX2[1:0] bits (pinx configuration bits, pin 2) */
#define GPIO_DCR_PX2_MODE0               (0x00U << GPIO_DCR_PX2_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX2_MODE1               (0x01U << GPIO_DCR_PX2_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX2_MODE2               (0x02U << GPIO_DCR_PX2_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX2_MODE3               (0x03U << GPIO_DCR_PX2_Pos)  /*!< Mode = 3 */
#define GPIO_DCR_PX3_Pos                 (6)
#define GPIO_DCR_PX3_Msk                 (0x03U << GPIO_DCR_PX3_Pos)  /*!< PX3[1:0] bits (pinx configuration bits, pin 3) */
#define GPIO_DCR_PX3_MODE0               (0x00U << GPIO_DCR_PX3_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX3_MODE1               (0x01U << GPIO_DCR_PX3_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX3_MODE2               (0x02U << GPIO_DCR_PX3_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX3_MODE3               (0x03U << GPIO_DCR_PX3_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX4_Pos                 (8)
#define GPIO_DCR_PX4_Msk                 (0x03U << GPIO_DCR_PX4_Pos)  /*!< PX4[1:0] bits (pinx configuration bits, pin 4) */
#define GPIO_DCR_PX4_MODE0               (0x00U << GPIO_DCR_PX4_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX4_MODE1               (0x01U << GPIO_DCR_PX4_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX4_MODE2               (0x02U << GPIO_DCR_PX4_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX4_MODE3               (0x03U << GPIO_DCR_PX4_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX5_Pos                 (10)
#define GPIO_DCR_PX5_Msk                 (0x03U << GPIO_DCR_PX5_Pos)  /*!< PX5[1:0] bits (pinx configuration bits, pin 5) */
#define GPIO_DCR_PX5_MODE0               (0x00U << GPIO_DCR_PX5_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX5_MODE1               (0x01U << GPIO_DCR_PX5_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX5_MODE2               (0x02U << GPIO_DCR_PX5_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX5_MODE3               (0x03U << GPIO_DCR_PX5_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX6_Pos                 (12)
#define GPIO_DCR_PX6_Msk                 (0x03U << GPIO_DCR_PX6_Pos)  /*!< PX6[1:0] bits (pinx configuration bits, pin 6) */
#define GPIO_DCR_PX6_MODE0               (0x00U << GPIO_DCR_PX6_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX6_MODE1               (0x01U << GPIO_DCR_PX6_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX6_MODE2               (0x02U << GPIO_DCR_PX6_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX6_MODE3               (0x03U << GPIO_DCR_PX6_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX7_Pos                 (14)
#define GPIO_DCR_PX7_Msk                 (0x03U << GPIO_DCR_PX7_Pos)  /*!< PX7[1:0] bits (pinx configuration bits, pin 7) */
#define GPIO_DCR_PX7_MODE0               (0x00U << GPIO_DCR_PX7_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX7_MODE1               (0x01U << GPIO_DCR_PX7_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX7_MODE2               (0x02U << GPIO_DCR_PX7_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX7_MODE3               (0x03U << GPIO_DCR_PX7_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX8_Pos                 (16)
#define GPIO_DCR_PX8_Msk                 (0x03U << GPIO_DCR_PX8_Pos)  /*!< PX8[1:0] bits (pinx configuration bits, pin 8) */
#define GPIO_DCR_PX8_MODE0               (0x00U << GPIO_DCR_PX8_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX8_MODE1               (0x01U << GPIO_DCR_PX8_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX8_MODE2               (0x02U << GPIO_DCR_PX8_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX8_MODE3               (0x03U << GPIO_DCR_PX8_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX9_Pos                 (18)
#define GPIO_DCR_PX9_Msk                 (0x03U << GPIO_DCR_PX9_Pos)  /*!< PX9[1:0] bits (pinx configuration bits, pin 9) */
#define GPIO_DCR_PX9_MODE0               (0x00U << GPIO_DCR_PX9_Pos)  /*!< Mode = 0 */
#define GPIO_DCR_PX9_MODE1               (0x01U << GPIO_DCR_PX9_Pos)  /*!< Mode = 1 */
#define GPIO_DCR_PX9_MODE2               (0x02U << GPIO_DCR_PX9_Pos)  /*!< Mode = 2 */
#define GPIO_DCR_PX9_MODE3               (0x03U << GPIO_DCR_PX9_Pos)  /*!< Mode = 3 */

#define GPIO_DCR_PX10_Pos                (20)
#define GPIO_DCR_PX10_Msk                (0x03U << GPIO_DCR_PX10_Pos) /*!< PX10[1:0] bits (pinx configuration bits, pin 10) */
#define GPIO_DCR_PX10_MODE0              (0x00U << GPIO_DCR_PX10_Pos) /*!< Mode = 0 */
#define GPIO_DCR_PX10_MODE1              (0x01U << GPIO_DCR_PX10_Pos) /*!< Mode = 1 */
#define GPIO_DCR_PX10_MODE2              (0x02U << GPIO_DCR_PX10_Pos) /*!< Mode = 2 */
#define GPIO_DCR_PX10_MODE3              (0x03U << GPIO_DCR_PX10_Pos) /*!< Mode = 3 */

#define GPIO_DCR_PX11_Pos                (22)
#define GPIO_DCR_PX11_Msk                (0x03U << GPIO_DCR_PX11_Pos) /*!< PX11[1:0] bits (pinx configuration bits, pin 11) */
#define GPIO_DCR_PX11_MODE0              (0x00U << GPIO_DCR_PX11_Pos) /*!< Mode = 0 */
#define GPIO_DCR_PX11_MODE1              (0x01U << GPIO_DCR_PX11_Pos) /*!< Mode = 1 */
#define GPIO_DCR_PX11_MODE2              (0x02U << GPIO_DCR_PX11_Pos) /*!< Mode = 2 */
#define GPIO_DCR_PX11_MODE3              (0x03U << GPIO_DCR_PX11_Pos) /*!< Mode = 3 */
#define GPIO_DCR_PX12_Pos                (24)
#define GPIO_DCR_PX12_Msk                (0x03U << GPIO_DCR_PX12_Pos) /*!< PX12[1:0] bits (pinx configuration bits, pin 12) */
#define GPIO_DCR_PX12_MODE0              (0x00U << GPIO_DCR_PX12_Pos) /*!< Mode = 0 */
#define GPIO_DCR_PX12_MODE1              (0x01U << GPIO_DCR_PX12_Pos) /*!< Mode = 1 */
#define GPIO_DCR_PX12_MODE2              (0x02U << GPIO_DCR_PX12_Pos) /*!< Mode = 2 */
#define GPIO_DCR_PX12_MODE3              (0x03U << GPIO_DCR_PX12_Pos) /*!< Mode = 3 */
#define GPIO_DCR_PX13_Pos                (26)
#define GPIO_DCR_PX13_Msk                (0x03U << GPIO_DCR_PX13_Pos) /*!< PX13[1:0] bits (pinx configuration bits, pin 13) */
#define GPIO_DCR_PX13_MODE0              (0x00U << GPIO_DCR_PX13_Pos) /*!< Mode = 0 */
#define GPIO_DCR_PX13_MODE1              (0x01U << GPIO_DCR_PX13_Pos) /*!< Mode = 1 */
#define GPIO_DCR_PX13_MODE2              (0x02U << GPIO_DCR_PX13_Pos) /*!< Mode = 2 */
#define GPIO_DCR_PX13_MODE3              (0x03U << GPIO_DCR_PX13_Pos) /*!< Mode = 3 */

#define GPIO_DCR_PX14_Pos                (28)
#define GPIO_DCR_PX14_Msk                (0x03U << GPIO_DCR_PX14_Pos) /*!< PX14[1:0] bits (pinx configuration bits, pin 14) */
#define GPIO_DCR_PX14_MODE0              (0x00U << GPIO_DCR_PX14_Pos) /*!< Mode = 0 */
#define GPIO_DCR_PX14_MODE1              (0x01U << GPIO_DCR_PX14_Pos) /*!< Mode = 1 */
#define GPIO_DCR_PX14_MODE2              (0x02U << GPIO_DCR_PX14_Pos) /*!< Mode = 2 */
#define GPIO_DCR_PX14_MODE3              (0x03U << GPIO_DCR_PX14_Pos) /*!< Mode = 3 */
#define GPIO_DCR_PX15_Pos                (30)
#define GPIO_DCR_PX15_Msk                (0x03U << GPIO_DCR_PX15_Pos) /*!< PX15[1:0] bits (pinx configuration bits, pin 15) */
#define GPIO_DCR_PX15_MODE0              (0x00U << GPIO_DCR_PX15_Pos) /*!< Mode = 0 */
#define GPIO_DCR_PX15_MODE1              (0x01U << GPIO_DCR_PX15_Pos) /*!< Mode = 1 */
#define GPIO_DCR_PX15_MODE2              (0x02U << GPIO_DCR_PX15_Pos) /*!< Mode = 2 */
#define GPIO_DCR_PX15_MODE3              (0x03U << GPIO_DCR_PX15_Pos) /*!< Mode = 3 */

/**
  * @brief GPIO_AFRL Register Bit Definition
  */
#define GPIO_AFRL_AFR0_Pos               (0)
#define GPIO_AFRL_AFR0_Msk               (0x0FU << GPIO_AFRL_AFR0_Pos) /*!< Multiplexing function selection for bit 0 of portx */
#define GPIO_AFRL_AFR1_Pos               (4)
#define GPIO_AFRL_AFR1_Msk               (0x0FU << GPIO_AFRL_AFR1_Pos) /*!< Multiplexing function selection for bit 1 of portx */
#define GPIO_AFRL_AFR2_Pos               (8)
#define GPIO_AFRL_AFR2_Msk               (0x0FU << GPIO_AFRL_AFR2_Pos) /*!< Multiplexing function selection for bit 2 of portx */
#define GPIO_AFRL_AFR3_Pos               (12)
#define GPIO_AFRL_AFR3_Msk               (0x0FU << GPIO_AFRL_AFR3_Pos) /*!< Multiplexing function selection for bit 3 of portx */
#define GPIO_AFRL_AFR4_Pos               (16)
#define GPIO_AFRL_AFR4_Msk               (0x0FU << GPIO_AFRL_AFR4_Pos) /*!< Multiplexing function selection for bit 4 of portx */
#define GPIO_AFRL_AFR5_Pos               (20)
#define GPIO_AFRL_AFR5_Msk               (0x0FU << GPIO_AFRL_AFR5_Pos) /*!< Multiplexing function selection for bit 5 of portx */
#define GPIO_AFRL_AFR6_Pos               (24)
#define GPIO_AFRL_AFR6_Msk               (0x0FU << GPIO_AFRL_AFR6_Pos) /*!< Multiplexing function selection for bit 6 of portx */
#define GPIO_AFRL_AFR7_Pos               (28)
#define GPIO_AFRL_AFR7_Msk               (0x0FU << GPIO_AFRL_AFR7_Pos) /*!< Multiplexing function selection for bit 7 of portx */

/**
  * @brief GPIO_AFRH Register Bit Definition
  */
#define GPIO_AFRH_AFR8_Pos               (0)
#define GPIO_AFRH_AFR8_Msk               (0x0FU << GPIO_AFRH_AFR8_Pos)  /*!< Multiplexing function selection for bit 8 of portx */
#define GPIO_AFRH_AFR9_Pos               (4)
#define GPIO_AFRH_AFR9_Msk               (0x0FU << GPIO_AFRH_AFR9_Pos)  /*!< Multiplexing function selection for bit 9 of portx */
#define GPIO_AFRH_AFR10_Pos              (8)
#define GPIO_AFRH_AFR10_Msk              (0x0FU << GPIO_AFRH_AFR10_Pos) /*!< Multiplexing function selection for bit 10 of portx */
#define GPIO_AFRH_AFR11_Pos              (12)
#define GPIO_AFRH_AFR11_Msk              (0x0FU << GPIO_AFRH_AFR11_Pos) /*!< Multiplexing function selection for bit 11 of portx */
#define GPIO_AFRH_AFR12_Pos              (16)
#define GPIO_AFRH_AFR12_Msk              (0x0FU << GPIO_AFRH_AFR12_Pos) /*!< Multiplexing function selection for bit 12 of portx */
#define GPIO_AFRH_AFR13_Pos              (20)
#define GPIO_AFRH_AFR13_Msk              (0x0FU << GPIO_AFRH_AFR13_Pos) /*!< Multiplexing function selection for bit 13 of portx */
#define GPIO_AFRH_AFR14_Pos              (24)
#define GPIO_AFRH_AFR14_Msk              (0x0FU << GPIO_AFRH_AFR14_Pos) /*!< Multiplexing function selection for bit 14 of portx */
#define GPIO_AFRH_AFR15_Pos              (28)
#define GPIO_AFRH_AFR15_Msk              (0x0FU << GPIO_AFRH_AFR15_Pos) /*!< Multiplexing function selection for bit 15 of portx */
#define GPIO_AF_MODEMASK                 (0x0FU)                        /*!< Mode = 0 */
#define GPIO_AF_MODE0                    (0x00U)                        /*!< Mode = 0 */
#define GPIO_AF_MODE1                    (0x01U)                        /*!< Mode = 1 */
#define GPIO_AF_MODE2                    (0x02U)                        /*!< Mode = 2 */
#define GPIO_AF_MODE3                    (0x03U)                        /*!< Mode = 3 */
#define GPIO_AF_MODE4                    (0x04U)                        /*!< Mode = 4 */
#define GPIO_AF_MODE5                    (0x05U)                        /*!< Mode = 5 */
#define GPIO_AF_MODE6                    (0x06U)                        /*!< Mode = 6 */
#define GPIO_AF_MODE7                    (0x07U)                        /*!< Mode = 7 */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_i2c.h inlined. */
/***********************************************************************************************************************
    @file     reg_i2c.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_I2C_H
#define __REG_I2C_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief I2C Base Address Definition
  */
#define I2C1_BASE                       (APB1PERIPH_BASE + 0x5400) /*!< Base Address: 0x40005400 */
#define I2C2_BASE                       (APB1PERIPH_BASE + 0x5800) /*!< Base Address: 0x40005800 */

/**
  * @brief I2C Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!< Control Register                               offset: 0x00 */
    __IO uint32_t TAR;                 /*!< Target Address Register                        offset: 0x04 */
    __IO uint32_t SAR;                 /*!< Slave Address Register                         offset: 0x08 */
    __IO uint32_t RESERVED;            /*!< Reserved Register                              offset: 0x0C */
    __IO uint32_t DR;                  /*!< Data Command Register                          offset: 0x10 */
    __IO uint32_t SSHR;                /*!< SCL High Period Count for Std. Speed Register  offset: 0x14 */
    __IO uint32_t SSLR;                /*!< SCL Low Period Count for Std. Speed Register   offset: 0x18 */
    __IO uint32_t FSHR;                /*!< SCL High Period Count for Fast Speed Register  offset: 0x1C */
    __IO uint32_t FSLR;                /*!< SCL Low Period Count for Fast Speed Register   offset: 0x20 */
    __IO uint32_t RESERVED0x24;        /*!< Reserved Register                              offset: 0x24 */
    __IO uint32_t RESERVED0x28;        /*!< Reserved Register                              offset: 0x28 */
    __IO uint32_t ISR;                 /*!< Interrupt Status Register                      offset: 0x2C */
    __IO uint32_t IMR;                 /*!< Interrupt Mask Register                        offset: 0x30 */
    __IO uint32_t RAWISR;              /*!< RAW Interrupt Status Register                  offset: 0x34 */
    __IO uint32_t RXTLR;               /*!< Receive FIFO Threshold Level Register          offset: 0x38 */
    __IO uint32_t TXTLR;               /*!< Transmit FIFO Threshold Level Register         offset: 0x3C */
    __IO uint32_t ICR;                 /*!< Clear All Interrupt Register                   offset: 0x40 */
    __IO uint32_t RX_UNDER;            /*!< Clear RX_UNDER Interrupt Register              offset: 0x44 */
    __IO uint32_t RX_OVER;             /*!< Clear RX_OVER Interrupt Register               offset: 0x48 */
    __IO uint32_t TX_OVER;             /*!< Clear TX_OVER Interrupt Register               offset: 0x4C */
    __IO uint32_t RD_REQ;              /*!< Clear RD_REQ Interrupt Register                offset: 0x50 */
    __IO uint32_t TX_ABRT;             /*!< Clear TX_ABRT Interrupt Register               offset: 0x54 */
    __IO uint32_t RX_DONE;             /*!< Clear RX_DONE Interrupt Register               offset: 0x58 */
    __IO uint32_t ACTIV;               /*!< Clear ACTIVITY Interrupt Register              offset: 0x5C */
    __IO uint32_t STOP;                /*!< Clear STOP_DET Interrupt Register              offset: 0x60 */
    __IO uint32_t START;               /*!< Clear START_DET Interrupt Register             offset: 0x64 */
    __IO uint32_t GC;                  /*!< Clear GEN_CALL Interrupt Register              offset: 0x68 */
    __IO uint32_t ENR;                 /*!< Enable Register                                offset: 0x6C */
    __IO uint32_t SR;                  /*!< Status Register                                offset: 0x70 */
    __IO uint32_t TXFLR;               /*!< Transmit FIFO Level Register                   offset: 0x74 */
    __IO uint32_t RXFLR;               /*!< Receive FIFO Level Register                    offset: 0x78 */
    __IO uint32_t HOLD;                /*!< SDA Hold Time Register                         offset: 0x7C */
    __IO uint32_t TX_ABRT_SRC;         /*!< IC_TX_ABRT_SOURCE_RESERVED;                    offset: 0x80 */
    __IO uint32_t SLV_NACK;            /*!< IC_SLV_DATA_NACK_ONLY_RESERVED;                offset: 0x84 */
    __IO uint32_t DMA;                 /*!< DMA Control Register                           offset: 0x88 */
    __IO uint32_t RESERVED30;          /*!< IC_DMA_TDLR_RESERVED; */
    __IO uint32_t RESERVED31;          /*!< IC_DMA_RDLR_RESERVED; */
    __IO uint32_t SETUP;               /*!< SDA Setup Time Register                        offset: 0x94 */
    __IO uint32_t GCR;                 /*!< ACK General Call Register                      offset: 0x98 */
    __IO uint32_t EN_SR;               /*!< ENABLE status register;                        offset: 0x9C */
    __IO uint32_t SPKLEN;              /*!< Filter register;                               offset: 0xA0 */
    __IO uint32_t RESERVED34;          /*!< _RESERVED;                                     offset: 0xA4 */
    __IO uint32_t RESERVED35;          /*!< _RESERVED;                                     offset: 0xA8 */
    __IO uint32_t SCL_TMO;             /*!< SCL low-level timeout register                 offset: 0xAC */
    __IO uint32_t SDA_TMO;             /*!< SDA low-level timeout register                 offset: 0xB0 */
    __IO uint32_t SCL_STUCK;           /*!< Clear SCL_ STUCK interrupt register            offset: 0xB4 */
    __IO uint32_t RESERVED0xB8;        /*!<                                                offset: 0xB8 */
    __IO uint32_t SMB_SEXT;            /*!< SMBus slave device clock extension timeout register  offset: 0xBC */
    __IO uint32_t SMB_MEXT;            /*!< SMBus master device clock extension timeout register offset: 0xC0 */
    __IO uint32_t SMB_IDLE;            /*!< SMBus bus idle count register                  offset: 0xC4 */
    __IO uint32_t SMB_ISR;             /*!< SMBus interrupt status register                offset: 0xC8 */
    __IO uint32_t SMB_IMR;             /*!< SMBus interrupt mask register                  offset: 0xCC */
    __IO uint32_t SMB_RAWISR;          /*!< SMBus RAW interrupt register                   offset: 0xD0 */
    __IO uint32_t SMB_ICR;             /*!< SMBus combination and independent interrupt clear register offset: 0xD4 */
    __IO uint32_t OPT_SAR;             /*!< Optional slave address register                offset: 0xD8 */
    __IO uint32_t SMB_UDID_LSB;        /*!< SMBus UDID LSB register                        offset: 0xDC */
    __IO uint32_t SMB_UDID_MSB0;       /*!< SMBus UDID MSB register 0                      offset: 0xE0 */
    __IO uint32_t SMB_UDID_MSB1;       /*!< SMBus UDID MSB register 1                      offset: 0xE4 */
    __IO uint32_t SMB_UDID_MSB2;       /*!< SMBus UDID MSB register 2                      offset: 0xE8 */
    __IO uint32_t SLVMASK;             /*!< Slave address mask register                    offset: 0xEC */
    __IO uint32_t SLVRCVADDR;          /*!< Receive address register from device           offset: 0xF0 */
} I2C_TypeDef;

/**
  * @brief I2C type pointer Definition
  */
#define I2C1                                ((I2C_TypeDef *)I2C1_BASE)
#define I2C2                                ((I2C_TypeDef *)I2C2_BASE)

/**
  * @brief I2C_CR Register Bit Definition
  */
#define I2C_CR_MASTER_Pos                   (0)
#define I2C_CR_MASTER_Msk                   (0x01U << I2C_CR_MASTER_Pos)           /*!< I2C master mode enable */
#define I2C_CR_SPEED_Pos                    (1)
#define I2C_CR_SPEED_Msk                    (0x03U << I2C_CR_SPEED_Pos)            /*!< I2C speed mode */
#define I2C_CR_STD                          (0x01U << I2C_CR_SPEED_Pos)            /*!< I2C standard speed mode */
#define I2C_CR_FAST                         (0x02U << I2C_CR_SPEED_Pos)            /*!< I2C fast speed mode */
#define I2C_CR_SLAVE10_Pos                  (3)
#define I2C_CR_SLAVE10_Msk                  (0x01U << I2C_CR_SLAVE10_Pos)          /*!< I2C slave mode responds to 10-bit address */
#define I2C_CR_MASTER10_Pos                 (4)
#define I2C_CR_MASTER10_Msk                 (0x01U << I2C_CR_MASTER10_Pos)         /*!< I2C master mode responds to 10-bit address */
#define I2C_CR_REPEN_Pos                    (5)
#define I2C_CR_REPEN_Msk                    (0x01U << I2C_CR_REPEN_Pos)            /*!< Enable send RESTART */
#define I2C_CR_DISSLAVE_Pos                 (6)
#define I2C_CR_DISSLAVE_Msk                 (0x01U << I2C_CR_DISSLAVE_Pos)         /*!< I2C slave mode disable */
#define I2C_CR_STOPINT_Pos                  (7)
#define I2C_CR_STOPINT_Msk                  (0x01U << I2C_CR_STOPINT_Pos)          /*!< Generate STOP interrupt in slave mode */
#define I2C_CR_EMPINT_Pos                   (8)
#define I2C_CR_EMPINT_Msk                   (0x01U << I2C_CR_EMPINT_Pos)           /*!< I2C TX_EMPTY interrupt */

#define I2C_CR_STOP_Pos                     (9)
#define I2C_CR_STOP_Msk                     (0x01U << I2C_CR_STOP_Pos)             /*!< STOP signal enable */
#define I2C_CR_RESTART_Pos                  (10)
#define I2C_CR_RESTART_Msk                  (0x01U << I2C_CR_RESTART_Pos)          /*!< RESTART signal enable */
#define I2C_CR_SLV_TX_ABRT_DIS_Pos          (11)
#define I2C_CR_SLV_TX_ABRT_DIS_Msk          (0x01U << I2C_CR_SLV_TX_ABRT_DIS_Pos)  /*!< Prohibit clearing TXFIFO after receiving RD_REQ signal */
#define I2C_CR_PAD_SEL_Pos                  (12)
#define I2C_CR_PAD_SEL_Msk                  (0x01U << I2C_CR_PAD_SEL_Pos)          /*!< pad0 select sda;pad1 select scl */
#define I2C_CR_OPT_SAR_EN_Pos               (16)
#define I2C_CR_OPT_SAR_EN_Msk               (0x01U << I2C_CR_OPT_SAR_EN_Pos)       /*!< Enable/DISABLE OPT_ SAR register */
#define I2C_CR_SMB_SLV_QC_EN_Pos            (17)
#define I2C_CR_SMB_SLV_QC_EN_Msk            (0x01U << I2C_CR_SMB_SLV_QC_EN_Pos)    /*!< Receive all commands except fast commands from the device in SMBus mode */
#define I2C_CR_SMB_ARP_EN_Pos               (18)
#define I2C_CR_SMB_ARP_EN_Msk               (0x01U << I2C_CR_SMB_ARP_EN_Pos)       /*!< Decode and respond to address resolution protocol (ARP) commands in SMBus mode */
#define I2C_CR_SMB_PSA_EN_Pos               (19)
#define I2C_CR_SMB_PSA_EN_Msk               (0x01U << I2C_CR_SMB_PSA_EN_Pos)       /*!<  persistent slave */
#define I2C_CR_STOP_DET_MST_ACT_Pos         (20)
#define I2C_CR_STOP_DET_MST_ACT_Msk         (0x01U << I2C_CR_STOP_DET_MST_ACT_Pos) /*!< Stop interrupt generated */
#define I2C_CR_BUS_CLR_Pos                  (21)
#define I2C_CR_BUS_CLR_Msk                  (0x01U << I2C_CR_BUS_CLR_Pos)          /*!< Bus clear enable */
#define I2C_CR_RX_FULL_HLD_Pos              (22)
#define I2C_CR_RX_FULL_HLD_Msk              (0x01U << I2C_CR_RX_FULL_HLD_Pos)      /*!< RX FIFO MODE */

/**
  * @brief I2C_TAR Register Bit Definition
  */
#define I2C_TAR_ADDR_Pos                    (0)
#define I2C_TAR_ADDR_Msk                    (0x03FFU << I2C_TAR_ADDR_Pos)  /*!< Target address for master mode */
#define I2C_TAR_GC_Pos                      (10)
#define I2C_TAR_GC_Msk                      (0x01U << I2C_TAR_GC_Pos)      /*!< General Call or START byte */
#define I2C_TAR_SPECIAL_Pos                 (11)
#define I2C_TAR_SPECIAL_Msk                 (0x01U << I2C_TAR_SPECIAL_Pos) /*!< Special command enable like General Call or START byte */
#define I2C_TAR_SMB_QC_Pos                  (16)
#define I2C_TAR_SMB_QC_Msk                  (0x01U << I2C_TAR_SMB_QC_Pos)  /*!< This bit indicates whether the I2C executes a fast command */

/**
  * @brief I2C_SAR Register Bit Definition
  */
#define I2C_SAR_ADDR_Pos                    (0)
#define I2C_SAR_ADDR_Msk                    (0x03FFU << I2C_SAR_ADDR_Pos) /*!< Slave address */

/**
  * @brief I2C_DR Register Bit Definition
  */
#define I2C_DR_DAT_Pos                      (0)
#define I2C_DR_DAT_Msk                      (0xFFU << I2C_DR_DAT_Pos)        /*!< The data to be transmitted or received */
#define I2C_DR_CMD_Pos                      (8)
#define I2C_DR_CMD_Msk                      (0x01U << I2C_DR_CMD_Pos)        /*!< Read or write command */
#define I2C_DR_FIRST_DATA_Pos               (11)
#define I2C_DR_FIRST_DATA_Msk               (0x01U << I2C_DR_FIRST_DATA_Pos) /*!< Set when the first data byte is received after address transmission */

/**
  * @brief I2C_SSHR Register Bit Definition
  */
#define I2C_SSHR_CNT_Pos                    (0)
#define I2C_SSHR_CNT_Msk                    (0xFFFFU << I2C_SSHR_CNT_Pos) /*!< SCL clock high period count for standard speed */

/**
  * @brief I2C_SSLR Register Bit Definition
  */
#define I2C_SSLR_CNT_Pos                    (0)
#define I2C_SSLR_CNT_Msk                    (0xFFFFU << I2C_SSLR_CNT_Pos) /*!< SCL clock low period count for standard speed */

/**
  * @brief I2C_FSHR Register Bit Definition
  */
#define I2C_FSHR_CNT_Pos                    (0)
#define I2C_FSHR_CNT_Msk                    (0xFFFFU << I2C_FSHR_CNT_Pos) /*!< SCL clock high period count for fast speed */

/**
  * @brief I2C_FSLR Register Bit Definition
  */
#define I2C_FSLR_CNT_Pos                    (0)
#define I2C_FSLR_CNT_Msk                    (0xFFFFU << I2C_FSLR_CNT_Pos) /*!< SCL clock low period count for fast speed */

/**
  * @brief I2C_ISR Register Bit Definition
  */
#define I2C_ISR_R_RX_UNDER_Pos              (0)
#define I2C_ISR_R_RX_UNDER_Msk              (0x01U << I2C_ISR_R_RX_UNDER_Pos)         /*!< RX_UNDER interrupt status */
#define I2C_ISR_R_RX_OVER_Pos               (1)
#define I2C_ISR_R_RX_OVER_Msk               (0x01U << I2C_ISR_R_RX_OVER_Pos)          /*!< RX_OVER interrupt status */
#define I2C_ISR_R_RX_FULL_Pos               (2)
#define I2C_ISR_R_RX_FULL_Msk               (0x01U << I2C_ISR_R_RX_FULL_Pos)          /*!< RX_FULL interrupt status */
#define I2C_ISR_R_TX_OVER_Pos               (3)
#define I2C_ISR_R_TX_OVER_Msk               (0x01U << I2C_ISR_R_TX_OVER_Pos)          /*!< TX_OVER interrupt status */
#define I2C_ISR_R_TX_EMPTY_Pos              (4)
#define I2C_ISR_R_TX_EMPTY_Msk              (0x01U << I2C_ISR_R_TX_EMPTY_Pos)         /*!< TX_EMPTY interrupt status */
#define I2C_ISR_R_RD_REQ_Pos                (5)
#define I2C_ISR_R_RD_REQ_Msk                (0x01U << I2C_ISR_R_RD_REQ_Pos)           /*!< RD_REQ interrupt status */
#define I2C_ISR_R_TX_ABRT_Pos               (6)
#define I2C_ISR_R_TX_ABRT_Msk               (0x01U << I2C_ISR_R_TX_ABRT_Pos)          /*!< TX_ABRT interrupt status */
#define I2C_ISR_R_RX_DONE_Pos               (7)
#define I2C_ISR_R_RX_DONE_Msk               (0x01U << I2C_ISR_R_RX_DONE_Pos)          /*!< RX_DONE interrupt status */
#define I2C_ISR_R_ACTIV_Pos                 (8)
#define I2C_ISR_R_ACTIV_Msk                 (0x01U << I2C_ISR_R_ACTIV_Pos)            /*!< ACTIVITY interrupt status */
#define I2C_ISR_R_STOP_Pos                  (9)
#define I2C_ISR_R_STOP_Msk                  (0x01U << I2C_ISR_R_STOP_Pos)             /*!< STOP_DET interrupt status */
#define I2C_ISR_R_START_Pos                 (10)
#define I2C_ISR_R_START_Msk                 (0x01U << I2C_ISR_R_START_Pos)            /*!< START_DET interrupt status */
#define I2C_ISR_R_GC_Pos                    (11)
#define I2C_ISR_R_GC_Msk                    (0x01U << I2C_ISR_R_GC_Pos)               /*!< GEN_CALL interrupt status */
#define I2C_ISR_R_MST_ON_HOLD_Pos           (13)
#define I2C_ISR_R_MST_ON_HOLD_Msk           (0x01U << I2C_ISR_R_MST_ON_HOLD_Pos)      /*!< MST_ON_HOLD interrupt status */
#define I2C_ISR_R_SCL_STUCK_AT_LOW_Pos      (14)
#define I2C_ISR_R_SCL_STUCK_AT_LOW_Msk      (0x01U << I2C_ISR_R_SCL_STUCK_AT_LOW_Pos) /*!< SCL_STUCK_AT_LOW interrupt status */

/**
  * @brief I2C_IMR Register Bit Definition
  */
#define I2C_IMR_M_RX_UNDER_Pos              (0)
#define I2C_IMR_M_RX_UNDER_Msk              (0x01U << I2C_IMR_M_RX_UNDER_Pos)    /*!< RX_UNDER interrupt status */
#define I2C_IMR_M_RX_OVER_Pos               (1)
#define I2C_IMR_M_RX_OVER_Msk               (0x01U << I2C_IMR_M_RX_OVER_Pos)     /*!< RX_OVER interrupt status */
#define I2C_IMR_M_RX_FULL_Pos               (2)
#define I2C_IMR_M_RX_FULL_Msk               (0x01U << I2C_IMR_M_RX_FULL_Pos)     /*!< RX_FULL interrupt status */
#define I2C_IMR_M_TX_OVER_Pos               (3)
#define I2C_IMR_M_TX_OVER_Msk               (0x01U << I2C_IMR_M_TX_OVER_Pos)     /*!< TX_OVER interrupt status */
#define I2C_IMR_M_TX_EMPTY_Pos              (4)
#define I2C_IMR_M_TX_EMPTY_Msk              (0x01U << I2C_IMR_M_TX_EMPTY_Pos)    /*!< TX_EMPTY interrupt status */
#define I2C_IMR_M_RD_REQ_Pos                (5)
#define I2C_IMR_M_RD_REQ_Msk                (0x01U << I2C_IMR_M_RD_REQ_Pos)      /*!< RD_REQ interrupt status */
#define I2C_IMR_M_TX_ABRT_Pos               (6)
#define I2C_IMR_M_TX_ABRT_Msk               (0x01U << I2C_IMR_M_TX_ABRT_Pos)     /*!< TX_ABRT interrupt status */
#define I2C_IMR_M_RX_DONE_Pos               (7)
#define I2C_IMR_M_RX_DONE_Msk               (0x01U << I2C_IMR_M_RX_DONE_Pos)     /*!< RX_DONE interrupt status */
#define I2C_IMR_M_ACTIV_Pos                 (8)
#define I2C_IMR_M_ACTIV_Msk                 (0x01U << I2C_IMR_M_ACTIV_Pos)       /*!< ACTIVITY interrupt status */
#define I2C_IMR_M_STOP_Pos                  (9)
#define I2C_IMR_M_STOP_Msk                  (0x01U << I2C_IMR_M_STOP_Pos)        /*!< STOP_DET interrupt status */
#define I2C_IMR_M_START_Pos                 (10)
#define I2C_IMR_M_START_Msk                 (0x01U << I2C_IMR_M_START_Pos)       /*!< START_DET interrupt status */
#define I2C_IMR_M_GC_Pos                    (11)
#define I2C_IMR_M_GC_Msk                    (0x01U << I2C_IMR_M_GC_Pos)          /*!< GEN_CALL interrupt status */
#define I2C_IMR_M_MST_ON_HOLD_Pos           (13)
#define I2C_IMR_M_MST_ON_HOLD_Msk           (0x01U << I2C_IMR_M_MST_ON_HOLD_Pos) /*!< MST_ON_HOLD interrupt status */
#define I2C_IMR_M_SCL_STUCK_Pos             (14)
#define I2C_IMR_M_SCL_STUCK_Msk             (0x01U << I2C_IMR_M_SCL_STUCK_Pos)   /*!< SCL_STUCK_AT_LOW interrupt status */

/**
  * @brief I2C_RAWISR Register Bit Definition
  */
#define I2C_RAWISR_RX_UNDER_Pos             (0)
#define I2C_RAWISR_RX_UNDER_Msk             (0x01U << I2C_RAWISR_RX_UNDER_Pos)    /*!< RX_UNDER raw interrupt status */
#define I2C_RAWISR_RX_OVER_Pos              (1)
#define I2C_RAWISR_RX_OVER_Msk              (0x01U << I2C_RAWISR_RX_OVER_Pos)     /*!< RX_OVER raw interrupt status */
#define I2C_RAWISR_RX_FULL_Pos              (2)
#define I2C_RAWISR_RX_FULL_Msk              (0x01U << I2C_RAWISR_RX_FULL_Pos)     /*!< RX_FULL raw interrupt status */
#define I2C_RAWISR_TX_OVER_Pos              (3)
#define I2C_RAWISR_TX_OVER_Msk              (0x01U << I2C_RAWISR_TX_OVER_Pos)     /*!< TX_OVER raw interrupt status */
#define I2C_RAWISR_TX_EMPTY_Pos             (4)
#define I2C_RAWISR_TX_EMPTY_Msk             (0x01U << I2C_RAWISR_TX_EMPTY_Pos)    /*!< TX_EMPTY raw interrupt status */
#define I2C_RAWISR_RD_REQ_Pos               (5)
#define I2C_RAWISR_RD_REQ_Msk               (0x01U << I2C_RAWISR_RD_REQ_Pos)      /*!< RD_REQ raw interrupt status */
#define I2C_RAWISR_TX_ABRT_Pos              (6)
#define I2C_RAWISR_TX_ABRT_Msk              (0x01U << I2C_RAWISR_TX_ABRT_Pos)     /*!< TX_ABRT raw interrupt status */
#define I2C_RAWISR_RX_DONE_Pos              (7)
#define I2C_RAWISR_RX_DONE_Msk              (0x01U << I2C_RAWISR_RX_DONE_Pos)     /*!< RX_DONE raw interrupt status */

#define I2C_RAWISR_ACTIV_Pos                (8)
#define I2C_RAWISR_ACTIV_Msk                (0x01U << I2C_RAWISR_ACTIV_Pos)       /*!< ACTIVITY interrupt status */
#define I2C_RAWISR_STOP_Pos                 (9)
#define I2C_RAWISR_STOP_Msk                 (0x01U << I2C_RAWISR_STOP_Pos)        /*!< STOP_DET interrupt status */
#define I2C_RAWISR_START_Pos                (10)
#define I2C_RAWISR_START_Msk                (0x01U << I2C_RAWISR_START_Pos)       /*!< START_DET interrupt status */
#define I2C_RAWISR_GC_Pos                   (11)
#define I2C_RAWISR_GC_Msk                   (0x01U << I2C_RAWISR_GC_Pos)          /*!< GEN_CALL interrupt status */
#define I2C_RAWISR_MST_ON_HOLD_Pos          (13)
#define I2C_RAWISR_MST_ON_HOLD_Msk          (0x01U << I2C_RAWISR_MST_ON_HOLD_Pos) /*!< MST_ON_HOLD interrupt status */
#define I2C_RAWISR_SCL_STUCK_Pos            (14)
#define I2C_RAWISR_SCL_STUCK_Msk            (0x01U << I2C_RAWISR_SCL_STUCK_Pos)   /*!< SCL_STUCK_AT_LOW interrupt status */

/**
  * @brief I2C_RXTLR Register Bit Definition
  */
#define I2C_RXTLR_TL_Pos                    (0)
#define I2C_RXTLR_TL_Msk                    (0x03U << I2C_RXTLR_TL_Pos) /*!< Receive FIFO threshold level */

/**
  * @brief I2C_TXTLR Register Bit Definition
  */
#define I2C_TXTLR_TL_Pos                    (0)
#define I2C_TXTLR_TL_Msk                    (0x03U << I2C_TXTLR_TL_Pos) /*!< Transmit FIFO threshold level */

/**
  * @brief I2C_ICR Register Bit Definition
  */
#define I2C_ICR_Pos                         (0)
#define I2C_ICR_Msk                         (0x01U << I2C_ICR_Pos) /*!< Read this register to clear the combined interrupt, all individual interrupts */

/**
  * @brief I2C_RX_UNDER Register Bit Definition
  */
#define I2C_RX_UNDER_Pos                    (0)
#define I2C_RX_UNDER_Msk                    (0x01U << I2C_RX_UNDER_Pos) /*!< Read this register to clear the RX_UNDER interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_RX_OVER Register Bit Definition
  */
#define I2C_RX_OVER_Pos                     (0)
#define I2C_RX_OVER_Msk                     (0x01U << I2C_RX_OVER_Pos) /*!< Read this register to clear the RX_OVER interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_TX_OVER Register Bit Definition
  */
#define I2C_TX_OVER_Pos                     (0)
#define I2C_TX_OVER_Msk                     (0x01U << I2C_TX_OVER_Pos) /*!< Read this register to clear the TX_OVER interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_RD_REQ Register Bit Definition
  */
#define I2C_RD_REQ_Pos                      (0)
#define I2C_RD_REQ_Msk                      (0x01U << I2C_RD_REQ_Pos) /*!< Read this register to clear the RD_REQ interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_TX_ABRT Register Bit Definition
  */
#define I2C_TX_ABRT_Pos                     (0)
#define I2C_TX_ABRT_Msk                     (0x01U << I2C_TX_ABRT_Pos) /*!< Read this register to clear the TX_ABRT interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_RX_DONE Register Bit Definition
  */
#define I2C_RX_DONE_Pos                     (0)
#define I2C_RX_DONE_Msk                     (0x01U << I2C_RX_DONE_Pos) /*!< Read this register to clear the RX_DONE interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_ACTIV Register Bit Definition
  */
#define I2C_ACTIV_Pos                       (0)
#define I2C_ACTIV_Msk                       (0x01U << I2C_ACTIV_Pos) /*!< Read this register to clear the ACTIVITY interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_STOP Register Bit Definition
  */
#define I2C_STOP_Pos                        (0)
#define I2C_STOP_Msk                        (0x01U << I2C_STOP_Pos) /*!< Read this register to clear the STOP_DET interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_START Register Bit Definition
  */
#define I2C_START_Pos                       (0)
#define I2C_START_Msk                       (0x01U << I2C_START_Pos) /*!< Read this register to clear the START_DET interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_GC Register Bit Definition
  */
#define I2C_GC_Pos                          (0)
#define I2C_GC_Msk                          (0x01U << I2C_GC_Pos) /*!< Read this register to clear the GEN_CALL interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_ENR Register Bit Definition
  */
#define I2C_ENR_ENABLE_Pos                  (0)
#define I2C_ENR_ENABLE_Msk                  (0x01U << I2C_ENR_ENABLE_Pos)       /*!< I2C mode enable */
#define I2C_ENR_ABORT_Pos                   (1)
#define I2C_ENR_ABORT_Msk                   (0x01U << I2C_ENR_ABORT_Pos)        /*!< I2C transfer abort */
#define I2C_ENR_TX_CMD_BLOCK_Pos            (2)
#define I2C_ENR_TX_CMD_BLOCK_Msk            (0x01U << I2C_ENR_TX_CMD_BLOCK_Pos) /*!< TX_CMD_BLOCK */
#define I2C_ENR_SDA_RCV_EN_Pos              (3)
#define I2C_ENR_SDA_RCV_EN_Msk              (0x01U << I2C_ENR_SDA_RCV_EN_Pos)   /*!< Enable SDA recovery mechanism */
#define I2C_ENR_SMB_CLK_RST_Pos             (16)
#define I2C_ENR_SMB_CLK_RST_Msk             (0x01U << I2C_ENR_SMB_CLK_RST_Pos)  /*!< SMBus master clock reset */
#define I2C_ENR_SMB_ALT_EN_Pos              (18)
#define I2C_ENR_SMB_ALT_EN_Msk              (0x01U << I2C_ENR_SMB_ALT_EN_Pos)   /*!< SMBus alarm enable */

/**
  * @brief I2C_SR Register Bit Definition
  */
#define I2C_SR_ACTIV_Pos                    (0)
#define I2C_SR_ACTIV_Msk                    (0x01U << I2C_SR_ACTIV_Pos)             /*!< I2C activity status */
#define I2C_SR_TFNF_Pos                     (1)
#define I2C_SR_TFNF_Msk                     (0x01U << I2C_SR_TFNF_Pos)              /*!< Transmit FIFO not full */
#define I2C_SR_TFE_Pos                      (2)
#define I2C_SR_TFE_Msk                      (0x01U << I2C_SR_TFE_Pos)               /*!< Transmit FIFO completely empty */
#define I2C_SR_RFNE_Pos                     (3)
#define I2C_SR_RFNE_Msk                     (0x01U << I2C_SR_RFNE_Pos)              /*!< Receive FIFO not empty */
#define I2C_SR_RFF_Pos                      (4)
#define I2C_SR_RFF_Msk                      (0x01U << I2C_SR_RFF_Pos)               /*!< Receive FIFO completely full */
#define I2C_SR_MST_ACTIV_Pos                (5)
#define I2C_SR_MST_ACTIV_Msk                (0x01U << I2C_SR_MST_ACTIV_Pos)         /*!< Master FSM activity status */
#define I2C_SR_SLV_ACTIV_Pos                (6)
#define I2C_SR_SLV_ACTIV_Msk                (0x01U << I2C_SR_SLV_ACTIV_Pos)         /*!< Slave FSM activity status */
#define I2C_SR_MST_HOLD_TX_EMPTY_Pos        (7)
#define I2C_SR_MST_HOLD_TX_EMPTY_Msk        (0x01U << I2C_SR_MST_HOLD_TX_EMPTY_Pos) /*!< Set when the main device is in the hold state because TX FIFO is empty */
#define I2C_SR_MST_HOLD_RX_FULL_Pos         (8)
#define I2C_SR_MST_HOLD_RX_FULL_Msk         (0x01U << I2C_SR_MST_HOLD_RX_FULL_Pos)  /*!< Set when the main device is in the hold state due to receiving overload */
#define I2C_SR_SLV_HOLD_TX_EMPTY_Pos        (9)
#define I2C_SR_SLV_HOLD_TX_EMPTY_Msk        (0x01U << I2C_SR_SLV_HOLD_TX_EMPTY_Pos) /*!< Set when the slave device is in the hold state because TX FIFO is empty when receiving the read request */
#define I2C_SR_SLV_HOLD_RX_FULL_Pos         (10)
#define I2C_SR_SLV_HOLD_RX_FULL_Msk         (0x01U << I2C_SR_SLV_HOLD_RX_FULL_Pos)  /*!< Set when the slave device is in the hold state due to receiving overload */
#define I2C_SR_SDA_NOT_RECOVERED_Pos        (11)
#define I2C_SR_SDA_NOT_RECOVERED_Msk        (0x01U << I2C_SR_SDA_NOT_RECOVERED_Pos) /*!< After the recovery mechanism is enabled, the SDA is set when it is not recovered */
#define I2C_SR_SMB_QC_Pos                   (16)
#define I2C_SR_SMB_QC_Msk                   (0x01U << I2C_SR_SMB_QC_Pos)            /*!< SMBus fast command status bit */
#define I2C_SR_SMB_SLV_AV_Pos               (17)
#define I2C_SR_SMB_SLV_AV_Msk               (0x01U << I2C_SR_SMB_SLV_AV_Pos)        /*!< SMBus Slave address Valid */
#define I2C_SR_SMB_SLV_AR_Pos               (18)
#define I2C_SR_SMB_SLV_AR_Msk               (0x01U << I2C_SR_SMB_SLV_AR_Pos)        /*!< SMBus Slave address Resolved */
#define I2C_SR_SMB_ALT_Pos                  (20)
#define I2C_SR_SMB_ALT_Msk                  (0x01U << I2C_SR_SMB_ALT_Pos)           /*!< SMBus alarm status bit */

/**
  * @brief I2C_TXFLR Register Bit Definition
  */
#define I2C_TXFLR_CNT_Pos                   (0)
#define I2C_TXFLR_CNT_Msk                   (0x07U << I2C_TXFLR_CNT_Pos) /*!< Number of valid data in the transmit FIFO */

/**
  * @brief I2C_RXFLR Register Bit Definition
  */
#define I2C_RXFLR_CNT_Pos                   (0)
#define I2C_RXFLR_CNT_Msk                   (0x07U << I2C_RXFLR_CNT_Pos) /*!< Number of valid data in the receive FIFO */

/**
  * @brief I2C_HOLD Register Bit Definition
  */
#define I2C_HOLD_TX_HOLD_Pos                (0)
#define I2C_HOLD_TX_HOLD_Msk                (0xFFFFU << I2C_HOLD_TX_HOLD_Pos) /*!< SDA hold time when I2C acts as a transmit */
#define I2C_HOLD_RX_HOLD_Pos                (16)
#define I2C_HOLD_RX_HOLD_Msk                (0xFFU << I2C_HOLD_RX_HOLD_Pos)   /*!< SDA hold time when I2C acts as a receiver */

/**
  * @brief I2C_TX_ABRT_SRC Register Bit Definition
  */
#define I2C_TX_ABRT_SRC_7ADDR_NOACK_Pos     (0)
#define I2C_TX_ABRT_SRC_7ADDR_NOACK_Msk     (0x01U << I2C_TX_ABRT_SRC_7ADDR_NOACK_Pos)    /*!< Main device works in 7-bit addressing mode */
#define I2C_TX_ABRT_SRC_10ADDR1_NOACK_Pos   (1)
#define I2C_TX_ABRT_SRC_10ADDR1_NOACK_Msk   (0x01U << I2C_TX_ABRT_SRC_10ADDR1_NOACK_Pos)  /*!< Main device works in 10-bit addressing mode */
#define I2C_TX_ABRT_SRC_10ADDR2_NOACK_Pos   (2)
#define I2C_TX_ABRT_SRC_10ADDR2_NOACK_Msk   (0x01U << I2C_TX_ABRT_SRC_10ADDR2_NOACK_Pos)  /*!< Main device works in 10-bit addressing mode */
#define I2C_TX_ABRT_SRC_TXDATA_NOACK_Pos    (3)
#define I2C_TX_ABRT_SRC_TXDATA_NOACK_Msk    (0x01U << I2C_TX_ABRT_SRC_TXDATA_NOACK_Pos)   /*!< After the master device receives the address response, it is set when no slave device responds to the sent data */
#define I2C_TX_ABRT_SRC_GC_NOACK_Pos        (4)
#define I2C_TX_ABRT_SRC_GC_NOACK_Msk        (0x01U << I2C_TX_ABRT_SRC_GC_NOACK_Pos)       /*!< After the master device sends a broadcast call, it is set when no slave device responds */
#define I2C_TX_ABRT_SRC_GC_READ_Pos         (5)
#define I2C_TX_ABRT_SRC_GC_READ_Msk         (0x01U << I2C_TX_ABRT_SRC_GC_READ_Pos)        /*!< Set when the master device sends a broadcast call and then sends a read request */
#define I2C_TX_ABRT_SRC_SBYTE_ACKDET_Pos    (7)
#define I2C_TX_ABRT_SRC_SBYTE_ACKDET_Msk    (0x01U << I2C_TX_ABRT_SRC_SBYTE_ACKDET_Pos)   /*!< Set when the main device sends the start byte and is responded (error behavior) */
#define I2C_TX_ABRT_SRC_SBYTE_NORSTRT_Pos   (9)
#define I2C_TX_ABRT_SRC_SBYTE_NORSTRT_Msk   (0x01U << I2C_TX_ABRT_SRC_SBYTE_NORSTRT_Pos)  /*!< When RESTART is not enabled (I2C_CR.REPEN is 0), the start byte is sent, and the position bit */
#define I2C_TX_ABRT_SRC_10B_RD_NORSTRT_Pos  (10)
#define I2C_TX_ABRT_SRC_10B_RD_NORSTRT_Msk  (0x01U << I2C_TX_ABRT_SRC_10B_RD_NORSTRT_Pos) /*!< When RESTART is not enabled (I2C_CR.REPEN is 0), the main device is in 10-bit addressing mode If a read request is sent, the position bit */
#define I2C_TX_ABRT_SRC_MST_DIS_Pos         (11)
#define I2C_TX_ABRT_SRC_MST_DIS_Msk         (0x01U << I2C_TX_ABRT_SRC_MST_DIS_Pos)        /*!< If the main device is operated when the main mode is disabled, this position bit */
#define I2C_TX_ABRT_SRC_LOST_Pos            (12)
#define I2C_TX_ABRT_SRC_LOST_Msk            (0x01U << I2C_TX_ABRT_SRC_LOST_Pos)           /*!< Master device arbitration fails, or slave device arbitration fails when bit 14 is set to 1, then this position is */
#define I2C_TX_ABRT_SRC_SLVFLUSH_TXFIFO_Pos (13)
#define I2C_TX_ABRT_SRC_SLVFLUSH_TXFIFO_Msk (0x01U << I2C_TX_ABRT_SRC_LOST_Pos)           /*!< When the slave device receives the read request, there is still data in TX FIFO, and the slave device generates TX through_ ABRT interrupt clears the old data in TX FIFO. */
#define I2C_TX_ABRT_SRC_SLV_ARBLOST_Pos     (14)
#define I2C_TX_ABRT_SRC_SLV_ARBLOST_Msk     (0x01U << I2C_TX_ABRT_SRC_SLV_ARBLOST_Pos)    /*!< If the bus is lost when sending data from the device, this bit and bit 12 are set at the same time */
#define I2C_TX_ABRT_SRC_SLVRD_INTX_Pos      (15)
#define I2C_TX_ABRT_SRC_SLVRD_INTX_Msk      (0x01U << I2C_TX_ABRT_SRC_SLVRD_INTX_Pos)     /*!< From the sending mode, I2C sends data to I2C_ DR.CMD (bit 8) write 1 (read command), then this position bit */
#define I2C_TX_ABRT_SRC_USER_ABRT_Pos       (16)
#define I2C_TX_ABRT_SRC_USER_ABRT_Msk       (0x01U << I2C_TX_ABRT_SRC_USER_ABRT_Pos)      /*!< Set when the master device detects transmission termination (I2C_ENR.ABORT is 1) */
#define I2C_TX_ABRT_SRC_SDA_LOW_Pos         (17)
#define I2C_TX_ABRT_SRC_SDA_LOW_Msk         (0x01U << I2C_TX_ABRT_SRC_USER_ABRT_Pos)      /*!< If the main device detects SDA low level timeout, this position is */
#define I2C_TX_ABRT_SRC_TX_FLUSH_CNT_Pos    (23)
#define I2C_TX_ABRT_SRC_TX_FLUSH_CNT_Msk    (0x1FFU << I2C_TX_ABRT_SRC_USER_ABRT_Pos)     /*!< Number of data/commands in TX FIFO flushed due to transmission interruption */

/**
  * @brief I2C_SLV_NACK Register Bit Definition
  */
#define I2C_SLV_NACK_Pos                    (0)
#define I2C_SLV_NACK_Msk                    (0x01U << I2C_SLV_NACK_Pos) /*!< NACK is generated after receiving data from the device */

/**
  * @brief I2C_DMA Register Bit Definition
  */
#define I2C_DMA_RXEN_Pos                    (0)
#define I2C_DMA_RXEN_Msk                    (0x01U << I2C_DMA_RXEN_Pos) /*!< Receive DMA enable */
#define I2C_DMA_TXEN_Pos                    (1)
#define I2C_DMA_TXEN_Msk                    (0x01U << I2C_DMA_TXEN_Pos) /*!< Transmit DMA enable */

/**
  * @brief I2C_SETUP Register Bit Definition
  */
#define I2C_SETUP_CNT_Pos                   (0)
#define I2C_SETUP_CNT_Msk                   (0xFFU << I2C_SETUP_CNT_Pos) /*!< SDA setup */

/**
  * @brief I2C_GCR Register Bit Definition
  */
#define I2C_GCR_GC_Pos                      (0)
#define I2C_GCR_GC_Msk                      (0x01U << I2C_GCR_GC_Pos) /*!< ACK general call */

/**
  * @brief I2C_EN_SR Register Bit Definition
  */
#define I2C_EN_SR_IC_EN_Pos                 (0)
#define I2C_EN_SR_IC_EN_Msk                 (0x01U << I2C_EN_SR_IC_EN_Pos)              /*!< I2C is active */
#define I2C_EN_SR_SLV_DIS_WHILE_BUSY_Pos    (1)
#define I2C_EN_SR_SLV_DIS_WHILE_BUSY_Msk    (0x01U << I2C_EN_SR_SLV_DIS_WHILE_BUSY_Pos) /*!< Slave Disabled While Busy */
#define I2C_EN_SR_SLV_RX_DATA_LOST_Pos      (2)
#define I2C_EN_SR_SLV_RX_DATA_LOST_Msk      (0x01U << I2C_EN_SR_SLV_RX_DATA_LOST_Pos)   /*!< Slave Received Data Lost */

/**
  * @brief I2C_SPKLEN Register Bit Definition
  */
#define I2C_SPKLEN_Pos                      (0)
#define I2C_SPKLEN_Msk                      (0xFFU << I2C_SPKLEN_Pos) /*!< Configure spike suppression time, in APB clock cycle The minimum value is 1. */

/**
  * @brief I2C_SCL_TMO Register Bit Definition
  */
#define I2C_SCL_TMO_SCL_TIMEOUT_Pos         (0)
#define I2C_SCL_TMO_SCL_TIMEOUT_Msk         (0xFFFFFFFFU << I2C_SCL_TMO_SCL_TIMEOUT_Pos) /*!< Configure the duration of SCL low-level timeout, in APB clock cycle */

/**
  * @brief I2C_SDA_TMO Register Bit Definition
  */
#define I2C_SDA_TMO_SCL_TIMEOUT_Pos         (0)
#define I2C_SDA_TMO_SCL_TIMEOUT_Msk         (0xFFFFFFFFU << I2C_SDA_TMO_SCL_TIMEOUT_Pos) /*!< Configure the duration of SDA low-level timeout, in APB clock cycle */

/**
  * @brief I2C_SCL_STUCK Register Bit Definition
  */
#define I2C_SCL_STUCK_Pos                   (0)
#define I2C_SCL_STUCK_Msk                   (0x01U << I2C_SCL_STUCK_Pos) /*!< Read this register to clear SCL_ STUCK interrupt */

/**
  * @brief I2C_SMB_SEXT Register Bit Definition
  */
#define I2C_SMB_SEXT_Pos                    (0)
#define I2C_SMB_SEXT_Msk                    (0xFFFFFFFFU << I2C_SMB_SEXT_Pos) /*!< Configure slave device clock extension timeout */

/**
  * @brief I2C_SMB_MEXT Register Bit Definition
  */
#define I2C_SMB_MEXT_Pos                    (0)
#define I2C_SMB_MEXT_Msk                    (0xFFFFFFFFU << I2C_SMB_MEXT_Pos) /*!< Configure the clock extension timeout for the master device to transmit one byte */

/**
  * @brief I2C_SMB_IDLE Register Bit Definition
  */
#define I2C_SMB_IDLE_CNT_Pos                (0)
#define I2C_SMB_IDLE_CNT_Msk                (0xFFFFU << I2C_SMB_IDLE_CNT_Pos) /*!< Configure the required bus idle time */

/**
  * @brief I2C_SMB_ISR Register Bit Definition
  */
#define I2C_SMB_ISR_R_SLV_TMO_Pos           (0)
#define I2C_SMB_ISR_R_SLV_TMO_Msk           (0x01U << I2C_SMB_ISR_R_SLV_TMO_Pos)    /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_MST_TMO_Pos           (1)
#define I2C_SMB_ISR_R_MST_TMO_Msk           (0x01U << I2C_SMB_ISR_R_MST_TMO_Pos)    /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_ARP_QUICK_Pos         (2)
#define I2C_SMB_ISR_R_ARP_QUICK_Msk         (0x01U << I2C_SMB_ISR_R_ARP_QUICK_Pos)  /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_ARP_NOTIFY_Pos        (3)
#define I2C_SMB_ISR_R_ARP_NOTIFY_Msk        (0x01U << I2C_SMB_ISR_R_ARP_NOTIFY_Pos) /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_ARP_PRE_Pos           (4)
#define I2C_SMB_ISR_R_ARP_PRE_Msk           (0x01U << I2C_SMB_ISR_R_ARP_PRE_Pos)    /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_ARP_RST_Pos           (5)
#define I2C_SMB_ISR_R_ARP_RST_Msk           (0x01U << I2C_SMB_ISR_R_ARP_RST_Pos)    /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_ARP_UDID_Pos          (6)
#define I2C_SMB_ISR_R_ARP_UDID_Msk          (0x01U << I2C_SMB_ISR_R_ARP_UDID_Pos)   /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_ARP_ASSGN_Pos         (7)
#define I2C_SMB_ISR_R_ARP_ASSGN_Msk         (0x01U << I2C_SMB_ISR_R_ARP_ASSGN_Pos)  /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_PEC_NACK_Pos          (8)
#define I2C_SMB_ISR_R_PEC_NACK_Msk          (0x01U << I2C_SMB_ISR_R_PEC_NACK_Pos)   /*!< For detailed description, please refer to I2C_SMB_RAWISR register */
#define I2C_SMB_ISR_R_SMB_ALT_Pos           (10)
#define I2C_SMB_ISR_R_SMB_ALT_Msk           (0x01U << I2C_SMB_ISR_R_SMB_ALT_Pos)    /*!< For detailed description, please refer to I2C_SMB_RAWISR register */

/**
  * @brief I2C_SMB_IMR Register Bit Definition
  */
#define I2C_SMB_IMR_M_SLV_TMO_Pos           (0)
#define I2C_SMB_IMR_M_SLV_TMO_Msk           (0x01U << I2C_SMB_IMR_M_SLV_TMO_Pos)    /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_MST_TMO_Pos           (1)
#define I2C_SMB_IMR_M_MST_TMO_Msk           (0x01U << I2C_SMB_IMR_M_MST_TMO_Pos)    /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_ARP_QUICK_Pos         (2)
#define I2C_SMB_IMR_M_ARP_QUICK_Msk         (0x01U << I2C_SMB_IMR_M_ARP_QUICK_Pos)  /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_ARP_NOTIFY_Pos        (3)
#define I2C_SMB_IMR_M_ARP_NOTIFY_Msk        (0x01U << I2C_SMB_IMR_M_ARP_NOTIFY_Pos) /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_ARP_PRE_Pos           (4)
#define I2C_SMB_IMR_M_ARP_PRE_Msk           (0x01U << I2C_SMB_IMR_M_ARP_PRE_Pos)    /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_ARP_RST_Pos           (5)
#define I2C_SMB_IMR_M_ARP_RST_Msk           (0x01U << I2C_SMB_IMR_M_ARP_RST_Pos)    /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_ARP_UDID_Pos          (6)
#define I2C_SMB_IMR_M_ARP_UDID_Msk          (0x01U << I2C_SMB_IMR_M_ARP_UDID_Pos)   /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_ARP_ASSGN_Pos         (7)
#define I2C_SMB_IMR_M_ARP_ASSGN_Msk         (0x01U << I2C_SMB_IMR_M_ARP_ASSGN_Pos)  /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_PEC_NACK_Pos          (8)
#define I2C_SMB_IMR_M_PEC_NACK_Msk          (0x01U << I2C_SMB_IMR_M_PEC_NACK_Pos)   /*!< For detailed description, please refer to I2C_SMB_ISR register */
#define I2C_SMB_IMR_M_SMB_ALT_Pos           (10)
#define I2C_SMB_IMR_M_SMB_ALT_Msk           (0x01U << I2C_SMB_IMR_M_SMB_ALT_Pos)    /*!< For detailed description, please refer to I2C_SMB_ISR register */

/**
  * @brief  I2C_SMB_RAWISR Register Bit Definition
  */
#define I2C_SMB_RAWISR_SLV_TMO_Pos          (0)
#define I2C_SMB_RAWISR_SLV_TMO_Msk          (0x01U << I2C_SMB_RAWISR_SLV_TMO_Pos)    /*!< If the clock extension timeout from the device communication once (START to STOP) is exceeded, this position bit */
#define I2C_SMB_RAWISR_MST_TMO_Pos          (1)
#define I2C_SMB_RAWISR_MST_TMO_Msk          (0x01U << I2C_SMB_RAWISR_MST_TMO_Pos)    /*!< If the master device transmits a byte of clock extension timeout, this position bit */
#define I2C_SMB_RAWISR_ARP_QUICK_Pos        (2)
#define I2C_SMB_RAWISR_ARP_QUICK_Msk        (0x01U << I2C_SMB_RAWISR_ARP_QUICK_Pos)  /*!< Set when receiving Quick command */
#define I2C_SMB_RAWISR_ARP_NOTIFY_Pos       (3)
#define I2C_SMB_RAWISR_ARP_NOTIFY_Msk       (0x01U << I2C_SMB_RAWISR_ARP_NOTIFY_Pos) /*!< Set when receiving the Host Notify command */
#define I2C_SMB_RAWISR_ARP_PRE_Pos          (4)
#define I2C_SMB_RAWISR_ARP_PRE_Msk          (0x01U << I2C_SMB_RAWISR_ARP_PRE_Pos)    /*!< Set when receiving the Prepare to ARP command */
#define I2C_SMB_RAWISR_ARP_RST_Pos          (5)
#define I2C_SMB_RAWISR_ARP_RST_Msk          (0x01U << I2C_SMB_RAWISR_ARP_RST_Pos)    /*!< Set when receiving Reset ARP command */
#define I2C_SMB_RAWISR_ARP_UDID_Pos         (6)
#define I2C_SMB_RAWISR_ARP_UDID_Msk         (0x01U << I2C_SMB_RAWISR_ARP_UDID_Pos)   /*!< Set when receiving the Get UDID ARP command */
#define I2C_SMB_RAWISR_ARP_ASSGN_Pos        (7)
#define I2C_SMB_RAWISR_ARP_ASSGN_Msk        (0x01U << I2C_SMB_RAWISR_ARP_ASSGN_Pos)  /*!< Set when receiving the Assign Address ARP command */
#define I2C_SMB_RAWISR_PEC_NACK_Pos         (8)
#define I2C_SMB_RAWISR_PEC_NACK_Msk         (0x01U << I2C_SMB_RAWISR_PEC_NACK_Pos)   /*!< Set when the slave device does not respond to the PEC byte of the ARP command */
#define I2C_SMB_RAWISR_SMB_ALT_Pos          (10)
#define I2C_SMB_RAWISR_SMB_ALT_Msk          (0x01U << I2C_SMB_RAWISR_SMB_ALT_Pos)    /*!< Set when slave device alarm is detected */

/**
  * @brief I2C_SMB_ICR Register Bit Definition
  */
#define I2C_SMB_ICR_CLR_SLV_TMO_Pos         (0)
#define I2C_SMB_ICR_CLR_SLV_TMO_Msk         (0x01U << I2C_SMB_ICR_CLR_SLV_TMO_Pos)    /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_MST_TMO_Pos         (1)
#define I2C_SMB_ICR_CLR_MST_TMO_Msk         (0x01U << I2C_SMB_ICR_CLR_MST_TMO_Pos)    /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_ARP_QUICK_Pos       (2)
#define I2C_SMB_ICR_CLR_ARP_QUICK_Msk       (0x01U << I2C_SMB_ICR_CLR_ARP_QUICK_Pos)  /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_ARP_NOTIFY_Pos      (3)
#define I2C_SMB_ICR_CLR_ARP_NOTIFY_Msk      (0x01U << I2C_SMB_ICR_CLR_ARP_NOTIFY_Pos) /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_ARP_PRE_Pos         (4)
#define I2C_SMB_ICR_CLR_ARP_PRE_Msk         (0x01U << I2C_SMB_ICR_CLR_ARP_PRE_Pos)    /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_ARP_RST_Pos         (5)
#define I2C_SMB_ICR_CLR_ARP_RST_Msk         (0x01U << I2C_SMB_ICR_CLR_ARP_RST_Pos)    /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_ARP_UDID_Pos        (6)
#define I2C_SMB_ICR_CLR_ARP_UDID_Msk        (0x01U << I2C_SMB_ICR_CLR_ARP_UDID_Pos)   /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_ARP_ASSGN_Pos       (7)
#define I2C_SMB_ICR_CLR_ARP_ASSGN_Msk       (0x01U << I2C_SMB_ICR_CLR_ARP_ASSGN_Pos)  /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_PEC_NACK_Pos        (8)
#define I2C_SMB_ICR_CLR_PEC_NACK_Msk        (0x01U << I2C_SMB_ICR_CLR_PEC_NACK_Pos)   /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */
#define I2C_SMB_ICR_CLR_SMB_ALT_Pos         (10)
#define I2C_SMB_ICR_CLR_SMB_ALT_Msk         (0x01U << I2C_SMB_ICR_CLR_SMB_ALT_Pos)    /*!< Write this bit to clear and I2C_ SMB_ RAWISR corresponding interrupt */

/**
  * @brief I2C_OPT_SAR Register Bit Definition
  */
#define I2C_OPT_SAR_ADDR_Pos                (0)
#define I2C_OPT_SAR_ADDR_Msk                (0x7FU << I2C_OPT_SAR_ADDR_Pos) /*!< Slave address of I2C interface in SMBus slave mode */

/**
  * @brief I2C_SMB_UDID_LSB Register Bit Definition
  */
#define I2C_SMB_UDID_LSB_Pos                (0)
#define I2C_SMB_UDID_LSB_Msk                (0xFFFFFFFFU << I2C_SMB_UDID_LSB_Pos) /*!< Configure SMBus UDID [31:0] */

/**
  * @brief I2C_SMB_UDID_MSB0 Register Bit Definition
  */
#define I2C_SMB_UDID_MSB0_Pos               (0)
#define I2C_SMB_UDID_MSB0_Msk               (0xFFFFFFFFU << I2C_SMB_UDID_MSB0_Pos) /*!< Configure SMBus UDID [63:32] */

/**
  * @brief I2C_SMB_UDID_MSB1 Register Bit Definition
  */
#define I2C_SMB_UDID_MSB1_Pos               (0)
#define I2C_SMB_UDID_MSB1_Msk               (0xFFFFFFFFU << I2C_SMB_UDID_MSB1_Pos) /*!< Configure SMBus UDID [95:64] */

/**
  * @brief I2C_SMB_UDID_MSB2 Register Bit Definition
  */
#define I2C_SMB_UDID_MSB2_Pos               (0)
#define I2C_SMB_UDID_MSB2_Msk               (0xFFFFFFFFU << I2C_SMB_UDID_MSB2_Pos) /*!< Configure SMBus UDID [127:96] */

/**
  * @brief I2C_SLVMASK Register Bit Definition
  */
#define I2C_SLVMASK_MASK_Pos                (0)
#define I2C_SLVMASK_MASK_Msk                (0x3FFU << I2C_SLVMASK_MASK_Pos) /*!< Slave address mask */

/**
  * @brief I2C_SLVRCVADDR Register Bit Definition
  */
#define I2C_SLVRCVADDR_ADDR_Pos             (0)
#define I2C_SLVRCVADDR_ADDR_Msk             (0x3FFU << I2C_SLVRCVADDR_ADDR_Pos) /*!< Address actually received from the device */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_i3c.h inlined. */
/***********************************************************************************************************************
    @file     reg_i3c.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_I3C_H
#define __REG_I3C_H

/* Files includes ------------------------------------------------------------*/


#if 0
/* IP_DesignSpec_I3C_V0.2 */
#endif

#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief I3C Base Address Definition
  */
#define I3C1_BASE                       (APB1PERIPH_BASE + 0xA000) /*!< Base Address: 0x4000A000 */

/**
  * @brief I3C Register Structure Definition
  */
typedef struct
{
    __IO uint32_t RESERVED0x00;        /*!< Reserved Register                  offset: 0x00 */
    __IO uint32_t CONFIG;              /*!< Configuration register             offset: 0x04 */
    __IO uint32_t STATUS;              /*!< Status register                    offset: 0x08 */
    __IO uint32_t CTRL;                /*!< Control register                   offset: 0x0C */
    __IO uint32_t INTSET;              /*!< Interrupt enable register          offset: 0x10 */
    __IO uint32_t INTCLR;              /*!< Clear interrupt-enable register    offset: 0x14 */
    __IO uint32_t INTMASKED;           /*!< Interrupt masked status register   offset: 0x18 */
    __IO uint32_t ERWAR;               /*!< Error and warning register         offset: 0x1C */
    __IO uint32_t DMACTRL;             /*!< DMA control register               offset: 0x20 */
    __IO uint32_t RESERVED0x24[2];     /*!< Reserved Register                  offset: 0x24~0x28 */
    __IO uint32_t DATACTRL;            /*!< Data control register              offset: 0x2C */
    __IO uint32_t WDATAB;              /*!< Write bytes register               offset: 0x30 */
    __IO uint32_t WDATABE;             /*!< Write the final byte register      offset: 0x34 */
    __IO uint32_t WDATAH;              /*!< Write a half-word register         offset: 0x38 */
    __IO uint32_t WDATAHE;             /*!< Write the final half-word register offset: 0x3C */
    __IO uint32_t RDATAB;              /*!< Read bytes register                offset: 0x40 */
    __IO uint32_t RESERVED0x44;        /*!< Reserved Register                  offset: 0x44 */
    __IO uint32_t RDATAH;              /*!< Read half-word register            offset: 0x48 */
    __IO uint32_t RESERVED0x4C[2];     /*!< Reserved Register                  offset: 0x4C~0x50 */
    __IO uint32_t WDATAB1;             /*!< Only write bytes register          offset: 0x54 */
    __IO uint32_t RESERVED0x58;        /*!< Reserved Register                  offset: 0x58 */
    __IO uint32_t CAPABILITIES2;       /*!< Functional information register2   offset: 0x5C */
    __IO uint32_t CAPABILITIES;        /*!< Functional information register    offset: 0x60 */
    __IO uint32_t DYNADDR;             /*!< Dynamic address register           offset: 0x64 */
    __IO uint32_t MAXLIMITS;           /*!< Max. limit register                offset: 0x68 */
    __IO uint32_t PARTNO;              /*!< Product model number id register   offset: 0x6C */
    __IO uint32_t IDEXT;               /*!< Id component register              offset: 0x70 */
    __IO uint32_t VENDORID;            /*!< Supplier id register               offset: 0x74 */
    __IO uint32_t RESERVED0x78[98];    /*!< Reserved Register                  offset: 0x78~0x1FC */
    __IO uint32_t DIV;                 /*!< Frequency division Register        offset: 0x200 */
    __IO uint32_t SPKLEN;              /*!< Filter register                    offset: 0x204 */
} I3C_TypeDef;

/**
  * @brief I3C type pointer Definition
  */
#define I3C1                                ((I3C_TypeDef *)I3C1_BASE)

/**
  * @brief I3C_CONFIG Register Bit Definition
  */
#define I3C_CONFIG_SLVENA_Pos               (0)
#define I3C_CONFIG_SLVENA_Msk               (0x01U << I3C_CONFIG_SLVENA_Pos)   /*!< I3C enable */
#define I3C_CONFIG_NACK_Pos                 (1)
#define I3C_CONFIG_NACK_Msk                 (0x01U << I3C_CONFIG_NACK_Pos)     /*!< Slave does not respond to all requests except the CCC broadcast */
#define I3C_CONFIG_MATSS_Pos                (2)
#define I3C_CONFIG_MATSS_Msk                (0x01U << I3C_CONFIG_MATSS_Pos)    /*!< The START and STOP state bits are setted only if the STATUS.MATCHED is setted */
#define I3C_CONFIG_S0IGNORE_Pos             (3)
#define I3C_CONFIG_S0IGNORE_Msk             (0x01U << I3C_CONFIG_S0IGNORE_Pos) /*!< The s0 or s1 errors are not detected */

#define I3C_CONFIG_IDRAND_Pos               (8)
#define I3C_CONFIG_IDRAND_Msk               (0x01U << I3C_CONFIG_IDRAND_Pos)   /*!< The bit 32 of the 48-bit PID indicates that the value of the partno register is random */
#define I3C_CONFIG_OFFLINE_Pos              (9)
#define I3C_CONFIG_OFFLINE_Msk              (0x01U << I3C_CONFIG_OFFLINE_Pos)  /*!< Rejoin the i3c bus with the existing dynamic address */

#define I3C_CONFIG_BAMAT_Pos                (16)
#define I3C_CONFIG_BAMAT_Msk                (0xFFU << I3C_CONFIG_BAMAT_Pos)    /*!< Configure count value */

#define I3C_CONFIG_SADDR_Pos                (25)
#define I3C_CONFIG_SADDR_Msk                (0x7FU << I3C_CONFIG_SADDR_Pos)    /*!< Set the i2c 7-bit static address */

/**
  * @brief I3C_STATUS Register Bit Definition
  */
#define I3C_STATUS_STNOTSTOP_Pos            (0)
#define I3C_STATUS_STNOTSTOP                (0x01U << I3C_STATUS_STNOTSTOP_Pos) /*!< I3C Bus busy (active), or this device detected s0 / s1 error waiting for HDR exit mode. */
#define I3C_STATUS_STMSG_Pos                (1)
#define I3C_STATUS_STMSG                    (0x01U << I3C_STATUS_STMSG_Pos)     /*!< Listening to or responding to the bus */
#define I3C_STATUS_STCCCH_Pos               (2)
#define I3C_STATUS_STCCCH                   (0x01U << I3C_STATUS_STCCCH_Pos)    /*!< Automating the ccc */
#define I3C_STATUS_STREQRD_Pos              (3)
#define I3C_STATUS_STREQRD                  (0x01U << I3C_STATUS_STREQRD_Pos)   /*!< The current bus request is an SDR mode read (bus reads the data from this device), or if the device is sending an IBI. */
#define I3C_STATUS_STREQWR_Pos              (4)
#define I3C_STATUS_STREQWR                  (0x01U << I3C_STATUS_STREQWR_Pos)   /*!< The bus is in ENTDAA mode (whether I3C has dynamic address or not) */
#define I3C_STATUS_STDAA_Pos                (5)
#define I3C_STATUS_STDAA                    (0x01U << I3C_STATUS_STDAA_Pos)     /*!< Target address for master mode */
#define I3C_STATUS_STHDR_Pos                (6)
#define I3C_STATUS_STHDR                    (0x01U << I3C_STATUS_STHDR_Pos)     /*!< The bus is in HDR mode */

#define I3C_STATUS_START_Pos                (8)
#define I3C_STATUS_START                    (0x01U << I3C_STATUS_START_Pos)     /*!< The bus is detected to have a START or RESTART condition write 1 reset since the last time. */
#define I3C_STATUS_MATED_Pos                (9)
#define I3C_STATUS_MATED                    (0x01U << I3C_STATUS_MATED_Pos)     /*!< Since the last time the bit was cleared, the incoming address matches the I3C dynamic or I2C static address of this device. */
#define I3C_STATUS_STOP_Pos                 (10)
#define I3C_STATUS_STOP                     (0x01U << I3C_STATUS_STOP_Pos)      /*!< A STOP has been detected on the bus since the last time the bit was cleared (the STNOTSTOP bit indicates whether the bus is currently stopped). */
#define I3C_STATUS_RXPEND_Pos               (11)
#define I3C_STATUS_RXPEND                   (0x01U << I3C_STATUS_RXPEND_Pos)    /*!< Received data available */
#define I3C_STATUS_TXNF_Pos                 (12)
#define I3C_STATUS_TXNF                     (0x01U << I3C_STATUS_TXNF_Pos)      /*!< The TX FIFO can accept more data */
#define I3C_STATUS_DACHG_Pos                (13)
#define I3C_STATUS_DACHG                    (0x01U << I3C_STATUS_DACHG_Pos)     /*!< Dynamic addresses change when they are assigned, reassigned, or reset (lost). */
#define I3C_STATUS_CCC_Pos                  (14)
#define I3C_STATUS_CCC                      (0x01U << I3C_STATUS_CCC_Pos)       /*!< The I3C received from the device could not automatically process the CCC. */
#define I3C_STATUS_ERWAR_Pos                (15)
#define I3C_STATUS_ERWAR                    (0x01U << I3C_STATUS_ERWAR_Pos)     /*!< An error or warning has occurred; see the ERRWARN register for details */

#define I3C_STATUS_CHANDLED_Pos             (17)
#define I3C_STATUS_CHANDLED                 (0x01U << I3C_STATUS_CHANDLED_Pos)  /*!< The I3C slave device has handled the CCC */
#define I3C_STATUS_EVENT_Pos                (18)
#define I3C_STATUS_EVENT                    (0x01U << I3C_STATUS_EVENT_Pos)     /*!< An IBI, MR, or Hot-Join has been requested */

#define I3C_STATUS_EVDET_Pos                (20)
#define I3C_STATUS_EVDET_Msk                (0x03U << I3C_STATUS_EVDET_Pos)     /*!< Status of the current (EVENT is 1) or pending event */

#define I3C_STATUS_IBIDIS_Pos               (24)
#define I3C_STATUS_IBIDIS                   (0x01U << I3C_STATUS_IBIDIS_Pos)    /*!< The IBI is forbidden by the I3C bus controller via DISEC CCC */
#define I3C_STATUS_MRDIS_Pos                (25)
#define I3C_STATUS_MRDIS                    (0x01U << I3C_STATUS_MRDIS_Pos)     /*!< The bus controller request is forbidden by the I3C bus controller via DISEC CCC */

#define I3C_STATUS_HJDIS_Pos                (27)
#define I3C_STATUS_HJDIS                    (0x01U << I3C_STATUS_HJDIS_Pos)     /*!< Hot-Join is forbidden by the I3C bus controller via DISEC CCC */

#define I3C_STATUS_ACTSTATE_Pos             (28)
#define I3C_STATUS_ACTSTATE_Msk             (0x03U << I3C_STATUS_ACTSTATE_Pos)  /*!< The active state set by the I3C bus controller via ENTASn CCC */

/**
  * @brief I3C_CTRL Register Bit Definition
  */
#define I3C_CTRL_EVENT_Pos                  (0)
#define I3C_CTRL_EVENT_Msk                  (0x03U << I3C_CTRL_EVENT_Pos)    /*!< Setting it to a value other than 0 will request an event: */

#define I3C_CTRL_EXTDATA_Pos                (3)
#define I3C_CTRL_EXTDATA                    (0x01U << I3C_CTRL_EXTDATA_Pos)  /*!< After the IBI sends the IBIDATA, it continues to send extended data from the Tx FIFO. */

#define I3C_CTRL_IBIDATA_Pos                (8)
#define I3C_CTRL_IBIDATA_Msk                (0xFFU << I3C_CTRL_IBIDATA_Pos)  /*!< The IBI payload data bytes. */

#define I3C_CTRL_PENDINT_Pos                (16)
#define I3C_CTRL_PENDINT_Msk                (0x0FU << I3C_CTRL_PENDINT_Pos)  /*!< Configure the return value of the Pending Interrupt field of the GETSTATUS CCC command. */
#define I3C_CTRL_ACTSTATE_Pos               (20)
#define I3C_CTRL_ACTSTATE_Msk               (0x03U << I3C_CTRL_ACTSTATE_Pos) /*!< Configure the Activity state of the device as the return value of the Activity Mode field of the GETSTATUS CCC command. */

#define I3C_CTRL_VENDINFO_Pos               (24)
#define I3C_CTRL_VENDINFO_Msk               (0xFFU << I3C_CTRL_VENDINFO_Pos) /*!< The returned value of the Vendor Reserved field of the GETSTATUS CCC command is specified. */

/**
  * @brief I3C_INTSET Register Bit Definition
  */
#define I3C_INTSET_STIE_Pos                 (8)
#define I3C_INTSET_STIE                     (0x01U << I3C_INTSET_STIE_Pos)      /*!< Bus START/RESTART condition detected interrupt enabled */
#define I3C_INTSET_MATEDIE_Pos              (9)
#define I3C_INTSET_MATEDIE                  (0x01U << I3C_INTSET_MATEDIE_Pos)   /*!< Dynamic/static address matched interrupt enabled */
#define I3C_INTSET_SPIE_Pos                 (10)
#define I3C_INTSET_SPIE                     (0x01U << I3C_INTSET_SPIE_Pos)      /*!< Bus STOP condition detected interrupt enabled */
#define I3C_INTSET_RXPIE_Pos                (11)
#define I3C_INTSET_RXPIE                    (0x01U << I3C_INTSET_RXPIE_Pos)     /*!< Receive interrupt enabled */
#define I3C_INTSET_TXSIE_Pos                (12)
#define I3C_INTSET_TXSIE                    (0x01U << I3C_INTSET_TXSIE_Pos)     /*!< Transmit data (read) interrupt enabled */
#define I3C_INTSET_DACHGIE_Pos              (13)
#define I3C_INTSET_DACHGIE                  (0x01U << I3C_INTSET_DACHGIE_Pos)   /*!< Dynamic address changed interrupt enabled */
#define I3C_INTSET_CCCIE_Pos                (14)
#define I3C_INTSET_CCCIE                    (0x01U << I3C_INTSET_CCCIE_Pos)     /*!< CCC received interrupt enabled */
#define I3C_INTSET_ERWARIE_Pos              (15)
#define I3C_INTSET_ERWARIE                  (0x01U << I3C_INTSET_ERWARIE_Pos)   /*!< Error/Warning interrupt enabled */

#define I3C_INTSET_HANDLEDIE_Pos            (17)
#define I3C_INTSET_HANDLEDIE                (0x01U << I3C_INTSET_HANDLEDIE_Pos) /*!< CCC handled interrupt enabled */
#define I3C_INTSET_EVTIE_Pos                (18)
#define I3C_INTSET_EVTIE                    (0x01U << I3C_INTSET_EVTIE_Pos)     /*!< Event request (IBI or Hot-Join) interrupt enabled */

/**
  * @brief I3C_INTCLR Register Bit Definition
  */
#define I3C_INTCLR_STCLR_Pos                (8)
#define I3C_INTCLR_STCLR                    (0x01U << I3C_INTCLR_STCLR_Pos)      /*!< Clear START bit and disable the corresponding interrupt source */
#define I3C_INTCLR_MATEDCLR_Pos             (9)
#define I3C_INTCLR_MATEDCLR                 (0x01U << I3C_INTCLR_MATEDCLR_Pos)   /*!< Clear MATCHED bit and disable the corresponding interrupt source */
#define I3C_INTCLR_SPCLR_Pos                (10)
#define I3C_INTCLR_SPCLR                    (0x01U << I3C_INTCLR_SPCLR_Pos)      /*!< Clear STOP bit and disable the corresponding interrupt source */
#define I3C_INTCLR_RXPCLR_Pos               (11)
#define I3C_INTCLR_RXPCLR                   (0x01U << I3C_INTCLR_RXPCLR_Pos)     /*!< Clear RXPEND bit and disable the corresponding interrupt source */
#define I3C_INTCLR_TXSCLR_Pos               (12)
#define I3C_INTCLR_TXSCLR                   (0x01U << I3C_INTCLR_TXSCLR_Pos)     /*!< Clear TXSEND bit and disable the corresponding interrupt source */
#define I3C_INTCLR_DACHGCLR_Pos             (13)
#define I3C_INTCLR_DACHGCLR                 (0x01U << I3C_INTCLR_DACHGCLR_Pos)   /*!< Clear DACHG bit and disable the corresponding interrupt source */
#define I3C_INTCLR_CCCCLR_Pos               (14)
#define I3C_INTCLR_CCCCLR                   (0x01U << I3C_INTCLR_CCCCLR_Pos)     /*!< Clear CCC bit and disable the corresponding interrupt source */
#define I3C_INTCLR_ERWARCLR_Pos             (15)
#define I3C_INTCLR_ERWARCLR                 (0x01U << I3C_INTCLR_ERWARCLR_Pos)   /*!< Clear ERRWARN bit and disable the corresponding interrupt source */

#define I3C_INTCLR_HANDLEDCLR_Pos           (17)
#define I3C_INTCLR_HANDLEDCLR               (0x01U << I3C_INTCLR_HANDLEDCLR_Pos) /*!< Clear CHANDLED bit and disable the corresponding interrupt source */
#define I3C_INTCLR_EVTCLR_Pos               (18)
#define I3C_INTCLR_EVTCLR                   (0x01U << I3C_INTCLR_EVTCLR_Pos)     /*!< Clear EVENT bit and disable the corresponding interrupt source */

/**
  * @brief I3C_INTMASKED Register Bit Definition
  */
#define I3C_INTMASKED_STMSK_Pos             (8)
#define I3C_INTMASKED_STMSK                 (0x01U << I3C_INTMASKED_STMSK_Pos)      /*!< Bus START/RESTART condition detected flag */
#define I3C_INTMASKED_MATEDMSK_Pos          (9)
#define I3C_INTMASKED_MATEDMSK              (0x01U << I3C_INTMASKED_MATEDMSK_Pos)   /*!< Dynamic/static address matched interrupt flag */
#define I3C_INTMASKED_SPMSK_Pos             (10)
#define I3C_INTMASKED_SPMSK                 (0x01U << I3C_INTMASKED_SPMSK_Pos)      /*!< Bus STOP condition detected interrupt flag */
#define I3C_INTMASKED_RXPMSK_Pos            (11)
#define I3C_INTMASKED_RXPMSK                (0x01U << I3C_INTMASKED_RXPMSK_Pos)     /*!< Receive interrupt flag */
#define I3C_INTMASKED_TXSMSK_Pos            (12)
#define I3C_INTMASKED_TXSMSK                (0x01U << I3C_INTMASKED_TXSMSK_Pos)     /*!< Transmit data interrupt flag */
#define I3C_INTMASKED_DACHGMSK_Pos          (13)
#define I3C_INTMASKED_DACHGMSK              (0x01U << I3C_INTMASKED_DACHGMSK_Pos)   /*!< Dynamic address changed interrupt flag */
#define I3C_INTMASKED_CCCMSK_Pos            (14)
#define I3C_INTMASKED_CCCMSK                (0x01U << I3C_INTMASKED_CCCMSK_Pos)     /*!< CCC received interrupt flag */
#define I3C_INTMASKED_ERWARMSK_Pos          (15)
#define I3C_INTMASKED_ERWARMSK              (0x01U << I3C_INTMASKED_ERWARMSK_Pos)   /*!< Error/Warning interrupt flag */

#define I3C_INTMASKED_HANDLEDMSK_Pos        (17)
#define I3C_INTMASKED_HANDLEDMSK            (0x01U << I3C_INTMASKED_HANDLEDMSK_Pos) /*!< CHANDLED interrupt flag */
#define I3C_INTMASKED_EVTMSK_Pos            (18)
#define I3C_INTMASKED_EVTMSK                (0x01U << I3C_INTMASKED_EVTMSK_Pos)     /*!< Event request interrupt flag */

/**
  * @brief I3C_ERWAR Register Bit Definition
  */
#define I3C_ERWAR_ORUN_Pos                  (0)
#define I3C_ERWAR_ORUN                      (0x01U << I3C_ERWAR_ORUN_Pos)     /*!< The application failed to read the send data in time, resulting in a FIFO overflow */

#define I3C_ERWAR_URUN_Pos                  (1)
#define I3C_ERWAR_URUN                      (0x01U << I3C_ERWAR_URUN_Pos)     /*!< The application failed to provide send data in a timely manner, resulting in an underload of the FIFO */
#define I3C_ERWAR_URUNNACK_Pos              (2)
#define I3C_ERWAR_URUNNACK                  (0x01U << I3C_ERWAR_URUNNACK_Pos) /*!< The FIFO is underloaded when receiving the address of the read command, so the I3C slave device does not respond (NACK) to the address */
#define I3C_ERWAR_TERM_Pos                  (3)
#define I3C_ERWAR_TERM                      (0x01U << I3C_ERWAR_TERM_Pos)     /*!< The I3C bus controller terminates the read before the I3C sends data from the device to END */
#define I3C_ERWAR_INVST_Pos                 (4)
#define I3C_ERWAR_INVST                     (0x01U << I3C_ERWAR_INVST_Pos)    /*!< Invalid START condition occurs (SCL drops when SDA is high under STOP condition) */

#define I3C_ERWAR_SPAR_Pos                  (8)
#define I3C_ERWAR_SPAR                      (0x01U << I3C_ERWAR_SPAR_Pos)     /*!< The SDR message sent by the I3C controller has a parity error. Or the bus controller fails to drive the clock over 100us during SDR Read, resulting in read abort (timeout) */
#define I3C_ERWAR_S0S1_Pos                  (11)
#define I3C_ERWAR_S0S1                      (0x01U << I3C_ERWAR_S0S1_Pos)     /*!< An S0 or S1 error occurs, and the I3C is locked from the device, waiting for the HDR to exit the mode */

#define I3C_ERWAR_OREAD_Pos                 (16)
#define I3C_ERWAR_OREAD                     (0x01U << I3C_ERWAR_OREAD_Pos)    /*!< RDATAB and RDATAH registers are read in empty time */
#define I3C_ERWAR_OWRITE_Pos                (17)
#define I3C_ERWAR_OWRITE                    (0x01U << I3C_ERWAR_OWRITE_Pos)   /*!< Write data overflow: When full, the WDATAB/WDATABE and WDATAH/WDATAHE registers are written */

/**
  * @brief I3C_DMACTRL Register Bit Definition
  */
#define I3C_DMACTRL_DMAFB_Pos               (0)
#define I3C_DMACTRL_DMAFB_Msk               (0x03U << I3C_DMACTRL_DMAFB_Pos)  /*!< DMA read enable: */
#define I3C_DMACTRL_DMAFB_0                 (0x00U << I3C_DMACTRL_DMAFB_Pos)  /*!< DMA disable */
#define I3C_DMACTRL_DMAFB_1                 (0x01U << I3C_DMACTRL_DMAFB_Pos)  /*!< DMA is enabled for 1 frame messages and then automatically zeroed out when a STOP or START condition is detected */
#define I3C_DMACTRL_DMAFB_2                 (0x02U << I3C_DMACTRL_DMAFB_Pos)  /*!< DMA is enabled until this field is set to 0 */

#define I3C_DMACTRL_DMATB_Pos               (2)
#define I3C_DMACTRL_DMATB_Msk               (0x03U << I3C_DMACTRL_DMATB_Pos)  /*!< DMA write enable: */
#define I3C_DMACTRL_DMATB_0                 (0x00U << I3C_DMACTRL_DMATB_Pos)  /*!< DMA disable */
#define I3C_DMACTRL_DMATB_1                 (0x01U << I3C_DMACTRL_DMATB_Pos)  /*!< DMA is enabled for 1 frame messages and then automatically zeroed out when a STOP or START condition is detected */
#define I3C_DMACTRL_DMATB_2                 (0x02U << I3C_DMACTRL_DMATB_Pos)  /*!< DMA is enabled until this field is set to 0 */

#define I3C_DMACTRL_DMAWTH_Pos              (4)
#define I3C_DMACTRL_DMAWTH_Msk              (0x03U << I3C_DMACTRL_DMAWTH_Pos) /*!< Bit width of data transmitted by DMA: */
#define I3C_DMACTRL_DMAWTH_0                (0x00U << I3C_DMACTRL_DMAWTH_Pos) /*!< Byte (default) */
#define I3C_DMACTRL_DMAWTH_1                (0x01U << I3C_DMACTRL_DMAWTH_Pos) /*!< Byte (default) */
#define I3C_DMACTRL_DMAWTH_2                (0x02U << I3C_DMACTRL_DMAWTH_Pos) /*!< Half word (16 bits) */

/**
  * @brief I3C_DATACTRL Register Bit Definition
  */
#define I3C_DATACTRL_FLUSHTB_Pos            (0)
#define I3C_DATACTRL_FLUSHTB_Msk            (0x01U << I3C_DATACTRL_FLUSHTB_Pos) /*!< Refresh TX FIFO */
#define I3C_DATACTRL_FLUSHFB_Pos            (1)
#define I3C_DATACTRL_FLUSHFB_Msk            (0x01U << I3C_DATACTRL_FLUSHFB_Pos) /*!< Refresh RX FIFO */

#define I3C_DATACTRL_UNLOCK_Pos             (3)
#define I3C_DATACTRL_UNLOCK_Msk             (0x01U << I3C_DATACTRL_UNLOCK_Pos)  /*!< Write bits 7 to 4 are valid */
#define I3C_DATACTRL_TXTRIG_Pos             (4)
#define I3C_DATACTRL_TXTRIG_Msk             (0x03U << I3C_DATACTRL_TXTRIG_Pos)  /*!< TX FIFO trigger level: */
#define I3C_DATACTRL_TXTRIG_0               (0x00U << I3C_DATACTRL_TXTRIG_Pos)  /*!< Triggered when empty */
#define I3C_DATACTRL_TXTRIG_1               (0x01U << I3C_DATACTRL_TXTRIG_Pos)  /*!< Triggered when <= 1/4 full */
#define I3C_DATACTRL_TXTRIG_2               (0x02U << I3C_DATACTRL_TXTRIG_Pos)  /*!< Triggered when <= 1/2 full */
#define I3C_DATACTRL_TXTRIG_3               (0x03U << I3C_DATACTRL_TXTRIG_Pos)  /*!< Triggered when 1 or less than full */
#define I3C_DATACTRL_RXTRIG_Pos             (6)
#define I3C_DATACTRL_RXTRIG_Msk             (0x03U << I3C_DATACTRL_RXTRIG_Pos)  /*!< RX FIFO trigger level: */
#define I3C_DATACTRL_RXTRIG_0               (0x00U << I3C_DATACTRL_RXTRIG_Pos)  /*!< Triggered when empty */
#define I3C_DATACTRL_RXTRIG_1               (0x01U << I3C_DATACTRL_RXTRIG_Pos)  /*!< Triggered when >= 1/4 full */
#define I3C_DATACTRL_RXTRIG_2               (0x02U << I3C_DATACTRL_RXTRIG_Pos)  /*!< Triggered when >= 1/2 full */
#define I3C_DATACTRL_RXTRIG_3               (0x03U << I3C_DATACTRL_RXTRIG_Pos)  /*!< Triggered when >= 3/4 full */

#define I3C_DATACTRL_TXCNT_Pos              (16)
#define I3C_DATACTRL_TXCNT_Msk              (0x1FU << I3C_DATACTRL_TXCNT_Pos)   /*!< The number of bytes sent in the FIFO */

#define I3C_DATACTRL_RXCNT_Pos              (24)
#define I3C_DATACTRL_RXCNT_Msk              (0x1FU << I3C_DATACTRL_RXCNT_Pos)   /*!< The number of bytes received in the FIFO */

#define I3C_DATACTRL_TXFULL_Pos             (30)
#define I3C_DATACTRL_TXFULL                 (0x01U << I3C_DATACTRL_TXFULL_Pos)  /*!< TX FIFO full/not full */

#define I3C_DATACTRL_RXEMPTY_Pos            (31)
#define I3C_DATACTRL_RXEMPTY                (0x01U << I3C_DATACTRL_RXEMPTY_Pos) /*!< RX FIFO empty/not empty */

/**
  * @brief I3C_WDATAB Register Bit Definition
  */
#define I3C_WDATAB_DATA_Pos                 (0)
#define I3C_WDATAB_DATA_Msk                 (0xFFU << I3C_WDATAB_DATA_Pos) /*!< Bytes of data sent to the bus controller */
#define I3C_WDATAB_END_Pos                  (8)
#define I3C_WDATAB_END                      (0x01U << I3C_WDATAB_END_Pos)  /*!< DATA is the final byte */

#define I3C_WDATAB_END2_Pos                 (16)
#define I3C_WDATAB_END2                     (0x01U << I3C_WDATAB_END2_Pos) /*!< DATA is the final byte 8 */

/**
  * @brief I3C_WDATABE Register Bit Definition
  */
#define I3C_WDATABE_DATA_Pos                (0)
#define I3C_WDATABE_DATA                    (0xFFU << I3C_WDATABE_DATA_Pos) /*!< The final data byte sent to the bus controller */

/**
  * @brief I3C_WDATAH Register Bit Definition
  */
#define I3C_WDATAH_DATA0_Pos                (0)
#define I3C_WDATAH_DATA0_Msk                (0xFFU << I3C_WDATAH_DATA0_Pos) /*!< The first byte of data sent to the bus controller */

#define I3C_WDATAH_DATA1_Pos                (8)
#define I3C_WDATAH_DATA1_Msk                (0xFFU << I3C_WDATAH_DATA1_Pos) /*!< The second byte of data sent to the bus controller */

#define I3C_WDATAH_END_Pos                  (16)
#define I3C_WDATAH_END                      (0x01U << I3C_WDATAH_END_Pos)   /*!< DATA1 is the final byte */

/**
  * @brief I3C_WDATAHE Register Bit Definition
  */
#define I3C_WDATAHE_DATA0_Pos               (0)
#define I3C_WDATAHE_DATA0_Msk               (0xFFU << I3C_WDATAHE_DATA0_Pos) /*!< The first byte of data sent to the bus controller */
#define I3C_WDATAHE_DATA1_Pos               (8)
#define I3C_WDATAHE_DATA1_Msk               (0xFFU << I3C_WDATAHE_DATA1_Pos) /*!< The second (and final) data byte sent to the bus controller */

/**
  * @brief I3C_RDATAB Register Bit Definition
  */
#define I3C_RDATAB_DATA0_Pos                (0)
#define I3C_RDATAB_DATA0_Msk                (0xFFU << I3C_RDATAB_DATA0_Pos) /*!< Read data bytes from the RX FIFO */

/**
  * @brief I3C_RDATAH Register Bit Definition
  */
#define I3C_RDATAH_LSB_Pos                  (0)
#define I3C_RDATAH_LSB_Msk                  (0xFFU << I3C_RDATAH_LSB_Pos) /*!< Read the first byte from the RX FIFO */
#define I3C_RDATAH_MSB_Pos                  (8)
#define I3C_RDATAH_MSB_Msk                  (0xFFU << I3C_RDATAH_MSB_Pos) /*!< Read the second byte from the RX FIFO */

/**
  * @brief I3C_WDATAB1 Register Bit Definition
  */
#define I3C_WDATAB1_DATA_Pos                (0)
#define I3C_WDATAB1_DATA                    (0xFFU << I3C_WDATAB1_DATA_Pos) /*!< Bytes sent to the bus controller */

/**
  * @brief I3C_CAPABILITIES2 Register Bit Definition
  */
#define I3C_CAPABILITIES2_MAPCNT_Pos        (0)
#define I3C_CAPABILITIES2_MAPCNT            (0x0FU << I3C_CAPABILITIES2_MAPCNT_Pos)   /*!< Indicates the number of supported address mappings */
#define I3C_CAPABILITIES2_I2C10B_Pos        (4)
#define I3C_CAPABILITIES2_I2C10B            (0x01U << I3C_CAPABILITIES2_I2C10B_Pos)   /*!< Supports I2C 10-bit addresses */
#define I3C_CAPABILITIES2_I2CRST_Pos        (5)
#define I3C_CAPABILITIES2_I2CRST            (0x01U << I3C_CAPABILITIES2_I2CRST_Pos)   /*!< Supports the reset of I2C applications */
#define I3C_CAPABILITIES2_I2CDEVID_Pos      (6)
#define I3C_CAPABILITIES2_I2CDEVID          (0x01U << I3C_CAPABILITIES2_I2CDEVID_Pos) /*!< Supports the I2C device ID */
#define I3C_CAPABILITIES2_IBIEXT_Pos        (8)
#define I3C_CAPABILITIES2_IBIEXT            (0x01U << I3C_CAPABILITIES2_IBIEXT_Pos)   /*!< supports IBI extended data */
#define I3C_CAPABILITIES2_IBIFIFO_Pos       (9)
#define I3C_CAPABILITIES2_IBIFIFO           (0x01U << I3C_CAPABILITIES2_IBIFIFO_Pos)  /*!< Support level 2 FIFO for IBI extended data */

#define I3C_CAPABILITIES2_V1P1_Pos          (16)
#define I3C_CAPABILITIES2_V1P1              (0x01U << I3C_CAPABILITIES2_V1P1_Pos)     /*!< Support GETCAPS CCC (I3C protocol v1.1) */
#define I3C_CAPABILITIES2_SLVRST_Pos        (17)
#define I3C_CAPABILITIES2_SLVRST            (0x01U << I3C_CAPABILITIES2_SLVRST_Pos)   /*!< Support reset from device (I3C protocol v1.1) */
#define I3C_CAPABILITIES2_GROUP_Pos         (18)
#define I3C_CAPABILITIES2_GROUP             (0x03U << I3C_CAPABILITIES2_GROUP_Pos)    /*!< Number of GROUP addresses supported */

#define I3C_CAPABILITIES2_AASA_Pos          (21)
#define I3C_CAPABILITIES2_AASA              (0x01U << I3C_CAPABILITIES2_AASA_Pos)     /*!< SETAASA is supported */
#define I3C_CAPABILITIES2_SSTSUB_Pos        (22)
#define I3C_CAPABILITIES2_SSTSUB            (0x01U << I3C_CAPABILITIES2_SSTSUB_Pos)   /*!< Support subscriber from device to device */
#define I3C_CAPABILITIES2_SSTWR_Pos         (23)
#define I3C_CAPABILITIES2_SSTWR             (0x01U << I3C_CAPABILITIES2_SSTWR_Pos)    /*!< Supports write from device to device */

/**
  * @brief I3C_CAPABILITIES Register Bit Definition
  */
#define I3C_CAPABILITIES_IDENA_Pos          (0)
#define I3C_CAPABILITIES_IDENA              (0x03U << I3C_CAPABILITIES_IDENA_Pos)     /*!< Processing method of 48-bit ID */
#define I3C_CAPABILITIES_IDREG_Pos          (2)
#define I3C_CAPABILITIES_IDREG              (0x0FU << I3C_CAPABILITIES_IDREG_Pos)     /*!< Select the register configuration ID information field */
#define I3C_CAPABILITIES_HDRSUPP_Pos        (6)
#define I3C_CAPABILITIES_HDRSUPP            (0x07U << I3C_CAPABILITIES_HDRSUPP_Pos)   /*!< Whether to support HDR and its type */
#define I3C_CAPABILITIES_MASTER_Pos         (9)
#define I3C_CAPABILITIES_MASTER             (0x01U << I3C_CAPABILITIES_MASTER_Pos)    /*!< Support the master function */
#define I3C_CAPABILITIES_SADDR_Pos          (10)
#define I3C_CAPABILITIES_SADDR              (0x03U << I3C_CAPABILITIES_SADDR_Pos)     /*!< Static address */

#define I3C_CAPABILITIES_CCCHANDLE_Pos      (12)
#define I3C_CAPABILITIES_CCCHANDLE          (0x0FU << I3C_CAPABILITIES_CCCHANDLE_Pos) /*!< Indicates that the CCC is handled by I3C from a device or by an application */

#define I3C_CAPABILITIES_IBIMRHJ_Pos        (16)
#define I3C_CAPABILITIES_IBIMRHJ            (0x1FU << I3C_CAPABILITIES_IBIMRHJ_Pos)   /*!< Supported event types: */
#define I3C_CAPABILITIES_TIMECTRL_Pos       (21)
#define I3C_CAPABILITIES_TIMECTRL           (0x01U << I3C_CAPABILITIES_TIMECTRL_Pos)  /*!< At least one time control mode is supported */
#define I3C_CAPABILITIES_EXTFIFO_Pos        (23)
#define I3C_CAPABILITIES_EXTFIFO            (0x07U << I3C_CAPABILITIES_EXTFIFO_Pos)   /*!< Supports external FIFO */
#define I3C_CAPABILITIES_FIFOTX_Pos         (26)
#define I3C_CAPABILITIES_FIFOTX             (0x03U << I3C_CAPABILITIES_FIFOTX_Pos)    /*!< Supports TX FIFO and its size */
#define I3C_CAPABILITIES_FIFORX_Pos         (28)
#define I3C_CAPABILITIES_FIFORX             (0x03U << I3C_CAPABILITIES_FIFORX_Pos)    /*!< Whether RX FIFO is supported and its size */

#define I3C_CAPABILITIES_INT_Pos            (30)
#define I3C_CAPABILITIES_INT                (0x01U << I3C_CAPABILITIES_INT_Pos)       /*!< Support interrupt */
#define I3C_CAPABILITIES_DMA_Pos            (31)
#define I3C_CAPABILITIES_DMA                (0x01U << I3C_CAPABILITIES_DMA_Pos)       /*!< Support DMA */

/**
  * @brief I3C_DYNADDR Register Bit Definition
  */
#define I3C_DYNADDR_DAVLD_Pos               (0)
#define I3C_DYNADDR_DAVLD                   (0x01U << I3C_DYNADDR_DAVLD_Pos)  /*!< A dynamic address was assigned when DADDR was read or set */
#define I3C_DYNADDR_DADDR_Pos               (1)
#define I3C_DYNADDR_DADDR_Msk               (0x7FU << I3C_DYNADDR_DADDR_Pos)  /*!< If DAVALID is 1, the field is the assigned dynamic address */
#define I3C_DYNADDR_DCAUSE_Pos              (8)
#define I3C_DYNADDR_DCAUSE                  (0x07U << I3C_DYNADDR_DCAUSE_Pos) /*!< Indicates the cause of the dynamic address change */

#define I3C_DYNADDR_KEY_Pos                 (16)
#define I3C_DYNADDR_KEY                     (0xFFFFU << I3C_DYNADDR_KEY_Pos)  /*!< Mapping Address Setting */

/**
  * @brief I3C_MAXLIMITS Register Bit Definition
  */
#define I3C_MAXLIMITS_MAXRD_Pos             (0)
#define I3C_MAXLIMITS_MAXRD_Msk             (0xFFFU << I3C_MAXLIMITS_MAXRD_Pos) /*!< Maximum number of bytes read. The value ranges from 16 to 4095 */
#define I3C_MAXLIMITS_MAXWR_Pos             (16)
#define I3C_MAXLIMITS_MAXWR_Msk             (0xFFFU << I3C_MAXLIMITS_MAXWR_Pos) /*!< Maximum number of bytes written. The value ranges from 8 to 4095 */

/**
  * @brief I3C_PARTNO Register Bit Definition
  */
#define I3C_PARTNO_Pos                      (0)
#define I3C_PARTNO_Msk                      (0xFFFFFFFFU << I3C_PARTNO_Pos) /*!< Set Part Number. 0 is usually invalid */

/**
  * @brief I3C_IDEXT Register Bit Definition
  */
#define I3C_IDEXT_DCR_Pos                   (8)
#define I3C_IDEXT_DCR_Msk                   (0xFFU << I3C_IDEXT_DCR_Pos) /*!< Configure DCR (Device type) */
#define I3C_IDEXT_BCR_Pos                   (16)
#define I3C_IDEXT_BCR_Msk                   (0xFFU << I3C_IDEXT_BCR_Pos) /*!< Configure BCR (bus capability) */

/**
  * @brief I3C_VENDORID Register Bit Definition
  */
#define I3C_VENDORID_VID_Pos                (0)
#define I3C_VENDORID_VID_Msk                (0x7FFFU << I3C_VENDORID_VID_Pos) /*!< Configure 15 bit MIPI Vendor ID */

/**
  * @brief I3C_DIV Register Bit Definition
  */
#define I3C_DIV_Pos                         (0)
#define I3C_DIV_Msk                         (0xFFU << I3C_DIV_Pos) /*!< CLK_SLOW Frequency division */

/**
  * @brief I3C_SPKLEN Register Bit Definition
  */
#define I3C_SPKLEN_SPKLEN_Pos               (0)
#define I3C_SPKLEN_SPKLEN_Msk               (0xFFU << I3C_SPKLEN_SPKLEN_Pos) /*!< Configure digital filter at the SCL and SDA inputs */

#define I3C_SPKLEN_FLT_EN_Pos               (16)
#define I3C_SPKLEN_FLT_EN                   (0x01U << I3C_SPKLEN_FLT_EN_Pos) /*!< Filter enable */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_iwdg.h inlined. */
/***********************************************************************************************************************
    @file     reg_iwdg.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_IWDG_H
#define __REG_IWDG_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

/**
  * @brief IWDG Base Address Definition
  */
#define IWDG_BASE                       (APB1PERIPH_BASE + 0x3000) /*!< Base Address: 0x40003000 */

/**
  * @brief IWDG Register Structure Definition
  */
typedef struct
{
    __IO uint32_t KR;                  /*!< Key Register                                   offset: 0x00 */
    __IO uint32_t PR;                  /*!< Prescaler Register                             offset: 0x04 */
    __IO uint32_t RLR;                 /*!< Reload Register                                offset: 0x08 */
    __IO uint32_t SR;                  /*!< Status Register                                offset: 0x0C */
    __IO uint32_t CR;                  /*!< Control Register                               offset: 0x10 */
    __IO uint32_t IGEN;                /*!< Interrupt Generator Register                   offset: 0x14 */
    __IO uint32_t CNT;                 /*!< Interrupt Generator count Register             offset: 0x18 */
    __IO uint32_t PS;                  /*!< Prescaler count Register                       offset: 0x1C */
} IWDG_TypeDef;

/**
  * @brief IWDG type pointer Definition
  */
#define IWDG                            ((IWDG_TypeDef *)IWDG_BASE)

/**
  * @brief IWDG_KR Register Bit Definition
  */
#define IWDG_KR_KEY_Pos                 (0)
#define IWDG_KR_KEY_Msk                 (0xFFFFU << IWDG_KR_KEY_Pos) /*!< Key Value */

/**
  * @brief IWDG_PR Register Bit Definition
  */
#define IWDG_PR_PR_Pos                  (0)
#define IWDG_PR_PR_Msk                  (0x07U << IWDG_PR_PR_Pos) /*!< Prescaler divided by 4 */

/**
  * @brief IWDG_RLR Register Bit Definition
  */
#define IWDG_RLR_RL_Pos                 (0)
#define IWDG_RLR_RL_Msk                 (0xFFFU << IWDG_RLR_RL_Pos) /*!< Watchdog counter reload value */

/**
  * @brief IWDG_SR Register Bit Definition
  */
#define IWDG_SR_PVU_Pos                 (0)
#define IWDG_SR_PVU_Msk                 (0x01U << IWDG_SR_PVU_Pos)    /*!< Watchdog prescaler value update */
#define IWDG_SR_RVU_Pos                 (1)
#define IWDG_SR_RVU_Msk                 (0x01U << IWDG_SR_RVU_Pos)    /*!< Watchdog counter reload value update */
#define IWDG_SR_IVU_Pos                 (2)
#define IWDG_SR_IVU_Msk                 (0x01U << IWDG_SR_IVU_Pos)    /*!< Watchdog Interrupt Generate value update */
#define IWDG_SR_UPDATE_Pos              (3)
#define IWDG_SR_UPDATE_Msk              (0x01U << IWDG_SR_UPDATE_Pos) /*!< Watchdog reload value update flag */

/**
  * @brief IWDG_CR Register Bit Definition
  */
#define IWDG_CR_IRQ_SEL_Pos             (0)
#define IWDG_CR_IRQ_SEL_Msk             (0x01U << IWDG_CR_IRQ_SEL_Pos) /*!< IWDG overflow operation selection */
#define IWDG_CR_IRQ_CLR_Pos             (1)
#define IWDG_CR_IRQ_CLR_Msk             (0x01U << IWDG_CR_IRQ_CLR_Pos) /*!< IWDG interrupt clear */

/**
  * @brief IWDG_IGRN Register Bit Definition
  */
#define IWDG_IGEN_IGEN_Pos              (0)
#define IWDG_IGEN_IGEN_Msk              (0xFFFU << IWDG_IGEN_IGEN_Pos) /*!< IWDG Interrupt Generate value */

/**
  * @brief IWDG_CNT Register Bit Definition
  */
#define IWDG_CNT_Pos                    (0)
#define IWDG_CNT_Msk                    (0xFFFU << IWDG_CNT_Pos) /*!< IWDG counter value */

/**
  * @brief IWDG_PS Register Bit Definition
  */
#define IWDG_PS_Pos                     (0)
#define IWDG_PS_Msk                     (0xFFU << IWDG_PS_Pos) /*!< IWDG clock divider counter value */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_lpuart.h inlined. */
/***********************************************************************************************************************
    @file     reg_lpuart.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_LPUART_H
#define __REG_LPUART_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief LPUART Base Address Definition
  */
#define LPUART_BASE                     (APB2PERIPH_BASE + 0x0800) /*!< Base Address: 0x40010800 */

/**
  * @brief LPUART Register Structure Definition
  */
typedef struct
{
    __IO uint32_t LPUBAUD;             /*!< Baud rate register                                offset: 0x00 */
    __IO uint32_t MODU;                /*!< Baud rate module control register                 offset: 0x04 */
    __IO uint32_t LPUIF;               /*!< Interrupt flag register                           offset: 0x08 */
    __IO uint32_t LPUSTA;              /*!< Status register                                   offset: 0x0C */
    __IO uint32_t LPUCON;              /*!< Control register                                  offset: 0x10 */
    __IO uint32_t LPUEN;               /*!< Receive enable register                           offset: 0x14 */
    __IO uint32_t LPURXD;              /*!< Receive data register                             offset: 0x18 */
    __IO uint32_t LPUTXD;              /*!< Send data register                                offset: 0x1C */
    __IO uint32_t COMPARE;             /*!< Data match register                               offset: 0x20 */
    __IO uint32_t WKCKE;               /*!< Wakeup  register                                  offset: 0x20 */
} LPUART_TypeDef;

/**
  * @brief LPUART type pointer Definition
  */
#define LPUART1                         ((LPUART_TypeDef *)LPUART_BASE)

/**
  * @brief LPUART_LPUBAUD Register Bit Definition
  */
#define LPUART_LPUBAUD_BAUD_Pos         (0)
#define LPUART_LPUBAUD_BAUD_Msk         (0x07U << LPUART_LPUBAUD_BAUD_Pos) /*!< LPUART Baud Msk */
#define LPUART_LPUBAUD_BAUD_9600        (0x00U << LPUART_LPUBAUD_BAUD_Pos) /*!< Baud is 9600 bps */
#define LPUART_LPUBAUD_BAUD_4800        (0x01U << LPUART_LPUBAUD_BAUD_Pos) /*!< Baud is 4800 bps */
#define LPUART_LPUBAUD_BAUD_2400        (0x02U << LPUART_LPUBAUD_BAUD_Pos) /*!< Baud is 2400 bps */
#define LPUART_LPUBAUD_BAUD_1200        (0x03U << LPUART_LPUBAUD_BAUD_Pos) /*!< Baud is 1200 bps */
#define LPUART_LPUBAUD_BAUD_600         (0x04U << LPUART_LPUBAUD_BAUD_Pos) /*!< Baud is 600  bps */
#define LPUART_LPUBAUD_BAUD_300         (0x05U << LPUART_LPUBAUD_BAUD_Pos) /*!< Baud is 300  bps */

#define LPUART_LPUBAUD_BREN_Pos         (8)
#define LPUART_LPUBAUD_BREN             (0x01U << LPUART_LPUBAUD_BREN_Pos) /*!< Baud rate division enable */
#define LPUART_LPUBAUD_BR_Pos           (16)
#define LPUART_LPUBAUD_BR               (0xFFFFU << LPUART_LPUBAUD_BR_Pos) /*!< Baud rate division */

/**
  * @brief LPUART_MODU Register Bit Definition
  */
#define LPUART_MODU_MCTL_Pos            (0)
#define LPUART_MODU_MCTL_Msk            (0xFFFU << LPUART_MODU_MCTL_Pos) /*!< Bit modulation control signal */

/**
  * @brief LPUART_LPUIF Register Bit Definition
  */
#define LPUART_LPUIF_RXIF_Pos           (0)
#define LPUART_LPUIF_RXIF               (0x01U << LPUART_LPUIF_RXIF_Pos)    /*!< Receive data finish interrupt flag */
#define LPUART_LPUIF_TXIF_Pos           (1)
#define LPUART_LPUIF_TXIF_Msk           (0x01U << LPUART_LPUIF_TXIF_Pos)    /*!< Transmit buffer empty interrupt flag */
#define LPUART_LPUIF_RXNEGIF_Pos        (2)
#define LPUART_LPUIF_RXNEGIF            (0x01U << LPUART_LPUIF_RXNEGIF_Pos) /*!< Received falling edge interrupt flag */
#define LPUART_LPUIF_TCIF_Pos           (3)
#define LPUART_LPUIF_TCIF               (0x01U << LPUART_LPUIF_TCIF_Pos)    /*!< Transmit complete interrupt complete flag */

/**
  * @brief LPUART_LPUSTA Register Bit Definition
  */
#define LPUART_LPUSTA_RXOV_Pos          (0)
#define LPUART_LPUSTA_RXOV              (0x01U << LPUART_LPUSTA_RXOV_Pos)  /*!< Receive buffer overflow flag */
#define LPUART_LPUSTA_FERR_Pos          (1)
#define LPUART_LPUSTA_FERR              (0x01U << LPUART_LPUSTA_FERR_Pos)  /*!< Frame format error flag */
#define LPUART_LPUSTA_MATCH_Pos         (2)
#define LPUART_LPUSTA_MATCH             (0x01U << LPUART_LPUSTA_MATCH_Pos) /*!< Data is matched flag */
#define LPUART_LPUSTA_RXF_Pos           (3)
#define LPUART_LPUSTA_RXF               (0x01U << LPUART_LPUSTA_RXF_Pos)   /*!< Receive buffer is fulled flag */
#define LPUART_LPUSTA_TXE_Pos           (4)
#define LPUART_LPUSTA_TXE               (0x01U << LPUART_LPUSTA_TXE_Pos)   /*!< Transmit buffer empty flag */
#define LPUART_LPUSTA_TC_Pos            (5)
#define LPUART_LPUSTA_TC                (0x01U << LPUART_LPUSTA_TC_Pos)    /*!< Transmit data completed flag */
#define LPUART_LPUSTA_PERR_Pos          (6)
#define LPUART_LPUSTA_PERR              (0x01U << LPUART_LPUSTA_PERR_Pos)  /*!< Check bit error flag */
#define LPUART_LPUSTA_START_Pos         (7)
#define LPUART_LPUSTA_START             (0x01U << LPUART_LPUSTA_START_Pos) /*!< Start bit detected flag */

/**
  * @brief LPUART_LPUCON Register Bit Definition
  */
#define LPUART_LPUCON_RXIE_Pos          (0)
#define LPUART_LPUCON_RXIE              (0x01U << LPUART_LPUCON_RXIE_Pos)  /*!< Receive interrupt enable */
#define LPUART_LPUCON_NEDET_Pos         (1)
#define LPUART_LPUCON_NEDET_Msk         (0x01U << LPUART_LPUCON_NEDET_Pos) /*!< Falling edge sample enable bit */
#define LPUART_LPUCON_TXIE_Pos          (2)
#define LPUART_LPUCON_TXIE              (0x01U << LPUART_LPUCON_TXIE_Pos)  /*!< Transmit buffer empty interrupt enable */
#define LPUART_LPUCON_TCIE_Pos          (3)
#define LPUART_LPUCON_TCIE              (0x01U << LPUART_LPUCON_TCIE_Pos)  /*!< Transmit complete interrupt enable */
#define LPUART_LPUCON_ERRIE_Pos         (4)
#define LPUART_LPUCON_ERRIE             (0x01U << LPUART_LPUCON_ERRIE_Pos) /*!< Receive error interrupt enable */

#define LPUART_LPUCON_RXEV_Pos          (5)
#define LPUART_LPUCON_RXEV_Msk          (0x03U << LPUART_LPUCON_RXEV_Pos)
#define LPUART_LPUCON_RXEV_0            (0x00U << LPUART_LPUCON_RXEV_Pos)  /*!< START bit detection wake-up */
#define LPUART_LPUCON_RXEV_1            (0x01U << LPUART_LPUCON_RXEV_Pos)  /*!< One byte data reception completed */
#define LPUART_LPUCON_RXEV_2            (0x02U << LPUART_LPUCON_RXEV_Pos)  /*!< Received data matched successfully */
#define LPUART_LPUCON_RXEV_3            (0x03U << LPUART_LPUCON_RXEV_Pos)  /*!< Falling edge detection wake up */
#define LPUART_LPUCON_DL_Pos            (7)
#define LPUART_LPUCON_DL_Msk            (0x01U << LPUART_LPUCON_DL_Pos)    /*!< Data length */
#define LPUART_LPUCON_SL_Pos            (8)
#define LPUART_LPUCON_SL_Msk            (0x01U << LPUART_LPUCON_SL_Pos)    /*!< Stop bit length */
#define LPUART_LPUCON_PTYP_Pos          (9)
#define LPUART_LPUCON_PTYP_Msk          (0x01U << LPUART_LPUCON_PTYP_Pos)  /*!< Odd parity */
#define LPUART_LPUCON_PAREN_Pos         (10)
#define LPUART_LPUCON_PAREN_Msk         (0x01U << LPUART_LPUCON_PAREN_Pos) /*!< Check bit enable */
#define LPUART_LPUCON_RXPOL_Pos         (11)
#define LPUART_LPUCON_RXPOL             (0x01U << LPUART_LPUCON_RXPOL_Pos) /*!< Receive data polarity */
#define LPUART_LPUCON_TXPOL_Pos         (12)
#define LPUART_LPUCON_TXPOL             (0x01U << LPUART_LPUCON_TXPOL_Pos) /*!< Transmit data polarity */

/**
  * @brief LPUART_LPUEN Register Bit Definition
  */
#define LPUART_LPUEN_TXEN_Pos           (0)
#define LPUART_LPUEN_TXEN               (0x01U << LPUART_LPUEN_TXEN_Pos) /*!< Transmit enable */
#define LPUART_LPUEN_RXEN_Pos           (1)
#define LPUART_LPUEN_RXEN               (0x01U << LPUART_LPUEN_RXEN_Pos) /*!< Receive enable */
#define LPUART_LPUEN_DMAT_Pos           (2)
#define LPUART_LPUEN_DMAT               (0x01U << LPUART_LPUEN_DMAT_Pos) /*!< DMA transmission for LPUART enable */
#define LPUART_LPUEN_DMAR_Pos           (3)
#define LPUART_LPUEN_DMAR               (0x01U << LPUART_LPUEN_DMAR_Pos) /*!< DMA receive enable */

/**
  * @brief LPUART_LPURXD Register Bit Definition
  */
#define LPUART_LPURXD_DATA_Pos          (0)
#define LPUART_LPURXD_DATA              (0xFFU << LPUART_LPURXD_DATA_Pos) /*!< Receive data buffer */

/**
  * @brief LPUART_LPUTXD Register Bit Definition
  */
#define LPUART_LPUTXD_DATA_Pos          (0)
#define LPUART_LPUTXD_DATA              (0xFFU << LPUART_LPUTXD_DATA_Pos) /*!< send data buffer */

/**
  * @brief LPUART_COMPARE Register Bit Definition
  */
#define LPUART_COMPARE_COMPARE_Pos      (0)
#define LPUART_COMPARE_COMPARE          (0xFFU << LPUART_COMPARE_COMPARE_Pos) /*!< compare data */

/**
  * @brief LPUART_WKCKE Register Bit Definition
  */
#define LPUART_WKCKE_WKCKE_Pos          (0)
#define LPUART_WKCKE_WKCKE              (0x01U << LPUART_WKCKE_WKCKE_Pos) /*!< Wakeup mode setting */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_lptim.h inlined. */
/***********************************************************************************************************************
    @file     reg_lptim.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_LPTIM_H
#define __REG_LPTIM_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief LPTIM Base Address Definition
  */
#define LPTIM_BASE                      (APB2PERIPH_BASE + 0xD000)

/**
  * @brief LPTIM Register Structure Definition
  */
typedef struct
{
    __IO uint32_t  CFG;                /*!< configuration register                                       offset: 0x00 */
    __IO uint32_t  IE;                 /*!< interrupt enable register                                    offset: 0x04 */
    __IO uint32_t  IF;                 /*!< interrupt flag register                                      offset: 0x08 */
    __IO uint32_t  CTRL;               /*!< control register                                             offset: 0x0C */
    __IO uint32_t  CNT;                /*!< count register                                               offset: 0x10 */
    __IO uint32_t  CMP;                /*!< compare value register                                       offset: 0x14 */
    __IO uint32_t  TARGET;             /*!< target value register                                        offset: 0x18 */
} LPTIM_TypeDef;

/**
  * @brief LPTIM type pointer Definition
  */
#define LPTIM1                          ((LPTIM_TypeDef *)LPTIM_BASE)

/**
  * @brief LPTCFG Register Bit Definition
  */
#define LPTCFG_MODE_Pos                 (0)
#define LPTCFG_MODE_Msk                 (0x01U << LPTCFG_MODE_Pos)     /*!< Counting mode */
#define LPTCFG_TMODE_Pos                (1)
#define LPTCFG_TMODE_Msk                (0x03U << LPTCFG_TMODE_Pos)    /*!< Workting mode */
#define LPTCFG_PWM_Pos                  (3)
#define LPTCFG_PWM_Msk                  (0x01U << LPTCFG_PWM_Pos)      /*!< PWM mode output */
#define LPTCFG_POLARITY_Pos             (4)
#define LPTCFG_POLARITY_Msk             (0x01U << LPTCFG_POLARITY_Pos) /*!< Compare waveform polarity select */
#define LPTCFG_TRIGSEL_Pos              (5)
#define LPTCFG_TRIGSEL_Msk              (0x01U << LPTCFG_TRIGSEL_Pos)  /*!< Trigger input source selection */
#define LPTCFG_TRIGCFG_Pos              (6)
#define LPTCFG_TRIGCFG_Msk              (0x03U << LPTCFG_TRIGCFG_Pos)
#define LPTCFG_TRIGCFG_Rise             (0x00U << LPTCFG_TRIGCFG_Pos)  /*!< External input signal rising edge trigger */
#define LPTCFG_TRIGCFG_Fall             (0x01U << LPTCFG_TRIGCFG_Pos)  /*!< External input signal falling edge trigger */
#define LPTCFG_TRIGCFG_Both             (0x02U << LPTCFG_TRIGCFG_Pos)  /*!< External input signal rising and falling edge trigger */

#define LPTCFG_DIVSEL_Pos               (8)
#define LPTCFG_DIVSEL_Msk               (0x07U << LPTCFG_DIVSEL_Pos)

#define LPTCFG_FLTEN_Pos                (15)
#define LPTCFG_FLTEN_Msk                (0x01U << LPTCFG_FLTEN_Pos) /*!< Input signal filtering enable */

/**
  * @brief LPTIE Register Bit Definition
  */
#define LPTIE_OVIE_Pos                  (0)
#define LPTIE_OVIE_Msk                  (0x01U << LPTIE_OVIE_Pos)   /*!< Counter overflow interrupt enable */
#define LPTIE_TRIGIE_Pos                (1)
#define LPTIE_TRIGIE_Msk                (0x01U << LPTIE_TRIGIE_Pos) /*!< Counter value and comparison value match interrupt enable */
#define LPTIE_COMPIE_Pos                (2)
#define LPTIE_COMPIE_Msk                (0x01U << LPTIE_COMPIE_Pos) /*!< External trigger arrival interrupt enable */

/**
  * @brief LPTIF Register Bit Definition
  */
#define LPTIF_OVIF_Pos                  (0)
#define LPTIF_OVIF_Msk                  (0x01U << LPTIF_OVIF_Pos)   /*!< Counter overflow interrupt flag */
#define LPTIF_TRIGIF_Pos                (1)
#define LPTIF_TRIGIF_Msk                (0x01U << LPTIF_TRIGIF_Pos) /*!< Counter value and comparison value match interrupt flag */
#define LPTIF_COMPIF_Pos                (2)
#define LPTIF_COMPIF_Msk                (0x01U << LPTIF_COMPIF_Pos) /*!< External trigger arrival interrupt flag */

/**
  * @brief LPTCTRL Register Bit Definition
  */
#define LPTCTRL_LPTEN_Pos               (0)
#define LPTCTRL_LPTEN_Msk               (0x01U << LPTCTRL_LPTEN_Pos) /*!< Enable counter count */

/**
  * @brief LPTCNT Register Bit Definition
  */
#define LPTCNT_CNT_Pos                  (0)
#define LPTCNT_CNT_Msk                  (0xFFFFU << LPTCNT_CNT_Pos) /*!< counter count value */

/**
  * @brief LPTCMP Register Bit Definition
  */
#define LPTCMP_COMPARE_REG_Pos          (0)
#define LPTCMP_COMPARE_REG_Msk          (0xFFFFU << LPTCMP_COMPARE_REG_Pos) /*!< compare value */

/**
  * @brief LPTTARGET Register Bit Definition
  */
#define LPTTARGET_TARGET_REG_Pos        (0)
#define LPTTARGET_TARGET_REG_Msk        (0xFFFFU << LPTTARGET_TARGET_REG_Pos) /*!< target value */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_mds.h inlined. */
/***********************************************************************************************************************
    @file     reg_mds.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_MDS_H
#define __REG_MDS_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
// anonymous unions are enabled by default
#else
#warning Not supported compiler type
#endif

/**
  * @brief MDS Base Address Definition
  */
#define MDS_BASE                        (APB2PERIPH_BASE + 0xFC00)
/**
  * @brief MDS Register Structure Definition
  */
typedef struct
{
    __IO uint32_t TRIGCR[8];           /*!< offset: 0x000 Trigger Channel x Control Register */
    __IO uint32_t RESERVED0x020[24];   /*!< offset: 0x020 Reserved */
    __IO uint32_t TRIGCLUSEL[4];       /*!< offset: 0x080 Trigger channel CLUx input select register */
    __IO uint32_t RESERVED0x090[12];   /*!< offset: 0x090 Reserved */
    __IO uint32_t TRIGCLUCFG[4];       /*!< offset: 0x0C0 Trigger channel CLUx input control register */
    __IO uint32_t RESERVED0x0D0[11];   /*!< offset: 0x0D0 Reserved */
    __IO uint32_t SWTRIG;              /*!< offset: 0x0FC Software Trigger Control Register */
    __IO uint32_t CONNCR[8];           /*!< offset: 0x100 Connect Channel x Control Register */
    __IO uint32_t RESERVED0x120[24];   /*!< offset: 0x120 Reserved */
    __IO uint32_t CONNCLUSEL[4];       /*!< offset: 0x180 Connection channel CLUx input control register */
    __IO uint32_t RESERVED0x190[12];   /*!< offset: 0x190 Reserved */
    __IO uint32_t CONNCLUCFG[4];       /*!< offset: 0x1C0 Connection Channel CLUx configuration register */
} MDS_TypeDef;

/**
  * @brief MDS type pointer Definition
  */
#define MDS                             ((MDS_TypeDef *)MDS_BASE)

/**
  * @addtogroup MDS_Register_Masks Register Masks
  * @{
  */

/**
  * @brief MDS_TRIGCR Register Bit Definition
  */
#define MDS_TRIGCR_TRGSEL_Pos           (0)
#define MDS_TRIGCR_TRGSEL_Msk           (0x3FU << MDS_TRIGCR_TRGSEL_Pos)
#define MDS_TRIGCR_CLUEN_Pos            (16)
#define MDS_TRIGCR_CLUEN_Msk            (0x01U << MDS_TRIGCR_CLUEN_Pos)
#define MDS_TRIGCR_CLUSEL_Pos           (17)
#define MDS_TRIGCR_CLUSEL_Msk           (0x03U << MDS_TRIGCR_CLUSEL_Pos)
#define MDS_TRIGCR_EDGESEL_Pos          (24)
#define MDS_TRIGCR_EDGESEL_Msk          (0x03U << MDS_TRIGCR_EDGESEL_Pos)

/**
  * @brief MDS_TRIG_CLUXSEL Register Bit Definition
  */
#define MDS_TRIGCLUSEL_CLUIN0SEL_Pos    (0)
#define MDS_TRIGCLUSEL_CLUIN0SEL_Msk    (0xFFU << MDS_TRIGCLUSEL_CLUIN0SEL_Pos)
#define MDS_TRIGCLUSEL_CLUIN1SEL_Pos    (8)
#define MDS_TRIGCLUSEL_CLUIN1SEL_Msk    (0xFFU << MDS_TRIGCLUSEL_CLUIN1SEL_Pos)
#define MDS_TRIGCLUSEL_CLUIN2SEL_Pos    (16)
#define MDS_TRIGCLUSEL_CLUIN2SEL_Msk    (0xFFU << MDS_TRIGCLUSEL_CLUIN2SEL_Pos)
#define MDS_TRIGCLUSEL_CLUIN3SEL_Pos    (24)
#define MDS_TRIGCLUSEL_CLUIN3SEL_Msk    (0xFFU << MDS_TRIGCLUSEL_CLUIN3SEL_Pos)

/**
  * @brief MDS_TRIG_CLUXCFG Register Bit Definition
  */
#define MDS_TRIGCLUCFG_CLUIN0ED_Pos     (0)
#define MDS_TRIGCLUCFG_CLUIN0ED_Msk     (0x03U << MDS_TRIGCLUCFG_CLUIN0ED_Pos)
#define MDS_TRIGCLUCFG_CLUIN1ED_Pos     (8)
#define MDS_TRIGCLUCFG_CLUIN1ED_Msk     (0x03U << MDS_TRIGCLUCFG_CLUIN1ED_Pos)
#define MDS_TRIGCLUCFG_CLUIN2ED_Pos     (16)
#define MDS_TRIGCLUCFG_CLUIN2ED_Msk     (0x03U << MDS_TRIGCLUCFG_CLUIN2ED_Pos)
#define MDS_TRIGCLUCFG_CLUIN3ED_Pos     (24)
#define MDS_TRIGCLUCFG_CLUIN3ED_Msk     (0x03U << MDS_TRIGCLUCFG_CLUIN3ED_Pos)

/**
  * @brief MDS_SWTRIG Register Bit Definition
  */
#define MDS_SWTRIG_SWTRIG_Pos           (0)
#define MDS_SWTRIG_SWTRIG_Msk           (0x01U << MDS_SWTRIG_SWTRIG_Pos)

/**
  * @brief MDS_CONNCR Register Bit Definition
  */
#define MDS_CONNCR_TRGSEL_Pos           (0)
#define MDS_CONNCR_TRGSEL_Msk           (0x3FU << MDS_CONNCR_TRGSEL_Pos)
#define MDS_CONNCR_CLUEN_Pos            (16)
#define MDS_CONNCR_CLUEN_Msk            (0x01U << MDS_CONNCR_CLUEN_Pos)
#define MDS_CONNCR_CLUSEL_Pos           (17)
#define MDS_CONNCR_CLUSEL_Msk           (0x03U << MDS_CONNCR_CLUSEL_Pos)

/**
  * @brief MDS_CONN_CLUXSEL Register Bit Definition
  */
#define MDS_CONNCLUSEL_CLUIN0SEL_Pos    (0)
#define MDS_CONNCLUSEL_CLUIN0SEL_Msk    (0xFFU << MDS_CONNCLUSEL_CLUIN0SEL_Pos)
#define MDS_CONNCLUSEL_CLUIN1SEL_Pos    (8)
#define MDS_CONNCLUSEL_CLUIN1SEL_Msk    (0xFFU << MDS_CONNCLUSEL_CLUIN1SEL_Pos)
#define MDS_CONNCLUSEL_CLUIN2SEL_Pos    (16)
#define MDS_CONNCLUSEL_CLUIN2SEL_Msk    (0xFFU << MDS_CONNCLUSEL_CLUIN2SEL_Pos)
#define MDS_CONNCLUSEL_CLUIN3SEL_Pos    (24)
#define MDS_CONNCLUSEL_CLUIN3SEL_Msk    (0xFFU << MDS_CONNCLUSEL_CLUIN3SEL_Pos)

/**
  * @brief MDS_CONN_CLUXCFG Register Bit Definition
  */
#define MDS_CONNCLUCFG_CLMODE_Pos       (0)
#define MDS_CONNCLUCFG_CLMODE_Msk       (0x03U << MDS_CONNCLUCFG_CLMODE_Pos)
#define MDS_CONNCLUCFG_INV0_Pos         (8)
#define MDS_CONNCLUCFG_INV0_Msk         (0x01U << MDS_CONNCLUCFG_INV0_Pos)
#define MDS_CONNCLUCFG_INV1_Pos         (9)
#define MDS_CONNCLUCFG_INV1_Msk         (0x01U << MDS_CONNCLUCFG_INV1_Pos)
#define MDS_CONNCLUCFG_INV2_Pos         (10)
#define MDS_CONNCLUCFG_INV2_Msk         (0x01U << MDS_CONNCLUCFG_INV2_Pos)
#define MDS_CONNCLUCFG_INV3_Pos         (11)
#define MDS_CONNCLUCFG_INV3_Msk         (0x01U << MDS_CONNCLUCFG_INV3_Pos)

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_pwr.h inlined. */
/***********************************************************************************************************************
    @file     reg_pwr.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_PWR_H
#define __REG_PWR_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief PWR Base Address Definition
  */
#define PWR_BASE                        (APB1PERIPH_BASE + 0x7000) /*!< Base Address: 0x40007000 */

/**
  * @brief PWR Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR1;                 /*!< Power control register 1,                                    offset: 0x00 */
    __IO uint32_t CSR;                 /*!< Power control status register,                               offset: 0x04 */
    __IO uint32_t CR2;                 /*!< Power control register 2,                                    offset: 0x08 */
    __IO uint32_t CR3;                 /*!< Power control register 3,                                    offset: 0x0C */
    __IO uint32_t CR4;                 /*!< Power control register 4,                                    offset: 0x10 */
    __IO uint32_t CR5;                 /*!< Power control register 5,                                    offset: 0x14 */
    __IO uint32_t CR6;                 /*!< Power control register 6,                                    offset: 0x18 */
    __IO uint32_t SR;                  /*!< Power status register,                                       offset: 0x1C */
    __IO uint32_t SCR;                 /*!< Power status clear register,                                 offset: 0x20 */
    __IO uint32_t CFGR;                /*!< Power configuration register,                                offset: 0x24 */
    __IO uint32_t RESERVED0x28[2];     /*!< Reserved,                                                    offset: 0x28~0x2C */
    __IO uint32_t MEMCR;               /*!< Power supply storage control register,                       offset: 0x30 */
    __IO uint32_t PWCFGR1;             /*!< Power is waiting for the source configuration register 1     offset: 0x34 */
    __IO uint32_t PWCFGR2;             /*!< Power is waiting for the source configuration register 2     offset: 0x38 */
} PWR_TypeDef;

/**
  * @brief PWR type pointer Definition
  */
#define PWR                                 ((PWR_TypeDef *)PWR_BASE)

/**
  * @brief PWR_CR1 register Bit definition
  */
#define PWR_CR1_LPDS_Pos                    (0)
#define PWR_CR1_LPDS_Msk                    (0x01U << PWR_CR1_LPDS_Pos) /*!< Domain Write Protction */

#define PWR_CR1_PDDS_Pos                    (1)
#define PWR_CR1_PDDS_Msk                    (0x01U << PWR_CR1_PDDS_Pos) /*!< Power Down Deepsleep */

#define PWR_CR1_CSBF_Pos                    (3)
#define PWR_CR1_CSBF_Msk                    (0x01U << PWR_CR1_CSBF_Pos) /*!< Clear Standby Flag */

#define PWR_CR1_VOSH_Pos                    (8)
#define PWR_CR1_VOSH_Msk                    (0x01U << PWR_CR1_VOSH_Pos) /*!< VOS high selection bit */

#define PWR_CR1_LPR_Pos                     (13)
#define PWR_CR1_LPR_Msk                     (0x01U << PWR_CR1_LPR_Pos)  /*!< Low power configuration bit */
#define PWR_CR1_VOSL_Pos                    (14)
#define PWR_CR1_VOSL_Msk                    (0x03U << PWR_CR1_VOSL_Pos) /*!< VOS low selection bit */
#define PWR_CR1_VOSL_0_1V2                  (0x00U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 10 : 1.2V */
#define PWR_CR1_VOSL_0_1V3                  (0x01U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 10 : 1.3V */
#define PWR_CR1_VOSL_0_1V4                  (0x02U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 10 : 1.4V */
#define PWR_CR1_VOSL_1_1V2                  (0x00U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 11 : 1.2V */
#define PWR_CR1_VOSL_1_1V1                  (0x01U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 11 : 1.1V */
#define PWR_CR1_VOSL_1_1V0                  (0x02U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 11 : 1.0V */
#define PWR_CR1_VOSL_1_0V9                  (0x03U << PWR_CR1_VOSL_Pos) /*!< Voltage output selection of the voltage regulator when VOSH is 11 : 0.9V */

/**
  * @brief PWR_CSR register Bit definition
  */
#define PWR_CSR_SBF_Pos                     (1)
#define PWR_CSR_SBF_Msk                     (0x01U << PWR_CSR_SBF_Pos)    /*!< Standby Flag */
#define PWR_CSR_VOSRDY_Pos                  (14)
#define PWR_CSR_VOSRDY_Msk                  (0x01U << PWR_CSR_VOSRDY_Pos) /*!< Voltage regulator output preparation is finished flag */

/**
  * @brief PWR_CR2 register Bit definition
  */
#define PWR_CR2_EWUP_Pos                    (0)
#define PWR_CR2_EWUP_Msk                    (0x3FU << PWR_CR2_EWUP_Pos)  /*!< Enable WakeUp Pin */

#define PWR_CR2_EWUP0_Pos                   (0)
#define PWR_CR2_EWUP0_Msk                   (0x01U << PWR_CR2_EWUP0_Pos) /*!< Enable WakeUp Pin0 */
#define PWR_CR2_EWUP1_Pos                   (1)
#define PWR_CR2_EWUP1_Msk                   (0x01U << PWR_CR2_EWUP1_Pos) /*!< Enable WakeUp Pin1 */
#define PWR_CR2_EWUP2_Pos                   (2)
#define PWR_CR2_EWUP2_Msk                   (0x01U << PWR_CR2_EWUP2_Pos) /*!< Enable WakeUp Pin2 */
#define PWR_CR2_EWUP3_Pos                   (3)
#define PWR_CR2_EWUP3_Msk                   (0x01U << PWR_CR2_EWUP3_Pos) /*!< Enable WakeUp Pin3 */
#define PWR_CR2_EWUP4_Pos                   (4)
#define PWR_CR2_EWUP4_Msk                   (0x01U << PWR_CR2_EWUP4_Pos) /*!< Enable WakeUp Pin4 */
#define PWR_CR2_EWUP5_Pos                   (5)
#define PWR_CR2_EWUP5_Msk                   (0x01U << PWR_CR2_EWUP5_Pos) /*!< Enable WakeUp Pin5 */

/**
  * @brief PWR_CR3 register Bit definition
  */
#define PWR_CR3_WP_Pos                      (0)
#define PWR_CR3_WP_Msk                      (0x3FU << PWR_CR3_WP_Pos)  /*!< Polarity detection of wakeup pin */

#define PWR_CR3_WP0_Pos                     (0)
#define PWR_CR3_WP0_Msk                     (0x01U << PWR_CR3_WP0_Pos) /*!< Polarity detection of wakeup pin0 */
#define PWR_CR3_WP1_Pos                     (1)
#define PWR_CR3_WP1_Msk                     (0x01U << PWR_CR3_WP1_Pos) /*!< Polarity detection of wakeup pin1 */
#define PWR_CR3_WP2_Pos                     (2)
#define PWR_CR3_WP2_Msk                     (0x01U << PWR_CR3_WP2_Pos) /*!< Polarity detection of wakeup pin2 */
#define PWR_CR3_WP3_Pos                     (3)
#define PWR_CR3_WP3_Msk                     (0x01U << PWR_CR3_WP3_Pos) /*!< Polarity detection of wakeup pin3 */
#define PWR_CR3_WP4_Pos                     (4)
#define PWR_CR3_WP4_Msk                     (0x01U << PWR_CR3_WP4_Pos) /*!< Polarity detection of wakeup pin4 */
#define PWR_CR3_WP5_Pos                     (5)
#define PWR_CR3_WP5_Msk                     (0x01U << PWR_CR3_WP5_Pos) /*!< Polarity detection of wakeup pin5 */

/**
  * @brief PWR_CR4 register Bit definition
  */
#define PWR_CR4_FILTSEL0_Pos                (0)
#define PWR_CR4_FILTSEL0_Msk                (0x03U << PWR_CR4_FILTSEL0_Pos) /*!< WakeUp Pin Filter Select 0 */
#define PWR_CR4_FILTSEL0_0                  (0x00U << PWR_CR4_FILTSEL0_Pos) /*!< Select WKUP pin 0 */
#define PWR_CR4_FILTSEL0_1                  (0x01U << PWR_CR4_FILTSEL0_Pos) /*!< Select WKUP pin 1 */
#define PWR_CR4_FILTSEL0_2                  (0x02U << PWR_CR4_FILTSEL0_Pos) /*!< Select WKUP pin 2 */

#define PWR_CR4_FILTE0_Pos                  (2)
#define PWR_CR4_FILTE0_Msk                  (0x03U << PWR_CR4_FILTE0_Pos)   /*!< Wakeup pin filter 0 enable */
#define PWR_CR4_FILTE0_INVALID              (0x00U << PWR_CR4_FILTE0_Pos)   /*!< Enable filter invalid */
#define PWR_CR4_FILTE0_HIGH                 (0x01U << PWR_CR4_FILTE0_Pos)   /*!< Enable filter0 high level filter */
#define PWR_CR4_FILTE0_LOW                  (0x02U << PWR_CR4_FILTE0_Pos)   /*!< Enable filter0 low level filter */

#define PWR_CR4_FILTF0_Pos                  (4)
#define PWR_CR4_FILTF0_Msk                  (0x01U << PWR_CR4_FILTF0_Pos)   /*!< Filter valid flag bit of wakeup pin filter 0 */

#define PWR_CR4_FILTCNT0_Pos                (8)
#define PWR_CR4_FILTCNT0_Msk                (0xFFU << PWR_CR4_FILTCNT0_Pos) /*!< Counter value of wakeup pin filter 0 */

/**
  * @brief PWR_CR5 register Bit definition
  */
#define PWR_CR5_FILTSEL1_Pos                (0)
#define PWR_CR5_FILTSEL1_Msk                (0x03U << PWR_CR5_FILTSEL1_Pos) /*!< WakeUp Pin Filter Select 1 */
#define PWR_CR5_FILTSEL1_3                  (0x00U << PWR_CR5_FILTSEL1_Pos) /*!< Select WKUP pin 3 */
#define PWR_CR5_FILTSEL1_4                  (0x01U << PWR_CR5_FILTSEL1_Pos) /*!< Select WKUP pin 4 */
#define PWR_CR5_FILTSEL1_5                  (0x02U << PWR_CR5_FILTSEL1_Pos) /*!< Select WKUP pin 5 */

#define PWR_CR5_FILTE1_Pos                  (2)
#define PWR_CR5_FILTE1_Msk                  (0x03U << PWR_CR5_FILTE1_Pos)   /*!< Wakeup pin filter 1 enable */
#define PWR_CR5_FILTE1_INVALID              (0x00U << PWR_CR5_FILTE1_Pos)   /*!< Enable filter invalid */
#define PWR_CR5_FILTE1_HIGH                 (0x01U << PWR_CR5_FILTE1_Pos)   /*!< Enable filter1 high level filter */
#define PWR_CR5_FILTE1_LOW                  (0x02U << PWR_CR5_FILTE1_Pos)   /*!< Enable filter1 low level filter */

#define PWR_CR5_FILTF1_Pos                  (4)
#define PWR_CR5_FILTF1_Msk                  (0x01U << PWR_CR5_FILTF1_Pos)   /*!< Filter valid flag bit of wakeup pin filter 1 */

#define PWR_CR5_FILTCNT1_Pos                (8)
#define PWR_CR5_FILTCNT1_Msk                (0xFFU << PWR_CR5_FILTCNT1_Pos) /*!< Counter value of wakeup pin filter 1 */

/**
  * @brief PWR_CR6 register Bit definition
  */
#define PWR_CR6_STDBY_FS_WK_Pos             (0)
#define PWR_CR6_STDBY_FS_WK_Msk             (0x07U << PWR_CR6_STDBY_FS_WK_Pos) /*!< STDBY_FS_WK: Rapidly wakeup standby mode selection bit */
#define PWR_CR6_STDBY_FS_WK_3               (0x02U << PWR_CR6_STDBY_FS_WK_Pos) /*!< 3 LSI period wakeup */
#define PWR_CR6_STDBY_FS_WK_4               (0x03U << PWR_CR6_STDBY_FS_WK_Pos) /*!< 4 LSI period wakeup */
#define PWR_CR6_STDBY_FS_WK_5               (0x04U << PWR_CR6_STDBY_FS_WK_Pos) /*!< 5 LSI period wakeup */
#define PWR_CR6_STDBY_FS_WK_6               (0x05U << PWR_CR6_STDBY_FS_WK_Pos) /*!< 6 LSI period wakeup */
#define PWR_CR6_STDBY_FS_WK_7               (0x06U << PWR_CR6_STDBY_FS_WK_Pos) /*!< 7 LSI period wakeup */
#define PWR_CR6_STDBY_FS_WK_8               (0x07U << PWR_CR6_STDBY_FS_WK_Pos) /*!< 8 LSI period wakeup */

/**
  * @brief PWR_SR register Bit definition
  */
#define PWR_SR_WUF_Pos                      (0)
#define PWR_SR_WUF_Msk                      (0x3FU << PWR_SR_WUF_Pos)  /*!<  wake-up flag */

#define PWR_SR_WUF0_Pos                     (0)
#define PWR_SR_WUF0_Msk                     (0x01U << PWR_SR_WUF0_Pos) /*!<  wake-up flag 0 */
#define PWR_SR_WUF1_Pos                     (1)
#define PWR_SR_WUF1_Msk                     (0x01U << PWR_SR_WUF1_Pos) /*!<  wake-up flag 1 */
#define PWR_SR_WUF2_Pos                     (2)
#define PWR_SR_WUF2_Msk                     (0x01U << PWR_SR_WUF2_Pos) /*!<  wake-up flag 2 */
#define PWR_SR_WUF3_Pos                     (3)
#define PWR_SR_WUF3_Msk                     (0x01U << PWR_SR_WUF3_Pos) /*!<  wake-up flag 3 */
#define PWR_SR_WUF4_Pos                     (4)
#define PWR_SR_WUF4_Msk                     (0x01U << PWR_SR_WUF4_Pos) /*!<  wake-up flag 4 */
#define PWR_SR_WUF5_Pos                     (5)
#define PWR_SR_WUF5_Msk                     (0x01U << PWR_SR_WUF5_Pos) /*!<  wake-up flag 5 */

/**
  * @brief PWR_SCR register Bit definition
  */
#define PWR_SCR_CWUF_Pos                    (0)
#define PWR_SCR_CWUF_Msk                    (0x3FU << PWR_SCR_CWUF_Pos)  /*!< clear wake-up flag */

#define PWR_SCR_CWUF0_Pos                   (0)
#define PWR_SCR_CWUF0_Msk                   (0x01U << PWR_SCR_CWUF0_Pos) /*!< clear wake-up flag 0 */
#define PWR_SCR_CWUF1_Pos                   (1)
#define PWR_SCR_CWUF1_Msk                   (0x01U << PWR_SCR_CWUF1_Pos) /*!< clear wake-up flag 1 */
#define PWR_SCR_CWUF2_Pos                   (2)
#define PWR_SCR_CWUF2_Msk                   (0x01U << PWR_SCR_CWUF2_Pos) /*!< clear wake-up flag 2 */
#define PWR_SCR_CWUF3_Pos                   (3)
#define PWR_SCR_CWUF3_Msk                   (0x01U << PWR_SCR_CWUF3_Pos) /*!< clear wake-up flag 3 */
#define PWR_SCR_CWUF4_Pos                   (4)
#define PWR_SCR_CWUF4_Msk                   (0x01U << PWR_SCR_CWUF4_Pos) /*!< clear wake-up flag 4 */
#define PWR_SCR_CWUF5_Pos                   (5)
#define PWR_SCR_CWUF5_Msk                   (0x01U << PWR_SCR_CWUF5_Pos) /*!< clear wake-up flag 5 */

/**
  * @brief PWR_CFGR register Bit definition
  */
#define PWR_CFGR_LSICALSEL_Pos              (0)
#define PWR_CFGR_LSICALSEL_Msk              (0x1FU << PWR_CFGR_LSICALSEL_Pos) /*!< Enable internal clock calibration  */
#define PWR_CFGR_LSICAL_Pos                 (5)
#define PWR_CFGR_LSICAL_Msk                 (0x1FU << PWR_CFGR_LSICAL_Pos)    /*!< Internal high-speed clock calibration */

/**
  * @brief PWR_MEMCR register Bit definition
  */
#define PWR_MEMCR_MEM_LOCK_Pos              (0)
#define PWR_MEMCR_MEM_LOCK_Msk              (0x1FU << PWR_MEMCR_MEM_LOCK_Pos)      /*!< Configure the unlock bit for PWR_MEMCR */

#define PWR_MEMCR_FFWUP_EN_Pos              (5)
#define PWR_MEMCR_FFWUP_EN_Msk              (0x01U << PWR_MEMCR_FFWUP_EN_Pos)      /*!< The Flash Quick wake-up enables */
#define PWR_MEMCR_FDP_STOP_EN_Pos           (6)
#define PWR_MEMCR_FDP_STOP_EN_Msk           (0x01U << PWR_MEMCR_FDP_STOP_EN_Pos)   /*!< Flash DPSTDB enables efficiently in Stop mode */

#define PWR_MEMCR_SRAM_RET_EN_Pos           (13)
#define PWR_MEMCR_SRAM_RET_EN_Msk           (0x01U << PWR_MEMCR_SRAM_RET_EN_Pos)   /*!< The SRAM Retention is enabled efficiently in both Stop and Deepstop mode */
#define PWR_MEMCR_CCRAM_RET_EN_Pos          (14)
#define PWR_MEMCR_CCRAM_RET_EN_Msk          (0x01U << PWR_MEMCR_CCRAM_RET_EN_Pos)  /*!< The Cache RAM Retention is enabled efficiently in both Stop and Deepstop mode */
#define PWR_MEMCR_CANRAM_RET_EN_Pos         (15)
#define PWR_MEMCR_CANRAM_RET_EN_Msk         (0x01U << PWR_MEMCR_CANRAM_RET_EN_Pos) /*!< The CAN RAM Retention is enabled efficiently in both Stop and Deepstop mode */

/**
  * @brief PWR_PWCFGR1 register Bit definition
  */
#define PWR_PWCFGR1_LDO_WAIT_LOCK_Pos       (0)
#define PWR_PWCFGR1_LDO_WAIT_LOCK_Msk       (0x1FU << PWR_PWCFGR1_LDO_WAIT_LOCK_Pos) /*!< LDO_WAIT configuration */
#define PWR_PWCFGR1_LDO_WAIT_Pos            (5)
#define PWR_PWCFGR1_LDO_WAIT_Msk            (0xFFU << PWR_PWCFGR1_LDO_WAIT_Pos)      /*!< In Stop and Deepstop mode, waiting for the flash LDO wake-up time */

/**
  * @brief PWR_PWCFGR2 register Bit definition
  */
#define PWR_PWCFGR2_LDO_FWUP_LOCK_Pos       (0)
#define PWR_PWCFGR2_LDO_FWUP_LOCK_Msk       (0x1FU << PWR_PWCFGR2_LDO_FWUP_LOCK_Pos) /*!< LDO_FWUP_WAIT configuration */
#define PWR_PWCFGR2_LDO_FWUP_Pos            (5)
#define PWR_PWCFGR2_LDO_FWUP_Msk            (0xFFU << PWR_PWCFGR2_LDO_FWUP_Pos)      /*!< In Stop and Deepstop mode, waiting for the flash LDO wake-up time */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_rcc.h inlined. */
/***********************************************************************************************************************
    @file     reg_rcc.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_RCC_H
#define __REG_RCC_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief RCC Base Address Definition
  */
#define RCC_BASE                        (AHB1PERIPH_BASE + 0x1000) /*!< Base Address: 0x40021000 */

/**
  * @brief RCC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!< Control Register                               offset: 0x00 */
    __IO uint32_t CFGR;                /*!< Configuration Register                         offset: 0x04 */
    __IO uint32_t CIR;                 /*!< Clock Interrupt Register                       offset: 0x08 */
    __IO uint32_t RESERVED0x0C[2];     /*!< Reserved,                                      offset: 0x0C~0x10*/
    __IO uint32_t AHBRSTR;             /*!< AHB Peripheral Reset Register,                 offset: 0x14 */
    __IO uint32_t APB2RSTR;            /*!< APB2 Peripheral Reset Register,                offset: 0x18 */
    __IO uint32_t APB1RSTR;            /*!< APB1 Peripheral Reset Register,                offset: 0x1C */
    __IO uint32_t RESERVED0x20[2];     /*!< Reserved,                                      offset: 0x20~0x24 */
    __IO uint32_t AHBENR;              /*!< AHB Peripheral Clock Enable Register,          offset: 0x28 */
    __IO uint32_t APB2ENR;             /*!< APB2 Peripheral Clock Enable Register,         offset: 0x2C */
    __IO uint32_t APB1ENR;             /*!< APB1 Peripheral Clock Enable Register,         offset: 0x30 */
    __IO uint32_t BDCR;                /*!< Backup Domain Control Register,                offset: 0x34 */
    __IO uint32_t CSR;                 /*!< Control Status Register,                       offset: 0x38 */
    __IO uint32_t SYSCFGR;             /*!< System Configuration Register,                 offset: 0x3C */
    __IO uint32_t CFGR2;               /*!< Clock Configuration Register 2,                offset: 0x40 */
    __IO uint32_t ICSCR;               /*!< Internal Clock Source Calibration Register,    offset: 0x44 */
    __IO uint32_t PLL1CFGR;            /*!< PLL1 Configuration Register,                   offset: 0x48 */
    __IO uint32_t PLL2CFGR;            /*!< PLL2 Configuration Register,                   offset: 0x4C */
    __IO uint32_t RESERVED0x50[4];     /*!< Reserved,                                      offset: 0x50~0x5C */
    __IO uint32_t ADC1CFGR;            /*!< ADC1 Configuration Register,                   offset: 0x60 */
    __IO uint32_t ADC2CFGR;            /*!< ADC2 Configuration Register,                   offset: 0x64 */
    __IO uint32_t RESERVED0x68[2];     /*!< Reserved,                                      offset: 0x68~0x6C */
    __IO uint32_t DACCFGR;             /*!< DAC Configuration Register,                    offset: 0x70 */
    __IO uint32_t RESERVED0x74[2];     /*!< Reserved,                                      offset: 0x74~0x78 */
    __IO uint32_t TPIUCFGR;            /*!< TPIU Configuration Register,                   offset: 0x7C */
} RCC_TypeDef;

/**
  * @brief RCC type pointer Definition
  */
#define RCC                             ((RCC_TypeDef *)RCC_BASE)

/**
  * @brief RCC_CR Register Bit Definition
  */
#define RCC_CR_HSION_Pos                (0)
#define RCC_CR_HSION_Msk                (0x01U << RCC_CR_HSION_Pos)          /*!< Internal High Speed clock enable */

#define RCC_CR_HSIRDY_Pos               (1)
#define RCC_CR_HSIRDY_Msk               (0x01U << RCC_CR_HSIRDY_Pos)         /*!< Internal High Speed clock ready flag */

#define RCC_CR_HSELPFBYP_Pos            (4)
#define RCC_CR_HSELPFBYP_Msk            (0x01U << RCC_CR_HSELPFBYP_Pos)      /*!< LPF_IN direct output */
#define RCC_CR_HSELPFSEL_Pos            (5)
#define RCC_CR_HSELPFSEL_Msk            (0x01U << RCC_CR_HSELPFSEL_Pos)      /*!< Output after LPF filtering */
#define RCC_CR_HSEDEGLITCHBYP_Pos       (6)
#define RCC_CR_HSEDEGLITCHBYP_Msk       (0x01U << RCC_CR_HSEDEGLITCHBYP_Pos) /*!< Bypass deburring function */
#define RCC_CR_HSEDEGLITCHSEL_Pos       (7)
#define RCC_CR_HSEDEGLITCHSEL_Msk       (0x01U << RCC_CR_HSEDEGLITCHSEL_Pos) /*!< Deburring width 5nS */
#define RCC_CR_HSEOUTPUTSEL_Pos         (8)
#define RCC_CR_HSEOUTPUTSEL_Msk         (0x01U << RCC_CR_HSEOUTPUTSEL_Pos)   /*!< Filtered output */
#define RCC_CR_HSEDR_Pos                (9)
#define RCC_CR_HSEDR_Msk                (0x03U << RCC_CR_HSEDR_Pos)          /*!< HSE Driver Ability */

#define RCC_CR_HSIDIV_Pos               (11)
#define RCC_CR_HSIDIV_Msk               (0x07U << RCC_CR_HSIDIV_Pos)
#define RCC_CR_HSIDIV_1                 (0x00U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 1   factor  */
#define RCC_CR_HSIDIV_2                 (0x01U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 2   factor  */
#define RCC_CR_HSIDIV_4                 (0x02U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 4   factor  */
#define RCC_CR_HSIDIV_8                 (0x03U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 8   factor  */
#define RCC_CR_HSIDIV_16                (0x04U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 16  factor  */
#define RCC_CR_HSIDIV_32                (0x05U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 32  factor  */
#define RCC_CR_HSIDIV_64                (0x06U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 64  factor  */
#define RCC_CR_HSIDIV_128               (0x07U << RCC_CR_HSIDIV_Pos)    /*!< HSI clock division 128 factor  */

#define RCC_CR_HSEON_Pos                (16)
#define RCC_CR_HSEON_Msk                (0x01U << RCC_CR_HSEON_Pos)     /*!< External High Speed clock enable */
#define RCC_CR_HSERDY_Pos               (17)
#define RCC_CR_HSERDY_Msk               (0x01U << RCC_CR_HSERDY_Pos)    /*!< External High Speed clock ready flag */
#define RCC_CR_HSEBYP_Pos               (18)
#define RCC_CR_HSEBYP_Msk               (0x01U << RCC_CR_HSEBYP_Pos)    /*!< External High Speed clock Bypass */
#define RCC_CR_CSSON_Pos                (19)
#define RCC_CR_CSSON_Msk                (0x01U << RCC_CR_CSSON_Pos)     /*!< Clock Security System enable */

#define RCC_CR_HSEAACSEL_Pos            (21)
#define RCC_CR_HSEAACSEL_Msk            (0x01U << RCC_CR_HSEAACSEL_Pos) /*!< HSE Amplitude Auto Calibration Selece */
#define RCC_CR_HSEIB_Pos                (22)
#define RCC_CR_HSEIB_Msk                (0x03U << RCC_CR_HSEIB_Pos)     /*!< HSE Current Mode Select */
#define RCC_CR_HSEIB_LOW                (0x00U << RCC_CR_HSEIB_Pos)     /*!< Low power mode */
#define RCC_CR_HSEIB_MID                (0x01U << RCC_CR_HSEIB_Pos)     /*!< Medium power mode */
#define RCC_CR_HSEIB_MID_HIGH           (0x02U << RCC_CR_HSEIB_Pos)     /*!< Medium-high power mode */
#define RCC_CR_HSEIB_HIGH               (0x03U << RCC_CR_HSEIB_Pos)     /*!< High power mode */

#define RCC_CR_PLL1ON_Pos               (24)
#define RCC_CR_PLL1ON_Msk               (0x01U << RCC_CR_PLL1ON_Pos)    /*!< PLL1 enable */
#define RCC_CR_PLL1RDY_Pos              (25)
#define RCC_CR_PLL1RDY_Msk              (0x01U << RCC_CR_PLL1RDY_Pos)   /*!< PLL1 clock ready flag */

#define RCC_CR_PLL2ON_Pos               (28)
#define RCC_CR_PLL2ON_Msk               (0x01U << RCC_CR_PLL2ON_Pos)    /*!< PLL2 enable */
#define RCC_CR_PLL2RDY_Pos              (29)
#define RCC_CR_PLL2RDY_Msk              (0x01U << RCC_CR_PLL2RDY_Pos)   /*!< PLL2 clock ready flag */

/**
  * @brief RCC_CFGR Register Bit Definition
  */
#define RCC_CFGR_SW_Pos                 (0)
#define RCC_CFGR_SW_Msk                 (0x03U << RCC_CFGR_SW_Pos)         /*!< SW[1:0] bits (System clock Switch) */

#define RCC_CFGR_SWS_Pos                (2)
#define RCC_CFGR_SWS_Msk                (0x03U << RCC_CFGR_SWS_Pos)        /*!< SWS[1:0] bits (System Clock Switch Status) */
#define RCC_CFGR_SWS_HSI                (0x00U << RCC_CFGR_SWS_Pos)        /*!< HSI/6 oscillator used as system clock */
#define RCC_CFGR_SWS_HSE                (0x01U << RCC_CFGR_SWS_Pos)        /*!< HSE oscillator used as system clock */
#define RCC_CFGR_SWS_PLL                (0x02U << RCC_CFGR_SWS_Pos)        /*!< PLL used as system clock */
#define RCC_CFGR_SWS_LSI                (0x03U << RCC_CFGR_SWS_Pos)        /*!< LSI used as system clock */

#define RCC_CFGR_HPRE_Pos               (4)
#define RCC_CFGR_HPRE_Msk               (0x0FU << RCC_CFGR_HPRE_Pos)       /*!< HPRE[3:0] bits (AHB prescaler) */
#define RCC_CFGR_HPRE_DIV1              (0x00U << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK not divided */
#define RCC_CFGR_HPRE_DIV2              (0x08U << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 2 */
#define RCC_CFGR_HPRE_DIV4              (0x09U << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 4 */
#define RCC_CFGR_HPRE_DIV8              (0x0AU << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 8 */
#define RCC_CFGR_HPRE_DIV16             (0x0BU << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 16 */
#define RCC_CFGR_HPRE_DIV64             (0x0CU << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 64 */
#define RCC_CFGR_HPRE_DIV128            (0x0DU << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 128 */
#define RCC_CFGR_HPRE_DIV256            (0x0EU << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 256 */
#define RCC_CFGR_HPRE_DIV512            (0x0FU << RCC_CFGR_HPRE_Pos)       /*!< AHB = FCLK = SYSCLK divided by 512 */

#define RCC_CFGR_PPRE1_Pos              (8)
#define RCC_CFGR_PPRE1_Msk              (0x07U << RCC_CFGR_PPRE1_Pos)      /*!< PRE1[2:0] bits (APB1 prescaler) */
#define RCC_CFGR_PPRE1_DIV1             (0x00U << RCC_CFGR_PPRE1_Pos)      /*!< APB1 = HCLK not divided */
#define RCC_CFGR_PPRE1_DIV32            (0x01U << RCC_CFGR_PPRE1_Pos)      /*!< APB1 = HCLK divided by 32 */
#define RCC_CFGR_PPRE1_DIV2             (0x04U << RCC_CFGR_PPRE1_Pos)      /*!< APB1 = HCLK divided by 2 */
#define RCC_CFGR_PPRE1_DIV4             (0x05U << RCC_CFGR_PPRE1_Pos)      /*!< APB1 = HCLK divided by 4 */
#define RCC_CFGR_PPRE1_DIV8             (0x06U << RCC_CFGR_PPRE1_Pos)      /*!< APB1 = HCLK divided by 8 */
#define RCC_CFGR_PPRE1_DIV16            (0x07U << RCC_CFGR_PPRE1_Pos)      /*!< APB1 = HCLK divided by 16 */

#define RCC_CFGR_PPRE2_Pos              (11)
#define RCC_CFGR_PPRE2_Msk              (0x07U << RCC_CFGR_PPRE2_Pos)      /*!< PRE2[2:0] bits (APB2 prescaler) */
#define RCC_CFGR_PPRE2_DIV1             (0x00U << RCC_CFGR_PPRE2_Pos)      /*!< APB2 = HCLK not divided */
#define RCC_CFGR_PPRE2_DIV32            (0x01U << RCC_CFGR_PPRE2_Pos)      /*!< APB2 = HCLK divided by 32 */
#define RCC_CFGR_PPRE2_DIV2             (0x04U << RCC_CFGR_PPRE2_Pos)      /*!< APB2 = HCLK divided by 2 */
#define RCC_CFGR_PPRE2_DIV4             (0x05U << RCC_CFGR_PPRE2_Pos)      /*!< APB2 = HCLK divided by 4 */
#define RCC_CFGR_PPRE2_DIV8             (0x06U << RCC_CFGR_PPRE2_Pos)      /*!< APB2 = HCLK divided by 8 */
#define RCC_CFGR_PPRE2_DIV16            (0x07U << RCC_CFGR_PPRE2_Pos)      /*!< APB2 = HCLK divided by 16 */

#define RCC_CFGR_ADC1CLKSEL_Pos         (16)
#define RCC_CFGR_ADC1CLKSEL_Msk         (0x01U << RCC_CFGR_ADC1CLKSEL_Pos) /*!< Select ADC1CLK Clock Source */
#define RCC_CFGR_ADC2CLKSEL_Pos         (17)
#define RCC_CFGR_ADC2CLKSEL_Msk         (0x01U << RCC_CFGR_ADC2CLKSEL_Pos) /*!< Select ADC2CLK Clock Source */

#define RCC_CFGR_USBCLKSEL_Pos          (19)
#define RCC_CFGR_USBCLKSEL_Msk          (0x01U << RCC_CFGR_USBCLKSEL_Pos)  /*!< Select USBCLK Clock Source */

#define RCC_CFGR_USBPRE_Pos             (22)
#define RCC_CFGR_USBPRE_Msk             (0x03U << RCC_CFGR_USBPRE_Pos)     /*!< USB Prescaler */
#define RCC_CFGR_USBPRE_1               (0x00U << RCC_CFGR_USBPRE_Pos)     /*!< PLL1/PLL2 clock directly as USB_FS clock */
#define RCC_CFGR_USBPRE_2               (0x01U << RCC_CFGR_USBPRE_Pos)     /*!< PLL1/PLL2 clock 2 division as USB_FS clock */
#define RCC_CFGR_USBPRE_3               (0x02U << RCC_CFGR_USBPRE_Pos)     /*!< PLL1/PLL2 clock 3 division as USB_FS clock */
#define RCC_CFGR_USBPRE_4               (0x03U << RCC_CFGR_USBPRE_Pos)     /*!< PLL1/PLL2 clock 4 division as USB_FS clock */

#define RCC_CFGR_MCO_Pos                (24)
#define RCC_CFGR_MCO_Msk                (0x0FU << RCC_CFGR_MCO_Pos)        /*!< MCO[2:0] bits (Microcontroller Clock Output) */
#define RCC_CFGR_MCO_NOCLOCK            (0x00U << RCC_CFGR_MCO_Pos)        /*!< No clock */
#define RCC_CFGR_MCO_LSI                (0x02U << RCC_CFGR_MCO_Pos)        /*!< LSI clock */
#define RCC_CFGR_MCO_LSE                (0x03U << RCC_CFGR_MCO_Pos)        /*!< LSE clock */
#define RCC_CFGR_MCO_SYSCLK             (0x04U << RCC_CFGR_MCO_Pos)        /*!< System clock selected */
#define RCC_CFGR_MCO_HSI                (0x05U << RCC_CFGR_MCO_Pos)        /*!< Internal 48 MHz RC oscillator clock selected */
#define RCC_CFGR_MCO_HSE                (0x06U << RCC_CFGR_MCO_Pos)        /*!< External 1-25 MHz oscillator clock selected */
#define RCC_CFGR_MCO_PLL1               (0x07U << RCC_CFGR_MCO_Pos)        /*!< PLL clock divided by 2 selected */
#define RCC_CFGR_MCO_PLL2               (0x08U << RCC_CFGR_MCO_Pos)        /*!< PLL clock divided by 2 selected */

/**
  * @brief RCC_CIR Register Bit Definition
  */
#define RCC_CIR_LSIRDYF_Pos             (0)
#define RCC_CIR_LSIRDYF_Msk             (0x01U << RCC_CIR_LSIRDYF_Pos)   /*!< LSI Ready Interrupt flag */

#define RCC_CIR_LSERDYF_Pos             (1)
#define RCC_CIR_LSERDYF_Msk             (0x01U << RCC_CIR_LSERDYF_Pos)   /*!< LSE Ready Interrupt flag */

#define RCC_CIR_HSIRDYF_Pos             (2)
#define RCC_CIR_HSIRDYF_Msk             (0x01U << RCC_CIR_HSIRDYF_Pos)   /*!< HSI Ready Interrupt flag */
#define RCC_CIR_HSERDYF_Pos             (3)
#define RCC_CIR_HSERDYF_Msk             (0x01U << RCC_CIR_HSERDYF_Pos)   /*!< HSE Ready Interrupt flag */

#define RCC_CIR_PLL1RDYF_Pos            (4)
#define RCC_CIR_PLL1RDYF_Msk            (0x01U << RCC_CIR_PLL1RDYF_Pos)  /*!< PLL1 Ready Interrupt flag */
#define RCC_CIR_PLL2RDYF_Pos            (5)
#define RCC_CIR_PLL2RDYF_Msk            (0x01U << RCC_CIR_PLL2RDYF_Pos)  /*!< PLL2 Ready Interrupt flag */

#define RCC_CIR_CSSF_Pos                (7)
#define RCC_CIR_CSSF_Msk                (0x01U << RCC_CIR_CSSF_Pos)      /*!< Clock Security System Interrupt flag */
#define RCC_CIR_LSIRDYIE_Pos            (8)
#define RCC_CIR_LSIRDYIE_Msk            (0x01U << RCC_CIR_LSIRDYIE_Pos)  /*!< LSI Ready Interrupt Enable */

#define RCC_CIR_LSERDYIE_Pos            (9)
#define RCC_CIR_LSERDYIE_Msk            (0x01U << RCC_CIR_LSERDYIE_Pos)  /*!< LSE Ready Interrupt Enable */

#define RCC_CIR_HSIRDYIE_Pos            (10)
#define RCC_CIR_HSIRDYIE_Msk            (0x01U << RCC_CIR_HSIRDYIE_Pos)  /*!< HSI Ready Interrupt Enable */
#define RCC_CIR_HSERDYIE_Pos            (11)
#define RCC_CIR_HSERDYIE_Msk            (0x01U << RCC_CIR_HSERDYIE_Pos)  /*!< HSE Ready Interrupt Enable */

#define RCC_CIR_PLL1RDYIE_Pos           (12)
#define RCC_CIR_PLL1RDYIE_Msk           (0x01U << RCC_CIR_PLL1RDYIE_Pos) /*!< PLL Ready Interrupt Enable */
#define RCC_CIR_PLL2RDYIE_Pos           (13)
#define RCC_CIR_PLL2RDYIE_Msk           (0x01U << RCC_CIR_PLL2RDYIE_Pos) /*!< PLL Ready Interrupt Enable */

#define RCC_CIR_LSIRDYC_Pos             (16)
#define RCC_CIR_LSIRDYC_Msk             (0x01U << RCC_CIR_LSIRDYC_Pos)   /*!< LSI Ready Interrupt Clear */

#define RCC_CIR_LSERDYC_Pos             (17)
#define RCC_CIR_LSERDYC_Msk             (0x01U << RCC_CIR_LSERDYC_Pos)   /*!< LSE Ready Interrupt Clear */

#define RCC_CIR_HSIRDYC_Pos             (18)
#define RCC_CIR_HSIRDYC_Msk             (0x01U << RCC_CIR_HSIRDYC_Pos)   /*!< HSI Ready Interrupt Clear */
#define RCC_CIR_HSERDYC_Pos             (19)
#define RCC_CIR_HSERDYC_Msk             (0x01U << RCC_CIR_HSERDYC_Pos)   /*!< HSE Ready Interrupt Clear */

#define RCC_CIR_PLL1RDYC_Pos            (20)
#define RCC_CIR_PLL1RDYC_Msk            (0x01U << RCC_CIR_PLL1RDYC_Pos)  /*!< PLL Ready Interrupt Clear */
#define RCC_CIR_PLL2RDYC_Pos            (21)
#define RCC_CIR_PLL2RDYC_Msk            (0x01U << RCC_CIR_PLL2RDYC_Pos)  /*!< PLL Ready Interrupt Clear */

#define RCC_CIR_CSSC_Pos                (23)
#define RCC_CIR_CSSC_Msk                (0x01U << RCC_CIR_CSSC_Pos)      /*!< Clock Security System Interrupt Clear */

/**
  * @brief RCC_AHBRSTR Register Bit Definition
  */
#define RCC_AHBRSTR_GPIOA_Pos           (0)
#define RCC_AHBRSTR_GPIOA_Msk           (0x01U << RCC_AHBRSTR_GPIOA_Pos)  /*!< GPIOA Reset */
#define RCC_AHBRSTR_GPIOB_Pos           (1)
#define RCC_AHBRSTR_GPIOB_Msk           (0x01U << RCC_AHBRSTR_GPIOB_Pos)  /*!< GPIOB Reset */
#define RCC_AHBRSTR_GPIOC_Pos           (2)
#define RCC_AHBRSTR_GPIOC_Msk           (0x01U << RCC_AHBRSTR_GPIOC_Pos)  /*!< GPIOC Reset */
#define RCC_AHBRSTR_GPIOD_Pos           (3)
#define RCC_AHBRSTR_GPIOD_Msk           (0x01U << RCC_AHBRSTR_GPIOD_Pos)  /*!< GPIOD Reset */

#define RCC_AHBRSTR_GPIOH_Pos           (7)
#define RCC_AHBRSTR_GPIOH_Msk           (0x01U << RCC_AHBRSTR_GPIOH_Pos)  /*!< GPIOH Reset */
#define RCC_AHBRSTR_GPIOI_Pos           (8)
#define RCC_AHBRSTR_GPIOI_Msk           (0x01U << RCC_AHBRSTR_GPIOI_Pos)  /*!< GPIOI Reset */

#define RCC_AHBRSTR_CRC_Pos             (12)
#define RCC_AHBRSTR_CRC_Msk             (0x01U << RCC_AHBRSTR_CRC_Pos)    /*!< CRC Reset */

#define RCC_AHBRSTR_CORDIC_Pos          (15)
#define RCC_AHBRSTR_CORDIC_Msk          (0x01U << RCC_AHBRSTR_CORDIC_Pos) /*!< CORDIC Reset */

#define RCC_AHBRSTR_DMA1_Pos            (21)
#define RCC_AHBRSTR_DMA1_Msk            (0x01U << RCC_AHBRSTR_DMA1_Pos)   /*!< DMA1 Reset */
#define RCC_AHBRSTR_DMA2_Pos            (22)
#define RCC_AHBRSTR_DMA2_Msk            (0x01U << RCC_AHBRSTR_DMA2_Pos)   /*!< DMA2 Reset */

#define RCC_AHBRSTR_USB_FS_Pos          (24)
#define RCC_AHBRSTR_USB_FS_Msk          (0x01U << RCC_AHBRSTR_USB_FS_Pos) /*!< USB_FS Reset */

/**
  * @brief RCC_APB2RSTR Register Bit Definition
  */
#define RCC_APB2RSTR_TIM1_Pos           (0)
#define RCC_APB2RSTR_TIM1_Msk           (0x01U << RCC_APB2RSTR_TIM1_Pos)   /*!< TIM1 Reset */
#define RCC_APB2RSTR_TIM8_Pos           (1)
#define RCC_APB2RSTR_TIM8_Msk           (0x01U << RCC_APB2RSTR_TIM8_Pos)   /*!< TIM8 Reset */

#define RCC_APB2RSTR_UART1_Pos          (4)
#define RCC_APB2RSTR_UART1_Msk          (0x01U << RCC_APB2RSTR_UART1_Pos)  /*!< UART1 Reset */

#define RCC_APB2RSTR_ADC1_Pos           (8)
#define RCC_APB2RSTR_ADC1_Msk           (0x01U << RCC_APB2RSTR_ADC1_Pos)   /*!< ADC1 interface reset */
#define RCC_APB2RSTR_ADC2_Pos           (9)
#define RCC_APB2RSTR_ADC2_Msk           (0x01U << RCC_APB2RSTR_ADC2_Pos)   /*!< ADC2 interface reset */

#define RCC_APB2RSTR_SPI1_Pos           (12)
#define RCC_APB2RSTR_SPI1_Msk           (0x01U << RCC_APB2RSTR_SPI1_Pos)   /*!< SPI 1 reset */
#define RCC_APB2RSTR_SYSCFG_Pos         (14)
#define RCC_APB2RSTR_SYSCFG_Msk         (0x01U << RCC_APB2RSTR_SYSCFG_Pos) /*!< SYSCFG Reset */

#define RCC_APB2RSTR_COMP_Pos           (15)
#define RCC_APB2RSTR_COMP_Msk           (0x01U << RCC_APB2RSTR_COMP_Pos)   /*!< COMP interface reset */

#define RCC_APB2RSTR_USART_Pos          (20)
#define RCC_APB2RSTR_USART_Msk          (0x01U << RCC_APB2RSTR_USART_Pos)  /*!< RCC_APB2RSTR_USART_Pos */

#define RCC_APB2RSTR_MDS_Pos            (28)
#define RCC_APB2RSTR_MDS_Msk            (0x01U << RCC_APB2RSTR_MDS_Pos)    /*!< MDS Reset */

#define RCC_APB2RSTR_LPTIM_Pos          (30)
#define RCC_APB2RSTR_LPTIM_Msk          (0x01U << RCC_APB2RSTR_LPTIM_Pos)  /*!< LPTIM Reset */
#define RCC_APB2RSTR_LPUART_Pos         (31)
#define RCC_APB2RSTR_LPUART_Msk         (0x01U << RCC_APB2RSTR_LPUART_Pos) /*!< LPUART Reset */

/**
  * @brief RCC_APB1RSTR Register Bit Definition
  */
#define RCC_APB1RSTR_TIM2_Pos           (0)
#define RCC_APB1RSTR_TIM2_Msk           (0x01U << RCC_APB1RSTR_TIM2_Pos)    /*!< Timer 2 reset */
#define RCC_APB1RSTR_TIM3_Pos           (1)
#define RCC_APB1RSTR_TIM3_Msk           (0x01U << RCC_APB1RSTR_TIM3_Pos)    /*!< Timer 3 reset */
#define RCC_APB1RSTR_TIM4_Pos           (2)
#define RCC_APB1RSTR_TIM4_Msk           (0x01U << RCC_APB1RSTR_TIM4_Pos)    /*!< Timer 4 reset */
#define RCC_APB1RSTR_TIM5_Pos           (3)
#define RCC_APB1RSTR_TIM5_Msk           (0x01U << RCC_APB1RSTR_TIM5_Pos)    /*!< Timer 5 reset */
#define RCC_APB1RSTR_TIM6_Pos           (4)
#define RCC_APB1RSTR_TIM6_Msk           (0x01U << RCC_APB1RSTR_TIM6_Pos)    /*!< Timer 6 reset */
#define RCC_APB1RSTR_TIM7_Pos           (5)
#define RCC_APB1RSTR_TIM7_Msk           (0x01U << RCC_APB1RSTR_TIM7_Pos)    /*!< Timer 7 reset */

#define RCC_APB1RSTR_I3C_Pos            (8)
#define RCC_APB1RSTR_I3C_Msk            (0x01U << RCC_APB1RSTR_I3C_Pos)     /*!< TI3C reset */

#define RCC_APB1RSTR_WWDG_Pos           (11)
#define RCC_APB1RSTR_WWDG_Msk           (0x01U << RCC_APB1RSTR_WWDG_Pos)    /*!< Window Watchdog reset */

#define RCC_APB1RSTR_SPI2_Pos           (14)
#define RCC_APB1RSTR_SPI2_Msk           (0x01U << RCC_APB1RSTR_SPI2_Pos)    /*!< SPI 2 reset */
#define RCC_APB1RSTR_SPI3_Pos           (15)
#define RCC_APB1RSTR_SPI3_Msk           (0x01U << RCC_APB1RSTR_SPI3_Pos)    /*!< SPI 3 reset */

#define RCC_APB1RSTR_UART2_Pos          (17)
#define RCC_APB1RSTR_UART2_Msk          (0x01U << RCC_APB1RSTR_UART2_Pos)   /*!< UART 2 reset */
#define RCC_APB1RSTR_UART3_Pos          (18)
#define RCC_APB1RSTR_UART3_Msk          (0x01U << RCC_APB1RSTR_UART3_Pos)   /*!< UART 3 reset */
#define RCC_APB1RSTR_UART4_Pos          (19)
#define RCC_APB1RSTR_UART4_Msk          (0x01U << RCC_APB1RSTR_UART4_Pos)   /*!< UART 4 reset */

#define RCC_APB1RSTR_I2C1_Pos           (21)
#define RCC_APB1RSTR_I2C1_Msk           (0x01U << RCC_APB1RSTR_I2C1_Pos)    /*!< I2C 1 reset */
#define RCC_APB1RSTR_I2C2_Pos           (22)
#define RCC_APB1RSTR_I2C2_Msk           (0x01U << RCC_APB1RSTR_I2C2_Pos)    /*!< I2C 2 reset */

#define RCC_APB1RSTR_CRS_Pos            (24)
#define RCC_APB1RSTR_CRS_Msk            (0x01U << RCC_APB1RSTR_CRS_Pos)     /*!< CRS Reset */
#define RCC_APB1RSTR_FLEXCAN_Pos        (25)
#define RCC_APB1RSTR_FLEXCAN_Msk        (0x01U << RCC_APB1RSTR_FLEXCAN_Pos) /*!< FLEXCAN Reset */

#define RCC_APB1RSTR_DBG_Pos            (26)
#define RCC_APB1RSTR_DBG_Msk            (0x01U << RCC_APB1RSTR_DBG_Pos)     /*!< DBG Reset */
#define RCC_APB1RSTR_BKP_Pos            (27)
#define RCC_APB1RSTR_BKP_Msk            (0x01U << RCC_APB1RSTR_BKP_Pos)     /*!< BKP Reset */
#define RCC_APB1RSTR_PWR_Pos            (28)
#define RCC_APB1RSTR_PWR_Msk            (0x01U << RCC_APB1RSTR_PWR_Pos)     /*!< Power interface reset */
#define RCC_APB1RSTR_DAC_Pos            (29)
#define RCC_APB1RSTR_DAC_Msk            (0x01U << RCC_APB1RSTR_DAC_Pos)     /*!< DAC Reset */

/**
  * @brief RCC_AHBENR Register Bit Definition
  */
#define RCC_AHBENR_GPIOA_Pos            (0)
#define RCC_AHBENR_GPIOA_Msk            (0x01U << RCC_AHBENR_GPIOA_Pos)  /*!< GPIOA CLOCK ENABLE */
#define RCC_AHBENR_GPIOB_Pos            (1)
#define RCC_AHBENR_GPIOB_Msk            (0x01U << RCC_AHBENR_GPIOB_Pos)  /*!< GPIOB CLOCK ENABLE */
#define RCC_AHBENR_GPIOC_Pos            (2)
#define RCC_AHBENR_GPIOC_Msk            (0x01U << RCC_AHBENR_GPIOC_Pos)  /*!< GPIOC CLOCK ENABLE */
#define RCC_AHBENR_GPIOD_Pos            (3)
#define RCC_AHBENR_GPIOD_Msk            (0x01U << RCC_AHBENR_GPIOD_Pos)  /*!< GPIOD CLOCK ENABLE */

#define RCC_AHBENR_GPIOH_Pos            (7)
#define RCC_AHBENR_GPIOH_Msk            (0x01U << RCC_AHBENR_GPIOH_Pos)  /*!< GPIOH CLOCK ENABLE */
#define RCC_AHBENR_GPIOI_Pos            (8)
#define RCC_AHBENR_GPIOI_Msk            (0x01U << RCC_AHBENR_GPIOI_Pos)  /*!< GPIOI CLOCK ENABLE */

#define RCC_AHBENR_CRC_Pos              (12)
#define RCC_AHBENR_CRC_Msk              (0x01U << RCC_AHBENR_CRC_Pos)    /*!< CRC CLOCK ENABLE */
#define RCC_AHBENR_FLASH_Pos            (13)
#define RCC_AHBENR_FLASH_Msk            (0x01U << RCC_AHBENR_FLASH_Pos)  /*!< FLASH CLOCK ENABLE */
#define RCC_AHBENR_SRAM_Pos             (14)
#define RCC_AHBENR_SRAM_Msk             (0x01U << RCC_AHBENR_SRAM_Pos)   /*!< SRAM CLOCK ENABLE */
#define RCC_AHBENR_CORDIC_Pos           (15)
#define RCC_AHBENR_CORDIC_Msk           (0x01U << RCC_AHBENR_CORDIC_Pos) /*!< CORDIC CLOCK ENABLE */

#define RCC_AHBENR_DMA1_Pos             (21)
#define RCC_AHBENR_DMA1_Msk             (0x01U << RCC_AHBENR_DMA1_Pos)   /*!< DMA1 CLOCK ENABLE */
#define RCC_AHBENR_DMA2_Pos             (22)
#define RCC_AHBENR_DMA2_Msk             (0x01U << RCC_AHBENR_DMA2_Pos)   /*!< DMA2 CLOCK ENABLE */

#define RCC_AHBENR_USB_FS_Pos           (24)
#define RCC_AHBENR_USB_FS_Msk           (0x01U << RCC_AHBENR_USB_FS_Pos) /*!< USB_FS CLOCK ENABLE */

/**
  * @brief RCC_APB2ENR Register Bit Definition
  */
#define RCC_APB2ENR_TIM1_Pos            (0)
#define RCC_APB2ENR_TIM1_Msk            (0x01U << RCC_APB2ENR_TIM1_Pos)   /*!< TIM1 Clock enable */
#define RCC_APB2ENR_TIM8_Pos            (1)
#define RCC_APB2ENR_TIM8_Msk            (0x01U << RCC_APB2ENR_TIM8_Pos)   /*!< TIM8 CLOCK ENABLE */

#define RCC_APB2ENR_UART1_Pos           (4)
#define RCC_APB2ENR_UART1_Msk           (0x01U << RCC_APB2ENR_UART1_Pos)  /*!< UART1 CLOCK ENABLE */

#define RCC_APB2ENR_ADC1_Pos            (8)
#define RCC_APB2ENR_ADC1_Msk            (0x01U << RCC_APB2ENR_ADC1_Pos)   /*!< ADC1 Interface CLOCK ENABLE */
#define RCC_APB2ENR_ADC2_Pos            (9)
#define RCC_APB2ENR_ADC2_Msk            (0x01U << RCC_APB2ENR_ADC2_Pos)   /*!< ADC2 Interface CLOCK ENABLE */

#define RCC_APB2ENR_SPI1_Pos            (12)
#define RCC_APB2ENR_SPI1_Msk            (0x01U << RCC_APB2ENR_SPI1_Pos)   /*!< SPI1 CLOCK ENABLE */

#define RCC_APB2ENR_SYSCFG_Pos          (14)
#define RCC_APB2ENR_SYSCFG_Msk          (0x01U << RCC_APB2ENR_SYSCFG_Pos) /*!< SYSCFG CLOCK ENABLE */
#define RCC_APB2ENR_COMP_Pos            (15)
#define RCC_APB2ENR_COMP_Msk            (0x01U << RCC_APB2ENR_COMP_Pos)   /*!< COMP CLOCK ENABLE */

#define RCC_APB2ENR_USART_Pos           (20)
#define RCC_APB2ENR_USART_Msk           (0x01U << RCC_APB2ENR_USART_Pos)  /*!< USART CLOCK ENABLE */

#define RCC_APB2ENR_MDS_Pos             (28)
#define RCC_APB2ENR_MDS_Msk             (0x01U << RCC_APB2ENR_MDS_Pos)    /*!< MDS CLOCK ENABLE */

#define RCC_APB2ENR_LPTIM_Pos           (30)
#define RCC_APB2ENR_LPTIM_Msk           (0x01U << RCC_APB2ENR_LPTIM_Pos)  /*!< LPTIM CLOCK ENABLE */
#define RCC_APB2ENR_LPUART_Pos          (31)
#define RCC_APB2ENR_LPUART_Msk          (0x01U << RCC_APB2ENR_LPUART_Pos) /*!< LPUART CLOCK ENABLE */

/**
  * @brief RCC_APB1ENR Register Bit Definition
  */
#define RCC_APB1ENR_TIM2_Pos            (0)
#define RCC_APB1ENR_TIM2_Msk            (0x01U << RCC_APB1ENR_TIM2_Pos)    /*!< TIM2 CLOCK ENABLE */
#define RCC_APB1ENR_TIM3_Pos            (1)
#define RCC_APB1ENR_TIM3_Msk            (0x01U << RCC_APB1ENR_TIM3_Pos)    /*!< TIM3 CLOCK ENABLE */
#define RCC_APB1ENR_TIM4_Pos            (2)
#define RCC_APB1ENR_TIM4_Msk            (0x01U << RCC_APB1ENR_TIM4_Pos)    /*!< TIM4 CLOCK ENABLE */
#define RCC_APB1ENR_TIM5_Pos            (3)
#define RCC_APB1ENR_TIM5_Msk            (0x01U << RCC_APB1ENR_TIM5_Pos)    /*!< TIM5 CLOCK ENABLE */
#define RCC_APB1ENR_TIM6_Pos            (4)
#define RCC_APB1ENR_TIM6_Msk            (0x01U << RCC_APB1ENR_TIM6_Pos)    /*!< TIM6 CLOCK ENABLE */
#define RCC_APB1ENR_TIM7_Pos            (5)
#define RCC_APB1ENR_TIM7_Msk            (0x01U << RCC_APB1ENR_TIM7_Pos)    /*!< TIM7 CLOCK ENABLE */

#define RCC_APB1ENR_I3C_Pos             (8)
#define RCC_APB1ENR_I3C_Msk             (0x01U << RCC_APB1ENR_I3C_Pos)     /*!< I3C CLOCK ENABLE */

#define RCC_APB1ENR_WWDG_Pos            (11)
#define RCC_APB1ENR_WWDG_Msk            (0x01U << RCC_APB1ENR_WWDG_Pos)    /*!< Window Watchdog CLOCK ENABLE*/

#define RCC_APB1ENR_SPI2_Pos            (14)
#define RCC_APB1ENR_SPI2_Msk            (0x01U << RCC_APB1ENR_SPI2_Pos)    /*!< SPI2 CLOCK ENABLE */
#define RCC_APB1ENR_SPI3_Pos            (15)
#define RCC_APB1ENR_SPI3_Msk            (0x01U << RCC_APB1ENR_SPI3_Pos)    /*!< SPI3 CLOCK ENABLE */

#define RCC_APB1ENR_UART2_Pos           (17)
#define RCC_APB1ENR_UART2_Msk           (0x01U << RCC_APB1ENR_UART2_Pos)   /*!< UART2 CLOCK ENABLE */
#define RCC_APB1ENR_UART3_Pos           (18)
#define RCC_APB1ENR_UART3_Msk           (0x01U << RCC_APB1ENR_UART3_Pos)   /*!< UART3 CLOCK ENABLE */
#define RCC_APB1ENR_UART4_Pos           (19)
#define RCC_APB1ENR_UART4_Msk           (0x01U << RCC_APB1ENR_UART4_Pos)   /*!< UART4 CLOCK ENABLE*/

#define RCC_APB1ENR_I2C1_Pos            (21)
#define RCC_APB1ENR_I2C1_Msk            (0x01U << RCC_APB1ENR_I2C1_Pos)    /*!< I2C CLOCK ENABLE */
#define RCC_APB1ENR_I2C2_Pos            (22)
#define RCC_APB1ENR_I2C2_Msk            (0x01U << RCC_APB1ENR_I2C2_Pos)    /*!, I2C2 CLOCK ENANE */

#define RCC_APB1ENR_CRS_Pos             (24)
#define RCC_APB1ENR_CRS_Msk             (0x01U << RCC_APB1ENR_CRS_Pos)     /*!< CRS CLOCK ENABEE */
#define RCC_APB1ENR_FLEXCAN_Pos         (25)
#define RCC_APB1ENR_FLEXCAN_Msk         (0x01U << RCC_APB1ENR_FLEXCAN_Pos) /*!< FLEXCAN CLOCK ENABLE */

#define RCC_APB1ENR_BKP_Pos             (27)
#define RCC_APB1ENR_BKP_Msk             (0x01U << RCC_APB1ENR_BKP_Pos)     /*!< BKP CLOCK ENABLE */
#define RCC_APB1ENR_PWR_DBG_Pos         (28)
#define RCC_APB1ENR_PWR_DBG_Msk         (0x01U << RCC_APB1ENR_PWR_DBG_Pos) /*!< PWR/DBG CLOCK ENABLE */
#define RCC_APB1ENR_DAC_Pos             (29)
#define RCC_APB1ENR_DAC_Msk             (0x01U << RCC_APB1ENR_DAC_Pos)     /*!< DAC CLOCK ENABLE */

/**
  * @brief RCC_BDCR Register Bit Definition
  */
#define RCC_BDCR_LSEON_Pos              (0)
#define RCC_BDCR_LSEON_Msk              (0x01U << RCC_BDCR_LSEON_Pos)  /*!< External Low-speed Oscillator Enable */
#define RCC_BDCR_LSERDY_Pos             (1)
#define RCC_BDCR_LSERDY_Msk             (0x01U << RCC_BDCR_LSERDY_Pos) /*!< External Low-speed Oscillator Ready */
#define RCC_BDCR_LSEBYP_Pos             (2)
#define RCC_BDCR_LSEBYP_Msk             (0x01U << RCC_BDCR_LSEBYP_Pos) /*!< External Low-speed Oscillator Bypass */

#define RCC_BDCR_RTCSEL_Pos             (8)
#define RCC_BDCR_RTCSEL_Msk             (0x03U << RCC_BDCR_RTCSEL_Pos) /*!< RTC Clock Source Selection */

#define RCC_BDCR_RTCEN_Pos              (15)
#define RCC_BDCR_RTCEN_Msk              (0x01U << RCC_BDCR_RTCEN_Pos)  /*!< RTC Clock Enable */
#define RCC_BDCR_BDRST_Pos              (16)
#define RCC_BDCR_BDRST_Msk              (0x01U << RCC_BDCR_BDRST_Pos)  /*!< Backup Domain Software Reset */

#define RCC_BDCR_DBP_Pos                (24)
#define RCC_BDCR_DBP_Msk                (0x01U << RCC_BDCR_DBP_Pos)    /*!< Disable backup area write protection */

/**
  * @brief RCC_CSR Register Bit Definition
  */
#define RCC_CSR_LSION_Pos               (0)
#define RCC_CSR_LSION_Msk               (0x01U << RCC_CSR_LSION_Pos)    /*!< Internal Low Speed oscillator enable */
#define RCC_CSR_LSIRDY_Pos              (1)
#define RCC_CSR_LSIRDY_Msk              (0x01U << RCC_CSR_LSIRDY_Pos)   /*!< Internal Low Speed oscillator Ready */

#define RCC_CSR_LSIOE_Pos               (5)
#define RCC_CSR_LSIOE_Msk               (0x01U << RCC_CSR_LSIOE_Pos)    /*!< LSI output enable */
#define RCC_CSR_PVDRSTEN_Pos            (6)
#define RCC_CSR_PVDRSTEN_Msk            (0x01U << RCC_CSR_PVDRSTEN_Pos) /*!< PVD reset enable */
#define RCC_CSR_LOCKUPEN_Pos            (7)
#define RCC_CSR_LOCKUPEN_Msk            (0x01U << RCC_CSR_LOCKUPEN_Pos) /*!< CPU LOCK reset enable */

#define RCC_CSR_PVDRSTF_Pos             (22)
#define RCC_CSR_PVDRSTF_Msk             (0x01U << RCC_CSR_PVDRSTF_Pos)  /*!< PVD reset flag */
#define RCC_CSR_LOCKUPF_Pos             (23)
#define RCC_CSR_LOCKUPF_Msk             (0x01U << RCC_CSR_LOCKUPF_Pos)  /*!< CPU lockup reset flag */

#define RCC_CSR_RMVF_Pos                (24)
#define RCC_CSR_RMVF_Msk                (0x01U << RCC_CSR_RMVF_Pos)     /*!< Remove reset flag */
#define RCC_CSR_PINRSTF_Pos             (26)
#define RCC_CSR_PINRSTF_Msk             (0x01U << RCC_CSR_PINRSTF_Pos)  /*!< PIN reset flag */

#define RCC_CSR_PORRSTF_Pos             (27)
#define RCC_CSR_PORRSTF_Msk             (0x01U << RCC_CSR_PORRSTF_Pos)  /*!< POR/PDR reset flag */

#define RCC_CSR_SFTRSTF_Pos             (28)
#define RCC_CSR_SFTRSTF_Msk             (0x01U << RCC_CSR_SFTRSTF_Pos)  /*!< Software Reset flag */

#define RCC_CSR_IWDGRSTF_Pos            (29)
#define RCC_CSR_IWDGRSTF_Msk            (0x01U << RCC_CSR_IWDGRSTF_Pos) /*!< Independent Watchdog reset flag */

#define RCC_CSR_WWDGRSTF_Pos            (30)
#define RCC_CSR_WWDGRSTF_Msk            (0x01U << RCC_CSR_WWDGRSTF_Pos) /*!< Window watchdog reset flag */
#define RCC_CSR_LPWRRSTF_Pos            (31)
#define RCC_CSR_LPWRRSTF_Msk            (0x01U << RCC_CSR_LPWRRSTF_Pos) /*!< Low power reset flag */

/**
  * @brief RCC_SYSCFG Register Bit Definition
  */
#define RCC_SYSCFG_PROGCHECKEN_Pos      (0)
#define RCC_SYSCFG_PROGCHECKEN_Msk      (0x01U << RCC_SYSCFG_PROGCHECKEN_Pos) /*!< Whether to check the number in Flash when writing to Flash */

#define RCC_SYSCFG_HSERFBSEL_Pos        (8)
#define RCC_SYSCFG_HSERFBSEL_Msk        (0x03U << RCC_SYSCFG_HSERFBSEL_Pos)   /*!< Oscillator feedback resistance trimming */
#define RCC_SYSCFG_HSELPFEN_Pos         (14)
#define RCC_SYSCFG_HSELPFEN_Msk         (0x01U << RCC_SYSCFG_HSELPFEN_Pos)    /*!< Oscillator low pass filtering enable */

/**
  * @brief RCC_CFGR2 Register Bit Definition
  */
#define RCC_CFGR2_TIMADV_CKSEL_Pos      (0)
#define RCC_CFGR2_TIMADV_CKSEL_Msk      (0x01U << RCC_CFGR2_TIMADV_CKSEL_Pos) /*!< TIMADV clock selection */
#define RCC_CFGR2_TIMADV_PRE_Pos        (1)
#define RCC_CFGR2_TIMADV_PRE_Msk        (0x07U << RCC_CFGR2_TIMADV_PRE_Pos)   /*!< TIMADV_CLK prescaler */
#define RCC_CFGR2_TIMADV_PRE_0          (0x00U << RCC_CFGR2_TIMADV_PRE_Pos)   /*!< TIMADV_CLK no division */
#define RCC_CFGR2_TIMADV_PRE_2          (0x04U << RCC_CFGR2_TIMADV_PRE_Pos)   /*!< TIMADV_CLK 2 division */
#define RCC_CFGR2_TIMADV_PRE_4          (0x05U << RCC_CFGR2_TIMADV_PRE_Pos)   /*!< TIMADV_CLK 4 division */
#define RCC_CFGR2_TIMADV_PRE_8          (0x06U << RCC_CFGR2_TIMADV_PRE_Pos)   /*!< TIMADV_CLK 8 division */
#define RCC_CFGR2_TIMADV_PRE_16         (0x07U << RCC_CFGR2_TIMADV_PRE_Pos)   /*!< TIMADV_CLK 16 division */

#define RCC_CFGR2_CANCLKSEL_Pos         (8)
#define RCC_CFGR2_CANCLKSEL_Msk         (0x03U << RCC_CFGR2_CANCLKSEL_Pos)    /*!< FLEXCAN clock selection */
#define RCC_CFGR2_CANCLKSEL_PLL1        (0x00U << RCC_CFGR2_CANCLKSEL_Pos)    /*!< PLL1 */
#define RCC_CFGR2_CANCLKSEL_PLL2        (0x01U << RCC_CFGR2_CANCLKSEL_Pos)    /*!< PLL2 */
#define RCC_CFGR2_CANCLKSEL_HSE         (0x02U << RCC_CFGR2_CANCLKSEL_Pos)    /*!< HSE */

#define RCC_CFGR2_CANPRE_Pos            (12)
#define RCC_CFGR2_CANPRE_Msk            (0x03U << RCC_CFGR2_CANPRE_Pos)       /*!< FLEXCAN prescaler */
#define RCC_CFGR2_CANPRE_1              (0x00U << RCC_CFGR2_CANPRE_Pos)       /*!< FLEXCAN no division */
#define RCC_CFGR2_CANPRE_2              (0x01U << RCC_CFGR2_CANPRE_Pos)       /*!< FLEXCAN 2 division */
#define RCC_CFGR2_CANPRE_3              (0x02U << RCC_CFGR2_CANPRE_Pos)       /*!< FLEXCAN 3 division */
#define RCC_CFGR2_CANPRE_4              (0x03U << RCC_CFGR2_CANPRE_Pos)       /*!< FLEXCAN 4 division */

#define RCC_CFGR2_APB1CLKHVPRE_Pos      (16)
#define RCC_CFGR2_APB1CLKHVPRE_Msk      (0x0FU << RCC_CFGR2_APB1CLKHVPRE_Pos) /*!< APB1_HV output clock division coefficient */
#define RCC_CFGR2_APB1CLKHVPRE_0        (0x01U << RCC_CFGR2_APB1CLKHVPRE_Pos) /*!< Bit 0 */
#define RCC_CFGR2_APB1CLKHVPRE_1        (0x02U << RCC_CFGR2_APB1CLKHVPRE_Pos) /*!< Bit 1 */
#define RCC_CFGR2_APB1CLKHVPRE_2        (0x04U << RCC_CFGR2_APB1CLKHVPRE_Pos) /*!< Bit 2 */
#define RCC_CFGR2_APB1CLKHVPRE_3        (0x08U << RCC_CFGR2_APB1CLKHVPRE_Pos) /*!< Bit 3 */

#define RCC_CFGR2_MCO_PRE_Pos           (20)
#define RCC_CFGR2_MCO_PRE_Msk           (0x0FU << RCC_CFGR2_MCO_PRE_Pos)      /*!< MCO Clock Prescaler Coefficient */
#define RCC_CFGR2_MCO_PRE_0             (0x01U << RCC_CFGR2_MCO_PRE_Pos)      /*!< Bit 0 */
#define RCC_CFGR2_MCO_PRE_1             (0x02U << RCC_CFGR2_MCO_PRE_Pos)      /*!< Bit 1 */
#define RCC_CFGR2_MCO_PRE_2             (0x04U << RCC_CFGR2_MCO_PRE_Pos)      /*!< Bit 2 */
#define RCC_CFGR2_MCO_PRE_3             (0x08U << RCC_CFGR2_MCO_PRE_Pos)      /*!< Bit 3 */

#define RCC_CFGR2_LPUARTCLKSEL_Pos      (26)
#define RCC_CFGR2_LPUARTCLKSEL_Msk      (0x03U << RCC_CFGR2_LPUARTCLKSEL_Pos) /*!< LPUART Clock Source Select */
#define RCC_CFGR2_LPUARTCLKSEL_LSE      (0x00U << RCC_CFGR2_LPUARTCLKSEL_Pos) /*!< LSE_CLK */
#define RCC_CFGR2_LPUARTCLKSEL_LSI      (0x01U << RCC_CFGR2_LPUARTCLKSEL_Pos) /*!< LSI_CLK */
#define RCC_CFGR2_LPUARTCLKSEL_PCLK     (0x02U << RCC_CFGR2_LPUARTCLKSEL_Pos) /*!< PCLK_LPUART */
#define RCC_CFGR2_LPUARTCLKSEL_HSI      (0x03U << RCC_CFGR2_LPUARTCLKSEL_Pos) /*!< HSI_CLK */

#define RCC_CFGR2_LPTIMCLKSEL_Pos       (29)
#define RCC_CFGR2_LPTIMCLKSEL_Msk       (0x03U << RCC_CFGR2_LPTIMCLKSEL_Pos)  /*!< LPUART Clock Source Select */
#define RCC_CFGR2_LPTIMCLKSEL_LSE       (0x00U << RCC_CFGR2_LPTIMCLKSEL_Pos)  /*!< LSE_CLK */
#define RCC_CFGR2_LPTIMCLKSEL_LSI       (0x01U << RCC_CFGR2_LPTIMCLKSEL_Pos)  /*!< LSI_CLK */
#define RCC_CFGR2_LPTIMCLKSEL_PCLK      (0x02U << RCC_CFGR2_LPTIMCLKSEL_Pos)  /*!< PCLK_LPTIM */
#define RCC_CFGR2_LPTIMCLKSEL_HSI       (0x03U << RCC_CFGR2_LPTIMCLKSEL_Pos)  /*!< HSI_CLK */

/**
  * @brief RCC_ICSCR Register Bit Definition
  */
#define RCC_ICSCR_TRIMCRSSEL_Pos        (0)
#define RCC_ICSCR_TRIMCRSSEL_Msk        (0x01U << RCC_ICSCR_TRIMCRSSEL_Pos) /*!< Will HSITRIM value use CRS module as source */

/**
  * @brief RCC_PLL1CFGR Register Bit Definition
  */
#define RCC_PLL1CFGR_PLL1SRC_Pos        (0)
#define RCC_PLL1CFGR_PLL1SRC_Msk        (0x01U << RCC_PLL1CFGR_PLL1SRC_Pos)   /*!< PLL1 Entry Clock Source Selection */
#define RCC_PLL1CFGR_PLL1XTPRE_Pos      (1)
#define RCC_PLL1CFGR_PLL1XTPRE_Msk      (0x01U << RCC_PLL1CFGR_PLL1XTPRE_Pos) /*!< Division selection when HSE clock is used as PLL1 input */
#define RCC_PLL1CFGR_PLL1ICTRL_Pos      (2)
#define RCC_PLL1CFGR_PLL1ICTRL_Msk      (0x03U << RCC_PLL1CFGR_PLL1ICTRL_Pos) /*!< PLL1 CP current control signals */
#define RCC_PLL1CFGR_PLL1LDS_Pos        (4)
#define RCC_PLL1CFGR_PLL1LDS_Msk        (0x07U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< PLL1 Lock Detector Accuracy Select */
#define RCC_PLL1CFGR_PLL1LDS_OFF        (0x00U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Turn off accuracy */
#define RCC_PLL1CFGR_PLL1LDS_HIGH       (0x01U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< High accuracy */
#define RCC_PLL1CFGR_PLL1LDS_SUBHIGH    (0x02U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Sub-high accuracy */
#define RCC_PLL1CFGR_PLL1LDS_MIDHIGH    (0x03U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Medium high accuracy */
#define RCC_PLL1CFGR_PLL1LDS_MID        (0x04U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Medium accuracy */
#define RCC_PLL1CFGR_PLL1LDS_MIDLOW     (0x05U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Medium-low accuracy */
#define RCC_PLL1CFGR_PLL1LDS_SUBLOW     (0x06U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Sub-low accuracy */
#define RCC_PLL1CFGR_PLL1LDS_LOW        (0x07U << RCC_PLL1CFGR_PLL1LDS_Pos)   /*!< Low accuracy */

#define RCC_PLL1CFGR_PLL1DIV_Pos        (8)
#define RCC_PLL1CFGR_PLL1DIV_Msk        (0x07U << RCC_PLL1CFGR_PLL1DIV_Pos)   /*!< PLL1 Divide Factor */

#define RCC_PLL1CFGR_PLL1MUL_Pos        (16)
#define RCC_PLL1CFGR_PLL1MUL_Msk        (0xFFU << RCC_PLL1CFGR_PLL1MUL_Pos)   /*!< PLL1 Multiplication Factor */

#define RCC_PLL1CFGR_PLL1PDIV_Pos       (24)
#define RCC_PLL1CFGR_PLL1PDIV_Msk       (0x07U << RCC_PLL1CFGR_PLL1PDIV_Pos)  /*!< PLL1 Pre-divide Factor */

/**
  * @brief RCC_PLL2CFGR Register Bit Definition
  */
#define RCC_PLL2CFGR_PLL2SRC_Pos        (0)
#define RCC_PLL2CFGR_PLL2SRC_Msk        (0x01U << RCC_PLL2CFGR_PLL2SRC_Pos)   /*!< PLL2 Entry Clock Source Selection */
#define RCC_PLL2CFGR_PLL2XTPRE_Pos      (1)
#define RCC_PLL2CFGR_PLL2XTPRE_Msk      (0x01U << RCC_PLL2CFGR_PLL2XTPRE_Pos) /*!< Division selection when HSE clock is used as PLL2 input */
#define RCC_PLL2CFGR_PLL2ICTRL_Pos      (2)
#define RCC_PLL2CFGR_PLL2ICTRL_Msk      (0x03U << RCC_PLL2CFGR_PLL2ICTRL_Pos) /*!< PLL2 CP current control signals */
#define RCC_PLL2CFGR_PLL2LDS_Pos        (4)
#define RCC_PLL2CFGR_PLL2LDS_Msk        (0x07U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< PLL2 Lock Detector Accuracy Select */
#define RCC_PLL2CFGR_PLL2LDS_OFF        (0x00U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Turn off accuracy */
#define RCC_PLL2CFGR_PLL2LDS_HIGH       (0x01U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< High accuracy */
#define RCC_PLL2CFGR_PLL2LDS_SUBHIGH    (0x02U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Sub-high accuracy */
#define RCC_PLL2CFGR_PLL2LDS_MIDHIGH    (0x03U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Medium high accuracy */
#define RCC_PLL2CFGR_PLL2LDS_MID        (0x04U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Medium accuracy */
#define RCC_PLL2CFGR_PLL2LDS_MIDLOW     (0x05U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Medium-low accuracy */
#define RCC_PLL2CFGR_PLL2LDS_SUBLOW     (0x06U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Sub-low accuracy */
#define RCC_PLL2CFGR_PLL2LDS_LOW        (0x07U << RCC_PLL2CFGR_PLL2LDS_Pos)   /*!< Low accuracy */

#define RCC_PLL2CFGR_PLL2DIV_Pos        (8)
#define RCC_PLL2CFGR_PLL2DIV_Msk        (0x07U << RCC_PLL2CFGR_PLL2DIV_Pos)   /*!< PLL2 Divide Factor */

#define RCC_PLL2CFGR_PLL2MUL_Pos        (16)
#define RCC_PLL2CFGR_PLL2MUL_Msk        (0xFFU << RCC_PLL2CFGR_PLL2MUL_Pos)   /*!< PLL2 Multiplication Factor */

#define RCC_PLL2CFGR_PLL2PDIV_Pos       (24)
#define RCC_PLL2CFGR_PLL2PDIV_Msk       (0x07U << RCC_PLL2CFGR_PLL2PDIV_Pos)  /*!< PLL2 Pre-divide Factor */

/**
  * @brief  RCC_ADC1CFGR Register Bit Definition
  */
#define RCC_ADC1CFGR_PRE_Pos            (0)
#define RCC_ADC1CFGR_PRE_Msk            (0x0FU << RCC_ADC1CFGR_PRE_Pos)     /*!< ADC1 prescaler */
#define RCC_ADC1CFGR_PRECAL_Pos         (8)
#define RCC_ADC1CFGR_PRECAL_Msk         (0x1FFU << RCC_ADC1CFGR_PRECAL_Pos) /*!< ADC1 calibration clock division configuration */

/**
  * @brief  RCC_ADC2CFGR Register Bit Definition
  */
#define RCC_ADC2CFGR_PRE_Pos            (0)
#define RCC_ADC2CFGR_PRE_Msk            (0x0FU << RCC_ADC2CFGR_PRE_Pos)     /*!< ADC2 prescaler */
#define RCC_ADC2CFGR_PRECAL_Pos         (8)
#define RCC_ADC2CFGR_PRECAL_Msk         (0x1FFU << RCC_ADC2CFGR_PRECAL_Pos) /*!< ADC2 calibration clock division configuration */

/**
  * @brief  RCC_DACCFGR Register Bit Definition
  */
#define RCC_DACCFGR_PRE_Pos             (0)
#define RCC_DACCFGR_PRE_Msk             (0x7FU << RCC_DACCFGR_PRE_Pos) /*!< DAC prescaler */

/**
  * @brief  RCC_TPIUCFGR Register Bit Definition
  */
#define RCC_TPIUCFGR_PRE_Pos            (0)
#define RCC_TPIUCFGR_PRE_Msk            (0x03U << RCC_TPIUCFGR_PRE_Pos) /*!< TPIU prescaler */
#define RCC_TPIUCFGR_PRE_0              (0x00U << RCC_TPIUCFGR_PRE_Pos) /*!< No division */
#define RCC_TPIUCFGR_PRE_1              (0x01U << RCC_TPIUCFGR_PRE_Pos) /*!< 2 division */
#define RCC_TPIUCFGR_PRE_2              (0x02U << RCC_TPIUCFGR_PRE_Pos) /*!< 3 division */
#define RCC_TPIUCFGR_PRE_3              (0x03U << RCC_TPIUCFGR_PRE_Pos) /*!< 4 division */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_rtc.h inlined. */
/***********************************************************************************************************************
    @file     reg_rtc.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __REG_RTC_H
#define __REG_RTC_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief RTC Base Address Definition
  */
#define RTC_BASE                        (APB1PERIPH_BASE + 0x2800) /*!< Base Address: 0x40002800 */

/**
  * @brief RTC Registers Structure Definition
  */
#define COMPITABLE_REG

typedef struct
{
    __IO uint32_t CRH;                 /*!< RTC control register high,             offset:0x00 */
    __IO uint32_t CRL;                 /*!< RTC control register low,              offset:0x04 */
    __IO uint32_t PRLH;                /*!< RTC prescaler load register high,      offset:0x08 */
    __IO uint32_t PRLL;                /*!< RTC prescaler load register low,       offset:0x0C */
    __IO uint32_t DIVH;                /*!< RTC prescaler divider register high,   offset:0x10 */
    __IO uint32_t DIVL;                /*!< RTC prescaler divider register low,    offset:0x14 */
    __IO uint32_t CNTH;                /*!< RTC counter register high,             offset:0x18 */
    __IO uint32_t CNTL;                /*!< RTC counter register low,              offset:0x1C */
    __IO uint32_t ALRH;                /*!< RTC alarm register high,               offset:0x20 */
    __IO uint32_t ALRL;                /*!< RTC alarm register low,                offset:0x24 */
    __IO uint32_t MSRH;                /*!< RTC millisecond register high,         offset:0x28 */
    __IO uint32_t MSRL;                /*!< RTC millisecond register low,          offset:0x2C */
    __IO uint32_t RESERVED0x30[3];     /*!< Reserved,                              offset:0x30~0x38 */
    __IO uint32_t LSE_CFG;             /*!< RTC LSE configuration register,        offset:0x3C */
} RTC_TypeDef;

/**
  * @brief RTC type pointer Definition
  */
#define RTC                             ((RTC_TypeDef *)RTC_BASE)

/**
  * @brief RTC_CRH Register Bit Definition
  */
#define RTC_CRH_SECIE_Pos               (0)
#define RTC_CRH_SECIE_Msk               (0x01U << RTC_CRH_SECIE_Pos) /*!< Second Interrupt Enable */
#define RTC_CRH_ALRIE_Pos               (1)
#define RTC_CRH_ALRIE_Msk               (0x01U << RTC_CRH_ALRIE_Pos) /*!< Alarm Interrupt Enable */
#define RTC_CRH_OWIE_Pos                (2)
#define RTC_CRH_OWIE_Msk                (0x01U << RTC_CRH_OWIE_Pos)  /*!< Overflow Interrupt Enable */

/**
  * @brief RTC_CRL Register Bit Definition
  */
#define RTC_CRL_SECF_Pos                (0)
#define RTC_CRL_SECF_Msk                (0x01U << RTC_CRL_SECF_Pos)  /*!< Second Flag */
#define RTC_CRL_ALRF_Pos                (1)
#define RTC_CRL_ALRF_Msk                (0x01U << RTC_CRL_ALRF_Pos)  /*!< Alarm Flag */
#define RTC_CRL_OWF_Pos                 (2)
#define RTC_CRL_OWF_MsK                 (0x01U << RTC_CRL_OWF_Pos)   /*!< Overflow Flag */
#define RTC_CRL_RSF_Pos                 (3)
#define RTC_CRL_RSF_Msk                 (0x01U << RTC_CRL_RSF_Pos)   /*!< Registers Synchronized Flag */
#define RTC_CRL_CNF_Pos                 (4)
#define RTC_CRL_CNF_Msk                 (0x01U << RTC_CRL_CNF_Pos)   /*!< Configuration Flag */
#define RTC_CRL_RTOFF_Pos               (5)
#define RTC_CRL_RTOFF_Msk               (0x01U << RTC_CRL_RTOFF_Pos) /*!< RTC Operation OFF */
#define RTC_CRL_ALPEN_Pos               (6)
#define RTC_CRL_ALPEN_Msk               (0x01U << RTC_CRL_ALPEN_Pos) /*!< RTC Alarm Loop Enable */

/**
  * @brief RTC_PRLH Register Bit Definition
  */
#define RTC_PRLH_PRL_Pos                (0)
#define RTC_PRLH_PRL_Msk                (0x0FU << RTC_PRLH_PRL_Pos) /*!< RTC Prescaler Reload Value High */

/**
  * @brief RTC_PRLL Register Bit Definition
  */
#define RTC_PRLL_PRL_Pos                (0)
#define RTC_PRLL_PRL_Msk                (0xFFFFU << RTC_PRLL_PRL_Pos) /*!< RTC Prescaler Reload Value Low */

/**
  * @brief RTC_DIVH Register Bit Definition
  */
#define RTC_DIVH_DIV_Pos                (0)
#define RTC_DIVH_DIV_Msk                (0x0FU << RTC_DIVH_DIV_Pos) /*!< RTC Clock Divider High */

/**
  * @brief RTC_DIVL Register Bit Definition
  */
#define RTC_DIVL_DIV_Pos                (0)
#define RTC_DIVL_DIV_Msk                (0xFFFFU << RTC_DIVL_DIV_Pos) /*!< RTC Clock Divider Low */

/**
  * @brief RTC_CNTH Register Bit Definition
  */
#define RTC_CNTH_CNT_Pos                (0)
#define RTC_CNTH_CNT_Msk                (0xFFFFU << RTC_CNTH_CNT_Pos) /*!< RTC Counter High */

/**
  * @brief RTC_CNTL Register Bit Definition
  */
#define RTC_CNTL_CNT_Pos                (0)
#define RTC_CNTL_CNT_Msk                (0xFFFFU << RTC_CNTL_CNT_Pos) /*!< RTC Counter Low */

/**
  * @brief RTC_ALRH Register Bit Definition
  */
#define RTC_ALRH_ALR_Pos                (0)
#define RTC_ALRH_ALR_Msk                (0xFFFFU << RTC_ALRH_ALR_Pos) /*!< RTC Alarm High */

/**
  * @brief RTC_ALRL Register Bit Definition
  */
#define RTC_ALRL_ALR_Pos                (0)
#define RTC_ALRL_ALR_Msk                (0xFFFFU << RTC_ALRL_ALR_Pos) /*!< RTC Alarm Low */

/**
  * @brief RTC_MSRH Register Bit Definition
  */
#define RTC_MSRH_MSR_Pos                (0)
#define RTC_MSRH_MSR_Msk                (0x0FU << RTC_MSRH_MSR_Pos) /*!< RTC Msec High */

/**
  * @brief RTC_MSRL Register Bit Definition
  */
#define RTC_MSRL_MSR_Pos                (0)
#define RTC_MSRL_MSR_Msk                (0xFFFFU << RTC_MSRL_MSR_Pos) /*!< RTC Msec Low */

/**
  * @brief RTC_LSE_CFG Register Bit Definition
  */
#define RTC_LSE_CFG_LSE_TC_Pos          (0)
#define RTC_LSE_CFG_LSE_TC_Msk          (0x03U << RTC_LSE_CFG_LSE_TC_Pos)      /*!< LSE test compensation mode */
#define RTC_LSE_CFG_LSE_OUTENH_Pos      (2)
#define RTC_LSE_CFG_LSE_OUTENH_Msk      (0x01U << RTC_LSE_CFG_LSE_OUTENH_Pos)  /*!< LSE enhanced output mode */

#define RTC_LSE_CFG_LSE_DR_Pos          (4)
#define RTC_LSE_CFG_LSE_DR_Msk          (0x03U << RTC_LSE_CFG_LSE_DR_Pos)      /*!< LSE drive capability selection */
#define RTC_LSE_CFG_LSE_RFB_SEL_Pos     (6)
#define RTC_LSE_CFG_LSE_RFB_SEL_Msk     (0x03U << RTC_LSE_CFG_LSE_RFB_SEL_Pos) /*!< Feedback resistor selection */
#define RTC_LSE_CFG_LSE_IB_Pos          (8)
#define RTC_LSE_CFG_LSE_IB_Msk          (0x03U << RTC_LSE_CFG_LSE_IB_Pos)      /*!< LSE bias current adjustment */
#define RTC_LSE_CFG_LSE_AAC_Pos         (10)
#define RTC_LSE_CFG_LSE_AAC_Msk         (0x01U << RTC_LSE_CFG_LSE_AAC_Pos)     /*!< LSE oscillation amplitude select bit */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_spi.h inlined. */
/***********************************************************************************************************************
    @file     reg_spi.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_SPI_H
#define __REG_SPI_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
// anonymous unions are enabled by default
#else
#warning Not supported compiler type
#endif

/**
  * @brief SPI Base Address Definition
  */
#define SPI2_BASE                       (APB1PERIPH_BASE + 0x3800) /*!< Base Address: 0x40003800 */
#define SPI3_BASE                       (APB1PERIPH_BASE + 0x3C00) /*!< Base Address: 0x40003C00 */
#define SPI1_BASE                       (APB2PERIPH_BASE + 0x3000) /*!< Base Address: 0x40013000 */

/**
  * @brief SPI Register Structure Definition
  */
typedef struct
{
    __IO uint32_t TXREG;               /*!< SPI transmit data register,                    offset: 0x00 */
    __IO uint32_t RXREG;               /*!< SPI receive data register,                     offset: 0x04 */
    __IO uint32_t CSTAT;               /*!< SPI current state register,                    offset: 0x08 */
    __IO uint32_t INTSTAT;             /*!< SPI interruput state register,                 offset: 0x0C */
    __IO uint32_t INTEN;               /*!< SPI interruput enable register,                offset: 0x10 */
    __IO uint32_t INTCLR;              /*!< SPI interruput control register,               offset: 0x14 */
    __IO uint32_t GCTL;                /*!< SPI global control register,                   offset: 0x18 */
    __IO uint32_t CCTL;                /*!< SPI common control register,                   offset: 0x1C */
    __IO uint32_t SPBRG;               /*!< SPI baud rate control register,                offset: 0x20 */
    __IO uint32_t RXDNR;               /*!< SPI receive data number register,              offset: 0x24 */
    __IO uint32_t NSSR;                /*!< SPI chip select register,                      offset: 0x28 */
    __IO uint32_t EXTCTL;              /*!< SPI extand control register,                   offset: 0x2C */
    __IO uint32_t I2SCFGR;             /*!< I2S configuration register,                    offset: 0x30 */
} SPI_TypeDef;

/**
  * @brief SPI type pointer Definition
  */
#define SPI3                            ((SPI_TypeDef *)SPI3_BASE)
#define SPI2                            ((SPI_TypeDef *)SPI2_BASE)
#define SPI1                            ((SPI_TypeDef *)SPI1_BASE)

/**
  * @brief SPI_TXREG Register Bit Definition
  */
#define SPI_TXREG_TXREG_Pos             (0)
#define SPI_TXREG_TXREG_Msk             (0xFFFFFFFFU << SPI_TXREG_TXREG_Pos) /*!< Transmit data register */

/**
  * @brief SPI_RXREG Register Bit Definition
  */
#define SPI_RXREG_RXREG_Pos             (0)
#define SPI_RXREG_RXREG_Msk             (0xFFFFFFFFU << SPI_RXREG_RXREG_Pos) /*!< Receive data register */

/**
  * @brief SPI_CSTAT Register Bit Definition
  */
#define SPI_CSTAT_TXEPT_Pos             (0)
#define SPI_CSTAT_TXEPT                 (0x01U << SPI_CSTAT_TXEPT_Pos)       /*!< Transmitter empty bit */
#define SPI_CSTAT_RXAVL_Pos             (1)
#define SPI_CSTAT_RXAVL                 (0x01U << SPI_CSTAT_RXAVL_Pos)       /*!< Receive available byte data message */
#define SPI_CSTAT_TXFULL_Pos            (2)
#define SPI_CSTAT_TXFULL                (0x01U << SPI_CSTAT_TXFULL_Pos)      /*!< Transmitter FIFO full status bit */
#define SPI_CSTAT_RXAVL_4BYTE_Pos       (3)
#define SPI_CSTAT_RXAVL_4BYTE           (0x01U << SPI_CSTAT_RXAVL_4BYTE_Pos) /*!< Receive available 4 byte data message */
#define SPI_CSTAT_TXFADDR_Pos           (4)
#define SPI_CSTAT_TXFADDR               (0x0FU << SPI_CSTAT_TXFADDR_Pos)     /*!< Transmit FIFO address */
#define SPI_CSTAT_RXFADDR_Pos           (8)
#define SPI_CSTAT_RXFADDR               (0x0FU << SPI_CSTAT_RXFADDR_Pos)     /*!< Receive FIFO address */
#define SPI_CSTAT_BUSY_Pos              (12)
#define SPI_CSTAT_BUSY                  (0x01U << SPI_CSTAT_BUSY_Pos)        /*!< Data transfer flag */
#define SPI_CSTAT_CHSIDE_Pos            (13)
#define SPI_CSTAT_CHSIDE                (0x01U << SPI_CSTAT_CHSIDE_Pos)      /*!< transmission channel */

/**
  * @brief SPI_INTSTAT Register Bit Definition
  */
#define SPI_INTSTAT_TX_INTF_Pos         (0)
#define SPI_INTSTAT_TX_INTF             (0x01U << SPI_INTSTAT_TX_INTF_Pos)       /*!< Transmit FIFO available interrupt flag bit */
#define SPI_INTSTAT_RX_INTF_Pos         (1)
#define SPI_INTSTAT_RX_INTF             (0x01U << SPI_INTSTAT_RX_INTF_Pos)       /*!< Receive data available interrupt flag bit */
#define SPI_INTSTAT_UNDERRUN_INTF_Pos   (2)
#define SPI_INTSTAT_UNDERRUN_INTF       (0x01U << SPI_INTSTAT_UNDERRUN_INTF_Pos) /*!< SPI underrun interrupt flag bit */
#define SPI_INTSTAT_RXOERR_INTF_Pos     (3)
#define SPI_INTSTAT_RXOERR_INTF         (0x01U << SPI_INTSTAT_RXOERR_INTF_Pos)   /*!< Receive overrun error interrupt flag bit */
#define SPI_INTSTAT_RXMATCH_INTF_Pos    (4)
#define SPI_INTSTAT_RXMATCH_INTF        (0x01U << SPI_INTSTAT_RXMATCH_INTF_Pos)  /*!< Receive data match the RXDNR number, the receive process will be completed and generate the interrupt */
#define SPI_INTSTAT_RXFULL_INTF_Pos     (5)
#define SPI_INTSTAT_RXFULL_INTF         (0x01U << SPI_INTSTAT_RXFULL_INTF_Pos)   /*!< RX FIFO full interrupt flag bit */
#define SPI_INTSTAT_TXEPT_INTF_Pos      (6)
#define SPI_INTSTAT_TXEPT_INTF          (0x01U << SPI_INTSTAT_TXEPT_INTF_Pos)    /*!< Transmitter empty interrupt flag bit */
#define SPI_INTSTAT_FRE_INTF_Pos        (7)
#define SPI_INTSTAT_FRE_INTF            (0x01U << SPI_INTSTAT_FRE_INTF_Pos)      /*!< I2S frame transmission error flag bit */

/**
  * @brief SPI_INTEN Register Bit Definition
  */
#define SPI_INTEN_TX_IEN_Pos            (0)
#define SPI_INTEN_TX_IEN                (0x01U << SPI_INTEN_TX_IEN_Pos)       /*!< Transmit FIFO empty interrupt enable bit */
#define SPI_INTEN_RX_IEN_Pos            (1)
#define SPI_INTEN_RX_IEN                (0x01U << SPI_INTEN_RX_IEN_Pos)       /*!< Receive FIFO interrupt enable bit */
#define SPI_INTEN_UNDERRUN_IEN_Pos      (2)
#define SPI_INTEN_UNDERRUN_IEN          (0x01U << SPI_INTEN_UNDERRUN_IEN_Pos) /*!< Transmitter underrun interrupt enable bit */
#define SPI_INTEN_RXOERR_IEN_Pos        (3)
#define SPI_INTEN_RXOERR_IEN            (0x01U << SPI_INTEN_RXOERR_IEN_Pos)   /*!< Overrun error interrupt enable bit */
#define SPI_INTEN_RXMATCH_IEN_Pos       (4)
#define SPI_INTEN_RXMATCH_IEN           (0x01U << SPI_INTEN_RXMATCH_IEN_Pos)  /*!< Receive data complete interrupt enable bit */
#define SPI_INTEN_RXFULL_IEN_Pos        (5)
#define SPI_INTEN_RXFULL_IEN            (0x01U << SPI_INTEN_RXFULL_IEN_Pos)   /*!< Receive FIFO full interrupt enable bit */
#define SPI_INTEN_TXEPT_IEN_Pos         (6)
#define SPI_INTEN_TXEPT_IEN             (0x01U << SPI_INTEN_TXEPT_IEN_Pos)    /*!< Transmit empty interrupt enable bit */
#define SPI_INTEN_FRE_IEN_Pos           (7)
#define SPI_INTEN_FRE_IEN               (0x01U << SPI_INTEN_FRE_IEN_Pos)      /*!< I2S frame transmission interrupt enable bit */

/**
  * @brief SPI_INTCLR Register Bit Definition
  */
#define SPI_INTCLR_TX_ICLR_Pos          (0)
#define SPI_INTCLR_TX_ICLR              (0x01U << SPI_INTCLR_TX_ICLR_Pos)       /*!< Transmitter FIFO empty interrupt clear bit */
#define SPI_INTCLR_RX_ICLR_Pos          (1)
#define SPI_INTCLR_RX_ICLR              (0x01U << SPI_INTCLR_RX_ICLR_Pos)       /*!< Receive interrupt clear bit */
#define SPI_INTCLR_UNDERRUN_ICLR_Pos    (2)
#define SPI_INTCLR_UNDERRUN_ICLR        (0x01U << SPI_INTCLR_UNDERRUN_ICLR_Pos) /*!< Transmitter underrun interrupt clear bit */
#define SPI_INTCLR_RXOERR_ICLR_Pos      (3)
#define SPI_INTCLR_RXOERR_ICLR          (0x01U << SPI_INTCLR_RXOERR_ICLR_Pos)   /*!< Overrun error interrupt clear bit */
#define SPI_INTCLR_RXMATCH_ICLR_Pos     (4)
#define SPI_INTCLR_RXMATCH_ICLR         (0x01U << SPI_INTCLR_RXMATCH_ICLR_Pos)  /*!< Receive completed interrupt clear bit */
#define SPI_INTCLR_RXFULL_ICLR_Pos      (5)
#define SPI_INTCLR_RXFULL_ICLR          (0x01U << SPI_INTCLR_RXFULL_ICLR_Pos)   /*!< Receiver buffer full interrupt clear bit */
#define SPI_INTCLR_TXEPT_ICLR_Pos       (6)
#define SPI_INTCLR_TXEPT_ICLR           (0x01U << SPI_INTCLR_TXEPT_ICLR_Pos)    /*!< Transmitter empty interrupt clear bit */
#define SPI_INTCLR_FRE_ICLR_Pos         (7)
#define SPI_INTCLR_FRE_ICLR             (0x01U << SPI_INTCLR_FRE_ICLR_Pos)      /*!< I2S frame transmission interrupt clear bit */

/**
  * @brief SPI_GCTL Register Bit Definition
  */
#define SPI_GCTL_SPIEN_Pos              (0)
#define SPI_GCTL_SPIEN_Msk              (0x01U << SPI_GCTL_SPIEN_Pos)   /*!< SPI select bit */
#define SPI_GCTL_INTEN_Pos              (1)
#define SPI_GCTL_INTEN_Msk              (0x01U << SPI_GCTL_INTEN_Pos)   /*!< SPI interrupt enable bit */
#define SPI_GCTL_MODE_Pos               (2)
#define SPI_GCTL_MODE_Msk               (0x01U << SPI_GCTL_MODE_Pos)    /*!< Master mode bit */
#define SPI_GCTL_TXEN_Pos               (3)
#define SPI_GCTL_TXEN_Msk               (0x01U << SPI_GCTL_TXEN_Pos)    /*!< Transmit enable bit */
#define SPI_GCTL_RXEN_Pos               (4)
#define SPI_GCTL_RXEN_Msk               (0x01U << SPI_GCTL_RXEN_Pos)    /*!< Receive enable bit */

#define SPI_GCTL_DMAMODE_Pos            (9)
#define SPI_GCTL_DMAMODE_Msk            (0x01U << SPI_GCTL_DMAMODE_Pos) /*!< DMA access mode enable */
#define SPI_GCTL_NSS_Pos                (10)
#define SPI_GCTL_NSS_Msk                (0x01U << SPI_GCTL_NSS_Pos)     /*!< NSS select signal that from software or hardware */
#define SPI_GCTL_DW8_32_Pos             (11)
#define SPI_GCTL_DW8_32_Msk             (0x01U << SPI_GCTL_DW8_32_Pos)  /*!< Valid byte or double-word data select signal */

#define SPI_GCTL_PAD_SEL_Pos            (13)
#define SPI_GCTL_PAD_SEL_Msk            (0x1FU << SPI_GCTL_PAD_SEL_Pos) /*!< Bus mapping transformation */

/**
  * @brief SPI_CCTL Register Bit Definition
  */
#define SPI_CCTL_CPHA_Pos               (0)
#define SPI_CCTL_CPHA_Msk               (0x01U << SPI_CCTL_CPHA_Pos)     /*!< Clock phase select bit */
#define SPI_CCTL_CPOL_Pos               (1)
#define SPI_CCTL_CPOL_Msk               (0x01U << SPI_CCTL_CPOL_Pos)     /*!< Clock polarity select bit */
#define SPI_CCTL_LSBFE_Pos              (2)
#define SPI_CCTL_LSBFE_Msk              (0x01U << SPI_CCTL_LSBFE_Pos)    /*!< LSI first enable bit */
#define SPI_CCTL_SPILEN_Pos             (3)
#define SPI_CCTL_SPILEN_Msk             (0x01U << SPI_CCTL_SPILEN_Pos)   /*!< SPI character length bit */
#define SPI_CCTL_RXEDGE_Pos             (4)
#define SPI_CCTL_RXEDGE_Msk             (0x01U << SPI_CCTL_RXEDGE_Pos)   /*!< Receive data edge select */
#define SPI_CCTL_TXEDGE_Pos             (5)
#define SPI_CCTL_TXEDGE_Msk             (0x01U << SPI_CCTL_TXEDGE_Pos)   /*!< Transmit data edge select */
#define SPI_CCTL_CPHASEL_Pos            (6)
#define SPI_CCTL_CPHASEL_Msk            (0x01U << SPI_CCTL_CPHASEL)      /*!< CPHA polarity select */
#define SPI_CCTL_TISEL_Pos              (7)
#define SPI_CCTL_TISEL_Msk              (0x01U << SPI_CCTL_TISEL_Pos)    /*!<  High speed slave mode */
#define SPI_CCTL_MRDECHG_Pos            (8)
#define SPI_CCTL_MRDECHG_Msk            (0x07U << SPI_CCTL_MRDECHG_Pos)  /*!< Receive data edge change */
#define SPI_CCTL_MRDECHG_0              (0x00U << SPI_CCTL_MRDECHG_Pos)  /*!< The sampling point moves back SPBRG/2 mclk cycles*/
#define SPI_CCTL_MRDECHG_1              (0x01U << SPI_CCTL_MRDECHG_Pos)  /*!< The sampling point moves back SPBRG 1 mclk cycles*/
#define SPI_CCTL_MRDECHG_2              (0x02U << SPI_CCTL_MRDECHG_Pos)  /*!< The sampling point moves back SPBRG 2 mclk cycles */
#define SPI_CCTL_MRDECHG_3              (0x03U << SPI_CCTL_MRDECHG_Pos)  /*!< The sampling point moves back SPBRG 3 mclk cycles */
#define SPI_CCTL_MRDECHG_4              (0x04U << SPI_CCTL_MRDECHG_Pos)  /*!< The sampling point moves back SPBRG 4 mclk cycles */
/**
  * @brief SPI_SPBRG Register Bit Definition
  */
#define SPI_SPBRG_SPBRG_Pos             (0)
#define SPI_SPBRG_SPBRG_Msk             (0xFFFFU << SPI_SPBRG_SPBRG_Pos) /*!< SPI baud rate control register for baud rate */

/**
  * @brief SPI_RXDNR Register Bit Definition
  */
#define SPI_RXDNR_RXDNR_Pos             (0)
#define SPI_RXDNR_RXDNR_Msk             (0xFFFFU << SPI_RXDNR_RXDNR_Pos) /*!< The register is used to hold a count of to be received bytes in next receive process */

/**
  * @brief SPI_NSSR Register Bit Definition
  */
#define SPI_NSSR_NSS_Pos                (0)
#define SPI_NSSR_NSS_Msk                (0x01U << SPI_NSSR_NSS_Pos) /*!< Chip select output signal in Master mode */

/**
  * @brief SPI_EXTCTL Register Bit Definition
  */
#define SPI_EXTCTL_EXTLEN_Pos           (0)
#define SPI_EXTCTL_EXTLEN_Msk           (0x1FU << SPI_EXTCTL_EXTLEN_Pos) /*!< control SPI data length */
#define SPI_EXTCTL_EXTLEN_0             (0x01U << SPI_EXTCTL_EXTLEN_Pos) /*!< Bit 0 */
#define SPI_EXTCTL_EXTLEN_1             (0x02U << SPI_EXTCTL_EXTLEN_Pos) /*!< Bit 1 */
#define SPI_EXTCTL_EXTLEN_2             (0x04U << SPI_EXTCTL_EXTLEN_Pos) /*!< Bit 2 */
#define SPI_EXTCTL_EXTLEN_3             (0x08U << SPI_EXTCTL_EXTLEN_Pos) /*!< Bit 3 */
#define SPI_EXTCTL_EXTLEN_4             (0x10U << SPI_EXTCTL_EXTLEN_Pos) /*!< Bit 4 */

/**
  * @brief I2S_CFGR Register Bit Definition
  */
#define SPI_I2SCFGR_CHLEN_Pos           (0)
#define SPI_I2SCFGR_CHLEN_Msk           (0x01U << SPI_I2SCFGR_CHLEN_Pos) /*!<  Vocal tract length */
#define SPI_I2SCFGR_DATLEN_Pos          (1)
#define SPI_I2SCFGR_DATLEN_Msk          (0x03U << SPI_I2SCFGR_DATLEN_Pos)

#define SPI_I2SCFGR_I2SSTD_Pos          (4)
#define SPI_I2SCFGR_I2SSTD_Msk          (0x03U << SPI_I2SCFGR_I2SSTD_Pos)

#define SPI_I2SCFGR_PCMSYNC_Pos         (6)
#define SPI_I2SCFGR_PCMSYNC_Msk         (0x01U << SPI_I2SCFGR_PCMSYNC_Pos) /*!<  PCM frame synchronization mode */
#define SPI_I2SCFGR_SPI_I2S_Pos         (10)
#define SPI_I2SCFGR_SPI_I2S_Msk         (0x01U << SPI_I2SCFGR_SPI_I2S_Pos) /*!<  SPI/I2S module function selection */
#define SPI_I2SCFGR_MCKOE_Pos           (11)
#define SPI_I2SCFGR_MCKOE_Msk           (0x01U << SPI_I2SCFGR_MCKOE_Pos)   /*!<  I2S master clock output enable */
#define SPI_I2SCFGR_MCKSEL_Pos          (12)
#define SPI_I2SCFGR_MCKSEL_Msk          (0x01U << SPI_I2SCFGR_MCKSEL_Pos)  /*!<  MCK output signal selection */
#define SPI_I2SCFGR_HDSEL_Pos           (13)
#define SPI_I2SCFGR_HDSEL_Msk           (0x01U << SPI_I2SCFGR_HDSEL_Pos)   /*!<  I2S full duplex, half duplex options */

#define SPI_I2SCFGR_I2SDIV_Pos          (16)
#define SPI_I2SCFGR_I2SDIV_Msk          (0x1FFU << SPI_I2SCFGR_I2SDIV_Pos) /*!<  The frequency division */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_syscfg.h inlined. */
/***********************************************************************************************************************
    @file     reg_syscfg.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_SYSCFG_H
#define __REG_SYSCFG_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

#define SYSCFG_BASE                     (APB2PERIPH_BASE + 0x0000) /*!< Base Address: 0x40010000 */

/**
  * @brief SysTem Configuration Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CFGR1;               /*!< SYSCFG configuration register                  offset: 0x00 */
    __IO uint32_t RESERVED0x04;        /*!< RESERVED register                              offset: 0x04 */
    __IO uint32_t EXTICR[4];           /*!< EXTI Control register                          offset: 0x08-0x14 */
    __IO uint32_t CFGR2;               /*!< SYSCFG configuration 2 register                offset: 0x18 */
    __IO uint32_t PDETCSR;             /*!< Power detection configuration status register  offset: 0x1C */
    __IO uint32_t VOSDLY;              /*!< VOSDLY configuration register                  offset: 0x20 */
    __IO uint32_t DMARMP;              /*!< DMA Remapping register                         offset: 0x24 */
    __IO uint32_t BUS_PRI;             /*!< Bus priority configuration register            offset: 0x28 */
} SYSCFG_TypeDef;

#define SYSCFG                                        ((SYSCFG_TypeDef *)SYSCFG_BASE)

/**
  * @brief System Configuration (SYSCFG)
  */

/**
  * @brief SYSCFG_CFGR1 Register Bit definition
  */
#define SYSCFG_CFGR1_CAN1_SPV_Pos                     (16)
#define SYSCFG_CFGR1_CAN1_SPV_Msk                     (0x01U << SYSCFG_CFGR1_CAN1_SPV_Pos)  /*!< FCAN1 SUPERVISOR ACCESS */
#define SYSCFG_CFGR1_CAN1_TEST_Pos                    (17)
#define SYSCFG_CFGR1_CAN1_TEST_Msk                    (0x01U << SYSCFG_CFGR1_CAN1_TEST_Pos) /*!< FCAN1 TEST ACCESS */
#define SYSCFG_CFGR1_CAN1_STOP_Pos                    (18)
#define SYSCFG_CFGR1_CAN1_STOP_Msk                    (0x01U << SYSCFG_CFGR1_CAN1_STOP_Pos) /*!< FCAN1 DEBUG STOP */

/**
  * @brief SYSCFG_EXTICR1 Bit mask
  */
#define SYSCFG_EXTICR1_EXTI0                          (0x000FU)                             /*!< EXTI  0 configuration mask */
#define SYSCFG_EXTICR1_EXTI1                          (0x00F0U)                             /*!< EXTI  1 configuration mask */
#define SYSCFG_EXTICR1_EXTI2                          (0x0F00U)                             /*!< EXTI  2 configuration mask */
#define SYSCFG_EXTICR1_EXTI3                          (0xF000U)                             /*!< EXTI  3 configuration mask */

/**
  * @brief SYSCFG_EXTICR2 Bit mask
  */
#define SYSCFG_EXTICR2_EXTI4                          (0x000FU)                             /*!< EXTI  4 configuration mask */
#define SYSCFG_EXTICR2_EXTI5                          (0x00F0U)                             /*!< EXTI  5 configuration mask */
#define SYSCFG_EXTICR2_EXTI6                          (0x0F00U)                             /*!< EXTI  6 configuration mask */
#define SYSCFG_EXTICR2_EXTI7                          (0xF000U)                             /*!< EXTI  7 configuration mask */

/**
  * @brief SYSCFG_EXTICR3 Bit mask
  */
#define SYSCFG_EXTICR3_EXTI8                          (0x000FU)                             /*!< EXTI  8 configuration mask */
#define SYSCFG_EXTICR3_EXTI9                          (0x00F0U)                             /*!< EXTI  9 configuration mask */
#define SYSCFG_EXTICR3_EXTI10                         (0x0F00U)                             /*!< EXTI 10 configuration mask */
#define SYSCFG_EXTICR3_EXTI11                         (0xF000U)                             /*!< EXTI 11 configuration mask */

/**
  * @brief SYSCFG_EXTICR4 Bit mask
  */
#define SYSCFG_EXTICR4_EXTI12                         (0x000FU)                             /*!< EXTI 12 configuration mask */
#define SYSCFG_EXTICR4_EXTI13                         (0x00F0U)                             /*!< EXTI 13 configuration mask */
#define SYSCFG_EXTICR4_EXTI14                         (0x0F00U)                             /*!< EXTI 14 configuration mask */
#define SYSCFG_EXTICR4_EXTI15                         (0xF000U)                             /*!< EXTI 15 configuration mask */

/**
  * @brief EXTI0 configuration
  */
#define SYSCFG_EXTICR1_EXTI0_PA                       (0x0000U)                             /*!< PA[0] pin  for EXTI[0] */
#define SYSCFG_EXTICR1_EXTI0_PB                       (0x0001U)                             /*!< PB[0] pin  for EXTI[0] */
#define SYSCFG_EXTICR1_EXTI0_PC                       (0x0002U)                             /*!< PC[0] pin  for EXTI[0] */
#define SYSCFG_EXTICR1_EXTI0_PH                       (0x0007U)                             /*!< PH[0] pin  for EXTI[0] */
#define SYSCFG_EXTICR1_EXTI0_PI                       (0x0008U)                             /*!< PI[0] pin  for EXTI[0] */

/**
  * @brief EXTI1 configuration
  */
#define SYSCFG_EXTICR1_EXTI1_PA                       (0x0000U)                             /*!< PA[1] pin  for EXTI[1] */
#define SYSCFG_EXTICR1_EXTI1_PB                       (0x0010U)                             /*!< PB[1] pin  for EXTI[1] */
#define SYSCFG_EXTICR1_EXTI1_PC                       (0x0020U)                             /*!< PC[1] pin  for EXTI[1] */
#define SYSCFG_EXTICR1_EXTI1_PH                       (0x0070U)                             /*!< PH[1] pin  for EXTI[1] */
#define SYSCFG_EXTICR1_EXTI1_PI                       (0x0080U)                             /*!< PI[1] pin  for EXTI[1] */

/**
  * @brief EXTI2 configuration
  */
#define SYSCFG_EXTICR1_EXTI2_PA                       (0x0000U)                             /*!< PA[2] pin  for EXTI[2] */
#define SYSCFG_EXTICR1_EXTI2_PB                       (0x0100U)                             /*!< PB[2] pin  for EXTI[2] */
#define SYSCFG_EXTICR1_EXTI2_PC                       (0x0200U)                             /*!< PC[2] pin  for EXTI[2] */
#define SYSCFG_EXTICR1_EXTI2_PD                       (0x0300U)                             /*!< PD[2] pin  for EXTI[2] */

/**
  * @brief EXTI3 configuration
  */
#define SYSCFG_EXTICR1_EXTI3_PA                       (0x0000U)                             /*!< PA[3] pin  for EXTI[3] */
#define SYSCFG_EXTICR1_EXTI3_PB                       (0x1000U)                             /*!< PB[3] pin  for EXTI[3] */
#define SYSCFG_EXTICR1_EXTI3_PC                       (0x2000U)                             /*!< PC[3] pin  for EXTI[3] */
#define SYSCFG_EXTICR1_EXTI3_PH                       (0x7000U)                             /*!< PH[3] pin  for EXTI[3] */

/**
  * @brief EXTI4 configuration
  */
#define SYSCFG_EXTICR2_EXTI4_PA                       (0x0000U)                             /*!< PA[4] pin  for EXTI[4] */
#define SYSCFG_EXTICR2_EXTI4_PB                       (0x0001U)                             /*!< PB[4] pin  for EXTI[4] */
#define SYSCFG_EXTICR2_EXTI4_PC                       (0x0002U)                             /*!< PC[4] pin  for EXTI[4] */

/**
  * @brief EXTI5 configuration
  */
#define SYSCFG_EXTICR2_EXTI5_PA                       (0x0000U)                             /*!< PA[5] pin  for EXTI[5] */
#define SYSCFG_EXTICR2_EXTI5_PB                       (0x0010U)                             /*!< PB[5] pin  for EXTI[5] */
#define SYSCFG_EXTICR2_EXTI5_PC                       (0x0020U)                             /*!< PC[5] pin  for EXTI[5] */

/**
  * @brief EXTI6 configuration
  */
#define SYSCFG_EXTICR2_EXTI6_PA                       (0x0000U)                             /*!< PA[6] pin  for EXTI[6] */
#define SYSCFG_EXTICR2_EXTI6_PB                       (0x0100U)                             /*!< PB[6] pin  for EXTI[6] */
#define SYSCFG_EXTICR2_EXTI6_PC                       (0x0200U)                             /*!< PC[6] pin  for EXTI[6] */

/**
  * @brief EXTI7 configuration
  */
#define SYSCFG_EXTICR2_EXTI7_PA                       (0x0000U)                             /*!< PA[7] pin  for EXTI[7] */
#define SYSCFG_EXTICR2_EXTI7_PB                       (0x1000U)                             /*!< PB[7] pin  for EXTI[7] */
#define SYSCFG_EXTICR2_EXTI7_PC                       (0x2000U)                             /*!< PC[7] pin  for EXTI[7] */

/**
  * @brief EXTI8 configuration
  */
#define SYSCFG_EXTICR3_EXTI8_PA                       (0x0000U)                             /*!< PA[8] pin  for EXTI[8] */
#define SYSCFG_EXTICR3_EXTI8_PB                       (0x0001U)                             /*!< PB[8] pin  for EXTI[8] */
#define SYSCFG_EXTICR3_EXTI8_PC                       (0x0002U)                             /*!< PC[8] pin  for EXTI[8] */

/**
  * @brief EXTI9 configuration
  */
#define SYSCFG_EXTICR3_EXTI9_PA                       (0x0000U)                             /*!< PA[9] pin  for EXTI[9] */
#define SYSCFG_EXTICR3_EXTI9_PB                       (0x0010U)                             /*!< PB[9] pin  for EXTI[9] */
#define SYSCFG_EXTICR3_EXTI9_PC                       (0x0020U)                             /*!< PC[9] pin  for EXTI[9] */

/**
  * @brief EXTI10 configuration
  */
#define SYSCFG_EXTICR3_EXTI10_PA                      (0x0000U)                             /*!< PA[10] pin for EXTI[10] */
#define SYSCFG_EXTICR3_EXTI10_PB                      (0x0100U)                             /*!< PB[10] pin for EXTI[10] */
#define SYSCFG_EXTICR3_EXTI10_PC                      (0x0200U)                             /*!< PC[10] pin for EXTI[10] */

/**
  * @brief EXTI11 configuration
  */
#define SYSCFG_EXTICR3_EXTI11_PA                      (0x0000U)                             /*!< PA[11] pin for EXTI[11] */
#define SYSCFG_EXTICR3_EXTI11_PB                      (0x1000U)                             /*!< PB[11] pin for EXTI[11] */
#define SYSCFG_EXTICR3_EXTI11_PC                      (0x2000U)                             /*!< PC[11] pin for EXTI[11] */

/**
  * @brief EXTI12 configuration
  */
#define SYSCFG_EXTICR4_EXTI12_PA                      (0x0000U)                             /*!< PA[12] pin for EXTI[12] */
#define SYSCFG_EXTICR4_EXTI12_PB                      (0x0001U)                             /*!< PB[12] pin for EXTI[12] */
#define SYSCFG_EXTICR4_EXTI12_PC                      (0x0002U)                             /*!< PC[12] pin for EXTI[12] */

/**
  * @brief EXTI13 configuration
  */
#define SYSCFG_EXTICR4_EXTI13_PA                      (0x0000U)                             /*!< PA[13] pin for EXTI[13] */
#define SYSCFG_EXTICR4_EXTI13_PB                      (0x0010U)                             /*!< PB[13] pin for EXTI[13] */
#define SYSCFG_EXTICR4_EXTI13_PC                      (0x0020U)                             /*!< PC[13] pin for EXTI[13] */

/**
  * @brief EXTI14 configuration
  */
#define SYSCFG_EXTICR4_EXTI14_PA                      (0x0000U)                             /*!< PA[14] pin for EXTI[14] */
#define SYSCFG_EXTICR4_EXTI14_PB                      (0x0100U)                             /*!< PB[14] pin for EXTI[14] */
#define SYSCFG_EXTICR4_EXTI14_PC                      (0x0200U)                             /*!< PC[14] pin for EXTI[14] */

/**
  * @brief EXTI15 configuration
  */
#define SYSCFG_EXTICR4_EXTI15_PA                      (0x0000U)                             /*!< PA[15] pin for EXTI[15] */
#define SYSCFG_EXTICR4_EXTI15_PB                      (0x1000U)                             /*!< PB[15] pin for EXTI[15] */
#define SYSCFG_EXTICR4_EXTI15_PC                      (0x2000U)                             /*!< PC[15] pin for EXTI[15] */

/**
  * @brief SYSCFG_CFGR2 Register Bit definition
  */
#define SYSCFG_CFGR2_I2C1_MODE_SEL_Pos                (16)
#define SYSCFG_CFGR2_I2C1_MODE_SEL_Msk                (0x01U << SYSCFG_CFGR2_I2C1_MODE_SEL_Pos) /*!< I2C1 Enable PushPull mode */
#define SYSCFG_CFGR2_I2C2_MODE_SEL_Pos                (17)
#define SYSCFG_CFGR2_I2C2_MODE_SEL_Msk                (0x01U << SYSCFG_CFGR2_I2C2_MODE_SEL_Pos) /*!< I2C2 Enable PushPull mode */

#define SYSCFG_CFGR2_PB10FMP_Pos                      (24)
#define SYSCFG_CFGR2_PB10FMP_Msk                      (0x01U << SYSCFG_CFGR2_PB10FMP_Pos)       /*!< I2C Enable PB10 FM+ */
#define SYSCFG_CFGR2_PB11FMP_Pos                      (25)
#define SYSCFG_CFGR2_PB11FMP_Msk                      (0x01U << SYSCFG_CFGR2_PB11FMP_Pos)       /*!< I2C Enable PB11 FM+ */

/**
  * @brief SYSCFG_PDETCSR Register Bit definition
  */
#define SYSCFG_PDETCSR_PVDE_Pos                       (0)
#define SYSCFG_PDETCSR_PVDE_Msk                       (0x01U << SYSCFG_PDETCSR_PVDE_Pos) /*!< PVD Enable */
#define SYSCFG_PDETCSR_PLS_Pos                        (1)
#define SYSCFG_PDETCSR_PLS_Msk                        (0x0FU << SYSCFG_PDETCSR_PLS_Pos)  /*!< PVD threshold selection */
#define SYSCFG_PDETCSR_PLS_0                          (0x01U << SYSCFG_PDETCSR_PLS_Pos)  /*!< Bit 0 */
#define SYSCFG_PDETCSR_PLS_1                          (0x02U << SYSCFG_PDETCSR_PLS_Pos)  /*!< Bit 1 */
#define SYSCFG_PDETCSR_PLS_2                          (0x04U << SYSCFG_PDETCSR_PLS_Pos)  /*!< Bit 2 */
#define SYSCFG_PDETCSR_PLS_3                          (0x08U << SYSCFG_PDETCSR_PLS_Pos)  /*!< Bit 3 */

#define SYSCFG_PDETCSR_PVDO_Pos                       (5)
#define SYSCFG_PDETCSR_PVDO_Msk                       (0x01U << SYSCFG_PDETCSR_PVDO_Pos) /*!< PVD output status */

/**
  * @brief SYSCFG_VOSDLY Register Bit definition
  */
#define SYSCFG_VOSDLY_CNT_Pos                         (0)
#define SYSCFG_VOSDLY_CNT_Msk                         (0x3FFU << SYSCFG_VOSDLY_CNT_Pos) /*!< VOS delay time */

/**
  * @brief SYSCFG_DMARMP Register Bit definition
  */
#define SYSCFG_DMARMP_TIM1_TRIG_RMP_Pos               (0)
#define SYSCFG_DMARMP_TIM1_TRIG_RMP_Msk               (0x01U << SYSCFG_DMARMP_TIM1_TRIG_RMP_Pos) /*!< The DMA function of TIM1 TRIG is remapped to DMA1 channel7 */
#define SYSCFG_DMARMP_TIM1_COM_RMP_Pos                (1)
#define SYSCFG_DMARMP_TIM1_COM_RMP_Msk                (0x01U << SYSCFG_DMARMP_TIM1_COM_RMP_Pos)  /*!< The DMA function of TIM1 COM is remapped to DMA1 channel8 */

#define SYSCFG_DMARMP_TIM2_UP_RMP_Pos                 (2)
#define SYSCFG_DMARMP_TIM2_UP_RMP_Msk                 (0x03U << SYSCFG_DMARMP_TIM2_UP_RMP_Pos)
#define SYSCFG_DMARMP_TIM2_UP_RMP_0                   (0x00U << SYSCFG_DMARMP_TIM2_UP_RMP_Pos)   /*!< The DMA function of TIM2 UP is remapped to DMA1 channel2 */
#define SYSCFG_DMARMP_TIM2_UP_RMP_1                   (0x01U << SYSCFG_DMARMP_TIM2_UP_RMP_Pos)   /*!< The DMA function of TIM2 UP is remapped to DMA1 channel3 */
#define SYSCFG_DMARMP_TIM2_UP_RMP_2                   (0x02U << SYSCFG_DMARMP_TIM2_UP_RMP_Pos)   /*!< The DMA function of TIM2 UP is remapped to DMA1 channel8 */
#define SYSCFG_DMARMP_TIM2_UP_RMP_3                   (0x03U << SYSCFG_DMARMP_TIM2_UP_RMP_Pos)   /*!< reserved */

#define SYSCFG_DMARMP_TIM2_CC3_RMP_Pos                (4)
#define SYSCFG_DMARMP_TIM2_CC3_RMP_Msk                (0x01U << SYSCFG_DMARMP_TIM2_CC3_RMP_Pos)  /*!< The DMA function of TIM2 CC3 is remapped to DMA1 channel3 */
#define SYSCFG_DMARMP_TIM2_CC4_RMP_Pos                (5)
#define SYSCFG_DMARMP_TIM2_CC4_RMP_Msk                (0x01U << SYSCFG_DMARMP_TIM2_CC4_RMP_Pos)  /*!< The DMA function of TIM2 CC4 is remapped to DMA1 channel8 */

#define SYSCFG_DMARMP_TIM5_UP_RMP_Pos                 (8)
#define SYSCFG_DMARMP_TIM5_UP_RMP_Msk                 (0x01U << SYSCFG_DMARMP_TIM5_UP_RMP_Pos)   /*!< The DMA function of TIM5 UP is remapped to DMA1 channel6 */

#define SYSCFG_DMARMP_TIM6_UP_RMP_Pos                 (10)
#define SYSCFG_DMARMP_TIM6_UP_RMP_Msk                 (0x01U << SYSCFG_DMARMP_TIM6_UP_RMP_Pos)   /*!< The DMA function of TIM6 UP is remapped to DMA1 channel6 */

#define SYSCFG_DMARMP_TIM7_UP_RMP_Pos                 (12)
#define SYSCFG_DMARMP_TIM7_UP_RMP_Msk                 (0x01U << SYSCFG_DMARMP_TIM7_UP_RMP_Pos)   /*!< The DMA function of TIM7 UP is remapped to DMA1 channel6 */
#define SYSCFG_DMARMP_TIM8_TRIG_RMP_Pos               (13)
#define SYSCFG_DMARMP_TIM8_TRIG_RMP_Msk               (0x01U << SYSCFG_DMARMP_TIM8_TRIG_RMP_Pos) /*!< The DMA function of TIM8 TRIG is remapped to DMA1 channel6 */
#define SYSCFG_DMARMP_TIM8_UP_RMP_Pos                 (14)
#define SYSCFG_DMARMP_TIM8_UP_RMP_Msk                 (0x01U << SYSCFG_DMARMP_TIM8_UP_RMP_Pos)   /*!< The DMA function of TIM8 UP is remapped to DMA1 channel6 */
#define SYSCFG_DMARMP_TIM8_COM_RMP_Pos                (15)
#define SYSCFG_DMARMP_TIM8_COM_RMP_Msk                (0x01U << SYSCFG_DMARMP_TIM8_COM_RMP_Pos)  /*!< The DMA function of TIM8 COM is remapped to DMA1 channel8 */
#define SYSCFG_DMARMP_UART4_RX_RMP_Pos                (16)
#define SYSCFG_DMARMP_UART4_RX_RMP_Msk                (0x01U << SYSCFG_DMARMP_UART4_RX_RMP_Pos)  /*!< The DMA function of UART4 RX is remapped to DMA1 channel7 */
#define SYSCFG_DMARMP_UART4_TX_RMP_Pos                (17)
#define SYSCFG_DMARMP_UART4_TX_RMP_Msk                (0x01U << SYSCFG_DMARMP_UART4_TX_RMP_Pos)  /*!< The DMA function of UART4 TX is remapped to DMA1 channel8 */

#define SYSCFG_DMARMP_I3C1_RX_RMP_Pos                 (24)
#define SYSCFG_DMARMP_I3C1_RX_RMP_Msk                 (0x01U << SYSCFG_DMARMP_I3C1_RX_RMP_Pos)   /*!< The DMA function of I3C RX is remapped to DMA1 channel8 */
#define SYSCFG_DMARMP_I3C1_TX_RMP_Pos                 (25)
#define SYSCFG_DMARMP_I3C1_TX_RMP_Msk                 (0x01U << SYSCFG_DMARMP_I3C1_TX_RMP_Pos)   /*!< The DMA function of I3C TX is remapped to DMA1 channel7 */

#define SYSCFG_DMARMP_DAC_CH1_RMP_Pos                 (28)
#define SYSCFG_DMARMP_DAC_CH1_RMP_Msk                 (0x01U << SYSCFG_DMARMP_DAC_CH1_RMP_Pos)   /*!< The DMA function of DAC CH1 is remapped to DMA1 channel7 */

#define SYSCFG_DMARMP_ADC1_RMP_Pos                    (30)
#define SYSCFG_DMARMP_ADC1_RMP_Msk                    (0x01U << SYSCFG_DMARMP_ADC1_RMP_Pos)      /*!< The DMA function of ADC1 is remapped to DMA1 channel6 */
#define SYSCFG_DMARMP_ADC2_RMP_Pos                    (31)
#define SYSCFG_DMARMP_ADC2_RMP_Msk                    (0x01U << SYSCFG_DMARMP_ADC2_RMP_Pos)      /*!< The DMA function of ADC2 is remapped to DMA1 channel8 */

/**
  * @brief SYSCFG_BUS_PRI Register Bit definition
  */
#define SYSCFG_BUS_PRI_M1_Pos                         (0)
#define SYSCFG_BUS_PRI_M1_Msk                         (0x07U << SYSCFG_BUS_PRI_M1_Pos)
#define SYSCFG_BUS_PRI_M2_Pos                         (3)
#define SYSCFG_BUS_PRI_M2_Msk                         (0x07U << SYSCFG_BUS_PRI_M2_Pos)
#define SYSCFG_BUS_PRI_M3_Pos                         (6)
#define SYSCFG_BUS_PRI_M3_Msk                         (0x07U << SYSCFG_BUS_PRI_M3_Pos)
#define SYSCFG_BUS_PRI_M4_Pos                         (9)
#define SYSCFG_BUS_PRI_M4_Msk                         (0x07U << SYSCFG_BUS_PRI_M4_Pos)
#define SYSCFG_BUS_PRI_M5_Pos                         (12)
#define SYSCFG_BUS_PRI_M5_Msk                         (0x07U << SYSCFG_BUS_PRI_M5_Pos)

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_tim.h inlined. */
/***********************************************************************************************************************
    @file     reg_tim.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_TIM_H
#define __REG_TIM_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief TIM Base Address Definition
  */
#define TIM1_BASE                       (APB2PERIPH_BASE + 0x2C00) /*!< Base Address: 0x40012C00 */
#define TIM2_BASE                       (APB1PERIPH_BASE + 0x0000) /*!< Base Address: 0x40000000 */
#define TIM3_BASE                       (APB1PERIPH_BASE + 0x0400) /*!< Base Address: 0x40000400 */
#define TIM4_BASE                       (APB1PERIPH_BASE + 0x0800) /*!< Base Address: 0x40000800 */
#define TIM5_BASE                       (APB1PERIPH_BASE + 0x0C00) /*!< Base Address: 0x40000C00 */
#define TIM6_BASE                       (APB1PERIPH_BASE + 0x1000) /*!< Base Address: 0x40001000 */
#define TIM7_BASE                       (APB1PERIPH_BASE + 0x1400) /*!< Base Address: 0x40001400 */
#define TIM8_BASE                       (APB2PERIPH_BASE + 0x3400) /*!< Base Address: 0x40013400 */

/**
  * @brief Timer Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR1;                 /*!< TIM control register 1,                        offset: 0x00 */
    __IO uint32_t CR2;                 /*!< TIM control register 2,                        offset: 0x04 */
    __IO uint32_t SMCR;                /*!< TIM slave Mode Control register,               offset: 0x08 */
    __IO uint32_t DIER;                /*!< TIM DMA/interrupt enable register,             offset: 0x0C */
    __IO uint32_t SR;                  /*!< TIM status register,                           offset: 0x10 */
    __IO uint32_t EGR;                 /*!< TIM event generation register,                 offset: 0x14 */
    __IO uint32_t CCMR1;               /*!< TIM capture/compare mode register 1,           offset: 0x18 */
    __IO uint32_t CCMR2;               /*!< TIM capture/compare mode register 2,           offset: 0x1C */
    __IO uint32_t CCER;                /*!< TIM capture/compare enable register,           offset: 0x20 */
    __IO uint32_t CNT;                 /*!< TIM counter register,                          offset: 0x24 */
    __IO uint32_t PSC;                 /*!< TIM prescaler register,                        offset: 0x28 */
    __IO uint32_t ARR;                 /*!< TIM auto-reload register,                      offset: 0x2C */
    __IO uint32_t RCR;                 /*!< TIM repetition counter register,               offset: 0x30 */
    __IO uint32_t CCR1;                /*!< TIM capture/compare register 1,                offset: 0x34 */
    __IO uint32_t CCR2;                /*!< TIM capture/compare register 2,                offset: 0x38 */
    __IO uint32_t CCR3;                /*!< TIM capture/compare register 3,                offset: 0x3C */
    __IO uint32_t CCR4;                /*!< TIM capture/compare register 4,                offset: 0x40 */
    __IO uint32_t BDTR;                /*!< TIM break and dead-time register,              offset: 0x44 */
    __IO uint32_t DCR;                 /*!< TIM DMA control register,                      offset: 0x48 */
    __IO uint32_t DMAR;                /*!< TIM DMA address for full transfer register,    offset: 0x4C */
    __IO uint32_t OR;                  /*!< TIM Input option register,                     offset: 0x50 */
    __IO uint32_t CCMR3;               /*!< TIM capture/compare mode register 3,           offset: 0x54 */
    __IO uint32_t CCR5;                /*!< TIM capture/compare register 5,                offset: 0x58 */
    __IO uint32_t PDER;                /*!< PWM Shift repeat enable register,              offset: 0x5C */
    __IO uint32_t CCR1FALL;            /*!< PWM shift count CCR1 register,                 offset: 0x60 */
    __IO uint32_t CCR2FALL;            /*!< PWM shift count CCR2 register,                 offset: 0x64 */
    __IO uint32_t CCR3FALL;            /*!< PWM shift count CCR3 register,                 offset: 0x68 */
    __IO uint32_t CCR4FALL;            /*!< PWM shift count CCR4 register,                 offset: 0x6C */
    __IO uint32_t CCR5FALL;            /*!< PWM shift count CCR5 register,                 offset: 0x70 */
    __IO uint32_t BKINF;               /*!< TIM Brake input filter register,               offset: 0x74 */
} TIM_TypeDef;

/**
  * @brief TIM type pointer Definition
  */
#define TIM1                            ((TIM_TypeDef *)TIM1_BASE)
#define TIM2                            ((TIM_TypeDef *)TIM2_BASE)
#define TIM3                            ((TIM_TypeDef *)TIM3_BASE)
#define TIM4                            ((TIM_TypeDef *)TIM4_BASE)
#define TIM5                            ((TIM_TypeDef *)TIM5_BASE)
#define TIM6                            ((TIM_TypeDef *)TIM6_BASE)
#define TIM7                            ((TIM_TypeDef *)TIM7_BASE)
#define TIM8                            ((TIM_TypeDef *)TIM8_BASE)

/**
  * @brief TIM_CR1 Register Bit Definition
  */
#define TIM_CR1_CEN_Pos                 (0)
#define TIM_CR1_CEN_Msk                 (0x01U << TIM_CR1_CEN_Pos)  /*!< Counter enable */
#define TIM_CR1_UDIS_Pos                (1)
#define TIM_CR1_UDIS_Msk                (0x01U << TIM_CR1_UDIS_Pos) /*!< Update disable */
#define TIM_CR1_URS_Pos                 (2)
#define TIM_CR1_URS_Msk                 (0x01U << TIM_CR1_URS_Pos)  /*!< Update request source */
#define TIM_CR1_OPM_Pos                 (3)
#define TIM_CR1_OPM_Msk                 (0x01U << TIM_CR1_OPM_Pos)  /*!< One pulse mode */
#define TIM_CR1_DIR_Pos                 (4)
#define TIM_CR1_DIR_Msk                 (0x01U << TIM_CR1_DIR_Pos)  /*!< Direction */
#define TIM_CR1_CMS_Pos                 (5)
#define TIM_CR1_CMS_Msk                 (0x03U << TIM_CR1_CMS_Pos)  /*!< CMS[1:0] bits (Center-aligned mode selection) */
#define TIM_CR1_CMS_EDGEALIGNED         (0x00U << TIM_CR1_CMS_Pos)  /*!< Edge-aligned mode */
#define TIM_CR1_CMS_CENTERALIGNED1      (0x01U << TIM_CR1_CMS_Pos)  /*!< Center-aligned mode 1 */
#define TIM_CR1_CMS_CENTERALIGNED2      (0x02U << TIM_CR1_CMS_Pos)  /*!< Center-aligned mode 2 */
#define TIM_CR1_CMS_CENTERALIGNED3      (0x03U << TIM_CR1_CMS_Pos)  /*!< Center-aligned mode 3 */
#define TIM_CR1_ARPE_Pos                (7)
#define TIM_CR1_ARPE_Msk                (0x01U << TIM_CR1_ARPE_Pos) /*!< Auto-reload preload enable */
#define TIM_CR1_CKD_Pos                 (8)
#define TIM_CR1_CKD_Msk                 (0x03U << TIM_CR1_CKD_Pos)  /*!< CKD[1:0] bits (clock division) */
#define TIM_CR1_CKD_DIV1                (0x00U << TIM_CR1_CKD_Pos)  /*!< Divided by 1 */
#define TIM_CR1_CKD_DIV2                (0x01U << TIM_CR1_CKD_Pos)  /*!< Divided by 2 */
#define TIM_CR1_CKD_DIV4                (0x02U << TIM_CR1_CKD_Pos)  /*!< Divided by 4 */

/**
  * @brief TIM_CR2 Register Bit Definition
  */
#define TIM_CR2_CCPC_Pos                (0)
#define TIM_CR2_CCPC_Msk                (0x01U << TIM_CR2_CCPC_Pos)  /*!< Capture/Compare Preloaded Control */
#define TIM_CR2_CCUS_Pos                (2)
#define TIM_CR2_CCUS_Msk                (0x01U << TIM_CR2_CCUS_Pos)  /*!< Capture/Compare Control Update Selection */
#define TIM_CR2_CCDS_Pos                (3)
#define TIM_CR2_CCDS_Msk                (0x01U << TIM_CR2_CCDS_Pos)  /*!< Capture/Compare DMA Selection */
#define TIM_CR2_MMS_Pos                 (4)
#define TIM_CR2_MMS_Msk                 (0x07U << TIM_CR2_MMS_Pos)   /*!< MMS[2:0] bits (Master Mode Selection) */
#define TIM_CR2_MMS_RESET               (0x00U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: Reset */
#define TIM_CR2_MMS_ENABLE              (0x01U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: Enable */
#define TIM_CR2_MMS_UPDATE              (0x02U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: Update */
#define TIM_CR2_MMS_OC1                 (0x03U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: OC1 */
#define TIM_CR2_MMS_OC1REF              (0x04U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: OC1Ref */
#define TIM_CR2_MMS_OC2REF              (0x05U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: OC2Ref */
#define TIM_CR2_MMS_OC3REF              (0x06U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: OC3Ref */
#define TIM_CR2_MMS_OC4REF              (0x07U << TIM_CR2_MMS_Pos)   /*!< Master Mode Select: OC4Ref */
#define TIM_CR2_TI1S_Pos                (7)
#define TIM_CR2_TI1S_Msk                (0x01U << TIM_CR2_TI1S_Pos)  /*!< TI1 Selection */
#define TIM_CR2_OIS1_Pos                (8)
#define TIM_CR2_OIS1_Msk                (0x01U << TIM_CR2_OIS1_Pos)  /*!< Output Idle state 1 (OC1 output) */
#define TIM_CR2_OIS1N_Pos               (9)
#define TIM_CR2_OIS1N_Msk               (0x01U << TIM_CR2_OIS1N_Pos) /*!< Output Idle state 1 (OC1N output) */
#define TIM_CR2_OIS2_Pos                (10)
#define TIM_CR2_OIS2_Msk                (0x01U << TIM_CR2_OIS2_Pos)  /*!< Output Idle state 2 (OC2 output) */
#define TIM_CR2_OIS2N_Pos               (11)
#define TIM_CR2_OIS2N_Msk               (0x01U << TIM_CR2_OIS2N_Pos) /*!< Output Idle state 2 (OC2N output) */
#define TIM_CR2_OIS3_Pos                (12)
#define TIM_CR2_OIS3_Msk                (0x01U << TIM_CR2_OIS3_Pos)  /*!< Output Idle state 3 (OC3 output) */
#define TIM_CR2_OIS3N_Pos               (13)
#define TIM_CR2_OIS3N_Msk               (0x01U << TIM_CR2_OIS3N_Pos) /*!< Output Idle state 3 (OC3N output) */
#define TIM_CR2_OIS4_Pos                (14)
#define TIM_CR2_OIS4_Msk                (0x01U << TIM_CR2_OIS4_Pos)  /*!< Output Idle state 4 (OC4 output) */
#define TIM_CR2_OIS4N_Pos               (15)
#define TIM_CR2_OIS4N_Msk               (0x01U << TIM_CR2_OIS4N_Pos) /*!< Output Idle state 4 (OC4N output) */

/**
  * @brief TIM_SMCR Register Bit Definition
  */
#define TIM_SMCR_SMS_Pos                (0)
#define TIM_SMCR_SMS_Msk                (0x07U << TIM_SMCR_SMS_Pos)  /*!< SMS[2:0] bits (Slave mode selection) */
#define TIM_SMCR_SMS_OFF                (0x00U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: OFF */
#define TIM_SMCR_SMS_ENCODER1           (0x01U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: Encoder1 */
#define TIM_SMCR_SMS_ENCODER2           (0x02U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: Encoder2 */
#define TIM_SMCR_SMS_ENCODER3           (0x03U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: Encoder3 */
#define TIM_SMCR_SMS_RESET              (0x04U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: Reset */
#define TIM_SMCR_SMS_GATED              (0x05U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: Gated */
#define TIM_SMCR_SMS_TRIGGER            (0x06U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: Trigger */
#define TIM_SMCR_SMS_EXTERNAL1          (0x07U << TIM_SMCR_SMS_Pos)  /*!< Slave Mode select: External1 */

#define TIM_SMCR_OCCS_Pos               (3)
#define TIM_SMCR_OCCS_Msk               (0x01U << TIM_SMCR_OCCS_Pos) /*!< Output compare clear selection */

#define TIM_SMCR_TS_Pos                 (4)
#define TIM_SMCR_TS_Msk                 (0x07U << TIM_SMCR_TS_Pos)   /*!< TS[2:0] bits (Trigger selection) */
#define TIM_SMCR_TS_ITR0                (0x00U << TIM_SMCR_TS_Pos)   /*!< Internal Trigger 0 (ITR0) */
#define TIM_SMCR_TS_ITR1                (0x01U << TIM_SMCR_TS_Pos)   /*!< Internal Trigger 1 (ITR1) */
#define TIM_SMCR_TS_ITR2                (0x02U << TIM_SMCR_TS_Pos)   /*!< Internal Trigger 2 (ITR2) */
#define TIM_SMCR_TS_ITR3                (0x03U << TIM_SMCR_TS_Pos)   /*!< Internal Trigger 3 (ITR3) */
#define TIM_SMCR_TS_TI1F_ED             (0x04U << TIM_SMCR_TS_Pos)   /*!< TI1 Edge Detector (TI1F_ED) */
#define TIM_SMCR_TS_TI1FP1              (0x05U << TIM_SMCR_TS_Pos)   /*!< Filtered Timer Input 1 (TI1FP1) */
#define TIM_SMCR_TS_TI2FP2              (0x06U << TIM_SMCR_TS_Pos)   /*!< Filtered Timer Input 2 (TI2FP2) */
#define TIM_SMCR_TS_ETR                 (0x07U << TIM_SMCR_TS_Pos)   /*!< External Trigger input (ETRF) */
#define TIM_SMCR_MSM_Pos                (7)
#define TIM_SMCR_MSM_Msk                (0x01U << TIM_SMCR_MSM_Pos)  /*!< Master/slave mode */
#define TIM_SMCR_ETF_Pos                (8)
#define TIM_SMCR_ETF_Msk                (0x0FU << TIM_SMCR_ETF_Pos)  /*!< ETF[3:0] bits (External trigger filter) */
#define TIM_SMCR_ETF_0                  (0x01U << TIM_SMCR_ETF_Pos)  /*!< Bit 0 */
#define TIM_SMCR_ETF_1                  (0x02U << TIM_SMCR_ETF_Pos)  /*!< Bit 1 */
#define TIM_SMCR_ETF_2                  (0x04U << TIM_SMCR_ETF_Pos)  /*!< Bit 2 */
#define TIM_SMCR_ETF_3                  (0x08U << TIM_SMCR_ETF_Pos)  /*!< Bit 3 */
#define TIM_SMCR_ETPS_Pos               (12)
#define TIM_SMCR_ETPS_Msk               (0x03U << TIM_SMCR_ETPS_Pos) /*!< ETPS[1:0] bits (External trigger prescaler) */
#define TIM_SMCR_ETPS_OFF               (0x00U << TIM_SMCR_ETPS_Pos) /*!< Prescaler OFF */
#define TIM_SMCR_ETPS_DIV2              (0x01U << TIM_SMCR_ETPS_Pos) /*!< ETRP frequency divided by 2 */
#define TIM_SMCR_ETPS_DIV4              (0x02U << TIM_SMCR_ETPS_Pos) /*!< ETRP frequency divided by 4 */
#define TIM_SMCR_ETPS_DIV8              (0x03U << TIM_SMCR_ETPS_Pos) /*!< ETRP frequency divided by 8 */
#define TIM_SMCR_ECE_Pos                (14)
#define TIM_SMCR_ECE_Msk                (0x01U << TIM_SMCR_ECE_Pos)  /*!< External clock enable */
#define TIM_SMCR_ETP_Pos                (15)
#define TIM_SMCR_ETP_Msk                (0x01U << TIM_SMCR_ETP_Pos)  /*!< External trigger polarity */

/**
  * @brief TIM_DIER Register Bit Definition
  */
#define TIM_DIER_UIE_Pos                (0)
#define TIM_DIER_UIE_Msk                (0x01U << TIM_DIER_UIE_Pos)   /*!< Update interrupt enable */
#define TIM_DIER_CC1IE_Pos              (1)
#define TIM_DIER_CC1IE_Msk              (0x01U << TIM_DIER_CC1IE_Pos) /*!< Capture/Compare 1 interrupt enable */
#define TIM_DIER_CC2IE_Pos              (2)
#define TIM_DIER_CC2IE_Msk              (0x01U << TIM_DIER_CC2IE_Pos) /*!< Capture/Compare 2 interrupt enable */
#define TIM_DIER_CC3IE_Pos              (3)
#define TIM_DIER_CC3IE_Msk              (0x01U << TIM_DIER_CC3IE_Pos) /*!< Capture/Compare 3 interrupt enable */
#define TIM_DIER_CC4IE_Pos              (4)
#define TIM_DIER_CC4IE_Msk              (0x01U << TIM_DIER_CC4IE_Pos) /*!< Capture/Compare 4 interrupt enable */
#define TIM_DIER_COMIE_Pos              (5)
#define TIM_DIER_COMIE_Msk              (0x01U << TIM_DIER_COMIE_Pos) /*!< COM interrupt enable */
#define TIM_DIER_TIE_Pos                (6)
#define TIM_DIER_TIE_Msk                (0x01U << TIM_DIER_TIE_Pos)   /*!< Trigger interrupt enable */
#define TIM_DIER_BIE_Pos                (7)
#define TIM_DIER_BIE_Msk                (0x01U << TIM_DIER_BIE_Pos)   /*!< Break interrupt enable */
#define TIM_DIER_UDE_Pos                (8)
#define TIM_DIER_UDE_Msk                (0x01U << TIM_DIER_UDE_Pos)   /*!< Update DMA request enable */
#define TIM_DIER_CC1DE_Pos              (9)
#define TIM_DIER_CC1DE_Msk              (0x01U << TIM_DIER_CC1DE_Pos) /*!< Capture/Compare 1 DMA request enable */
#define TIM_DIER_CC2DE_Pos              (10)
#define TIM_DIER_CC2DE_Msk              (0x01U << TIM_DIER_CC2DE_Pos) /*!< Capture/Compare 2 DMA request enable */
#define TIM_DIER_CC3DE_Pos              (11)
#define TIM_DIER_CC3DE_Msk              (0x01U << TIM_DIER_CC3DE_Pos) /*!< Capture/Compare 3 DMA request enable */
#define TIM_DIER_CC4DE_Pos              (12)
#define TIM_DIER_CC4DE_Msk              (0x01U << TIM_DIER_CC4DE_Pos) /*!< Capture/Compare 4 DMA request enable */
#define TIM_DIER_COMDE_Pos              (13)
#define TIM_DIER_COMDE_Msk              (0x01U << TIM_DIER_COMDE_Pos) /*!< COM DMA request enable */
#define TIM_DIER_TDE_Pos                (14)
#define TIM_DIER_TDE_Msk                (0x01U << TIM_DIER_TDE_Pos)   /*!< Trigger DMA request enable */
#define TIM_DIER_CC5IE_Pos              (16)
#define TIM_DIER_CC5IE_Msk              (0x01U << TIM_DIER_CC5IE_Pos) /*!< Capture/Compare 5 interrupt enable */
#define TIM_DIER_CC5DE_Pos              (17)
#define TIM_DIER_CC5DE_Msk              (0x01U << TIM_DIER_CC5DE_Pos) /*!< Capture/Compare 5 DMA request enable */

/**
  * @brief TIM_SR Register Bit Definition
  */
#define TIM_SR_UIF_Pos                  (0)
#define TIM_SR_UIF_Msk                  (0x01U << TIM_SR_UIF_Pos)   /*!< Update interrupt Flag */
#define TIM_SR_CC1IF_Pos                (1)
#define TIM_SR_CC1IF_Msk                (0x01U << TIM_SR_CC1IF_Pos) /*!< Capture/Compare 1 interrupt Flag */
#define TIM_SR_CC2IF_Pos                (2)
#define TIM_SR_CC2IF_Msk                (0x01U << TIM_SR_CC2IF_Pos) /*!< Capture/Compare 2 interrupt Flag */
#define TIM_SR_CC3IF_Pos                (3)
#define TIM_SR_CC3IF_Msk                (0x01U << TIM_SR_CC3IF_Pos) /*!< Capture/Compare 3 interrupt Flag */
#define TIM_SR_CC4IF_Pos                (4)
#define TIM_SR_CC4IF_Msk                (0x01U << TIM_SR_CC4IF_Pos) /*!< Capture/Compare 4 interrupt Flag */
#define TIM_SR_COMIF_Pos                (5)
#define TIM_SR_COMIF_Msk                (0x01U << TIM_SR_COMIF_Pos) /*!< COM interrupt Flag */
#define TIM_SR_TIF_Pos                  (6)
#define TIM_SR_TIF_Msk                  (0x01U << TIM_SR_TIF_Pos)   /*!< Trigger interrupt Flag */
#define TIM_SR_BIF_Pos                  (7)
#define TIM_SR_BIF_Msk                  (0x01U << TIM_SR_BIF_Pos)   /*!< Break interrupt Flag */
#define TIM_SR_CC1OF_Pos                (9)
#define TIM_SR_CC1OF_Msk                (0x01U << TIM_SR_CC1OF_Pos) /*!< Capture/Compare 1 Overcapture Flag */
#define TIM_SR_CC2OF_Pos                (10)
#define TIM_SR_CC2OF_Msk                (0x01U << TIM_SR_CC2OF_Pos) /*!< Capture/Compare 2 Overcapture Flag */
#define TIM_SR_CC3OF_Pos                (11)
#define TIM_SR_CC3OF_Msk                (0x01U << TIM_SR_CC3OF_Pos) /*!< Capture/Compare 3 Overcapture Flag */
#define TIM_SR_CC4OF_Pos                (12)
#define TIM_SR_CC4OF_Msk                (0x01U << TIM_SR_CC4OF_Pos) /*!< Capture/Compare 4 Overcapture Flag */

#define TIM_SR_CC5IF_Pos                (16)
#define TIM_SR_CC5IF_Msk                (0x01U << TIM_SR_CC5IF_Pos) /*!< Capture/Compare 5 interrupt Flag */

/**
  * @brief TIM_EGR Register Bit Definition
  */
#define TIM_EGR_UG_Pos                  (0)
#define TIM_EGR_UG_Msk                  (0x01U << TIM_EGR_UG_Pos)   /*!< Update Generation */
#define TIM_EGR_CC1G_Pos                (1)
#define TIM_EGR_CC1G_Msk                (0x01U << TIM_EGR_CC1G_Pos) /*!< Capture/Compare 1 Generation */
#define TIM_EGR_CC2G_Pos                (2)
#define TIM_EGR_CC2G_Msk                (0x01U << TIM_EGR_CC2G_Pos) /*!< Capture/Compare 2 Generation */
#define TIM_EGR_CC3G_Pos                (3)
#define TIM_EGR_CC3G_Msk                (0x01U << TIM_EGR_CC3G_Pos) /*!< Capture/Compare 3 Generation */
#define TIM_EGR_CC4G_Pos                (4)
#define TIM_EGR_CC4G_Msk                (0x01U << TIM_EGR_CC4G_Pos) /*!< Capture/Compare 4 Generation */
#define TIM_EGR_COMG_Pos                (5)
#define TIM_EGR_COMG_Msk                (0x01U << TIM_EGR_COMG_Pos) /*!< Capture/Compare Control Update Generation */
#define TIM_EGR_TG_Pos                  (6)
#define TIM_EGR_TG_Msk                  (0x01U << TIM_EGR_TG_Pos)   /*!< Trigger Generation */
#define TIM_EGR_BG_Pos                  (7)
#define TIM_EGR_BG_Msk                  (0x01U << TIM_EGR_BG_Pos)   /*!< Break Generation */

#define TIM_EGR_CC5G_Pos                (16)
#define TIM_EGR_CC5G_Msk                (0x01U << TIM_EGR_CC5G_Pos) /*!< Capture/Compare 5 Generation */

/**
  * @brief TIM_CCMR1 Register Bit Definition
  */
#define TIM_CCMR1_CC1S_Pos              (0)
#define TIM_CCMR1_CC1S_Msk              (0x03U << TIM_CCMR1_CC1S_Pos)   /*!< CC1S[1:0] bits (Capture/Compare 1 Selection) */
#define TIM_CCMR1_CC1S_OC               (0x00U << TIM_CCMR1_CC1S_Pos)   /*!< Channel is configured as output */
#define TIM_CCMR1_CC1S_DIRECTTI         (0x01U << TIM_CCMR1_CC1S_Pos)   /*!< Channel is configured as input, IC1 is mapped on TI1 */
#define TIM_CCMR1_CC1S_INDIRECTTI       (0x02U << TIM_CCMR1_CC1S_Pos)   /*!< Channel is configured as input, IC1 is mapped on TI2 */
#define TIM_CCMR1_CC1S_TRC              (0x03U << TIM_CCMR1_CC1S_Pos)   /*!< Channel is configured as input, IC1 is mapped on TRC */
#define TIM_CCMR1_OC1FE_Pos             (2)
#define TIM_CCMR1_OC1FE_Msk             (0x01U << TIM_CCMR1_OC1FE_Pos)  /*!< Output Compare 1 Fast enable */

#define TIM_CCMR1_OC1PE_Pos             (3)
#define TIM_CCMR1_OC1PE_Msk             (0x01U << TIM_CCMR1_OC1PE_Pos)  /*!< Output Compare 1 Preload enable */
#define TIM_CCMR1_OC1M_Pos              (4)
#define TIM_CCMR1_OC1M_Msk              (0x07U << TIM_CCMR1_OC1M_Pos)   /*!< OC1M[2:0] bits (Output Compare 1 Mode) */
#define TIM_CCMR1_OC1M_TIMING           (0x00U << TIM_CCMR1_OC1M_Pos)   /*!< Timing */
#define TIM_CCMR1_OC1M_ACTIVE           (0x01U << TIM_CCMR1_OC1M_Pos)   /*!< Active */
#define TIM_CCMR1_OC1M_INACTIVE         (0x02U << TIM_CCMR1_OC1M_Pos)   /*!< Inactive */
#define TIM_CCMR1_OC1M_TOGGLE           (0x03U << TIM_CCMR1_OC1M_Pos)   /*!< Toggle */
#define TIM_CCMR1_OC1M_FORCEINACTIVE    (0x04U << TIM_CCMR1_OC1M_Pos)   /*!< Forceinactive */
#define TIM_CCMR1_OC1M_FORCEACTIVE      (0x05U << TIM_CCMR1_OC1M_Pos)   /*!< Forceactive */
#define TIM_CCMR1_OC1M_PWM1             (0x06U << TIM_CCMR1_OC1M_Pos)   /*!< PWM1 */
#define TIM_CCMR1_OC1M_PWM2             (0x07U << TIM_CCMR1_OC1M_Pos)   /*!< PWM2 */

#define TIM_CCMR1_OC1CE_Pos             (7)
#define TIM_CCMR1_OC1CE_Msk             (0x01U << TIM_CCMR1_OC1CE_Pos)  /*!< Output Compare 1Clear Enable */
#define TIM_CCMR1_CC2S_Pos              (8)
#define TIM_CCMR1_CC2S_Msk              (0x03U << TIM_CCMR1_CC2S_Pos)   /*!< CC2S[1:0] bits (Capture/Compare 2 Selection) */
#define TIM_CCMR1_OC2FE_Pos             (10)
#define TIM_CCMR1_OC2FE_Msk             (0x01U << TIM_CCMR1_OC2FE_Pos)  /*!< Output Compare 2 Fast enable */
#define TIM_CCMR1_OC2PE_Pos             (11)
#define TIM_CCMR1_OC2PE_Msk             (0x01U << TIM_CCMR1_OC2PE_Pos)  /*!< Output Compare 2 Preload enable */
#define TIM_CCMR1_OC2M_Pos              (12)
#define TIM_CCMR1_OC2M_Msk              (0x07U << TIM_CCMR1_OC2M_Pos)   /*!< OC2M[2:0] bits (Output Compare 2 Mode) */
#define TIM_CCMR1_OC2M_TIMING           (0x00U << TIM_CCMR1_OC2M_Pos)   /*!< Timing */
#define TIM_CCMR1_OC2M_ACTIVE           (0x01U << TIM_CCMR1_OC2M_Pos)   /*!< Active */
#define TIM_CCMR1_OC2M_INACTIVE         (0x02U << TIM_CCMR1_OC2M_Pos)   /*!< Inactive */
#define TIM_CCMR1_OC2M_TOGGLE           (0x03U << TIM_CCMR1_OC2M_Pos)   /*!< Toggle */
#define TIM_CCMR1_OC2M_FORCEINACTIVE    (0x04U << TIM_CCMR1_OC2M_Pos)   /*!< Forceinactive */
#define TIM_CCMR1_OC2M_FORCEACTIVE      (0x05U << TIM_CCMR1_OC2M_Pos)   /*!< Forceactive */
#define TIM_CCMR1_OC2M_PWM1             (0x06U << TIM_CCMR1_OC2M_Pos)   /*!< PWM1 */
#define TIM_CCMR1_OC2M_PWM2             (0x07U << TIM_CCMR1_OC2M_Pos)   /*!< PWM2 */
#define TIM_CCMR1_OC2CE_Pos             (15)
#define TIM_CCMR1_OC2CE_Msk             (0x01U << TIM_CCMR1_OC2CE_Pos)  /*!< Output Compare 2 Clear Enable */

#define TIM_CCMR1_IC1PSC_Pos            (2)
#define TIM_CCMR1_IC1PSC_Msk            (0x03U << TIM_CCMR1_IC1PSC_Pos) /*!< IC1PSC[1:0] bits (Input Capture 1 Prescaler) */
#define TIM_CCMR1_IC1PSC_DIV1           (0x00U << TIM_CCMR1_IC1PSC_Pos) /*!< No Prescaler */
#define TIM_CCMR1_IC1PSC_DIV2           (0x01U << TIM_CCMR1_IC1PSC_Pos) /*!< Capture is done once every 2 events */
#define TIM_CCMR1_IC1PSC_DIV4           (0x02U << TIM_CCMR1_IC1PSC_Pos) /*!< Capture is done once every 4 events */
#define TIM_CCMR1_IC1PSC_DIV8           (0x03U << TIM_CCMR1_IC1PSC_Pos) /*!< Capture is done once every 8 events */
#define TIM_CCMR1_IC1F_Pos              (4)
#define TIM_CCMR1_IC1F_Msk              (0x0FU << TIM_CCMR1_IC1F_Pos)   /*!< IC1F[3:0] bits (Input Capture 1 Filter) */
#define TIM_CCMR1_IC1F_0                (0x01U << TIM_CCMR1_IC1F_Pos)   /*!< Bit 0 */
#define TIM_CCMR1_IC1F_1                (0x02U << TIM_CCMR1_IC1F_Pos)   /*!< Bit 1 */
#define TIM_CCMR1_IC1F_2                (0x04U << TIM_CCMR1_IC1F_Pos)   /*!< Bit 2 */
#define TIM_CCMR1_IC1F_3                (0x08U << TIM_CCMR1_IC1F_Pos)   /*!< Bit 3 */

#define TIM_CCMR1_IC2PSC_Pos            (10)
#define TIM_CCMR1_IC2PSC_Msk            (0x03U << TIM_CCMR1_IC2PSC_Pos) /*!< IC2PSC[1:0] bits (Input Capture 2 Prescaler) */
#define TIM_CCMR1_IC2PSC_DIV1           (0x00U << TIM_CCMR1_IC2PSC_Pos) /*!< No Prescaler */
#define TIM_CCMR1_IC2PSC_DIV2           (0x01U << TIM_CCMR1_IC2PSC_Pos) /*!< Capture is done once every 2 events */
#define TIM_CCMR1_IC2PSC_DIV4           (0x02U << TIM_CCMR1_IC2PSC_Pos) /*!< Capture is done once every 4 events */
#define TIM_CCMR1_IC2PSC_DIV8           (0x03U << TIM_CCMR1_IC2PSC_Pos) /*!< Capture is done once every 8 events */
#define TIM_CCMR1_IC2F_Pos              (12)
#define TIM_CCMR1_IC2F_Msk              (0x0FU << TIM_CCMR1_IC2F_Pos)   /*!< IC2F[3:0] bits (Input Capture 2 Filter) */
#define TIM_CCMR1_IC2F_0                (0x01U << TIM_CCMR1_IC2F_Pos)   /*!< Bit 0 */
#define TIM_CCMR1_IC2F_1                (0x02U << TIM_CCMR1_IC2F_Pos)   /*!< Bit 1 */
#define TIM_CCMR1_IC2F_2                (0x04U << TIM_CCMR1_IC2F_Pos)   /*!< Bit 2 */
#define TIM_CCMR1_IC2F_3                (0x08U << TIM_CCMR1_IC2F_Pos)   /*!< Bit 3 */

/**
  * @brief TIM_CCMR2 Register Bit Definition
  */
#define TIM_CCMR2_CC3S_Pos              (0)
#define TIM_CCMR2_CC3S_Msk              (0x03U << TIM_CCMR2_CC3S_Pos)   /*!< CC3S[1:0] bits (Capture/Compare 3 Selection) */
#define TIM_CCMR2_CC3S_OC               (0x00U << TIM_CCMR2_CC3S_Pos)   /*!< Channel is configured as output */
#define TIM_CCMR2_CC3S_DIRECTTI         (0x01U << TIM_CCMR2_CC3S_Pos)   /*!< Channel is configured as input, IC3 is mapped on TI3 */
#define TIM_CCMR2_CC3S_INDIRECTTI       (0x02U << TIM_CCMR2_CC3S_Pos)   /*!< Channel is configured as input, IC3 is mapped on TI4 */
#define TIM_CCMR2_CC3S_TRC              (0x03U << TIM_CCMR2_CC3S_Pos)   /*!< Channel is configured as input, IC3 is mapped on TRC */
#define TIM_CCMR2_OC3FE_Pos             (2)
#define TIM_CCMR2_OC3FE_Msk             (0x01U << TIM_CCMR2_OC3FE_Pos)  /*!< Output Compare 3 Fast enable */
#define TIM_CCMR2_IC3PSC_Pos            (2)
#define TIM_CCMR2_IC3PSC_Msk            (0x03U << TIM_CCMR2_IC3PSC_Pos) /*!< IC3PSC[1:0] bits (Input Capture 3 Prescaler) */
#define TIM_CCMR2_IC3PSC_DIV1           (0x00U << TIM_CCMR2_IC3PSC_Pos) /*!< No Prescaler */
#define TIM_CCMR2_IC3PSC_DIV2           (0x01U << TIM_CCMR2_IC3PSC_Pos) /*!< Capture is done once every 2 events */
#define TIM_CCMR2_IC3PSC_DIV4           (0x02U << TIM_CCMR2_IC3PSC_Pos) /*!< Capture is done once every 4 events */
#define TIM_CCMR2_IC3PSC_DIV8           (0x03U << TIM_CCMR2_IC3PSC_Pos) /*!< Capture is done once every 8 events */
#define TIM_CCMR2_OC3PE_Pos             (3)
#define TIM_CCMR2_OC3PE_Msk             (0x01U << TIM_CCMR2_OC3PE_Pos)  /*!< Output Compare 3 Preload enable */
#define TIM_CCMR2_OC3M_Pos              (4)
#define TIM_CCMR2_OC3M_Msk              (0x07U << TIM_CCMR2_OC3M_Pos)   /*!< OC3M[2:0] bits (Output Compare 3 Mode) */
#define TIM_CCMR2_OC3M_TIMING           (0x00U << TIM_CCMR2_OC3M_Pos)   /*!< Timing */
#define TIM_CCMR2_OC3M_ACTIVE           (0x01U << TIM_CCMR2_OC3M_Pos)   /*!< Active */
#define TIM_CCMR2_OC3M_INACTIVE         (0x02U << TIM_CCMR2_OC3M_Pos)   /*!< Inactive */
#define TIM_CCMR2_OC3M_TOGGLE           (0x03U << TIM_CCMR2_OC3M_Pos)   /*!< Toggle */
#define TIM_CCMR2_OC3M_FORCEINACTIVE    (0x04U << TIM_CCMR2_OC3M_Pos)   /*!< Forceinactive */
#define TIM_CCMR2_OC3M_FORCEACTIVE      (0x05U << TIM_CCMR2_OC3M_Pos)   /*!< Forceactive */
#define TIM_CCMR2_OC3M_PWM1             (0x06U << TIM_CCMR2_OC3M_Pos)   /*!< PWM1 */
#define TIM_CCMR2_OC3M_PWM2             (0x07U << TIM_CCMR2_OC3M_Pos)   /*!< PWM2 */
#define TIM_CCMR2_IC3F_Pos              (4)
#define TIM_CCMR2_IC3F_Msk              (0x0FU << TIM_CCMR2_IC3F_Pos)   /*!< IC3F[3:0] bits (Input Capture 3 Filter) */
#define TIM_CCMR2_IC3F_0                (0x01U << TIM_CCMR2_IC3F_Pos)   /*!< Bit 0 */
#define TIM_CCMR2_IC3F_1                (0x02U << TIM_CCMR2_IC3F_Pos)   /*!< Bit 1 */
#define TIM_CCMR2_IC3F_2                (0x04U << TIM_CCMR2_IC3F_Pos)   /*!< Bit 2 */
#define TIM_CCMR2_IC3F_3                (0x08U << TIM_CCMR2_IC3F_Pos)   /*!< Bit 3 */
#define TIM_CCMR2_OC3CE_Pos             (7)
#define TIM_CCMR2_OC3CE_Msk             (0x01U << TIM_CCMR2_OC3CE_Pos)  /*!< Output Compare 3 Clear Enable */
#define TIM_CCMR2_CC4S_Pos              (8)
#define TIM_CCMR2_CC4S_Msk              (0x03U << TIM_CCMR2_CC4S_Pos)   /*!< CC4S[1:0] bits (Capture/Compare 4 Selection) */
#define TIM_CCMR2_CC4S_OC               (0x00U << TIM_CCMR2_CC4S_Pos)   /*!< Channel is configured as output */
#define TIM_CCMR2_CC4S_DIRECTTI         (0x01U << TIM_CCMR2_CC4S_Pos)   /*!< Channel is configured as input, IC4 is mapped on TI4 */
#define TIM_CCMR2_CC4S_INDIRECTTI       (0x02U << TIM_CCMR2_CC4S_Pos)   /*!< Channel is configured as input, IC4 is mapped on TI3 */
#define TIM_CCMR2_CC4S_TRC              (0x03U << TIM_CCMR2_CC4S_Pos)   /*!< Channel is configured as input, IC4 is mapped on TRC */
#define TIM_CCMR2_OC4FE_Pos             (10)
#define TIM_CCMR2_OC4FE_Msk             (0x01U << TIM_CCMR2_OC4FE_Pos)  /*!< Output Compare 4 Fast enable */
#define TIM_CCMR2_OC4PE_Pos             (11)
#define TIM_CCMR2_OC4PE_Msk             (0x01U << TIM_CCMR2_OC4PE_Pos)  /*!< Output Compare 4 Preload enable */
#define TIM_CCMR2_OC4M_Pos              (12)
#define TIM_CCMR2_OC4M_Msk              (0x07U << TIM_CCMR2_OC4M_Pos)   /*!< OC4M[2:0] bits (Output Compare 4 Mode) */
#define TIM_CCMR2_OC4M_TIMING           (0x00U << TIM_CCMR2_OC4M_Pos)   /*!< Timing */
#define TIM_CCMR2_OC4M_ACTIVE           (0x01U << TIM_CCMR2_OC4M_Pos)   /*!< Active */
#define TIM_CCMR2_OC4M_INACTIVE         (0x02U << TIM_CCMR2_OC4M_Pos)   /*!< Inactive */
#define TIM_CCMR2_OC4M_TOGGLE           (0x03U << TIM_CCMR2_OC4M_Pos)   /*!< Toggle */
#define TIM_CCMR2_OC4M_FORCEINACTIVE    (0x04U << TIM_CCMR2_OC4M_Pos)   /*!< Forceinactive */
#define TIM_CCMR2_OC4M_FORCEACTIVE      (0x05U << TIM_CCMR2_OC4M_Pos)   /*!< Forceactive */
#define TIM_CCMR2_OC4M_PWM1             (0x06U << TIM_CCMR2_OC4M_Pos)   /*!< PWM1 */
#define TIM_CCMR2_OC4M_PWM2             (0x07U << TIM_CCMR2_OC4M_Pos)   /*!< PWM2 */
#define TIM_CCMR2_OC4CE_Pos             (15)
#define TIM_CCMR2_OC4CE_Msk             (0x01U << TIM_CCMR2_OC4CE_Pos)  /*!< Output Compare 4 Clear Enable */
#define TIM_CCMR2_IC4PSC_Pos            (10)
#define TIM_CCMR2_IC4PSC_Msk            (0x03U << TIM_CCMR2_IC4PSC_Pos) /*!< IC4PSC[1:0] bits (Input Capture 4 Prescaler) */
#define TIM_CCMR2_IC4PSC_DIV1           (0x00U << TIM_CCMR2_IC4PSC_Pos) /*!< No Prescaler */
#define TIM_CCMR2_IC4PSC_DIV2           (0x01U << TIM_CCMR2_IC4PSC_Pos) /*!< Capture is done once every 2 events */
#define TIM_CCMR2_IC4PSC_DIV4           (0x02U << TIM_CCMR2_IC4PSC_Pos) /*!< Capture is done once every 4 events */
#define TIM_CCMR2_IC4PSC_DIV8           (0x03U << TIM_CCMR2_IC4PSC_Pos) /*!< Capture is done once every 8 events */
#define TIM_CCMR2_IC4F_Pos              (12)
#define TIM_CCMR2_IC4F_Msk              (0x0FU << TIM_CCMR2_IC4F_Pos)   /*!< IC4F[3:0] bits (Input Capture 4 Filter) */
#define TIM_CCMR2_IC4F_0                (0x01U << TIM_CCMR2_IC4F_Pos)   /*!< Bit 0 */
#define TIM_CCMR2_IC4F_1                (0x02U << TIM_CCMR2_IC4F_Pos)   /*!< Bit 1 */
#define TIM_CCMR2_IC4F_2                (0x04U << TIM_CCMR2_IC4F_Pos)   /*!< Bit 2 */
#define TIM_CCMR2_IC4F_3                (0x08U << TIM_CCMR2_IC4F_Pos)   /*!< Bit 3 */

/**
  * @brief TIM_CCER Register Bit Definition
  */
#define TIM_CCER_CC1E_Pos               (0)
#define TIM_CCER_CC1E_Msk               (0x01U << TIM_CCER_CC1E_Pos)  /*!< Capture/Compare 1 output enable */
#define TIM_CCER_CC1P_Pos               (1)
#define TIM_CCER_CC1P_Msk               (0x01U << TIM_CCER_CC1P_Pos)  /*!< Capture/Compare 1 output Polarity */
#define TIM_CCER_CC1NE_Pos              (2)
#define TIM_CCER_CC1NE_Msk              (0x01U << TIM_CCER_CC1NE_Pos) /*!< Capture/Compare 1 Complementary output enable */
#define TIM_CCER_CC1NP_Pos              (3)
#define TIM_CCER_CC1NP_Msk              (0x01U << TIM_CCER_CC1NP_Pos) /*!< Capture/Compare 1 Complementary output Polarity */
#define TIM_CCER_CC2E_Pos               (4)
#define TIM_CCER_CC2E_Msk               (0x01U << TIM_CCER_CC2E_Pos)  /*!< Capture/Compare 2 output enable */
#define TIM_CCER_CC2P_Pos               (5)
#define TIM_CCER_CC2P_Msk               (0x01U << TIM_CCER_CC2P_Pos)  /*!< Capture/Compare 2 output Polarity */
#define TIM_CCER_CC2NE_Pos              (6)
#define TIM_CCER_CC2NE_Msk              (0x01U << TIM_CCER_CC2NE_Pos) /*!< Capture/Compare 2 Complementary output enable */
#define TIM_CCER_CC2NP_Pos              (7)
#define TIM_CCER_CC2NP_Msk              (0x01U << TIM_CCER_CC2NP_Pos) /*!< Capture/Compare 2 Complementary output Polarity */
#define TIM_CCER_CC3E_Pos               (8)
#define TIM_CCER_CC3E_Msk               (0x01U << TIM_CCER_CC3E_Pos)  /*!< Capture/Compare 3 output enable */
#define TIM_CCER_CC3P_Pos               (9)
#define TIM_CCER_CC3P_Msk               (0x01U << TIM_CCER_CC3P_Pos)  /*!< Capture/Compare 3 output Polarity */
#define TIM_CCER_CC3NE_Pos              (10)
#define TIM_CCER_CC3NE_Msk              (0x01U << TIM_CCER_CC3NE_Pos) /*!< Capture/Compare 3 Complementary output enable */
#define TIM_CCER_CC3NP_Pos              (11)
#define TIM_CCER_CC3NP_Msk              (0x01U << TIM_CCER_CC3NP_Pos) /*!< Capture/Compare 3 Complementary output Polarity */
#define TIM_CCER_CC4E_Pos               (12)
#define TIM_CCER_CC4E_Msk               (0x01U << TIM_CCER_CC4E_Pos)  /*!< Capture/Compare 4 output enable */
#define TIM_CCER_CC4P_Pos               (13)
#define TIM_CCER_CC4P_Msk               (0x01U << TIM_CCER_CC4P_Pos)  /*!< Capture/Compare 4 output Polarity */
#define TIM_CCER_CC4NE_Pos              (14)
#define TIM_CCER_CC4NE_Msk              (0x01U << TIM_CCER_CC4NE_Pos) /*!< Capture/Compare 4 Complementary output enable */
#define TIM_CCER_CC4NP_Pos              (15)
#define TIM_CCER_CC4NP_Msk              (0x01U << TIM_CCER_CC4NP_Pos) /*!< Capture/Compare 4 Complementary output Polarity */

/**
  * @brief TIM_CNT Register Bit Definition
  */
#define TIM_CNT_CNT                     (0xFFFFU)                     /*!< Counter Value */

/**
  * @brief TIM_PSC Register Bit Definition
  */
#define TIM_PSC_PSC                     (0xFFFFU)                     /*!< Prescaler Value */

/**
  * @brief TIM_ARR Register Bit Definition
  */
#define TIM_ARR_ARR                     (0xFFFFU)                     /*!< actual auto-reload Value */

/**
  * @brief TIM_RCR Register Bit Definition
  */
#define TIM_RCR_REP_Pos                 (0)
#define TIM_RCR_REP_Msk                 (0xFFU << TIM_RCR_REP_Pos)     /*!< Repetition Counter Value */

#define TIM_RCR_REP_CNT_Pos             (8)
#define TIM_RCR_REP_CNT_Msk             (0xFFU << TIM_RCR_REP_CNT_Pos) /*!< Repetition counter value of real-time writing */

/**
  * @brief TIM_CCR1 Register Bit Definition
  */
#define TIM_CCR1_CCR1                   (0xFFFFU)                      /*!< Capture/Compare 1 Value */

/**
  * @brief TIM_CCR2 Register Bit Definition
  */
#define TIM_CCR2_CCR2                   (0xFFFFU)                      /*!< Capture/Compare 2 Value */

/**
  * @brief TIM_CCR3 Register Bit Definition
  */
#define TIM_CCR3_CCR3                   (0xFFFFU)                      /*!< Capture/Compare 3 Value */

/**
  * @brief TIM_CCR4 Register Bit Definition
  */
#define TIM_CCR4_CCR4                   (0xFFFFU)                      /*!< Capture/Compare 4 Value */

/**
  * @brief TIM_BDTR Register Bit Definition
  */
#define TIM_BDTR_DTG_Pos                (0)
#define TIM_BDTR_DTG_Msk                (0xFFU << TIM_BDTR_DTG_Pos)  /*!< DTG[0:7] bits (Dead-Time Generator set-up) */
#define TIM_BDTR_DTG_0                  (0x01U << TIM_BDTR_DTG_Pos)  /*!< Bit 0 */
#define TIM_BDTR_DTG_1                  (0x02U << TIM_BDTR_DTG_Pos)  /*!< Bit 1 */
#define TIM_BDTR_DTG_2                  (0x04U << TIM_BDTR_DTG_Pos)  /*!< Bit 2 */
#define TIM_BDTR_DTG_3                  (0x08U << TIM_BDTR_DTG_Pos)  /*!< Bit 3 */
#define TIM_BDTR_DTG_4                  (0x10U << TIM_BDTR_DTG_Pos)  /*!< Bit 4 */
#define TIM_BDTR_DTG_5                  (0x20U << TIM_BDTR_DTG_Pos)  /*!< Bit 5 */
#define TIM_BDTR_DTG_6                  (0x40U << TIM_BDTR_DTG_Pos)  /*!< Bit 6 */
#define TIM_BDTR_DTG_7                  (0x80U << TIM_BDTR_DTG_Pos)  /*!< Bit 7 */
#define TIM_BDTR_LOCK_Pos               (8)
#define TIM_BDTR_LOCK_Msk               (0x03U << TIM_BDTR_LOCK_Pos) /*!< LOCK[1:0] bits (Lock Configuration) */
#define TIM_BDTR_LOCK_OFF               (0x00U << TIM_BDTR_LOCK_Pos) /*!< Lock Off */
#define TIM_BDTR_LOCK_1                 (0x01U << TIM_BDTR_LOCK_Pos) /*!< Lock Level 1 */
#define TIM_BDTR_LOCK_2                 (0x02U << TIM_BDTR_LOCK_Pos) /*!< Lock Level 2 */
#define TIM_BDTR_LOCK_3                 (0x03U << TIM_BDTR_LOCK_Pos) /*!< Lock Level 3 */
#define TIM_BDTR_OSSI_Pos               (10)
#define TIM_BDTR_OSSI_Msk               (0x01U << TIM_BDTR_OSSI_Pos) /*!< Off-State Selection for Idle mode */
#define TIM_BDTR_OSSR_Pos               (11)
#define TIM_BDTR_OSSR_Msk               (0x01U << TIM_BDTR_OSSR_Pos) /*!< Off-State Selection for Run mode */
#define TIM_BDTR_BKE_Pos                (12)
#define TIM_BDTR_BKE_Msk                (0x01U << TIM_BDTR_BKE_Pos)  /*!< Break enable */
#define TIM_BDTR_BKP_Pos                (13)
#define TIM_BDTR_BKP_Msk                (0x01U << TIM_BDTR_BKP_Pos)  /*!< Break Polarity */
#define TIM_BDTR_AOE_Pos                (14)
#define TIM_BDTR_AOE_Msk                (0x01U << TIM_BDTR_AOE_Pos)  /*!< Automatic Output enable */
#define TIM_BDTR_MOE_Pos                (15)
#define TIM_BDTR_MOE_Msk                (0x01U << TIM_BDTR_MOE_Pos)  /*!< Main Output enable */

#define TIM_BDTR_DOE_Pos                (16)
#define TIM_BDTR_DOE_Msk                (0x01U << TIM_BDTR_DOE_Pos)  /*!< Direct Output enable */

/**
  * @brief TIM_DCR Register Bit Definition
  */
#define TIM_DCR_DBA_Pos                 (0)
#define TIM_DCR_DBA_Msk                 (0x1FU << TIM_DCR_DBA_Pos) /*!< DBA[4:0] bits (DMA Base Address) */
#define TIM_DCR_DBA_0                   (0x01U << TIM_DCR_DBA_Pos) /*!< Bit 0 */
#define TIM_DCR_DBA_1                   (0x02U << TIM_DCR_DBA_Pos) /*!< Bit 1 */
#define TIM_DCR_DBA_2                   (0x04U << TIM_DCR_DBA_Pos) /*!< Bit 2 */
#define TIM_DCR_DBA_3                   (0x08U << TIM_DCR_DBA_Pos) /*!< Bit 3 */
#define TIM_DCR_DBA_4                   (0x10U << TIM_DCR_DBA_Pos) /*!< Bit 4 */
#define TIM_DCR_DBL_Pos                 (8)
#define TIM_DCR_DBL_Msk                 (0x1FU << TIM_DCR_DBL_Pos) /*!< DBL[4:0] bits (DMA Burst Length) */
#define TIM_DCR_DBL_0                   (0x01U << TIM_DCR_DBL_Pos) /*!< Bit 0 */
#define TIM_DCR_DBL_1                   (0x02U << TIM_DCR_DBL_Pos) /*!< Bit 1 */
#define TIM_DCR_DBL_2                   (0x04U << TIM_DCR_DBL_Pos) /*!< Bit 2 */
#define TIM_DCR_DBL_3                   (0x08U << TIM_DCR_DBL_Pos) /*!< Bit 3 */
#define TIM_DCR_DBL_4                   (0x10U << TIM_DCR_DBL_Pos) /*!< Bit 4 */

/**
  * @brief TIM_DMAR Register Bit Definition
  */
#define TIM_DMAR_DMAB                   (0xFFFFU)                  /*!< DMA register for burst accesses */

/**
  * @brief TIM_OR Register Bit Definition
  */
#define TIM_OR_ETR_RMP_Pos              (0)
#define TIM_OR_ETR_RMP_Msk              (0x03U << TIM_OR_ETR_RMP_Pos) /*!< ETR multiplexing */

#define TIM_OR_TI4_RMP_Pos              (6)
#define TIM_OR_TI4_RMP_Msk              (0x03U << TIM_OR_TI4_RMP_Pos)
#define TIM_OR_TI4_RMP_0                (0x00U << TIM_OR_TI4_RMP_Pos) /*!< CH4 GPIO or comparator input */
#define TIM_OR_TI4_RMP_1                (0x01U << TIM_OR_TI4_RMP_Pos) /*!< LSI clock input */
#define TIM_OR_TI4_RMP_2                (0x02U << TIM_OR_TI4_RMP_Pos) /*!< LSE clock input */

/**
  * @brief TIM_CCMR3 Register Bit Definition
  */
#define TIM_CCMR3_OC5PE_Pos             (3)
#define TIM_CCMR3_OC5PE_Msk             (0x01U << TIM_CCMR3_OC5PE_Pos) /*!< Output Compare 5 Preload enable */

/**
  * @brief TIM_CCR5 Register Bit Definition
  */
#define TIM_CCR5_CCR5                   (0xFFFFU)                      /*!< Capture/Compare 5 Value */

/**
  * @brief TIM_PDER Register Bit Definition
  */
#define TIM_PDER_CCDREPE_Pos            (0)
#define TIM_PDER_CCDREPE_Msk            (0x01U << TIM_PDER_CCDREPE_Pos)     /*!< DMA request flow enable */
#define TIM_PDER_CCR1SHIFTEN_Pos        (1)
#define TIM_PDER_CCR1SHIFTEN_Msk        (0x01U << TIM_PDER_CCR1SHIFTEN_Pos) /*!< CCR1 pwm shift enable */
#define TIM_PDER_CCR2SHIFTEN_Pos        (2)
#define TIM_PDER_CCR2SHIFTEN_Msk        (0x01U << TIM_PDER_CCR2SHIFTEN_Pos) /*!< CCR2 pwm shift enable */
#define TIM_PDER_CCR3SHIFTEN_Pos        (3)
#define TIM_PDER_CCR3SHIFTEN_Msk        (0x01U << TIM_PDER_CCR3SHIFTEN_Pos) /*!< CCR3 pwm shift enable */
#define TIM_PDER_CCR4SHIFTEN_Pos        (4)
#define TIM_PDER_CCR4SHIFTEN_Msk        (0x01U << TIM_PDER_CCR4SHIFTEN_Pos) /*!< CCR4 pwm shift enable */
#define TIM_PDER_CCR5SHIFTEN_Pos        (5)
#define TIM_PDER_CCR5SHIFTEN_Msk        (0x01U << TIM_PDER_CCR5SHIFTEN_Pos) /*!< CCR5 pwm shift enable */

/**
  * @brief TIM_CCR1FALL Register Bit Definition
  */
#define TIM_CCR1FALL_CCR1FALL           (0xFFFFU)                           /*!< Capture/compare value for ch1 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR2FALL Register Bit Definition
  */
#define TIM_CCR2FALL_CCR2FALL           (0xFFFFU)                           /*!< Capture/compare value for ch2 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR3FALL Register Bit Definition
  */
#define TIM_CCR3FALL_CCR3FALL           (0xFFFFU)                           /*!< Capture/compare value for ch3 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR4FALL Register Bit Definition
  */
#define TIM_CCR4FALL_CCR4FALL           (0xFFFFU)                           /*!< Capture/compare value for ch4 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR5FALL Register Bit Definition
  */
#define TIM_CCR5FALL_CCR5FALL           (0xFFFFU)                           /*!< Capture/compare value for ch5 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_BKINF Register Bit Definition
  */
#define TIM_BKINF_BKINFE_Pos            (0)
#define TIM_BKINF_BKINFE_Msk            (0x01U << TIM_BKINF_BKINFE_Pos)       /*!< Break input filter enable */
#define TIM_BKINF_BKINF_Pos             (1)
#define TIM_BKINF_BKINF_Msk             (0x0FU << TIM_BKINF_BKINF_Pos)        /*!< Break input filter */

#define TIM_BKINF_CSSBKIN_SEL_Pos       (5)
#define TIM_BKINF_CSSBKIN_SEL_Msk       (0x01U << TIM_BKINF_CSSBKIN_SEL_Pos)  /*!< CSS break input select */
#define TIM_BKINF_IOBKIN_SEL_Pos        (6)
#define TIM_BKINF_IOBKIN_SEL_Msk        (0x07U << TIM_BKINF_IOBKIN_SEL_Pos)   /*!< IO break input sel */

#define TIM_BKINF_COMPBKIN_SEL_Pos      (13)
#define TIM_BKINF_COMPBKIN_SEL_Msk      (0x03U << TIM_BKINF_COMPBKIN_SEL_Pos) /*!< COMP break input sel */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_uart.h inlined. */
/***********************************************************************************************************************
    @file     reg_uart.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_UART_H
#define __REG_UART_H

/* Files includes ------------------------------------------------------------*/


#if defined(__CC_ARM)
#pragma anon_unions
#endif

/**
  * @brief UART Base Address Definition
  */
#define UART1_BASE                      (APB2PERIPH_BASE + 0x3800) /*!< Base Address: 0x40013800 */
#define UART2_BASE                      (APB1PERIPH_BASE + 0x4400) /*!< Base Address: 0x40004400 */
#define UART3_BASE                      (APB1PERIPH_BASE + 0x4800) /*!< Base Address: 0x40004800 */
#define UART4_BASE                      (APB1PERIPH_BASE + 0x4C00) /*!< Base Address: 0x40004C00 */

/**
  * @brief UART Register Structure Definition
  */
typedef struct
{
    __IO uint32_t TDR;                 /*!< Transmit Data Register,                        offset: 0x00 */
    __IO uint32_t RDR;                 /*!< Receive Data Register,                         offset: 0x04 */
    __IO uint32_t CSR;                 /*!< Current Status Register,                       offset: 0x08 */
    __IO uint32_t ISR;                 /*!< Interrupt Status Register,                     offset: 0x0C */
    __IO uint32_t IER;                 /*!< Interrupt Enable Register,                     offset: 0x10 */
    __IO uint32_t ICR;                 /*!< Interrupt Clear Register,                      offset: 0x14 */
    __IO uint32_t GCR;                 /*!< Global Control Register,                       offset: 0x18 */
    __IO uint32_t CCR;                 /*!< Config Control Register,                       offset: 0x1C */
    __IO uint32_t BRR;                 /*!< Baud Rate Register,                            offset: 0x20 */
    __IO uint32_t FRA;                 /*!< Fraction Register,                             offset: 0x24 */
    __IO uint32_t RXADDR;              /*!< Receive Address Register,                      offset: 0x28 */
    __IO uint32_t RXMASK;              /*!< Receive Address Mask Register,                 offset: 0x2C */
    __IO uint32_t SCR;                 /*!< Smart Card Register,                           offset: 0x30 */
    __IO uint32_t IDLR;                /*!< Data length register                           offset: 0x34 */
    __IO uint32_t ABRCR;               /*!< automatic Baud rate control delivery           offset: 0x38 */
    __IO uint32_t IRDA;                /*!< Infrared function control register             offset: 0x3C */
} UART_TypeDef;

/**
  * @brief UART type pointer Definition
  */
#define UART1                           ((UART_TypeDef *)UART1_BASE)
#define UART2                           ((UART_TypeDef *)UART2_BASE)
#define UART3                           ((UART_TypeDef *)UART3_BASE)
#define UART4                           ((UART_TypeDef *)UART4_BASE)

/**
  * @brief UART_TDR Register Bit Definition
  */
#define UART_TDR_TXREG_Pos              (0)
#define UART_TDR_TXREG                  (0x1FFU << UART_TDR_TXREG_Pos) /*!< Transmit data register */

/**
  * @brief UART_RDR Register Bit Definition
  */
#define UART_RDR_RXREG_Pos              (0)
#define UART_RDR_RXREG                  (0x1FFU << UART_RDR_RXREG_Pos) /*!< Receive data register */

/**
  * @brief UART_CSR Register Bit Definition
  */
#define UART_CSR_TXC_Pos                (0)
#define UART_CSR_TXC                    (0x01U << UART_CSR_TXC_Pos)    /*!< Transmit complete flag bit */
#define UART_CSR_RXAVL_Pos              (1)
#define UART_CSR_RXAVL                  (0x01U << UART_CSR_RXAVL_Pos)  /*!< Receive valid data flag bit */
#define UART_CSR_TXFULL_Pos             (2)
#define UART_CSR_TXFULL                 (0x01U << UART_CSR_TXFULL_Pos) /*!< Transmit buffer full flag bit */
#define UART_CSR_TXEPT_Pos              (3)
#define UART_CSR_TXEPT                  (0x01U << UART_CSR_TXEPT_Pos)  /*!< Transmit buffer empty flag bit */

/**
  * @brief UART_ISR Register Bit Definition
  */
#define UART_ISR_TX_INTF_Pos            (0)
#define UART_ISR_TX_INTF                (0x01U << UART_ISR_TX_INTF_Pos)     /*!< Transmit buffer empty interrupt flag bit */
#define UART_ISR_RX_INTF_Pos            (1)
#define UART_ISR_RX_INTF                (0x01U << UART_ISR_RX_INTF_Pos)     /*!< Receive valid data interrupt flag bit */

#define UART_ISR_TXC_INTF_Pos           (2)
#define UART_ISR_TXC_INTF               (0x01U << UART_ISR_TXC_INTF_Pos)    /*!< Transmit complete interrupt flag bit */

#define UART_ISR_RXOERR_INTF_Pos        (3)
#define UART_ISR_RXOERR_INTF            (0x01U << UART_ISR_RXOERR_INTF_Pos) /*!< Receive overflow error interrupt flag bit */
#define UART_ISR_RXPERR_INTF_Pos        (4)
#define UART_ISR_RXPERR_INTF            (0x01U << UART_ISR_RXPERR_INTF_Pos) /*!< Parity error interrupt flag bit */
#define UART_ISR_RXFERR_INTF_Pos        (5)
#define UART_ISR_RXFERR_INTF            (0x01U << UART_ISR_RXFERR_INTF_Pos) /*!< Frame error interrupt flag bit */
#define UART_ISR_RXBRK_INTF_Pos         (6)
#define UART_ISR_RXBRK_INTF             (0x01U << UART_ISR_RXBRK_INTF_Pos)  /*!< Receive frame break interrupt flag bit */

#define UART_ISR_TXBRK_INTF_Pos         (7)
#define UART_ISR_TXBRK_INTF             (0x01U << UART_ISR_TXBRK_INTF_Pos)  /*!< Transmit Break Frame Interrupt Flag Bit */
#define UART_ISR_RXB8_INTF_Pos          (8)
#define UART_ISR_RXB8_INTF              (0x01U << UART_ISR_RXB8_INTF_Pos)   /*!< Receive Bit 8 Interrupt Flag Bit */

#define UART_ISR_RXIDLE_INTF_Pos        (9)
#define UART_ISR_RXIDLE_INTF            (0x01U << UART_ISR_RXIDLE_INTF_Pos) /*!< Receive IDLE Frame Interrupt flag Bit */
#define UART_ISR_ABREND_INTF_Pos        (10)
#define UART_ISR_ABREND_INTF            (0x01U << UART_ISR_ABREND_INTF_Pos) /*!< Auto baud rate end interrupt flag bit */
#define UART_ISR_ABRERR_INTF_Pos        (11)
#define UART_ISR_ABRERR_INTF            (0x01U << UART_ISR_ABRERR_INTF_Pos) /*!< Auto baud rate error interrupt flag bit */

/**
  * @brief UART_IER Register Bit Definition
  */
#define UART_IER_TX_IEN_Pos             (0)
#define UART_IER_TX_IEN                 (0x01U << UART_IER_TX_IEN_Pos)     /*!< Transmit buffer empty interrupt enable bit */
#define UART_IER_RX_IEN_Pos             (1)
#define UART_IER_RX_IEN                 (0x01U << UART_IER_RX_IEN_Pos)     /*!< Receive buffer interrupt enable bit */

#define UART_IER_TXC_IEN_Pos            (2)
#define UART_IER_TXC_IEN                (0x01U << UART_IER_TXC_IEN_Pos)    /*!< Transmit complete interrupt enable bit */

#define UART_IER_RXOERR_IEN_Pos         (3)
#define UART_IER_RXOERR_IEN             (0x01U << UART_IER_RXOERR_IEN_Pos) /*!< Receive overflow error interrupt enable bit */
#define UART_IER_RXPERR_IEN_Pos         (4)
#define UART_IER_RXPERR_IEN             (0x01U << UART_IER_RXPERR_IEN_Pos) /*!< Parity error interrupt enable bit */
#define UART_IER_RXFERR_IEN_Pos         (5)
#define UART_IER_RXFERR_IEN             (0x01U << UART_IER_RXFERR_IEN_Pos) /*!< Frame error interrupt enable bit */
#define UART_IER_RXBRK_IEN_Pos          (6)
#define UART_IER_RXBRK_IEN              (0x01U << UART_IER_RXBRK_IEN_Pos)  /*!< Receive frame break interrupt enable bit */

#define UART_IER_TXBRK_IEN_Pos          (7)
#define UART_IER_TXBRK_IEN              (0x01U << UART_IER_TXBRK_IEN_Pos)  /*!< Transmit Break Frame Interrupt Enable Bit */
#define UART_IER_RXB8_IEN_Pos           (8)
#define UART_IER_RXB8_IEN               (0x01U << UART_IER_RXB8_IEN_Pos)   /*!< Receive Bit 8 Interrupt Enable Bit */

#define UART_IER_RXIDLE_IEN_Pos         (9)
#define UART_IER_RXIDLE_IEN             (0x01U << UART_IER_RXIDLE_IEN_Pos) /*!< Receive IDLE Frame Interrupt enable bit */
#define UART_IER_ABREND_IEN_Pos         (10)
#define UART_IER_ABREND_IEN             (0x01U << UART_IER_ABREND_IEN_Pos) /*!< Auto baud rate end enable bit */
#define UART_IER_ABRERR_IEN_Pos         (11)
#define UART_IER_ABRERR_IEN             (0x01U << UART_IER_ABRERR_IEN_Pos) /*!< Auto baud rate error enable bit */

/**
  * @brief UART_ICR Register Bit Definition
  */
#define UART_ICR_TX_ICLR_Pos            (0)
#define UART_ICR_TX_ICLR                (0x01U << UART_ICR_TX_ICLR_Pos)     /*!< Transmit buffer empty interrupt clear bit */
#define UART_ICR_RX_ICLR_Pos            (1)
#define UART_ICR_RX_ICLR                (0x01U << UART_ICR_RX_ICLR_Pos)     /*!< Receive interrupt clear bit */

#define UART_ICR_TXC_ICLR_Pos           (2)
#define UART_ICR_TXC_ICLR               (0x01U << UART_ICR_TXC_ICLR_Pos)    /*!< Transmit complete interrupt clear bit */

#define UART_ICR_RXOERR_ICLR_Pos        (3)
#define UART_ICR_RXOERR_ICLR            (0x01U << UART_ICR_RXOERR_ICLR_Pos) /*!< Receive overflow error interrupt clear bit */
#define UART_ICR_RXPERR_ICLR_Pos        (4)
#define UART_ICR_RXPERR_ICLR            (0x01U << UART_ICR_RXPERR_ICLR_Pos) /*!< Parity error interrupt clear bit */

#define UART_ICR_RXFERR_ICLR_Pos        (5)
#define UART_ICR_RXFERR_ICLR            (0x01U << UART_ICR_RXFERR_ICLR_Pos) /*!< Frame error interrupt clear bit */
#define UART_ICR_RXBRK_ICLR_Pos         (6)
#define UART_ICR_RXBRK_ICLR             (0x01U << UART_ICR_RXBRK_ICLR_Pos)  /*!< Receive frame break interrupt clear bit */

#define UART_ICR_TXBRK_ICLR_Pos         (7)
#define UART_ICR_TXBRK_ICLR             (0x01U << UART_ICR_TXBRK_ICLR_Pos)  /*!< Transmit Break Frame Interrupt clear Bit */
#define UART_ICR_RXB8_ICLR_Pos          (8)
#define UART_ICR_RXB8_ICLR              (0x01U << UART_ICR_RXB8_ICLR_Pos)   /*!< Receive Bit 8 Interrupt clear Bit */

#define UART_ICR_RXIDLE_ICLR_Pos        (9)
#define UART_ICR_RXIDLE_ICLR            (0x01U << UART_ICR_RXIDLE_ICLR_Pos) /*!< Receive IDLE Frame Interrupt clear Bit */
#define UART_ICR_ABREND_ICLR_Pos        (10)
#define UART_ICR_ABREND_ICLR            (0x01U << UART_ICR_ABREND_ICLR_Pos) /*!< Auto baud rate end clear bit */
#define UART_ICR_ABRERR_ICLR_Pos        (11)
#define UART_ICR_ABRERR_ICLR            (0x01U << UART_ICR_ABRERR_ICLR_Pos) /*!< Auto baud rate error clear bit */

/**
  * @brief UART_GCR Register Bit Definition
  */
#define UART_GCR_UARTEN_Pos             (0)
#define UART_GCR_UARTEN                 (0x01U << UART_GCR_UARTEN_Pos)     /*!< UART mode selection bit */
#define UART_GCR_DMAMODE_Pos            (1)
#define UART_GCR_DMAMODE                (0x01U << UART_GCR_DMAMODE_Pos)    /*!< DMA mode selection bit */
#define UART_GCR_AUTOFLOWEN_Pos         (2)
#define UART_GCR_AUTOFLOWEN_Msk         (0x01U << UART_GCR_AUTOFLOWEN_Pos) /*!< Automatic flow control enable bit */
#define UART_GCR_RXEN_Pos               (3)
#define UART_GCR_RXEN_Msk               (0x01U << UART_GCR_RXEN_Pos)       /*!< Enable receive */
#define UART_GCR_TXEN_Pos               (4)
#define UART_GCR_TXEN_Msk               (0x01U << UART_GCR_TXEN_Pos)       /*!< Enable transmit */

#define UART_GCR_SELB8_Pos              (7)
#define UART_GCR_SELB8                  (0x01U << UART_GCR_SELB8_Pos)      /*!< UART mode selection bit */
#define UART_GCR_SWAP_Pos               (8)
#define UART_GCR_SWAP                   (0x01U << UART_GCR_SWAP_Pos)       /*!< DMA mode selection bit */
#define UART_GCR_RXTOG_Pos              (9)
#define UART_GCR_RXTOG                  (0x01U << UART_GCR_RXTOG_Pos)      /*!< Automatic flow control enable bit */
#define UART_GCR_TXTOG_Pos              (10)
#define UART_GCR_TXTOG                  (0x01U << UART_GCR_TXTOG_Pos)      /*!< Enable receive */

/**
  * @brief UART_CCR Register Bit Definition
  */
#define UART_CCR_PEN_Pos                (0)
#define UART_CCR_PEN_Msk                (0x01U << UART_CCR_PEN_Pos)   /*!< Parity enable bit */
#define UART_CCR_PSEL_Pos               (1)
#define UART_CCR_PSEL_Msk               (0x01U << UART_CCR_PSEL_Pos)  /*!< Parity selection bit */

#define UART_CCR_SPB0_Pos               (2)
#define UART_CCR_SPB0_Msk               (0x01U << UART_CCR_SPB0_Pos)  /*!< Stop bit 0 selection */

#define UART_CCR_BRK_Pos                (3)
#define UART_CCR_BRK                    (0x01U << UART_CCR_BRK_Pos)   /*!< UART transmit frame break */
#define UART_CCR_CHAR_Pos               (4)
#define UART_CCR_CHAR_Msk               (0x03U << UART_CCR_CHAR_Pos)  /*!< UART width bit */

#define UART_CCR_SPB1_Pos               (6)
#define UART_CCR_SPB1_Msk               (0x01U << UART_CCR_SPB1_Pos)  /*!< Stop bit 1 selection */
#define UART_CCR_B8RXD_Pos              (7)
#define UART_CCR_B8RXD_Msk              (0x01U << UART_CCR_B8RXD_Pos) /*!< Synchronous frame receive */
#define UART_CCR_B8TXD_Pos              (8)
#define UART_CCR_B8TXD                  (0x01U << UART_CCR_B8TXD_Pos) /*!< Synchronous frame transmit */
#define UART_CCR_B8POL_Pos              (9)
#define UART_CCR_B8POL_Msk              (0x01U << UART_CCR_B8POL_Pos) /*!< Synchronous frame polarity control bit */
#define UART_CCR_B8TOG_Pos              (10)
#define UART_CCR_B8TOG                  (0x01U << UART_CCR_B8TOG_Pos) /*!< Synchronous frame auto toggle bit */
#define UART_CCR_B8EN_Pos               (11)
#define UART_CCR_B8EN                   (0x01U << UART_CCR_B8EN_Pos)  /*!< Synchronous frame enable bit */
#define UART_CCR_RWU_Pos                (12)
#define UART_CCR_RWU                    (0x01U << UART_CCR_RWU_Pos)   /*!< Receive wake up method */
#define UART_CCR_WAKE_Pos               (13)
#define UART_CCR_WAKE_Msk               (0x01U << UART_CCR_WAKE_Pos)  /*!< Wake up method */

#define UART_CCR_LIN_Pos                (14)
#define UART_CCR_LIN                    (0x01U << UART_CCR_LIN_Pos)   /*!< UART LIN enable bit */

/**
  * @brief UART_BRR Register Bit Definition
  */
#define UART_BRR_DIV_MANTISSA_Pos       (0)
#define UART_BRR_DIV_MANTISSA           (0xFFFFU << UART_BRR_DIV_MANTISSA_Pos) /*!< UART DIV MANTISSA */

/**
  * @brief UART_FRA Register Bit Definition
  */
#define UART_FRA_DIV_FRACTION_Pos       (0)
#define UART_FRA_DIV_FRACTION           (0x0FU << UART_FRA_DIV_FRACTION_Pos) /*!< UART DIV FRACTION */

/**
  * @brief UART_RXADDR Register Bit Definition
  */
#define UART_RXADDR_RXADDR_Pos          (0)
#define UART_RXADDR_RXADDR_Msk          (0xFFU << UART_RXADDR_RXADDR_Pos) /*!< Synchronous frame match address */

/**
  * @brief UART_RXMASK Register Bit Definition
  */
#define UART_RXMASK_RXMASK_Pos          (0)
#define UART_RXMASK_RXMASK_Msk          (0xFFU << UART_RXMASK_RXMASK_Pos) /*!< Synchronous frame match address mask */

/**
  * @brief UART_SCR Register Bit Definition
  */
#define UART_SCR_SCEN_Pos               (0)
#define UART_SCR_SCEN                   (0x01U << UART_SCR_SCEN_Pos)   /*!< ISO7816 enable bit */
#define UART_SCR_SCAEN_Pos              (1)
#define UART_SCR_SCAEN                  (0x01U << UART_SCR_SCAEN_Pos)  /*!< ISO7816 check auto answer bit */
#define UART_SCR_NACK_Pos               (2)
#define UART_SCR_NACK                   (0x01U << UART_SCR_NACK_Pos)   /*!< Master receive frame answer bit */
#define UART_SCR_SCFCNT_Pos             (4)
#define UART_SCR_SCFCNT_Msk             (0xFFU << UART_SCR_SCFCNT_Pos) /*!< ISO7816 protection counter bit */
#define UART_SCR_HDSEL_Pos              (12)
#define UART_SCR_HDSEL                  (0x01U << UART_SCR_HDSEL_Pos)  /*!< Single-line half-duplex mode selection bit */

/**
  * @brief UART_IDLR Register Bit Definition
  */
#define UART_IDLR_IDLR_Pos              (0)
#define UART_IDLR_IDLR_Msk              (0xFFFFU << UART_IDLR_IDLR_Pos) /*!< Idle data length */

/**
  * @brief UART_ABRCR Register Bit Definition
  */
#define UART_ABRCR_ABREN_Pos            (0)
#define UART_ABRCR_ABREN                (0x01U << UART_ABRCR_ABREN_Pos)       /*!< Automatic baud rate enable */
#define UART_ABRCR_ABR_BITCNT_Pos       (1)
#define UART_ABRCR_ABR_BITCNT           (0x03U << UART_ABRCR_ABR_BITCNT_Pos)  /*!< Automatic baud rate length detection 8 */
#define UART_ABRCR_ABR_BITCNT_MODE0     (0x00U << UART_ABRCR_ABR_BITCNT_Pos)  /*!< Automatic baud rate length detection 1 */
#define UART_ABRCR_ABR_BITCNT_MODE1     (0x01U << UART_ABRCR_ABR_BITCNT_Pos)  /*!< Automatic baud rate length detection 2 */
#define UART_ABRCR_ABR_BITCNT_MODE2     (0x02U << UART_ABRCR_ABR_BITCNT_Pos)  /*!< Automatic baud rate length detection 4 */
#define UART_ABRCR_ABR_BITCNT_MODE3     (0x03U << UART_ABRCR_ABR_BITCNT_Pos)  /*!< Automatic baud rate length detection 8 */
#define UART_ABRCR_FORMER_EDGE_Pos      (3)
#define UART_ABRCR_FORMER_EDGE          (0x01U << UART_ABRCR_FORMER_EDGE_Pos) /*!< Automatically select the rising edge of the previous edge of the baud rate */
#define UART_ABRCR_LATTER_EDGE_Pos      (4)
#define UART_ABRCR_LATTER_EDGE          (0x01U << UART_ABRCR_LATTER_EDGE_Pos) /*!< Automatic baud rate after one edge selection rising edge */

/**
  * @brief UART_IRDA Register Bit Definition
  */
#define UART_IRDA_SIREN_Pos            (0)
#define UART_IRDA_SIREN                (0x01U << UART_IRDA_SIREN_Pos)   /*!< IrDA mode enable */
#define UART_IRDA_SIRLP_Pos            (1)
#define UART_IRDA_SIRLP                (0x01U << UART_IRDA_SIRLP_Pos)   /*!< IrDA low_power */

#define UART_IRDA_PSC_REG_Pos          (8)
#define UART_IRDA_PSC_REG_Msk          (0xFFU << UART_IRDA_PSC_REG_Pos) /*!< Prescaler value */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_usart.h inlined. */
/*
 *******************************************************************************
    @file     reg_uart.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
 *******************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

    Redistribution and use in source and binary forms, with or without
    modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice,
       this list of conditions and the following disclaimer in the documentation
       and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its
       contributors may be used to endorse or promote products derived from this
       software without specific prior written permission.

    THE EXISTING FIRMWARE IS ONLY FOR REFERENCE, WHICH IS DESIGNED TO PROVIDE
    CUSTOMERS WITH CODING INFORMATION ABOUT THEIR PRODUCTS SO THEY CAN SAVE
    TIME. THEREFORE, MINDMOTION SHALL NOT BE LIABLE FOR ANY DIRECT, INDIRECT OR
    CONSEQUENTIAL DAMAGES ABOUT ANY CLAIMS ARISING OUT OF THE CONTENT OF SUCH
    HARDWARE AND/OR THE USE OF THE CODING INFORMATION CONTAINED HEREIN IN
    CONNECTION WITH PRODUCTS MADE BY CUSTOMERS.

    <H2><CENTER>&COPY; COPYRIGHT MINDMOTION </CENTER></H2>
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_USART_H
#define __REG_USART_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief UART Base Address Definition
  */
#define USART1_BASE                      (APB2PERIPH_BASE + 0xC00) /*!< Base Address: 0x40010C00 */

/**
  * @brief USART Register Structure Definition
  */
typedef struct
{
    __IO uint32_t SR;                  /*!< Status register,                     offset: 0x00 */
    __IO uint32_t DR;                  /*!< Data sending and receiving register, offset: 0x04 */
    __IO uint32_t BRR;                 /*!< Baud rate control register,          offset: 0x08 */
    __IO uint32_t CR1;                 /*!< Control register 1,                  offset: 0x0C */
    __IO uint32_t CR2;                 /*!< Control register 2,                  offset: 0x10 */
    __IO uint32_t CR3;                 /*!< Control register 3,                  offset: 0x14 */
    __IO uint32_t GTPR;                /*!< Guard time and prescaler register,   offset: 0x18 */
    __IO uint32_t WADR;                /*!< Wakeup address register,             offset: 0x1C */
} USART_TypeDef;

/**
  * @brief UART type pointer Definition
  */
#define USART1                           ((USART_TypeDef *)USART1_BASE)

/**
  * @brief USART_SR Register Bit Definition
  */
#define USART_SR_PE_Pos                  (0)
#define USART_SR_PE_Msk                  (0x01U << USART_SR_PE_Pos)     /*!< Parity error */
#define USART_SR_FE_Pos                  (1)
#define USART_SR_FE_Msk                  (0x01U << USART_SR_FE_Pos)     /*!< Framing error*/
#define USART_SR_NF_Pos                  (2)
#define USART_SR_NF_Msk                  (0x01U << USART_SR_NF_Pos)     /*!< Noise detected flag */
#define USART_SR_ORE_Pos                 (3)
#define USART_SR_ORE_Msk                 (0x01U << USART_SR_ORE_Pos)    /*!< Overrun error */
#define USART_SR_IDLE_Pos                (4)
#define USART_SR_IDLE_Msk                (0x01U << USART_SR_IDLE_Pos)   /*!< IDLE frame detected */
#define USART_SR_RXNE_Pos                (5)
#define USART_SR_RXNE_Msk                (0x01U << USART_SR_RXNE_Pos)   /*!< Read data register not empty */
#define USART_SR_TC_Pos                  (6)
#define USART_SR_TC_Msk                  (0x01U << USART_SR_TC_Pos)     /*!< Transmission complete */
#define USART_SR_TXE_Pos                 (7)
#define USART_SR_TXE_Msk                 (0x01U << USART_SR_TXE_Pos)    /*!< Transmit data register Empty */
#define USART_SR_LBD_Pos                 (8)
#define USART_SR_LBD                     (0x01U << USART_SR_LBD_Pos)    /*!< LIN break detection flag */
#define USART_SR_CTS_Pos                 (9)
#define USART_SR_CTS_Msk                 (0x01U << USART_SR_CTS_Pos)    /*!< CTS mark*/
#define USART_SR_ATBRRC_Pos              (10)
#define USART_SR_ATBRRC                  (0x01U << USART_SR_ATBRRC_Pos) /*!< Automatic baud rate adaption complete flag */
#define USART_SR_MPRID_Pos               (11)
#define USART_SR_MPRID                   (0x01U << USART_SR_MPRID_Pos)  /*!< Multiprocessor receive ID flag */
#define USART_SR_BE_Pos                  (12)
#define USART_SR_BE                      (0x01U << USART_SR_BE_Pos)     /*!< LIN bus error flag */

/**
  * @brief USART_DR Register Bit Definition
  */
#define USART_DR_DR_Pos                  (0)
#define USART_DR_DR                      (0x1FFU << USART_DR_DR_Pos)  /*!< Send/Receive data register */
#define USART_DR_MPID_Pos                (9)
#define USART_DR_MPID                    (0x01U << USART_DR_MPID_Pos) /*!< Multiprocessor mode ID */

/**
  * @brief USART_BRR Register Bit Definition
  */
#define USART_BRR_FFD_Pos                (0)
#define USART_BRR_FFD                    (0x0FU << USART_BRR_FFD_Pos)   /*!< Fraction frequency division of baudrate */

#define USART_BRR_MFD_Pos                (4)
#define USART_BRR_MFD                    (0xFFFFU << USART_BRR_MFD_Pos) /*!< Mantissa frequency division of baudrate */

/**
  * @brief USART_CR1 Register Bit Definition
  */
#define USART_CR1_SBK_Pos                (0)
#define USART_CR1_SBK                    (0x01U << USART_CR1_SBK_Pos)     /*!< Send break */
#define USART_CR1_RWU_Pos                (1)
#define USART_CR1_RWU                    (0x01U << USART_CR1_RWU_Pos)     /*!< Receiver wakeup */
#define USART_CR1_RE_Pos                 (2)
#define USART_CR1_RE_Msk                 (0x01U << USART_CR1_RE_Pos)      /*!< Receiver enable */
#define USART_CR1_TE_Pos                 (3)
#define USART_CR1_TE_Msk                 (0x01U << USART_CR1_TE_Pos)      /*!< Transmitter enable */
#define USART_CR1_IDLEIEN_Pos            (4)
#define USART_CR1_IDLEIEN                (0x01U << USART_CR1_IDLEIEN_Pos) /*!< IDLE interrupt enable */
#define USART_CR1_RXNEIEN_Pos            (5)
#define USART_CR1_RXNEIEN                (0x01U << USART_CR1_RXNEIEN_Pos) /*!< RXNE interrupt enable */
#define USART_CR1_TCIEN_Pos              (6)
#define USART_CR1_TCIEN                  (0x01U << USART_CR1_TCIEN_Pos)   /*!< Transmission complete Interrupt enable */
#define USART_CR1_TXEIEN_Pos             (7)
#define USART_CR1_TXEIEN                 (0x01U << USART_CR1_TXEIEN_Pos)  /*!< TXE interrupt enable */
#define USART_CR1_PEIEN_Pos              (8)
#define USART_CR1_PEIEN                  (0x01U << USART_CR1_PEIEN_Pos)   /*!< PE interrupt enable */
#define USART_CR1_PS_Pos                 (9)
#define USART_CR1_PS_Msk                 (0x01U << USART_CR1_PS_Pos)      /*!< Check mode */
#define USART_CR1_PCE_Pos                (10)
#define USART_CR1_PCE_Msk                (0x01U << USART_CR1_PCE_Pos)     /*!< Parity control enable */
#define USART_CR1_WAKE_Pos               (11)
#define USART_CR1_WAKE_Msk               (0x01U << USART_CR1_WAKE_Pos)    /*!< Wakeup method */
#define USART_CR1_DL_Pos                 (12)
#define USART_CR1_DL_Msk                 (0x01U << USART_CR1_DL_Pos)      /*!< Data length */
#define USART_CR1_UE_Pos                 (13)
#define USART_CR1_UE                     (0x01U << USART_CR1_UE_Pos)      /*!< USART enable */
#define USART_CR1_MPE_Pos                (14)
#define USART_CR1_MPE                    (0x01U << USART_CR1_MPE_Pos)     /*!< Multiprocessor function enable bit */
#define USART_CR1_OVER8_Pos              (15)
#define USART_CR1_OVER8                  (0x01U << USART_CR1_OVER8_Pos)   /*! Oversampling mode */
#define USART_CR1_MLS_Pos                (16)
#define USART_CR1_MLS_Msk                (0x01U << USART_CR1_MLS_Pos)     /*!< MSB\LSB Mode selection bit */
#define USART_CR1_SAS_Pos                (17)
#define USART_CR1_SAS_Msk                (0x01U << USART_CR1_SAS_Pos)     /*!< synchronous/asynchronous mode selection */

/**
  * @brief USART_CR2 Register Bit Definition
  */
#define USART_CR2_BEEN_Pos               (0)
#define USART_CR2_BEEN                   (0x01U << USART_CR2_BEEN_Pos)      /*!< LIN bus error detection enable bit */
#define USART_CR2_BEIEN_Pos              (1)
#define USART_CR2_BEIEN                  (0x01U << USART_CR2_BEIEN_Pos)     /*!< LIN bus error interrupt enable bit */

#define USART_CR2_ATBRRE_Pos             (3)
#define USART_CR2_ATBRRE                 (0x01U << USART_CR2_ATBRRE_Pos)    /*!< AuTo baudRate enable */
#define USART_CR2_ATBRRCIEN_Pos          (4)
#define USART_CR2_ATBRRCIEN              (0x01U << USART_CR2_ATBRRCIEN_Pos) /*!< Auto baud rate complete interrupt enable */
#define USART_CR2_LBDL_Pos               (5)
#define USART_CR2_LBDL_Msk               (0x01U << USART_CR2_LBDL_Pos)      /*!< LIN break detection length */
#define USART_CR2_LBDIEN_Pos             (6)
#define USART_CR2_LBDIEN                 (0x01U << USART_CR2_LBDIEN_Pos)    /*!< LIN break detection interrupt enable */

#define USART_CR2_CPHA_Pos               (9)
#define USART_CR2_CPHA_Msk               (0x01U << USART_CR2_CPHA_Pos)      /*!< Clock PHAse */
#define USART_CR2_CPOL_Pos               (10)
#define USART_CR2_CPOL_Msk               (0x01U << USART_CR2_CPOL_Pos)      /*!< Clock POLarity */
#define USART_CR2_CLKEN_Pos              (11)
#define USART_CR2_CLKEN_Msk              (0x01U << USART_CR2_CLKEN_Pos)     /*!< Clock enable */
#define USART_CR2_STOP_Pos               (12)
#define USART_CR2_STOP_Msk               (0x03U << USART_CR2_STOP_Pos)      /*!< STOP bit */
#define USART_CR2_STOP_0                 (0x00U << USART_CR2_STOP_Pos)      /*!< 1 STOP bit */
#define USART_CR2_STOP_1                 (0x01U << USART_CR2_STOP_Pos)      /*!< Reserved */
#define USART_CR2_STOP_2                 (0x02U << USART_CR2_STOP_Pos)      /*!< 2 STOP bit */
#define USART_CR2_STOP_3                 (0x03U << USART_CR2_STOP_Pos)      /*!< Reserved */
#define USART_CR2_LINEN_Pos              (14)
#define USART_CR2_LINEN_Msk              (0x01U << USART_CR2_LINEN_Pos)     /*!< LIN mode enable */
#define USART_CR2_SWAP_Pos               (15)
#define USART_CR2_SWAP                   (0x01U << USART_CR2_SWAP_Pos)      /*!< The input and output pins are swapped */

/**
  * @brief USART_CR3 Register Bit Definition
  */
#define USART_CR3_ERRIEN_Pos             (0)
#define USART_CR3_ERRIEN_Msk             (0x01U << USART_CR3_ERRIEN_Pos)  /*!< Error interrupt enable */
#define USART_CR3_IRDAEN_Pos             (1)
#define USART_CR3_IRDAEN_Msk             (0x01U << USART_CR3_IRDAEN_Pos)  /*!< IrDA mode enable */
#define USART_CR3_IRLP_Pos               (2)
#define USART_CR3_IRLP_Msk               (0x01U << USART_CR3_IRLP_Pos)    /*!< IrDA low power */
#define USART_CR3_HDSEL_Pos              (3)
#define USART_CR3_HDSEL_Msk              (0x01U << USART_CR3_HDSEL_Pos)   /*!< Half-duplex selection */
#define USART_CR3_NACK_Pos               (4)
#define USART_CR3_NACK                   (0x01U << USART_CR3_NACK_Pos)    /*!< Smartcard NACK enable */
#define USART_CR3_SCEN_Pos               (5)
#define USART_CR3_SCEN_Msk               (0x01U << USART_CR3_SCEN_Pos)    /*!< Smartcard mode enable */
#define USART_CR3_DMAMODE_Pos            (6)
#define USART_CR3_DMAMODE                (0x01U << USART_CR3_DMAMODE_Pos) /*!< DMA mode enable bit */

#define USART_CR3_RTSE_Pos               (8)
#define USART_CR3_RTSE_Msk               (0x01U << USART_CR3_RTSE_Pos)    /*!< RTS enable */
#define USART_CR3_CTSE_Pos               (9)
#define USART_CR3_CTSE_Msk               (0x01U << USART_CR3_CTSE_Pos)    /*!< CTS enable */
#define USART_CR3_CTSIEN_Pos             (10)
#define USART_CR3_CTSIEN                 (0x01U << USART_CR3_CTSIEN_Pos)  /*!< CTS interrupt enable */
#define USART_CR3_ONEBIT_Pos             (11)
#define USART_CR3_ONEBIT                 (0x01U << USART_CR3_ONEBIT_Pos)  /*!< One sample bit method enable */
#define USART_CR3_SOVER_Pos              (12)
#define USART_CR3_SOVER                  (0x07U << USART_CR3_SOVER_Pos)   /*!< Smartcard oversampling */

#define USART_CR3_CKINE_Pos              (16)
#define USART_CR3_CKINE_Msk              (0x01U << USART_CR3_CKINE_Pos)   /*!< Clock input permission in synchronous mode */

#define USART_CR3_RXTOG_Pos              (28)
#define USART_CR3_RXTOG                  (0x01U << USART_CR3_RXTOG_Pos)   /*!< Receiving reverse bit */
#define USART_CR3_TXTOG_Pos              (29)
#define USART_CR3_TXTOG                  (0x01U << USART_CR3_TXTOG_Pos)   /*!< Transmit toggle bit */

/**
  * @brief  USART_GTPR Register Bit Definition
  */
#define USART_GTPR_PSC_Pos               (0)
#define USART_GTPR_PSC_Msk               (0xFFU << USART_GTPR_PSC_Pos)  /*!< Prescaler value */
#define USART_GTPR_GCNT_Pos              (8)
#define USART_GTPR_GCNT_Msk              (0xFFU << USART_GTPR_GCNT_Pos) /*!< Smartcard guard time value */

/**
  * @brief  USART_WADR Register Bit Definition
  */
#define USART_WADR_WAD_Pos               (0)
#define USART_WADR_WAD_Msk               (0xFFU << USART_WADR_WAD_Pos)  /*!< WakeUp ADDRess Mark bits */
#define USART_WADR_WADM_Pos              (8)
#define USART_WADR_WADM_Msk              (0XFFU << USART_WADR_WADM_Pos) /*!< Wakeup address mask bits */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif
/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_usb_fs.h inlined. */
/***********************************************************************************************************************
    @file     reg_usb_fs.h
    @author   VV TEAM
    @brief    This flie contains all the USB_FS's register and its field definition.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -----------------------------------------------------------------------------*/

#ifndef __REG_USB_FS_H
#define __REG_USB_FS_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief USB_FS Base Address Definition
  */
#define  USB_FS_BASE                               0x50000000 /*!<Base Address: 0x50000000*/

/**
  * @brief USB_FS Register Structure Definition
  */
typedef struct
{
    __IO uint32_t RESERVED0x000[4];    /*!<                                               offset: 0x0~0xc*/
    __IO uint32_t OTGISTAT;            /*!<USB_FS OTG Interrupt Status Register           offset: 0x10*/
    __IO uint32_t OTGICTRL;            /*!<                                               offset: 0x14*/
    __IO uint32_t OTGSTAT;             /*!<USB_FS OTG Status Register                     offset: 0x18*/
    __IO uint32_t OTGCTRL;             /*!<USB_FS OTG Control Register                    offset: 0x1C*/
    __IO uint32_t RESERVED0x020[24];   /*!<                                               offset: 0x20~0x7c*/
    __IO uint32_t INTSTAT;             /*!<USB_FS Interrupt Status Register               offset: 0x80*/
    __IO uint32_t INTENB;              /*!<USB_FS Interrupt Enable Register               offset: 0x84*/
    __IO uint32_t ERRSTAT;             /*!<USB_FS Error Interrupt Status Register         offset: 0x88*/
    __IO uint32_t ERRENB;              /*!<USB_FS Error Interrupt Enable Register         offset: 0x8C*/
    __IO uint32_t STAT;                /*!<USB_FS Status Register                         offset: 0x90*/
    __IO uint32_t CTL;                 /*!<USB_FS Control Register                        offset: 0x94*/
    __IO uint32_t ADDR;                /*!<USB_FS Address Register                        offset: 0x98*/
    __IO uint32_t BDTPAGE1;            /*!<USB_FS BDT Page Register 1                     offset: 0x9C*/
    __IO uint32_t FRMNUML;             /*!<USB_FS Low Frame Number Register               offset: 0xA0*/
    __IO uint32_t FRMNUMH;             /*!<USB_FS High Frame Number Register              offset: 0xA4*/
    __IO uint32_t TOKEN;               /*!<USB_FS Token Register                          offset: 0xA8*/
    __IO uint32_t SOFTHLD;             /*!<USB_FS SOF Threshold Register                  offset: 0xAC*/
    __IO uint32_t BDTPAGE2;            /*!<USB_FS BDT Page Register 2                     offset: 0xB0*/
    __IO uint32_t BDTPAGE3;            /*!<USB_FS BDT Page Register 3                     offset: 0xB4*/
    __IO uint32_t RESERVED0x0B8[2];    /*!<                                               offset: 0xb8~0xbc*/
    __IO uint32_t EPCTL[16];           /*!<USB_FS Endpoint Control Register x             offset: 0xC0*/
    __IO uint32_t USBCTRL;             /*!<USB_FS USB Control Register                    offset: 0x100*/
} USB_FS_TypeDef;

/**
  * @brief USB_FS type pointer Definition
  */
#define USB_FS                                    ((USB_FS_TypeDef *)USB_FS_BASE)

/**
  * @brief USB_FS_OTGISTAT Register Bit Definition
  */
#define  USB_FS_OTGISTAT_A_VBUS_VLD_CHG_Pos       (0)
#define  USB_FS_OTGISTAT_A_VBUS_VLD_CHG_Msk       (0x01U << USB_FS_OTGISTAT_A_VBUS_VLD_CHG_Pos) /*!<*/
#define  USB_FS_OTGISTAT_B_SESS_END_CHG_Pos       (2)
#define  USB_FS_OTGISTAT_B_SESS_END_CHG_Msk       (0x01U << USB_FS_OTGISTAT_B_SESS_END_CHG_Pos) /*!<*/
#define  USB_FS_OTGISTAT_SESS_VLD_CHG_Pos         (3)
#define  USB_FS_OTGISTAT_SESS_VLD_CHG_Msk         (0x01U << USB_FS_OTGISTAT_SESS_VLD_CHG_Pos)   /*!<*/
#define  USB_FS_OTGISTAT_LINE_STATE_CHG_Pos       (5)
#define  USB_FS_OTGISTAT_LINE_STATE_CHG_Msk       (0x01U << USB_FS_OTGISTAT_LINE_STATE_CHG_Pos) /*!<*/
#define  USB_FS_OTGISTAT_1_MSEC_Pos               (6)
#define  USB_FS_OTGISTAT_1_MSEC_Msk               (0x01U << USB_FS_OTGISTAT_1_MSEC_Pos)         /*!<*/
#define  USB_FS_OTGISTAT_ID_CHG_Pos               (7)
#define  USB_FS_OTGISTAT_ID_CHG_Msk               (0x01U << USB_FS_OTGISTAT_ID_CHG_Pos)         /*!<*/

/**
  * @brief OTG_FS_OTG_ICTRL Register Bit Definition
  */
#define OTG_FS_OTGICTRL_A_VBUS_VLD_EN_Pos         (0)
#define OTG_FS_OTGICTRL_A_VBUS_VLD_EN_Msk         (0x01U << OTG_FS_OTG_ICTRL_A_VBUS_VLD_EN_Pos)
#define OTG_FS_OTGICTRL_B_SESS_END_EN_Pos         (2)
#define OTG_FS_OTGICTRL_B_SESS_END_EN_Msk         (0x01U << OTG_FS_OTG_ICTRL_B_SESS_END_EN_Pos)
#define OTG_FS_OTGICTRL_SESS_VLD_EN_Pos           (3)
#define OTG_FS_OTGICTRL_SESS_VLD_EN_Msk           (0x01U << OTG_FS_OTG_ICTRL_SESS_VLD_EN_Pos)
#define OTG_FS_OTGICTRL_LINE_STATE_EN_Pos         (5)
#define OTG_FS_OTGICTRL_LINE_STATE_EN_Msk         (0x01U << OTG_FS_OTG_ICTRL_LINE_STATE_EN_Pos)
#define OTG_FS_OTGICTRL_1_MSEC_EN_Pos             (6)
#define OTG_FS_OTGICTRL_1_MSEC_EN_Msk             (0x01U << OTG_FS_OTG_ICTRL_1_MSEC_EN_Pos)
#define OTG_FS_OTGICTRL_ID_EN_Pos                 (7)
#define OTG_FS_OTGICTRL_ID_EN_Msk                 (0x01U << OTG_FS_OTG_ICTRL_ID_EN_Pos)

/**
  * @brief USB_FS_OTGSTAT Register Bit Definition
  */
#define  USB_FS_OTGSTAT_A_VBUS_VLD_Pos            (0)
#define  USB_FS_OTGSTAT_A_VBUS_VLD_Msk            (0x01U << USB_FS_OTGSTAT_A_VBUS_VLD_Pos)       /*!<*/
#define  USB_FS_OTGSTAT_B_SESS_END_Pos            (2)
#define  USB_FS_OTGSTAT_B_SESS_END_Msk            (0x01U << USB_FS_OTGSTAT_B_SESS_END_Pos)       /*!<*/
#define  USB_FS_OTGSTAT_SESS_VLD_Pos              (3)
#define  USB_FS_OTGSTAT_SESS_VLD_Msk              (0x01U << USB_FS_OTGSTAT_SESS_VLD_Pos)         /*!<*/
#define  USB_FS_OTGSTAT_LINESTATE_STABLE_Pos      (5)
#define  USB_FS_OTGSTAT_LINESTATE_STABLE_Msk      (0x01U << USB_FS_OTGSTAT_LINESTATE_STABLE_Pos) /*!<*/
#define  USB_FS_OTGSTAT_ID_Pos                    (7)
#define  USB_FS_OTGSTAT_ID_Msk                    (0x01U << USB_FS_OTGSTAT_ID_Pos)               /*!<*/

/**
  * @brief USB_FS_OTGCTRL Register Bit Definition
  */
#define  USB_FS_OTGCTRL_VBUS_DSCHG_Pos            (0)
#define  USB_FS_OTGCTRL_VBUS_DSCHG_Msk            (0x01U << USB_FS_OTGCTRL_VBUS_DSCHG_Pos) /*!<*/
#define  USB_FS_OTGCTRL_VBUS_CHG_Pos              (1)
#define  USB_FS_OTGCTRL_VBUS_CHG_Msk              (0x01U << USB_FS_OTGCTRL_VBUS_CHG_Pos)   /*!<*/
#define  USB_FS_OTGCTRL_OTG_EN_Pos                (2)
#define  USB_FS_OTGCTRL_OTG_EN_Msk                (0x01U << USB_FS_OTGCTRL_OTG_EN_Pos)     /*!<*/
#define  USB_FS_OTGCTRL_VBUS_ON_Pos               (3)
#define  USB_FS_OTGCTRL_VBUS_ON_Msk               (0x01U << USB_FS_OTGCTRL_VBUS_ON_Pos)    /*!<*/
#define  USB_FS_OTGCTRL_DM_LOW_Pos                (4)
#define  USB_FS_OTGCTRL_DM_LOW_Msk                (0x01U << USB_FS_OTGCTRL_DM_LOW_Pos)     /*!<*/
#define  USB_FS_OTGCTRL_DP_LOW_Pos                (5)
#define  USB_FS_OTGCTRL_DP_LOW_Msk                (0x01U << USB_FS_OTGCTRL_DP_LOW_Pos)     /*!<*/
#define  USB_FS_OTGCTRL_DM_HIGH_Pos               (6)
#define  USB_FS_OTGCTRL_DM_HIGH_Msk               (0x01U << USB_FS_OTGCTRL_DM_HIGH_Pos)    /*!<*/
#define  USB_FS_OTGCTRL_DP_HIGH_Pos               (7)
#define  USB_FS_OTGCTRL_DP_HIGH_Msk               (0x01U << USB_FS_OTGCTRL_DP_HIGH_Pos)    /*!<*/

/**
  * @brief USB_FS_INTSTAT Register Bit Definition
  */
#define  USB_FS_INTSTAT_USB_RST_Pos               (0)
#define  USB_FS_INTSTAT_USB_RST_Msk               (0x01U << USB_FS_INTSTAT_USB_RST_Pos) /*!<*/
#define  USB_FS_INTSTAT_ERROR_Pos                 (1)
#define  USB_FS_INTSTAT_ERROR_Msk                 (0x01U << USB_FS_INTSTAT_ERROR_Pos)   /*!<*/
#define  USB_FS_INTSTAT_SOF_TOK_Pos               (2)
#define  USB_FS_INTSTAT_SOF_TOK_Msk               (0x01U << USB_FS_INTSTAT_SOF_TOK_Pos) /*!<*/
#define  USB_FS_INTSTAT_TOK_DNE_Pos               (3)
#define  USB_FS_INTSTAT_TOK_DNE_Msk               (0x01U << USB_FS_INTSTAT_TOK_DNE_Pos) /*!<*/
#define  USB_FS_INTSTAT_SLEEP_Pos                 (4)
#define  USB_FS_INTSTAT_SLEEP_Msk                 (0x01U << USB_FS_INTSTAT_SLEEP_Pos)   /*!<*/
#define  USB_FS_INTSTAT_RESUME_Pos                (5)
#define  USB_FS_INTSTAT_RESUME_Msk                (0x01U << USB_FS_INTSTAT_RESUME_Pos)  /*!<*/
#define  USB_FS_INTSTAT_ATTACH_Pos                (6)
#define  USB_FS_INTSTAT_ATTACH_Msk                (0x01U << USB_FS_INTSTAT_ATTACH_Pos)  /*!<*/
#define  USB_FS_INTSTAT_STALL_Pos                 (7)
#define  USB_FS_INTSTAT_STALL_Msk                 (0x01U << USB_FS_INTSTAT_STALL_Pos)   /*!<*/

/**
  * @brief USB_FS_INTENB Register Bit Definition
  */
#define  USB_FS_INTENB_USB_RST_Pos                (0)
#define  USB_FS_INTENB_USB_RST_Msk                (0x01U << USB_FS_INTENB_USB_RST_Pos) /*!<*/
#define  USB_FS_INTENB_ERROR_Pos                  (1)
#define  USB_FS_INTENB_ERROR_Msk                  (0x01U << USB_FS_INTENB_ERROR_Pos)   /*!<*/
#define  USB_FS_INTENB_SOF_TOK_Pos                (2)
#define  USB_FS_INTENB_SOF_TOK_Msk                (0x01U << USB_FS_INTENB_SOF_TOK_Pos) /*!<*/
#define  USB_FS_INTENB_TOK_DNE_Pos                (3)
#define  USB_FS_INTENB_TOK_DNE_Msk                (0x01U << USB_FS_INTENB_TOK_DNE_Pos) /*!<*/
#define  USB_FS_INTENB_SLEEP_Pos                  (4)
#define  USB_FS_INTENB_SLEEP_Msk                  (0x01U << USB_FS_INTENB_SLEEP_Pos)   /*!<*/
#define  USB_FS_INTENB_RESUME_Pos                 (5)
#define  USB_FS_INTENB_RESUME_Msk                 (0x01U << USB_FS_INTENB_RESUME_Pos)  /*!<*/
#define  USB_FS_INTENB_ATTACH_Pos                 (6)
#define  USB_FS_INTENB_ATTACH_Msk                 (0x01U << USB_FS_INTENB_ATTACH_Pos)  /*!<*/
#define  USB_FS_INTENB_STALL_Pos                  (7)
#define  USB_FS_INTENB_STALL_Msk                  (0x01U << USB_FS_INTENB_STALL_Pos)   /*!<*/

/**
  * @brief USB_FS_ERRSTAT Register Bit Definition
  */
#define  USB_FS_ERRSTAT_PID_ERR_Pos               (0)
#define  USB_FS_ERRSTAT_PID_ERR_Msk               (0x01U << USB_FS_ERRSTAT_PID_ERR_Pos) /*!<*/
#define  USB_FS_ERRSTAT_CRC5EOF_Pos               (1)
#define  USB_FS_ERRSTAT_CRC5EOF_Msk               (0x01U << USB_FS_ERRSTAT_CRC5EOF_Pos) /*!<*/
#define  USB_FS_ERRSTAT_CRC16_Pos                 (2)
#define  USB_FS_ERRSTAT_CRC16_Msk                 (0x01U << USB_FS_ERRSTAT_CRC16_Pos)   /*!<*/
#define  USB_FS_ERRSTAT_DFN8_Pos                  (3)
#define  USB_FS_ERRSTAT_DFN8_Msk                  (0x01U << USB_FS_ERRSTAT_DFN8_Pos)    /*!<*/
#define  USB_FS_ERRSTAT_BTO_ERR_Pos               (4)
#define  USB_FS_ERRSTAT_BTO_ERR_Msk               (0x01U << USB_FS_ERRSTAT_BTO_ERR_Pos) /*!<*/
#define  USB_FS_ERRSTAT_DMA_ERR_Pos               (5)
#define  USB_FS_ERRSTAT_DMA_ERR_Msk               (0x01U << USB_FS_ERRSTAT_DMA_ERR_Pos) /*!<*/
#define  USB_FS_ERRSTAT_BTS_ERR_Pos               (7)
#define  USB_FS_ERRSTAT_BTS_ERR_Msk               (0x01U << USB_FS_ERRSTAT_BTS_ERR_Pos) /*!<*/

/**
  * @brief USB_FS_ERRENB Register Bit Definition
  */
#define  USB_FS_ERRENB_PID_ERR_Pos                (0)
#define  USB_FS_ERRENB_PID_ERR_Msk                (0x01U << USB_FS_ERRENB_PID_ERR_Pos) /*!<*/
#define  USB_FS_ERRENB_CRC5EOF_Pos                (1)
#define  USB_FS_ERRENB_CRC5EOF_Msk                (0x01U << USB_FS_ERRENB_CRC5EOF_Pos) /*!<*/
#define  USB_FS_ERRENB_CRC16_Pos                  (2)
#define  USB_FS_ERRENB_CRC16_Msk                  (0x01U << USB_FS_ERRENB_CRC16_Pos)   /*!<*/
#define  USB_FS_ERRENB_DFN8_Pos                   (3)
#define  USB_FS_ERRENB_DFN8_Msk                   (0x01U << USB_FS_ERRENB_DFN8_Pos)    /*!<*/
#define  USB_FS_ERRENB_BTO_ERR_Pos                (4)
#define  USB_FS_ERRENB_BTO_ERR_Msk                (0x01U << USB_FS_ERRENB_BTO_ERR_Pos) /*!<*/
#define  USB_FS_ERRENB_DMA_ERR_Pos                (5)
#define  USB_FS_ERRENB_DMA_ERR_Msk                (0x01U << USB_FS_ERRENB_DMA_ERR_Pos) /*!<*/
#define  USB_FS_ERRENB_BTS_ERR_Pos                (7)
#define  USB_FS_ERRENB_BTS_ERR_Msk                (0x01U << USB_FS_ERRENB_BTS_ERR_Pos) /*!<*/

/**
  * @brief USB_FS_STAT Register Bit Definition
  */
#define  USB_FS_STAT_ODD_Pos                      (2)
#define  USB_FS_STAT_ODD_Msk                      (0x01U << USB_FS_STAT_ODD_Pos)  /*!<*/
#define  USB_FS_STAT_TX_Pos                       (3)
#define  USB_FS_STAT_TX_Msk                       (0x01U << USB_FS_STAT_TX_Pos)   /*!<*/
#define  USB_FS_STAT_ENDP_Pos                     (4)
#define  USB_FS_STAT_ENDP_Msk                     (0x0FU << USB_FS_STAT_ENDP_Pos) /*!<*/

/**
  * @brief USB_FS_CTL Register Bit Definition
  */
#define  USB_FS_CTL_USB_EN_Pos                    (0)
#define  USB_FS_CTL_USB_EN_Msk                    (0x01U << USB_FS_CTL_USB_EN_Pos)              /*!<*/
#define  USB_FS_CTL_ODD_RST_Pos                   (1)
#define  USB_FS_CTL_ODD_RST_Msk                   (0x01U << USB_FS_CTL_ODD_RST_Pos)             /*!<*/
#define  USB_FS_CTL_RESUME_Pos                    (2)
#define  USB_FS_CTL_RESUME_Msk                    (0x01U << USB_FS_CTL_RESUME_Pos)              /*!<*/
#define  USB_FS_CTL_HOST_MODE_EN_Pos              (3)
#define  USB_FS_CTL_HOST_MODE_EN_Msk              (0x01U << USB_FS_CTL_HOST_MODE_EN_Pos)        /*!<*/
#define  USB_FS_CTL_RESET_Pos                     (4)
#define  USB_FS_CTL_RESET_Msk                     (0x01U << USB_FS_CTL_RESET_Pos)               /*!<*/
#define  USB_FS_CTL_TXDSUSPENDTOKENBUSY_Pos       (5)
#define  USB_FS_CTL_TXDSUSPENDTOKENBUSY_Msk       (0x01U << USB_FS_CTL_TXDSUSPENDTOKENBUSY_Pos) /*!<*/
#define  USB_FS_CTL_SE0_Pos                       (6)
#define  USB_FS_CTL_SE0_Msk                       (0x01U << USB_FS_CTL_SE0_Pos)                 /*!<*/
#define  USB_FS_CTL_JSTATE_Pos                    (7)
#define  USB_FS_CTL_JSTATE_Msk                    (0x01U << USB_FS_CTL_JSTATE_Pos)              /*!<*/

/**
  * @brief USB_FS_ADDR Register Bit Definition
  */
#define  USB_FS_ADDR_ADDR_Pos                     (0)
#define  USB_FS_ADDR_ADDR_Msk                     (0x7FU << USB_FS_ADDR_ADDR_Pos)  /*!<*/
#define  USB_FS_ADDR_LS_EN_Pos                    (7)
#define  USB_FS_ADDR_LS_EN_Msk                    (0x01U << USB_FS_ADDR_LS_EN_Pos) /*!<*/

/**
  * @brief USB_FS_BDTPAGE1 Register Bit Definition
  */
#define  USB_FS_BDTPAGE1_BDT_BA_Pos               (1)
#define  USB_FS_BDTPAGE1_BDT_BA_Msk               (0x7FU << USB_FS_BDTPAGE1_BDT_BA_Pos) /*!<*/

/**
  * @brief USB_FS_FRMNUML Register Bit Definition
  */
#define  USB_FS_FRMNUML_FRM_Pos                   (0)
#define  USB_FS_FRMNUML_FRM_Msk                   (0xFFU << USB_FS_FRMNUML_FRM_Pos) /*!<*/

/**
  * @brief USB_FS_FRMNUMH Register Bit Definition
  */
#define  USB_FS_FRMNUMH_FRM_Pos                   (0)
#define  USB_FS_FRMNUMH_FRM_Msk                   (0x07U << USB_FS_FRMNUMH_FRM_Pos) /*!<*/

/**
  * @brief USB_FS_TOKEN Register Bit Definition
  */
#define  USB_FS_TOKEN_TOKEN_ENDPT_Pos             (0)
#define  USB_FS_TOKEN_TOKEN_ENDPT_Msk             (0x0FU << USB_FS_TOKEN_TOKEN_ENDPT_Pos) /*!<*/
#define  USB_FS_TOKEN_TOKEN_PID_Pos               (4)
#define  USB_FS_TOKEN_TOKEN_PID_Msk               (0x0FU << USB_FS_TOKEN_TOKEN_PID_Pos)   /*!<*/

/**
  * @brief USB_FS_SOFTHLD Register Bit Definition
  */
#define  USB_FS_SOFTHLD_CNT_Pos                   (0)
#define  USB_FS_SOFTHLD_CNT_Msk                   (0xFFU << USB_FS_SOFTHLD_CNT_Pos) /*!<*/

/**
  * @brief USB_FS_BDTPAGE2 Register Bit Definition
  */
#define  USB_FS_BDTPAGE2_BDT_BA_Pos               (0)
#define  USB_FS_BDTPAGE2_BDT_BA_Msk               (0xFFU << USB_FS_BDTPAGE2_BDT_BA_Pos) /*!<*/

/**
  * @brief USB_FS_BDTPAGE3 Register Bit Definition
  */
#define  USB_FS_BDTPAGE3_BDT_BA_Pos               (0)
#define  USB_FS_BDTPAGE3_BDT_BA_Msk               (0xFFU << USB_FS_BDTPAGE3_BDT_BA_Pos) /*!<*/

/**
  * @brief USB_FS_EPCTL Register Bit Definition
  */
#define  USB_FS_EPCTL_EP_HSHK_Pos                 (0)
#define  USB_FS_EPCTL_EP_HSHK_Msk                 (0x01U << USB_FS_EPCTL_EP_HSHK_Pos)     /*!<*/
#define  USB_FS_EPCTL_EP_STALL_Pos                (1)
#define  USB_FS_EPCTL_EP_STALL_Msk                (0x01U << USB_FS_EPCTL_EP_STALL_Pos)    /*!<*/
#define  USB_FS_EPCTL_EP_TX_EN_Pos                (2)
#define  USB_FS_EPCTL_EP_TX_EN_Msk                (0x01U << USB_FS_EPCTL_EP_TX_EN_Pos)    /*!<*/
#define  USB_FS_EPCTL_EP_RX_EN_Pos                (3)
#define  USB_FS_EPCTL_EP_RX_EN_Msk                (0x01U << USB_FS_EPCTL_EP_RX_EN_Pos)    /*!<*/
#define  USB_FS_EPCTL_EP_CTL_DIS_Pos              (4)
#define  USB_FS_EPCTL_EP_CTL_DIS_Msk              (0x01U << USB_FS_EPCTL_EP_CTL_DIS_Pos)  /*!<*/
#define  USB_FS_EPCTL_RETRY_DIS_Pos               (6)
#define  USB_FS_EPCTL_RETRY_DIS_Msk               (0x01U << USB_FS_EPCTL_RETRY_DIS_Pos)   /*!<*/
#define  USB_FS_EPCTL_HOST_WO_HUB_Pos             (7)
#define  USB_FS_EPCTL_HOST_WO_HUB_Msk             (0x01U << USB_FS_EPCTL_HOST_WO_HUB_Pos) /*!<*/

/**
  * @brief USB_FS_USBCTRL Register Bit Definition
  */
#define  USB_FS_USBCTRL_SUSPE_Pos                 (7)
#define  USB_FS_USBCTRL_SUSPE_Msk                 (0x01U << USB_FS_USBCTRL_SUSPE_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_usb_otg_fs.h inlined. */
/***********************************************************************************************************************
    @file     reg_usb_otg_fs.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_USB_OTG_FS_H
#define __REG_USB_OTG_FS_H

/* Files includes ------------------------------------------------------------*/


/**
  * @brief USB Base Address Definition
  */
#define USB_OTG_FS_BASE                 (AHB2PERIPH_BASE + 0x0000) /*!< Base Address: 0x50000000 */

/**
  * @brief USB Register Structure Definition
  */
typedef struct
{
    __IO uint32_t RESERVED0x00[4];     /*!< Reserved                                       offset: 0x00 */
    __IO uint32_t OTG_ISTAT;           /*!< OTG Interrupt Status Register                  offset: 0x10 */
    __IO uint32_t OTG_ICTRL;           /*!< OTG Interrupt Control Register                 offset: 0x14 */
    __IO uint32_t OTG_STAT;            /*!< OTG Status Register                            offset: 0x18 */
    __IO uint32_t OTG_CTRL;            /*!< OTG Control register                           offset: 0x1C */
    __IO uint32_t RESERVED0x20[24];    /*!< Reserved                                       offset: 0x20 */
    __IO uint32_t INT_STAT;            /*!< Interrupt status register                      offset: 0x80 */
    __IO uint32_t INT_ENB;             /*!< Interrupt enable register                      offset: 0x84 */
    __IO uint32_t ERR_STAT;            /*!< Error interrupt status register                offset: 0x88 */
    __IO uint32_t ERR_ENB;             /*!< Error interrupt enable register                offset: 0x8C */
    __IO uint32_t STAT;                /*!< Status register                                offset: 0x90 */
    __IO uint32_t CTL;                 /*!< Control register                               offset: 0x94 */
    __IO uint32_t ADDR;                /*!< Address register                               offset: 0x98 */
    __IO uint32_t BDT_PAGE_01;         /*!< BDT page register 1                            offset: 0x9C */
    __IO uint32_t FRM_NUML;            /*!< Frame number register                          offset: 0xA0 */
    __IO uint32_t FRM_NUMH;            /*!< Frame number register                          offset: 0xA4 */
    __IO uint32_t TOKEN;               /*!< Token register                                 offset: 0xA8 */
    __IO uint32_t SOF_THLD;            /*!< SOF threshold register                         offset: 0xAC */
    __IO uint32_t BDT_PAGE_02;         /*!< BDT page register 2                            offset: 0xB0 */
    __IO uint32_t BDT_PAGE_03;         /*!< BDT page register 3                            offset: 0xB4 */
    __IO uint32_t RESERVED0xB8;        /*!< Reserved                                       offset: 0xB8 */
    __IO uint32_t RESERVED0xBC;        /*!< Reserved                                       offset: 0xBC */
    __IO uint32_t EP_CTL[16];          /*!< Endpoint control register                      offset: 0xC0 */
    __IO uint32_t USB_CTRL;            /*!< USB Control Register                           offset: 0x100 */
} USB_OTG_FS_TypeDef;

/**
  * @brief USBD type pointer Definition
  */
#define USB_OTG_FS                              ((USB_OTG_FS_TypeDef *)USB_OTG_FS_BASE)

/**
  * @brief OTG_FS_OTG_ISTAT Register Bit Definition
  */
#define OTG_FS_OTG_ISTAT_A_VBUS_VLD_CHG_Pos     (0)
#define OTG_FS_OTG_ISTAT_A_VBUS_VLD_CHG_Msk     (0x01U << OTG_FS_OTG_ISTAT_A_VBUS_VLD_CHG_Pos)
#define OTG_FS_OTG_ISTAT_B_SESS_END_CHG_Pos     (2)
#define OTG_FS_OTG_ISTAT_B_SESS_END_CHG_Msk     (0x01U << OTG_FS_OTG_ISTAT_B_SESS_END_CHG_Pos)
#define OTG_FS_OTG_ISTAT_SESS_VLD_CHG_Pos       (3)
#define OTG_FS_OTG_ISTAT_SESS_VLD_CHG_Msk       (0x01U << OTG_FS_OTG_ISTAT_SESS_VLD_CHG_Pos)
#define OTG_FS_OTG_ISTAT_LINE_STATE_CHG_Pos     (5)
#define OTG_FS_OTG_ISTAT_LINE_STATE_CHG_Msk     (0x01U << OTG_FS_OTG_ISTAT_LINE_STATE_CHG_Pos)
#define OTG_FS_OTG_ISTAT_1_MSEC_Pos             (6)
#define OTG_FS_OTG_ISTAT_1_MSEC_Msk             (0x01U << OTG_FS_OTG_ISTAT_1_MSEC_Pos)
#define OTG_FS_OTG_ISTAT_ID_CHG_Pos             (7)
#define OTG_FS_OTG_ISTAT_ID_CHG_Msk             (0x01U << OTG_FS_OTG_ISTAT_ID_CHG_Pos)

/**
  * @brief OTG_FS_OTG_ICTRL Register Bit Definition
  */
#define OTG_FS_OTG_ICTRL_A_VBUS_VLD_EN_Pos      (0)
#define OTG_FS_OTG_ICTRL_A_VBUS_VLD_EN_Msk      (0x01U << OTG_FS_OTG_ICTRL_A_VBUS_VLD_EN_Pos)
#define OTG_FS_OTG_ICTRL_B_SESS_END_EN_Pos      (2)
#define OTG_FS_OTG_ICTRL_B_SESS_END_EN_Msk      (0x01U << OTG_FS_OTG_ICTRL_B_SESS_END_EN_Pos)
#define OTG_FS_OTG_ICTRL_SESS_VLD_EN_Pos        (3)
#define OTG_FS_OTG_ICTRL_SESS_VLD_EN_Msk        (0x01U << OTG_FS_OTG_ICTRL_SESS_VLD_EN_Pos)
#define OTG_FS_OTG_ICTRL_LINE_STATE_EN_Pos      (5)
#define OTG_FS_OTG_ICTRL_LINE_STATE_EN_Msk      (0x01U << OTG_FS_OTG_ICTRL_LINE_STATE_EN_Pos)
#define OTG_FS_OTG_ICTRL_1_MSEC_EN_Pos          (6)
#define OTG_FS_OTG_ICTRL_1_MSEC_EN_Msk          (0x01U << OTG_FS_OTG_ICTRL_1_MSEC_EN_Pos)
#define OTG_FS_OTG_ICTRL_ID_EN_Pos              (7)
#define OTG_FS_OTG_ICTRL_ID_EN_Msk              (0x01U << OTG_FS_OTG_ICTRL_ID_EN_Pos)

/**
  * @brief OTG_FS_OTG_STAT Register Bit Definition
  */
#define OTG_FS_OTG_STAT_A_VBUS_VLD_Pos          (0)
#define OTG_FS_OTG_STAT_A_VBUS_VLD_Msk          (0x01U << OTG_FS_OTG_STAT_A_VBUS_VLD_Pos)
#define OTG_FS_OTG_STAT_B_SESS_END_Pos          (2)
#define OTG_FS_OTG_STAT_B_SESS_END_Msk          (0x01U << OTG_FS_OTG_STAT_B_SESS_END_Pos)
#define OTG_FS_OTG_STAT_SESS_VLD_Pos            (3)
#define OTG_FS_OTG_STAT_SESS_VLD_Msk            (0x01U << OTG_FS_OTG_STAT_SESS_VLD_Pos)
#define OTG_FS_OTG_STAT_LINESTATE_STABLE_Pos    (5)
#define OTG_FS_OTG_STAT_LINESTATE_STABLE_Msk    (0x01U << OTG_FS_OTG_STAT_LINESTATE_STABLE_Pos)
#define OTG_FS_OTG_STAT_ID_Pos                  (7)
#define OTG_FS_OTG_STAT_ID_Msk                  (0x01U << OTG_FS_OTG_STAT_ID_Pos)

/**
  * @brief OTG_FS_OTG_CTRL Register Bit Definition
  */
#define OTG_FS_OTG_CTRL_VBUS_DSCHG_Pos          (0)
#define OTG_FS_OTG_CTRL_VBUS_DSCHG_Msk          (0x01U << OTG_FS_OTG_CTRL_VBUS_DSCHG_Pos)
#define OTG_FS_OTG_CTRL_VBUS_CHG_Pos            (1)
#define OTG_FS_OTG_CTRL_VBUS_CHG_Msk            (0x01U << OTG_FS_OTG_CTRL_VBUS_CHG_Pos)
#define OTG_FS_OTG_CTRL_OTG_EN_Pos              (2)
#define OTG_FS_OTG_CTRL_OTG_EN_Msk              (0x01U << OTG_FS_OTG_CTRL_OTG_EN_Pos)
#define OTG_FS_OTG_CTRL_VBUS_ON_Pos             (3)
#define OTG_FS_OTG_CTRL_VBUS_ON_Msk             (0x01U << OTG_FS_OTG_CTRL_VBUS_ON_Pos)
#define OTG_FS_OTG_CTRL_DM_LOW_Pos              (4)
#define OTG_FS_OTG_CTRL_DM_LOW_Msk              (0x01U << OTG_FS_OTG_CTRL_DM_LOW_Pos)
#define OTG_FS_OTG_CTRL_DP_LOW_Pos              (5)
#define OTG_FS_OTG_CTRL_DP_LOW_Msk              (0x01U << OTG_FS_OTG_CTRL_DP_LOW_Pos)
#define OTG_FS_OTG_CTRL_DM_HIGH_Pos             (6)
#define OTG_FS_OTG_CTRL_DM_HIGH_Msk             (0x01U << OTG_FS_OTG_CTRL_DM_HIGH_Pos)
#define OTG_FS_OTG_CTRL_DP_HIGH_Pos             (7)
#define OTG_FS_OTG_CTRL_DP_HIGH_Msk             (0x01U << OTG_FS_OTG_CTRL_DP_HIGH_Pos)

/**
  * @brief OTG_FS_INT_STAT Register Bit Definition
  */
#define OTG_FS_INT_STAT_USB_RST_Pos             (0)
#define OTG_FS_INT_STAT_USB_RST_Msk             (0x01U << OTG_FS_INT_STAT_USB_RST_Pos)
#define OTG_FS_INT_STAT_ERROR_Pos               (1)
#define OTG_FS_INT_STAT_ERROR_Msk               (0x01U << OTG_FS_INT_STAT_ERROR_Pos)
#define OTG_FS_INT_STAT_SOF_TOK_Pos             (2)
#define OTG_FS_INT_STAT_SOF_TOK_Msk             (0x01U << OTG_FS_INT_STAT_SOF_TOK_Pos)
#define OTG_FS_INT_STAT_TOK_DNE_Pos             (3)
#define OTG_FS_INT_STAT_TOK_DNE_Msk             (0x01U << OTG_FS_INT_STAT_TOK_DNE_Pos)
#define OTG_FS_INT_STAT_SLEEP_Pos               (4)
#define OTG_FS_INT_STAT_SLEEP_Msk               (0x01U << OTG_FS_INT_STAT_SLEEP_Pos)
#define OTG_FS_INT_STAT_RESUME_Pos              (5)
#define OTG_FS_INT_STAT_RESUME_Msk              (0x01U << OTG_FS_INT_STAT_RESUME_Pos)
#define OTG_FS_INT_STAT_ATTACH_Pos              (6)
#define OTG_FS_INT_STAT_ATTACH_Msk              (0x01U << OTG_FS_INT_STAT_ATTACH_Pos)
#define OTG_FS_INT_STAT_STALL_Pos               (7)
#define OTG_FS_INT_STAT_STALL_Msk               (0x01U << OTG_FS_INT_STAT_STALL_Pos)

/**
  * @brief OTG_FS_INT_ENB Register Bit Definition
  */
#define OTG_FS_INT_ENB_USB_RST_Pos              (0)
#define OTG_FS_INT_ENB_USB_RST_Msk              (0x01U << OTG_FS_INT_ENB_USB_RST_Pos)
#define OTG_FS_INT_ENB_ERROR_Pos                (1)
#define OTG_FS_INT_ENB_ERROR_Msk                (0x01U << OTG_FS_INT_ENB_ERROR_Pos)
#define OTG_FS_INT_ENB_SOF_TOK_Pos              (2)
#define OTG_FS_INT_ENB_SOF_TOK_Msk              (0x01U << OTG_FS_INT_ENB_SOF_TOK_Pos)
#define OTG_FS_INT_ENB_TOK_DNE_Pos              (3)
#define OTG_FS_INT_ENB_TOK_DNE_Msk              (0x01U << OTG_FS_INT_ENB_TOK_DNE_Pos)
#define OTG_FS_INT_ENB_SLEEP_Pos                (4)
#define OTG_FS_INT_ENB_SLEEP_Msk                (0x01U << OTG_FS_INT_ENB_SLEEP_Pos)
#define OTG_FS_INT_ENB_RESUME_Pos               (5)
#define OTG_FS_INT_ENB_RESUME_Msk               (0x01U << OTG_FS_INT_ENB_RESUME_Pos)
#define OTG_FS_INT_ENB_ATTACH_Pos               (6)
#define OTG_FS_INT_ENB_ATTACH_Msk               (0x01U << OTG_FS_INT_ENB_ATTACH_Pos)
#define OTG_FS_INT_ENB_STALL_Pos                (7)
#define OTG_FS_INT_ENB_STALL_Msk                (0x01U << OTG_FS_INT_ENB_STALL_Pos)

/**
  * @brief OTG_FS_ERR_STAT Register Bit Definition
  */
#define OTG_FS_ERR_STAT_PID_ERR_Pos             (0)
#define OTG_FS_ERR_STAT_PID_ERR_Msk             (0x01U << OTG_FS_ERR_STAT_PID_ERR_Pos)
#define OTG_FS_ERR_STAT_CRC5_EOF_Pos            (1)
#define OTG_FS_ERR_STAT_CRC5_EOF_Msk            (0x01U << OTG_FS_ERR_STAT_CRC5_EOF_Pos)
#define OTG_FS_ERR_STAT_CRC16_Pos               (2)
#define OTG_FS_ERR_STAT_CRC16_Msk               (0x01U << OTG_FS_ERR_STAT_CRC16_Pos)
#define OTG_FS_ERR_STAT_DFN8_Pos                (3)
#define OTG_FS_ERR_STAT_DFN8_Msk                (0x01U << OTG_FS_ERR_STAT_DFN8_Pos)
#define OTG_FS_ERR_STAT_BTO_ERR_Pos             (4)
#define OTG_FS_ERR_STAT_BTO_ERR_Msk             (0x01U << OTG_FS_ERR_STAT_BTO_ERR_Pos)
#define OTG_FS_ERR_STAT_DMA_ERR_Pos             (5)
#define OTG_FS_ERR_STAT_DMA_ERR_Msk             (0x01U << OTG_FS_ERR_STAT_DMA_ERR_Pos)
#define OTG_FS_ERR_STAT_BTS_ERR_Pos             (7)
#define OTG_FS_ERR_STAT_BTS_ERR_Msk             (0x01U << OTG_FS_ERR_STAT_BTS_ERR_Pos)

/**
  * @brief OTG_FS_ERR_ENB Register Bit Definition
  */
#define OTG_FS_ERR_ENB_PID_ERR_Pos              (0)
#define OTG_FS_ERR_ENB_PID_ERR_Msk              (0x01U << OTG_FS_ERR_ENB_PID_ERR_Pos)
#define OTG_FS_ERR_ENB_CRC5_EOF_Pos             (1)
#define OTG_FS_ERR_ENB_CRC5_EOF_Msk             (0x01U << OTG_FS_ERR_ENB_CRC5_EOF_Pos)
#define OTG_FS_ERR_ENB_CRC16_Pos                (2)
#define OTG_FS_ERR_ENB_CRC16_Msk                (0x01U << OTG_FS_ERR_ENB_CRC16_Pos)
#define OTG_FS_ERR_ENB_DFN8_Pos                 (3)
#define OTG_FS_ERR_ENB_DFN8_Msk                 (0x01U << OTG_FS_ERR_ENB_DFN8_Pos)
#define OTG_FS_ERR_ENB_BTO_ERR_Pos              (4)
#define OTG_FS_ERR_ENB_BTO_ERR_Msk              (0x01U << OTG_FS_ERR_ENB_BTO_ERR_Pos)
#define OTG_FS_ERR_ENB_DMA_ERR_Pos              (5)
#define OTG_FS_ERR_ENB_DMA_ERR_Msk              (0x01U << OTG_FS_ERR_ENB_DMA_ERR_Pos)
#define OTG_FS_ERR_ENB_BTS_ERR_Pos              (7)
#define OTG_FS_ERR_ENB_BTS_ERR_Msk              (0x01U << OTG_FS_ERR_ENB_BTS_ERR_Pos)

/**
  * @brief OTG_FS_STAT Register Bit Definition
  */
#define OTG_FS_STAT_ODD_Pos                     (2)
#define OTG_FS_STAT_ODD_Msk                     (0x01U << OTG_FS_STAT_ODD_Pos)
#define OTG_FS_STAT_TX_Pos                      (3)
#define OTG_FS_STAT_TX_Msk                      (0x01U << OTG_FS_STAT_TX_Pos)
#define OTG_FS_STAT_ENDP_Pos                    (4)
#define OTG_FS_STAT_ENDP_Msk                    (0x0FU << OTG_FS_STAT_ENDP_Pos)

/**
  * @brief OTG_FS_CTL Register Bit Definition
  */
#define OTG_FS_CTL_USB_EN_Pos                   (0)
#define OTG_FS_CTL_USB_EN_Msk                   (0x01U << OTG_FS_CTL_USB_EN_Pos)
#define OTG_FS_CTL_ODD_RST_Pos                  (1)
#define OTG_FS_CTL_ODD_RST_Msk                  (0x01U << OTG_FS_CTL_ODD_RST_Pos)
#define OTG_FS_CTL_RESUME_Pos                   (2)
#define OTG_FS_CTL_RESUME_Msk                   (0x01U << OTG_FS_CTL_RESUME_Pos)
#define OTG_FS_CTL_HOST_MODE_EN_Pos             (3)
#define OTG_FS_CTL_HOST_MODE_EN_Msk             (0x01U << OTG_FS_CTL_HOST_MODE_EN_Pos)
#define OTG_FS_CTL_RESET_Pos                    (4)
#define OTG_FS_CTL_RESET_Msk                    (0x01U << OTG_FS_CTL_RESET_Pos)
#define OTG_FS_CTL_TXDSUSPEND_TOKENBUSY_Pos     (5)
#define OTG_FS_CTL_TXDSUSPEND_TOKENBUSY_Msk     (0x01U << OTG_FS_CTL_TXDSUSPEND_TOKENBUSY_Pos)
#define OTG_FS_CTL_SE0_Pos                      (6)
#define OTG_FS_CTL_SE0_Msk                      (0x01U << OTG_FS_CTL_SE0_Pos)
#define OTG_FS_CTL_JSTATE_Pos                   (7)
#define OTG_FS_CTL_JSTATE_Msk                   (0x01U << OTG_FS_CTL_JSTATE_Pos)

/**
  * @brief OTG_FS_ADDR Register Bit Definition
  */
#define OTG_FS_ADDR_ADDR_Pos                    (0)
#define OTG_FS_ADDR_ADDR_Msk                    (0x7FU << OTG_FS_ADDR_ADDR_Pos)
#define OTG_FS_ADDR_LS_EN_Pos                   (7)
#define OTG_FS_ADDR_LS_EN_Msk                   (0x01U << OTG_FS_ADDR_LS_EN_Pos)

/**
  * @brief OTG_FS_BDT_PAGE_01 Register Bit Definition
  */
#define OTG_FS_BDT_PAGE_01_BDT_BA_Pos           (1)
#define OTG_FS_BDT_PAGE_01_BDT_BA_Msk           (0x7FU << OTG_FS_BDT_PAGE_01_BDT_BA_15_9_Pos)

/**
  * @brief OTG_FS_FRM_NUML Register Bit Definition
  */
#define OTG_FS_FRM_NUML_FRM_Pos                 (0)
#define OTG_FS_FRM_NUML_FRM_Msk                 (0xFFU << OTG_FS_FRM_NUML_FRM_Pos)

/**
  * @brief OTG_FS_FRM_NUMH Register Bit Definition
  */
#define OTG_FS_FRM_NUMH_FRM_Pos                 (0)
#define OTG_FS_FRM_NUMH_FRM_Msk                 (0x07U << OTG_FS_FRM_NUMH_FRM_Pos)

/**
  * @brief OTG_FS_TOKEN Register Bit Definition
  */
#define OTG_FS_TOKEN_TOKEN_ENDPT_Pos            (0)
#define OTG_FS_TOKEN_TOKEN_ENDPT_Msk            (0x0FU << OTG_FS_TOKEN_TOKEN_ENDPT_Pos)
#define OTG_FS_TOKEN_TOKEN_PID_Pos              (4)
#define OTG_FS_TOKEN_TOKEN_PID_Msk              (0x0FU << OTG_FS_TOKEN_TOKEN_PID_Pos)

/**
  * @brief OTG_FS_SOF_THLD Register Bit Definition
  */
#define OTG_FS_SOF_THLD_CNT_Pos                 (0)
#define OTG_FS_SOF_THLD_CNT_Msk                 (0xFFU << OTG_FS_SOF_THLD_CNT_Pos)

/**
  * @brief OTG_FS_BDT_PAGE_02 Register Bit Definition
  */
#define OTG_FS_BDT_PAGE_02_BDT_BA_Pos           (0)
#define OTG_FS_BDT_PAGE_02_BDT_BA_Msk           (0xFFU << OTG_FS_BDT_PAGE_02_BDT_BA_Pos)

/**
  * @brief OTG_FS_BDT_PAGE_03 Register Bit Definition
  */
#define OTG_FS_BDT_PAGE_03_BDT_BA_Pos           (0)
#define OTG_FS_BDT_PAGE_03_BDT_BA_Msk           (0xFFU << OTG_FS_BDT_PAGE_03_BDT_BA_Pos)

/**
  * @brief OTG_FS_EP_CTL Register Bit Definition
  */
#define OTG_FS_EP_CTL_EP_HSHK_Pos               (0)
#define OTG_FS_EP_CTL_EP_HSHK_Msk               (0x01U << OTG_FS_EP_CTL_EP_HSHK_Pos)
#define OTG_FS_EP_CTL_EP_STALL_Pos              (1)
#define OTG_FS_EP_CTL_EP_STALL_Msk              (0x01U << OTG_FS_EP_CTL_EP_STALL_Pos)

#define OTG_FS_EP_CTL_EP_TX_EN_Pos              (2)
#define OTG_FS_EP_CTL_EP_TX_EN_Msk              (0x01U << OTG_FS_EP_CTL_EP_TX_EN_Pos)
#define OTG_FS_EP_CTL_EP_RX_EN_Pos              (3)
#define OTG_FS_EP_CTL_EP_RX_EN_Msk              (0x01U << OTG_FS_EP_CTL_EP_RX_EN_Pos)
#define OTG_FS_EP_CTL_EP_CTL_DIS_Pos            (4)
#define OTG_FS_EP_CTL_EP_CTL_DIS_Msk            (0x01U << OTG_FS_EP_CTL_EP_CTL_DIS_Pos)

#define OTG_FS_EP_CTL_RETRY_DIS_Pos             (6)
#define OTG_FS_EP_CTL_RETRY_DIS_Msk             (0x01U << OTG_FS_EP_CTL_RETRY_DIS_Pos)
#define OTG_FS_EP_CTL_HOST_WO_HUB_Pos           (7)
#define OTG_FS_EP_CTL_HOST_WO_HUB_Msk           (0x01U << OTG_FS_EP_CTL_HOST_WO_HUB_Pos)

/**
  * @brief  USB_FS_USB_CTRL Register Descriptor Bit Definition
  */
#define USB_FS_USB_CTRL_SUSPE_Pos               (7)
#define USB_FS_USB_CTRL_SUSPE_Msk               (0x01U << USB_FS_USB_CTRL_SUSPE_Pos)

/** --------------------------------------------------------------------------*/
#endif /* __REG_USB_OTG_FS_H --------------------------------------------------*/
/** --------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_wwdg.h inlined. */
/***********************************************************************************************************************
    @file     reg_wwdg.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_WWDG_H
#define __REG_WWDG_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief WWDG Base Address Definition
  */
#define WWDG_BASE                       (APB1PERIPH_BASE + 0x2C00) /*!< Base Address: 0x40002C00 */

/**
  * @brief WWDG Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!< Control register                   offset: 0x00 */
    __IO uint32_t CFGR;                /*!< Configuration register             offset: 0x04 */
    __IO uint32_t SR;                  /*!< Status register                    offset: 0x08 */
} WWDG_TypeDef;

/**
  * @brief WWDG type pointer Definition
  */
#define WWDG                            ((WWDG_TypeDef *)WWDG_BASE)

/**
  * @brief WWDG_CR Register Bit Definition
  */
#define WWDG_CR_T_Pos                   (0)
#define WWDG_CR_T_Msk                   (0x7FU << WWDG_CR_T_Pos)    /*!< T[6:0] bits (7-Bit counter (MSB to LSB)) */
#define WWDG_CR_WDGA_Pos                (7)
#define WWDG_CR_WDGA                    (0x01U << WWDG_CR_WDGA_Pos) /*!< Activation bit */

/**
  * @brief WWDG_CFGR Register Bit Definition
  */
#define WWDG_CFGR_W_Pos                 (0)
#define WWDG_CFGR_W_Msk                 (0x7FU << WWDG_CFGR_W_Pos)     /*!< W[6:0] bits (7-bit window value) */
#define WWDG_CFGR_WDGTB_Pos             (7)
#define WWDG_CFGR_WDGTB_Msk             (0x03U << WWDG_CFGR_WDGTB_Pos) /*!< WDGTB[1:0] bits (Timer Base) */
#define WWDG_CFGR_WDGTB_1               (0x00U << WWDG_CFGR_WDGTB_Pos) /*!< WDGTB[1:0] bits (Timer Base /1) */
#define WWDG_CFGR_WDGTB_2               (0x01U << WWDG_CFGR_WDGTB_Pos) /*!< WDGTB[1:0] bits (Timer Base /2) */
#define WWDG_CFGR_WDGTB_4               (0x02U << WWDG_CFGR_WDGTB_Pos) /*!< WDGTB[1:0] bits (Timer Base /4) */
#define WWDG_CFGR_WDGTB_8               (0x03U << WWDG_CFGR_WDGTB_Pos) /*!< WDGTB[1:0] bits (Timer Base /8) */
#define WWDG_CFGR_EWI_Pos               (9)
#define WWDG_CFGR_EWI                   (0x01U << WWDG_CFGR_EWI_Pos)   /*!< Early Wakeup Interrupt */

/**
  * @brief WWDG_SR Register Bit Definition
  */
#define WWDG_SR_EWIF_Pos                (0)
#define WWDG_SR_EWIF                    (0x01U << WWDG_SR_EWIF_Pos) /*!< Early Wakeup Interrupt Flag */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/*----------------------------------------------------------------------------*/
#endif
/*----------------------------------------------------------------------------*/
/* Note: Changed for MikroE implementation: reg_sram.h inlined. */
/***********************************************************************************************************************
    @file     reg_sram.h
    @author   VV TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE SERIES OF
              MM32 FIRMWARE LIBRARY.
  **********************************************************************************************************************
    @attention

    <h2><center>&copy; Copyright(c) <2023> <MindMotion></center></h2>

      Redistribution and use in source and binary forms, with or without modification, are permitted provided that the
    following conditions are met:
    1. Redistributions of source code must retain the above copyright notice,
       this list of conditions and the following disclaimer.
    2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and
       the following disclaimer in the documentation and/or other materials provided with the distribution.
    3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or
       promote products derived from this software without specific prior written permission.

      THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
    INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
    SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *********************************************************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_SRAM_H
#define __REG_SRAM_H

/* Files includes ------------------------------------------------------------*/


#ifdef __cplusplus
extern "C" {
#endif

#if defined(__CC_ARM)
#pragma anon_unions
#elif defined(__ICCARM__)
#pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
#pragma clang diagnostic ignored "-Wc11-extensions"
#pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined(__GNUC__)
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

/**
  * @brief SRAM Base Address Definition
  */
#define SRAM_REG_BASE                   (AHB1PERIPH_BASE + 0xB000) /*!< Base Address: 0x4002B000 */
/**
  * @brief FLASH Registers Structure Definition
  */
typedef struct
{
    __IO uint32_t CFGR;                /*!< SRAM wait configuration register           offset: 0x00 */
    __IO uint32_t RESERVED0x04[15];    /*!< RESERVED                                   offset: 0x04-0x3C */
    __IO uint32_t ECCCR;               /*!< ECC control register                       offset: 0x40 */
    __IO uint32_t ECCEINR0;            /*!< ECC error was injected into register 0     offset: 0x44 */
    __IO uint32_t ECCEINR1;            /*!< ECC error was injected into register 1     offset: 0x48 */
    __IO uint32_t ECCSR;               /*!< ECC status register                        offset: 0x4C */
    __IO uint32_t ECCEADRR;            /*!< ECC error address register                 offset: 0x50 */
    __IO uint32_t RESERVED0x54[11];    /*!< RESERVED                                   offset: 0x54-0x7C */
    __IO uint32_t ECCESYNR;            /*!< ECC error check subregister                offset: 0x80 */
    __IO uint32_t ECCEDATAR;           /*!< ECC error data register                    offset: 0x84 */
} SRAM_TypeDef;

/**
  * @brief SRAM type pointer Definition
  */
#define SRAM                            ((SRAM_TypeDef *)SRAM_REG_BASE)

/**
  * @brief SRAM_CFGR Register Bit Definition
  */
#define SRAM_CFGR_RDLAT_Pos             (0)
#define SRAM_CFGR_RDLAT_Msk             (0x07U << SRAM_CFGR_RDLAT_Pos) /*!< SRAM read access delay. The ratio of HCLK period to SRAM write time. */
#define SRAM_CFGR_WRWT_Pos              (3)
#define SRAM_CFGR_WRWT_Msk              (0x07U << SRAM_CFGR_WRWT_Pos)  /*!< SRAM write wait time. The ratio of HCLK period to SRAM write time. */

/**
  * @brief SRAM_ECCCR Register Bit Definition
  */
#define SRAM_ECCCR_ECCSECEN_Pos         (0)
#define SRAM_ECCCR_ECCSECEN_Msk         (0x01U << SRAM_ECCCR_ECCSECEN_Pos)   /*!< Enable the ECC one-bit error correction function. */
#define SRAM_ECCCR_ECCEUPEN_Pos         (1)
#define SRAM_ECCCR_ECCEUPEN_Msk         (0x01U << SRAM_ECCCR_ECCEUPEN_Pos)   /*!< Enable the ECC error information update function. */
#define SRAM_ECCCR_ECCSNEIE_Pos         (2)
#define SRAM_ECCCR_ECCSNEIE_Msk         (0x01U << SRAM_ECCCR_ECCSNEIE_Pos)   /*!< Enable the one-bit detection error interrupt function. */
#define SRAM_ECCCR_ECCDBEIE_Pos         (3)
#define SRAM_ECCCR_ECCDBEIE_Msk         (0x01U << SRAM_ECCCR_ECCDBEIE_Pos)   /*!< Enable the interruption of a two-bit detection error when reading occurs. */
#define SRAM_ECCCR_ECCRBDBEIE_Pos       (4)
#define SRAM_ECCCR_ECCRBDBEIE_Msk       (0x01U << SRAM_ECCCR_ECCRBDBEIE_Pos) /*!< Enable the two-bit detection error interrupt in the read back. */

/**
  * @brief SRAM_ECCEINR0 Register Bit Definition
  */
#define SRAM_ECCEINR0_ECCEIENL_Pos      (0)
#define SRAM_ECCEINR0_ECCEIENL_Msk      (0xFFFFFFFFU << SRAM_ECCEINR0_ECCEIENL_Pos) /*!< ECC Error Read Data injection Enable (low bit) */

/**
  * @brief SRAM_ECCEINR1 Register Bit Definition
  */
#define SRAM_ECCEINR1_ECCEIENH_Pos      (0)
#define SRAM_ECCEINR1_ECCEIENH_Msk      (0x7FU << SRAM_ECCEINR1_ECCEIENH_Pos) /*!< ECC Error Read Data injection Enable (high bit) */

/**
  * @brief SRAM_ECCSR Register Bit Definition
  */
#define SRAM_ECCSR_ECCSNEF_Pos          (0)
#define SRAM_ECCSR_ECCSNEF_Msk          (0x01U << SRAM_ECCSR_ECCSNEF_Pos)   /*!< One bit detection error flag */
#define SRAM_ECCSR_ECCDBEF_Pos          (1)
#define SRAM_ECCSR_ECCDBEF_Msk          (0x01U << SRAM_ECCSR_ECCDBEF_Pos)   /*!< Two bit detection error flag */
#define SRAM_ECCSR_ECCRBDBEF_Pos        (2)
#define SRAM_ECCSR_ECCRBDBEF_Msk        (0x01U << SRAM_ECCSR_ECCRBDBEF_Pos) /*!< Read back detected a two-bit detection error */

/**
  * @brief SRAM_ECCEADRR Register Bit Definition
  */
#define SRAM_ECCEADRR_ECCEADR_Pos       (0)
#define SRAM_ECCEADRR_ECCEADR_Msk       (0xFFFFFFFFU << SRAM_ECCEADRR_ECCEADR_Pos) /*!< The ECC read an incorrect address */

/**
  * @brief SRAM_ECCESYNR Register Bit Definition
  */
#define SRAM_ECCESYNR_ECCESYN_Pos       (0)
#define SRAM_ECCESYNR_ECCESYN_Msk       (0x7FU << SRAM_ECCESYNR_ECCESYN_Pos) /*!< ECC Read error Syndrome Code */

/**
  * @brief SRAM_ECCEDATAR Register Bit Definition
  */
#define SRAM_ECCEDATAR_ECCEDATA_Pos     (0)
#define SRAM_ECCEDATAR_ECCEDATA_Msk     (0xFFFFFFFFU << SRAM_ECCEDATAR_ECCEDATA_Pos) /*!< ECC read error data */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/

#ifdef USE_STDPERIPH_DRIVER
/* Note: Changed for MikroE implementation: hal_conf.h (MindMotion HAL) not included. */
#endif

#endif

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */
