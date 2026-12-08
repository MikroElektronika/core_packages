/*
 *******************************************************************************
    @file     mm32f0160.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __MM32F0160_H
#define __MM32F0160_H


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

#ifndef HSE_VALUE
#define HSE_VALUE                       (12000000U)                              /*!< Value of the External High oscillator in Hz. */
#endif

#ifndef HSE_STARTUP_TIMEOUT
#define HSE_STARTUP_TIMEOUT             (0x8000U)                               /*!< Time out for HSE start up. */
#endif

#ifndef HSI_STARTUP_TIMEOUT
#define HSI_STARTUP_TIMEOUT             (0x8000U)                               /*!< Time out for HSE start up. */
#endif

#ifndef HSI_PLLSRC_VALUE
#define HSI_PLLSRC_VALUE                (8000000U)                              /*!< Value of the PLL Source Frequence in Hz. */
#endif
#define HSI_VALUE_PLL_ON                HSI_PLLSRC_VALUE

#ifndef HSI_SYSCLKSRC_VALUE
#define HSI_SYSCLKSRC_VALUE             (8000000U)                              /*!< Value of the High Internal oscillator in Hz. */
/* legacy define */
#ifndef HSI_VALUE
#define HSI_VALUE                       HSI_SYSCLKSRC_VALUE
#endif
#endif

#ifndef LSI_VALUE
#define LSI_VALUE                       (40000U)                                /*!< Value of the Low Internal oscillator in Hz. */
#endif


#define HSI_Value_Pll_OFF    ((uint32_t)8000000) /*!< Value of the Internal oscillator in Hz*/
/* #define HSI_Value_Pll_OFF    ((uint32_t)20000000) */ /*!< for test*/
/* #define HSI_Value_Pll_OFF    ((uint32_t)50000000) */
#define HSI_VALUE_PLL_OFF   HSI_Value_Pll_OFF


#define __MPU_PRESENT                   (0)                                     /*!< Cortex-M0 does not provide a MPU present or not */
#ifndef __NVIC_PRIO_BITS
#define __NVIC_PRIO_BITS                (2)                                     /*!< Cortex-M0 uses 2 Bits for the Priority Levels */
/* #warning "__NVIC_PRIO_BITS not defined in device header file; using default!" */
#endif
#define __Vendor_SysTickConfig          (0)                                     /*!< Set to 1 if different SysTick Config is used */

/**
  * @brief  MM32 MCU Interrupt Handle
  */
typedef enum IRQn {
    NonMaskableInt_IRQn                 = -14,                                  /*!< 2 Non Maskable Interrupt */
    HardFault_IRQn                      = -13,                                  /*!< 3 Cortex-M0 Hard Fault Interrupt */
    SVC_IRQn                            = -5,                                   /*!< 11 Cortex-M0 SV Call Interrupt */
    DebugMonitor_IRQn                   = -4,                                   /*!< 12 Cortex-M0 Debug Monitor Interrupt */
    PendSV_IRQn                         = -2,                                   /*!< 14 Cortex-M0 Pend SV Interrupt */
    SysTick_IRQn                        = -1,                                   /*!< 15 Cortex-M0 System Tick Interrupt */

    WWDG_IWDG_IRQn                      = 0,                                    /*!< WatchDog Interrupt */
    PVD_IRQn                            = 1,                                    /*!< PVD through EXTI Line detect Interrupt */
    RTC_BKP_IRQn                        = 2,                                    /*!< RTC_BKP */
    FLASH_IRQn                          = 3,                                    /*!< FLASH Interrupt */
    RCC_IRQn                            = 4,                                    /*!< RCC Interrupt */
    EXTI0_1_IRQn                        = 5,                                    /*!< EXTI Line 0 and 1 Interrupts */
    EXTI2_3_IRQn                        = 6,                                    /*!< EXTI Line 2 and 3 Interrupts */
    EXTI4_15_IRQn                       = 7,                                    /*!< EXTI Line 4 to 15 Interrupts */
    HARDDIV_IRQn                        = 8,                                    /*!< HWDIV Global Interrupt */
    DMA1_Channel1_IRQn                  = 9,                                    /*!< DMA1 Channel 1 Interrupt */
    DMA1_Channel2_3_IRQn                = 10,                                   /*!< DMA1 Channel 2 and Channel 3 Interrupts */
    DMA1_Channel4_7_IRQn                = 11,                                   /*!< DMA1 Channel 4 and Channel 7 Interrupts */
    ADC_COMP_IRQn                       = 12,                                   /*!< ADC & COMP Interrupts */
    TIM1_BRK_UP_TRG_COM_IRQn            = 13,                                   /*!< TIM1 Break, Update, Trigger and Commutation Interrupts */
    TIM1_CC_IRQn                        = 14,                                   /*!< TIM1 Capture Compare Interrupt */
    TIM2_IRQn                           = 15,                                   /*!< TIM2 Interrupt */
    TIM3_IRQn                           = 16,                                   /*!< TIM3 Interrupt */
    LPUART1_IRQn                        = 17,                                   /*!< LPUART1 interrupt */
    LPTIM1_IRQn                         = 18,                                   /*!< LPTIM1 interrupt */
    TIM14_IRQn                          = 19,                                   /*!< TIM14 Interrupt */
    TIM16_IRQn                          = 21,                                   /*!< TIM16 Interrupt */
    TIM17_IRQn                          = 22,                                   /*!< TIM17 Interrupt */
    I2C1_IRQn                           = 23,                                   /*!< I2C1 Interrupt */
    I3C1_IRQn                           = 24,                                   /*!< I3C1 interrupt */
    SPI1_IRQn                           = 25,                                   /*!< SPI1 Interrupt */
    SPI2_IRQn                           = 26,                                   /*!< SPI2 Interrupt */
    UART1_IRQn                          = 27,                                   /*!< UART1 Interrupt */
    UART2_IRQn                          = 28,                                   /*!< UART2 Interrupt */
    UART3_UART4_IRQn                    = 29,                                   /*!< UART3 & UART4 Interrupt */
    FLEX_CAN_IRQn                       = 30,                                   /*!< FLEX_CAN Interrupt */
    USB_IRQn                            = 31,                                   /*!< USB interrupt */
} IRQn_Type;


#include <core_cm0.h>
#include <stdint.h>
#include <stdbool.h>


typedef int64_t s64;
typedef uint64_t u64;
typedef int32_t  s32;
typedef int16_t s16;
typedef int8_t  s8;

typedef const int32_t sc32;  /*!< Read Only */
typedef const int16_t sc16;  /*!< Read Only */
typedef const int8_t sc8;   /*!< Read Only */

typedef __IO int32_t  vs32;
typedef __IO int16_t  vs16;
typedef __IO int8_t   vs8;

typedef __I int32_t vsc32;  /*!< Read Only */
typedef __I int16_t vsc16;  /*!< Read Only */
typedef __I int8_t vsc8;   /*!< Read Only */

typedef uint32_t  u32;
typedef uint16_t u16;
typedef uint8_t  u8;

typedef const uint32_t uc32;  /*!< Read Only */
typedef const uint16_t uc16;  /*!< Read Only */
typedef const uint8_t uc8;   /*!< Read Only */

typedef __IO uint32_t vu32;
typedef __IO uint16_t vu16;
typedef __IO uint8_t  vu8;

typedef __I uint32_t vuc32;  /*!< Read Only */
typedef __I uint16_t vuc16;  /*!< Read Only */
typedef __I uint8_t vuc8;   /*!< Read Only */

typedef bool                            BOOL;

#ifndef NULL
#define NULL                            ((void *)0)
#endif

typedef enum {RESET = 0, SET = !RESET} FlagStatus, ITStatus;

typedef enum {DISABLE = 0, ENABLE = !DISABLE} FunctionalState;
#define IS_FUNCTIONAL_STATE(STATE) (((STATE) == DISABLE) || ((STATE) == ENABLE))

typedef enum {ERROR = 0, SUCCESS = !ERROR} ErrorStatus;
#define IS_FUNCTIONAL_STATE(STATE)      (((STATE) == DISABLE) || ((STATE) == ENABLE))

#define U8_MAX                          ((u8)255)
#define S8_MAX                          ((s8)127)
#define S8_MIN                          ((s8)-128)
#define U16_MAX                         ((u16)65535u)
#define S16_MAX                         ((s16)32767)
#define S16_MIN                         ((s16)-32768)
#define U32_MAX                         ((u32)4294967295uL)
#define S32_MAX                         ((s32)2147483647)
#define S32_MIN                         ((s32)-2147483648uL)

#define MAX(a,b)                        ((a)>(b)?(a):(b))
#define MIN(a,b)                        ((a)<(b)?(a):(b))

#define SET_BIT(reg, bit)               ((reg) = (reg)|(bit))
#define CLEAR_BIT(reg, bit)             ((reg) = (reg) & (~(bit)))
#define READ_BIT(reg, bit)              ((reg) & (bit))
#define CLEAR_REG(reg)                  ((reg) = (0x0))
#define WRITE_REG(reg, value)           ((reg) = (value))
#define READ_REG(reg)                   ((reg))
#define MODIFY_REG(reg, MASK_CLEAR, SET_BITS) WRITE_REG((reg), (((READ_REG(reg)) & (~(MASK_CLEAR))) | ((SET_BITS) & (MASK_CLEAR))))

#define SET_BIT_W_CHECK(reg, SET_BITS)                                          \
    do{                                                                         \
        SET_BIT(reg, SET_BITS);                                                 \
        while(READ_BIT(reg, SET_BITS) != (SET_BITS)) {                          \
        }                                                                       \
    } while(0)
#define CLEAR_BIT_W_CHECK(reg, SET_BITS)                                        \
    do{                                                                         \
        CLEAR_BIT(reg, SET_BITS);                                               \
        while(READ_BIT(reg, SET_BITS) != (0)) {                                 \
        }                                                                       \
    } while(0)

#define MODIFY_REG_W_CHECK(reg, MASK_CLEAR, SET_BITS)                           \
    do{                                                                         \
        WRITE_REG((reg), (((READ_REG(reg)) & (~(MASK_CLEAR))) |                 \
        ((SET_BITS) & (MASK_CLEAR))));                                          \
        while(((READ_REG(reg))&MASK_CLEAR) != ((SET_BITS) & (MASK_CLEAR))) {    \
        }                                                                       \
    } while(0)

#define MODIFY_FIELD(reg, FIELD_STEP, FIELD_GROUP, FIELD_BITS) WRITE_REG((reg), (((READ_REG(reg)) & (~(((0x01UL<<(FIELD_STEP))-1)<<((FIELD_GROUP)*(FIELD_STEP))))) | (((FIELD_BITS) & ((0x01UL<<(FIELD_STEP))-1))<<((FIELD_GROUP)*(FIELD_STEP)))))
#define READ_FIELD(reg, FIELD_STEP, FIELD_GROUP) (((READ_REG(reg))>>((FIELD_GROUP)*(FIELD_STEP))) & (((0x01UL<<(FIELD_STEP))-1)))
#define POSITION_VAL(value)             (__CLZ(__RBIT(value)))

#ifndef LEFT_SHIFT_BIT
#define LEFT_SHIFT_BIT(x)               (1 << x)
#endif

#ifndef ARRAY_SIZE
#define ARRAY_SIZE(x)                   (sizeof(x) / sizeof((x)[0]))
#endif


#define PERIPH_BASE                     (0x40000000U)                           /*!< Peripheral base address in the alias region */
#define APB1PERIPH_BASE                 (PERIPH_BASE + 0x00000000)
#define APB2PERIPH_BASE                 (PERIPH_BASE + 0x00010000)
#define AHBPERIPH_BASE                  (PERIPH_BASE + 0x00020000)



/* Note: Changed for MikroE implementation: reg_adc.h inlined. */
/*
 *******************************************************************************
    @file     reg_adc.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_ADC_H
#define __REG_ADC_H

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
  * @brief ADC Base Address Definition
  */
#define ADC1_BASE                       (APB2PERIPH_BASE + 0x2400)              /*!< Base Address: 0x40012400 */

/**
  * @brief Analog-to-Digital Converter register
  */
typedef struct {
    __IO uint32_t ADDATA;                                                            /*!< ADC data register,                             offset: 0x00 */
    __IO uint32_t ADCFG;                                                             /*!< ADC configuration register,                    offset: 0x04 */
    __IO uint32_t ADCR;                                                              /*!< ADC control register,                          offset: 0x08 */
    __IO uint32_t ADCHS;                                                             /*!< ADC channel selection register,                offset: 0x0C */
    __IO uint32_t ADCMPR;                                                            /*!< ADC window compare register,                   offset: 0x10 */
    __IO uint32_t ADSTA;                                                             /*!< ADC status register,                           offset: 0x14 */
    union {
        __IO uint32_t ADDR[16];                                                      /*!< ADC data registers                             offset: 0x18~0x54 */
        struct {
            __IO uint32_t ADDR0;                                                     /*!< ADC data register 0,                           offset: 0x18 */
            __IO uint32_t ADDR1;                                                     /*!< ADC data register 1,                           offset: 0x1C */
            __IO uint32_t ADDR2;                                                     /*!< ADC data register 2,                           offset: 0x20 */
            __IO uint32_t ADDR3;                                                     /*!< ADC data register 3,                           offset: 0x24 */
            __IO uint32_t ADDR4;                                                     /*!< ADC data register 4,                           offset: 0x28 */
            __IO uint32_t ADDR5;                                                     /*!< ADC data register 5,                           offset: 0x2C */
            __IO uint32_t ADDR6;                                                     /*!< ADC data register 6,                           offset: 0x30 */
            __IO uint32_t ADDR7;                                                     /*!< ADC data register 7,                           offset: 0x34 */
            __IO uint32_t ADDR8;                                                     /*!< ADC data register 8,                           offset: 0x38 */
            __IO uint32_t ADDR9;                                                     /*!< ADC data register 9,                           offset: 0x3C */
            __IO uint32_t ADDR10;                                                    /*!< ADC data register 10,                          offset: 0x40 */
            __IO uint32_t ADDR11;                                                    /*!< ADC data register 11,                          offset: 0x44 */
            __IO uint32_t ADDR12;                                                    /*!< ADC data register 12,                          offset: 0x48 */
            __IO uint32_t ADDR13;                                                    /*!< ADC data register 13,                          offset: 0x4C */
            __IO uint32_t ADDR14;                                                    /*!< ADC data register 14,                          offset: 0x50 */
            __IO uint32_t ADDR15;                                                    /*!< ADC data register 15,                          offset: 0x54 */
        };
    };
    __IO uint32_t ADSTA_EXT;                                                         /*!< ADC Extended Status Register,                  offset: 0x58 */
    __IO uint32_t CHANY0;                                                            /*!< ADC any Chan Select Register 0,                offset: 0x5C */
    __IO uint32_t CHANY1;                                                            /*!< ADC any Chan Select Register 1,                offset: 0x60 */
    __IO uint32_t ANY_CFG;                                                           /*!< ADC any Chan config Register,                  offset: 0x64 */
    __IO uint32_t ANY_CR;                                                            /*!< ADC any Chan control Register,                 offset: 0x68 */
    __IO uint32_t RESERVED0x6C;                                                      /*!< Reserved register                              offset: 0x6C */
    __IO uint32_t SMPR1;                                                             /*!< Sampling configuration register 1              offset: 0x70 */
    __IO uint32_t SMPR2;                                                             /*!< Sampling configuration register 2              offset: 0x74 */
    __IO uint32_t RESERVED0x78;                                                      /*!< Reserved register                              offset: 0x78 */
    union {
        __IO uint32_t JOFR[4];                                                       /*!< Injection channel data compensation registers  offset: 0x7C~0x88 */
        struct {
            __IO uint32_t JOFR0;                                                     /*!< Injection channel data compensation register 0 offset: 0x7C */
            __IO uint32_t JOFR1;                                                     /*!< Injection channel data compensation register 1 offset: 0x80 */
            __IO uint32_t JOFR2;                                                     /*!< Injection channel data compensation register 2 offset: 0x84 */
            __IO uint32_t JOFR3;                                                     /*!< Injection channel data compensation register 3 offset: 0x88 */
        };
    };
    __IO uint32_t JSQR;                                                              /*!< Injection sequence register                    offset: 0x8C */
    __IO uint32_t JADDATA;                                                           /*!< Inject data register                           offset: 0x90 */
    __IO uint32_t RESERVED0x94[7];                                                   /*!< Reserved                                       offset: 0x94~0xAC */
    union {
        __IO uint32_t JDR[4];                                                        /*!< Injection channel data registers               offset: 0xB0~0xBC */
        struct {
            __IO uint32_t JDR0;                                                      /*!< Injection channel data register 0              offset: 0xB0 */
            __IO uint32_t JDR1;                                                      /*!< Injection channel data register 1              offset: 0xB4 */
            __IO uint32_t JDR2;                                                      /*!< Injection channel data register 2              offset: 0xB8 */
            __IO uint32_t JDR3;                                                      /*!< Injection channel data register 3              offset: 0xBC */
        };
    };
    __IO uint32_t RESERVED0xC0[12];                                                  /*!< Reserved                                       offset: 0xC0~0xEC */
    __IO uint32_t LDATA;                                                             /*!< Last Conversion Data registers                 offset: 0xF0 */
} ADC_TypeDef;


/**
  * @brief ADC type pointer Definition
  */
#define ADC1                            ((ADC_TypeDef*) ADC1_BASE)

/**
  * @brief ADC_ADDATA Register Bit Definition
  */
#define ADC_ADDATA_DATA_Pos             (0)
#define ADC_ADDATA_DATA                 (0xFFFFU << ADC_ADDATA_DATA_Pos)        /*!< ADC 12bit convert data */

#define ADC_ADDATA_CHANNELSEL_Pos       (16)
#define ADC_ADDATA_CHANNELSEL           (0x0FU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< CHANNELSEL[19:16] (ADC current channel convert data) */
#define ADC_ADDATA_CHANNELSEL_0         (0x00U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  0 */
#define ADC_ADDATA_CHANNELSEL_1         (0x01U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  1 */
#define ADC_ADDATA_CHANNELSEL_2         (0x02U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  2 */
#define ADC_ADDATA_CHANNELSEL_3         (0x03U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  3 */
#define ADC_ADDATA_CHANNELSEL_4         (0x04U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  4 */
#define ADC_ADDATA_CHANNELSEL_5         (0x05U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  5 */
#define ADC_ADDATA_CHANNELSEL_6         (0x06U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  6 */
#define ADC_ADDATA_CHANNELSEL_7         (0x07U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  7 */
#define ADC_ADDATA_CHANNELSEL_8         (0x08U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  8 */
#define ADC_ADDATA_CHANNELSEL_9         (0x09U << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  9 */
#define ADC_ADDATA_CHANNELSEL_10        (0x0AU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  10 */
#define ADC_ADDATA_CHANNELSEL_11        (0x0BU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  11 */
#define ADC_ADDATA_CHANNELSEL_12        (0x0CU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  12 */
#define ADC_ADDATA_CHANNELSEL_13        (0x0DU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  13 */
#define ADC_ADDATA_CHANNELSEL_14        (0x0EU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  14 */
#define ADC_ADDATA_CHANNELSEL_15        (0x0FU << ADC_ADDATA_CHANNELSEL_Pos)    /*!< ADC Channel select  15 */

#define ADC_ADDATA_OVERRUN_Pos          (20)
#define ADC_ADDATA_OVERRUN              (0x01U << ADC_ADDATA_OVERRUN_Pos)       /*!< ADC data will be cover */
#define ADC_ADDATA_VALID_Pos            (21)
#define ADC_ADDATA_VALID                (0x01U << ADC_ADDATA_VALID_Pos)         /*!< ADC data[11:0] is valid */

/**
  * @brief ADC_ADCFG Register Bit Definition
  */
#define ADC_ADCFG_ADEN_Pos              (0)
#define ADC_ADCFG_ADEN                  (0x01U << ADC_ADCFG_ADEN_Pos)           /*!< Enable ADC convert */
#define ADC_ADCFG_ADWEN_Pos             (1)
#define ADC_ADCFG_ADWEN                 (0x01U << ADC_ADCFG_ADWEN_Pos)          /*!< Enable ADC window compare */

#define ADC_ADCFG_TSEN_Pos              (2)
#define ADC_ADCFG_TSEN                  (0x01U << ADC_ADCFG_TSEN_Pos)           /*!< Enable ADC temperature sensor */

#define ADC_ADCFG_VSEN_Pos              (3)
#define ADC_ADCFG_VSEN                  (0x01U << ADC_ADCFG_VSEN_Pos)           /*!< Enable ADC voltage reference */

#define ADC_ADCFG_ADCPREH_Pos           (4)
#define ADC_ADCFG_ADCPREL_Pos           (14)
#define ADC_ADCFG_ADCPRE                ((0x07U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))
#define ADC_ADCFG_ADCPRE_2              ((0x00U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 2 */
#define ADC_ADCFG_ADCPRE_4              ((0x01U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 4 */
#define ADC_ADCFG_ADCPRE_6              ((0x02U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 6 */
#define ADC_ADCFG_ADCPRE_8              ((0x03U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 8 */
#define ADC_ADCFG_ADCPRE_10             ((0x04U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 10 */
#define ADC_ADCFG_ADCPRE_12             ((0x05U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 12 */
#define ADC_ADCFG_ADCPRE_14             ((0x06U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 14 */
#define ADC_ADCFG_ADCPRE_16             ((0x07U << ADC_ADCFG_ADCPREH_Pos) + (0x00U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 16 */
#define ADC_ADCFG_ADCPRE_3              ((0x00U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 3 */
#define ADC_ADCFG_ADCPRE_5              ((0x01U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 5 */
#define ADC_ADCFG_ADCPRE_7              ((0x02U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 7 */
#define ADC_ADCFG_ADCPRE_9              ((0x03U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 9 */
#define ADC_ADCFG_ADCPRE_11             ((0x04U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 11 */
#define ADC_ADCFG_ADCPRE_13             ((0x05U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 13 */
#define ADC_ADCFG_ADCPRE_15             ((0x06U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 15 */
#define ADC_ADCFG_ADCPRE_17             ((0x07U << ADC_ADCFG_ADCPREH_Pos) + (0x01U << ADC_ADCFG_ADCPREL_Pos))    /*!< ADC preclk 17 */

#define ADC_ADCFG_RSLTCTL_Pos           (7)
#define ADC_ADCFG_RSLTCTL               (0x07U << ADC_ADCFG_RSLTCTL_Pos)        /*!< ADC resolution select */
#define ADC_ADCFG_RSLTCTL_12            (0x00U << ADC_ADCFG_RSLTCTL_Pos)        /*!< ADC resolution select 12bit */
#define ADC_ADCFG_RSLTCTL_11            (0x01U << ADC_ADCFG_RSLTCTL_Pos)        /*!< ADC resolution select 11bit */
#define ADC_ADCFG_RSLTCTL_10            (0x02U << ADC_ADCFG_RSLTCTL_Pos)        /*!< ADC resolution select 10bit */
#define ADC_ADCFG_RSLTCTL_9             (0x03U << ADC_ADCFG_RSLTCTL_Pos)        /*!< ADC resolution select 9bit */
#define ADC_ADCFG_RSLTCTL_8             (0x04U << ADC_ADCFG_RSLTCTL_Pos)        /*!< ADC resolution select 8bit */
#define ADC_ADCFG_JAWDEN_Pos            (16)
#define ADC_ADCFG_JAWDEN                (0x01U << ADC_ADCFG_JAWDEN_Pos)         /*!< Inject ADC conversion window comparison enable */

/**
  * @brief ADC_CR Register Bit Definition
  */
#define ADC_ADCR_EOSIE_Pos              (0)
#define ADC_ADCR_EOSIE                  (0x01U << ADC_ADCR_EOSIE_Pos)           /*!< ADC interrupt enable */

#define ADC_ADCR_AWDIE_Pos              (1)
#define ADC_ADCR_AWDIE                  (0x01U << ADC_ADCR_AWDIE_Pos)           /*!< Interrupt Enable of Analog Watchdog */

#define ADC_ADCR_TRGEN_Pos              (2)
#define ADC_ADCR_TRGEN                  (0x01U << ADC_ADCR_TRGEN_Pos)           /*!< extranal trigger single start AD convert */
#define ADC_ADCR_DMAEN_Pos              (3)
#define ADC_ADCR_DMAEN                  (0x01U << ADC_ADCR_DMAEN_Pos)           /*!< ADC DMA enable */



#define ADC_ADCR_ADST_Pos               (8)
#define ADC_ADCR_ADST                   (0x01U << ADC_ADCR_ADST_Pos)            /*!< ADC start convert data */
#define ADC_ADCR_ADMD_Pos               (9)
#define ADC_ADCR_ADMD                   (0x03U << ADC_ADCR_ADMD_Pos)            /*!< ADC convert mode */
#define ADC_ADCR_ADMD_IMM               (0x00U << ADC_ADCR_ADMD_Pos)            /*!< ADC imm convert mode */
#define ADC_ADCR_ADMD_SCAN              (0x01U << ADC_ADCR_ADMD_Pos)            /*!< ADC scan convert mode */
#define ADC_ADCR_ADMD_CONTINUE          (0x02U << ADC_ADCR_ADMD_Pos)            /*!< ADC continue scan convert mode */
#define ADC_ADCR_ALIGN_Pos              (11)
#define ADC_ADCR_ALIGN                  (0x01U << ADC_ADCR_ALIGN_Pos)           /*!< ADC data align */
#define ADC_ADCR_LEFT                   (0x01U << ADC_ADCR_ALIGN_Pos)           /*!< ADC data left align */
#define ADC_ADCR_RIGHT                  (0x00U << ADC_ADCR_ALIGN_Pos)           /*!< ADC data right align */
#define ADC_ADCR_CMPCH_Pos              (12)
#define ADC_ADCR_CMPCH                  (0x0FU << ADC_ADCR_CMPCH_Pos)           /*!< CMPCH[15:12] ADC window compare channel0 convert data */
#define ADC_ADCR_CMPCH_0                (0x00U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 0 Conversion Results */
#define ADC_ADCR_CMPCH_1                (0x01U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 1 Conversion Results */
#define ADC_ADCR_CMPCH_2                (0x02U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 2 Conversion Results */
#define ADC_ADCR_CMPCH_3                (0x03U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 3 Conversion Results */
#define ADC_ADCR_CMPCH_4                (0x04U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 4 Conversion Results */
#define ADC_ADCR_CMPCH_5                (0x05U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 5 Conversion Results */
#define ADC_ADCR_CMPCH_6                (0x06U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 6 Conversion Results */
#define ADC_ADCR_CMPCH_7                (0x07U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 7 Conversion Results */
#define ADC_ADCR_CMPCH_8                (0x08U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 8 Conversion Results */
#define ADC_ADCR_CMPCH_9                (0x09U << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 9 Conversion Results */
#define ADC_ADCR_CMPCH_10               (0x0AU << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 10 Conversion Results */
#define ADC_ADCR_CMPCH_11               (0x0BU << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 11 Conversion Results */
#define ADC_ADCR_CMPCH_12               (0x0CU << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 12 Conversion Results */
#define ADC_ADCR_CMPCH_13               (0x0DU << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 13 Conversion Results */
#define ADC_ADCR_CMPCH_14               (0x0EU << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare Channel 14 Conversion Results */
#define ADC_ADCR_CMPCH_ALL              (0x0FU << ADC_ADCR_CMPCH_Pos)           /*!< Select Compare ALL Channel Conversion Results */

#define ADC_ADCR_SCANDIR_Pos            (16)
#define ADC_ADCR_SCANDIR                (0x01U << ADC_ADCR_SCANDIR_Pos)         /*!< ADC scan direction */

#define ADC_ADCR_TRGSELH_Pos            (17)
#define ADC_ADCR_TRGSELL_Pos            (4)
#define ADC_ADCR_TRGSEL                 ((0x03U << ADC_ADCR_TRGSELH_Pos) + (0x07U << ADC_ADCR_TRGSELL_Pos))   /*!< TRGSEL[6:4][18:17] ADC external trigger source select */
#define ADC_ADCR_TRGSEL_T1_CC1          ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x00U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_CC1 */
#define ADC_ADCR_TRGSEL_T1_CC2          ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x01U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_CC2 */
#define ADC_ADCR_TRGSEL_T1_CC3          ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x02U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_CC3 */
#define ADC_ADCR_TRGSEL_T2_CC2          ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x03U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T2_CC2 */
#define ADC_ADCR_TRGSEL_T3_TRIG         ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x04U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T3_TRIG */
#define ADC_ADCR_TRGSEL_T1_CC4_CC5      ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x05U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_CC4_CC5 */
#define ADC_ADCR_TRGSEL_T3_CC1          ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x06U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T3_CC1 */
#define ADC_ADCR_TRGSEL_EXTI_11         ((0x00U << ADC_ADCR_TRGSELH_Pos) + (0x07U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is EXTI_11 */
#define ADC_ADCR_TRGSEL_T1_TRIG         ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x00U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_TRIG */
#define ADC_ADCR_TRGSEL_EXTI_4          ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x01U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is EXTI_4 */
#define ADC_ADCR_TRGSEL_EXTI_5          ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x02U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is EXTI_5 */
#define ADC_ADCR_TRGSEL_T2_CC1          ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x03U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T2_CC1 */
#define ADC_ADCR_TRGSEL_T3_CC4          ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x04U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T3_CC4 */
#define ADC_ADCR_TRGSEL_T2_TRIG         ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x05U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T2_TRIG */
#define ADC_ADCR_TRGSEL_EXTI_15         ((0x01U << ADC_ADCR_TRGSELH_Pos) + (0x07U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is EXTI_15 */
#define ADC_ADCR_TRGSEL_T1_CC4          ((0x02U << ADC_ADCR_TRGSELH_Pos) + (0x00U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_CC4 */
#define ADC_ADCR_TRGSEL_T1_CC5          ((0x02U << ADC_ADCR_TRGSELH_Pos) + (0x01U << ADC_ADCR_TRGSELL_Pos))   /*!< The external trigger source of the ADC is T1_CC5 */

#define ADC_ADCR_TRGSHIFT_Pos           (19)
#define ADC_ADCR_TRGSHIFT               (0x07U << ADC_ADCR_TRGSHIFT_Pos)        /*!< External trigger shift sample */
#define ADC_ADCR_TRGSHIFT_0             (0x00U << ADC_ADCR_TRGSHIFT_Pos)        /*!< No shift */
#define ADC_ADCR_TRGSHIFT_4             (0x01U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 4 period */
#define ADC_ADCR_TRGSHIFT_16            (0x02U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 16 period */
#define ADC_ADCR_TRGSHIFT_32            (0x03U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 32 period */
#define ADC_ADCR_TRGSHIFT_64            (0x04U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 64 period */
#define ADC_ADCR_TRGSHIFT_128           (0x05U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 128 period */
#define ADC_ADCR_TRGSHIFT_256           (0x06U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 256 period */
#define ADC_ADCR_TRGSHIFT_512           (0x07U << ADC_ADCR_TRGSHIFT_Pos)        /*!< Shift 512 period */
#define ADC_ADCR_TRG_EDGE_Pos           (24)
#define ADC_ADCR_TRG_EDGE               (0x03U << ADC_ADCR_TRG_EDGE_Pos)        /*!< ADC trig edge config */
#define ADC_ADCR_TRG_EDGE_DUAL          (0x00U << ADC_ADCR_TRG_EDGE_Pos)        /*!< ADC dual edge trig mode */
#define ADC_ADCR_TRG_EDGE_DOWN          (0x01U << ADC_ADCR_TRG_EDGE_Pos)        /*!< ADC down edge trig mode */
#define ADC_ADCR_TRG_EDGE_UP            (0x02U << ADC_ADCR_TRG_EDGE_Pos)        /*!< ADC up   edge trig mode */
#define ADC_ADCR_TRG_EDGE_MASK          (0x03U << ADC_ADCR_TRG_EDGE_Pos)        /*!< ADC mask edge trig mode */

#define ADC_ADCR_EOSMPIE_Pos            (26)
#define ADC_ADCR_EOSMPIE                (0X01U << ADC_ADCR_EOSMPIE_Pos)         /*!< ADC end sampling flag interrupt enable */
#define ADC_ADCR_EOCIE_Pos              (27)
#define ADC_ADCR_EOCIE                  (0X01U << ADC_ADCR_EOCIE_Pos)           /*!< ADC end of conversion interrupt enable */

/**
  * @brief ADC_ADCHS Register Bit Definition
  */
#define ADC_ADCHS_CHEN0_Pos             (0)
#define ADC_ADCHS_CHEN0                 (0x01U << ADC_ADCHS_CHEN0_Pos)          /*!< Enable ADC channel 0 */
#define ADC_ADCHS_CHEN1_Pos             (1)
#define ADC_ADCHS_CHEN1                 (0x01U << ADC_ADCHS_CHEN1_Pos)          /*!< Enable ADC channel 1 */
#define ADC_ADCHS_CHEN2_Pos             (2)
#define ADC_ADCHS_CHEN2                 (0x01U << ADC_ADCHS_CHEN2_Pos)          /*!< Enable ADC channel 2 */
#define ADC_ADCHS_CHEN3_Pos             (3)
#define ADC_ADCHS_CHEN3                 (0x01U << ADC_ADCHS_CHEN3_Pos)          /*!< Enable ADC channel 3 */
#define ADC_ADCHS_CHEN4_Pos             (4)
#define ADC_ADCHS_CHEN4                 (0x01U << ADC_ADCHS_CHEN4_Pos)          /*!< Enable ADC channel 4 */
#define ADC_ADCHS_CHEN5_Pos             (5)
#define ADC_ADCHS_CHEN5                 (0x01U << ADC_ADCHS_CHEN5_Pos)          /*!< Enable ADC channel 5 */
#define ADC_ADCHS_CHEN6_Pos             (6)
#define ADC_ADCHS_CHEN6                 (0x01U << ADC_ADCHS_CHEN6_Pos)          /*!< Enable ADC channel 6 */
#define ADC_ADCHS_CHEN7_Pos             (7)
#define ADC_ADCHS_CHEN7                 (0x01U << ADC_ADCHS_CHEN7_Pos)          /*!< Enable ADC channel 7 */
#define ADC_ADCHS_CHEN8_Pos             (8)
#define ADC_ADCHS_CHEN8                 (0x01U << ADC_ADCHS_CHEN8_Pos)          /*!< Enable ADC channel 8 */
#define ADC_ADCHS_CHEN9_Pos             (9)
#define ADC_ADCHS_CHEN9                 (0x01U << ADC_ADCHS_CHEN9_Pos)          /*!< Enable ADC channel 9 */
#define ADC_ADCHS_CHEN10_Pos            (10)
#define ADC_ADCHS_CHEN10                (0x01U << ADC_ADCHS_CHEN10_Pos)         /*!< Enable ADC channel 10 */
#define ADC_ADCHS_CHEN11_Pos            (11)
#define ADC_ADCHS_CHEN11                (0x01U << ADC_ADCHS_CHEN11_Pos)         /*!< Enable ADC channel 11 */
#define ADC_ADCHS_CHEN12_Pos            (12)
#define ADC_ADCHS_CHEN12                (0x01U << ADC_ADCHS_CHEN12_Pos)         /*!< Enable ADC channel 12 */
#define ADC_ADCHS_CHEN13_Pos            (13)
#define ADC_ADCHS_CHEN13                (0x01U << ADC_ADCHS_CHEN13_Pos)         /*!< Enable ADC channel 13 */
#define ADC_ADCHS_CHEN14_Pos            (14)
#define ADC_ADCHS_CHEN14                (0x01U << ADC_ADCHS_CHEN14_Pos)         /*!< Enable ADC channel 14 */
#define ADC_ADCHS_CHEN15_Pos            (15)
#define ADC_ADCHS_CHEN15                (0x01U << ADC_ADCHS_CHEN15_Pos)         /*!< Enable ADC channel 15 */

#define ADC_ADCHS_CHT_Pos                ADC_ADCHS_CHEN14_Pos
#define ADC_ADCHS_CHT                    ADC_ADCHS_CHEN14                           /*!< Enable Temperature Sensor */
#define ADC_ADCHS_CHV_Pos                ADC_ADCHS_CHEN15_Pos
#define ADC_ADCHS_CHV                    ADC_ADCHS_CHEN15                           /*!< Enable Voltage Sensor */

/**
  * @brief ADC_ADCMPR Register Bit Definition
  */
#define ADC_ADCMPR_CMPLDATA_Pos         (0)
#define ADC_ADCMPR_CMPLDATA             (0x0FFFU << ADC_ADCMPR_CMPLDATA_Pos)    /*!< ADC 12bit window compare DOWN LEVEL DATA */
#define ADC_ADCMPR_CMPHDATA_Pos         (16)
#define ADC_ADCMPR_CMPHDATA             (0x0FFFU << ADC_ADCMPR_CMPHDATA_Pos)    /*!< ADC 12bit window compare UP LEVEL DATA */

/**
  * @brief ADC_ADSTA Register Bit Definition
  */
#define ADC_ADSTA_EOSIF_Pos             (0)
#define ADC_ADSTA_EOSIF                 (0x01U << ADC_ADSTA_EOSIF_Pos)          /*!< ADC convert complete flag */

#define ADC_ADSTA_AWDIF_Pos             (1)
#define ADC_ADSTA_AWDIF                 (0x01U << ADC_ADSTA_AWDIF_Pos)          /*!< ADC compare flag */

#define ADC_ADSTA_BUSY_Pos              (2)
#define ADC_ADSTA_BUSY                  (0x01U << ADC_ADSTA_BUSY_Pos)           /*!< ADC busy flag */
#define ADC_ADSTA_CHANNEL_Pos           (4)
#define ADC_ADSTA_CHANNEL               (0x0FU << ADC_ADSTA_CHANNEL_Pos)        /*!< CHANNEL[7:4] ADC current channel */
#define ADC_ADSTA_CHANNEL_0             (0x00U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 0 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_1             (0x01U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 1 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_2             (0x02U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 2 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_3             (0x03U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 3 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_4             (0x04U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 4 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_5             (0x05U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 5 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_6             (0x06U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 6 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_7             (0x07U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 7 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_8             (0x08U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 8 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_9             (0x09U << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 9 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_10            (0x0AU << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 10 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_11            (0x0BU << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 11 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_12            (0x0CU << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 12 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_13            (0x0DU << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 13 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_14            (0x0EU << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 14 is the current conversion channel */
#define ADC_ADSTA_CHANNEL_15            (0x0FU << ADC_ADSTA_CHANNEL_Pos)        /*!< Channel 15 is the current conversion channel */
#define ADC_ADSTA_CHT                   ADC_ADSTA_CCHEN_14
#define ADC_ADSTA_CHV                   ADC_ADSTA_CCHEN_15

#define ADC_ADSTA_VALID_Pos             (8)
#define ADC_ADSTA_VALID                 (0x0FFFU << ADC_ADSTA_VALID_Pos)        /*!< VALID[19:8] ADC channel 0..11 valid flag */
#define ADC_ADSTA_OVERRUN_Pos           (20)
#define ADC_ADSTA_OVERRUN               (0x0FFFU << ADC_ADSTA_OVERRUN_Pos)      /*!< OVERRUN[31:20] ADC channel 0..11 data covered flag */

/**
  * @brief ADC_ADDRn Register Bit Definition
  */
#define ADC_ADDR_DATA_Pos               (0)
#define ADC_ADDR_DATA                   (0xFFFFU << ADC_ADDR_DATA_Pos)          /*!< ADC channel convert data */
#define ADC_ADDR_OVERRUN_Pos            (20)
#define ADC_ADDR_OVERRUN                (0x01U << ADC_ADDR_OVERRUN_Pos)         /*!< ADC data covered flag */
#define ADC_ADDR_VALID_Pos              (21)
#define ADC_ADDR_VALID                  (0x01U << ADC_ADDR_VALID_Pos)           /*!< ADC data valid flag */

/**
  * @brief ADC_ADDSTA_EXT Register Bit Definition
  */
#define ADC_ADDSTA_EXT_VALID_Pos        (0)
#define ADC_ADDSTA_EXT_VALID            (0x0FU << ADC_ADDSTA_EXT_VALID_Pos)     /*!< VALID[3:0] ADC channel 12,14..15 valid flag */
#define ADC_ADDSTA_EXT_VALID_CH12       (0x01U << ADC_ADDSTA_EXT_VALID_Pos)     /*!< channel 12 */
#define ADC_ADDSTA_EXT_VALID_CH13       (0x02U << ADC_ADDSTA_EXT_VALID_Pos)     /*!< channel 13 */
#define ADC_ADDSTA_EXT_VALID_CH14       (0x04U << ADC_ADDSTA_EXT_VALID_Pos)     /*!< channel 14  T_SENSOR */
#define ADC_ADDSTA_EXT_VALID_CH15       (0x08U << ADC_ADDSTA_EXT_VALID_Pos)     /*!< channel 15  V_SENSOR */

#define ADC_ADDSTA_EXT_OVERRUN_Pos      (4)
#define ADC_ADDSTA_EXT_OVERRUN          (0x0FU << ADC_ADDSTA_EXT_OVERRUN_Pos)   /*!< OVERRUN[7:4] ADC channel 12,14..15 data covered flag */
#define ADC_ADDSTA_EXT_OVERRUN_CH12     (0x01U << ADC_ADDSTA_EXT_OVERRUN_Pos)   /*!< channel 12 */
#define ADC_ADDSTA_EXT_OVERRUN_CH13     (0x02U << ADC_ADDSTA_EXT_OVERRUN_Pos)   /*!< channel 13 */
#define ADC_ADDSTA_EXT_OVERRUN_CH14     (0x04U << ADC_ADDSTA_EXT_OVERRUN_Pos)   /*!< channel 14  T_SENSOR */
#define ADC_ADDSTA_EXT_OVERRUN_CH15     (0x08U << ADC_ADDSTA_EXT_OVERRUN_Pos)   /*!< channel 15  V_SENSOR */

#define ADC_ADDSTA_EXT_EOSMPIF_Pos      (16)
#define ADC_ADDSTA_EXT_EOSMPIF          (0x01U << ADC_ADDSTA_EXT_EOSMPIF_Pos)   /*!< End of sampling interrupt flag */
#define ADC_ADDSTA_EXT_EOCIF_Pos        (17)
#define ADC_ADDSTA_EXT_EOCIF            (0x01U << ADC_ADDSTA_EXT_EOCIF_Pos)     /*!< End of conversion interrupt flag */
#define ADC_ADDSTA_EXT_JEOSMPIF_Pos     (18)
#define ADC_ADDSTA_EXT_JEOSMPIF         (0x01U << ADC_ADDSTA_EXT_JEOSMPIF_Pos)  /*!< Injected channel end of sampling interrupt flag */
#define ADC_ADDSTA_EXT_JEOCIF_Pos       (19)
#define ADC_ADDSTA_EXT_JEOCIF           (0x01U << ADC_ADDSTA_EXT_JEOCIF_Pos)    /*!< Injected channel end of conversion interrupt flag */
#define ADC_ADDSTA_EXT_JEOSIF_Pos       (20)
#define ADC_ADDSTA_EXT_JEOSIF           (0x01U << ADC_ADDSTA_EXT_JEOSIF_Pos)    /*!< Injected channel end of sequential conversion interrupt flag */
#define ADC_ADDSTA_EXT_JBUSY_Pos        (21)
#define ADC_ADDSTA_EXT_JBUSY            (0x01U << ADC_ADDSTA_EXT_JBUSY_Pos)     /*!< Injection mode busy/idle */

/**
  * @brief ADC_CHANY0 select Register Bit Definition
  */
#define ADC_CHANY0_SEL0_Pos             (0)                                     /*!< CHANY_SEL0 (Bit 0) */
#define ADC_CHANY0_SEL0                 (0x0FU << ADC_CHANY0_SEL0_Pos)          /*!< CHANY_SEL0 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL1_Pos             (4)                                     /*!< CHANY_SEL1 (Bit 4) */
#define ADC_CHANY0_SEL1                 (0x0FU << ADC_CHANY0_SEL1_Pos)          /*!< CHANY_SEL1 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL2_Pos             (8)                                     /*!< CHANY_SEL2 (Bit 8) */
#define ADC_CHANY0_SEL2                 (0x0FU << ADC_CHANY0_SEL2_Pos)          /*!< CHANY_SEL2 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL3_Pos             (12)                                    /*!< CHANY_SEL3 (Bit 12) */
#define ADC_CHANY0_SEL3                 (0x0FU << ADC_CHANY0_SEL3_Pos)          /*!< CHANY_SEL3 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL4_Pos             (16)                                    /*!< CHANY_SEL4 (Bit 16) */
#define ADC_CHANY0_SEL4                 (0x0FU << ADC_CHANY0_SEL4_Pos)          /*!< CHANY_SEL4 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL5_Pos             (20)                                    /*!< CHANY_SEL5 (Bit 20) */
#define ADC_CHANY0_SEL5                 (0x0FU << ADC_CHANY0_SEL5_Pos)          /*!< CHANY_SEL5 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL6_Pos             (24)                                    /*!< CHANY_SEL6 (Bit 24) */
#define ADC_CHANY0_SEL6                 (0x0FU << ADC_CHANY0_SEL6_Pos)          /*!< CHANY_SEL6 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY0_SEL7_Pos             (28)                                    /*!< CHANY_SEL7 (Bit 28) */
#define ADC_CHANY0_SEL7                 (0x0FU << ADC_CHANY0_SEL7_Pos)          /*!< CHANY_SEL7 (Bitfield-Mask: 0x0f) */

/**
  * @brief ADC_CHANY1 select Register Bit Definition
  */
#define ADC_CHANY1_SEL8_Pos             (0)                                     /*!< CHANY_SEL8 (Bit 0) */
#define ADC_CHANY1_SEL8                 (0x0FU << ADC_CHANY1_SEL8_Pos)          /*!< CHANY_SEL8 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL9_Pos             (4)                                     /*!< CHANY_SEL9 (Bit 4) */
#define ADC_CHANY1_SEL9                 (0x0FU << ADC_CHANY1_SEL9_Pos)          /*!< CHANY_SEL9 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL10_Pos            (8)                                     /*!< CHANY_SEL10 (Bit 8) */
#define ADC_CHANY1_SEL10                (0x0FU << ADC_CHANY1_SEL10_Pos)         /*!< CHANY_SEL10 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL11_Pos            (12)                                    /*!< CHANY_SEL11 (Bit 12) */
#define ADC_CHANY1_SEL11                (0x0FU << ADC_CHANY1_SEL11_Pos)         /*!< CHANY_SEL11 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL12_Pos            (16)                                    /*!< CHANY_SEL12 (Bit 16) */
#define ADC_CHANY1_SEL12                (0x0FU << ADC_CHANY1_SEL12_Pos)         /*!< CHANY_SEL12 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL13_Pos            (20)                                    /*!< CHANY_SEL13 (Bit 20) */
#define ADC_CHANY1_SEL13                (0x0FU << ADC_CHANY1_SEL13_Pos)         /*!< CHANY_SEL13 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL14_Pos            (24)                                    /*!< CHANY_SEL14 (Bit 24) */
#define ADC_CHANY1_SEL14                (0x0FU << ADC_CHANY1_SEL14_Pos)         /*!< CHANY_SEL14 (Bitfield-Mask: 0x0f) */
#define ADC_CHANY1_SEL15_Pos            (28)                                    /*!< CHANY_SEL15 (Bit 28) */
#define ADC_CHANY1_SEL15                (0x0FU << ADC_CHANY1_SEL15_Pos)         /*!< CHANY_SEL15 (Bitfield-Mask: 0x0f) */


/**
  * @brief ADC_ANY_CFG config number Register Bit Definition
  */
#define ADC_ANY_CFG_CHANY_NUM_Pos       (0)                                     /*!< CHANY_CFG_NUM Pos */
#define ADC_ANY_CFG_CHANY_NUM           (0x0FU << ADC_ANY_CFG_CHANY_NUM_Pos)    /*!< CHANY_CFG_NUM (Bitfield-Mask: 0x0f) */

/**
  * @brief ADC_ANY_CR mode enable Register Bit Definition
  */
#define ADC_ANY_CR_CHANY_MDEN_Pos       (0)                                     /*!< CHANY_MDEN (Bit 0) */
#define ADC_ANY_CR_CHANY_MDEN           (0x01U << ADC_ANY_CR_CHANY_MDEN_Pos)    /*!< CHANY_MDEN (Bitfield-Mask: 0x01) */
#define ADC_ANY_CR_JCEN_Pos             (1)
#define ADC_ANY_CR_JCEN                 (0x01U << ADC_ANY_CR_JCEN_Pos)          /*!< Injected channel enable */
#define ADC_ANY_CR_JEOSMPIE_Pos         (2)
#define ADC_ANY_CR_JEOSMPIE             (0x01U << ADC_ANY_CR_JEOSMPIE_Pos)      /*!< Interrupt enable the end of sequence conversion for injected channel */
#define ADC_ANY_CR_JEOCIE_Pos           (3)
#define ADC_ANY_CR_JEOCIE               (0x01U << ADC_ANY_CR_JEOCIE_Pos)        /*!< Interrupt enable the end of conversion for injected channel */
#define ADC_ANY_CR_JEOSIE_Pos           (4)
#define ADC_ANY_CR_JEOSIE               (0x01U << ADC_ANY_CR_JEOSIE_Pos)        /*!< Interrupt enable the end of sequence conversion for injected channel */
#define ADC_ANY_CR_JAUTO_Pos            (5)
#define ADC_ANY_CR_JAUTO                (0x01U << ADC_ANY_CR_JAUTO_Pos)         /*!<Automatic Injected group conversion */
#define ADC_ANY_CR_JADST_Pos            (6)
#define ADC_ANY_CR_JADST                (0x01U << ADC_ANY_CR_JADST_Pos)         /*!< Start conversion of injected channels */
#define ADC_ANY_CR_JTRGEN_Pos           (7)
#define ADC_ANY_CR_JTRGEN               (0x01U << ADC_ANY_CR_JTRGEN_Pos)        /*!< External trigger conversion mode for injected channels */

#define ADC_ANY_CR_JTRGSEL_Pos          (8)
#define ADC_ANY_CR_JTRGSEL              (0x1FU << ADC_ANY_CR_JTRGSEL_Pos)       /*!< External event select for injected group */
#define ADC_ANY_CR_JTRGSEL_TIM1_CC1     (0x00U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1  CC1 */
#define ADC_ANY_CR_JTRGSEL_TIM1_CC2     (0x01U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1  CC2 */
#define ADC_ANY_CR_JTRGSEL_TIM1_CC3     (0x02U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1  CC3 */
#define ADC_ANY_CR_JTRGSEL_TIM2_CC2     (0x03U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM2  CC2 */
#define ADC_ANY_CR_JTRGSEL_TIM3_TRGO    (0x04U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM3  TRGO */
#define ADC_ANY_CR_JTRGSEL_TIM1_CC4_CC5 (0x05U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1  CC4 CC5 */
#define ADC_ANY_CR_JTRGSEL_TIM3_CC1     (0x06U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM3  CC1 */
#define ADC_ANY_CR_JTRGSEL_EXTI11       (0x07U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< EXTI11 */
#define ADC_ANY_CR_JTRGSEL_TIM1_TRGO    (0x08U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1  TRGO */
#define ADC_ANY_CR_JTRGSEL_EXTI4        (0x09U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< EXTI 4 */
#define ADC_ANY_CR_JTRGSEL_EXTI5        (0x0AU << ADC_ANY_CR_JTRGSEL_Pos)       /*!< EXTI 5 */
#define ADC_ANY_CR_JTRGSEL_TIM2_CC1     (0x0BU << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM2  CC1 */
#define ADC_ANY_CR_JTRGSEL_TIM3_CC4     (0x0CU << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM3  CC4 */
#define ADC_ANY_CR_JTRGSEL_TIM2_TRGO    (0x0DU << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM2 TRGO */
#define ADC_ANY_CR_JTRGSEL_EXTI15       (0x0FU << ADC_ANY_CR_JTRGSEL_Pos)       /*!< EXTI15 */
#define ADC_ANY_CR_JTRGSEL_TIM1_CC4     (0x10U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1_CC4 */
#define ADC_ANY_CR_JTRGSEL_TIM1_CC5     (0x11U << ADC_ANY_CR_JTRGSEL_Pos)       /*!< TIM1_CC5 */

#define ADC_ANY_CR_JTRGSHIFT_Pos        (13)
#define ADC_ANY_CR_JTRGSHIFT            (0x07U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< select the sample time of corresponding channel */
#define ADC_ANY_CR_JTRGSHIFT_0          (0x00U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 0   cycle */
#define ADC_ANY_CR_JTRGSHIFT_4          (0x01U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 4   cycle */
#define ADC_ANY_CR_JTRGSHIFT_16         (0x02U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 16  cycle */
#define ADC_ANY_CR_JTRGSHIFT_32         (0x03U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 32  cycle */
#define ADC_ANY_CR_JTRGSHIFT_64         (0x04U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 64  cycle */
#define ADC_ANY_CR_JTRGSHIFT_128        (0x05U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 128 cycle */
#define ADC_ANY_CR_JTRGSHIFT_256        (0x06U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 256 cycle */
#define ADC_ANY_CR_JTRGSHIFT_512        (0x07U << ADC_ANY_CR_JTRGSHIFT_Pos)     /*!< 512 cycle */

#define ADC_ANY_CR_JTRGEDGE_Pos         (16)
#define ADC_ANY_CR_JTRGEDGE             (0x03U << ADC_ANY_CR_JTRGEDGE_Pos)      /*!< Injection mode triggers edge selection */
#define ADC_ANY_CR_JTRGEDGE_R_F         (0x00U << ADC_ANY_CR_JTRGEDGE_Pos)      /*!< Triggered along both rising and falling edges */
#define ADC_ANY_CR_JTRGEDGE_F           (0x01U << ADC_ANY_CR_JTRGEDGE_Pos)      /*!< Drop edge trigger */
#define ADC_ANY_CR_JTRGEDGE_R           (0x02U << ADC_ANY_CR_JTRGEDGE_Pos)      /*!< Rising edge trigger */
#define ADC_ANY_CR_JTRGEDGE_S           (0x03U << ADC_ANY_CR_JTRGEDGE_Pos)      /*!< Shield trigger */

/**
  * @brief ADC_SMPR1 mode enable Register Bit Definition
  */

#define ADC_SMPR_SAMP_Pos               (0)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR_SAMP                   (0x0FU << ADC_SMPR_SAMP_Pos)            /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR_SAMP_SEL_0             (0x00U << ADC_SMPR_SAMP_Pos)            /*!< 2.5    cycle */
#define ADC_SMPR_SAMP_SEL_1             (0x01U << ADC_SMPR_SAMP_Pos)            /*!< 8.5    cycle */
#define ADC_SMPR_SAMP_SEL_2             (0x02U << ADC_SMPR_SAMP_Pos)            /*!< 14.5   cycle */
#define ADC_SMPR_SAMP_SEL_3             (0x03U << ADC_SMPR_SAMP_Pos)            /*!< 29.5   cycle */
#define ADC_SMPR_SAMP_SEL_4             (0x04U << ADC_SMPR_SAMP_Pos)            /*!< 42.5   cycle */
#define ADC_SMPR_SAMP_SEL_5             (0x05U << ADC_SMPR_SAMP_Pos)            /*!< 56.5   cycle */
#define ADC_SMPR_SAMP_SEL_6             (0x06U << ADC_SMPR_SAMP_Pos)            /*!< 72.5   cycle */
#define ADC_SMPR_SAMP_SEL_7             (0x07U << ADC_SMPR_SAMP_Pos)            /*!< 240.5  cycle */
#define ADC_SMPR_SAMP_SEL_8             (0x08U << ADC_SMPR_SAMP_Pos)            /*!< 3.5    cycle */
#define ADC_SMPR_SAMP_SEL_9             (0x09U << ADC_SMPR_SAMP_Pos)            /*!< 4.5    cycle */
#define ADC_SMPR_SAMP_SEL_10            (0x0AU << ADC_SMPR_SAMP_Pos)            /*!< 5.5    cycle */
#define ADC_SMPR_SAMP_SEL_11            (0x0BU << ADC_SMPR_SAMP_Pos)            /*!< 6.5    cycle */
#define ADC_SMPR_SAMP_SEL_12            (0x0CU << ADC_SMPR_SAMP_Pos)            /*!< 7.5    cycle */

#define ADC_SMPR_SAMP_2_5               (0x00U << ADC_SMPR_SAMP_Pos)            /*!< 2.5    cycle */
#define ADC_SMPR_SAMP_8_5               (0x01U << ADC_SMPR_SAMP_Pos)            /*!< 8.5    cycle */
#define ADC_SMPR_SAMP_14_5              (0x02U << ADC_SMPR_SAMP_Pos)            /*!< 14.5   cycle */
#define ADC_SMPR_SAMP_29_5              (0x03U << ADC_SMPR_SAMP_Pos)            /*!< 29.5   cycle */
#define ADC_SMPR_SAMP_42_5              (0x04U << ADC_SMPR_SAMP_Pos)            /*!< 42.5   cycle */
#define ADC_SMPR_SAMP_56_5              (0x05U << ADC_SMPR_SAMP_Pos)            /*!< 56.5   cycle */
#define ADC_SMPR_SAMP_72_5              (0x06U << ADC_SMPR_SAMP_Pos)            /*!< 72.5   cycle */
#define ADC_SMPR_SAMP_240_5             (0x07U << ADC_SMPR_SAMP_Pos)            /*!< 240.5  cycle */
#define ADC_SMPR_SAMP_3_5               (0x08U << ADC_SMPR_SAMP_Pos)            /*!< 3.5    cycle */
#define ADC_SMPR_SAMP_4_5               (0x09U << ADC_SMPR_SAMP_Pos)            /*!< 4.5    cycle */
#define ADC_SMPR_SAMP_5_5               (0x0AU << ADC_SMPR_SAMP_Pos)            /*!< 5.5    cycle */
#define ADC_SMPR_SAMP_6_5               (0x0BU << ADC_SMPR_SAMP_Pos)            /*!< 6.5    cycle */
#define ADC_SMPR_SAMP_7_5               (0x0CU << ADC_SMPR_SAMP_Pos)            /*!< 7.5    cycle */

#define ADC_SMPR_SAMP_Pos_ShiftStep     (4)

#define ADC_SMPR1_SAMP0_Pos             (0)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP0_Msk             (0x0FU << ADC_SMPR1_SAMP0_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP0_2_5             (0x00U << ADC_SMPR1_SAMP0_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP0_8_5             (0x01U << ADC_SMPR1_SAMP0_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP0_14_5            (0x02U << ADC_SMPR1_SAMP0_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP0_29_5            (0x03U << ADC_SMPR1_SAMP0_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP0_42_5            (0x04U << ADC_SMPR1_SAMP0_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP0_56_5            (0x05U << ADC_SMPR1_SAMP0_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP0_72_5            (0x06U << ADC_SMPR1_SAMP0_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP0_240_5           (0x07U << ADC_SMPR1_SAMP0_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP0_3_5             (0x08U << ADC_SMPR1_SAMP0_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP0_4_5             (0x09U << ADC_SMPR1_SAMP0_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP0_5_5             (0x0AU << ADC_SMPR1_SAMP0_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP0_6_5             (0x0BU << ADC_SMPR1_SAMP0_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP0_7_5             (0x0CU << ADC_SMPR1_SAMP0_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP1_Pos             (4)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP1_Msk             (0x0FU << ADC_SMPR1_SAMP1_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP1_2_5             (0x00U << ADC_SMPR1_SAMP1_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP1_8_5             (0x01U << ADC_SMPR1_SAMP1_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP1_14_5            (0x02U << ADC_SMPR1_SAMP1_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP1_29_5            (0x03U << ADC_SMPR1_SAMP1_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP1_42_5            (0x04U << ADC_SMPR1_SAMP1_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP1_56_5            (0x05U << ADC_SMPR1_SAMP1_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP1_72_5            (0x06U << ADC_SMPR1_SAMP1_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP1_240_5           (0x07U << ADC_SMPR1_SAMP1_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP1_3_5             (0x08U << ADC_SMPR1_SAMP1_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP1_4_5             (0x09U << ADC_SMPR1_SAMP1_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP1_5_5             (0x0AU << ADC_SMPR1_SAMP1_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP1_6_5             (0x0BU << ADC_SMPR1_SAMP1_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP1_7_5             (0x0CU << ADC_SMPR1_SAMP1_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP2_Pos             (8)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP2_Msk             (0x0FU << ADC_SMPR1_SAMP2_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP2_2_5             (0x00U << ADC_SMPR1_SAMP2_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP2_8_5             (0x01U << ADC_SMPR1_SAMP2_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP2_14_5            (0x02U << ADC_SMPR1_SAMP2_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP2_29_5            (0x03U << ADC_SMPR1_SAMP2_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP2_42_5            (0x04U << ADC_SMPR1_SAMP2_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP2_56_5            (0x05U << ADC_SMPR1_SAMP2_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP2_72_5            (0x06U << ADC_SMPR1_SAMP2_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP2_240_5           (0x07U << ADC_SMPR1_SAMP2_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP2_3_5             (0x08U << ADC_SMPR1_SAMP2_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP2_4_5             (0x09U << ADC_SMPR1_SAMP2_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP2_5_5             (0x0AU << ADC_SMPR1_SAMP2_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP2_6_5             (0x0BU << ADC_SMPR1_SAMP2_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP2_7_5             (0x0CU << ADC_SMPR1_SAMP2_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP3_Pos             (12)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP3_Msk             (0x0FU << ADC_SMPR1_SAMP3_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP3_2_5             (0x00U << ADC_SMPR1_SAMP3_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP3_8_5             (0x01U << ADC_SMPR1_SAMP3_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP3_14_5            (0x02U << ADC_SMPR1_SAMP3_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP3_29_5            (0x03U << ADC_SMPR1_SAMP3_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP3_42_5            (0x04U << ADC_SMPR1_SAMP3_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP3_56_5            (0x05U << ADC_SMPR1_SAMP3_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP3_72_5            (0x06U << ADC_SMPR1_SAMP3_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP3_240_5           (0x07U << ADC_SMPR1_SAMP3_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP3_3_5             (0x08U << ADC_SMPR1_SAMP3_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP3_4_5             (0x09U << ADC_SMPR1_SAMP3_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP3_5_5             (0x0AU << ADC_SMPR1_SAMP3_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP3_6_5             (0x0BU << ADC_SMPR1_SAMP3_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP3_7_5             (0x0CU << ADC_SMPR1_SAMP3_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP4_Pos             (16)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP4_Msk             (0x0FU << ADC_SMPR1_SAMP4_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP4_2_5             (0x00U << ADC_SMPR1_SAMP4_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP4_8_5             (0x01U << ADC_SMPR1_SAMP4_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP4_14_5            (0x02U << ADC_SMPR1_SAMP4_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP4_29_5            (0x03U << ADC_SMPR1_SAMP4_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP4_42_5            (0x04U << ADC_SMPR1_SAMP4_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP4_56_5            (0x05U << ADC_SMPR1_SAMP4_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP4_72_5            (0x06U << ADC_SMPR1_SAMP4_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP4_240_5           (0x07U << ADC_SMPR1_SAMP4_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP4_3_5             (0x08U << ADC_SMPR1_SAMP4_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP4_4_5             (0x09U << ADC_SMPR1_SAMP4_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP4_5_5             (0x0AU << ADC_SMPR1_SAMP4_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP4_6_5             (0x0BU << ADC_SMPR1_SAMP4_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP4_7_5             (0x0CU << ADC_SMPR1_SAMP4_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP5_Pos             (20)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP5_Msk             (0x0FU << ADC_SMPR1_SAMP5_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP5_2_5             (0x00U << ADC_SMPR1_SAMP5_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP5_8_5             (0x01U << ADC_SMPR1_SAMP5_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP5_14_5            (0x02U << ADC_SMPR1_SAMP5_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP5_29_5            (0x03U << ADC_SMPR1_SAMP5_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP5_42_5            (0x04U << ADC_SMPR1_SAMP5_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP5_56_5            (0x05U << ADC_SMPR1_SAMP5_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP5_72_5            (0x06U << ADC_SMPR1_SAMP5_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP5_240_5           (0x07U << ADC_SMPR1_SAMP5_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP5_3_5             (0x08U << ADC_SMPR1_SAMP5_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP5_4_5             (0x09U << ADC_SMPR1_SAMP5_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP5_5_5             (0x0AU << ADC_SMPR1_SAMP5_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP5_6_5             (0x0BU << ADC_SMPR1_SAMP5_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP5_7_5             (0x0CU << ADC_SMPR1_SAMP5_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP6_Pos             (24)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP6_Msk             (0x0FU << ADC_SMPR1_SAMP6_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP6_2_5             (0x00U << ADC_SMPR1_SAMP6_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP6_8_5             (0x01U << ADC_SMPR1_SAMP6_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP6_14_5            (0x02U << ADC_SMPR1_SAMP6_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP6_29_5            (0x03U << ADC_SMPR1_SAMP6_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP6_42_5            (0x04U << ADC_SMPR1_SAMP6_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP6_56_5            (0x05U << ADC_SMPR1_SAMP6_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP6_72_5            (0x06U << ADC_SMPR1_SAMP6_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP6_240_5           (0x07U << ADC_SMPR1_SAMP6_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP6_3_5             (0x08U << ADC_SMPR1_SAMP6_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP6_4_5             (0x09U << ADC_SMPR1_SAMP6_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP6_5_5             (0x0AU << ADC_SMPR1_SAMP6_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP6_6_5             (0x0BU << ADC_SMPR1_SAMP6_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP6_7_5             (0x0CU << ADC_SMPR1_SAMP6_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR1_SAMP7_Pos             (28)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR1_SAMP7_Msk             (0x0FU << ADC_SMPR1_SAMP7_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR1_SAMP7_2_5             (0x00U << ADC_SMPR1_SAMP7_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR1_SAMP7_8_5             (0x01U << ADC_SMPR1_SAMP7_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR1_SAMP7_14_5            (0x02U << ADC_SMPR1_SAMP7_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR1_SAMP7_29_5            (0x03U << ADC_SMPR1_SAMP7_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR1_SAMP7_42_5            (0x04U << ADC_SMPR1_SAMP7_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR1_SAMP7_56_5            (0x05U << ADC_SMPR1_SAMP7_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR1_SAMP7_72_5            (0x06U << ADC_SMPR1_SAMP7_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR1_SAMP7_240_5           (0x07U << ADC_SMPR1_SAMP7_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR1_SAMP7_3_5             (0x08U << ADC_SMPR1_SAMP7_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR1_SAMP7_4_5             (0x09U << ADC_SMPR1_SAMP7_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR1_SAMP7_5_5             (0x0AU << ADC_SMPR1_SAMP7_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR1_SAMP7_6_5             (0x0BU << ADC_SMPR1_SAMP7_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR1_SAMP7_7_5             (0x0CU << ADC_SMPR1_SAMP7_Pos)          /*!< 7.5    cycle */

/**
  * @brief ADC_SMPR2 mode enable Register Bit Definition
  */
#define ADC_SMPR2_SAMP8_Pos             (0)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP8_Msk             (0x0FU << ADC_SMPR2_SAMP8_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP8_2_5             (0x00U << ADC_SMPR2_SAMP8_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP8_8_5             (0x01U << ADC_SMPR2_SAMP8_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP8_14_5            (0x02U << ADC_SMPR2_SAMP8_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP8_29_5            (0x03U << ADC_SMPR2_SAMP8_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP8_42_5            (0x04U << ADC_SMPR2_SAMP8_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP8_56_5            (0x05U << ADC_SMPR2_SAMP8_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP8_72_5            (0x06U << ADC_SMPR2_SAMP8_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP8_240_5           (0x07U << ADC_SMPR2_SAMP8_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP8_3_5             (0x08U << ADC_SMPR2_SAMP8_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP8_4_5             (0x09U << ADC_SMPR2_SAMP8_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP8_5_5             (0x0AU << ADC_SMPR2_SAMP8_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP8_6_5             (0x0BU << ADC_SMPR2_SAMP8_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP8_7_5             (0x0CU << ADC_SMPR2_SAMP8_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP9_Pos             (4)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP9_Msk             (0x0FU << ADC_SMPR2_SAMP9_Pos)          /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP9_2_5             (0x00U << ADC_SMPR2_SAMP9_Pos)          /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP9_8_5             (0x01U << ADC_SMPR2_SAMP9_Pos)          /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP9_14_5            (0x02U << ADC_SMPR2_SAMP9_Pos)          /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP9_29_5            (0x03U << ADC_SMPR2_SAMP9_Pos)          /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP9_42_5            (0x04U << ADC_SMPR2_SAMP9_Pos)          /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP9_56_5            (0x05U << ADC_SMPR2_SAMP9_Pos)          /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP9_72_5            (0x06U << ADC_SMPR2_SAMP9_Pos)          /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP9_240_5           (0x07U << ADC_SMPR2_SAMP9_Pos)          /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP9_3_5             (0x08U << ADC_SMPR2_SAMP9_Pos)          /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP9_4_5             (0x09U << ADC_SMPR2_SAMP9_Pos)          /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP9_5_5             (0x0AU << ADC_SMPR2_SAMP9_Pos)          /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP9_6_5             (0x0BU << ADC_SMPR2_SAMP9_Pos)          /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP9_7_5             (0x0CU << ADC_SMPR2_SAMP9_Pos)          /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP10_Pos            (8)                                     /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP10_Msk            (0x0FU << ADC_SMPR2_SAMP10_Pos)         /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP10_2_5            (0x00U << ADC_SMPR2_SAMP10_Pos)         /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP10_8_5            (0x01U << ADC_SMPR2_SAMP10_Pos)         /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP10_14_5           (0x02U << ADC_SMPR2_SAMP10_Pos)         /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP10_29_5           (0x03U << ADC_SMPR2_SAMP10_Pos)         /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP10_42_5           (0x04U << ADC_SMPR2_SAMP10_Pos)         /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP10_56_5           (0x05U << ADC_SMPR2_SAMP10_Pos)         /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP10_72_5           (0x06U << ADC_SMPR2_SAMP10_Pos)         /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP10_240_5          (0x07U << ADC_SMPR2_SAMP10_Pos)         /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP10_3_5            (0x08U << ADC_SMPR2_SAMP10_Pos)         /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP10_4_5            (0x09U << ADC_SMPR2_SAMP10_Pos)         /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP10_5_5            (0x0AU << ADC_SMPR2_SAMP10_Pos)         /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP10_6_5            (0x0BU << ADC_SMPR2_SAMP10_Pos)         /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP10_7_5            (0x0CU << ADC_SMPR2_SAMP10_Pos)         /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP11_Pos            (12)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP11_Msk            (0x0FU << ADC_SMPR2_SAMP11_Pos)         /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP11_2_5            (0x00U << ADC_SMPR2_SAMP11_Pos)         /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP11_8_5            (0x01U << ADC_SMPR2_SAMP11_Pos)         /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP11_14_5           (0x02U << ADC_SMPR2_SAMP11_Pos)         /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP11_29_5           (0x03U << ADC_SMPR2_SAMP11_Pos)         /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP11_42_5           (0x04U << ADC_SMPR2_SAMP11_Pos)         /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP11_56_5           (0x05U << ADC_SMPR2_SAMP11_Pos)         /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP11_72_5           (0x06U << ADC_SMPR2_SAMP11_Pos)         /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP11_240_5          (0x07U << ADC_SMPR2_SAMP11_Pos)         /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP11_3_5            (0x08U << ADC_SMPR2_SAMP11_Pos)         /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP11_4_5            (0x09U << ADC_SMPR2_SAMP11_Pos)         /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP11_5_5            (0x0AU << ADC_SMPR2_SAMP11_Pos)         /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP11_6_5            (0x0BU << ADC_SMPR2_SAMP11_Pos)         /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP11_7_5            (0x0CU << ADC_SMPR2_SAMP11_Pos)         /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP12_Pos            (16)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP12_Msk            (0x0FU << ADC_SMPR2_SAMP12_Pos)         /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP12_2_5            (0x00U << ADC_SMPR2_SAMP12_Pos)         /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP12_8_5            (0x01U << ADC_SMPR2_SAMP12_Pos)         /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP12_14_5           (0x02U << ADC_SMPR2_SAMP12_Pos)         /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP12_29_5           (0x03U << ADC_SMPR2_SAMP12_Pos)         /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP12_42_5           (0x04U << ADC_SMPR2_SAMP12_Pos)         /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP12_56_5           (0x05U << ADC_SMPR2_SAMP12_Pos)         /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP12_72_5           (0x06U << ADC_SMPR2_SAMP12_Pos)         /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP12_240_5          (0x07U << ADC_SMPR2_SAMP12_Pos)         /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP12_3_5            (0x08U << ADC_SMPR2_SAMP12_Pos)         /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP12_4_5            (0x09U << ADC_SMPR2_SAMP12_Pos)         /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP12_5_5            (0x0AU << ADC_SMPR2_SAMP12_Pos)         /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP12_6_5            (0x0BU << ADC_SMPR2_SAMP12_Pos)         /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP12_7_5            (0x0CU << ADC_SMPR2_SAMP12_Pos)         /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP13_Pos            (20)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP13_Msk            (0x0FU << ADC_SMPR2_SAMP13_Pos)         /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP13_2_5            (0x00U << ADC_SMPR2_SAMP13_Pos)         /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP13_8_5            (0x01U << ADC_SMPR2_SAMP13_Pos)         /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP13_14_5           (0x02U << ADC_SMPR2_SAMP13_Pos)         /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP13_29_5           (0x03U << ADC_SMPR2_SAMP13_Pos)         /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP13_42_5           (0x04U << ADC_SMPR2_SAMP13_Pos)         /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP13_56_5           (0x05U << ADC_SMPR2_SAMP13_Pos)         /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP13_72_5           (0x06U << ADC_SMPR2_SAMP13_Pos)         /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP13_240_5          (0x07U << ADC_SMPR2_SAMP13_Pos)         /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP13_3_5            (0x08U << ADC_SMPR2_SAMP13_Pos)         /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP13_4_5            (0x09U << ADC_SMPR2_SAMP13_Pos)         /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP13_5_5            (0x0AU << ADC_SMPR2_SAMP13_Pos)         /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP13_6_5            (0x0BU << ADC_SMPR2_SAMP13_Pos)         /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP13_7_5            (0x0CU << ADC_SMPR2_SAMP13_Pos)         /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP14_Pos            (24)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP14_Msk            (0x0FU << ADC_SMPR2_SAMP14_Pos)         /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP14_2_5            (0x00U << ADC_SMPR2_SAMP14_Pos)         /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP14_8_5            (0x01U << ADC_SMPR2_SAMP14_Pos)         /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP14_14_5           (0x02U << ADC_SMPR2_SAMP14_Pos)         /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP14_29_5           (0x03U << ADC_SMPR2_SAMP14_Pos)         /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP14_42_5           (0x04U << ADC_SMPR2_SAMP14_Pos)         /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP14_56_5           (0x05U << ADC_SMPR2_SAMP14_Pos)         /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP14_72_5           (0x06U << ADC_SMPR2_SAMP14_Pos)         /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP14_240_5          (0x07U << ADC_SMPR2_SAMP14_Pos)         /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP14_3_5            (0x08U << ADC_SMPR2_SAMP14_Pos)         /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP14_4_5            (0x09U << ADC_SMPR2_SAMP14_Pos)         /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP14_5_5            (0x0AU << ADC_SMPR2_SAMP14_Pos)         /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP14_6_5            (0x0BU << ADC_SMPR2_SAMP14_Pos)         /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP14_7_5            (0x0CU << ADC_SMPR2_SAMP14_Pos)         /*!< 7.5    cycle */
#define ADC_SMPR2_SAMP15_Pos            (28)                                    /*!< select the sample time of corresponding channel off_set Position */
#define ADC_SMPR2_SAMP15_Msk            (0x0FU << ADC_SMPR2_SAMP15_Pos)         /*!< select the sample time of corresponding channel mask for Value */
#define ADC_SMPR2_SAMP15_2_5            (0x00U << ADC_SMPR2_SAMP15_Pos)         /*!< 2.5    cycle */
#define ADC_SMPR2_SAMP15_8_5            (0x01U << ADC_SMPR2_SAMP15_Pos)         /*!< 8.5    cycle */
#define ADC_SMPR2_SAMP15_14_5           (0x02U << ADC_SMPR2_SAMP15_Pos)         /*!< 14.5   cycle */
#define ADC_SMPR2_SAMP15_29_5           (0x03U << ADC_SMPR2_SAMP15_Pos)         /*!< 29.5   cycle */
#define ADC_SMPR2_SAMP15_42_5           (0x04U << ADC_SMPR2_SAMP15_Pos)         /*!< 42.5   cycle */
#define ADC_SMPR2_SAMP15_56_5           (0x05U << ADC_SMPR2_SAMP15_Pos)         /*!< 56.5   cycle */
#define ADC_SMPR2_SAMP15_72_5           (0x06U << ADC_SMPR2_SAMP15_Pos)         /*!< 72.5   cycle */
#define ADC_SMPR2_SAMP15_240_5          (0x07U << ADC_SMPR2_SAMP15_Pos)         /*!< 240.5  cycle */
#define ADC_SMPR2_SAMP15_3_5            (0x08U << ADC_SMPR2_SAMP15_Pos)         /*!< 3.5    cycle */
#define ADC_SMPR2_SAMP15_4_5            (0x09U << ADC_SMPR2_SAMP15_Pos)         /*!< 4.5    cycle */
#define ADC_SMPR2_SAMP15_5_5            (0x0AU << ADC_SMPR2_SAMP15_Pos)         /*!< 5.5    cycle */
#define ADC_SMPR2_SAMP15_6_5            (0x0BU << ADC_SMPR2_SAMP15_Pos)         /*!< 6.5    cycle */
#define ADC_SMPR2_SAMP15_7_5            (0x0CU << ADC_SMPR2_SAMP15_Pos)         /*!< 7.5    cycle */

/**
  * @brief ADC_JOFR0 mode enable Register Bit Definition
  */
#define ADC_JOFR0_JOFFSET               (0xFFFU)                                /*!< Compensates for the A/D conversion results of the injected channel 0 */
/**
  * @brief ADC_JOFR1 mode enable Register Bit Definition
  */
#define ADC_JOFR1_JOFFSET               (0xFFFU)                                /*!< Compensates for the A/D conversion results of the injected channel 1 */
/**
  * @brief ADC_JOFR2 mode enable Register Bit Definition
  */
#define ADC_JOFR2_JOFFSET               (0xFFFU)                                /*!< Compensates for the A/D conversion results of the injected channel 2 */
/**
  * @brief ADC_JOFR3 mode enable Register Bit Definition
  */
#define ADC_JOFR3_JOFFSET               (0xFFFU)                                /*!< Compensates for the A/D conversion results of the injected channel 3 */
/**
  * @brief ADC_JSQR mode enable Register Bit Definition
  */
#define ADC_JSQR_JSQ0_Pos               (0)                                     /*!< 1st conversion in injected sequence */
#define ADC_JSQR_JSQ0                   (0x1FU << ADC_JSQR_JSQ0_Pos)            /*!< 0th Conversion for Injected Sequence */
#define ADC_JSQR_JSQ0_CH0               (0x00U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 0 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH1               (0x01U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 1 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH2               (0x02U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 2 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH3               (0x03U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 3 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH4               (0x04U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 4 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH5               (0x05U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 5 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH6               (0x06U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 6 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH7               (0x07U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 7 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH8               (0x08U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 8 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH9               (0x09U << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 9 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH10              (0x0AU << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 10 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH11              (0x0BU << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 11 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH12              (0x0CU << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 12 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH13              (0x0DU << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 13 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH14              (0x0EU << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 14 as injection channel 0 */
#define ADC_JSQR_JSQ0_CH15              (0x0FU << ADC_JSQR_JSQ0_Pos)            /*!< Configure any channel 15 as injection channel 0 */
#define ADC_JSQR_JSQ0_0                 (0x01U << ADC_JSQR_JSQ0_Pos)            /*!< Bit 0 */
#define ADC_JSQR_JSQ0_1                 (0x02U << ADC_JSQR_JSQ0_Pos)            /*!< Bit 1 */
#define ADC_JSQR_JSQ0_2                 (0x04U << ADC_JSQR_JSQ0_Pos)            /*!< Bit 2 */
#define ADC_JSQR_JSQ0_3                 (0x08U << ADC_JSQR_JSQ0_Pos)            /*!< Bit 3 */
#define ADC_JSQR_JSQ0_4                 (0x10U << ADC_JSQR_JSQ0_Pos)            /*!< Bit 4 */
#define ADC_JSQR_JSQ1_Pos               (5)                                     /*!< 2st conversion in injected sequence */
#define ADC_JSQR_JSQ1                   (0x1FU << ADC_JSQR_JSQ1_Pos)            /*!< 1th Conversion for Injected Sequence */
#define ADC_JSQR_JSQ1_CH0               (0x00U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 0 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH1               (0x01U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 1 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH2               (0x02U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 2 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH3               (0x03U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 3 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH4               (0x04U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 4 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH5               (0x05U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 5 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH6               (0x06U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 6 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH7               (0x07U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 7 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH8               (0x08U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 8 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH9               (0x09U << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 9 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH10              (0x0AU << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 10 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH11              (0x0BU << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 11 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH12              (0x0CU << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 12 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH13              (0x0DU << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 13 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH14              (0x0EU << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 14 as injection channel 1 */
#define ADC_JSQR_JSQ1_CH15              (0x0FU << ADC_JSQR_JSQ1_Pos)            /*!< Configure any channel 15 as injection channel 1 */
#define ADC_JSQR_JSQ1_0                 (0x01U << ADC_JSQR_JSQ1_Pos)            /*!< Bit 0 */
#define ADC_JSQR_JSQ1_1                 (0x02U << ADC_JSQR_JSQ1_Pos)            /*!< Bit 1 */
#define ADC_JSQR_JSQ1_2                 (0x04U << ADC_JSQR_JSQ1_Pos)            /*!< Bit 2 */
#define ADC_JSQR_JSQ1_3                 (0x08U << ADC_JSQR_JSQ1_Pos)            /*!< Bit 3 */
#define ADC_JSQR_JSQ1_4                 (0x10U << ADC_JSQR_JSQ1_Pos)            /*!< Bit 4 */
#define ADC_JSQR_JSQ2_Pos               (10)                                    /*!< 3st conversion in injected sequence */
#define ADC_JSQR_JSQ2                   (0x1FU << ADC_JSQR_JSQ2_Pos)            /*!< 2th Conversion for Injected Sequence */
#define ADC_JSQR_JSQ2_CH0               (0x00U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 0 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH1               (0x01U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 1 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH2               (0x02U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 2 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH3               (0x03U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 3 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH4               (0x04U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 4 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH5               (0x05U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 5 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH6               (0x06U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 6 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH7               (0x07U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 7 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH8               (0x08U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 8 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH9               (0x09U << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 9 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH10              (0x0AU << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 10 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH11              (0x0BU << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 11 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH12              (0x0CU << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 12 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH13              (0x0DU << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 13 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH14              (0x0EU << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 14 as injection channel 2 */
#define ADC_JSQR_JSQ2_CH15              (0x0FU << ADC_JSQR_JSQ2_Pos)            /*!< Configure any channel 15 as injection channel 2 */
#define ADC_JSQR_JSQ2_0                 (0x01U << ADC_JSQR_JSQ2_Pos)            /*!< Bit 0 */
#define ADC_JSQR_JSQ2_1                 (0x02U << ADC_JSQR_JSQ2_Pos)            /*!< Bit 1 */
#define ADC_JSQR_JSQ2_2                 (0x04U << ADC_JSQR_JSQ2_Pos)            /*!< Bit 2 */
#define ADC_JSQR_JSQ2_3                 (0x08U << ADC_JSQR_JSQ2_Pos)            /*!< Bit 3 */
#define ADC_JSQR_JSQ2_4                 (0x10U << ADC_JSQR_JSQ2_Pos)            /*!< Bit 4 */
#define ADC_JSQR_JSQ3_Pos               (15)                                    /*!< 4st conversion in injected sequence */
#define ADC_JSQR_JSQ3                   (0x1FU << ADC_JSQR_JSQ3_Pos)            /*!< 3th Conversion for Injected Sequence */
#define ADC_JSQR_JSQ3_CH0               (0x00U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 0 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH1               (0x01U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 1 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH2               (0x02U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 2 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH3               (0x03U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 3 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH4               (0x04U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 4 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH5               (0x05U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 5 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH6               (0x06U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 6 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH7               (0x07U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 7 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH8               (0x08U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 8 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH9               (0x09U << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 9 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH10              (0x0AU << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 10 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH11              (0x0BU << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 11 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH12              (0x0CU << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 12 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH13              (0x0DU << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 13 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH14              (0x0EU << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 14 as injection channel 3 */
#define ADC_JSQR_JSQ3_CH15              (0x0FU << ADC_JSQR_JSQ3_Pos)            /*!< Configure any channel 15 as injection channel 3 */
#define ADC_JSQR_JSQ3_0                 (0x01U << ADC_JSQR_JSQ3_Pos)            /*!< Bit 0 */
#define ADC_JSQR_JSQ3_1                 (0x02U << ADC_JSQR_JSQ3_Pos)            /*!< Bit 1 */
#define ADC_JSQR_JSQ3_2                 (0x04U << ADC_JSQR_JSQ3_Pos)            /*!< Bit 2 */
#define ADC_JSQR_JSQ3_3                 (0x08U << ADC_JSQR_JSQ3_Pos)            /*!< Bit 3 */
#define ADC_JSQR_JSQ3_4                 (0x10U << ADC_JSQR_JSQ3_Pos)            /*!< Bit 4 */

#define ADC_JSQR_JNUM_Pos               (20)
#define ADC_JSQR_JNUM                   (0x03U << ADC_JSQR_JNUM_Pos)            /*!< Channel Number for Injected Sequence mask */
#define ADC_JSQR_JNUM_MODE0             (0x00U << ADC_JSQR_JNUM_Pos)            /*!< JSQ0 channel only */
#define ADC_JSQR_JNUM_MODE1             (0x01U << ADC_JSQR_JNUM_Pos)            /*!< JSQ0~JSQ1 channels */
#define ADC_JSQR_JNUM_MODE2             (0x02U << ADC_JSQR_JNUM_Pos)            /*!< JSQ0~JSQ2 channels */
#define ADC_JSQR_JNUM_MODE3             (0x03U << ADC_JSQR_JNUM_Pos)            /*!< JSQ0~JSQ3 channels */
#define ADC_JSQR_JNUM_0                 (0x01U << ADC_JSQR_JNUM_Pos)            /*!< Channel Number for Injected Sequence bit 0 */
#define ADC_JSQR_JNUM_1                 (0x02U << ADC_JSQR_JNUM_Pos)            /*!< Channel Number for Injected Sequence bit 1 */

/**
  * @brief ADC_JDATA mode enable Register Bit Definition
  */
#define ADC_JADDATA_JDATA_Pos           (0)
#define ADC_JADDATA_JDATA               (0xFFFFU << ADC_JADDATA_JDATA_Pos)      /*!< Transfer data */
#define ADC_JADDATA_JCHANNELSEL_Pos     (16)
#define ADC_JADDATA_JCHANNELSEL         (0x1FU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Channel selection */
#define ADC_JADDATA_JCHANNELSEL_CHAN0   (0x00U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 0 */
#define ADC_JADDATA_JCHANNELSEL_CHAN1   (0x01U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 1 */
#define ADC_JADDATA_JCHANNELSEL_CHAN2   (0x02U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 2 */
#define ADC_JADDATA_JCHANNELSEL_CHAN3   (0x03U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 3 */
#define ADC_JADDATA_JCHANNELSEL_CHAN4   (0x04U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 4 */
#define ADC_JADDATA_JCHANNELSEL_CHAN5   (0x05U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 5 */
#define ADC_JADDATA_JCHANNELSEL_CHAN6   (0x06U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 6 */
#define ADC_JADDATA_JCHANNELSEL_CHAN7   (0x07U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 7 */
#define ADC_JADDATA_JCHANNELSEL_CHAN8   (0x08U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 8 */
#define ADC_JADDATA_JCHANNELSEL_CHAN9   (0x09U << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 9 */
#define ADC_JADDATA_JCHANNELSEL_CHAN10  (0x0AU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 10 */
#define ADC_JADDATA_JCHANNELSEL_CHAN11  (0x0BU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 11 */
#define ADC_JADDATA_JCHANNELSEL_CHAN12  (0x0CU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 12 */
#define ADC_JADDATA_JCHANNELSEL_CHAN13  (0x0DU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 13 */
#define ADC_JADDATA_JCHANNELSEL_CHAN14  (0x0EU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 14 */
#define ADC_JADDATA_JCHANNELSEL_CHAN15  (0x0FU << ADC_JADDATA_JCHANNELSEL_Pos)  /*!< Conversion data of channel 15 */

#define ADC_JADDATA_JOVERRUN_Pos        (21)
#define ADC_JADDATA_JOVERRUN            (0x01U << ADC_JADDATA_JOVERRUN_Pos)     /*!< Overrun flag */
#define ADC_JADDATA_JVALID_Pos          (22)
#define ADC_JADDATA_JVALID              (0x01U << ADC_JADDATA_JVALID_Pos)       /*!< Valid flag */

/**
  * @brief ADC_JDR0 mode enable Register Bit Definition
  */
#define ADC_JDR0_JDATA_Pos              (0)
#define ADC_JDR0_JDATA                  (0xFFFFU << ADC_JDR0_JDATA_Pos)         /*!< Transfer data */
#define ADC_JDR0_JOVERRUN_Pos           (21)
#define ADC_JDR0_JOVERRUN               (0x01U << ADC_JDR0_JOVERRUN_Pos)        /*!< Overrun flag */
#define ADC_JDR0_JVALID_Pos             (22)
#define ADC_JDR0_JVALID                 (0x01U << ADC_JDR0_JVALID_Pos)          /*!< Valid flag */

/**
  * @brief ADC_JDR1 mode enable Register Bit Definition
  */
#define ADC_JDR1_JDATA_Pos              (0)
#define ADC_JDR1_JDATA                  (0xFFFFU << ADC_JDR1_JDATA_Pos)         /*!< Transfer data */
#define ADC_JDR1_JOVERRUN_Pos           (21)
#define ADC_JDR1_JOVERRUN               (0x01U << ADC_JDR1_JOVERRUN_Pos)        /*!< Overrun flag */
#define ADC_JDR1_JVALID_Pos             (22)
#define ADC_JDR1_JVALID                 (0x01U << ADC_JDR1_JVALID_Pos)          /*!< Valid flag */

/**
  * @brief ADC_JDR2 mode enable Register Bit Definition
  */
#define ADC_JDR2_JDATA_Pos              (0)
#define ADC_JDR2_JDATA                  (0xFFFFU << ADC_JDR2_JDATA_Pos)         /*!< Transfer data */
#define ADC_JDR2_JOVERRUN_Pos           (21)
#define ADC_JDR2_JOVERRUN               (0x01U << ADC_JDR2_JOVERRUN_Pos)        /*!< Overrun flag */
#define ADC_JDR2_JVALID_Pos             (22)
#define ADC_JDR2_JVALID                 (0x01U << ADC_JDR2_JVALID_Pos)          /*!< Valid flag */

/**
  * @brief ADC_JDR3 mode enable Register Bit Definition
  */
#define ADC_JDR3_JDATA_Pos              (0)
#define ADC_JDR3_JDATA                  (0xFFFFU << ADC_JDR3_JDATA_Pos)         /*!< Transfer data */
#define ADC_JDR3_JOVERRUN_Pos           (21)
#define ADC_JDR3_JOVERRUN               (0x01U << ADC_JDR3_JOVERRUN_Pos)        /*!< Overrun flag */
#define ADC_JDR3_JVALID_Pos             (22)
#define ADC_JDR3_JVALID                 (0x01U << ADC_JDR3_JVALID_Pos)          /*!< Valid flag */

/**
  * @brief ADC_LDATA mode enable Register Bit Definition
  */
#define ADC_LDATA_LDATA_Pos             (0)
#define ADC_LDATA_LDATA                 (0xFFFFU << ADC_LDATA_LDATA_Pos)        /*!< Last Conversion Data */
#define ADC_LDATA_LCHANNELSEL_Pos       (16)
#define ADC_LDATA_LCHANNELSEL           (0x0FU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Last Channel Selection: */
#define ADC_LDATA_LCHANNELSEL_CH0       (0x00U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 1 */
#define ADC_LDATA_LCHANNELSEL_CH1       (0x01U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 2 */
#define ADC_LDATA_LCHANNELSEL_CH2       (0x02U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 3 */
#define ADC_LDATA_LCHANNELSEL_CH3       (0x03U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 4 */
#define ADC_LDATA_LCHANNELSEL_CH4       (0x04U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 5 */
#define ADC_LDATA_LCHANNELSEL_CH5       (0x05U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 6 */
#define ADC_LDATA_LCHANNELSEL_CH6       (0x06U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 7 */
#define ADC_LDATA_LCHANNELSEL_CH7       (0x07U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 8 */
#define ADC_LDATA_LCHANNELSEL_CH8       (0x08U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 9 */
#define ADC_LDATA_LCHANNELSEL_CH9       (0x09U << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 10 */
#define ADC_LDATA_LCHANNELSEL_CH10      (0x0AU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 11 */
#define ADC_LDATA_LCHANNELSEL_CH11      (0x0BU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 12 */
#define ADC_LDATA_LCHANNELSEL_CH12      (0x0CU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 13 */
#define ADC_LDATA_LCHANNELSEL_CH13      (0x0DU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 14 */
#define ADC_LDATA_LCHANNELSEL_CH14      (0x0EU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 15 */
#define ADC_LDATA_LCHANNELSEL_CH15      (0x0FU << ADC_LDATA_LCHANNELSEL_Pos)    /*!< Channel 16 */
#define ADC_LDATA_LOVERRUN_Pos          (20)
#define ADC_LDATA_LOVERRUM              (0x01U << ADC_LDATA_LOVERRUN_Pos)       /*!< Overrun Flag */
#define ADC_LDATA_LVALID_Pos            (21)
#define ADC_LDATA_LVALID                (0x01U << ADC_LDATA_LVALID_Pos)         /*!< Valid Flag */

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
/* Note: Changed for MikroE implementation: reg_bkp.h inlined. */
/*
 *******************************************************************************
    @file     reg_bkp.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
#define BKP_BASE                        (APB1PERIPH_BASE + 0x2840)              /*!< Base Address: 0x40002840 */

/**
  * @brief BKP Register Structure Definition
  */
typedef struct {
    __IO uint32_t RTCCR;                                                        /*!< RTC Calibration Clock register,    offset: 0x00 */
    __IO uint32_t CR;                                                           /*!< BKP control register,              offset: 0x04 */
    __IO uint32_t CSR;                                                          /*!< BKP control/status register,       offset: 0x08 */
    __IO uint32_t RESERVED0x0C;                                                 /*!< Reserved,                          offset: 0x0C */
    union {
        __IO uint32_t DRn[10];                                                  /*!< BKP data register 1 ~ 10           offset: 0x10~0x34 */
        struct {
            __IO uint32_t DR1;                                                  /*!< BKP data register 1,               offset: 0x10    BKP_DR1 */
            __IO uint32_t DR2;                                                  /*!< BKP data register 2,               offset: 0x14    BKP_DR2 */
            __IO uint32_t DR3;                                                  /*!< BKP data register 3,               offset: 0x18    BKP_DR3 */
            __IO uint32_t DR4;                                                  /*!< BKP data register 4,               offset: 0x1C    BKP_DR4 */
            __IO uint32_t DR5;                                                  /*!< BKP data register 5,               offset: 0x20    BKP_DR5 */
            __IO uint32_t DR6;                                                  /*!< BKP data register 6,               offset: 0x24    BKP_DR6 */
            __IO uint32_t DR7;                                                  /*!< BKP data register 7,               offset: 0x28    BKP_DR7 */
            __IO uint32_t DR8;                                                  /*!< BKP data register 8,               offset: 0x2C    BKP_DR8 */
            __IO uint32_t DR9;                                                  /*!< BKP data register 9,               offset: 0x30    BKP_DR9 */
            __IO uint32_t DR10;                                                 /*!< BKP data register 10               offset: 0x34    BKP_DR10 */
        };
    };
} BKP_TypeDef;

/**
  * @brief BKP type pointer Definition
  */
#define BKP                             ((BKP_TypeDef*) BKP_BASE)

/**
  * @brief BKP_DRn Register Bit Definition
  */
#define BKP_DR_BKP_Pos                  (0)
#define BKP_DR_BKP                      (0xFFFFU << BKP_DR_BKP)                 /*!< Backup data */

/**
  * @brief BKP_RTCCR Register Bit Definition
  */
#define BKP_RTCCR_CAL_Pos               (0)
#define BKP_RTCCR_CAL                   (0x7FU << BKP_RTCCR_CAL_Pos)            /*!< Calibration value */
#define BKP_RTCCR_CCO_Pos               (7)
#define BKP_RTCCR_CCO                   (0x01U << BKP_RTCCR_CCO_Pos)            /*!< Calibration Clock Outpu */
#define BKP_RTCCR_ASOE_Pos              (8)
#define BKP_RTCCR_ASOE                  (0x01U << BKP_RTCCR_ASOE_Pos)           /*!< Alarm Or Second Output Enable */
#define BKP_RTCCR_ASOS_Pos              (9)
#define BKP_RTCCR_ASOS                  (0x01U << BKP_RTCCR_ASOS_Pos)           /*!< Alarm Clock Or Second Pulse */

/**
  * @brief BKP_CR Register Bit Definition
  */
#define BKP_CR_TPE_Pos                  (0)
#define BKP_CR_TPE                      (0x01U << BKP_CR_TPE_Pos)               /*!< TAMPER pin enable */
#define BKP_CR_TPAL_Pos                 (1)
#define BKP_CR_TPAL                     (0x01U << BKP_CR_TPAL_Pos)              /*!< TAMPER pin active level */

/**
  * @brief BKP_CSR Register Bit Definition
  */
#define BKP_CSR_CTE_Pos                 (0)
#define BKP_CSR_CTE                     (0x01U << BKP_CSR_CTE_Pos)              /*!< Clear Tamper event */
#define BKP_CSR_CTI_Pos                 (1)
#define BKP_CSR_CTI                     (0x01U << BKP_CSR_CTI_Pos)              /*!< Clear Tamper Interrupt */
#define BKP_CSR_TPIE_Pos                (2)
#define BKP_CSR_TPIE                    (0x01U << BKP_CSR_TPIE_Pos)             /*!< TAMPER Pin interrupt enable */
#define BKP_CSR_TEF_Pos                 (8)
#define BKP_CSR_TEF                     (0x01U << BKP_CSR_TEF_Pos)              /*!< Tamper Event Flag */
#define BKP_CSR_TIF_Pos                 (9)
#define BKP_CSR_TIF                     (0x01U << BKP_CSR_TIF_Pos)              /*!< Tamper Interrupt Flag */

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
/*
 *******************************************************************************
    @file     reg_comp.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
#define COMP_BASE                       (APB2PERIPH_BASE + 0x3C00)              /*!< Base Address: 0x40013C00 */

/**
  * @brief Comparators Register Structure Definition
  */
typedef struct {
    __IO uint32_t COMP1_CSR;                                                    /*!< COMP1 Control Status Register                  offset: 0x00 */
    __IO uint32_t COMP2_CSR;                                                    /*!< COMP2 Control Status Register                  offset: 0x04 */
    __IO uint32_t RESERVED0x08[4];                                              /*!< Reserved                                       offset: 0x08~0x14 */
    __IO uint32_t COMP_CRV;                                                     /*!< COMP external reference voltage register       offset: 0x18 */
    __IO uint32_t COMP1_POLL;                                                   /*!< COMP1 polling register                         offset: 0x1C */
    __IO uint32_t COMP2_POLL;                                                   /*!< COMP2 polling register                         offset: 0x20 */
} COMP_TypeDef;

/**
  * @brief COMP type pointer Definition
  */
#define COMP                            ((COMP_TypeDef*) COMP_BASE)

/**
  * @brief COMP_CSR Register Bit Definition
  */
#define COMP_CSR_EN_Pos                 (0)
#define COMP_CSR_EN                     (0x01U << COMP_CSR_EN_Pos)              /*!< Comparator enable */
#define COMP_CSR_MODE_Pos               (2)
#define COMP_CSR_MODE                   (0x03U << COMP_CSR_MODE_Pos)            /*!< Comparator mode */
#define COMP_CSR_MODE_LOWESTPOWER       (0x03U << COMP_CSR_MODE_Pos)            /*!< Comparator lowest power mode */
#define COMP_CSR_MODE_LOWPOWER          (0x02U << COMP_CSR_MODE_Pos)            /*!< Comparator low power mode */
#define COMP_CSR_MODE_MEDIUMRATE        (0x01U << COMP_CSR_MODE_Pos)            /*!< Comparator medium rate mode */
#define COMP_CSR_MODE_HIGHRATE          (0x00U << COMP_CSR_MODE_Pos)            /*!< Comparator high rate mode */

#define COMP_CSR_INM_SEL_Pos            (4)
#define COMP_CSR_INM_SEL                (0x07U << COMP_CSR_INM_SEL_Pos)         /*!< Comparator inverting input selection */
#define COMP_CSR_INM_SEL_0              (0x00U << COMP_CSR_INM_SEL_Pos)         /*!< INM0 as COMP inverting input */
#define COMP_CSR_INM_SEL_1              (0x01U << COMP_CSR_INM_SEL_Pos)         /*!< INM1 as COMP inverting input */
#define COMP_CSR_INM_SEL_2              (0x02U << COMP_CSR_INM_SEL_Pos)         /*!< INM2 as COMP inverting input */
#define COMP_CSR_INM_SEL_3              (0x03U << COMP_CSR_INM_SEL_Pos)         /*!< INM3 as COMP inverting input */
#define COMP_CSR_INM_SEL_4              (0x04U << COMP_CSR_INM_SEL_Pos)         /*!< INM4_CRV as COMP inverting input */

#define COMP_CSR_INP_SEL_Pos            (7)
#define COMP_CSR_INP_SEL                (0x03U << COMP_CSR_INP_SEL_Pos)         /*!< Comparator non-inverting input selection */
#define COMP_CSR_INP_SEL_0              (0x00U << COMP_CSR_INP_SEL_Pos)         /*!< INP0 as COMP non-inverting input */
#define COMP_CSR_INP_SEL_1              (0x01U << COMP_CSR_INP_SEL_Pos)         /*!< INP1 as COMP non-inverting input */
#define COMP_CSR_INP_SEL_2              (0x02U << COMP_CSR_INP_SEL_Pos)         /*!< INP2 as COMP non-inverting input */
#define COMP_CSR_INP_SEL_3              (0x03U << COMP_CSR_INP_SEL_Pos)         /*!< INP3 as COMP non-inverting input */

#define COMP_CSR_OUT_SEL_Pos            (10)
#define COMP_CSR_OUT_SEL                (0x0FU << COMP_CSR_OUT_SEL_Pos)         /*!< Comparator output selection */
#define COMP_CSR_OUT_SEL_TIM1_BRAKE     (0x02U << COMP_CSR_OUT_SEL_Pos)         /*!< Timer1 Break input */
#define COMP_CSR_OUT_SEL_TIM1_OCREFCLR  (0x06U << COMP_CSR_OUT_SEL_Pos)         /*!< Timer1 ocrefclear input */
#define COMP_CSR_OUT_SEL_TIM1_CAPTURE1  (0x07U << COMP_CSR_OUT_SEL_Pos)         /*!< Timer1 input capture 1 */
#define COMP_CSR_OUT_SEL_TIM2_CAPTURE4  (0x08U << COMP_CSR_OUT_SEL_Pos)         /*!< Timer2 input capture 4 */
#define COMP_CSR_OUT_SEL_TIM2_OCREFCLR  (0x09U << COMP_CSR_OUT_SEL_Pos)         /*!< Timer2 ocrefclear input */
#define COMP_CSR_OUT_SEL_TIM3_CAPTURE1  (0x0AU << COMP_CSR_OUT_SEL_Pos)         /*!< Timer3 input capture 1 */
#define COMP_CSR_OUT_SEL_TIM3_OCREFCLR  (0x0BU << COMP_CSR_OUT_SEL_Pos)         /*!< Timer3 ocrefclear input */
#define COMP_CSR_OUT_SEL_LPTIMER_TRIG   (0x0FU << COMP_CSR_OUT_SEL_Pos)         /*!< LPTIMER TRIG input */

#define COMP_CSR_POL_Pos                (15)
#define COMP_CSR_POL                    (0x01U << COMP_CSR_POL_Pos)             /*!< Comparator output polarity */
#define COMP_CSR_HYST_Pos               (16)
#define COMP_CSR_HYST                   (0x03U << COMP_CSR_HYST_Pos)            /*!< Comparator hysteresis */
#define COMP_CSR_HYST_0                 (0x00U << COMP_CSR_HYST_Pos)            /*!< Hysteresis Voltage: 0mV */
#define COMP_CSR_HYST_1                 (0x01U << COMP_CSR_HYST_Pos)            /*!< Hysteresis Voltage: 22mV/15mV */
#define COMP_CSR_HYST_2                 (0x02U << COMP_CSR_HYST_Pos)            /*!< Hysteresis Voltage: 45mV/32mV */
#define COMP_CSR_HYST_3                 (0x03U << COMP_CSR_HYST_Pos)            /*!< Hysteresis Voltage: 85mV/60mV */

#define COMP_CSR_OFLT_Pos               (18)
#define COMP_CSR_OFLT                   (0x07U << COMP_CSR_OFLT_Pos)            /*!< Comparator output filter */
#define COMP_CSR_OFLT_0                 (0x00U << COMP_CSR_OFLT_Pos)            /*!< 0 clock cycle */
#define COMP_CSR_OFLT_1                 (0x01U << COMP_CSR_OFLT_Pos)            /*!< 2 clock cycle */
#define COMP_CSR_OFLT_2                 (0x02U << COMP_CSR_OFLT_Pos)            /*!< 4 clock cycle */
#define COMP_CSR_OFLT_3                 (0x03U << COMP_CSR_OFLT_Pos)            /*!< 8 clock cycle */
#define COMP_CSR_OFLT_4                 (0x04U << COMP_CSR_OFLT_Pos)            /*!< 16 clock cycle */
#define COMP_CSR_OFLT_5                 (0x05U << COMP_CSR_OFLT_Pos)            /*!< 32 clock cycle */
#define COMP_CSR_OFLT_6                 (0x06U << COMP_CSR_OFLT_Pos)            /*!< 64 clock cycle */
#define COMP_CSR_OFLT_7                 (0x07U << COMP_CSR_OFLT_Pos)            /*!< 128 clock cycle */
#define COMP_CSR_OUT_ANA_SEL_Pos        (29)
#define COMP_CSR_OUT_ANA_SEL            (0x01U << COMP_CSR_OUT_ANA_SEL_Pos)     /*!< Comparator x output source select Analog output */
#define COMP_CSR_OUT_Pos                (30)
#define COMP_CSR_OUT                    (0x01U << COMP_CSR_OUT_Pos)             /*!< Comparator output status */
#define COMP_CSR_LOCK_Pos               (31)
#define COMP_CSR_LOCK                   (0x01U << COMP_CSR_LOCK_Pos)            /*!< Comparator lock */

/**
  * @brief COMP_CRV Register Bit Definition
  */
#define COMP_CRV_SEL_Pos                (0)
#define COMP_CRV_SEL                    (0x0FU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_1_20               (0x00U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_2_20               (0x01U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_3_20               (0x02U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_4_20               (0x03U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_5_20               (0x04U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_6_20               (0x05U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_7_20               (0x06U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_8_20               (0x07U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_9_20               (0x08U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_10_20              (0x09U << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_11_20              (0x0AU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_12_20              (0x0BU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_13_20              (0x0CU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_14_20              (0x0DU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_15_20              (0x0EU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */
#define COMP_CRV_SEL_16_20              (0x0FU << COMP_CRV_SEL_Pos)             /*!< Comparator external reference voltage select */

#define COMP_CRV_EN_Pos                 (4)
#define COMP_CRV_EN                     (0x01U << COMP_CRV_EN_Pos)              /*!< Comparator external reference voltage enable */
#define COMP_CRV_EN_DISABLE             (0x00U << COMP_CRV_EN_Pos)              /*!< Disable comparator external reference voltage */
#define COMP_CRV_EN_ENABLE              (0x01U << COMP_CRV_EN_Pos)              /*!< Enable comparator external reference voltage */
#define COMP_CRV_SRC_Pos                (5)
#define COMP_CRV_SRC                    (0x01U << COMP_CRV_SRC_Pos)             /*!< Comparator external reference voltage source select */
#define COMP_CRV_SRC_VREF               (0x00U << COMP_CRV_SRC_Pos)             /*!< Select VREF */
#define COMP_CRV_SRC_AVDD               (0x01U << COMP_CRV_SRC_Pos)             /*!< Select AVDD */

/**
  * @brief COMP_POL Register Bit Definition
  */
#define COMP_POLL_EN_Pos                (0)
#define COMP_POLL_EN                    (0x01U << COMP_POLL_EN_Pos)             /*!< Comparator polling enable */
#define COMP_POLL_EN_DISABLE            (0x00U << COMP_POLL_EN_Pos)             /*!< Disable comparator polling mode */
#define COMP_POLL_EN_ENABLE             (0x01U << COMP_POLL_EN_Pos)             /*!< Enable comparator polling mode */
#define COMP_POLL_CH_Pos                (1)
#define COMP_POLL_CH                    (0x01U << COMP_POLL_CH_Pos)             /*!< Comparator polling channel */
#define COMP_POLL_CH_1_2                (0x00U << COMP_POLL_CH_Pos)             /*!< Polling channel 1/2 */
#define COMP_POLL_CH_1_2_3              (0x01U << COMP_POLL_CH_Pos)             /*!< Polling channel 1/2/3 */
#define COMP_POLL_FIXN_Pos              (2)
#define COMP_POLL_FIXN                  (0x01U << COMP_POLL_FIXN_Pos)           /*!< Polling inverting input fix */
#define COMP_POLL_FIXN_NOTFIXED         (0x00U << COMP_POLL_FIXN_Pos)           /*!< Polling channel inverting input is not fixed */
#define COMP_POLL_FIXN_FIXED            (0x01U << COMP_POLL_FIXN_Pos)           /*!< Polling channel inverting input fixed */
#define COMP_POLL_PERIOD_Pos            (4)
#define COMP_POLL_PERIOD                (0x07U << COMP_POLL_PERIOD_Pos)         /*!< polling wait cycle */
#define COMP_POLL_PERIOD_1              (0x00U << COMP_POLL_PERIOD_Pos)         /*!< 1 clock cycle */
#define COMP_POLL_PERIOD_2              (0x01U << COMP_POLL_PERIOD_Pos)         /*!< 2 clock cycle */
#define COMP_POLL_PERIOD_4              (0x02U << COMP_POLL_PERIOD_Pos)         /*!< 4 clock cycle */
#define COMP_POLL_PERIOD_8              (0x03U << COMP_POLL_PERIOD_Pos)         /*!< 8 clock cycle */
#define COMP_POLL_PERIOD_16             (0x04U << COMP_POLL_PERIOD_Pos)         /*!< 16 clock cycle */
#define COMP_POLL_PERIOD_32             (0x05U << COMP_POLL_PERIOD_Pos)         /*!< 32 clock cycle */
#define COMP_POLL_PERIOD_64             (0x06U << COMP_POLL_PERIOD_Pos)         /*!< 64 clock cycle */
#define COMP_POLL_PERIOD_128            (0x07U << COMP_POLL_PERIOD_Pos)         /*!< 128 clock cycle */
#define COMP_POLL_POUT_Pos              (8)
#define COMP_POLL_POUT                  (0x07U << COMP_POLL_POUT_Pos)           /*!< Polling output */
#define COMP_POLL_POUT_Low              (0x00U << COMP_POLL_POUT_Pos)           /*!< Non-inverting input is lower than inverting input */
#define COMP_POLL_POUT_High             (0x01U << COMP_POLL_POUT_Pos)           /*!< Non-inverting input is higher than inverting input */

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
/* Note: Changed for MikroE implementation: reg_core.h inlined. */
/*
 *******************************************************************************
    @file     reg_core.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_CORE_H
#define __REG_CORE_H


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
  * @brief UID type pointer Definition
  */
#define UID_BASE                        (0x1FFFF7E8U)                           /*!< Unique device ID register base address */

/**
  * @brief Nested Vectored Interrupt Controller
  */

/**
  * @brief NVIC_ISER Register Bit Definition
  */
#define NVIC_ISER_SETENA                (0xFFFFFFFFU)                           /*!< Interrupt set enable bits */
#define NVIC_ISER_SETENA_0              (0x00000001U)                           /*!< bit 0 */
#define NVIC_ISER_SETENA_1              (0x00000002U)                           /*!< bit 1 */
#define NVIC_ISER_SETENA_2              (0x00000004U)                           /*!< bit 2 */
#define NVIC_ISER_SETENA_3              (0x00000008U)                           /*!< bit 3 */
#define NVIC_ISER_SETENA_4              (0x00000010U)                           /*!< bit 4 */
#define NVIC_ISER_SETENA_5              (0x00000020U)                           /*!< bit 5 */
#define NVIC_ISER_SETENA_6              (0x00000040U)                           /*!< bit 6 */
#define NVIC_ISER_SETENA_7              (0x00000080U)                           /*!< bit 7 */
#define NVIC_ISER_SETENA_8              (0x00000100U)                           /*!< bit 8 */
#define NVIC_ISER_SETENA_9              (0x00000200U)                           /*!< bit 9 */
#define NVIC_ISER_SETENA_10             (0x00000400U)                           /*!< bit 10 */
#define NVIC_ISER_SETENA_11             (0x00000800U)                           /*!< bit 11 */
#define NVIC_ISER_SETENA_12             (0x00001000U)                           /*!< bit 12 */
#define NVIC_ISER_SETENA_13             (0x00002000U)                           /*!< bit 13 */
#define NVIC_ISER_SETENA_14             (0x00004000U)                           /*!< bit 14 */
#define NVIC_ISER_SETENA_15             (0x00008000U)                           /*!< bit 15 */
#define NVIC_ISER_SETENA_16             (0x00010000U)                           /*!< bit 16 */
#define NVIC_ISER_SETENA_17             (0x00020000U)                           /*!< bit 17 */
#define NVIC_ISER_SETENA_18             (0x00040000U)                           /*!< bit 18 */
#define NVIC_ISER_SETENA_19             (0x00080000U)                           /*!< bit 19 */
#define NVIC_ISER_SETENA_20             (0x00100000U)                           /*!< bit 20 */
#define NVIC_ISER_SETENA_21             (0x00200000U)                           /*!< bit 21 */
#define NVIC_ISER_SETENA_22             (0x00400000U)                           /*!< bit 22 */
#define NVIC_ISER_SETENA_23             (0x00800000U)                           /*!< bit 23 */
#define NVIC_ISER_SETENA_24             (0x01000000U)                           /*!< bit 24 */
#define NVIC_ISER_SETENA_25             (0x02000000U)                           /*!< bit 25 */
#define NVIC_ISER_SETENA_26             (0x04000000U)                           /*!< bit 26 */
#define NVIC_ISER_SETENA_27             (0x08000000U)                           /*!< bit 27 */
#define NVIC_ISER_SETENA_28             (0x10000000U)                           /*!< bit 28 */
#define NVIC_ISER_SETENA_29             (0x20000000U)                           /*!< bit 29 */
#define NVIC_ISER_SETENA_30             (0x40000000U)                           /*!< bit 30 */
#define NVIC_ISER_SETENA_31             (0x80000000U)                           /*!< bit 31 */

/**
  * @brief NVIC_ICER Register Bit Definition
  */
#define NVIC_ICER_CLRENA                (0xFFFFFFFFU)                           /*!< Interrupt clear-enable bits */
#define NVIC_ICER_CLRENA_0              (0x00000001U)                           /*!< bit 0 */
#define NVIC_ICER_CLRENA_1              (0x00000002U)                           /*!< bit 1 */
#define NVIC_ICER_CLRENA_2              (0x00000004U)                           /*!< bit 2 */
#define NVIC_ICER_CLRENA_3              (0x00000008U)                           /*!< bit 3 */
#define NVIC_ICER_CLRENA_4              (0x00000010U)                           /*!< bit 4 */
#define NVIC_ICER_CLRENA_5              (0x00000020U)                           /*!< bit 5 */
#define NVIC_ICER_CLRENA_6              (0x00000040U)                           /*!< bit 6 */
#define NVIC_ICER_CLRENA_7              (0x00000080U)                           /*!< bit 7 */
#define NVIC_ICER_CLRENA_8              (0x00000100U)                           /*!< bit 8 */
#define NVIC_ICER_CLRENA_9              (0x00000200U)                           /*!< bit 9 */
#define NVIC_ICER_CLRENA_10             (0x00000400U)                           /*!< bit 10 */
#define NVIC_ICER_CLRENA_11             (0x00000800U)                           /*!< bit 11 */
#define NVIC_ICER_CLRENA_12             (0x00001000U)                           /*!< bit 12 */
#define NVIC_ICER_CLRENA_13             (0x00002000U)                           /*!< bit 13 */
#define NVIC_ICER_CLRENA_14             (0x00004000U)                           /*!< bit 14 */
#define NVIC_ICER_CLRENA_15             (0x00008000U)                           /*!< bit 15 */
#define NVIC_ICER_CLRENA_16             (0x00010000U)                           /*!< bit 16 */
#define NVIC_ICER_CLRENA_17             (0x00020000U)                           /*!< bit 17 */
#define NVIC_ICER_CLRENA_18             (0x00040000U)                           /*!< bit 18 */
#define NVIC_ICER_CLRENA_19             (0x00080000U)                           /*!< bit 19 */
#define NVIC_ICER_CLRENA_20             (0x00100000U)                           /*!< bit 20 */
#define NVIC_ICER_CLRENA_21             (0x00200000U)                           /*!< bit 21 */
#define NVIC_ICER_CLRENA_22             (0x00400000U)                           /*!< bit 22 */
#define NVIC_ICER_CLRENA_23             (0x00800000U)                           /*!< bit 23 */
#define NVIC_ICER_CLRENA_24             (0x01000000U)                           /*!< bit 24 */
#define NVIC_ICER_CLRENA_25             (0x02000000U)                           /*!< bit 25 */
#define NVIC_ICER_CLRENA_26             (0x04000000U)                           /*!< bit 26 */
#define NVIC_ICER_CLRENA_27             (0x08000000U)                           /*!< bit 27 */
#define NVIC_ICER_CLRENA_28             (0x10000000U)                           /*!< bit 28 */
#define NVIC_ICER_CLRENA_29             (0x20000000U)                           /*!< bit 29 */
#define NVIC_ICER_CLRENA_30             (0x40000000U)                           /*!< bit 30 */
#define NVIC_ICER_CLRENA_31             (0x80000000U)                           /*!< bit 31 */

/**
  * @brief NVIC_ISPR Register Bit Definition
  */
#define NVIC_ISPR_SETPEND               (0xFFFFFFFFU)                           /*!< Interrupt set-pending bits */
#define NVIC_ISPR_SETPEND_0             (0x00000001U)                           /*!< bit 0 */
#define NVIC_ISPR_SETPEND_1             (0x00000002U)                           /*!< bit 1 */
#define NVIC_ISPR_SETPEND_2             (0x00000004U)                           /*!< bit 2 */
#define NVIC_ISPR_SETPEND_3             (0x00000008U)                           /*!< bit 3 */
#define NVIC_ISPR_SETPEND_4             (0x00000010U)                           /*!< bit 4 */
#define NVIC_ISPR_SETPEND_5             (0x00000020U)                           /*!< bit 5 */
#define NVIC_ISPR_SETPEND_6             (0x00000040U)                           /*!< bit 6 */
#define NVIC_ISPR_SETPEND_7             (0x00000080U)                           /*!< bit 7 */
#define NVIC_ISPR_SETPEND_8             (0x00000100U)                           /*!< bit 8 */
#define NVIC_ISPR_SETPEND_9             (0x00000200U)                           /*!< bit 9 */
#define NVIC_ISPR_SETPEND_10            (0x00000400U)                           /*!< bit 10 */
#define NVIC_ISPR_SETPEND_11            (0x00000800U)                           /*!< bit 11 */
#define NVIC_ISPR_SETPEND_12            (0x00001000U)                           /*!< bit 12 */
#define NVIC_ISPR_SETPEND_13            (0x00002000U)                           /*!< bit 13 */
#define NVIC_ISPR_SETPEND_14            (0x00004000U)                           /*!< bit 14 */
#define NVIC_ISPR_SETPEND_15            (0x00008000U)                           /*!< bit 15 */
#define NVIC_ISPR_SETPEND_16            (0x00010000U)                           /*!< bit 16 */
#define NVIC_ISPR_SETPEND_17            (0x00020000U)                           /*!< bit 17 */
#define NVIC_ISPR_SETPEND_18            (0x00040000U)                           /*!< bit 18 */
#define NVIC_ISPR_SETPEND_19            (0x00080000U)                           /*!< bit 19 */
#define NVIC_ISPR_SETPEND_20            (0x00100000U)                           /*!< bit 20 */
#define NVIC_ISPR_SETPEND_21            (0x00200000U)                           /*!< bit 21 */
#define NVIC_ISPR_SETPEND_22            (0x00400000U)                           /*!< bit 22 */
#define NVIC_ISPR_SETPEND_23            (0x00800000U)                           /*!< bit 23 */
#define NVIC_ISPR_SETPEND_24            (0x01000000U)                           /*!< bit 24 */
#define NVIC_ISPR_SETPEND_25            (0x02000000U)                           /*!< bit 25 */
#define NVIC_ISPR_SETPEND_26            (0x04000000U)                           /*!< bit 26 */
#define NVIC_ISPR_SETPEND_27            (0x08000000U)                           /*!< bit 27 */
#define NVIC_ISPR_SETPEND_28            (0x10000000U)                           /*!< bit 28 */
#define NVIC_ISPR_SETPEND_29            (0x20000000U)                           /*!< bit 29 */
#define NVIC_ISPR_SETPEND_30            (0x40000000U)                           /*!< bit 30 */
#define NVIC_ISPR_SETPEND_31            (0x80000000U)                           /*!< bit 31 */

/**
  * @brief NVIC_ICPR Register Bit Definition
  */
#define NVIC_ICPR_CLRPEND               (0xFFFFFFFFU)                           /*!< Interrupt clear-pending bits */
#define NVIC_ICPR_CLRPEND_0             (0x00000001U)                           /*!< bit 0 */
#define NVIC_ICPR_CLRPEND_1             (0x00000002U)                           /*!< bit 1 */
#define NVIC_ICPR_CLRPEND_2             (0x00000004U)                           /*!< bit 2 */
#define NVIC_ICPR_CLRPEND_3             (0x00000008U)                           /*!< bit 3 */
#define NVIC_ICPR_CLRPEND_4             (0x00000010U)                           /*!< bit 4 */
#define NVIC_ICPR_CLRPEND_5             (0x00000020U)                           /*!< bit 5 */
#define NVIC_ICPR_CLRPEND_6             (0x00000040U)                           /*!< bit 6 */
#define NVIC_ICPR_CLRPEND_7             (0x00000080U)                           /*!< bit 7 */
#define NVIC_ICPR_CLRPEND_8             (0x00000100U)                           /*!< bit 8 */
#define NVIC_ICPR_CLRPEND_9             (0x00000200U)                           /*!< bit 9 */
#define NVIC_ICPR_CLRPEND_10            (0x00000400U)                           /*!< bit 10 */
#define NVIC_ICPR_CLRPEND_11            (0x00000800U)                           /*!< bit 11 */
#define NVIC_ICPR_CLRPEND_12            (0x00001000U)                           /*!< bit 12 */
#define NVIC_ICPR_CLRPEND_13            (0x00002000U)                           /*!< bit 13 */
#define NVIC_ICPR_CLRPEND_14            (0x00004000U)                           /*!< bit 14 */
#define NVIC_ICPR_CLRPEND_15            (0x00008000U)                           /*!< bit 15 */
#define NVIC_ICPR_CLRPEND_16            (0x00010000U)                           /*!< bit 16 */
#define NVIC_ICPR_CLRPEND_17            (0x00020000U)                           /*!< bit 17 */
#define NVIC_ICPR_CLRPEND_18            (0x00040000U)                           /*!< bit 18 */
#define NVIC_ICPR_CLRPEND_19            (0x00080000U)                           /*!< bit 19 */
#define NVIC_ICPR_CLRPEND_20            (0x00100000U)                           /*!< bit 20 */
#define NVIC_ICPR_CLRPEND_21            (0x00200000U)                           /*!< bit 21 */
#define NVIC_ICPR_CLRPEND_22            (0x00400000U)                           /*!< bit 22 */
#define NVIC_ICPR_CLRPEND_23            (0x00800000U)                           /*!< bit 23 */
#define NVIC_ICPR_CLRPEND_24            (0x01000000U)                           /*!< bit 24 */
#define NVIC_ICPR_CLRPEND_25            (0x02000000U)                           /*!< bit 25 */
#define NVIC_ICPR_CLRPEND_26            (0x04000000U)                           /*!< bit 26 */
#define NVIC_ICPR_CLRPEND_27            (0x08000000U)                           /*!< bit 27 */
#define NVIC_ICPR_CLRPEND_28            (0x10000000U)                           /*!< bit 28 */
#define NVIC_ICPR_CLRPEND_29            (0x20000000U)                           /*!< bit 29 */
#define NVIC_ICPR_CLRPEND_30            (0x40000000U)                           /*!< bit 30 */
#define NVIC_ICPR_CLRPEND_31            (0x80000000U)                           /*!< bit 31 */

/**
  * @brief NVIC_IABR Register Bit Definition
  */
#define NVIC_IABR_ACTIVE                (0xFFFFFFFFU)                           /*!< Interrupt active flags */
#define NVIC_IABR_ACTIVE_0              (0x00000001U)                           /*!< bit 0 */
#define NVIC_IABR_ACTIVE_1              (0x00000002U)                           /*!< bit 1 */
#define NVIC_IABR_ACTIVE_2              (0x00000004U)                           /*!< bit 2 */
#define NVIC_IABR_ACTIVE_3              (0x00000008U)                           /*!< bit 3 */
#define NVIC_IABR_ACTIVE_4              (0x00000010U)                           /*!< bit 4 */
#define NVIC_IABR_ACTIVE_5              (0x00000020U)                           /*!< bit 5 */
#define NVIC_IABR_ACTIVE_6              (0x00000040U)                           /*!< bit 6 */
#define NVIC_IABR_ACTIVE_7              (0x00000080U)                           /*!< bit 7 */
#define NVIC_IABR_ACTIVE_8              (0x00000100U)                           /*!< bit 8 */
#define NVIC_IABR_ACTIVE_9              (0x00000200U)                           /*!< bit 9 */
#define NVIC_IABR_ACTIVE_10             (0x00000400U)                           /*!< bit 10 */
#define NVIC_IABR_ACTIVE_11             (0x00000800U)                           /*!< bit 11 */
#define NVIC_IABR_ACTIVE_12             (0x00001000U)                           /*!< bit 12 */
#define NVIC_IABR_ACTIVE_13             (0x00002000U)                           /*!< bit 13 */
#define NVIC_IABR_ACTIVE_14             (0x00004000U)                           /*!< bit 14 */
#define NVIC_IABR_ACTIVE_15             (0x00008000U)                           /*!< bit 15 */
#define NVIC_IABR_ACTIVE_16             (0x00010000U)                           /*!< bit 16 */
#define NVIC_IABR_ACTIVE_17             (0x00020000U)                           /*!< bit 17 */
#define NVIC_IABR_ACTIVE_18             (0x00040000U)                           /*!< bit 18 */
#define NVIC_IABR_ACTIVE_19             (0x00080000U)                           /*!< bit 19 */
#define NVIC_IABR_ACTIVE_20             (0x00100000U)                           /*!< bit 20 */
#define NVIC_IABR_ACTIVE_21             (0x00200000U)                           /*!< bit 21 */
#define NVIC_IABR_ACTIVE_22             (0x00400000U)                           /*!< bit 22 */
#define NVIC_IABR_ACTIVE_23             (0x00800000U)                           /*!< bit 23 */
#define NVIC_IABR_ACTIVE_24             (0x01000000U)                           /*!< bit 24 */
#define NVIC_IABR_ACTIVE_25             (0x02000000U)                           /*!< bit 25 */
#define NVIC_IABR_ACTIVE_26             (0x04000000U)                           /*!< bit 26 */
#define NVIC_IABR_ACTIVE_27             (0x08000000U)                           /*!< bit 27 */
#define NVIC_IABR_ACTIVE_28             (0x10000000U)                           /*!< bit 28 */
#define NVIC_IABR_ACTIVE_29             (0x20000000U)                           /*!< bit 29 */
#define NVIC_IABR_ACTIVE_30             (0x40000000U)                           /*!< bit 30 */
#define NVIC_IABR_ACTIVE_31             (0x80000000U)                           /*!< bit 31 */

/**
  * @brief NVIC_PRI0 Register Bit Definition
  */
#define NVIC_IPR0_PRI_0                 (0x000000FFU)                           /*!< Priority of interrupt 0 */
#define NVIC_IPR0_PRI_1                 (0x0000FF00U)                           /*!< Priority of interrupt 1 */
#define NVIC_IPR0_PRI_2                 (0x00FF0000U)                           /*!< Priority of interrupt 2 */
#define NVIC_IPR0_PRI_3                 (0xFF000000U)                           /*!< Priority of interrupt 3 */

/**
  * @brief NVIC_PRI1 Register Bit Definition
  */
#define NVIC_IPR1_PRI_4                 (0x000000FFU)                           /*!< Priority of interrupt 4 */
#define NVIC_IPR1_PRI_5                 (0x0000FF00U)                           /*!< Priority of interrupt 5 */
#define NVIC_IPR1_PRI_6                 (0x00FF0000U)                           /*!< Priority of interrupt 6 */
#define NVIC_IPR1_PRI_7                 (0xFF000000U)                           /*!< Priority of interrupt 7 */

/**
  * @brief NVIC_PRI2 Register Bit Definition
  */
#define NVIC_IPR2_PRI_8                 (0x000000FFU)                           /*!< Priority of interrupt 8 */
#define NVIC_IPR2_PRI_9                 (0x0000FF00U)                           /*!< Priority of interrupt 9 */
#define NVIC_IPR2_PRI_10                (0x00FF0000U)                           /*!< Priority of interrupt 10 */
#define NVIC_IPR2_PRI_11                (0xFF000000U)                           /*!< Priority of interrupt 11 */

/**
  * @brief NVIC_PRI3 Register Bit Definition
  */
#define NVIC_IPR3_PRI_12                (0x000000FFU)                           /*!< Priority of interrupt 12 */
#define NVIC_IPR3_PRI_13                (0x0000FF00U)                           /*!< Priority of interrupt 13 */
#define NVIC_IPR3_PRI_14                (0x00FF0000U)                           /*!< Priority of interrupt 14 */
#define NVIC_IPR3_PRI_15                (0xFF000000U)                           /*!< Priority of interrupt 15 */

/**
  * @brief NVIC_PRI4 Register Bit Definition
  */
#define NVIC_IPR4_PRI_16                (0x000000FFU)                           /*!< Priority of interrupt 16 */
#define NVIC_IPR4_PRI_17                (0x0000FF00U)                           /*!< Priority of interrupt 17 */
#define NVIC_IPR4_PRI_18                (0x00FF0000U)                           /*!< Priority of interrupt 18 */
#define NVIC_IPR4_PRI_19                (0xFF000000U)                           /*!< Priority of interrupt 19 */

/**
  * @brief NVIC_PRI5 Register Bit Definition
  */
#define NVIC_IPR5_PRI_20                (0x000000FFU)                           /*!< Priority of interrupt 20 */
#define NVIC_IPR5_PRI_21                (0x0000FF00U)                           /*!< Priority of interrupt 21 */
#define NVIC_IPR5_PRI_22                (0x00FF0000U)                           /*!< Priority of interrupt 22 */
#define NVIC_IPR5_PRI_23                (0xFF000000U)                           /*!< Priority of interrupt 23 */

/**
  * @brief NVIC_PRI6 Register Bit Definition
  */
#define NVIC_IPR6_PRI_24                (0x000000FFU)                           /*!< Priority of interrupt 24 */
#define NVIC_IPR6_PRI_25                (0x0000FF00U)                           /*!< Priority of interrupt 25 */
#define NVIC_IPR6_PRI_26                (0x00FF0000U)                           /*!< Priority of interrupt 26 */
#define NVIC_IPR6_PRI_27                (0xFF000000U)                           /*!< Priority of interrupt 27 */

/**
  * @brief NVIC_PRI7 Register Bit Definition
  */
#define NVIC_IPR7_PRI_28                (0x000000FFU)                           /*!< Priority of interrupt 28 */
#define NVIC_IPR7_PRI_29                (0x0000FF00U)                           /*!< Priority of interrupt 29 */
#define NVIC_IPR7_PRI_30                (0x00FF0000U)                           /*!< Priority of interrupt 30 */
#define NVIC_IPR7_PRI_31                (0xFF000000U)                           /*!< Priority of interrupt 31 */

/**
  * @brief NVIC_PRI8 Register Bit Definition
  */
#define NVIC_IPR7_PRI_32                (0x000000FFU)                           /*!< Priority of interrupt 32 */
#define NVIC_IPR7_PRI_33                (0x0000FF00U)                           /*!< Priority of interrupt 33 */
#define NVIC_IPR7_PRI_34                (0x00FF0000U)                           /*!< Priority of interrupt 34 */
#define NVIC_IPR7_PRI_35                (0xFF000000U)                           /*!< Priority of interrupt 35 */

/**
  * @brief NVIC_PRI9 Register Bit Definition
  */
#define NVIC_IPR7_PRI_36                (0x000000FFU)                           /*!< Priority of interrupt 36 */
#define NVIC_IPR7_PRI_37                (0x0000FF00U)                           /*!< Priority of interrupt 37 */
#define NVIC_IPR7_PRI_38                (0x00FF0000U)                           /*!< Priority of interrupt 38 */
#define NVIC_IPR7_PRI_39                (0xFF000000U)                           /*!< Priority of interrupt 39 */

/**
  * @brief NVIC_PRI10 Register Bit Definition
  */
#define NVIC_IPR7_PRI_40                (0x000000FFU)                           /*!< Priority of interrupt 40 */
#define NVIC_IPR7_PRI_41                (0x0000FF00U)                           /*!< Priority of interrupt 41 */
#define NVIC_IPR7_PRI_42                (0x00FF0000U)                           /*!< Priority of interrupt 42 */
#define NVIC_IPR7_PRI_43                (0xFF000000U)                           /*!< Priority of interrupt 43 */

/**
  * @brief NVIC_PRI11 Register Bit Definition
  */
#define NVIC_IPR7_PRI_44                (0x000000FFU)                           /*!< Priority of interrupt 44 */
#define NVIC_IPR7_PRI_45                (0x0000FF00U)                           /*!< Priority of interrupt 45 */
#define NVIC_IPR7_PRI_46                (0x00FF0000U)                           /*!< Priority of interrupt 46 */
#define NVIC_IPR7_PRI_47                (0xFF000000U)                           /*!< Priority of interrupt 47 */

/**
  * @brief SCB_CPUID Register Bit Definition
  */
#define SCB_CPUID_REVISION              (0x0000000FU)                           /*!< Implementation defined revision number */
#define SCB_CPUID_PARTNO                (0x0000FFF0U)                           /*!< Number of processor within family */
#define SCB_CPUID_Constant              (0x000F0000U)                           /*!< Reads as 0x0F */
#define SCB_CPUID_VARIANT               (0x00F00000U)                           /*!< Implementation defined variant number */
#define SCB_CPUID_IMPLEMENTER           (0xFF000000U)                           /*!< Implementer code. ARM is 0x41 */

/**
  * @brief SCB_ICSR Register Bit Definition
  */
#define SCB_ICSR_VECTACTIVE             (0x000001FFU)                           /*!< Active ISR number field */
#define SCB_ICSR_RETTOBASE              (0x00000800U)                           /*!< All active exceptions minus the IPSR_current_exception yields the empty set */
#define SCB_ICSR_VECTPENDING            (0x003FF000U)                           /*!< Pending ISR number field */
#define SCB_ICSR_ISRPENDING             (0x00400000U)                           /*!< Interrupt pending flag */
#define SCB_ICSR_ISRPREEMPT             (0x00800000U)                           /*!< It indicates that a pending interrupt becomes active in the next running cycle */
#define SCB_ICSR_PENDSTCLR              (0x02000000U)                           /*!< Clear pending SysTick bit */
#define SCB_ICSR_PENDSTSET              (0x04000000U)                           /*!< Set pending SysTick bit */
#define SCB_ICSR_PENDSVCLR              (0x08000000U)                           /*!< Clear pending pendSV bit */
#define SCB_ICSR_PENDSVSET              (0x10000000U)                           /*!< Set pending pendSV bit */
#define SCB_ICSR_NMIPENDSET             (0x80000000U)                           /*!< Set pending NMI bit */

/**
  * @brief SCB_VTOR Register Bit Definition
  */
#define SCB_VTOR_TBLOFF                 (0x1FFFFF80U)                           /*!< Vector table base offset field */
#define SCB_VTOR_TBLBASE                (0x20000000U)                           /*!< Table base in code(0) or RAM(1) */

/**
  * @brief SCB_AIRCR Register Bit Definition
  */
#define SCB_AIRCR_VECTRESET             (0x00000001U)                           /*!< System Reset bit */
#define SCB_AIRCR_VECTCLRACTIVE         (0x00000002U)                           /*!< Clear active vector bit */
#define SCB_AIRCR_SYSRESETREQ           (0x00000004U)                           /*!< Requests chip control logic to generate a reset */
#define SCB_AIRCR_PRIGROUP              (0x00000700U)                           /*!< PRIGROUP[2:0] bits (Priority group) */
#define SCB_AIRCR_PRIGROUP_0            (0x00000100U)                           /*!< Bit 0 */
#define SCB_AIRCR_PRIGROUP_1            (0x00000200U)                           /*!< Bit 1 */
#define SCB_AIRCR_PRIGROUP_2            (0x00000400U)                           /*!< Bit 2 */

#define SCB_AIRCR_PRIGROUP0             (0x00000000U)                           /*!< Priority group=0 (7 bits of pre-emption priority, 1 bit of subpriority) */
#define SCB_AIRCR_PRIGROUP1             (0x00000100U)                           /*!< Priority group=1 (6 bits of pre-emption priority, 2 bits of subpriority) */
#define SCB_AIRCR_PRIGROUP2             (0x00000200U)                           /*!< Priority group=2 (5 bits of pre-emption priority, 3 bits of subpriority) */
#define SCB_AIRCR_PRIGROUP3             (0x00000300U)                           /*!< Priority group=3 (4 bits of pre-emption priority, 4 bits of subpriority) */
#define SCB_AIRCR_PRIGROUP4             (0x00000400U)                           /*!< Priority group=4 (3 bits of pre-emption priority, 5 bits of subpriority) */
#define SCB_AIRCR_PRIGROUP5             (0x00000500U)                           /*!< Priority group=5 (2 bits of pre-emption priority, 6 bits of subpriority) */
#define SCB_AIRCR_PRIGROUP6             (0x00000600U)                           /*!< Priority group=6 (1 bit of pre-emption priority, 7 bits of subpriority) */
#define SCB_AIRCR_PRIGROUP7             (0x00000700U)                           /*!< Priority group=7 (no pre-emption priority, 8 bits of subpriority) */

#define SCB_AIRCR_ENDIANESS             (0x00008000U)                           /*!< Data endianness bit */
#define SCB_AIRCR_VECTKEY               (0xFFFF0000U)                           /*!< Register key (VECTKEY) - Reads as 0xFA05 (VECTKEYSTAT) */

/**
  * @brief SCB_SCR Register Bit Definition
  */
#define SCB_SCR_SLEEPONEXIT             (0x02U)                                 /*!< Sleep on exit bit */
#define SCB_SCR_SLEEPDEEP               (0x04U)                                 /*!< Sleep deep bit */
#define SCB_SCR_SEVONPEND               (0x10U)                                 /*!< Wake up from WFE */

/**
  * @brief SCB_CCR Register Bit Definition
  */
#define SCB_CCR_NONBASETHRDENA          (0x0001U)                               /*!< Thread mode can be entered from any level in Handler mode by controlled return value */
#define SCB_CCR_USERSETMPEND            (0x0002U)                               /*!< Enables user code to write the Software Trigger Interrupt register to trigger (pend) a Main exception */
#define SCB_CCR_UNALIGN_TRP             (0x0008U)                               /*!< Trap for unaligned access */
#define SCB_CCR_DIV_0_TRP               (0x0010U)                               /*!< Trap on Divide by 0 */
#define SCB_CCR_BFHFNMIGN               (0x0100U)                               /*!< Handlers running at priority -1 and -2 */
#define SCB_CCR_STKALIGN                (0x0200U)                               /*!< On exception entry, the SP used prior to the exception is adjusted to be 8-byte aligned */

/**
  * @brief SCB_SHPR Register Bit Definition
  */
#define SCB_SHPR_PRI_N                  (0x000000FFU)                           /*!< Priority of system handler 4,8, and 12. Mem Manage, reserved and Debug Monitor */
#define SCB_SHPR_PRI_N1                 (0x0000FF00U)                           /*!< Priority of system handler 5,9, and 13. Bus Fault, reserved and reserved */
#define SCB_SHPR_PRI_N2                 (0x00FF0000U)                           /*!< Priority of system handler 6,10, and 14. Usage Fault, reserved and PendSV */
#define SCB_SHPR_PRI_N3                 (0xFF000000U)                           /*!< Priority of system handler 7,11, and 15. Reserved, SVCall and SysTick */

/**
  * @brief SCB_SHCSR Register Bit Definition
  */
#define SCB_SHCSR_MEMFAULTACT           (0x00000001U)                           /*!< MemManage is active */
#define SCB_SHCSR_BUSFAULTACT           (0x00000002U)                           /*!< BusFault is active */
#define SCB_SHCSR_USGFAULTACT           (0x00000008U)                           /*!< UsageFault is active */
#define SCB_SHCSR_SVCALLACT             (0x00000080U)                           /*!< SVCall is active */
#define SCB_SHCSR_MONITORACT            (0x00000100U)                           /*!< Monitor is active */
#define SCB_SHCSR_PENDSVACT             (0x00000400U)                           /*!< PendSV is active */
#define SCB_SHCSR_SYSTICKACT            (0x00000800U)                           /*!< SysTick is active */
#define SCB_SHCSR_USGFAULTPENDED        (0x00001000U)                           /*!< Usage Fault is pended */
#define SCB_SHCSR_MEMFAULTPENDED        (0x00002000U)                           /*!< MemManage is pended */
#define SCB_SHCSR_BUSFAULTPENDED        (0x00004000U)                           /*!< Bus Fault is pended */
#define SCB_SHCSR_SVCALLPENDED          (0x00008000U)                           /*!< SVCall is pended */
#define SCB_SHCSR_MEMFAULTENA           (0x00010000U)                           /*!< MemManage enable */
#define SCB_SHCSR_BUSFAULTENA           (0x00020000U)                           /*!< Bus Fault enable */
#define SCB_SHCSR_USGFAULTENA           (0x00040000U)                           /*!< UsageFault enable */

/**
  * @brief SCB_CFSR Register Bit Definition
  */
/* MFSR */
#define SCB_CFSR_IACCVIOL               (0x00000001U)                           /*!< Instruction access violation */
#define SCB_CFSR_DACCVIOL               (0x00000002U)                           /*!< Data access violation */
#define SCB_CFSR_MUNSTKERR              (0x00000008U)                           /*!< Unstacking error */
#define SCB_CFSR_MSTKERR                (0x00000010U)                           /*!< Stacking error */
#define SCB_CFSR_MMARVALID              (0x00000080U)                           /*!< Memory Manage Address Register address valid flag */
/* BFSR */
#define SCB_CFSR_IBUSERR                (0x00000100U)                           /*!< Instruction bus error flag */
#define SCB_CFSR_PRECISERR              (0x00000200U)                           /*!< Precise data bus error */
#define SCB_CFSR_IMPRECISERR            (0x00000400U)                           /*!< Imprecise data bus error */
#define SCB_CFSR_UNSTKERR               (0x00000800U)                           /*!< Unstacking error */
#define SCB_CFSR_STKERR                 (0x00001000U)                           /*!< Stacking error */
#define SCB_CFSR_BFARVALID              (0x00008000U)                           /*!< Bus Fault Address Register address valid flag */
/* UFSR */
#define SCB_CFSR_UNDEFINSTR             (0x00010000U)                           /*!< The processor attempt to excecute an undefined instruction */
#define SCB_CFSR_INVSTATE               (0x00020000U)                           /*!< Invalid combination of EPSR and instruction */
#define SCB_CFSR_INVPC                  (0x00040000U)                           /*!< Attempt to load EXC_RETURN into pc illegally */
#define SCB_CFSR_NOCP                   (0x00080000U)                           /*!< Attempt to use a coprocessor instruction */
#define SCB_CFSR_UNALIGNED              (0x01000000U)                           /*!< Fault occurs when there is an attempt to make an unaligned memory access */
#define SCB_CFSR_DIVBYZERO              (0x02000000U)                           /*!< Fault occurs when SDIV or DIV instruction is used with a divisor of 0 */

/**
  * @brief SCB_HFSR Register Bit Definition
  */
#define SCB_HFSR_VECTTBL                (0x00000002U)                           /*!< Fault occures because of vector table read on exception processing */
#define SCB_HFSR_FORCED                 (0x40000000U)                           /*!< Hard Fault activated when a configurable Fault was received and cannot activate */
#define SCB_HFSR_DEBUGEVT               (0x80000000U)                           /*!< Fault related to debug */

/**
  * @brief SCB_DFSR Register Bit Definition
  */
#define SCB_DFSR_HALTED                 (0x01U)                                 /*!< Halt request flag */
#define SCB_DFSR_BKPT                   (0x02U)                                 /*!< BKPT flag */
#define SCB_DFSR_DWTTRAP                (0x04U)                                 /*!< Data Watchpoint and Trace (DWT) flag */
#define SCB_DFSR_VCATCH                 (0x08U)                                 /*!< Vector catch flag */
#define SCB_DFSR_EXTERNAL               (0x10U)                                 /*!< External debug request flag */

/**
  * @brief SCB_MMFAR Register Bit Definition
  */
#define SCB_MMFAR_ADDRESS               (0xFFFFFFFFU)                           /*!< Mem Manage fault address field */

/**
  * @brief SCB_BFAR Register Bit Definition
  */
#define SCB_BFAR_ADDRESS                (0xFFFFFFFFU)                           /*!< Bus fault address field */

/**
  * @brief SCB_AFSR Register Bit Definition
  */
#define SCB_AFSR_IMPDEF                 (0xFFFFFFFFU)                           /*!< Implementation defined */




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
/* Note: Changed for MikroE implementation: reg_crc.h inlined. */
/*
 *******************************************************************************
    @file     reg_crc.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_CRC_H
#define __REG_CRC_H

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
  * @brief CRC Base Address Definition
  */
#define CRC_BASE                        (AHBPERIPH_BASE + 0x3000)               /*!< Base Address: 0x40023000 */

/**
  * @brief CRC Register Structure Definition
  */
typedef struct {
    __IO uint32_t   DR;                                                         /*!< CRC data register,                             offset: 0x00 */
    __IO uint32_t   IDR;                                                        /*!< CRC independent data register,                 offset: 0x04 */
    __IO uint32_t   CTRL;                                                       /*!< CRC control register,                          offset: 0x08 */
    __IO uint32_t   MIR;                                                        /*!< Middle data register,                          offset: 0x0C */
} CRC_TypeDef;

/**
  * @brief CRC type pointer Definition
  */
#define CRC                             ((CRC_TypeDef*) CRC_BASE)

/**
  * @brief CRC_DR Register Bit Definition
  */
#define CRC_DR_DATA_Pos                 (0)
#define CRC_DR_DATA                     (0xFFFFFFFFU << CRC_DR_DATA_Pos)        /*!< Data register bits */

/**
  * @brief CRC_IDR Register Bit Definition
  */
#define CRC_IDR_DATA_Pos                (0)
#define CRC_IDR_DATA                    (0xFFU << CRC_IDR_DATA_Pos)             /*!< General-purpose 8-bit data register bits */

/**
  * @brief CRC_CR Register Bit Definition
  */
#define CRC_CR_RST_Pos                  (0)
#define CRC_CR_RST                      (0x01U << CRC_CR_RST_Pos)               /*!< RESET bit */
#define CRC_CR_AS_Pos                   (1)                                     /*!< Algorithm selection */
#define CRC_CR_AS                       (0x01U << CRC_CR_AS_Pos)
#define CRC_CR_ISIZE_Pos                (2)
#define CRC_CR_ISIZE_MODE_0             (0x00U << CRC_CR_ISIZE_Pos)             /*!< Input bit width selection 32 bit */
#define CRC_CR_ISIZE_MODE_1             (0x01U << CRC_CR_ISIZE_Pos)             /*!< Input bit width selection 16 bit */
#define CRC_CR_ISIZE_MODE_2             (0x02U << CRC_CR_ISIZE_Pos)             /*!< Input bit width selection  8 bit */
#define CRC_CR_IES_Pos                  (4)
#define CRC_CR_IES                      (0x01U << CRC_CR_IES_Pos)               /*!< big endian input */
#define CRC_CR_IES_LITTLE_ENDIAN        (0x00U << CRC_CR_IES_Pos)               /*!< little endian input */
#define CRC_CR_IES_BIG_ENDIAN           (0x01U << CRC_CR_IES_Pos)               /*!< big endian input */
#define CRC_CR_OES_Pos                  (5)
#define CRC_CR_OES                      (0x01U << CRC_CR_OES_Pos)               /*!< big endian output */
#define CRC_CR_OES_LITTLE_ENDIAN        (0x00U << CRC_CR_OES_Pos)               /*!< little endian output */
#define CRC_CR_OES_BIG_ENDIAN           (0x01U << CRC_CR_OES_Pos)               /*!< big endian output */

#define CRC_CR_RESET_Pos                CRC_CR_RST_Pos
#define CRC_CR_RESET                    CRC_CR_RST                              /*!< RESET bit */
#define CRC_CR_MGN_Pos                  CRC_CR_AS_Pos                           /*!< Algorithm selection */
#define CRC_CR_MGN                      CRC_CR_AS
#define CRC_CR_BITSEL_Pos               CRC_CR_ISIZE_Pos
#define CRC_CR_BITSEL_0                 CRC_CR_ISIZE_MODE_0                     /*!< Input bit width selection 32 bit */
#define CRC_CR_BITSEL_1                 CRC_CR_ISIZE_MODE_1                     /*!< Input bit width selection 16 bit */
#define CRC_CR_BITSEL_2                 CRC_CR_ISIZE_MODE_2                     /*!< Input bit width selection  8 bit */
#define CRC_CR_BIG_EI_Pos               CRC_CR_IES_Pos
#define CRC_CR_BIG_EI                   CRC_CR_IES                              /*!< big endian input */
#define CRC_CR_BIG_EO_Pos               CRC_CR_OES_Pos
#define CRC_CR_BIG_EO                   CRC_CR_OES                              /*!< big endian output */

/**
  * @brief CRC_MIR Register Bit Definition
  */
#define CRC_MIR_Pos                     (0)
#define CRC_MIR                         (0xFFFFFFFFU << CRC_MIR_Pos)            /*!< Middle data register */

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
/* Note: Changed for MikroE implementation: reg_crs.h inlined. */
/*
 *******************************************************************************
    @file     reg_crs.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_CRS_H
#define __REG_CRS_H

/* Files includes ------------------------------------------------------------*/


#if 0
/* IP_CRS_DesignSpec_v1.0 */
/* THY  2022/11/25 */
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
  * @brief CRS Base Address Definition
  */
#define CRS_BASE                        (APB1PERIPH_BASE + 0x6C00)              /*!< Base Address: 0x40006C00 */

/**
  * @brief CRS Register Structure Definition
  */
typedef struct {
    __IO uint32_t CR;                                                           /*!< Control Register                    offset: 0x00 */
    __IO uint32_t CFGR;                                                         /*!< Configuration Register              offset: 0x04 */
    __IO uint32_t ISR;                                                          /*!< Interrupt and Status Register       offset: 0x08 */
    __IO uint32_t ICR;                                                          /*!< Interrupt Flag Clear Register       offset: 0x0C */
} CRS_TypeDef;

/**
  * @brief CRS type pointer Definition
  */
#define CRS                             ((CRS_TypeDef*) CRS_BASE)

/**
  * @brief CRS_CR Register Bit Definition
  */
#define CRS_CR_SYNCOKIE_Pos             (0)
#define CRS_CR_SYNCOKIE                 (0x01U << CRS_CR_SYNCOKIE_Pos)          /*!< SYNC event OK interrupt enable */
#define CRS_CR_SYNCWARNIE_Pos           (1)
#define CRS_CR_SYNCWARNIE               (0x01U << CRS_CR_SYNCWARNIE_Pos)        /*!< SYNC warning interrupt enable */
#define CRS_CR_ERRIE_Pos                (2)
#define CRS_CR_ERRIE                    (0x01U << CRS_CR_ERRIE_Pos)             /*!< Synchronization or trimming error interrupt enable */
#define CRS_CR_ESYNCIE_Pos              (3)
#define CRS_CR_ESYNCIE                  (0x01U << CRS_CR_ESYNCIE_Pos)           /*!< Expected SYNC interrupt enable */
#define CRS_CR_CEN_Pos                  (5)
#define CRS_CR_CEN                      (0x01U << CRS_CR_CEN_Pos)               /*!< Frequency error counter enable */
#define CRS_CR_AUTOTRIMEN_Pos           (6)
#define CRS_CR_AUTOTRIMEN               (0x01U << CRS_CR_AUTOTRIMEN_Pos)        /*!< Automatic trimming enable */
#define CRS_CR_SWSYNC_Pos               (7)
#define CRS_CR_SWSYNC                   (0x01U << CRS_CR_SWSYNC_Pos)            /*!< Generate software SYNC event */
#define CRS_CR_TRIM_Pos                 (8)
#define CRS_CR_TRIM                     (0x3FFU << CRS_CR_TRIM_Pos)             /*!< HSI Trimming */

/**
  * @brief CRS_CFGR Register Bit Definition
  */
#define CRS_CFGR_RELOAD_Pos             (0)
#define CRS_CFGR_RELOAD                 (0xFFFFU << CRS_CFGR_RELOAD_Pos)        /*!< Counter reload value */
#define CRS_CFGR_FELIM_Pos              (16)
#define CRS_CFGR_FELIM                  (0xFFU << CRS_CFGR_FELIM_Pos)           /*!< Frequency error limit */
#define CRS_CFGR_SYNCDIV_Pos            (24)
#define CRS_CFGR_SYNCDIV                (0x07U << CRS_CFGR_SYNCDIV_Pos)         /*!< SYNC divider */
#define CRS_CFGR_SYNCSRC_Pos            (28)
#define CRS_CFGR_SYNCSRC                (0x03U << CRS_CFGR_SYNCSRC_Pos)         /*!< SYNC signal source selection */
#define CRS_CFGR_SYNCSRC_GPIO           (0x00U << CRS_CFGR_SYNCSRC_Pos)         /*!< GPIO selected as synchronous signal source */
#define CRS_CFGR_SYNCSRC_LSE            (0x01U << CRS_CFGR_SYNCSRC_Pos)         /*!< LSE clock as synchronous signal source */
#define CRS_CFGR_SYNCSRC_USBSOF         (0x02U << CRS_CFGR_SYNCSRC_Pos)         /*!< USB SOF selected as synchronous signal source */
#define CRS_CFGR_SYNCPOL_Pos            (31)
#define CRS_CFGR_SYNCPOL                (0x01U << CRS_CFGR_SYNCPOL_Pos)         /*!< SYNC polarity selection */

/**
  * @brief CRS_ISR Register Bit Definition
  */
#define CRS_ISR_SYNCOKF_Pos             (0)
#define CRS_ISR_SYNCOKF                 (0x01U << CRS_ISR_SYNCOKF_Pos)          /*!< SYNC event OK flag */
#define CRS_ISR_SYNCWARNF_Pos           (1)
#define CRS_ISR_SYNCWARNF               (0x01U << CRS_ISR_SYNCWARNF_Pos)        /*!< SYNC warning flag */
#define CRS_ISR_ERRF_Pos                (2)
#define CRS_ISR_ERRF                    (0x01U << CRS_ISR_ERRF_Pos)             /*!< Error flag */
#define CRS_ISR_ESYNCF_Pos              (3)
#define CRS_ISR_ESYNCF                  (0x01U << CRS_ISR_ESYNCF_Pos)           /*!< Expected SYNC flag */
#define CRS_ISR_SYNCERR_Pos             (8)
#define CRS_ISR_SYNCERR                 (0x01U << CRS_ISR_SYNCERR_Pos)          /*!< SYNC error */
#define CRS_ISR_SYNCMISS_Pos            (9)
#define CRS_ISR_SYNCMISS                (0x01U << CRS_ISR_SYNCMISS_Pos)         /*!< SYNC missed */
#define CRS_ISR_TRIMOVF_Pos             (10)
#define CRS_ISR_TRIMOVF                 (0x01U << CRS_ISR_TRIMOVF_Pos)          /*!< Trimming overflow */
#define CRS_ISR_FEDIR_Pos               (15)
#define CRS_ISR_FEDIR                   (0x01U << CRS_ISR_FEDIR_Pos)            /*!< Frequency error direction */
#define CRS_ISR_FECAP_Pos               (16)
#define CRS_ISR_FECAP                   (0xFFFFU << CRS_ISR_FECAP_Pos)          /*!< Frequency error capture */

/**
  * @brief CRS_ICR Register Bit Definition
  */
#define CRS_ICR_SYNCOKC_Pos             (0)
#define CRS_ICR_SYNCOKC                 (0x01U << CRS_ICR_SYNCOKC_Pos)          /*!< SYNC event OK clear flag */
#define CRS_ICR_SYNCWARNC_Pos           (1)
#define CRS_ICR_SYNCWARNC               (0x01U << CRS_ICR_SYNCWARNC_Pos)        /*!< SYNC warning clear flag */
#define CRS_ICR_ERRC_Pos                (2)
#define CRS_ICR_ERRC                    (0x01U << CRS_ICR_ERRC_Pos)             /*!< Error clear flag */
#define CRS_ICR_ESYNCC_Pos              (3)
#define CRS_ICR_ESYNCC                  (0x01U << CRS_ICR_ESYNCC_Pos)           /*!< Expected SYNC clear flag */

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
/* Note: Changed for MikroE implementation: reg_dbg.h inlined. */
/*
 *******************************************************************************
    @file     reg_dbg.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_DBG_H
#define __REG_DBG_H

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
  * @brief DBG Base Address Definition
  */
#define DBG_BASE                        (0x40013400UL)                          /*!< Base Address: 0x40013400 */

/**
  * @brief DEBUG Registers Structure Definition
  */
typedef struct {
    __IO uint32_t IDCODE;                                                       /*!< Code ID                                        offset: 0x00 */
    __IO uint32_t CR;                                                           /*!< Control Register                               offset: 0x04 */
} DBGMCU_TypeDef;

/**
  * @brief DBGMCU type pointer Definition
  */
#define DBGMCU                          ((DBGMCU_TypeDef*) DBG_BASE)

/**
  * @brief DBGMCU_IDCODE Register Bit Definition
  */
#define DBGMCU_IDCODE_DEV_ID_Pos        (0)
#define DBGMCU_IDCODE_DEV_ID            (0xFFFFFFFFU << DBGMCU_IDCODE_DEV_ID_Pos)   /*!< Device identifier */

/**
  * @brief DBGMCU_CR Register Bit Definition
  */
#define DBGMCU_CR_SLEEP_Pos             (0)
#define DBGMCU_CR_SLEEP                 (0x01U << DBGMCU_CR_SLEEP_Pos)          /*!< Debug Sleep mode */
#define DBGMCU_CR_STOP_Pos              (1)
#define DBGMCU_CR_STOP                  (0x01U << DBGMCU_CR_STOP_Pos)           /*!< Debug Stop mode */
#define DBGMCU_CR_STANDBY_Pos           (2)
#define DBGMCU_CR_STANDBY               (0x01U << DBGMCU_CR_STANDBY_Pos)        /*!< Debug Standby mode */
#define DBGMCU_CR_STOP_FOR_LDO_Pos      (3)
#define DBGMCU_CR_STOP_FOR_LDO          (0x01U << DBGMCU_CR_STOP_FOR_LDO_Pos)   /*!< can not enter stop mode ,LDO on */

#define DBGMCU_CR_IWDG_STOP_Pos         (8)
#define DBGMCU_CR_IWDG_STOP             (0x01U << DBGMCU_CR_IWDG_STOP_Pos)      /*!< Debug independent watchdog stopped when core is halted */
#define DBGMCU_CR_WWDG_STOP_Pos         (9)
#define DBGMCU_CR_WWDG_STOP             (0x01U << DBGMCU_CR_WWDG_STOP_Pos)      /*!< Debug window watchdog stopped when core is halted */
#define DBGMCU_CR_TIM_STOP_Pos          (10)
#define DBGMCU_CR_TIM1_STOP             (0x01U << DBGMCU_CR_TIM_STOP_Pos)       /*!< TIM1 counter stopped when core is halted */
#define DBGMCU_CR_TIM2_STOP             (0x02U << DBGMCU_CR_TIM_STOP_Pos)       /*!< TIM2 counter stopped when core is halted */
#define DBGMCU_CR_TIM3_STOP             (0x04U << DBGMCU_CR_TIM_STOP_Pos)       /*!< TIM3 counter stopped when core is halted */

#define DBGMCU_CR_TIM16UP_STOP_Pos      (16)
#define DBGMCU_CR_TIM16_STOP            (0x01U << DBGMCU_CR_TIM16UP_STOP_Pos)   /*!< TIM16 counter stopped when core is halted */
#define DBGMCU_CR_TIM17_STOP            (0x02U << DBGMCU_CR_TIM16UP_STOP_Pos)   /*!< TIM17 counter stopped when core is halted */
#define DBGMCU_CR_TIM14_STOP            (0x04U << DBGMCU_CR_TIM16UP_STOP_Pos)   /*!< TIM14 counter stopped when core is halted */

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
/* Note: Changed for MikroE implementation: reg_hwdiv.h inlined. */
/*
 *******************************************************************************
    @file     reg_hwdic.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_HWDIV_H
#define __REG_HWDIV_H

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
  * @brief HWDIV Base Address Definition
  */
#define HWDIV_BASE                      (AHBPERIPH_BASE + 0x00010000)           /*!< Base Address: 0x40030000 */

/**
  * @brief HWDIV Register Structure Definition
  */
typedef struct {
    __IO uint32_t DVDR;                                                         /*!< Divider data register,             offset: 0x00 */
    __IO uint32_t DVSR;                                                         /*!< Divisor register,                  offset: 0x04 */
    __IO uint32_t QUOTR;                                                        /*!< Quotient register,                 offset: 0x08 */
    __IO uint32_t RMDR;                                                         /*!< Remainder register,                offset: 0x0C */
    __IO uint32_t SR;                                                           /*!< Status register,                   offset: 0x10 */
    __IO uint32_t CR;                                                           /*!< Control register,                  offset: 0x14 */
} HWDIV_TypeDef;

/**
  * @brief HWDIV type pointer Definition
  */
#define HWDIV                           ((HWDIV_TypeDef*) HWDIV_BASE)

/**
  * @brief HWDIV_DVDR Register Bit Definition
  */
#define HWDIV_DVDR_DIVIDEND_Pos         (0)
#define HWDIV_DVDR_DIVIDEND             (0xFFFFFFFFU << HWDIV_DVDR_DIVIDEND_Pos)/*!< Dividend data register */

/**
  * @brief HWDIV_DVSR Register Bit Definition
  */
#define HWDIV_DVSR_DIVISOR_Pos          (0)
#define HWDIV_DVSR_DIVISOR              (0xFFFFFFFFU << HWDIV_DVSR_DIVISOR_Pos) /*!< Divisor data register */

/**
  * @brief HWDIV_QUOTR Register Bit Definition
  */
#define HWDIV_QUOTR_QUOTIENT_Pos        (0)
#define HWDIV_QUOTR_QUOTIENT            (0xFFFFFFFFU << HWDIV_QUOTR_QUOTIENT_Pos) /*!< Quotient data register */

/**
  * @brief HWDIV_RMDR Register Bit Definition
  */
#define HWDIV_RMDR_REMAINDER_Pos        (0)
#define HWDIV_RMDR_REMAINDER            (0xFFFFFFFFU << HWDIV_RMDR_REMAINDER_Pos) /*!< Remainder data register */

/**
  * @brief HWDIV_SR Register Bit Definition
  */
#define HWDIV_SR_OVF_Pos                (0)
#define HWDIV_SR_OVF                    (0x01U << HWDIV_SR_OVF_Pos)             /*!< Overflow state bit */

/**
  * @brief HWDIV_CR Register Bit Definition
  */
#define HWDIV_CR_USIGN_Pos              (0)
#define HWDIV_CR_USIGN                  (0x01U << HWDIV_CR_USIGN_Pos)           /*!< Unsigned enable */
#define HWDIV_CR_OVFE_Pos               (1)
#define HWDIV_CR_OVFE                   (0x01U << HWDIV_CR_OVFE_Pos)            /*!< Overflow interruput enable */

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
/* Note: Changed for MikroE implementation: reg_dma.h inlined. */
/*
 *******************************************************************************
    @file     reg_dma.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_DMA_H
#define __REG_DMA_H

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
  * @brief DMA Base Address Definition
  */
#define DMA1_BASE                       (AHBPERIPH_BASE + 0x0000)               /*!< Base Address: 0x40020000 */
#define DMA1_Channel1_BASE              (AHBPERIPH_BASE + 0x0008)               /*!< Base Address: 0x40020008 */
#define DMA1_Channel2_BASE              (AHBPERIPH_BASE + 0x001C)               /*!< Base Address: 0x4002001C */
#define DMA1_Channel3_BASE              (AHBPERIPH_BASE + 0x0030)               /*!< Base Address: 0x40020030 */
#define DMA1_Channel4_BASE              (AHBPERIPH_BASE + 0x0044)               /*!< Base Address: 0x40020044 */
#define DMA1_Channel5_BASE              (AHBPERIPH_BASE + 0x0058)               /*!< Base Address: 0x40020058 */
#define DMA1_Channel6_BASE              (AHBPERIPH_BASE + 0x006C)               /*!< Base Address: 0x4002006C */
#define DMA1_Channel7_BASE              (AHBPERIPH_BASE + 0x0080)               /*!< Base Address: 0x40020080 */
#define DMA1_Channel8_BASE              (AHBPERIPH_BASE + 0x0094)               /*!< Base Address: 0x40020094 */


/**
  * @brief DMA Register Structure Definition
  */
typedef struct {
    __IO uint32_t CCR;                                                          /*!< DMA channel x configuration register           offset: 0x00 */
    __IO uint32_t CNDTR;                                                        /*!< DMA channel x number of data register          offset: 0x04 */
    __IO uint32_t CPAR;                                                         /*!< DMA channel x peripheral address register      offset: 0x08 */
    __IO uint32_t CMAR;                                                         /*!< DMA channel x memory address register          offset: 0x0C */
} DMA_Channel_TypeDef;

typedef struct {
    __IO uint32_t ISR;                                                          /*!< Interrupt Status Register                      offset: 0x00 */
    __IO uint32_t IFCR;                                                         /*!< Interrupt Flag Clear Register                  offset: 0x04 */
} DMA_TypeDef;

/**
  * @brief DMA type pointer Definition
  */
#define DMA1                            ((DMA_TypeDef*) DMA1_BASE)
#define DMA1_ch1                        ((DMA_Channel_TypeDef*) DMA1_Channel1_BASE)
#define DMA1_ch2                        ((DMA_Channel_TypeDef*) DMA1_Channel2_BASE)
#define DMA1_ch3                        ((DMA_Channel_TypeDef*) DMA1_Channel3_BASE)
#define DMA1_ch4                        ((DMA_Channel_TypeDef*) DMA1_Channel4_BASE)
#define DMA1_ch5                        ((DMA_Channel_TypeDef*) DMA1_Channel5_BASE)
#define DMA1_ch6                        ((DMA_Channel_TypeDef*) DMA1_Channel6_BASE)
#define DMA1_ch7                        ((DMA_Channel_TypeDef*) DMA1_Channel7_BASE)
#define DMA1_ch8                        ((DMA_Channel_TypeDef*) DMA1_Channel8_BASE)

#define DMA1_Channel1                   ((DMA_Channel_TypeDef*) DMA1_Channel1_BASE)
#define DMA1_Channel2                   ((DMA_Channel_TypeDef*) DMA1_Channel2_BASE)
#define DMA1_Channel3                   ((DMA_Channel_TypeDef*) DMA1_Channel3_BASE)
#define DMA1_Channel4                   ((DMA_Channel_TypeDef*) DMA1_Channel4_BASE)
#define DMA1_Channel5                   ((DMA_Channel_TypeDef*) DMA1_Channel5_BASE)
#define DMA1_Channel6                   ((DMA_Channel_TypeDef*) DMA1_Channel6_BASE)
#define DMA1_Channel7                   ((DMA_Channel_TypeDef*) DMA1_Channel7_BASE)
#define DMA1_Channel8                   ((DMA_Channel_TypeDef*) DMA1_Channel8_BASE)

/**
  * @brief DMA_ISR Register Bit Definition
  */
#define DMA_ISR_GIF1_Pos                (0)
#define DMA_ISR_GIF1                    (0x01U << DMA_ISR_GIF1_Pos)             /*!< Channel 1 Global interrupt flag */
#define DMA_ISR_TCIF1_Pos               (1)
#define DMA_ISR_TCIF1                   (0x01U << DMA_ISR_TCIF1_Pos)            /*!< Channel 1 Transfer Complete flag */
#define DMA_ISR_HTIF1_Pos               (2)
#define DMA_ISR_HTIF1                   (0x01U << DMA_ISR_HTIF1_Pos)            /*!< Channel 1 Half Transfer flag */
#define DMA_ISR_TEIF1_Pos               (3)
#define DMA_ISR_TEIF1                   (0x01U << DMA_ISR_TEIF1_Pos)            /*!< Channel 1 Transfer Error flag */
#define DMA_ISR_GIF2_Pos                (4)
#define DMA_ISR_GIF2                    (0x01U << DMA_ISR_GIF2_Pos)             /*!< Channel 2 Global interrupt flag */
#define DMA_ISR_TCIF2_Pos               (5)
#define DMA_ISR_TCIF2                   (0x01U << DMA_ISR_TCIF2_Pos)            /*!< Channel 2 Transfer Complete flag */
#define DMA_ISR_HTIF2_Pos               (6)
#define DMA_ISR_HTIF2                   (0x01U << DMA_ISR_HTIF2_Pos)            /*!< Channel 2 Half Transfer flag */
#define DMA_ISR_TEIF2_Pos               (7)
#define DMA_ISR_TEIF2                   (0x01U << DMA_ISR_TEIF2_Pos)            /*!< Channel 2 Transfer Error flag */
#define DMA_ISR_GIF3_Pos                (8)
#define DMA_ISR_GIF3                    (0x01U << DMA_ISR_GIF3_Pos)             /*!< Channel 3 Global interrupt flag */
#define DMA_ISR_TCIF3_Pos               (9)
#define DMA_ISR_TCIF3                   (0x01U << DMA_ISR_TCIF3_Pos)            /*!< Channel 3 Transfer Complete flag */
#define DMA_ISR_HTIF3_Pos               (10)
#define DMA_ISR_HTIF3                   (0x01U << DMA_ISR_HTIF3_Pos)            /*!< Channel 3 Half Transfer flag */
#define DMA_ISR_TEIF3_Pos               (11)
#define DMA_ISR_TEIF3                   (0x01U << DMA_ISR_TEIF3_Pos)            /*!< Channel 3 Transfer Error flag */
#define DMA_ISR_GIF4_Pos                (12)
#define DMA_ISR_GIF4                    (0x01U << DMA_ISR_GIF4_Pos)             /*!< Channel 4 Global interrupt flag */
#define DMA_ISR_TCIF4_Pos               (13)
#define DMA_ISR_TCIF4                   (0x01U << DMA_ISR_TCIF4_Pos)            /*!< Channel 4 Transfer Complete flag */
#define DMA_ISR_HTIF4_Pos               (14)
#define DMA_ISR_HTIF4                   (0x01U << DMA_ISR_HTIF4_Pos)            /*!< Channel 4 Half Transfer flag */
#define DMA_ISR_TEIF4_Pos               (15)
#define DMA_ISR_TEIF4                   (0x01U << DMA_ISR_TEIF4_Pos)            /*!< Channel 4 Transfer Error flag */
#define DMA_ISR_GIF5_Pos                (16)
#define DMA_ISR_GIF5                    (0x01U << DMA_ISR_GIF5_Pos)             /*!< Channel 5 Global interrupt flag */
#define DMA_ISR_TCIF5_Pos               (17)
#define DMA_ISR_TCIF5                   (0x01U << DMA_ISR_TCIF5_Pos)            /*!< Channel 5 Transfer Complete flag */
#define DMA_ISR_HTIF5_Pos               (18)
#define DMA_ISR_HTIF5                   (0x01U << DMA_ISR_HTIF5_Pos)            /*!< Channel 5 Half Transfer flag */
#define DMA_ISR_TEIF5_Pos               (19)
#define DMA_ISR_TEIF5                   (0x01U << DMA_ISR_TEIF5_Pos)            /*!< Channel 5 Transfer Error flag */
#define DMA_ISR_GIF6_Pos                (20)
#define DMA_ISR_GIF6                    (0x01U << DMA_ISR_GIF6_Pos)             /*!< Channel 6 Global interrupt flag */
#define DMA_ISR_TCIF6_Pos               (21)
#define DMA_ISR_TCIF6                   (0x01U << DMA_ISR_TCIF6_Pos)            /*!< Channel 6 Transfer Complete flag */
#define DMA_ISR_HTIF6_Pos               (22)
#define DMA_ISR_HTIF6                   (0x01U << DMA_ISR_HTIF6_Pos)            /*!< Channel 6 Half Transfer flag */
#define DMA_ISR_TEIF6_Pos               (23)
#define DMA_ISR_TEIF6                   (0x01U << DMA_ISR_TEIF6_Pos)            /*!< Channel 6 Transfer Error flag */
#define DMA_ISR_GIF7_Pos                (24)
#define DMA_ISR_GIF7                    (0x01U << DMA_ISR_GIF7_Pos)             /*!< Channel 7 Global interrupt flag */
#define DMA_ISR_TCIF7_Pos               (25)
#define DMA_ISR_TCIF7                   (0x01U << DMA_ISR_TCIF7_Pos)            /*!< Channel 7 Transfer Complete flag */
#define DMA_ISR_HTIF7_Pos               (26)
#define DMA_ISR_HTIF7                   (0x01U << DMA_ISR_HTIF7_Pos)            /*!< Channel 7 Half Transfer flag */
#define DMA_ISR_TEIF7_Pos               (27)
#define DMA_ISR_TEIF7                   (0x01U << DMA_ISR_TEIF7_Pos)            /*!< Channel 7 Transfer Error flag */
#define DMA_ISR_GIF8_Pos                (28)
#define DMA_ISR_GIF8                    (0x01U << DMA_ISR_GIF8_Pos)             /*!< Channel 8 Global interrupt flag */
#define DMA_ISR_TCIF8_Pos               (29)
#define DMA_ISR_TCIF8                   (0x01U << DMA_ISR_TCIF8_Pos)            /*!< Channel 8 Transfer Complete flag */
#define DMA_ISR_HTIF8_Pos               (30)
#define DMA_ISR_HTIF8                   (0x01U << DMA_ISR_HTIF8_Pos)            /*!< Channel 8 Half Transfer flag */
#define DMA_ISR_TEIF8_Pos               (31)
#define DMA_ISR_TEIF8                   (0x01U << DMA_ISR_TEIF8_Pos)            /*!< Channel 8 Transfer Error flag */


/**
  * @brief DMA_IFCR Register Bit Definition
  */
#define DMA_IFCR_CGIF1_Pos              (0)
#define DMA_IFCR_CGIF1                  (0x01U << DMA_IFCR_CGIF1_Pos)           /*!< Channel 1 Global interrupt clearr */
#define DMA_IFCR_CTCIF1_Pos             (1)
#define DMA_IFCR_CTCIF1                 (0x01U << DMA_IFCR_CTCIF1_Pos)          /*!< Channel 1 Transfer Complete clear */
#define DMA_IFCR_CHTIF1_Pos             (2)
#define DMA_IFCR_CHTIF1                 (0x01U << DMA_IFCR_CHTIF1_Pos)          /*!< Channel 1 Half Transfer clear */
#define DMA_IFCR_CTEIF1_Pos             (3)
#define DMA_IFCR_CTEIF1                 (0x01U << DMA_IFCR_CTEIF1_Pos)          /*!< Channel 1 Transfer Error clear */
#define DMA_IFCR_CGIF2_Pos              (4)
#define DMA_IFCR_CGIF2                  (0x01U << DMA_IFCR_CGIF2_Pos)           /*!< Channel 2 Global interrupt clear */
#define DMA_IFCR_CTCIF2_Pos             (5)
#define DMA_IFCR_CTCIF2                 (0x01U << DMA_IFCR_CTCIF2_Pos)          /*!< Channel 2 Transfer Complete clear */
#define DMA_IFCR_CHTIF2_Pos             (6)
#define DMA_IFCR_CHTIF2                 (0x01U << DMA_IFCR_CHTIF2_Pos)          /*!< Channel 2 Half Transfer clear */
#define DMA_IFCR_CTEIF2_Pos             (7)
#define DMA_IFCR_CTEIF2                 (0x01U << DMA_IFCR_CTEIF2_Pos)          /*!< Channel 2 Transfer Error clear */
#define DMA_IFCR_CGIF3_Pos              (8)
#define DMA_IFCR_CGIF3                  (0x01U << DMA_IFCR_CGIF3_Pos)           /*!< Channel 3 Global interrupt clear */
#define DMA_IFCR_CTCIF3_Pos             (9)
#define DMA_IFCR_CTCIF3                 (0x01U << DMA_IFCR_CTCIF3_Pos)          /*!< Channel 3 Transfer Complete clear */
#define DMA_IFCR_CHTIF3_Pos             (10)
#define DMA_IFCR_CHTIF3                 (0x01U << DMA_IFCR_CHTIF3_Pos)          /*!< Channel 3 Half Transfer clear */
#define DMA_IFCR_CTEIF3_Pos             (11)
#define DMA_IFCR_CTEIF3                 (0x01U << DMA_IFCR_CTEIF3_Pos)          /*!< Channel 3 Transfer Error clear */
#define DMA_IFCR_CGIF4_Pos              (12)
#define DMA_IFCR_CGIF4                  (0x01U << DMA_IFCR_CGIF4_Pos)           /*!< Channel 4 Global interrupt clear */
#define DMA_IFCR_CTCIF4_Pos             (13)
#define DMA_IFCR_CTCIF4                 (0x01U << DMA_IFCR_CTCIF4_Pos)          /*!< Channel 4 Transfer Complete clear */
#define DMA_IFCR_CHTIF4_Pos             (14)
#define DMA_IFCR_CHTIF4                 (0x01U << DMA_IFCR_CHTIF4_Pos)          /*!< Channel 4 Half Transfer clear */
#define DMA_IFCR_CTEIF4_Pos             (15)
#define DMA_IFCR_CTEIF4                 (0x01U << DMA_IFCR_CTEIF4_Pos)          /*!< Channel 4 Transfer Error clear */
#define DMA_IFCR_CGIF5_Pos              (16)
#define DMA_IFCR_CGIF5                  (0x01U << DMA_IFCR_CGIF5_Pos)           /*!< Channel 5 Global interrupt clear */
#define DMA_IFCR_CTCIF5_Pos             (17)
#define DMA_IFCR_CTCIF5                 (0x01U << DMA_IFCR_CTCIF5_Pos)          /*!< Channel 5 Transfer Complete clear */
#define DMA_IFCR_CHTIF5_Pos             (18)
#define DMA_IFCR_CHTIF5                 (0x01U << DMA_IFCR_CHTIF5_Pos)          /*!< Channel 5 Half Transfer clear */
#define DMA_IFCR_CTEIF5_Pos             (19)
#define DMA_IFCR_CTEIF5                 (0x01U << DMA_IFCR_CTEIF5_Pos)          /*!< Channel 5 Transfer Error clear */
#define DMA_IFCR_CGIF6_Pos              (20)
#define DMA_IFCR_CGIF6                  (0x01U << DMA_IFCR_CGIF6_Pos)           /*!< Channel 6 Global interrupt clear */
#define DMA_IFCR_CTCIF6_Pos             (21)
#define DMA_IFCR_CTCIF6                 (0x01U << DMA_IFCR_CTCIF6_Pos)          /*!< Channel 6 Transfer Complete clear */
#define DMA_IFCR_CHTIF6_Pos             (22)
#define DMA_IFCR_CHTIF6                 (0x01U << DMA_IFCR_CHTIF6_Pos)          /*!< Channel 6 Half Transfer clear */
#define DMA_IFCR_CTEIF6_Pos             (23)
#define DMA_IFCR_CTEIF6                 (0x01U << DMA_IFCR_CTEIF6_Pos)          /*!< Channel 6 Transfer Error clear */
#define DMA_IFCR_CGIF7_Pos              (24)
#define DMA_IFCR_CGIF7                  (0x01U << DMA_IFCR_CGIF7_Pos)           /*!< Channel 7 Global interrupt clear */
#define DMA_IFCR_CTCIF7_Pos             (25)
#define DMA_IFCR_CTCIF7                 (0x01U << DMA_IFCR_CTCIF7_Pos)          /*!< Channel 7 Transfer Complete clear */
#define DMA_IFCR_CHTIF7_Pos             (26)
#define DMA_IFCR_CHTIF7                 (0x01U << DMA_IFCR_CHTIF7_Pos)          /*!< Channel 7 Half Transfer clear */
#define DMA_IFCR_CTEIF7_Pos             (27)
#define DMA_IFCR_CTEIF7                 (0x01U << DMA_IFCR_CTEIF7_Pos)          /*!< Channel 7 Transfer Error clear */
#define DMA_IFCR_CGIF8_Pos              (28)
#define DMA_IFCR_CGIF8                  (0x01U << DMA_IFCR_CGIF8_Pos)           /*!< Channel 8 Global interrupt clear */
#define DMA_IFCR_CTCIF8_Pos             (29)
#define DMA_IFCR_CTCIF8                 (0x01U << DMA_IFCR_CTCIF8_Pos)          /*!< Channel 8 Transfer Complete clear */
#define DMA_IFCR_CHTIF8_Pos             (30)
#define DMA_IFCR_CHTIF8                 (0x01U << DMA_IFCR_CHTIF8_Pos)          /*!< Channel 8 Half Transfer clear */
#define DMA_IFCR_CTEIF8_Pos             (31)
#define DMA_IFCR_CTEIF8                 (0x01U << DMA_IFCR_CTEIF8_Pos)          /*!< Channel 8 Transfer Error clear */

/**
  * @brief DMA_CCR Register Bit Definition
  */
#define DMA_CCR_EN_Pos                  (0)
#define DMA_CCR_EN                      (0x01U << DMA_CCR_EN_Pos)               /*!< Channel enabl */
#define DMA_CCR_TCIE_Pos                (1)
#define DMA_CCR_TCIE                    (0x01U << DMA_CCR_TCIE_Pos)             /*!< Transfer complete interrupt enable */
#define DMA_CCR_HTIE_Pos                (2)
#define DMA_CCR_HTIE                    (0x01U << DMA_CCR_HTIE_Pos)             /*!< Half Transfer interrupt enable */
#define DMA_CCR_TEIE_Pos                (3)
#define DMA_CCR_TEIE                    (0x01U << DMA_CCR_TEIE_Pos)             /*!< Transfer error interrupt enable */
#define DMA_CCR_DIR_Pos                 (4)
#define DMA_CCR_DIR                     (0x01U << DMA_CCR_DIR_Pos)              /*!< Data transfer direction */
#define DMA_CCR_CIRC_Pos                (5)
#define DMA_CCR_CIRC                    (0x01U << DMA_CCR_CIRC_Pos)             /*!< Circular mode */
#define DMA_CCR_PINC_Pos                (6)
#define DMA_CCR_PINC                    (0x01U << DMA_CCR_PINC_Pos)             /*!< Peripheral increment mode */
#define DMA_CCR_MINC_Pos                (7)
#define DMA_CCR_MINC                    (0x01U << DMA_CCR_MINC_Pos)             /*!< Memory increment mode */

#define DMA_CCR_PSIZE_Pos               (8)
#define DMA_CCR_PSIZE                   (0x03U << DMA_CCR_PSIZE_Pos)            /*!< PSIZE[1:0] bits (Peripheral size) */
#define DMA_CCR_PSIZE_0                 (0x01U << DMA_CCR_PSIZE_Pos)            /*!< Bit0 */
#define DMA_CCR_PSIZE_1                 (0x02U << DMA_CCR_PSIZE_Pos)            /*!< Bit1 */

#define DMA_CCR_PSIZE_BYTE              (0x00U << DMA_CCR_PSIZE_Pos)            /*!< DMA Peripheral Data Size Byte */
#define DMA_CCR_PSIZE_HALFWORD          (0x01U << DMA_CCR_PSIZE_Pos)            /*!< DMA Peripheral Data Size HalfWord */
#define DMA_CCR_PSIZE_WORD              (0x02U << DMA_CCR_PSIZE_Pos)            /*!< DMA Peripheral Data Size Word */

#define DMA_CCR_MSIZE_Pos               (10)
#define DMA_CCR_MSIZE                   (0x03U << DMA_CCR_MSIZE_Pos)            /*!< MSIZE[1:0] bits (Memory size) */
#define DMA_CCR_MSIZE_0                 (0x01U << DMA_CCR_MSIZE_Pos)            /*!< Bit0 */
#define DMA_CCR_MSIZE_1                 (0x02U << DMA_CCR_MSIZE_Pos)            /*!< Bit1 */

#define DMA_CCR_MSIZE_BYTE              (0x00U << DMA_CCR_MSIZE_Pos)            /*!< DMA Memory Data Size Byte */
#define DMA_CCR_MSIZE_HALFWORD          (0x01U << DMA_CCR_MSIZE_Pos)            /*!< DMA Memory Data Size HalfWord */
#define DMA_CCR_MSIZE_WORD              (0x02U << DMA_CCR_MSIZE_Pos)            /*!< DMA Memory Data Size Word */

#define DMA_CCR_PL_Pos                  (12)
#define DMA_CCR_PL                      (0x03U << DMA_CCR_PL_Pos)               /*!< PL[1:0] bits(Channel Priority level) */
#define DMA_CCR_PL_0                    (0x01U << DMA_CCR_PL_Pos)               /*!< Bit0 */
#define DMA_CCR_PL_1                    (0x02U << DMA_CCR_PL_Pos)               /*!< Bit1 */

#define DMA_CCR_PL_Low                  (0x00U << DMA_CCR_PL_Pos)               /*!< DMA Priority Low */
#define DMA_CCR_PL_Medium               (0x01U << DMA_CCR_PL_Pos)               /*!< DMA Priority Medium */
#define DMA_CCR_PL_High                 (0x02U << DMA_CCR_PL_Pos)               /*!< DMA Priority High */
#define DMA_CCR_PL_VeryHigh             (0x03U << DMA_CCR_PL_Pos)               /*!< DMA Priority VeryHigh */
#define DMA_CCR_MEM2MEM_Pos             (14)
#define DMA_CCR_MEM2MEM                 (0x01U << DMA_CCR_MEM2MEM_Pos)          /*!< Memory to memory mode */

#define DMA_CCR_ARE_Pos                 (15)
#define DMA_CCR_ARE                     (0x01U << DMA_CCR_ARE_Pos)              /*!< Auto-Reload Enable bit */

#define DMA_CCR_BURST_EN_Pos            (16)
#define DMA_CCR_BURST_EN                (0x01U << DMA_CCR_BURST_EN_Pos)         /*!< burst Enable bit */

/**
  * @brief DMA_CNDTR Register Bit Definition
  */
#define DMA_CNDTR_NDT_Pos               (0)
#define DMA_CNDTR_NDT                   (0xFFFFU << DMA_CNDTR_NDT_Pos)          /*!< Number of data to Transfer */

/**
  * @brief DMA_CPAR Register Bit Definition
  */
#define DMA_CPAR_PA_Pos                 (0)
#define DMA_CPAR_PA                     (0xFFFFFFFFU << DMA_CPAR_PA_Pos)        /*!< Peripheral Address */

/**
  * @brief DMA_CMAR Register Bit Definition
  */
#define DMA_CMAR_MA_Pos                 (0)
#define DMA_CMAR_MA                     (0xFFFFFFFFU << DMA_CMAR_MA_Pos)        /*!< Peripheral Address */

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
/* Note: Changed for MikroE implementation: reg_exti.h inlined. */
/*
 *******************************************************************************
    @file     reg_exti.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief EXTI Base Address Definition
  */
#define EXTI_BASE                       (APB2PERIPH_BASE + 0x0400)              /*!< Base Address: 0x40010400 */

/**
  * @brief EXTI Registers Structure Definition
  */
typedef struct {
    __IO uint32_t IMR;                                                          /*!< Interrupt Mask Register                        offset: 0x00 */
    __IO uint32_t EMR;                                                          /*!< Event Mask Register                            offset: 0x04 */
    __IO uint32_t RTSR;                                                         /*!< Rising Trigger Status Register                 offset: 0x08 */
    __IO uint32_t FTSR;                                                         /*!< Falling Trigger Status Register                offset: 0x0C */
    __IO uint32_t SWIER;                                                        /*!< Software Interrupt Enable Register             offset: 0x10 */
    __IO uint32_t PR;                                                           /*!< Pending Register                               offset: 0x14 */
} EXTI_TypeDef;

/**
  * @brief EXTI type pointer Definition
  */
#define EXTI                            ((EXTI_TypeDef*) EXTI_BASE)

/**
  * @brief EXTI_IMR Register Bit Definition
  */
#define EXTI_IMR_Pos                    (0)
#define EXTI_IMR                        (0xFFFFFFFFU << EXTI_IMR_Pos)           /*!< Interrupt Mask */

#define EXTI_IMR_0_Pos                  (0)
#define EXTI_IMR_0                      (0x01U << EXTI_IMR_0_Pos)               /*!< Interrupt Mask on line 0 */
#define EXTI_IMR_1_Pos                  (1)
#define EXTI_IMR_1                      (0x01U << EXTI_IMR_1_Pos)               /*!< Interrupt Mask on line 1 */
#define EXTI_IMR_2_Pos                  (2)
#define EXTI_IMR_2                      (0x01U << EXTI_IMR_2_Pos)               /*!< Interrupt Mask on line 2 */
#define EXTI_IMR_3_Pos                  (3)
#define EXTI_IMR_3                      (0x01U << EXTI_IMR_3_Pos)               /*!< Interrupt Mask on line 3 */
#define EXTI_IMR_4_Pos                  (4)
#define EXTI_IMR_4                      (0x01U << EXTI_IMR_4_Pos)               /*!< Interrupt Mask on line 4 */
#define EXTI_IMR_5_Pos                  (5)
#define EXTI_IMR_5                      (0x01U << EXTI_IMR_5_Pos)               /*!< Interrupt Mask on line 5 */
#define EXTI_IMR_6_Pos                  (6)
#define EXTI_IMR_6                      (0x01U << EXTI_IMR_6_Pos)               /*!< Interrupt Mask on line 6 */
#define EXTI_IMR_7_Pos                  (7)
#define EXTI_IMR_7                      (0x01U << EXTI_IMR_7_Pos)               /*!< Interrupt Mask on line 7 */
#define EXTI_IMR_8_Pos                  (8)
#define EXTI_IMR_8                      (0x01U << EXTI_IMR_8_Pos)               /*!< Interrupt Mask on line 8 */
#define EXTI_IMR_9_Pos                  (9)
#define EXTI_IMR_9                      (0x01U << EXTI_IMR_9_Pos)               /*!< Interrupt Mask on line 9 */
#define EXTI_IMR_10_Pos                 (10)
#define EXTI_IMR_10                     (0x01U << EXTI_IMR_10_Pos)              /*!< Interrupt Mask on line 10 */
#define EXTI_IMR_11_Pos                 (11)
#define EXTI_IMR_11                     (0x01U << EXTI_IMR_11_Pos)              /*!< Interrupt Mask on line 11 */
#define EXTI_IMR_12_Pos                 (12)
#define EXTI_IMR_12                     (0x01U << EXTI_IMR_12_Pos)              /*!< Interrupt Mask on line 12 */
#define EXTI_IMR_13_Pos                 (13)
#define EXTI_IMR_13                     (0x01U << EXTI_IMR_13_Pos)              /*!< Interrupt Mask on line 13 */
#define EXTI_IMR_14_Pos                 (14)
#define EXTI_IMR_14                     (0x01U << EXTI_IMR_14_Pos)              /*!< Interrupt Mask on line 14 */
#define EXTI_IMR_15_Pos                 (15)
#define EXTI_IMR_15                     (0x01U << EXTI_IMR_15_Pos)              /*!< Interrupt Mask on line 15 */
#define EXTI_IMR_16_Pos                 (16)
#define EXTI_IMR_16                     (0x01U << EXTI_IMR_16_Pos)              /*!< Interrupt Mask on line 16 */
#define EXTI_IMR_17_Pos                 (17)
#define EXTI_IMR_17                     (0x01U << EXTI_IMR_17_Pos)              /*!< Interrupt Mask on line 17 */
#define EXTI_IMR_18_Pos                 (18)
#define EXTI_IMR_18                     (0x01U << EXTI_IMR_18_Pos)              /*!< Interrupt Mask on line 18 */
#define EXTI_IMR_19_Pos                 (19)
#define EXTI_IMR_19                     (0x01U << EXTI_IMR_19_Pos)              /*!< Interrupt Mask on line 19 */
#define EXTI_IMR_20_Pos                 (20)
#define EXTI_IMR_20                     (0x01U << EXTI_IMR_20_Pos)              /*!< Interrupt Mask on line 20 */
#define EXTI_IMR_21_Pos                 (21)
#define EXTI_IMR_21                     (0x01U << EXTI_IMR_21_Pos)              /*!< Interrupt Mask on line 21 */
#define EXTI_IMR_22_Pos                 (22)
#define EXTI_IMR_22                     (0x01U << EXTI_IMR_22_Pos)              /*!< Interrupt Mask on line 22 */
#define EXTI_IMR_23_Pos                 (23)
#define EXTI_IMR_23                     (0x01U << EXTI_IMR_23_Pos)              /*!< Interrupt Mask on line 23 */
#define EXTI_IMR_24_Pos                 (24)
#define EXTI_IMR_24                     (0x01U << EXTI_IMR_24_Pos)              /*!< Interrupt Mask on line 24 */
#define EXTI_IMR_25_Pos                 (25)
#define EXTI_IMR_25                     (0x01U << EXTI_IMR_25_Pos)              /*!< Interrupt Mask on line 25 */
#define EXTI_IMR_26_Pos                 (26)
#define EXTI_IMR_26                     (0x01U << EXTI_IMR_26_Pos)              /*!< Interrupt Mask on line 26 */
#define EXTI_IMR_27_Pos                 (27)
#define EXTI_IMR_27                     (0x01U << EXTI_IMR_27_Pos)              /*!< Interrupt Mask on line 27 */
#define EXTI_IMR_28_Pos                 (28)
#define EXTI_IMR_28                     (0x01U << EXTI_IMR_28_Pos)              /*!< Interrupt Mask on line 28 */
#define EXTI_IMR_29_Pos                 (29)
#define EXTI_IMR_29                     (0x01U << EXTI_IMR_29_Pos)              /*!< Interrupt Mask on line 29 */
#define EXTI_IMR_30_Pos                 (30)
#define EXTI_IMR_30                     (0x01U << EXTI_IMR_30_Pos)              /*!< Interrupt Mask on line 30 */
#define EXTI_IMR_31_Pos                 (31)
#define EXTI_IMR_31                     (0x01U << EXTI_IMR_31_Pos)              /*!< Interrupt Mask on line 31 */

/**
  * @brief EXTI_EMR Register Bit Definition
  */
#define EXTI_EMR_Pos                    (0)
#define EXTI_EMR                        (0xFFFFFFFFU << EXTI_EMR_Pos)           /*!< Event Mask */

#define EXTI_EMR_0_Pos                  (0)
#define EXTI_EMR_0                      (0x01U << EXTI_EMR_0_Pos)               /*!< Event Mask on line 0 */
#define EXTI_EMR_1_Pos                  (1)
#define EXTI_EMR_1                      (0x01U << EXTI_EMR_1_Pos)               /*!< Event Mask on line 1 */
#define EXTI_EMR_2_Pos                  (2)
#define EXTI_EMR_2                      (0x01U << EXTI_EMR_2_Pos)               /*!< Event Mask on line 2 */
#define EXTI_EMR_3_Pos                  (3)
#define EXTI_EMR_3                      (0x01U << EXTI_EMR_3_Pos)               /*!< Event Mask on line 3 */
#define EXTI_EMR_4_Pos                  (4)
#define EXTI_EMR_4                      (0x01U << EXTI_EMR_4_Pos)               /*!< Event Mask on line 4 */
#define EXTI_EMR_5_Pos                  (5)
#define EXTI_EMR_5                      (0x01U << EXTI_EMR_5_Pos)               /*!< Event Mask on line 5 */
#define EXTI_EMR_6_Pos                  (6)
#define EXTI_EMR_6                      (0x01U << EXTI_EMR_6_Pos)               /*!< Event Mask on line 6 */
#define EXTI_EMR_7_Pos                  (7)
#define EXTI_EMR_7                      (0x01U << EXTI_EMR_7_Pos)               /*!< Event Mask on line 7 */
#define EXTI_EMR_8_Pos                  (8)
#define EXTI_EMR_8                      (0x01U << EXTI_EMR_8_Pos)               /*!< Event Mask on line 8 */
#define EXTI_EMR_9_Pos                  (9)
#define EXTI_EMR_9                      (0x01U << EXTI_EMR_9_Pos)               /*!< Event Mask on line 9 */
#define EXTI_EMR_10_Pos                 (10)
#define EXTI_EMR_10                     (0x01U << EXTI_EMR_10_Pos)              /*!< Event Mask on line 10 */
#define EXTI_EMR_11_Pos                 (11)
#define EXTI_EMR_11                     (0x01U << EXTI_EMR_11_Pos)              /*!< Event Mask on line 11 */
#define EXTI_EMR_12_Pos                 (12)
#define EXTI_EMR_12                     (0x01U << EXTI_EMR_12_Pos)              /*!< Event Mask on line 12 */
#define EXTI_EMR_13_Pos                 (13)
#define EXTI_EMR_13                     (0x01U << EXTI_EMR_13_Pos)              /*!< Event Mask on line 13 */
#define EXTI_EMR_14_Pos                 (14)
#define EXTI_EMR_14                     (0x01U << EXTI_EMR_14_Pos)              /*!< Event Mask on line 14 */
#define EXTI_EMR_15_Pos                 (15)
#define EXTI_EMR_15                     (0x01U << EXTI_EMR_15_Pos)              /*!< Event Mask on line 15 */
#define EXTI_EMR_16_Pos                 (16)
#define EXTI_EMR_16                     (0x01U << EXTI_EMR_16_Pos)              /*!< Event Mask on line 16 */
#define EXTI_EMR_17_Pos                 (17)
#define EXTI_EMR_17                     (0x01U << EXTI_EMR_17_Pos)              /*!< Event Mask on line 17 */
#define EXTI_EMR_18_Pos                 (18)
#define EXTI_EMR_18                     (0x01U << EXTI_EMR_18_Pos)              /*!< Event Mask on line 18 */
#define EXTI_EMR_19_Pos                 (19)
#define EXTI_EMR_19                     (0x01U << EXTI_EMR_19_Pos)              /*!< Event Mask on line 19 */
#define EXTI_EMR_20_Pos                 (20)
#define EXTI_EMR_20                     (0x01U << EXTI_EMR_20_Pos)              /*!< Event Mask on line 20 */
#define EXTI_EMR_21_Pos                 (21)
#define EXTI_EMR_21                     (0x01U << EXTI_EMR_21_Pos)              /*!< Event Mask on line 21 */
#define EXTI_EMR_22_Pos                 (22)
#define EXTI_EMR_22                     (0x01U << EXTI_EMR_22_Pos)              /*!< Event Mask on line 22 */
#define EXTI_EMR_23_Pos                 (23)
#define EXTI_EMR_23                     (0x01U << EXTI_EMR_23_Pos)              /*!< Event Mask on line 23 */
#define EXTI_EMR_24_Pos                 (24)
#define EXTI_EMR_24                     (0x01U << EXTI_EMR_24_Pos)              /*!< Event Mask on line 24 */
#define EXTI_EMR_25_Pos                 (25)
#define EXTI_EMR_25                     (0x01U << EXTI_EMR_25_Pos)              /*!< Event Mask on line 25 */
#define EXTI_EMR_26_Pos                 (26)
#define EXTI_EMR_26                     (0x01U << EXTI_EMR_26_Pos)              /*!< Event Mask on line 26 */
#define EXTI_EMR_27_Pos                 (27)
#define EXTI_EMR_27                     (0x01U << EXTI_EMR_27_Pos)              /*!< Event Mask on line 27 */
#define EXTI_EMR_28_Pos                 (28)
#define EXTI_EMR_28                     (0x01U << EXTI_EMR_28_Pos)              /*!< Event Mask on line 28 */
#define EXTI_EMR_29_Pos                 (29)
#define EXTI_EMR_29                     (0x01U << EXTI_EMR_29_Pos)              /*!< Event Mask on line 29 */
#define EXTI_EMR_30_Pos                 (30)
#define EXTI_EMR_30                     (0x01U << EXTI_EMR_30_Pos)              /*!< Event Mask on line 30 */
#define EXTI_EMR_31_Pos                 (31)
#define EXTI_EMR_31                     (0x01U << EXTI_EMR_31_Pos)              /*!< Event Mask on line 31 */

/**
  * @brief EXTI_RTSR Register Bit Definition
  */
#define EXTI_RTSR_TR_Pos                (0)
#define EXTI_RTSR_TR                    (0xFFFFFFFFU << EXTI_RTSR_TR_Pos)       /*!< Rising trigger event configuration bit */

#define EXTI_RTSR_TR_0_Pos              (0)
#define EXTI_RTSR_TR_0                  (0x01U << EXTI_RTSR_TR_0_Pos)           /*!< Rising trigger event configuration bit of line 0 */
#define EXTI_RTSR_TR_1_Pos              (1)
#define EXTI_RTSR_TR_1                  (0x01U << EXTI_RTSR_TR_1_Pos)           /*!< Rising trigger event configuration bit of line 1 */
#define EXTI_RTSR_TR_2_Pos              (2)
#define EXTI_RTSR_TR_2                  (0x01U << EXTI_RTSR_TR_2_Pos)           /*!< Rising trigger event configuration bit of line 2 */
#define EXTI_RTSR_TR_3_Pos              (3)
#define EXTI_RTSR_TR_3                  (0x01U << EXTI_RTSR_TR_3_Pos)           /*!< Rising trigger event configuration bit of line 3 */
#define EXTI_RTSR_TR_4_Pos              (4)
#define EXTI_RTSR_TR_4                  (0x01U << EXTI_RTSR_TR_4_Pos)           /*!< Rising trigger event configuration bit of line 4 */
#define EXTI_RTSR_TR_5_Pos              (5)
#define EXTI_RTSR_TR_5                  (0x01U << EXTI_RTSR_TR_5_Pos)           /*!< Rising trigger event configuration bit of line 5 */
#define EXTI_RTSR_TR_6_Pos              (6)
#define EXTI_RTSR_TR_6                  (0x01U << EXTI_RTSR_TR_6_Pos)           /*!< Rising trigger event configuration bit of line 6 */
#define EXTI_RTSR_TR_7_Pos              (7)
#define EXTI_RTSR_TR_7                  (0x01U << EXTI_RTSR_TR_7_Pos)           /*!< Rising trigger event configuration bit of line 7 */
#define EXTI_RTSR_TR_8_Pos              (8)
#define EXTI_RTSR_TR_8                  (0x01U << EXTI_RTSR_TR_8_Pos)           /*!< Rising trigger event configuration bit of line 8 */
#define EXTI_RTSR_TR_9_Pos              (9)
#define EXTI_RTSR_TR_9                  (0x01U << EXTI_RTSR_TR_9_Pos)           /*!< Rising trigger event configuration bit of line 9 */
#define EXTI_RTSR_TR_10_Pos             (10)
#define EXTI_RTSR_TR_10                 (0x01U << EXTI_RTSR_TR_10_Pos)          /*!< Rising trigger event configuration bit of line 10 */
#define EXTI_RTSR_TR_11_Pos             (11)
#define EXTI_RTSR_TR_11                 (0x01U << EXTI_RTSR_TR_11_Pos)          /*!< Rising trigger event configuration bit of line 11 */
#define EXTI_RTSR_TR_12_Pos             (12)
#define EXTI_RTSR_TR_12                 (0x01U << EXTI_RTSR_TR_12_Pos)          /*!< Rising trigger event configuration bit of line 12 */
#define EXTI_RTSR_TR_13_Pos             (13)
#define EXTI_RTSR_TR_13                 (0x01U << EXTI_RTSR_TR_13_Pos)          /*!< Rising trigger event configuration bit of line 13 */
#define EXTI_RTSR_TR_14_Pos             (14)
#define EXTI_RTSR_TR_14                 (0x01U << EXTI_RTSR_TR_14_Pos)          /*!< Rising trigger event configuration bit of line 14 */
#define EXTI_RTSR_TR_15_Pos             (15)
#define EXTI_RTSR_TR_15                 (0x01U << EXTI_RTSR_TR_15_Pos)          /*!< Rising trigger event configuration bit of line 15 */
#define EXTI_RTSR_TR_16_Pos             (16)
#define EXTI_RTSR_TR_16                 (0x01U << EXTI_RTSR_TR_16_Pos)          /*!< Rising trigger event configuration bit of line 16 */
#define EXTI_RTSR_TR_17_Pos             (17)
#define EXTI_RTSR_TR_17                 (0x01U << EXTI_RTSR_TR_17_Pos)          /*!< Rising trigger event configuration bit of line 17 */
#define EXTI_RTSR_TR_18_Pos             (18)
#define EXTI_RTSR_TR_18                 (0x01U << EXTI_RTSR_TR_18_Pos)          /*!< Rising trigger event configuration bit of line 18 */
#define EXTI_RTSR_TR_19_Pos             (19)
#define EXTI_RTSR_TR_19                 (0x01U << EXTI_RTSR_TR_19_Pos)          /*!< Rising trigger event configuration bit of line 19 */
#define EXTI_RTSR_TR_20_Pos             (20)
#define EXTI_RTSR_TR_20                 (0x01U << EXTI_RTSR_TR_20_Pos)          /*!< Rising trigger event configuration bit of line 20 */
#define EXTI_RTSR_TR_21_Pos             (21)
#define EXTI_RTSR_TR_21                 (0x01U << EXTI_RTSR_TR_21_Pos)          /*!< Rising trigger event configuration bit of line 21 */
#define EXTI_RTSR_TR_22_Pos             (22)
#define EXTI_RTSR_TR_22                 (0x01U << EXTI_RTSR_TR_22_Pos)          /*!< Rising trigger event configuration bit of line 22 */
#define EXTI_RTSR_TR_23_Pos             (23)
#define EXTI_RTSR_TR_23                 (0x01U << EXTI_RTSR_TR_23_Pos)          /*!< Rising trigger event configuration bit of line 23 */
#define EXTI_RTSR_TR_24_Pos             (24)
#define EXTI_RTSR_TR_24                 (0x01U << EXTI_RTSR_TR_24_Pos)          /*!< Rising trigger event configuration bit of line 24 */
#define EXTI_RTSR_TR_25_Pos             (25)
#define EXTI_RTSR_TR_25                 (0x01U << EXTI_RTSR_TR_25_Pos)          /*!< Rising trigger event configuration bit of line 25 */
#define EXTI_RTSR_TR_26_Pos             (26)
#define EXTI_RTSR_TR_26                 (0x01U << EXTI_RTSR_TR_26_Pos)          /*!< Rising trigger event configuration bit of line 26 */
#define EXTI_RTSR_TR_27_Pos             (27)
#define EXTI_RTSR_TR_27                 (0x01U << EXTI_RTSR_TR_27_Pos)          /*!< Rising trigger event configuration bit of line 27 */
#define EXTI_RTSR_TR_28_Pos             (28)
#define EXTI_RTSR_TR_28                 (0x01U << EXTI_RTSR_TR_28_Pos)          /*!< Rising trigger event configuration bit of line 28 */
#define EXTI_RTSR_TR_29_Pos             (29)
#define EXTI_RTSR_TR_29                 (0x01U << EXTI_RTSR_TR_29_Pos)          /*!< Rising trigger event configuration bit of line 29 */
#define EXTI_RTSR_TR_30_Pos             (30)
#define EXTI_RTSR_TR_30                 (0x01U << EXTI_RTSR_TR_30_Pos)          /*!< Rising trigger event configuration bit of line 30 */
#define EXTI_RTSR_TR_31_Pos             (31)
#define EXTI_RTSR_TR_31                 (0x01U << EXTI_RTSR_TR_31_Pos)          /*!< Rising trigger event configuration bit of line 31 */

/**
  * @brief EXTI_FTSR Register Bit Definition
  */
#define EXTI_FTSR_TR_Pos                (0)
#define EXTI_FTSR_TR                    (0xFFFFFFFFU << EXTI_FTSR_TR_Pos)       /*!< Falling trigger event configuration bit */

#define EXTI_FTSR_TR_0_Pos              (0)
#define EXTI_FTSR_TR_0                  (0x01U << EXTI_FTSR_TR_0_Pos)           /*!< Falling trigger event configuration bit of line 0 */
#define EXTI_FTSR_TR_1_Pos              (1)
#define EXTI_FTSR_TR_1                  (0x01U << EXTI_FTSR_TR_1_Pos)           /*!< Falling trigger event configuration bit of line 1 */
#define EXTI_FTSR_TR_2_Pos              (2)
#define EXTI_FTSR_TR_2                  (0x01U << EXTI_FTSR_TR_2_Pos)           /*!< Falling trigger event configuration bit of line 2 */
#define EXTI_FTSR_TR_3_Pos              (3)
#define EXTI_FTSR_TR_3                  (0x01U << EXTI_FTSR_TR_3_Pos)           /*!< Falling trigger event configuration bit of line 3 */
#define EXTI_FTSR_TR_4_Pos              (4)
#define EXTI_FTSR_TR_4                  (0x01U << EXTI_FTSR_TR_4_Pos)           /*!< Falling trigger event configuration bit of line 4 */
#define EXTI_FTSR_TR_5_Pos              (5)
#define EXTI_FTSR_TR_5                  (0x01U << EXTI_FTSR_TR_5_Pos)           /*!< Falling trigger event configuration bit of line 5 */
#define EXTI_FTSR_TR_6_Pos              (6)
#define EXTI_FTSR_TR_6                  (0x01U << EXTI_FTSR_TR_6_Pos)           /*!< Falling trigger event configuration bit of line 6 */
#define EXTI_FTSR_TR_7_Pos              (7)
#define EXTI_FTSR_TR_7                  (0x01U << EXTI_FTSR_TR_7_Pos)           /*!< Falling trigger event configuration bit of line 7 */
#define EXTI_FTSR_TR_8_Pos              (8)
#define EXTI_FTSR_TR_8                  (0x01U << EXTI_FTSR_TR_8_Pos)           /*!< Falling trigger event configuration bit of line 8 */
#define EXTI_FTSR_TR_9_Pos              (9)
#define EXTI_FTSR_TR_9                  (0x01U << EXTI_FTSR_TR_9_Pos)           /*!< Falling trigger event configuration bit of line 9 */
#define EXTI_FTSR_TR_10_Pos             (10)
#define EXTI_FTSR_TR_10                 (0x01U << EXTI_FTSR_TR_10_Pos)          /*!< Falling trigger event configuration bit of line 10 */
#define EXTI_FTSR_TR_11_Pos             (11)
#define EXTI_FTSR_TR_11                 (0x01U << EXTI_FTSR_TR_11_Pos)          /*!< Falling trigger event configuration bit of line 11 */
#define EXTI_FTSR_TR_12_Pos             (12)
#define EXTI_FTSR_TR_12                 (0x01U << EXTI_FTSR_TR_12_Pos)          /*!< Falling trigger event configuration bit of line 12 */
#define EXTI_FTSR_TR_13_Pos             (13)
#define EXTI_FTSR_TR_13                 (0x01U << EXTI_FTSR_TR_13_Pos)          /*!< Falling trigger event configuration bit of line 13 */
#define EXTI_FTSR_TR_14_Pos             (14)
#define EXTI_FTSR_TR_14                 (0x01U << EXTI_FTSR_TR_14_Pos)          /*!< Falling trigger event configuration bit of line 14 */
#define EXTI_FTSR_TR_15_Pos             (15)
#define EXTI_FTSR_TR_15                 (0x01U << EXTI_FTSR_TR_15_Pos)          /*!< Falling trigger event configuration bit of line 15 */
#define EXTI_FTSR_TR_16_Pos             (16)
#define EXTI_FTSR_TR_16                 (0x01U << EXTI_FTSR_TR_16_Pos)          /*!< Falling trigger event configuration bit of line 16 */
#define EXTI_FTSR_TR_17_Pos             (17)
#define EXTI_FTSR_TR_17                 (0x01U << EXTI_FTSR_TR_17_Pos)          /*!< Falling trigger event configuration bit of line 17 */
#define EXTI_FTSR_TR_18_Pos             (18)
#define EXTI_FTSR_TR_18                 (0x01U << EXTI_FTSR_TR_18_Pos)          /*!< Falling trigger event configuration bit of line 18 */
#define EXTI_FTSR_TR_19_Pos             (19)
#define EXTI_FTSR_TR_19                 (0x01U << EXTI_FTSR_TR_19_Pos)          /*!< Falling trigger event configuration bit of line 19 */
#define EXTI_FTSR_TR_20_Pos             (20)
#define EXTI_FTSR_TR_20                 (0x01U << EXTI_FTSR_TR_20_Pos)          /*!< Falling trigger event configuration bit of line 20 */
#define EXTI_FTSR_TR_21_Pos             (21)
#define EXTI_FTSR_TR_21                 (0x01U << EXTI_FTSR_TR_21_Pos)          /*!< Falling trigger event configuration bit of line 21 */
#define EXTI_FTSR_TR_22_Pos             (22)
#define EXTI_FTSR_TR_22                 (0x01U << EXTI_FTSR_TR_22_Pos)          /*!< Falling trigger event configuration bit of line 22 */
#define EXTI_FTSR_TR_23_Pos             (23)
#define EXTI_FTSR_TR_23                 (0x01U << EXTI_FTSR_TR_23_Pos)          /*!< Falling trigger event configuration bit of line 23 */
#define EXTI_FTSR_TR_24_Pos             (24)
#define EXTI_FTSR_TR_24                 (0x01U << EXTI_FTSR_TR_24_Pos)          /*!< Falling trigger event configuration bit of line 24 */
#define EXTI_FTSR_TR_25_Pos             (25)
#define EXTI_FTSR_TR_25                 (0x01U << EXTI_FTSR_TR_25_Pos)          /*!< Falling trigger event configuration bit of line 25 */
#define EXTI_FTSR_TR_26_Pos             (26)
#define EXTI_FTSR_TR_26                 (0x01U << EXTI_FTSR_TR_26_Pos)          /*!< Falling trigger event configuration bit of line 26 */
#define EXTI_FTSR_TR_27_Pos             (27)
#define EXTI_FTSR_TR_27                 (0x01U << EXTI_FTSR_TR_27_Pos)          /*!< Falling trigger event configuration bit of line 27 */
#define EXTI_FTSR_TR_28_Pos             (28)
#define EXTI_FTSR_TR_28                 (0x01U << EXTI_FTSR_TR_28_Pos)          /*!< Falling trigger event configuration bit of line 28 */
#define EXTI_FTSR_TR_29_Pos             (29)
#define EXTI_FTSR_TR_29                 (0x01U << EXTI_FTSR_TR_29_Pos)          /*!< Falling trigger event configuration bit of line 29 */
#define EXTI_FTSR_TR_30_Pos             (30)
#define EXTI_FTSR_TR_30                 (0x01U << EXTI_FTSR_TR_30_Pos)          /*!< Falling trigger event configuration bit of line 30 */
#define EXTI_FTSR_TR_31_Pos             (31)
#define EXTI_FTSR_TR_31                 (0x01U << EXTI_FTSR_TR_31_Pos)          /*!< Falling trigger event configuration bit of line 31 */

/**
  * @brief EXTI_SWIER Register Bit Definition
  */
#define EXTI_SWIER_Pos                  (0)
#define EXTI_SWIER                      (0x01U << EXTI_SWIER_Pos)               /*!< Software Interrupt */

#define EXTI_SWIER_0_Pos                (0)
#define EXTI_SWIER_0                    (0x01U << EXTI_SWIER_0_Pos)             /*!< Software Interrupt on line  0 */
#define EXTI_SWIER_1_Pos                (1)
#define EXTI_SWIER_1                    (0x01U << EXTI_SWIER_1_Pos)             /*!< Software Interrupt on line  1 */
#define EXTI_SWIER_2_Pos                (2)
#define EXTI_SWIER_2                    (0x01U << EXTI_SWIER_2_Pos)             /*!< Software Interrupt on line  2 */
#define EXTI_SWIER_3_Pos                (3)
#define EXTI_SWIER_3                    (0x01U << EXTI_SWIER_3_Pos)             /*!< Software Interrupt on line  3 */
#define EXTI_SWIER_4_Pos                (4)
#define EXTI_SWIER_4                    (0x01U << EXTI_SWIER_4_Pos)             /*!< Software Interrupt on line  4 */
#define EXTI_SWIER_5_Pos                (5)
#define EXTI_SWIER_5                    (0x01U << EXTI_SWIER_5_Pos)             /*!< Software Interrupt on line  5 */
#define EXTI_SWIER_6_Pos                (6)
#define EXTI_SWIER_6                    (0x01U << EXTI_SWIER_6_Pos)             /*!< Software Interrupt on line  6 */
#define EXTI_SWIER_7_Pos                (7)
#define EXTI_SWIER_7                    (0x01U << EXTI_SWIER_7_Pos)             /*!< Software Interrupt on line  7 */
#define EXTI_SWIER_8_Pos                (8)
#define EXTI_SWIER_8                    (0x01U << EXTI_SWIER_8_Pos)             /*!< Software Interrupt on line  8 */
#define EXTI_SWIER_9_Pos                (9)
#define EXTI_SWIER_9                    (0x01U << EXTI_SWIER_9_Pos)             /*!< Software Interrupt on line  9 */
#define EXTI_SWIER_10_Pos               (10)
#define EXTI_SWIER_10                   (0x01U << EXTI_SWIER_10_Pos)            /*!< Software Interrupt on line  10 */
#define EXTI_SWIER_11_Pos               (11)
#define EXTI_SWIER_11                   (0x01U << EXTI_SWIER_11_Pos)            /*!< Software Interrupt on line  11 */
#define EXTI_SWIER_12_Pos               (12)
#define EXTI_SWIER_12                   (0x01U << EXTI_SWIER_12_Pos)            /*!< Software Interrupt on line  12 */
#define EXTI_SWIER_13_Pos               (13)
#define EXTI_SWIER_13                   (0x01U << EXTI_SWIER_13_Pos)            /*!< Software Interrupt on line  13 */
#define EXTI_SWIER_14_Pos               (14)
#define EXTI_SWIER_14                   (0x01U << EXTI_SWIER_14_Pos)            /*!< Software Interrupt on line  14 */
#define EXTI_SWIER_15_Pos               (15)
#define EXTI_SWIER_15                   (0x01U << EXTI_SWIER_15_Pos)            /*!< Software Interrupt on line  15 */
#define EXTI_SWIER_16_Pos               (16)
#define EXTI_SWIER_16                   (0x01U << EXTI_SWIER_16_Pos)            /*!< Software Interrupt on line  16 */
#define EXTI_SWIER_17_Pos               (17)
#define EXTI_SWIER_17                   (0x01U << EXTI_SWIER_17_Pos)            /*!< Software Interrupt on line  17 */
#define EXTI_SWIER_18_Pos               (18)
#define EXTI_SWIER_18                   (0x01U << EXTI_SWIER_18_Pos)            /*!< Software Interrupt on line  18 */
#define EXTI_SWIER_19_Pos               (19)
#define EXTI_SWIER_19                   (0x01U << EXTI_SWIER_19_Pos)            /*!< Software Interrupt on line  19 */
#define EXTI_SWIER_20_Pos               (20)
#define EXTI_SWIER_20                   (0x01U << EXTI_SWIER_20_Pos)            /*!< Software Interrupt on line  20 */
#define EXTI_SWIER_21_Pos               (21)
#define EXTI_SWIER_21                   (0x01U << EXTI_SWIER_21_Pos)            /*!< Software Interrupt on line  21 */
#define EXTI_SWIER_22_Pos               (22)
#define EXTI_SWIER_22                   (0x01U << EXTI_SWIER_22_Pos)            /*!< Software Interrupt on line  22 */
#define EXTI_SWIER_23_Pos               (23)
#define EXTI_SWIER_23                   (0x01U << EXTI_SWIER_23_Pos)            /*!< Software Interrupt on line  23 */
#define EXTI_SWIER_24_Pos               (24)
#define EXTI_SWIER_24                   (0x01U << EXTI_SWIER_24_Pos)            /*!< Software Interrupt on line  24 */
#define EXTI_SWIER_25_Pos               (25)
#define EXTI_SWIER_25                   (0x01U << EXTI_SWIER_25_Pos)            /*!< Software Interrupt on line  25 */
#define EXTI_SWIER_26_Pos               (26)
#define EXTI_SWIER_26                   (0x01U << EXTI_SWIER_26_Pos)            /*!< Software Interrupt on line  26 */
#define EXTI_SWIER_27_Pos               (27)
#define EXTI_SWIER_27                   (0x01U << EXTI_SWIER_27_Pos)            /*!< Software Interrupt on line  27 */
#define EXTI_SWIER_28_Pos               (28)
#define EXTI_SWIER_28                   (0x01U << EXTI_SWIER_28_Pos)            /*!< Software Interrupt on line  28 */
#define EXTI_SWIER_29_Pos               (29)
#define EXTI_SWIER_29                   (0x01U << EXTI_SWIER_29_Pos)            /*!< Software Interrupt on line  29 */
#define EXTI_SWIER_30_Pos               (30)
#define EXTI_SWIER_30                   (0x01U << EXTI_SWIER_30_Pos)            /*!< Software Interrupt on line  30 */
#define EXTI_SWIER_31_Pos               (31)
#define EXTI_SWIER_31                   (0x01U << EXTI_SWIER_31_Pos)            /*!< Software Interrupt on line  31 */

/**
  * @brief EXTI_PR Register Bit Definition
  */
#define EXTI_PR_Pos                     (0)
#define EXTI_PR                         (0x01U << EXTI_PR_Pos)                  /*!< Pending bit */

#define EXTI_PR_0_Pos                   (0)
#define EXTI_PR_0                       (0x01U << EXTI_PR_0_Pos)                /*!< Pending bit 0 */
#define EXTI_PR_1_Pos                   (1)
#define EXTI_PR_1                       (0x01U << EXTI_PR_1_Pos)                /*!< Pending bit 1 */
#define EXTI_PR_2_Pos                   (2)
#define EXTI_PR_2                       (0x01U << EXTI_PR_2_Pos)                /*!< Pending bit 2 */
#define EXTI_PR_3_Pos                   (3)
#define EXTI_PR_3                       (0x01U << EXTI_PR_3_Pos)                /*!< Pending bit 3 */
#define EXTI_PR_4_Pos                   (4)
#define EXTI_PR_4                       (0x01U << EXTI_PR_4_Pos)                /*!< Pending bit 4 */
#define EXTI_PR_5_Pos                   (5)
#define EXTI_PR_5                       (0x01U << EXTI_PR_5_Pos)                /*!< Pending bit 5 */
#define EXTI_PR_6_Pos                   (6)
#define EXTI_PR_6                       (0x01U << EXTI_PR_6_Pos)                /*!< Pending bit 6 */
#define EXTI_PR_7_Pos                   (7)
#define EXTI_PR_7                       (0x01U << EXTI_PR_7_Pos)                /*!< Pending bit 7 */
#define EXTI_PR_8_Pos                   (8)
#define EXTI_PR_8                       (0x01U << EXTI_PR_8_Pos)                /*!< Pending bit 8 */
#define EXTI_PR_9_Pos                   (9)
#define EXTI_PR_9                       (0x01U << EXTI_PR_9_Pos)                /*!< Pending bit 9 */
#define EXTI_PR_10_Pos                  (10)
#define EXTI_PR_10                      (0x01U << EXTI_PR_10_Pos)               /*!< Pending bit 10 */
#define EXTI_PR_11_Pos                  (11)
#define EXTI_PR_11                      (0x01U << EXTI_PR_11_Pos)               /*!< Pending bit 11 */
#define EXTI_PR_12_Pos                  (12)
#define EXTI_PR_12                      (0x01U << EXTI_PR_12_Pos)               /*!< Pending bit 12 */
#define EXTI_PR_13_Pos                  (13)
#define EXTI_PR_13                      (0x01U << EXTI_PR_13_Pos)               /*!< Pending bit 13 */
#define EXTI_PR_14_Pos                  (14)
#define EXTI_PR_14                      (0x01U << EXTI_PR_14_Pos)               /*!< Pending bit 14 */
#define EXTI_PR_15_Pos                  (15)
#define EXTI_PR_15                      (0x01U << EXTI_PR_15_Pos)               /*!< Pending bit 15 */
#define EXTI_PR_16_Pos                  (16)
#define EXTI_PR_16                      (0x01U << EXTI_PR_16_Pos)               /*!< Pending bit 16 */
#define EXTI_PR_17_Pos                  (17)
#define EXTI_PR_17                      (0x01U << EXTI_PR_17_Pos)               /*!< Pending bit 17 */
#define EXTI_PR_18_Pos                  (18)
#define EXTI_PR_18                      (0x01U << EXTI_PR_18_Pos)               /*!< Pending bit 18 */
#define EXTI_PR_19_Pos                  (19)
#define EXTI_PR_19                      (0x01U << EXTI_PR_19_Pos)               /*!< Pending bit 19 */
#define EXTI_PR_20_Pos                  (20)
#define EXTI_PR_20                      (0x01U << EXTI_PR_20_Pos)               /*!< Pending bit 20 */
#define EXTI_PR_21_Pos                  (21)
#define EXTI_PR_21                      (0x01U << EXTI_PR_21_Pos)               /*!< Pending bit 21 */
#define EXTI_PR_22_Pos                  (22)
#define EXTI_PR_22                      (0x01U << EXTI_PR_22_Pos)               /*!< Pending bit 22 */
#define EXTI_PR_23_Pos                  (23)
#define EXTI_PR_23                      (0x01U << EXTI_PR_23_Pos)               /*!< Pending bit 23 */
#define EXTI_PR_24_Pos                  (24)
#define EXTI_PR_24                      (0x01U << EXTI_PR_24_Pos)               /*!< Pending bit 24 */
#define EXTI_PR_25_Pos                  (25)
#define EXTI_PR_25                      (0x01U << EXTI_PR_25_Pos)               /*!< Pending bit 25 */
#define EXTI_PR_26_Pos                  (26)
#define EXTI_PR_26                      (0x01U << EXTI_PR_26_Pos)               /*!< Pending bit 26 */
#define EXTI_PR_27_Pos                  (27)
#define EXTI_PR_27                      (0x01U << EXTI_PR_27_Pos)               /*!< Pending bit 27 */
#define EXTI_PR_28_Pos                  (28)
#define EXTI_PR_28                      (0x01U << EXTI_PR_28_Pos)               /*!< Pending bit 28 */
#define EXTI_PR_29_Pos                  (29)
#define EXTI_PR_29                      (0x01U << EXTI_PR_29_Pos)               /*!< Pending bit 29 */
#define EXTI_PR_30_Pos                  (30)
#define EXTI_PR_30                      (0x01U << EXTI_PR_30_Pos)               /*!< Pending bit 30 */
#define EXTI_PR_31_Pos                  (31)
#define EXTI_PR_31                      (0x01U << EXTI_PR_31_Pos)               /*!< Pending bit 31 */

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
/* Note: Changed for MikroE implementation: reg_flash.h inlined. */
/*
 *******************************************************************************
    @file     reg_flash.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief  MM32 MCU Memory/Peripherals mapping
  */
#define FLASH_BASE                      (0x08000000U)                           /*!< FLASH base address in the alias region */
#define SRAM_BASE                       (0x20000000U)                           /*!< SRAM base address in the alias region */

/**
  * @brief FLASH Base Address Definition
  */
#define FLASH_REG_BASE                  (AHBPERIPH_BASE + 0x2000)               /*!< Base Address: 0x40022000 */

/**
  * @brief OPTB Base Address Definition
  */
#define OB_BASE                         (0x1FFFF800U)                           /*!< Flash Option Bytes base address */
#define PROTECT_BASE                    (0x1FFE0000U)                           /*!< Flash Protect Bytes base address */

/**
  * @brief FLASH Registers Structure Definition
  */
typedef struct {
    __IO uint32_t ACR;                                                          /*!< Access control Register                        offset: 0x00 */
    __IO uint32_t KEYR;                                                         /*!< Key Register                                   offset: 0x04 */
    __IO uint32_t OPTKEYR;                                                      /*!< Option byte key Register                       offset: 0x08 */
    __IO uint32_t SR;                                                           /*!< State Register                                 offset: 0x0C */
    __IO uint32_t CR;                                                           /*!< Control Register                               offset: 0x10 */
    __IO uint32_t AR;                                                           /*!< Address Register                               offset: 0x14 */
    __IO uint32_t RESERVED0x18;                                                 /*!< Reserved                                       offset: 0x18 */
    __IO uint32_t OBR;                                                          /*!< Option bytes Register                          offset: 0x1C */
    __IO uint32_t WRPR0;                                                        /*!< Write protect Register1                        offset: 0x20 */
    __IO uint32_t RESERVED0x24[13];                                             /*!< Reserved                                       offset: 0x24 */
    __IO uint32_t CPU_RSTN_MATCH;                                               /*!< Data matching status register                  offset: 0x58 */
    __IO uint32_t SEC4_KEYR;                                                    /*!< NVR4 Key Register                              offset: 0x5C */
    __IO uint32_t RESERVED0x60[48];                                             /*!< Reserved                                       offset: 0x60 */
    __IO uint32_t RCELL;                                                        /*!< Reference cell initialization                  offset: 0x120 */
    __IO uint32_t RESERVED0x124[23];                                            /*!< Reserved                                       offset: 0x124 */
    __IO uint32_t NVS_C;                                                        /*!< Flash ip nvs_C Time parameters                 offset: 0x180 */
    __IO uint32_t NVS_S;                                                        /*!< Flash ip NVS_S Time parameters                 offset: 0x184 */
    __IO uint32_t PROG;                                                         /*!< Flash ip PROG Time parameters                  offset: 0x188 */
    __IO uint32_t PGS;                                                          /*!< Flash ip PGS Time parameters                   offset: 0x18C */
    __IO uint32_t PRCV;                                                         /*!< Flash ip PRCV Time parameters                  offset: 0x190 */
    __IO uint32_t ERCV_C;                                                       /*!< Flash ip ERCV_C Time parameters                offset: 0x194 */
    __IO uint32_t ERASE_C;                                                      /*!< Flash ip ERASE_C Time parameters               offset: 0x198 */
    __IO uint32_t ERASE_S;                                                      /*!< Flash ip ERASE_S Time parameters               offset: 0x19C */
    __IO uint32_t RW_S;                                                         /*!< Flash ip RW_S Time parameters                  offset: 0x1A0 */
    __IO uint32_t RW_C;                                                         /*!< Flash ip RW_C Time parameters                  offset: 0x1A4 */
} FLASH_TypeDef;

/**
  * @brief  OPT Structure Definition
  */
typedef struct {
    __IO uint16_t RDP;                                                          /*!< Read Protect,                                  offset: 0x00 */
    __IO uint16_t USER;                                                         /*!< User option byte,                              offset: 0x02 */
    __IO uint16_t Data0;                                                        /*!< User data 0,                                   offset: 0x04 */
    __IO uint16_t Data1;                                                        /*!< User data 1,                                   offset: 0x06 */
    __IO uint16_t WRPOB[4];                                                     /*!< Flash write protection option bytes            offset: 0x08 */
} OB_TypeDef;

/**
  * @brief  PROTECT BYTES Structure Definition
  */
typedef struct {
    __IO uint16_t PROTECT_LEN0;                                                 /*!< The length of Protect byte 0,                  offset: 0x00 */
    __IO uint16_t PROTECT_ADDR0;                                                /*!< Data of Protect byte 0,                        offset: 0x02 */
    __IO uint16_t PROTECT_LEN1;                                                 /*!< The length of Protect byte 1,                  offset: 0x04 */
    __IO uint16_t PROTECT_ADDR1;                                                /*!< Data of Protect byte 1,                        offset: 0x06 */
    __IO uint16_t PROTECT_LEN2;                                                 /*!< The length of Protect byte 2,                  offset: 0x08 */
    __IO uint16_t PROTECT_ADDR2;                                                /*!< Data of Protect byte 2,                        offset: 0x0A */
    __IO uint16_t PROTECT_LEN3;                                                 /*!< The length of Protect byte 3,                  offset: 0x0C */
    __IO uint16_t PROTECT_ADDR3;                                                /*!< Data of Protect byte 3,                        offset: 0x0E */
} PROTECT_TypeDef;

/**
  * @brief  CACHE BYTES Structure Definition
  */

/**
  * @brief FLASH type pointer Definition
  */
#define FLASH                           ((FLASH_TypeDef*) FLASH_REG_BASE)

/**
  * @brief OPTB type pointer Definition
  */
#define OB                              ((OB_TypeDef*) OB_BASE)
#define PROTECT                         ((PROTECT_TypeDef*) PROTECT_BASE)

/**
  * @brief FLASH_ACR Register Bit Definition
  */
#define FLASH_ACR_LATENCY_Pos           (0)
#define FLASH_ACR_LATENCY               (0x07U << FLASH_ACR_LATENCY_Pos)        /*!< LATENCY[2:0] bits (Latency) */
#define FLASH_ACR_LATENCY_0             (0x00U << FLASH_ACR_LATENCY_Pos)        /*!< 0 waiting state */
#define FLASH_ACR_LATENCY_1             (0x01U << FLASH_ACR_LATENCY_Pos)        /*!< 1 waiting state */
#define FLASH_ACR_LATENCY_2             (0x02U << FLASH_ACR_LATENCY_Pos)        /*!< 2 waiting state */
#define FLASH_ACR_LATENCY_3             (0x03U << FLASH_ACR_LATENCY_Pos)        /*!< 3 waiting state */
#define FLASH_ACR_HLFCYA_Pos            (3)
#define FLASH_ACR_HLFCYA                (0x01U << FLASH_ACR_HLFCYA_Pos)         /*!< Flash Half Cycle Access Enable */
#define FLASH_ACR_PRFTBE_Pos            (4)
#define FLASH_ACR_PRFTBE                (0x01U << FLASH_ACR_PRFTBE_Pos)         /*!< Prefetch Buffer Enable */
#define FLASH_ACR_PRFTBS_Pos            (5)
#define FLASH_ACR_PRFTBS                (0x01U << FLASH_ACR_PRFTBS_Pos)         /*!< Prefetch Buffer Status */
#define FLASH_ACR_CFG_ENABLE_Pos        (12)
#define FLASH_ACR_CFG_ENABLE            (0xFFFFFU << FLASH_ACR_CFG_ENABLE_Pos)

/**
  * @brief FLASH_KEYR Register Bit Definition
  */
#define FLASH_KEYR_FKEY_Pos             (0)
#define FLASH_KEYR_FKEY                 (0xFFFFFFFFU << FLASH_KEYR_FKEY_Pos)    /*!< FLASH Key */

/**
  * @brief FLASH_OPTKEYR Register Bit Definition
  */
#define FLASH_OPTKEYR_Pos               (0)
#define FLASH_OPTKEYR                   (0xFFFFFFFFU << FLASH_OPTKEYR_Pos)      /*!< Option Byte Key */

/**
  * @brief FLASH_SR Register Bit Definition
  */
#define FLASH_SR_BUSY_Pos               (0)
#define FLASH_SR_BUSY                   (0x01U << FLASH_SR_BUSY_Pos)            /*!< Busy */
#define FLASH_SR_PGERR_Pos              (2)
#define FLASH_SR_PGERR                  (0x01U << FLASH_SR_PGERR_Pos)           /*!< Programming Error */
#define FLASH_SR_WRPRTERR_Pos           (4)
#define FLASH_SR_WRPRTERR               (0x01U << FLASH_SR_WRPRTERR_Pos)        /*!< Write Protection Error */
#define FLASH_SR_EOP_Pos                (5)
#define FLASH_SR_EOP                    (0x01U << FLASH_SR_EOP_Pos)             /*!< End of operation */

/**
  * @brief FLASH_CR Register Bit Definition
  */
#define FLASH_CR_PG_Pos                 (0)
#define FLASH_CR_PG                     (0x01U << FLASH_CR_PG_Pos)              /*!< Programming */
#define FLASH_CR_PER_Pos                (1)
#define FLASH_CR_PER                    (0x01U << FLASH_CR_PER_Pos)             /*!< Page Erase */
#define FLASH_CR_MER_Pos                (2)
#define FLASH_CR_MER                    (0x01U << FLASH_CR_MER_Pos)             /*!< Mass Erase */
#define FLASH_CR_OPTPG_Pos              (4)
#define FLASH_CR_OPTPG                  (0x01U << FLASH_CR_OPTPG_Pos)           /*!< Option Byte Programming */
#define FLASH_CR_OPTER_Pos              (5)
#define FLASH_CR_OPTER                  (0x01U << FLASH_CR_OPTER_Pos)           /*!< Option Byte Erase */
#define FLASH_CR_STRT_Pos               (6)
#define FLASH_CR_STRT                   (0x01U << FLASH_CR_STRT_Pos)            /*!< Start */
#define FLASH_CR_LOCK_Pos               (7)
#define FLASH_CR_LOCK                   (0x01U << FLASH_CR_LOCK_Pos)            /*!< Lock */
#define FLASH_CR_OPTWRE_Pos             (9)
#define FLASH_CR_OPTWRE                 (0x01U << FLASH_CR_OPTWRE_Pos)          /*!< Option Bytes Write Enable */
#define FLASH_CR_ERRIE_Pos              (10)
#define FLASH_CR_ERRIE                  (0x01U << FLASH_CR_ERRIE_Pos)           /*!< Error Interrupt Enable */
#define FLASH_CR_EOPIE_Pos              (12)
#define FLASH_CR_EOPIE                  (0x01U << FLASH_CR_EOPIE_Pos)           /*!< End of operation interrupt enable */
#define FLASH_CR_SYS_ER_Pos             (16)
#define FLASH_CR_SYS_ER                 (0xFFFFU << FLASH_CR_SYS_ER_Pos)        /*!< Write 0x'hA5BA for sys space erase */

/**
  * @brief FLASH_AR Register Bit Definition
  */
#define FLASH_AR_FAR_Pos                (0)
#define FLASH_AR_FAR                    (0xFFFFFFFFU << FLASH_AR_FAR_Pos)       /*!< Flash Address */

/**
  * @brief FLASH_OBR Register Bit Definition
  */
#define FLASH_OBR_OPTERR_Pos            (0)
#define FLASH_OBR_OPTERR                (0x01U << FLASH_OBR_OPTERR_Pos)         /*!< Option Byte Error */
#define FLASH_OBR_RDP_Pos               (0)
#define FLASH_OBR_RDP                   (0x01U << FLASH_OBR_RDP_Pos)            /*!< Read Protection Enable */
#define FLASH_OBR_WDG_SW_Pos            (2)
#define FLASH_OBR_WDG_SW                (0x01U << FLASH_OBR_WDG_SW_Pos)         /*!< User Option Bytes */
#define FLASH_OBR_NRST_STOP_Pos         (3)
#define FLASH_OBR_NRST_STOP             (0x01U << FLASH_OBR_NRST_STOP_Pos)      /*!< Select stop mode */
#define FLASH_OBR_NRST_STDBY_Pos        (4)
#define FLASH_OBR_NRST_STDBY            (0x01U << FLASH_OBR_NRST_STDBY_Pos)     /*!< Select standy mode */
#define FLASH_OBR_NBOOT1_Pos            (6)
#define FLASH_OBR_NBOOT1                (0x01U << FLASH_OBR_NBOOT1_Pos)         /*!< Chip Boot Configuration Selection */

#define FLASH_OBR_DATA0_Pos             (10)
#define FLASH_OBR_DATA0                 (0xFFU << FLASH_OBR_DATA0_Pos)          /*!< User data storage option byte */
#define FLASH_OBR_DATA1_Pos             (18)
#define FLASH_OBR_DATA1                 (0xFFU << FLASH_OBR_DATA1_Pos)          /*!< User data storage option byte */

/**
  * @brief FLASH_WRPR Register Bit Definition
  */
#define FLASH_WRPR0_WRP0_Pos            (0)
#define FLASH_WRPR0_WRP0                (0xFFFFFFFFU << FLASH_WRPR0_WRP0_Pos)   /*!< Write Protect */

/**
  * @brief FLASH_KEYS0~1 Register Bit Definition
  */
#define FLASH_KEYS_SECRT_KEY_CPU_Pos    (0)
#define FLASH_KEYS_SECRT_KEY_CPU        (0xFFFFFFFFU << FLASH_KEYS_SECRT_KEY_CPU_Pos)   /*!< Write Protect */

/**
  * @brief CPU_RSTN_KEYR Register Bit Definition
  */
#define CPU_RSTN_KEYR_CPU_RSTN_KEY_POS  (0)
#define CPU_RSTN_KEYR_CPU_RSTN_KEY      (0x01U << CPU_RSTN_KEYR_CPU_RSTN_KEY_POS)   /*!< Indicates the read NVR4 spatial data match */

/**
  * @brief CPU_RSTN_MATCH Register Bit Definition
  */
#define CPU_RSTN_VLU_MATCH_POS          (0)
#define CPU_RSTN_VLU_MATCH              (0x01U << CPU_RSTN_VLU_MATCH_POS)       /*!< Indicates the read NVR4 spatial data match */

/**
  * @brief FLASH_SEC4_KEYR Register Bit Definition
  */
#define FLASH_SEC4_KEYR_SEC4_KEY_CPU_POS    (0)
#define FLASH_SEC4_KEYR_SEC4_KEY_CPU    (0xFFFFFFFFU << FLASH_SEC4_KEYR_SEC4_KEY_CPU_POS)  /*!< When writing 32'h30c30726 through SWD, NVR4 space can be operated */

/**
  * @brief FLASH_RCELL Register Bit Definition
  */
#define FLASH_RCELL_POS                 (0)
#define FLASH_RCELL                     (0x01U << FLASH_RCELL_POS)              /*!< When there is no CP test for Flash, complete the flash reference cell initialization by setting RCELL to 1 */

/**
  * @brief FLASH_NVS_C Register Bit Definition
  */
#define FLASH_NVS_C_POS                 (0)
#define FLASH_NVS_C                     (0x7FFFFU << FLASH_NVS_C_POS)           /*!< Chip erase nvs */

/**
  * @brief FLASH_NVS_S Register Bit Definition
  */
#define FLASH_NVS_S_POS                 (0)
#define FLASH_NVS_S                     (0x7FFFFU << FLASH_NVS_S_POS)           /*!< sector erase nvs */

/**
  * @brief FLASH_PROG Register Bit Definition
  */
#define FLASH_PROG_POS                  (0)
#define FLASH_PROG                      (0x7FFFFU << FLASH_PROG_POS)            /*!< Flash program */

/**
  * @brief FLASH_PGS Register Bit Definition
  */
#define FLASH_PGS_POS                   (0)
#define FLASH_PGS                       (0x7FFFFU << FLASH_PGS_POS)             /*!< Flash pgs */

/**
  * @brief FLASH_PRCV Register Bit Definition
  */
#define FLASH_PRCV_POS                  (0)
#define FLASH_PRCV                      (0x7FFFFU << FLASH_PRCV_POS)            /*!< Flash prcv */

/**
  * @brief FLASH_ERCV_C Register Bit Definition
  */
#define FLASH_ERCV_C_POS                (0)
#define FLASH_ERCV_C                    (0x7FFFFU << FLASH_ERCV_C_POS)          /*!< Flash chip erase rcv */

/**
  * @brief FLASH_ERASE_C Register Bit Definition
  */
#define FLASH_ERASE_C_POS               (0)
#define FLASH_ERASE_C                   (0x7FFFFU << FLASH_ERASE_C_POS)         /*!< Flash chip erase */

/**
  * @brief FLASH_ERASE_S Register Bit Definition
  */
#define FLASH_ERASE_S_POS               (0)
#define FLASH_ERASE_S                   (0x7FFFFU << FLASH_ERASE_S_POS)         /*!< Flash sector erase */

/**
  * @brief FLASH_RW_S Register Bit Definition
  */
#define FLASH_RW_S_POS                  (0)
#define FLASH_RW_S                      (0x7FFFFU << FLASH_RW_S_POS)            /*!< Flash sector erase rw */

/**
  * @brief FLASH_RW_C Register Bit Definition
  */
#define FLASH_RW_C_POS                  (0)
#define FLASH_RW_C                      (0x7FFFFU << FLASH_RW_C_POS)            /*!< Flash chip erase rw */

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
/* Note: Changed for MikroE implementation: reg_gpio.h inlined. */
/*
 *******************************************************************************
    @file     reg_gpio.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_GPIO_H
#define __REG_GPIO_H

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
  * @brief GPIO Base Address Definition
  */
#define GPIOA_BASE                      (AHBPERIPH_BASE + 0x7FE0000)            /*!< Base Address: 0x48000000 */
#define GPIOB_BASE                      (AHBPERIPH_BASE + 0x7FE0400)            /*!< Base Address: 0x48000400 */
#define GPIOC_BASE                      (AHBPERIPH_BASE + 0x7FE0800)            /*!< Base Address: 0x48000800 */
#define GPIOD_BASE                      (AHBPERIPH_BASE + 0x7FE0C00)            /*!< Base Address: 0x48000C00 */

/**
  * @brief GPIO Registers Structure Definition
  */
typedef struct {
    __IO uint32_t CRL;                                                          /*!< Control Register Low,                          offset: 0x00 */
    __IO uint32_t CRH;                                                          /*!< Control Register High,                         offset: 0x04 */
    __IO uint32_t IDR;                                                          /*!< Input Data Register,                           offset: 0x08 */
    __IO uint32_t ODR;                                                          /*!< Output Data Register,                          offset: 0x0C */
    __IO uint32_t BSRR;                                                         /*!< Bit Set or Reset Register,                     offset: 0x10 */
    __IO uint32_t BRR;                                                          /*!< Bit Reset Register,                            offset: 0x14 */
    __IO uint32_t LCKR;                                                         /*!< Lock Register,                                 offset: 0x18 */
    __IO uint32_t DCR;                                                          /*!< Pin Output Open Drain Config Register,         offset: 0x1C */
    __IO uint32_t AFRL;                                                         /*!< Port Multiplexing Function Low Register,       offset: 0x20 */
    __IO uint32_t AFRH;                                                         /*!< Port Multiplexing Function High Register,      offset: 0x24 */
} GPIO_TypeDef;

/**
  * @brief GPIO type pointer Definition
  */
#define GPIOA                           ((GPIO_TypeDef*) GPIOA_BASE)
#define GPIOB                           ((GPIO_TypeDef*) GPIOB_BASE)
#define GPIOC                           ((GPIO_TypeDef*) GPIOC_BASE)
#define GPIOD                           ((GPIO_TypeDef*) GPIOD_BASE)

/**
  * @brief GPIO Common Register Bit Definition
  */
#define GPIO_CNF_MODE_AIN               0x00UL /* 0b0000, */                    /*!< Analog input */
#define GPIO_CNF_MODE_FLOATING          0x04UL /* 0b0100, */                    /*!< Floating input */
#define GPIO_CNF_MODE_INPUPD            0x08UL /* 0b1000, */                    /*!< Pull up and down input */
#define GPIO_CNF_MODE_INRESEVED         0x0CUL /* 0b1100, */                    /*!< Reseved input mode */
#define GPIO_CNF_MODE_OUT_PP            0x01UL /* 0b0001, */                    /*!< Universal push-pull  output default */
#define GPIO_CNF_MODE_OUT_OD            0x05UL /* 0b0101, */                    /*!< Universal open drain output default */
#define GPIO_CNF_MODE_AF_PP             0x09UL /* 0b1001, */                    /*!< Multiplex push-pull  output default */
#define GPIO_CNF_MODE_AF_OD             0x0DUL /* 0b1101  */                    /*!< Multiplex open drain output default */


#define GPIO_CNF_MODE_SLOW_OUT_PP       0x01UL /* 0b0001, */                    /*!< Universal push-pull  output slow */
#define GPIO_CNF_MODE_SLOW_OUT_OD       0x05UL /* 0b0101, */                    /*!< Universal open drain output slow */
#define GPIO_CNF_MODE_SLOW_AF_PP        0x09UL /* 0b1001, */                    /*!< Multiplex push-pull  output slow */
#define GPIO_CNF_MODE_SLOW_AF_OD        0x0DUL /* 0b1101  */                    /*!< Multiplex open drain output slow */
#define GPIO_CNF_MODE_RESERVED_OUT_PP   0x02UL /* 0b0010, */                    /*!< Universal push-pull  output reserved */
#define GPIO_CNF_MODE_RESERVED_OUT_OD   0x06UL /* 0b0110, */                    /*!< Universal open drain output reserved */
#define GPIO_CNF_MODE_RESERVED_AF_PP    0x0AUL /* 0b1010, */                    /*!< Multiplex push-pull  output reserved */
#define GPIO_CNF_MODE_RESERVED_AF_OD    0x0EUL /* 0b1110  */                    /*!< Multiplex open drain output reserved */
#define GPIO_CNF_MODE_FAST_OUT_PP       0x03UL /* 0b0011, */                    /*!< Universal push-pull  output fast */
#define GPIO_CNF_MODE_FAST_OUT_OD       0x07UL /* 0b0111, */                    /*!< Universal open drain output fast */
#define GPIO_CNF_MODE_FAST_AF_PP        0x0BUL /* 0b1011, */                    /*!< Multiplex push-pull  output fast */
#define GPIO_CNF_MODE_FAST_AF_OD        0x0FUL /* 0b1111, */                    /*!< Multiplex open drain output fast */
#define GPIO_CNF_MODE_MASK              0x0FUL /* 0b1111  */

#define GPIO_CRL_CNF_MODE_0_Pos         (0)
#define GPIO_CRL_CNF_MODE_1_Pos         (4)
#define GPIO_CRL_CNF_MODE_2_Pos         (8)
#define GPIO_CRL_CNF_MODE_3_Pos         (12)
#define GPIO_CRL_CNF_MODE_4_Pos         (16)
#define GPIO_CRL_CNF_MODE_5_Pos         (20)
#define GPIO_CRL_CNF_MODE_6_Pos         (24)
#define GPIO_CRL_CNF_MODE_7_Pos         (28)
#define GPIO_CRH_CNF_MODE_8_Pos         (0)
#define GPIO_CRH_CNF_MODE_9_Pos         (4)
#define GPIO_CRH_CNF_MODE_10_Pos        (8)
#define GPIO_CRH_CNF_MODE_11_Pos        (12)
#define GPIO_CRH_CNF_MODE_12_Pos        (16)
#define GPIO_CRH_CNF_MODE_13_Pos        (20)
#define GPIO_CRH_CNF_MODE_14_Pos        (24)
#define GPIO_CRH_CNF_MODE_15_Pos        (28)

/**
  * @brief GPIO_CRL Register Bit Definition
  */
#define GPIO_CRL_MODE                   ((uint32_t)0x33333333)                  /*!< Port x mode bits */

#define GPIO_CRL_MODE0_Pos              (0)
#define GPIO_CRL_MODE0                  (0x03U << GPIO_CRL_MODE0_Pos)           /*!< MODE0[1:0] bits (portx mode bits, pin 0) */
#define GPIO_CRL_MODE0_0                (0x01U << GPIO_CRL_MODE0_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE0_1                (0x02U << GPIO_CRL_MODE0_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF0_Pos               (2)
#define GPIO_CRL_CNF0                   (0x03U << GPIO_CRL_CNF0_Pos)            /*!< CNF0[1:0] bits (portx configuration bits, pin 0) */
#define GPIO_CRL_CNF0_0                 (0x01U << GPIO_CRL_CNF0_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF0_1                 (0x02U << GPIO_CRL_CNF0_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE1_Pos              (4)
#define GPIO_CRL_MODE1                  (0x03U << GPIO_CRL_MODE1_Pos)           /*!< MODE1[1:0] bits (portx mode bits, pin 1) */
#define GPIO_CRL_MODE1_0                (0x01U << GPIO_CRL_MODE1_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE1_1                (0x02U << GPIO_CRL_MODE1_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF1_Pos               (6)
#define GPIO_CRL_CNF1                   (0x03U << GPIO_CRL_CNF1_Pos)            /*!< CNF1[1:0] bits (portx configuration bits, pin 1) */
#define GPIO_CRL_CNF1_0                 (0x01U << GPIO_CRL_CNF1_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF1_1                 (0x02U << GPIO_CRL_CNF1_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE2_Pos              (8)
#define GPIO_CRL_MODE2                  (0x03U << GPIO_CRL_MODE2_Pos)           /*!< MODE2[1:0] bits (portx mode bits, pin 2) */
#define GPIO_CRL_MODE2_0                (0x01U << GPIO_CRL_MODE2_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE2_1                (0x02U << GPIO_CRL_MODE2_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF2_Pos               (10)
#define GPIO_CRL_CNF2                   (0x03U << GPIO_CRL_CNF2_Pos)            /*!< CNF2[1:0] bits (portx configuration bits, pin 2) */
#define GPIO_CRL_CNF2_0                 (0x01U << GPIO_CRL_CNF2_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF2_1                 (0x02U << GPIO_CRL_CNF2_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE3_Pos              (12)
#define GPIO_CRL_MODE3                  (0x03U << GPIO_CRL_MODE3_Pos)           /*!< MODE3[1:0] bits (portx mode bits, pin 3) */
#define GPIO_CRL_MODE3_0                (0x01U << GPIO_CRL_MODE3_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE3_1                (0x02U << GPIO_CRL_MODE3_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF3_Pos               (14)
#define GPIO_CRL_CNF3                   (0x03U << GPIO_CRL_CNF3_Pos)            /*!< CNF3[1:0] bits (portx configuration bits, pin 3) */
#define GPIO_CRL_CNF3_0                 (0x01U << GPIO_CRL_CNF3_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF3_1                 (0x02U << GPIO_CRL_CNF3_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE4_Pos              (16)
#define GPIO_CRL_MODE4                  (0x03U << GPIO_CRL_MODE4_Pos)           /*!< MODE4[1:0] bits (portx mode bits, pin 4) */
#define GPIO_CRL_MODE4_0                (0x01U << GPIO_CRL_MODE4_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE4_1                (0x02U << GPIO_CRL_MODE4_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF4_Pos               (18)
#define GPIO_CRL_CNF4                   (0x03U << GPIO_CRL_CNF4_Pos)            /*!< CNF4[1:0] bits (portx configuration bits, pin 4) */
#define GPIO_CRL_CNF4_0                 (0x01U << GPIO_CRL_CNF4_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF4_1                 (0x02U << GPIO_CRL_CNF4_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE5_Pos              (20)
#define GPIO_CRL_MODE5                  (0x03U << GPIO_CRL_MODE5_Pos)           /*!< MODE5[1:0] bits (portx mode bits, pin 5) */
#define GPIO_CRL_MODE5_0                (0x01U << GPIO_CRL_MODE5_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE5_1                (0x02U << GPIO_CRL_MODE5_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF5_Pos               (22)
#define GPIO_CRL_CNF5                   (0x03U << GPIO_CRL_CNF5_Pos)            /*!< CNF5[1:0] bits (portx configuration bits, pin 5) */
#define GPIO_CRL_CNF5_0                 (0x01U << GPIO_CRL_CNF5_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF5_1                 (0x02U << GPIO_CRL_CNF5_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE6_Pos              (24)
#define GPIO_CRL_MODE6                  (0x03U << GPIO_CRL_MODE6_Pos)           /*!< MODE6[1:0] bits (portx mode bits, pin 6) */
#define GPIO_CRL_MODE6_0                (0x01U << GPIO_CRL_MODE6_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE6_1                (0x02U << GPIO_CRL_MODE6_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF6_Pos               (26)
#define GPIO_CRL_CNF6                   (0x03U << GPIO_CRL_CNF6_Pos)            /*!< CNF6[1:0] bits (portx configuration bits, pin 6) */
#define GPIO_CRL_CNF6_0                 (0x01U << GPIO_CRL_CNF6_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF6_1                 (0x02U << GPIO_CRL_CNF6_Pos)            /*!< Bit 1 */

#define GPIO_CRL_MODE7_Pos              (28)
#define GPIO_CRL_MODE7                  (0x03U << GPIO_CRL_MODE7_Pos)           /*!< MODE7[1:0] bits (portx mode bits, pin 7) */
#define GPIO_CRL_MODE7_0                (0x01U << GPIO_CRL_MODE7_Pos)           /*!< Bit 0 */
#define GPIO_CRL_MODE7_1                (0x02U << GPIO_CRL_MODE7_Pos)           /*!< Bit 1 */

#define GPIO_CRL_CNF7_Pos               (30)
#define GPIO_CRL_CNF7                   (0x03U << GPIO_CRL_CNF7_Pos)            /*!< CNF7[1:0] bits (portx configuration bits, pin 7) */
#define GPIO_CRL_CNF7_0                 (0x01U << GPIO_CRL_CNF7_Pos)            /*!< Bit 0 */
#define GPIO_CRL_CNF7_1                 (0x02U << GPIO_CRL_CNF7_Pos)            /*!< Bit 1 */

/**
  * @brief GPIO_CRH Register Bit Definition
  */
#define GPIO_CRH_MODE                   ((uint32_t)0x33333333)                  /*!< Port x mode bits */

#define GPIO_CRH_MODE8_Pos              (0)
#define GPIO_CRH_MODE8                  (0x03U << GPIO_CRH_MODE8_Pos)           /*!< MODE8[1:0] bits (portx mode bits, pin 0) */
#define GPIO_CRH_MODE8_0                (0x01U << GPIO_CRH_MODE8_Pos)           /*!< Bit 0 */
#define GPIO_CRH_MODE8_1                (0x02U << GPIO_CRH_MODE8_Pos)           /*!< Bit 1 */
#define GPIO_CRH_CNF8_Pos               (2)
#define GPIO_CRH_CNF8                   (0x03U << GPIO_CRH_CNF8_Pos)            /*!< CNF8[1:0] bits (portx configuration bits, pin 0) */
#define GPIO_CRH_CNF8_0                 (0x01U << GPIO_CRH_CNF8_Pos)            /*!< Bit 0 */
#define GPIO_CRH_CNF8_1                 (0x02U << GPIO_CRH_CNF8_Pos)            /*!< Bit 1 */
#define GPIO_CRH_MODE9_Pos              (4)
#define GPIO_CRH_MODE9                  (0x03U << GPIO_CRH_MODE9_Pos)           /*!< MODE9[1:0] bits (portx mode bits, pin 1) */
#define GPIO_CRH_MODE9_0                (0x01U << GPIO_CRH_MODE9_Pos)           /*!< Bit 0 */
#define GPIO_CRH_MODE9_1                (0x02U << GPIO_CRH_MODE9_Pos)           /*!< Bit 1 */
#define GPIO_CRH_CNF9_Pos               (6)
#define GPIO_CRH_CNF9                   (0x03U << GPIO_CRH_CNF9_Pos)            /*!< CNF9[1:0] bits (portx configuration bits, pin 1) */
#define GPIO_CRH_CNF9_0                 (0x01U << GPIO_CRH_CNF9_Pos)            /*!< Bit 0 */
#define GPIO_CRH_CNF9_1                 (0x02U << GPIO_CRH_CNF9_Pos)            /*!< Bit 1 */
#define GPIO_CRH_MODE10_Pos             (8)
#define GPIO_CRH_MODE10                 (0x03U << GPIO_CRH_MODE10_Pos)          /*!< MODE10[1:0] bits (portx mode bits, pin 2) */
#define GPIO_CRH_MODE10_0               (0x01U << GPIO_CRH_MODE10_Pos)          /*!< Bit 0 */
#define GPIO_CRH_MODE10_1               (0x02U << GPIO_CRH_MODE10_Pos)          /*!< Bit 1 */
#define GPIO_CRH_CNF10_Pos              (10)
#define GPIO_CRH_CNF10                  (0x03U << GPIO_CRH_CNF10_Pos)           /*!< CNF10[1:0] bits (portx configuration bits, pin 2) */
#define GPIO_CRH_CNF10_0                (0x01U << GPIO_CRH_CNF10_Pos)           /*!< Bit 0 */
#define GPIO_CRH_CNF10_1                (0x02U << GPIO_CRH_CNF10_Pos)           /*!< Bit 1 */
#define GPIO_CRH_MODE11_Pos             (12)
#define GPIO_CRH_MODE11                 (0x03U << GPIO_CRH_MODE11_Pos)          /*!< MODE11[1:0] bits (portx mode bits, pin 3) */
#define GPIO_CRH_MODE11_0               (0x01U << GPIO_CRH_MODE11_Pos)          /*!< Bit 0 */
#define GPIO_CRH_MODE11_1               (0x02U << GPIO_CRH_MODE11_Pos)          /*!< Bit 1 */
#define GPIO_CRH_CNF11_Pos              (14)
#define GPIO_CRH_CNF11                  (0x03U << GPIO_CRH_CNF11_Pos)           /*!< CNF11[1:0] bits (portx configuration bits, pin 3) */
#define GPIO_CRH_CNF11_0                (0x01U << GPIO_CRH_CNF11_Pos)           /*!< Bit 0 */
#define GPIO_CRH_CNF11_1                (0x02U << GPIO_CRH_CNF11_Pos)           /*!< Bit 1 */
#define GPIO_CRH_MODE12_Pos             (16)
#define GPIO_CRH_MODE12                 (0x03U << GPIO_CRH_MODE12_Pos)          /*!< MODE12[1:0] bits (portx mode bits, pin 4) */
#define GPIO_CRH_MODE12_0               (0x01U << GPIO_CRH_MODE12_Pos)          /*!< Bit 0 */
#define GPIO_CRH_MODE12_1               (0x02U << GPIO_CRH_MODE12_Pos)          /*!< Bit 1 */
#define GPIO_CRH_CNF12_Pos              (18)
#define GPIO_CRH_CNF12                  (0x03U << GPIO_CRH_CNF12_Pos)           /*!< CNF12[1:0] bits (portx configuration bits, pin 4) */
#define GPIO_CRH_CNF12_0                (0x01U << GPIO_CRH_CNF12_Pos)           /*!< Bit 0 */
#define GPIO_CRH_CNF12_1                (0x02U << GPIO_CRH_CNF12_Pos)           /*!< Bit 1 */
#define GPIO_CRH_MODE13_Pos             (20)
#define GPIO_CRH_MODE13                 (0x03U << GPIO_CRH_MODE13_Pos)          /*!< MODE13[1:0] bits (portx mode bits, pin 5) */
#define GPIO_CRH_MODE13_0               (0x01U << GPIO_CRH_MODE13_Pos)          /*!< Bit 0 */
#define GPIO_CRH_MODE13_1               (0x02U << GPIO_CRH_MODE13_Pos)          /*!< Bit 1 */
#define GPIO_CRH_CNF13_Pos              (22)
#define GPIO_CRH_CNF13                  (0x03U << GPIO_CRH_CNF13_Pos)           /*!< CNF13[1:0] bits (portx configuration bits, pin 5) */
#define GPIO_CRH_CNF13_0                (0x01U << GPIO_CRH_CNF13_Pos)           /*!< Bit 0 */
#define GPIO_CRH_CNF13_1                (0x02U << GPIO_CRH_CNF13_Pos)           /*!< Bit 1 */
#define GPIO_CRH_MODE14_Pos             (24)
#define GPIO_CRH_MODE14                 (0x03U << GPIO_CRH_MODE14_Pos)          /*!< MODE14[1:0] bits (portx mode bits, pin 6) */
#define GPIO_CRH_MODE14_0               (0x01U << GPIO_CRH_MODE14_Pos)          /*!< Bit 0 */
#define GPIO_CRH_MODE14_1               (0x02U << GPIO_CRH_MODE14_Pos)          /*!< Bit 1 */
#define GPIO_CRH_CNF14_Pos              (26)
#define GPIO_CRH_CNF14                  (0x03U << GPIO_CRH_CNF14_Pos)           /*!< CNF14[1:0] bits (portx configuration bits, pin 6) */
#define GPIO_CRH_CNF14_0                (0x01U << GPIO_CRH_CNF14_Pos)           /*!< Bit 0 */
#define GPIO_CRH_CNF14_1                (0x02U << GPIO_CRH_CNF14_Pos)           /*!< Bit 1 */
#define GPIO_CRH_MODE15_Pos             (28)
#define GPIO_CRH_MODE15                 (0x03U << GPIO_CRH_MODE15_Pos)          /*!< MODE15[1:0] bits (portx mode bits, pin 7) */
#define GPIO_CRH_MODE15_0               (0x01U << GPIO_CRH_MODE15_Pos)          /*!< Bit 0 */
#define GPIO_CRH_MODE15_1               (0x02U << GPIO_CRH_MODE15_Pos)          /*!< Bit 1 */
#define GPIO_CRH_CNF15_Pos              (30)
#define GPIO_CRH_CNF15                  (0x03U << GPIO_CRH_CNF15_Pos)           /*!< CNF15[1:0] bits (portx configuration bits, pin 7) */
#define GPIO_CRH_CNF15_0                (0x01U << GPIO_CRH_CNF15_Pos)           /*!< Bit 0 */
#define GPIO_CRH_CNF15_1                (0x02U << GPIO_CRH_CNF15_Pos)           /*!< Bit 1 */

/**
  * @brief GPIO_IDR Register Bit Definition
  */
#define GPIO_IDR_Pos                    (0)
#define GPIO_IDR                        (0xFFFFU << GPIO_IDR_DATA_Pos)          /*!< Port input data */

/**
  * @brief GPIO_IDR Register Bit Definition
  */
#define GPIO_IDR_IDR0_Pos               (0)
#define GPIO_IDR_IDR0                   (0x01U << GPIO_IDR_IDR0_Pos)            /*!< Portx Set bit 0 */
#define GPIO_IDR_IDR1_Pos               (1)
#define GPIO_IDR_IDR1                   (0x01U << GPIO_IDR_IDR1_Pos)            /*!< Portx Set bit 1 */
#define GPIO_IDR_IDR2_Pos               (2)
#define GPIO_IDR_IDR2                   (0x01U << GPIO_IDR_IDR2_Pos)            /*!< Portx Set bit 2 */
#define GPIO_IDR_IDR3_Pos               (3)
#define GPIO_IDR_IDR3                   (0x01U << GPIO_IDR_IDR3_Pos)            /*!< Portx Set bit 3 */
#define GPIO_IDR_IDR4_Pos               (4)
#define GPIO_IDR_IDR4                   (0x01U << GPIO_IDR_IDR4_Pos)            /*!< Portx Set bit 4 */
#define GPIO_IDR_IDR5_Pos               (5)
#define GPIO_IDR_IDR5                   (0x01U << GPIO_IDR_IDR5_Pos)            /*!< Portx Set bit 5 */
#define GPIO_IDR_IDR6_Pos               (6)
#define GPIO_IDR_IDR6                   (0x01U << GPIO_IDR_IDR6_Pos)            /*!< Portx Set bit 6 */
#define GPIO_IDR_IDR7_Pos               (7)
#define GPIO_IDR_IDR7                   (0x01U << GPIO_IDR_IDR7_Pos)            /*!< Portx Set bit 7 */
#define GPIO_IDR_IDR8_Pos               (8)
#define GPIO_IDR_IDR8                   (0x01U << GPIO_IDR_IDR8_Pos)            /*!< Portx Set bit 8 */
#define GPIO_IDR_IDR9_Pos               (9)
#define GPIO_IDR_IDR9                   (0x01U << GPIO_IDR_IDR9_Pos)            /*!< Portx Set bit 9 */
#define GPIO_IDR_IDR10_Pos              (10)
#define GPIO_IDR_IDR10                  (0x01U << GPIO_IDR_IDR10_Pos)           /*!< Portx Set bit 10 */
#define GPIO_IDR_IDR11_Pos              (11)
#define GPIO_IDR_IDR11                  (0x01U << GPIO_IDR_IDR11_Pos)           /*!< Portx Set bit 11 */
#define GPIO_IDR_IDR12_Pos              (12)
#define GPIO_IDR_IDR12                  (0x01U << GPIO_IDR_IDR12_Pos)           /*!< Portx Set bit 12 */
#define GPIO_IDR_IDR13_Pos              (13)
#define GPIO_IDR_IDR13                  (0x01U << GPIO_IDR_IDR13_Pos)           /*!< Portx Set bit 13 */
#define GPIO_IDR_IDR14_Pos              (14)
#define GPIO_IDR_IDR14                  (0x01U << GPIO_IDR_IDR14_Pos)           /*!< Portx Set bit 14 */
#define GPIO_IDR_IDR15_Pos              (15)
#define GPIO_IDR_IDR15                  (0x01U << GPIO_IDR_IDR15_Pos)           /*!< Portx Set bit 15 */

/**
  * @brief GPIO_ODR Register Bit Definition
  */
#define GPIO_ODR_DATA_Pos               (0)
#define GPIO_ODR_DATA                   (0xFFFF << GPIO_ODR_DATA_Pos)           /*!< Port output data */

/**
  * @brief GPIO_ODR Register Bit Definition
  */
#define GPIO_ODR_ODR0_Pos               (0)
#define GPIO_ODR_ODR0                   (0x01U << GPIO_ODR_ODR0_Pos)            /*!< Portx Set bit 0 */
#define GPIO_ODR_ODR1_Pos               (1)
#define GPIO_ODR_ODR1                   (0x01U << GPIO_ODR_ODR1_Pos)            /*!< Portx Set bit 1 */
#define GPIO_ODR_ODR2_Pos               (2)
#define GPIO_ODR_ODR2                   (0x01U << GPIO_ODR_ODR2_Pos)            /*!< Portx Set bit 2 */
#define GPIO_ODR_ODR3_Pos               (3)
#define GPIO_ODR_ODR3                   (0x01U << GPIO_ODR_ODR3_Pos)            /*!< Portx Set bit 3 */
#define GPIO_ODR_ODR4_Pos               (4)
#define GPIO_ODR_ODR4                   (0x01U << GPIO_ODR_ODR4_Pos)            /*!< Portx Set bit 4 */
#define GPIO_ODR_ODR5_Pos               (5)
#define GPIO_ODR_ODR5                   (0x01U << GPIO_ODR_ODR5_Pos)            /*!< Portx Set bit 5 */
#define GPIO_ODR_ODR6_Pos               (6)
#define GPIO_ODR_ODR6                   (0x01U << GPIO_ODR_ODR6_Pos)            /*!< Portx Set bit 6 */
#define GPIO_ODR_ODR7_Pos               (7)
#define GPIO_ODR_ODR7                   (0x01U << GPIO_ODR_ODR7_Pos)            /*!< Portx Set bit 7 */
#define GPIO_ODR_ODR8_Pos               (8)
#define GPIO_ODR_ODR8                   (0x01U << GPIO_ODR_ODR8_Pos)            /*!< Portx Set bit 8 */
#define GPIO_ODR_ODR9_Pos               (9)
#define GPIO_ODR_ODR9                   (0x01U << GPIO_ODR_ODR9_Pos)            /*!< Portx Set bit 9 */
#define GPIO_ODR_ODR10_Pos              (10)
#define GPIO_ODR_ODR10                  (0x01U << GPIO_ODR_ODR10_Pos)           /*!< Portx Set bit 10 */
#define GPIO_ODR_ODR11_Pos              (11)
#define GPIO_ODR_ODR11                  (0x01U << GPIO_ODR_ODR11_Pos)           /*!< Portx Set bit 11 */
#define GPIO_ODR_ODR12_Pos              (12)
#define GPIO_ODR_ODR12                  (0x01U << GPIO_ODR_ODR12_Pos)           /*!< Portx Set bit 12 */
#define GPIO_ODR_ODR13_Pos              (13)
#define GPIO_ODR_ODR13                  (0x01U << GPIO_ODR_ODR13_Pos)           /*!< Portx Set bit 13 */
#define GPIO_ODR_ODR14_Pos              (14)
#define GPIO_ODR_ODR14                  (0x01U << GPIO_ODR_ODR14_Pos)           /*!< Portx Set bit 14 */
#define GPIO_ODR_ODR15_Pos              (15)
#define GPIO_ODR_ODR15                  (0x01U << GPIO_ODR_ODR15_Pos)           /*!< Portx Set bit 15 */

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define GPIO_BSRR_BS_Pos                (0)
#define GPIO_BSRR_BS                    (0xFFFFU << GPIO_BSRR_BS_Pos)           /*!< Portx Reset */

/**
  * @brief GPIO_BSRR Register Bit Definition
  */
#define GPIO_BSRR_BS0_Pos               (0)
#define GPIO_BSRR_BS0                   (0x01U << GPIO_BSRR_BS0_Pos)            /*!< Portx Set bit 0 */
#define GPIO_BSRR_BS1_Pos               (1)
#define GPIO_BSRR_BS1                   (0x01U << GPIO_BSRR_BS1_Pos)            /*!< Portx Set bit 1 */
#define GPIO_BSRR_BS2_Pos               (2)
#define GPIO_BSRR_BS2                   (0x01U << GPIO_BSRR_BS2_Pos)            /*!< Portx Set bit 2 */
#define GPIO_BSRR_BS3_Pos               (3)
#define GPIO_BSRR_BS3                   (0x01U << GPIO_BSRR_BS3_Pos)            /*!< Portx Set bit 3 */
#define GPIO_BSRR_BS4_Pos               (4)
#define GPIO_BSRR_BS4                   (0x01U << GPIO_BSRR_BS4_Pos)            /*!< Portx Set bit 4 */
#define GPIO_BSRR_BS5_Pos               (5)
#define GPIO_BSRR_BS5                   (0x01U << GPIO_BSRR_BS5_Pos)            /*!< Portx Set bit 5 */
#define GPIO_BSRR_BS6_Pos               (6)
#define GPIO_BSRR_BS6                   (0x01U << GPIO_BSRR_BS6_Pos)            /*!< Portx Set bit 6 */
#define GPIO_BSRR_BS7_Pos               (7)
#define GPIO_BSRR_BS7                   (0x01U << GPIO_BSRR_BS7_Pos)            /*!< Portx Set bit 7 */
#define GPIO_BSRR_BS8_Pos               (8)
#define GPIO_BSRR_BS8                   (0x01U << GPIO_BSRR_BS8_Pos)            /*!< Portx Set bit 8 */
#define GPIO_BSRR_BS9_Pos               (9)
#define GPIO_BSRR_BS9                   (0x01U << GPIO_BSRR_BS9_Pos)            /*!< Portx Set bit 9 */
#define GPIO_BSRR_BS10_Pos              (10)
#define GPIO_BSRR_BS10                  (0x01U << GPIO_BSRR_BS10_Pos)           /*!< Portx Set bit 10 */
#define GPIO_BSRR_BS11_Pos              (11)
#define GPIO_BSRR_BS11                  (0x01U << GPIO_BSRR_BS11_Pos)           /*!< Portx Set bit 11 */
#define GPIO_BSRR_BS12_Pos              (12)
#define GPIO_BSRR_BS12                  (0x01U << GPIO_BSRR_BS12_Pos)           /*!< Portx Set bit 12 */
#define GPIO_BSRR_BS13_Pos              (13)
#define GPIO_BSRR_BS13                  (0x01U << GPIO_BSRR_BS13_Pos)           /*!< Portx Set bit 13 */
#define GPIO_BSRR_BS14_Pos              (14)
#define GPIO_BSRR_BS14                  (0x01U << GPIO_BSRR_BS14_Pos)           /*!< Portx Set bit 14 */
#define GPIO_BSRR_BS15_Pos              (15)
#define GPIO_BSRR_BS15                  (0x01U << GPIO_BSRR_BS15_Pos)           /*!< Portx Set bit 15 */

#define GPIO_BSRR_BR0_Pos               (16)
#define GPIO_BSRR_BR0                   (0x01U << GPIO_BSRR_BR0_Pos)            /*!< Portx Reset bit 0 */
#define GPIO_BSRR_BR1_Pos               (17)
#define GPIO_BSRR_BR1                   (0x01U << GPIO_BSRR_BR1_Pos)            /*!< Portx Reset bit 1 */
#define GPIO_BSRR_BR2_Pos               (18)
#define GPIO_BSRR_BR2                   (0x01U << GPIO_BSRR_BR2_Pos)            /*!< Portx Reset bit 2 */
#define GPIO_BSRR_BR3_Pos               (19)
#define GPIO_BSRR_BR3                   (0x01U << GPIO_BSRR_BR3_Pos)            /*!< Portx Reset bit 3 */
#define GPIO_BSRR_BR4_Pos               (20)
#define GPIO_BSRR_BR4                   (0x01U << GPIO_BSRR_BR4_Pos)            /*!< Portx Reset bit 4 */
#define GPIO_BSRR_BR5_Pos               (21)
#define GPIO_BSRR_BR5                   (0x01U << GPIO_BSRR_BR5_Pos)            /*!< Portx Reset bit 5 */
#define GPIO_BSRR_BR6_Pos               (22)
#define GPIO_BSRR_BR6                   (0x01U << GPIO_BSRR_BR6_Pos)            /*!< Portx Reset bit 6 */
#define GPIO_BSRR_BR7_Pos               (23)
#define GPIO_BSRR_BR7                   (0x01U << GPIO_BSRR_BR7_Pos)            /*!< Portx Reset bit 7 */
#define GPIO_BSRR_BR8_Pos               (24)
#define GPIO_BSRR_BR8                   (0x01U << GPIO_BSRR_BR8_Pos)            /*!< Portx Reset bit 8 */
#define GPIO_BSRR_BR9_Pos               (25)
#define GPIO_BSRR_BR9                   (0x01U << GPIO_BSRR_BR9_Pos)            /*!< Portx Reset bit 9 */
#define GPIO_BSRR_BR10_Pos              (26)
#define GPIO_BSRR_BR10                  (0x01U << GPIO_BSRR_BR10_Pos)           /*!< Portx Reset bit 10 */
#define GPIO_BSRR_BR11_Pos              (27)
#define GPIO_BSRR_BR11                  (0x01U << GPIO_BSRR_BR11_Pos)           /*!< Portx Reset bit 11 */
#define GPIO_BSRR_BR12_Pos              (28)
#define GPIO_BSRR_BR12                  (0x01U << GPIO_BSRR_BR12_Pos)           /*!< Portx Reset bit 12 */
#define GPIO_BSRR_BR13_Pos              (29)
#define GPIO_BSRR_BR13                  (0x01U << GPIO_BSRR_BR13_Pos)           /*!< Portx Reset bit 13 */
#define GPIO_BSRR_BR14_Pos              (30)
#define GPIO_BSRR_BR14                  (0x01U << GPIO_BSRR_BR14_Pos)           /*!< Portx Reset bit 14 */
#define GPIO_BSRR_BR15_Pos              (31)
#define GPIO_BSRR_BR15                  (0x01U << GPIO_BSRR_BR15_Pos)           /*!< Portx Reset bit 15 */

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define GPIO_BRR_BR_Pos                 (0)
#define GPIO_BRR_BR                     (0xFFFFU << GPIO_BRR_BR_Pos)            /*!< Portx Reset */

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define GPIO_BRR_BR0_Pos                (0)
#define GPIO_BRR_BR0                    (0x01U << GPIO_BRR_BR0_Pos)             /*!< Portx Set bit 0 */
#define GPIO_BRR_BR1_Pos                (1)
#define GPIO_BRR_BR1                    (0x01U << GPIO_BRR_BR1_Pos)             /*!< Portx Set bit 1 */
#define GPIO_BRR_BR2_Pos                (2)
#define GPIO_BRR_BR2                    (0x01U << GPIO_BRR_BR2_Pos)             /*!< Portx Set bit 2 */
#define GPIO_BRR_BR3_Pos                (3)
#define GPIO_BRR_BR3                    (0x01U << GPIO_BRR_BR3_Pos)             /*!< Portx Set bit 3 */
#define GPIO_BRR_BR4_Pos                (4)
#define GPIO_BRR_BR4                    (0x01U << GPIO_BRR_BR4_Pos)             /*!< Portx Set bit 4 */
#define GPIO_BRR_BR5_Pos                (5)
#define GPIO_BRR_BR5                    (0x01U << GPIO_BRR_BR5_Pos)             /*!< Portx Set bit 5 */
#define GPIO_BRR_BR6_Pos                (6)
#define GPIO_BRR_BR6                    (0x01U << GPIO_BRR_BR6_Pos)             /*!< Portx Set bit 6 */
#define GPIO_BRR_BR7_Pos                (7)
#define GPIO_BRR_BR7                    (0x01U << GPIO_BRR_BR7_Pos)             /*!< Portx Set bit 7 */
#define GPIO_BRR_BR8_Pos                (8)
#define GPIO_BRR_BR8                    (0x01U << GPIO_BRR_BR8_Pos)             /*!< Portx Set bit 8 */
#define GPIO_BRR_BR9_Pos                (9)
#define GPIO_BRR_BR9                    (0x01U << GPIO_BRR_BR9_Pos)             /*!< Portx Set bit 9 */
#define GPIO_BRR_BR10_Pos               (10)
#define GPIO_BRR_BR10                   (0x01U << GPIO_BRR_BR10_Pos)            /*!< Portx Set bit 10 */
#define GPIO_BRR_BR11_Pos               (11)
#define GPIO_BRR_BR11                   (0x01U << GPIO_BRR_BR11_Pos)            /*!< Portx Set bit 11 */
#define GPIO_BRR_BR12_Pos               (12)
#define GPIO_BRR_BR12                   (0x01U << GPIO_BRR_BR12_Pos)            /*!< Portx Set bit 12 */
#define GPIO_BRR_BR13_Pos               (13)
#define GPIO_BRR_BR13                   (0x01U << GPIO_BRR_BR13_Pos)            /*!< Portx Set bit 13 */
#define GPIO_BRR_BR14_Pos               (14)
#define GPIO_BRR_BR14                   (0x01U << GPIO_BRR_BR14_Pos)            /*!< Portx Set bit 14 */
#define GPIO_BRR_BR15_Pos               (15)
#define GPIO_BRR_BR15                   (0x01U << GPIO_BRR_BR15_Pos)            /*!< Portx Set bit 15 */

/**
  * @brief GPIO_LCKR Register Bit Definition
  */
#define GPIO_LCKR_LCK_Pos               (0)
#define GPIO_LCKR_LCK                   (0xFFFFU << GPIO_LCKR_LCK_Pos)          /*!< Portx Lock */
#define GPIO_LCKR_LCKK_Pos              (16)
#define GPIO_LCKR_LCKK                  (0x01U << GPIO_LCKR_LCKK_Pos)           /*!< Lock key */

/**
  * @brief GPIO_LCKR Register Bit Definition
  */
#define GPIO_LCKR_LCK0_Pos              (0)
#define GPIO_LCKR_LCK0                  (0x01U << GPIO_LCKR_LCK0_Pos)           /*!< Portx Set bit 0 */
#define GPIO_LCKR_LCK1_Pos              (1)
#define GPIO_LCKR_LCK1                  (0x01U << GPIO_LCKR_LCK1_Pos)           /*!< Portx Set bit 1 */
#define GPIO_LCKR_LCK2_Pos              (2)
#define GPIO_LCKR_LCK2                  (0x01U << GPIO_LCKR_LCK2_Pos)           /*!< Portx Set bit 2 */
#define GPIO_LCKR_LCK3_Pos              (3)
#define GPIO_LCKR_LCK3                  (0x01U << GPIO_LCKR_LCK3_Pos)           /*!< Portx Set bit 3 */
#define GPIO_LCKR_LCK4_Pos              (4)
#define GPIO_LCKR_LCK4                  (0x01U << GPIO_LCKR_LCK4_Pos)           /*!< Portx Set bit 4 */
#define GPIO_LCKR_LCK5_Pos              (5)
#define GPIO_LCKR_LCK5                  (0x01U << GPIO_LCKR_LCK5_Pos)           /*!< Portx Set bit 5 */
#define GPIO_LCKR_LCK6_Pos              (6)
#define GPIO_LCKR_LCK6                  (0x01U << GPIO_LCKR_LCK6_Pos)           /*!< Portx Set bit 6 */
#define GPIO_LCKR_LCK7_Pos              (7)
#define GPIO_LCKR_LCK7                  (0x01U << GPIO_LCKR_LCK7_Pos)           /*!< Portx Set bit 7 */
#define GPIO_LCKR_LCK8_Pos              (8)
#define GPIO_LCKR_LCK8                  (0x01U << GPIO_LCKR_LCK8_Pos)           /*!< Portx Set bit 8 */
#define GPIO_LCKR_LCK9_Pos              (9)
#define GPIO_LCKR_LCK9                  (0x01U << GPIO_LCKR_LCK9_Pos)           /*!< Portx Set bit 9 */
#define GPIO_LCKR_LCK10_Pos             (10)
#define GPIO_LCKR_LCK10                 (0x01U << GPIO_LCKR_LCK10_Pos)          /*!< Portx Set bit 10 */
#define GPIO_LCKR_LCK11_Pos             (11)
#define GPIO_LCKR_LCK11                 (0x01U << GPIO_LCKR_LCK11_Pos)          /*!< Portx Set bit 11 */
#define GPIO_LCKR_LCK12_Pos             (12)
#define GPIO_LCKR_LCK12                 (0x01U << GPIO_LCKR_LCK12_Pos)          /*!< Portx Set bit 12 */
#define GPIO_LCKR_LCK13_Pos             (13)
#define GPIO_LCKR_LCK13                 (0x01U << GPIO_LCKR_LCK13_Pos)          /*!< Portx Set bit 13 */
#define GPIO_LCKR_LCK14_Pos             (14)
#define GPIO_LCKR_LCK14                 (0x01U << GPIO_LCKR_LCK14_Pos)          /*!< Portx Set bit 14 */
#define GPIO_LCKR_LCK15_Pos             (15)
#define GPIO_LCKR_LCK15                 (0x01U << GPIO_LCKR_LCK15_Pos)          /*!< Portx Set bit 15 */

/**
  * @brief GPIO_DCR Register Bit Definition
  */
#define GPIO_DCR_PX0_Pos                (0)
#define GPIO_DCR_PX0                    (0x03U << GPIO_DCR_PX0_Pos)             /*!< PX0[1:0] bits (pinx configuration bits, pin 0) */
#define GPIO_DCR_PX0_MODE0              (0x00U << GPIO_DCR_PX0_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX0_MODE1              (0x01U << GPIO_DCR_PX0_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX0_MODE2              (0x02U << GPIO_DCR_PX0_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX0_MODE3              (0x03U << GPIO_DCR_PX0_Pos)             /*!< Mode = 3 */
#define GPIO_DCR_PX1_Pos                (2)
#define GPIO_DCR_PX1                    (0x03U << GPIO_DCR_PX1_Pos)             /*!< PX1[1:0] bits (pinx configuration bits, pin 1) */
#define GPIO_DCR_PX1_MODE0              (0x00U << GPIO_DCR_PX1_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX1_MODE1              (0x01U << GPIO_DCR_PX1_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX1_MODE2              (0x02U << GPIO_DCR_PX1_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX1_MODE3              (0x03U << GPIO_DCR_PX1_Pos)             /*!< Mode = 3 */
#define GPIO_DCR_PX2_Pos                (4)
#define GPIO_DCR_PX2                    (0x03U << GPIO_DCR_PX2_Pos)             /*!< PX2[1:0] bits (pinx configuration bits, pin 2) */
#define GPIO_DCR_PX2_MODE0              (0x00U << GPIO_DCR_PX2_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX2_MODE1              (0x01U << GPIO_DCR_PX2_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX2_MODE2              (0x02U << GPIO_DCR_PX2_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX2_MODE3              (0x03U << GPIO_DCR_PX2_Pos)             /*!< Mode = 3 */
#define GPIO_DCR_PX3_Pos                (6)
#define GPIO_DCR_PX3                    (0x03U << GPIO_DCR_PX3_Pos)             /*!< PX3[1:0] bits (pinx configuration bits, pin 3) */
#define GPIO_DCR_PX3_MODE0              (0x00U << GPIO_DCR_PX3_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX3_MODE1              (0x01U << GPIO_DCR_PX3_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX3_MODE2              (0x02U << GPIO_DCR_PX3_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX3_MODE3              (0x03U << GPIO_DCR_PX3_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX4_Pos                (8)
#define GPIO_DCR_PX4                    (0x03U << GPIO_DCR_PX4_Pos)             /*!< PX4[1:0] bits (pinx configuration bits, pin 4) */
#define GPIO_DCR_PX4_MODE0              (0x00U << GPIO_DCR_PX4_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX4_MODE1              (0x01U << GPIO_DCR_PX4_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX4_MODE2              (0x02U << GPIO_DCR_PX4_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX4_MODE3              (0x03U << GPIO_DCR_PX4_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX5_Pos                (10)
#define GPIO_DCR_PX5                    (0x03U << GPIO_DCR_PX5_Pos)             /*!< PX5[1:0] bits (pinx configuration bits, pin 5) */
#define GPIO_DCR_PX5_MODE0              (0x00U << GPIO_DCR_PX5_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX5_MODE1              (0x01U << GPIO_DCR_PX5_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX5_MODE2              (0x02U << GPIO_DCR_PX5_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX5_MODE3              (0x03U << GPIO_DCR_PX5_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX6_Pos                (12)
#define GPIO_DCR_PX6                    (0x03U << GPIO_DCR_PX6_Pos)             /*!< PX6[1:0] bits (pinx configuration bits, pin 6) */
#define GPIO_DCR_PX6_MODE0              (0x00U << GPIO_DCR_PX6_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX6_MODE1              (0x01U << GPIO_DCR_PX6_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX6_MODE2              (0x02U << GPIO_DCR_PX6_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX6_MODE3              (0x03U << GPIO_DCR_PX6_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX7_Pos                (14)
#define GPIO_DCR_PX7                    (0x03U << GPIO_DCR_PX7_Pos)             /*!< PX7[1:0] bits (pinx configuration bits, pin 7) */
#define GPIO_DCR_PX7_MODE0              (0x00U << GPIO_DCR_PX7_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX7_MODE1              (0x01U << GPIO_DCR_PX7_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX7_MODE2              (0x02U << GPIO_DCR_PX7_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX7_MODE3              (0x03U << GPIO_DCR_PX7_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX8_Pos                (16)
#define GPIO_DCR_PX8                    (0x03U << GPIO_DCR_PX8_Pos)             /*!< PX8[1:0] bits (pinx configuration bits, pin 8) */
#define GPIO_DCR_PX8_MODE0              (0x00U << GPIO_DCR_PX8_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX8_MODE1              (0x01U << GPIO_DCR_PX8_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX8_MODE2              (0x02U << GPIO_DCR_PX8_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX8_MODE3              (0x03U << GPIO_DCR_PX8_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX9_Pos                (18)
#define GPIO_DCR_PX9                    (0x03U << GPIO_DCR_PX9_Pos)             /*!< PX9[1:0] bits (pinx configuration bits, pin 9) */
#define GPIO_DCR_PX9_MODE0              (0x00U << GPIO_DCR_PX9_Pos)             /*!< Mode = 0 */
#define GPIO_DCR_PX9_MODE1              (0x01U << GPIO_DCR_PX9_Pos)             /*!< Mode = 1 */
#define GPIO_DCR_PX9_MODE2              (0x02U << GPIO_DCR_PX9_Pos)             /*!< Mode = 2 */
#define GPIO_DCR_PX9_MODE3              (0x03U << GPIO_DCR_PX9_Pos)             /*!< Mode = 3 */

#define GPIO_DCR_PX10_Pos               (20)
#define GPIO_DCR_PX10                   (0x03U << GPIO_DCR_PX10_Pos)            /*!< PX10[1:0] bits (pinx configuration bits, pin 10) */
#define GPIO_DCR_PX10_MODE0             (0x00U << GPIO_DCR_PX10_Pos)            /*!< Mode = 0 */
#define GPIO_DCR_PX10_MODE1             (0x01U << GPIO_DCR_PX10_Pos)            /*!< Mode = 1 */
#define GPIO_DCR_PX10_MODE2             (0x02U << GPIO_DCR_PX10_Pos)            /*!< Mode = 2 */
#define GPIO_DCR_PX10_MODE3             (0x03U << GPIO_DCR_PX10_Pos)            /*!< Mode = 3 */

#define GPIO_DCR_PX11_Pos               (22)
#define GPIO_DCR_PX11                   (0x03U << GPIO_DCR_PX11_Pos)            /*!< PX11[1:0] bits (pinx configuration bits, pin 11) */
#define GPIO_DCR_PX11_MODE0             (0x00U << GPIO_DCR_PX11_Pos)            /*!< Mode = 0 */
#define GPIO_DCR_PX11_MODE1             (0x01U << GPIO_DCR_PX11_Pos)            /*!< Mode = 1 */
#define GPIO_DCR_PX11_MODE2             (0x02U << GPIO_DCR_PX11_Pos)            /*!< Mode = 2 */
#define GPIO_DCR_PX11_MODE3             (0x03U << GPIO_DCR_PX11_Pos)            /*!< Mode = 3 */
#define GPIO_DCR_PX12_Pos               (24)
#define GPIO_DCR_PX12                   (0x03U << GPIO_DCR_PX12_Pos)            /*!< PX12[1:0] bits (pinx configuration bits, pin 12) */
#define GPIO_DCR_PX12_MODE0             (0x00U << GPIO_DCR_PX12_Pos)            /*!< Mode = 0 */
#define GPIO_DCR_PX12_MODE1             (0x01U << GPIO_DCR_PX12_Pos)            /*!< Mode = 1 */
#define GPIO_DCR_PX12_MODE2             (0x02U << GPIO_DCR_PX12_Pos)            /*!< Mode = 2 */
#define GPIO_DCR_PX12_MODE3             (0x03U << GPIO_DCR_PX12_Pos)            /*!< Mode = 3 */
#define GPIO_DCR_PX13_Pos               (26)
#define GPIO_DCR_PX13                   (0x03U << GPIO_DCR_PX13_Pos)            /*!< PX13[1:0] bits (pinx configuration bits, pin 13) */
#define GPIO_DCR_PX13_MODE0             (0x00U << GPIO_DCR_PX13_Pos)            /*!< Mode = 0 */
#define GPIO_DCR_PX13_MODE1             (0x01U << GPIO_DCR_PX13_Pos)            /*!< Mode = 1 */
#define GPIO_DCR_PX13_MODE2             (0x02U << GPIO_DCR_PX13_Pos)            /*!< Mode = 2 */
#define GPIO_DCR_PX13_MODE3             (0x03U << GPIO_DCR_PX13_Pos)            /*!< Mode = 3 */

#define GPIO_DCR_PX14_Pos               (28)
#define GPIO_DCR_PX14                   (0x03U << GPIO_DCR_PX14_Pos)            /*!< PX14[1:0] bits (pinx configuration bits, pin 14) */
#define GPIO_DCR_PX14_MODE0             (0x00U << GPIO_DCR_PX14_Pos)            /*!< Mode = 0 */
#define GPIO_DCR_PX14_MODE1             (0x01U << GPIO_DCR_PX14_Pos)            /*!< Mode = 1 */
#define GPIO_DCR_PX14_MODE2             (0x02U << GPIO_DCR_PX14_Pos)            /*!< Mode = 2 */
#define GPIO_DCR_PX14_MODE3             (0x03U << GPIO_DCR_PX14_Pos)            /*!< Mode = 3 */
#define GPIO_DCR_PX15_Pos               (30)
#define GPIO_DCR_PX15                   (0x03U << GPIO_DCR_PX15_Pos)            /*!< PX15[1:0] bits (pinx configuration bits, pin 15) */
#define GPIO_DCR_PX15_MODE0             (0x00U << GPIO_DCR_PX15_Pos)            /*!< Mode = 0 */
#define GPIO_DCR_PX15_MODE1             (0x01U << GPIO_DCR_PX15_Pos)            /*!< Mode = 1 */
#define GPIO_DCR_PX15_MODE2             (0x02U << GPIO_DCR_PX15_Pos)            /*!< Mode = 2 */
#define GPIO_DCR_PX15_MODE3             (0x03U << GPIO_DCR_PX15_Pos)            /*!< Mode = 3 */

/**
  * @brief GPIO_AFRL Register Bit Definition
  */
#define GPIO_AFRL_AFR0_Pos              (0)
#define GPIO_AFRL_AFR0                  (0x0FU << GPIO_AFRL_AFR0_Pos)           /*!< Multiplexing function selection for bit 0 of portx */
#define GPIO_AFRL_AFR1_Pos              (4)
#define GPIO_AFRL_AFR1                  (0x0FU << GPIO_AFRL_AFR1_Pos)           /*!< Multiplexing function selection for bit 1 of portx */
#define GPIO_AFRL_AFR2_Pos              (8)
#define GPIO_AFRL_AFR2                  (0x0FU << GPIO_AFRL_AFR2_Pos)           /*!< Multiplexing function selection for bit 2 of portx */
#define GPIO_AFRL_AFR3_Pos              (12)
#define GPIO_AFRL_AFR3                  (0x0FU << GPIO_AFRL_AFR3_Pos)           /*!< Multiplexing function selection for bit 3 of portx */
#define GPIO_AFRL_AFR4_Pos              (16)
#define GPIO_AFRL_AFR4                  (0x0FU << GPIO_AFRL_AFR4_Pos)           /*!< Multiplexing function selection for bit 4 of portx */
#define GPIO_AFRL_AFR5_Pos              (20)
#define GPIO_AFRL_AFR5                  (0x0FU << GPIO_AFRL_AFR5_Pos)           /*!< Multiplexing function selection for bit 5 of portx */
#define GPIO_AFRL_AFR6_Pos              (24)
#define GPIO_AFRL_AFR6                  (0x0FU << GPIO_AFRL_AFR6_Pos)           /*!< Multiplexing function selection for bit 6 of portx */
#define GPIO_AFRL_AFR7_Pos              (28)
#define GPIO_AFRL_AFR7                  (0x0FU << GPIO_AFRL_AFR7_Pos)           /*!< Multiplexing function selection for bit 7 of portx */

/**
  * @brief GPIO_AFRH Register Bit Definition
  */
#define GPIO_AFRH_AFR8_Pos              (0)
#define GPIO_AFRH_AFR8                  (0x0FU << GPIO_AFRH_AFR8_Pos)           /*!< Multiplexing function selection for bit 8 of portx */
#define GPIO_AFRH_AFR9_Pos              (4)
#define GPIO_AFRH_AFR9                  (0x0FU << GPIO_AFRH_AFR9_Pos)           /*!< Multiplexing function selection for bit 9 of portx */
#define GPIO_AFRH_AFR10_Pos             (8)
#define GPIO_AFRH_AFR10                 (0x0FU << GPIO_AFRH_AFR10_Pos)          /*!< Multiplexing function selection for bit 10 of portx */
#define GPIO_AFRH_AFR11_Pos             (12)
#define GPIO_AFRH_AFR11                 (0x0FU << GPIO_AFRH_AFR11_Pos)          /*!< Multiplexing function selection for bit 11 of portx */
#define GPIO_AFRH_AFR12_Pos             (16)
#define GPIO_AFRH_AFR12                 (0x0FU << GPIO_AFRH_AFR12_Pos)          /*!< Multiplexing function selection for bit 12 of portx */
#define GPIO_AFRH_AFR13_Pos             (20)
#define GPIO_AFRH_AFR13                 (0x0FU << GPIO_AFRH_AFR13_Pos)          /*!< Multiplexing function selection for bit 13 of portx */
#define GPIO_AFRH_AFR14_Pos             (24)
#define GPIO_AFRH_AFR14                 (0x0FU << GPIO_AFRH_AFR14_Pos)          /*!< Multiplexing function selection for bit 14 of portx */
#define GPIO_AFRH_AFR15_Pos             (28)
#define GPIO_AFRH_AFR15                 (0x0FU << GPIO_AFRH_AFR15_Pos)          /*!< Multiplexing function selection for bit 15 of portx */
#define GPIO_AF_MODEMASK                (0x0FU)                                 /*!< Mode = 0 */
#define GPIO_AF_MODE0                   (0x00U)                                 /*!< Mode = 0 */
#define GPIO_AF_MODE1                   (0x01U)                                 /*!< Mode = 1 */
#define GPIO_AF_MODE2                   (0x02U)                                 /*!< Mode = 2 */
#define GPIO_AF_MODE3                   (0x03U)                                 /*!< Mode = 3 */
#define GPIO_AF_MODE4                   (0x04U)                                 /*!< Mode = 4 */
#define GPIO_AF_MODE5                   (0x05U)                                 /*!< Mode = 5 */
#define GPIO_AF_MODE6                   (0x06U)                                 /*!< Mode = 6 */
#define GPIO_AF_MODE7                   (0x07U)                                 /*!< Mode = 7 */
#define GPIO_AF_MODE8                   (0x08U)                                 /*!< Mode = 8 */
#define GPIO_AF_MODE9                   (0x09U)                                 /*!< Mode = 9 */
#define GPIO_AF_MODE10                  (0x0AU)                                 /*!< Mode = 10 */
#define GPIO_AF_MODE11                  (0x0BU)                                 /*!< Mode = 11 */
#define GPIO_AF_MODE12                  (0x0CU)                                 /*!< Mode = 12 */
#define GPIO_AF_MODE13                  (0x0DU)                                 /*!< Mode = 13 */
#define GPIO_AF_MODE14                  (0x0EU)                                 /*!< Mode = 14 */
#define GPIO_AF_MODE15                  (0x0FU)                                 /*!< Mode = 15 */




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
/* Note: Changed for MikroE implementation: reg_i2c.h inlined. */
/*
 *******************************************************************************
    @file     reg_i2c.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_I2C_H
#define __REG_I2C_H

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



/* IP_I2C_DesignSpec_V1.0 */
/* SuoPengfei  2022/11/22 */


/**
  * @brief I2C Base Address Definition
  */
#define I2C1_BASE                       (APB1PERIPH_BASE + 0x5400)              /*!< Base Address: 0x40005400 */

/**
  * @brief I2C Register Structure Definition
  */
typedef struct {
    __IO uint32_t CR;                                                           /*!< Control Register                               offset: 0x00 */
    __IO uint32_t TAR;                                                          /*!< Target Address Register                        offset: 0x04 */
    __IO uint32_t SAR;                                                          /*!< Slave Address Register                         offset: 0x08 */
    __IO uint32_t RESERVED0x0C;                                                 /*!< Reserved Register                              offset: 0x0C */
    __IO uint32_t DR;                                                           /*!< Data Command Register                          offset: 0x10 */
    __IO uint32_t SSHR;                                                         /*!< SCL High Period Count for Std. Speed Register  offset: 0x14 */
    __IO uint32_t SSLR;                                                         /*!< SCL Low Period Count for Std. Speed Register   offset: 0x18 */
    __IO uint32_t FSHR;                                                         /*!< SCL High Period Count for Fast Speed Register  offset: 0x1C */
    __IO uint32_t FSLR;                                                         /*!< SCL Low Period Count for Fast Speed Register   offset: 0x20 */
    __IO uint32_t RESERVED0x24[2];                                              /*!< Reserved Register                              offset: 0x24~0x28 */
    __IO uint32_t ISR;                                                          /*!< Interrupt Status Register                      offset: 0x2C */
    __IO uint32_t IMR;                                                          /*!< Interrupt Mask Register                        offset: 0x30 */
    __IO uint32_t RAWISR;                                                       /*!< RAW Interrupt Status Register                  offset: 0x34 */
    __IO uint32_t RXTLR;                                                        /*!< Receive FIFO Threshold Level Register          offset: 0x38 */
    __IO uint32_t TXTLR;                                                        /*!< Transmit FIFO Threshold Level Register         offset: 0x3C */
    __IO uint32_t ICR;                                                          /*!< Clear All Interrupt Register                   offset: 0x40 */
    __IO uint32_t RX_UNDER;                                                     /*!< Clear RX_UNDER Interrupt Register              offset: 0x44 */
    __IO uint32_t RX_OVER;                                                      /*!< Clear RX_OVER Interrupt Register               offset: 0x48 */
    __IO uint32_t TX_OVER;                                                      /*!< Clear TX_OVER Interrupt Register               offset: 0x4C */
    __IO uint32_t RD_REQ;                                                       /*!< Clear RD_REQ Interrupt Register                offset: 0x50 */
    __IO uint32_t TX_ABRT;                                                      /*!< Clear TX_ABRT Interrupt Register               offset: 0x54 */
    __IO uint32_t RX_DONE;                                                      /*!< Clear RX_DONE Interrupt Register               offset: 0x58 */
    __IO uint32_t ACTIV;                                                        /*!< Clear ACTIVITY Interrupt Register              offset: 0x5C */
    __IO uint32_t STOP;                                                         /*!< Clear STOP_DET Interrupt Register              offset: 0x60 */
    __IO uint32_t START;                                                        /*!< Clear START_DET Interrupt Register             offset: 0x64 */
    __IO uint32_t GC;                                                           /*!< Clear GEN_CALL Interrupt Register              offset: 0x68 */
    __IO uint32_t ENR;                                                          /*!< Enable Register                                offset: 0x6C */
    __IO uint32_t SR;                                                           /*!< Status Register                                offset: 0x70 */
    __IO uint32_t TXFLR;                                                        /*!< Transmit FIFO Level Register                   offset: 0x74 */
    __IO uint32_t RXFLR;                                                        /*!< Receive FIFO Level Register                    offset: 0x78 */
    __IO uint32_t HOLD;                                                         /*!< SDA Hold Time Register                         offset: 0x7C */
    __IO uint32_t RESERVED0x80[2];                                              /*!< Reserved Register                              offset: 0x80~0x84 */
    __IO uint32_t DMA;                                                          /*!< DMA Control Register                           offset: 0x88 */
    __IO uint32_t RESERVED0x8C[2];                                              /*!< Reserved Register                              offset: 0x8C */
    __IO uint32_t SETUP;                                                        /*!< SDA Setup Time Register                        offset: 0x94 */
    __IO uint32_t GCR;                                                          /*!< ACK General Call Register                      offset: 0x98 */
    __IO uint32_t RESERVED0x9C[5];                                              /*!< Reserved Register                              offset: 0x9C~0xAC */
    __IO uint32_t SLVMASK;                                                      /*!< I2C Slave Mode Mask Register                   offset: 0xB0 */
    __IO uint32_t SLVRCVADDR;                                                   /*!< I2C Slave Mode Address Register                offset: 0xB4 */
} I2C_TypeDef;


/**
  * @brief I2C type pointer Definition
  */
#define I2C1                            ((I2C_TypeDef*)I2C1_BASE)

/**
  * @brief I2C_CR Register Bit Definition
  */
#define I2C_CR_MASTER_Pos               (0)
#define I2C_CR_MASTER                   (0x01U << I2C_CR_MASTER_Pos)            /*!< I2C master mode enable */
#define I2C_CR_SPEED_Pos                (1)
#define I2C_CR_SPEED                    (0x03U << I2C_CR_SPEED_Pos)             /*!< I2C speed mode */
#define I2C_CR_SPEED_STD                (0x01U << I2C_CR_SPEED_Pos)             /*!< I2C standard speed mode */
#define I2C_CR_SPEED_FAST               (0x02U << I2C_CR_SPEED_Pos)             /*!< I2C fast speed mode */
#define I2C_CR_SLAVE10_Pos              (3)
#define I2C_CR_SLAVE10                  (0x01U << I2C_CR_SLAVE10_Pos)           /*!< I2C slave mode responds to 10-bit address */
#define I2C_CR_MASTER10_Pos             (4)
#define I2C_CR_MASTER10                 (0x01U << I2C_CR_MASTER10_Pos)          /*!< I2C master mode responds to 10-bit address */
#define I2C_CR_REPEN_Pos                (5)
#define I2C_CR_REPEN                    (0x01U << I2C_CR_REPEN_Pos)             /*!< Enable send RESTART */
#define I2C_CR_DISSLAVE_Pos             (6)
#define I2C_CR_DISSLAVE                 (0x01U << I2C_CR_DISSLAVE_Pos)          /*!< I2C slave mode disable */
#define I2C_CR_STOPINT_Pos              (7)
#define I2C_CR_STOPINT                  (0x01U << I2C_CR_STOPINT_Pos)           /*!< Generate STOP interrupt in slave mode */
#define I2C_CR_EMPINT_Pos               (8)
#define I2C_CR_EMPINT                   (0x01U << I2C_CR_EMPINT_Pos)            /*!< I2C TX_EMPTY interrupt */

#define I2C_CR_STOP_Pos                 (9)
#define I2C_CR_STOP                     (0x01U << I2C_CR_STOP_Pos)              /*!< STOP signal enable */
#define I2C_CR_RESTART_Pos              (10)
#define I2C_CR_RESTART                  (0x01U << I2C_CR_RESTART_Pos)           /*!< RESTART signal enable */
#define I2C_CR_SLV_TX_ABRT_DIS_Pos      (11)
#define I2C_CR_SLV_TX_ABRT_DIS          (0x01U << I2C_CR_SLV_TX_ABRT_DIS_Pos)   /*!< Prohibit clearing TXFIFO after receiving RD_REQ signal */
#define I2C_CR_PAD_SEL_Pos              (12)
#define I2C_CR_PAD_SEL                  (0x01U << I2C_CR_PAD_SEL_Pos)           /*!< pad0 select sda;pad1 select scl */

/**
  * @brief I2C_TAR Register Bit Definition
  */
#define I2C_TAR_ADDR_Pos                (0)
#define I2C_TAR_ADDR                    (0x03FFU << I2C_TAR_ADDR_Pos)           /*!< Target address for master mode */
#define I2C_TAR_GC_Pos                  (10)
#define I2C_TAR_GC                      (0x01U << I2C_TAR_GC_Pos)               /*!< General Call or START byte */
#define I2C_TAR_SPECIAL_Pos             (11)
#define I2C_TAR_SPECIAL                 (0x01U << I2C_TAR_SPECIAL_Pos)          /*!< Special command enable like General Call or START byte */

/**
  * @brief I2C_SAR Register Bit Definition
  */
#define I2C_SAR_ADDR_Pos                (0)
#define I2C_SAR_ADDR                    (0x03FFU << I2C_SAR_ADDR_Pos)           /*!< Slave address */

/**
  * @brief I2C_DR Register Bit Definition
  */
#define I2C_DR_DAT_Pos                  (0)
#define I2C_DR_DAT                      (0xFFU << I2C_DR_DAT_Pos)               /*!< The data to be transmitted or received */
#define I2C_DR_CMD_Pos                  (8)
#define I2C_DR_CMD                      (0x01U << I2C_DR_CMD_Pos)               /*!< Read or write command */

/**
 * @brief I2C_SSHR Register Bit Definition
 */
#define I2C_SSHR_CNT_Pos                (0)
#define I2C_SSHR_CNT                    (0xFFFFU << I2C_SSHR_CNT_Pos)           /*!< SCL clock high period count for standard speed */

/**
  * @brief I2C_SSLR Register Bit Definition
  */
#define I2C_SSLR_CNT_Pos                (0)
#define I2C_SSLR_CNT                    (0xFFFFU << I2C_SSLR_CNT_Pos)           /*!< SCL clock low period count for standard speed */

/**
  * @brief I2C_FSHR Register Bit Definition
  */
#define I2C_FSHR_CNT_Pos                (0)
#define I2C_FSHR_CNT                    (0xFFFFU << I2C_FSHR_CNT_Pos)           /*!< SCL clock high period count for fast speed */

/**
  * @brief I2C_FSLR Register Bit Definition
  */
#define I2C_FSLR_CNT_Pos                (0)
#define I2C_FSLR_CNT                    (0xFFFFU << I2C_FSLR_CNT_Pos)           /*!< SCL clock low period count for fast speed */

/**
  * @brief I2C_ISR Register Bit Definition
  */
#define I2C_ISR_RX_UNDER_Pos            (0)
#define I2C_ISR_RX_UNDER                (0x01U << I2C_ISR_RX_UNDER_Pos)         /*!< RX_UNDER interrupt status */
#define I2C_ISR_RX_OVER_Pos             (1)
#define I2C_ISR_RX_OVER                 (0x01U << I2C_ISR_RX_OVER_Pos)          /*!< RX_OVER interrupt status */
#define I2C_ISR_RX_FULL_Pos             (2)
#define I2C_ISR_RX_FULL                 (0x01U << I2C_ISR_RX_FULL_Pos)          /*!< RX_FULL interrupt status */
#define I2C_ISR_TX_OVER_Pos             (3)
#define I2C_ISR_TX_OVER                 (0x01U << I2C_ISR_TX_OVER_Pos)          /*!< TX_OVER interrupt status */
#define I2C_ISR_TX_EMPTY_Pos            (4)
#define I2C_ISR_TX_EMPTY                (0x01U << I2C_ISR_TX_EMPTY_Pos)         /*!< TX_EMPTY interrupt status */
#define I2C_ISR_RD_REQ_Pos              (5)
#define I2C_ISR_RD_REQ                  (0x01U << I2C_ISR_RD_REQ_Pos)           /*!< RD_REQ interrupt status */
#define I2C_ISR_TX_ABRT_Pos             (6)
#define I2C_ISR_TX_ABRT                 (0x01U << I2C_ISR_TX_ABRT_Pos)          /*!< TX_ABRT interrupt status */
#define I2C_ISR_RX_DONE_Pos             (7)
#define I2C_ISR_RX_DONE                 (0x01U << I2C_ISR_RX_DONE_Pos)          /*!< RX_DONE interrupt status */
#define I2C_ISR_ACTIV_Pos               (8)
#define I2C_ISR_ACTIV                   (0x01U << I2C_ISR_ACTIV_Pos)            /*!< ACTIVITY interrupt status */
#define I2C_ISR_STOP_Pos                (9)
#define I2C_ISR_STOP                    (0x01U << I2C_ISR_STOP_Pos)             /*!< STOP_DET interrupt status */
#define I2C_ISR_START_Pos               (10)
#define I2C_ISR_START                   (0x01U << I2C_ISR_START_Pos)            /*!< START_DET interrupt status */
#define I2C_ISR_GC_Pos                  (11)
#define I2C_ISR_GC                      (0x01U << I2C_ISR_GC_Pos)               /*!< GEN_CALL interrupt status */

/**
  * @brief I2C_IMR Register Bit Definition
  */
#define I2C_IMR_RX_UNDER_Pos            (0)
#define I2C_IMR_RX_UNDER                (0x01U << I2C_IMR_RX_UNDER_Pos)         /*!< RX_UNDER interrupt mask */
#define I2C_IMR_RX_OVER_Pos             (1)
#define I2C_IMR_RX_OVER                 (0x01U << I2C_IMR_RX_OVER_Pos)          /*!< RX_OVER interrupt mask */
#define I2C_IMR_RX_FULL_Pos             (2)
#define I2C_IMR_RX_FULL                 (0x01U << I2C_IMR_RX_FULL_Pos)          /*!< RX_FULL interrupt mask */
#define I2C_IMR_TX_OVER_Pos             (3)
#define I2C_IMR_TX_OVER                 (0x01U << I2C_IMR_TX_OVER_Pos)          /*!< TX_OVER interrupt mask */
#define I2C_IMR_TX_EMPTY_Pos            (4)
#define I2C_IMR_TX_EMPTY                (0x01U << I2C_IMR_TX_EMPTY_Pos)         /*!< TX_EMPTY interrupt mask */
#define I2C_IMR_RD_REQ_Pos              (5)
#define I2C_IMR_RD_REQ                  (0x01U << I2C_IMR_RD_REQ_Pos)           /*!< RD_REQ interrupt mask */
#define I2C_IMR_TX_ABRT_Pos             (6)
#define I2C_IMR_TX_ABRT                 (0x01U << I2C_IMR_TX_ABRT_Pos)          /*!< TX_ABRT interrupt mask */
#define I2C_IMR_RX_DONE_Pos             (7)
#define I2C_IMR_RX_DONE                 (0x01U << I2C_IMR_RX_DONE_Pos)          /*!< RX_DONE interrupt mask */

#define I2C_IMR_ACTIV_Pos               (8)
#define I2C_IMR_ACTIV                   (0x01U << I2C_IMR_ACTIV_Pos)            /*!< ACTIVITY interrupt status */
#define I2C_IMR_STOP_Pos                (9)
#define I2C_IMR_STOP                    (0x01U << I2C_IMR_STOP_Pos)             /*!< STOP_DET interrupt status */
#define I2C_IMR_START_Pos               (10)
#define I2C_IMR_START                   (0x01U << I2C_IMR_START_Pos)            /*!< START_DET interrupt status */
#define I2C_IMR_GC_Pos                  (11)
#define I2C_IMR_GC                      (0x01U << I2C_IMR_GC_Pos)               /*!< GEN_CALL interrupt status */

/**
  * @brief I2C_RAWISR Register Bit Definition
  */
#define I2C_RAWISR_RX_UNDER_Pos         (0)
#define I2C_RAWISR_RX_UNDER             (0x01U << I2C_RAWISR_RX_UNDER_Pos)      /*!< RX_UNDER raw interrupt status */
#define I2C_RAWISR_RX_OVER_Pos          (1)
#define I2C_RAWISR_RX_OVER              (0x01U << I2C_RAWISR_RX_OVER_Pos)       /*!< RX_OVER raw interrupt status */
#define I2C_RAWISR_RX_FULL_Pos          (2)
#define I2C_RAWISR_RX_FULL              (0x01U << I2C_RAWISR_RX_FULL_Pos)       /*!< RX_FULL raw interrupt status */
#define I2C_RAWISR_TX_OVER_Pos          (3)
#define I2C_RAWISR_TX_OVER              (0x01U << I2C_RAWISR_TX_OVER_Pos)       /*!< TX_OVER raw interrupt status */
#define I2C_RAWISR_TX_EMPTY_Pos         (4)
#define I2C_RAWISR_TX_EMPTY             (0x01U << I2C_RAWISR_TX_EMPTY_Pos)      /*!< TX_EMPTY raw interrupt status */
#define I2C_RAWISR_RD_REQ_Pos           (5)
#define I2C_RAWISR_RD_REQ               (0x01U << I2C_RAWISR_RD_REQ_Pos)        /*!< RD_REQ raw interrupt status */
#define I2C_RAWISR_TX_ABRT_Pos          (6)
#define I2C_RAWISR_TX_ABRT              (0x01U << I2C_RAWISR_TX_ABRT_Pos)       /*!< TX_ABRT raw interrupt status */
#define I2C_RAWISR_RX_DONE_Pos          (7)
#define I2C_RAWISR_RX_DONE              (0x01U << I2C_RAWISR_RX_DONE_Pos)       /*!< RX_DONE raw interrupt status */

#define I2C_RAWISR_ACTIV_Pos            (8)
#define I2C_RAWISR_ACTIV                (0x01U << I2C_RAWISR_ACTIV_Pos)         /*!< ACTIVITY interrupt status */
#define I2C_RAWISR_STOP_Pos             (9)
#define I2C_RAWISR_STOP                 (0x01U << I2C_RAWISR_STOP_Pos)          /*!< STOP_DET interrupt status */
#define I2C_RAWISR_START_Pos            (10)
#define I2C_RAWISR_START                (0x01U << I2C_RAWISR_START_Pos)         /*!< START_DET interrupt status */
#define I2C_RAWISR_GC_Pos               (11)
#define I2C_RAWISR_GC                   (0x01U << I2C_RAWISR_GC_Pos)            /*!< GEN_CALL interrupt status */

/**
  * @brief I2C_RXTLR Register Bit Definition
  */
#define I2C_RXTLR_TL_Pos                (0)
#define I2C_RXTLR_TL                    (0xFFU << I2C_RXTLR_TL_Pos)             /*!< Receive FIFO threshold level */

/**
  * @brief I2C_TXTLR Register Bit Definition
  */
#define I2C_TXTLR_TL_Pos                (0)
#define I2C_TXTLR_TL                    (0xFFU << I2C_TXTLR_TL_Pos)             /*!< Transmit FIFO threshold level */

/**
  * @brief I2C_ICR Register Bit Definition
  */
#define I2C_ICR_Pos                     (0)
#define I2C_ICR                         (0x01U << I2C_ICR_Pos)                  /*!< Read this register to clear the combined interrupt, all individual interrupts */

/**
  * @brief I2C_RX_UNDER Register Bit Definition
  */
#define I2C_RX_UNDER_Pos                (0)
#define I2C_RX_UNDER                    (0x01U << I2C_RX_UNDER_Pos)             /*!< Read this register to clear the RX_UNDER interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_RX_OVER Register Bit Definition
  */
#define I2C_RX_OVER_Pos                 (0)
#define I2C_RX_OVER                     (0x01U << I2C_RX_OVER_Pos)              /*!< Read this register to clear the RX_OVER interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_TX_OVER Register Bit Definition
  */
#define I2C_TX_OVER_Pos                 (0)
#define I2C_TX_OVER                     (0x01U << I2C_TX_OVER_Pos)              /*!< Read this register to clear the TX_OVER interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_RD_REQ Register Bit Definition
  */
#define I2C_RD_REQ_Pos                  (0)
#define I2C_RD_REQ                      (0x01U << I2C_RD_REQ_Pos)               /*!< Read this register to clear the RD_REQ interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_TX_ABRT Register Bit Definition
  */
#define I2C_TX_ABRT_Pos                 (0)
#define I2C_TX_ABRT                     (0x01U << I2C_TX_ABRT_Pos)              /*!< Read this register to clear the TX_ABRT interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_RX_DONE Register Bit Definition
  */
#define I2C_RX_DONE_Pos                 (0)
#define I2C_RX_DONE                     (0x01U << I2C_RX_DONE_Pos)              /*!< Read this register to clear the RX_DONE interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_ACTIV Register Bit Definition
  */
#define I2C_ACTIV_Pos                   (0)
#define I2C_ACTIV                       (0x01U << I2C_ACTIV_Pos)                /*!< Read this register to clear the ACTIVITY interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_STOP Register Bit Definition
  */
#define I2C_STOP_Pos                    (0)
#define I2C_STOP                        (0x01U << I2C_STOP_Pos)                 /*!< Read this register to clear the STOP_DET interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_START Register Bit Definition
  */
#define I2C_START_Pos                   (0)
#define I2C_START                       (0x01U << I2C_START_Pos)                /*!< Read this register to clear the START_DET interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_GC Register Bit Definition
  */
#define I2C_GC_Pos                      (0)
#define I2C_GC                          (0x01U << I2C_GC_Pos)                   /*!< Read this register to clear the GEN_CALL interrupt of the I2C_RAW_INTR_STAT register */

/**
  * @brief I2C_ENR Register Bit Definition
  */
#define I2C_ENR_ENABLE_Pos              (0)
#define I2C_ENR_ENABLE                  (0x01U << I2C_ENR_ENABLE_Pos)           /*!< I2C mode enable */
#define I2C_ENR_ABORT_Pos               (1)
#define I2C_ENR_ABORT                   (0x01U << I2C_ENR_ABORT_Pos)            /*!< I2C transfer abort */

/**
  * @brief I2C_SR Register Bit Definition
  */
#define I2C_SR_ACTIV_Pos                (0)
#define I2C_SR_ACTIV                    (0x01U << I2C_SR_ACTIV_Pos)             /*!< I2C activity status */
#define I2C_SR_TFNF_Pos                 (1)
#define I2C_SR_TFNF                     (0x01U << I2C_SR_TFNF_Pos)              /*!< Transmit FIFO not full */
#define I2C_SR_TFE_Pos                  (2)
#define I2C_SR_TFE                      (0x01U << I2C_SR_TFE_Pos)               /*!< Transmit FIFO completely empty */
#define I2C_SR_RFNE_Pos                 (3)
#define I2C_SR_RFNE                     (0x01U << I2C_SR_RFNE_Pos)              /*!< Receive FIFO not empty */
#define I2C_SR_RFF_Pos                  (4)
#define I2C_SR_RFF                      (0x01U << I2C_SR_RFF_Pos)               /*!< Receive FIFO completely full */
#define I2C_SR_MST_ACTIV_Pos            (5)
#define I2C_SR_MST_ACTIV                (0x01U << I2C_SR_MST_ACTIV_Pos)         /*!< Master FSM activity status */
#define I2C_SR_SLV_ACTIV_Pos            (6)
#define I2C_SR_SLV_ACTIV                (0x01U << I2C_SR_SLV_ACTIV_Pos)         /*!< Slave FSM activity status */

/**
  * @brief I2C_TXFLR Register Bit Definition
  */
#define I2C_TXFLR_CNT_Pos               (0)
#define I2C_TXFLR_CNT                   (0x03U << I2C_TXFLR_CNT_Pos)            /*!< Number of valid data in the transmit FIFO */

/**
  * @brief I2C_RXFLR Register Bit Definition
  */
#define I2C_RXFLR_CNT_Pos               (0)
#define I2C_RXFLR_CNT                   (0x03U << I2C_RXFLR_CNT_Pos)            /*!< Number of valid data in the receive FIFO */

/**
  * @brief I2C_HOLD Register Bit Definition
  */
#define I2C_HOLD_TX_HOLD_Pos            (0)
#define I2C_HOLD_TX_HOLD                (0xFFFFU << I2C_HOLD_TX_HOLD_Pos)       /*1< SDA hold time when I2C acts as a transmit */
#define I2C_HOLD_RX_HOLD_Pos            (16)
#define I2C_HOLD_RX_HOLD                (0xFFU << I2C_HOLD_RX_HOLD_Pos)         /*1< SDA hold time when I2C acts as a receiver */

/**
  * @brief I2C_DMA Register Bit Definition
  */
#define I2C_DMA_RXEN_Pos                (0)
#define I2C_DMA_RXEN                    (0x01U << I2C_DMA_RXEN_Pos)             /*!< Receive DMA enable */
#define I2C_DMA_TXEN_Pos                (1)
#define I2C_DMA_TXEN                    (0x01U << I2C_DMA_TXEN_Pos)             /*!< Transmit DMA enable */

/**
  * @brief I2C_SETUP Register Bit Definition
  */
#define I2C_SETUP_CNT_Pos               (0)
#define I2C_SETUP_CNT                   (0xFFU << I2C_SETUP_CNT_Pos)            /*!< SDA setup */

/**
  * @brief I2C_GCR Register Bit Definition
  */
#define I2C_GCR_GC_Pos                  (0)
#define I2C_GCR_GC                      (0x01U << I2C_GCR_GC_Pos)               /*!< ACK general call */

#define I2C_SLVMASK_Pos                 (0)
#define I2C_SLVMASK                     (0x3FFU <<I2C_SLVMASK_Pos)

#define I2C_SLVRCVADDR_Pos              (0)
#define I2C_SLVRCVADDR                  (0x3FFU <<I2C_SLVRCVADDR_Pos)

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
/* Note: Changed for MikroE implementation: reg_i3c.h inlined. */
/*
 *******************************************************************************
    @file     reg_i3c.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
#define I3C1_BASE                       (APB1PERIPH_BASE + 0xA000)              /*!< Base Address: 0x4000A000 */

/**
  * @brief I3C Register Structure Definition
  */
typedef struct {
    __IO uint32_t RESERVED0x00;                                                 /*!< Reserved Register                  offset: 0x00 */
    __IO uint32_t CONFIG;                                                       /*!< Configuration register             offset: 0x04 */
    __IO uint32_t STATUS;                                                       /*!< Status register                    offset: 0x08 */
    __IO uint32_t CTRL;                                                         /*!< Control register                   offset: 0x0C */
    __IO uint32_t INTSET;                                                       /*!< Interrupt enable register          offset: 0x10 */
    __IO uint32_t INTCLR;                                                       /*!< Clear interrupt-enable register    offset: 0x14 */
    __IO uint32_t INTMSK;                                                       /*!< Interrupt mask register            offset: 0x18 */
    __IO uint32_t ERRWARN;                                                      /*!< Error warning register             offset: 0x1C */
    __IO uint32_t DMACTRL;                                                      /*!< DMA control register               offset: 0x20 */
    __IO uint32_t RESERVED0x24[2];                                              /*!< Reserved Register                  offset: 0x24 */
    __IO uint32_t DATACTRL;                                                     /*!< Data control register              offset: 0x2C */
    __IO uint32_t WDATAB;                                                       /*!< Write bytes register               offset: 0x30 */
    __IO uint32_t WDATABE;                                                      /*!< Write the final byte register      offset: 0x34 */
    __IO uint32_t WDATAH;                                                       /*!< Write a half-word register         offset: 0x38 */
    __IO uint32_t WDATAHE;                                                      /*!< Write the final half-word register offset: 0x3C */
    __IO uint32_t RDATAB;                                                       /*!< Read bytes register                offset: 0x40 */
    __IO uint32_t RESERVED0x44;                                                 /*!< Reserved Register                  offset: 0x44 */
    __IO uint32_t RDATAH;                                                       /*!< Read half-word register            offset: 0x48 */
    __IO uint32_t RESERVED0x4C[2];                                              /*!< Reserved Register                  offset: 0x4C~0x50 */
    __IO uint32_t WDATAB1;                                                      /*!< Only write bytes register          offset: 0x54 */
    __IO uint32_t RESERVED0x58;                                                 /*!< Reserved Register                  offset: 0x58 */
    __IO uint32_t CAPABILITIES2;                                                /*!< Functional information register2   offset: 0x5C */
    __IO uint32_t CAPABILITIES;                                                 /*!< Functional information register    offset: 0x60 */
    __IO uint32_t DYNADDR;                                                      /*!< Dynamic address register           offset: 0x64 */
    __IO uint32_t MAXLIMITS;                                                    /*!< Max. limit register                offset: 0x68 */
    __IO uint32_t IDPARTNO;                                                     /*!< Product model number id register   offset: 0x6C */
    __IO uint32_t IDEXT;                                                        /*!< Id component register              offset: 0x70 */
    __IO uint32_t VENDORID;                                                     /*!< Supplier id register               offset: 0x74 */
    __IO uint32_t RESERVED0x78[98];                                             /*!< Reserved Register                  offset: 0x78~0x1FC */
    __IO uint32_t DIV;                                                          /*!< Frequency division Register        offset: 0x200 */
    __IO uint32_t SPKLEN;                                                       /*!< Filter register                    offset: 0x204 */
} I3C_TypeDef;



/**
  * @brief I3C type pointer Definition
  */
#define I3C1                            ((I3C_TypeDef*)I3C1_BASE)

/**
  * @brief I3C_CONFIG Register Bit Definition
  */
#define I3C_CONFIG_SLVENA_Pos           (0)
#define I3C_CONFIG_SLVENA               (0x01U << I3C_CONFIG_SLVENA_Pos)        /*!< I3C enable */
#define I3C_CONFIG_NACK_Pos             (1)
#define I3C_CONFIG_NACK                 (0x01U << I3C_CONFIG_NACK_Pos)          /*!< Slave does not respond to all requests except the CCC broadcast */
#define I3C_CONFIG_MATCHSS_Pos          (2)
#define I3C_CONFIG_MATCHSS              (0x01U << I3C_CONFIG_MATCHSS_Pos)       /*!< The START and STOP state bits are setted only if the STATUS.MATCHED is setted */
#define I3C_CONFIG_S0IGNORE_Pos         (3)
#define I3C_CONFIG_S0IGNORE             (0x01U << I3C_CONFIG_S0IGNORE_Pos)      /*!< The s0 or s1 errors are not detected */

#define I3C_CONFIG_IDRAND_Pos           (8)
#define I3C_CONFIG_IDRAND               (0x01U << I3C_CONFIG_IDRAND_Pos)        /*!< The bit 32 of the 48-bit PID indicates that the value of the partno register is random */
#define I3C_CONFIG_OFFLINE_Pos          (9)
#define I3C_CONFIG_OFFLINE              (0x01U << I3C_CONFIG_OFFLINE_Pos)       /*!< Rejoin the i3c bus with the existing dynamic address */

#define I3C_CONFIG_BAMATCH_Pos          (16)
#define I3C_CONFIG_BAMATCH              (0xFFU << I3C_CONFIG_BAMATCH_Pos)       /*!< Configure count value */

#define I3C_CONFIG_SADDR_Pos            (25)
#define I3C_CONFIG_SADDR                (0x7FU << I3C_CONFIG_SADDR_Pos)         /*!< Set the i2c 7-bit static address */

/**
  * @brief I3C_STATUS Register Bit Definition
  */
#define I3C_STATUS_STNOTSTOP_Pos        (0)
#define I3C_STATUS_STNOTSTOP            (0x01U << I3C_STATUS_STNOTSTOP_Pos)     /*!< I3C Bus busy (active), or this device detected s0 / s1 error waiting for HDR exit mode. */
#define I3C_STATUS_STMSG_Pos            (1)
#define I3C_STATUS_STMSG                (0x01U << I3C_STATUS_STMSG_Pos)         /*!< Listening to or responding to the bus */
#define I3C_STATUS_STCCCH_Pos           (2)
#define I3C_STATUS_STCCCH               (0x01U << I3C_STATUS_STCCCH_Pos)        /*!< Automating the ccc */
#define I3C_STATUS_STREQRD_Pos          (3)
#define I3C_STATUS_STREQRD              (0x01U << I3C_STATUS_STREQRD_Pos)       /*!< The current bus request is an SDR mode read (bus reads the data from this device), or if the device is sending an IBI. */
#define I3C_STATUS_STREQWR_Pos          (4)
#define I3C_STATUS_STREQWR              (0x01U << I3C_STATUS_STREQWR_Pos)       /*!< The bus is in ENTDAA mode (whether I3C has dynamic address or not) */
#define I3C_STATUS_STDAA_Pos            (5)
#define I3C_STATUS_STDAA                (0x01U << I3C_STATUS_STDAA_Pos)         /*!< Target address for master mode */
#define I3C_STATUS_STHDR_Pos            (6)
#define I3C_STATUS_STHDR                (0x01U << I3C_STATUS_STHDR_Pos)         /*!< The bus is in HDR mode */

#define I3C_STATUS_START_Pos            (8)
#define I3C_STATUS_START                (0x01U << I3C_STATUS_START_Pos)         /*!< The bus is detected to have a START or RESTART condition write 1 reset since the last time. */
#define I3C_STATUS_MATCHED_Pos          (9)
#define I3C_STATUS_MATCHED              (0x01U << I3C_STATUS_MATCHED_Pos)       /*!< Since the last time the bit was cleared, the incoming address matches the I3C dynamic or I2C static address of this device. */
#define I3C_STATUS_STOP_Pos             (10)
#define I3C_STATUS_STOP                 (0x01U << I3C_STATUS_STOP_Pos)          /*!< A STOP has been detected on the bus since the last time the bit was cleared (the STNOTSTOP bit indicates whether the bus is currently stopped). */
#define I3C_STATUS_RXPEND_Pos           (11)
#define I3C_STATUS_RXPEND               (0x01U << I3C_STATUS_RXPEND_Pos)        /*!< Received data available */
#define I3C_STATUS_TXNOTFULL_Pos        (12)
#define I3C_STATUS_TXNOTFULL            (0x01U << I3C_STATUS_TXNOTFULL_Pos)     /*!< The TX FIFO can accept more data */
#define I3C_STATUS_DACHG_Pos            (13)
#define I3C_STATUS_DACHG                (0x01U << I3C_STATUS_DACHG_Pos)         /*!< Dynamic addresses change when they are assigned, reassigned, or reset (lost). */
#define I3C_STATUS_CCC_Pos              (14)
#define I3C_STATUS_CCC                  (0x01U << I3C_STATUS_CCC_Pos)           /*!< The I3C received from the device could not automatically process the CCC. */
#define I3C_STATUS_ERRWARN_Pos          (15)
#define I3C_STATUS_ERRWARN              (0x01U << I3C_STATUS_ERRWARN_Pos)       /*!< An error or warning has occurred; see the ERRWARN register for details */

#define I3C_STATUS_CHANDLED_Pos         (17)
#define I3C_STATUS_CHANDLED             (0x01U << I3C_STATUS_CHANDLED_Pos)      /*!< The I3C slave device has handled the CCC */
#define I3C_STATUS_EVENT_Pos            (18)
#define I3C_STATUS_EVENT                (0x01U << I3C_STATUS_EVENT_Pos)         /*!< An IBI, MR, or Hot-Join has been requested */

#define I3C_STATUS_EVDET_Pos            (20)
#define I3C_STATUS_EVDET                (0x03U << I3C_STATUS_EVDET_Pos)         /*!< Status of the current (EVENT is 1) or pending event */

#define I3C_STATUS_IBIDIS_Pos           (24)
#define I3C_STATUS_IBIDIS               (0x01U << I3C_STATUS_IBIDIS_Pos)        /*!< The IBI is forbidden by the I3C bus controller via DISEC CCC */
#define I3C_STATUS_MRDIS_Pos            (25)
#define I3C_STATUS_MRDIS                (0x01U << I3C_STATUS_MRDIS_Pos)         /*!< The bus controller request is forbidden by the I3C bus controller via DISEC CCC */

#define I3C_STATUS_HJDIS_Pos            (27)
#define I3C_STATUS_HJDIS                (0x03FFU << I3C_STATUS_HJDIS_Pos)       /*!< Hot-Join is forbidden by the I3C bus controller via DISEC CCC */

#define I3C_STATUS_ACTSTATE_Pos         (28)
#define I3C_STATUS_ACTSTATE             (0x03U << I3C_STATUS_ACTSTATE_Pos)      /*!< The active state set by the I3C bus controller via ENTASn CCC */

/**
  * @brief I3C_CTRL Register Bit Definition
  */
#define I3C_CTRL_EVENT_Pos              (0)
#define I3C_CTRL_EVENT                  (0x03U << I3C_CTRL_EVENT_Pos)           /*!< Setting it to a value other than 0 will request an event: */

#define I3C_CTRL_EXTDATA_Pos            (3)
#define I3C_CTRL_EXTDATA                (0x01U << I3C_CTRL_EXTDATA_Pos)         /*!< After the IBI sends the IBIDATA, it continues to send extended data from the Tx FIFO. */

#define I3C_CTRL_IBIDATA_Pos            (8)
#define I3C_CTRL_IBIDATA                (0xFFU << I3C_CTRL_IBIDATA_Pos)         /*!< The IBI payload data bytes. */

#define I3C_CTRL_PENDINT_Pos            (16)
#define I3C_CTRL_PENDINT                (0x0FU << I3C_CTRL_PENDINT_Pos)         /*!< Configure the return value of the Pending Interrupt field of the GETSTATUS CCC command. */
#define I3C_CTRL_ACTSTATE_Pos           (20)
#define I3C_CTRL_ACTSTATE               (0x03U << I3C_CTRL_ACTSTATE_Pos)        /*!< Configure the Activity state of the device as the return value of the Activity Mode field of the GETSTATUS CCC command. */

#define I3C_CTRL_VENDINFO_Pos           (24)
#define I3C_CTRL_VENDINFO               (0xFFU << I3C_CTRL_VENDINFO_Pos)        /*!< The returned value of the Vendor Reserved field of the GETSTATUS CCC command is specified. */

/**
  * @brief I3C_INTSET Register Bit Definition
  */
#define I3C_INTSET_START_Pos            (8)
#define I3C_INTSET_START                (0x01U << I3C_INTSET_START_Pos)         /*!< The START/RESTART condition of the bus was detected. Procedure */
#define I3C_INTSET_MATCHED_Pos          (9)
#define I3C_INTSET_MATCHED              (0x01U << I3C_INTSET_MATCHED_Pos)       /*!< Dynamic or static address matching interruption was enabled */
#define I3C_INTSET_STOP_Pos             (10)
#define I3C_INTSET_STOP                 (0x01U << I3C_INTSET_STOP_Pos)          /*!< The interrupt condition of bus STOP was detected */
#define I3C_INTSET_RXPEND_Pos           (11)
#define I3C_INTSET_RXPEND               (0x01U << I3C_INTSET_RXPEND_Pos)        /*!< Enable the receiving interrupt */
#define I3C_INTSET_TXSEND_Pos           (12)
#define I3C_INTSET_TXSEND               (0x01U << I3C_INTSET_TXSEND_Pos)        /*!< Data sending (read) interruption is enabled */
#define I3C_INTSET_DACHG_Pos            (13)
#define I3C_INTSET_DACHG                (0x01U << I3C_INTSET_DACHG_Pos)         /*!< Disable dynamic address change (caused by SETDASA, ENTDAA, or RSTDAA) */
#define I3C_INTSET_CCC_Pos              (14)
#define I3C_INTSET_CCC                  (0x01U << I3C_INTSET_CCC_Pos)           /*!< CCC receive interrupt function enable */
#define I3C_INTSET_ERRWARN_Pos          (15)
#define I3C_INTSET_ERRWARN              (0x01U << I3C_INTSET_ERRWARN_Pos)       /*!< Error/Warning Interrupt enable */

#define I3C_INTSET_CHANDLED_Pos         (17)
#define I3C_INTSET_CHANDLED             (0x01U << I3C_INTSET_CHANDLED_Pos)      /*!< The CCC process is complete. The interrupt function is enabled */
#define I3C_INTSET_EVENT_Pos            (18)
#define I3C_INTSET_EVENT                (0x01U << I3C_INTSET_EVENT_Pos)         /*!< The event request (IBI, MR, or Hot-Join) interruption function was enabled */

/**
  * @brief I3C_INTCLR Register Bit Definition
  */
#define I3C_INTCLR_START_Pos            (8)
#define I3C_INTCLR_START                (0x01U << I3C_INTCLR_START_Pos)         /*!< Clear START bit and disable the corresponding interrupt source */
#define I3C_INTCLR_MATCHED_Pos          (9)
#define I3C_INTCLR_MATCHED              (0x01U << I3C_INTCLR_MATCHED_Pos)       /*!< Clear MATCHED bit and disable the corresponding interrupt source */
#define I3C_INTCLR_STOP_Pos             (10)
#define I3C_INTCLR_STOP                 (0x01U << I3C_INTCLR_STOP_Pos)          /*!< Clear STOP bit and disable the corresponding interrupt source */
#define I3C_INTCLR_RXPEND_Pos           (11)
#define I3C_INTCLR_RXPEND               (0x01U << I3C_INTCLR_RXPEND_Pos)        /*!< Clear RXPEND bit and disable the corresponding interrupt source */
#define I3C_INTCLR_TXSEND_Pos           (12)
#define I3C_INTCLR_TXSEND               (0x01U << I3C_INTCLR_TXSEND_Pos)        /*!< Clear TXSEND bit and disable the corresponding interrupt source */
#define I3C_INTCLR_DACHG_Pos            (13)
#define I3C_INTCLR_DACHG                (0x01U << I3C_INTCLR_DACHG_Pos)         /*!< Clear DACHG bit and disable the corresponding interrupt source */
#define I3C_INTCLR_CCC_Pos              (14)
#define I3C_INTCLR_CCC                  (0x01U << I3C_INTCLR_CCC_Pos)           /*!< Clear CCC bit and disable the corresponding interrupt source */
#define I3C_INTCLR_ERRWARN_Pos          (15)
#define I3C_INTCLR_ERRWARN              (0x01U << I3C_INTCLR_ERRWARN_Pos)       /*!< Clear ERRWARN bit and disable the corresponding interrupt source */

#define I3C_INTCLR_CHANDLED_Pos         (17)
#define I3C_INTCLR_CHANDLED             (0x01U << I3C_INTCLR_CHANDLED_Pos)      /*!< Clear CHANDLED bit and disable the corresponding interrupt source */
#define I3C_INTCLR_EVENT_Pos            (18)
#define I3C_INTCLR_EVENT                (0x01U << I3C_INTCLR_EVENT_Pos)         /*!< Clear EVENT bit and disable the corresponding interrupt source */

/**
  * @brief I3C_INTMASKED Register Bit Definition
  */
#define I3C_INTMASKED_START_Pos         (8)
#define I3C_INTMASKED_START             (0x01U << I3C_INTMASKED_START_Pos)      /*!< START interrupt status bit */
#define I3C_INTMASKED_MATCHED_Pos       (9)
#define I3C_INTMASKED_MATCHED           (0x01U << I3C_INTMASKED_MATCHED_Pos)    /*!< MATCHED interrupt status bit */
#define I3C_INTMASKED_STOP_Pos          (10)
#define I3C_INTMASKED_STOP              (0x01U << I3C_INTMASKED_STOP_Pos)       /*!< STOP interrupt status bit */
#define I3C_INTMASKED_RXPEND_Pos        (11)
#define I3C_INTMASKED_RXPEND            (0x01U << I3C_INTMASKED_RXPEND_Pos)     /*!< RXPEND interrupt status bit */
#define I3C_INTMASKED_TXSEND_Pos        (12)
#define I3C_INTMASKED_TXSEND            (0x01U << I3C_INTMASKED_TXSEND_Pos)     /*!< TXSEND interrupt status bit */
#define I3C_INTMASKED_DACHG_Pos         (13)
#define I3C_INTMASKED_DACHG             (0x01U << I3C_INTMASKED_DACHG_Pos)      /*!< DACHG interrupt status bit */
#define I3C_INTMASKED_CCC_Pos           (14)
#define I3C_INTMASKED_CCC               (0x01U << I3C_INTMASKED_CCC_Pos)        /*!< CCC interrupt status bit */
#define I3C_INTMASKED_ERRWARN_Pos       (15)
#define I3C_INTMASKED_ERRWARN           (0x01U << I3C_INTMASKED_ERRWARN_Pos)    /*!< ERRWARN interrupt status bit */

#define I3C_INTMASKED_CHANDLED_Pos      (17)
#define I3C_INTMASKED_CHANDLED          (0x01U << I3C_INTMASKED_CHANDLED_Pos)   /*!< CHANDLED interrupt status bit */
#define I3C_INTMASKED_EVENT_Pos         (18)
#define I3C_INTMASKED_EVENT             (0x01U << I3C_INTMASKED_EVENT_Pos)      /*!< EVENT interrupt status bit */

/**
  * @brief I3C_ERRWARN Register Bit Definition
  */
#define I3C_ERRWARN_ORUN_Pos            (0)
#define I3C_ERRWARN_ORUN                (0x01U << I3C_ERRWARN_ORUN_Pos)         /*!< The application failed to read the send data in time, resulting in a FIFO overflow */

#define I3C_ERRWARN_URUN_Pos            (1)
#define I3C_ERRWARN_URUN                (0x01U << I3C_ERRWARN_URUN_Pos)         /*!< The application failed to provide send data in a timely manner, resulting in an underload of the FIFO */
#define I3C_ERRWARN_URUNNACK_Pos        (2)
#define I3C_ERRWARN_URUNNACK            (0x01U << I3C_ERRWARN_URUNNACK_Pos)     /*!< The FIFO is underloaded when receiving the address of the read command, so the I3C slave device does not respond (NACK) to the address */
#define I3C_ERRWARN_TERM_Pos            (3)
#define I3C_ERRWARN_TERM                (0x01U << I3C_ERRWARN_TERM_Pos)         /*!< The I3C bus controller terminates the read before the I3C sends data from the device to END */
#define I3C_ERRWARN_INVSTART_Pos        (4)
#define I3C_ERRWARN_INVSTART            (0x01U << I3C_ERRWARN_INVSTART_Pos)     /*!< Invalid START condition occurs (SCL drops when SDA is high under STOP condition) */

#define I3C_ERRWARN_SPAR_Pos            (8)
#define I3C_ERRWARN_SPAR                (0x01U << I3C_ERRWARN_SPAR_Pos)         /*!< The SDR message sent by the I3C controller has a parity error. Or the bus controller fails to drive the clock over 100us during SDR Read, resulting in read abort (timeout) */
#define I3C_ERRWARN_S0S1_Pos            (11)
#define I3C_ERRWARN_S0S1                (0x01U << I3C_ERRWARN_S0S1_Pos)         /*!< An S0 or S1 error occurs, and the I3C is locked from the device, waiting for the HDR to exit the mode */

#define I3C_ERRWARN_OREAD_Pos           (16)
#define I3C_ERRWARN_OREAD               (0x01U << I3C_ERRWARN_OREAD_Pos)        /*!< RDATAB and RDATAH registers are read in empty time */
#define I3C_ERRWARN_OWRITE_Pos          (17)
#define I3C_ERRWARN_OWRITE              (0x01U << I3C_ERRWARN_OWRITE_Pos)       /*!< Write data overflow: When full, the WDATAB/WDATABE and WDATAH/WDATAHE registers are written */

/**
  * @brief I3C_DMACTRL Register Bit Definition
  */
#define I3C_DMACTRL_DMAFB_Pos           (0)
#define I3C_DMACTRL_DMAFB               (0x03U << I3C_DMACTRL_DMAFB_Pos)        /*!< DMA read enable: */
#define I3C_DMACTRL_DMAFB_0             (0x00U << I3C_DMACTRL_DMAFB_Pos)        /*!< DMA disable */
#define I3C_DMACTRL_DMAFB_1             (0x01U << I3C_DMACTRL_DMAFB_Pos)        /*!< DMA is enabled for 1 frame messages and then automatically zeroed out when a STOP or START condition is detected */
#define I3C_DMACTRL_DMAFB_2             (0x02U << I3C_DMACTRL_DMAFB_Pos)        /*!< DMA is enabled until this field is set to 0 */

#define I3C_DMACTRL_DMATB_Pos           (2)
#define I3C_DMACTRL_DMATB               (0x03U << I3C_DMACTRL_DMATB_Pos)        /*!< DMA write enable: */
#define I3C_DMACTRL_DMATB_0             (0x00U << I3C_DMACTRL_DMATB_Pos)        /*!< DMA disable */
#define I3C_DMACTRL_DMATB_1             (0x01U << I3C_DMACTRL_DMATB_Pos)        /*!< DMA is enabled for 1 frame messages and then automatically zeroed out when a STOP or START condition is detected */
#define I3C_DMACTRL_DMATB_2             (0x02U << I3C_DMACTRL_DMATB_Pos)        /*!< DMA is enabled until this field is set to 0 */

#define I3C_DMACTRL_DMAWIDTH_Pos        (4)
#define I3C_DMACTRL_DMAWIDTH            (0x03U << I3C_DMACTRL_DMAWIDTH_Pos)     /*!< Bit width of data transmitted by DMA: */
#define I3C_DMACTRL_DMAWIDTH_0          (0x00U << I3C_DMACTRL_DMAWIDTH_Pos)     /*!< Byte (default) */
#define I3C_DMACTRL_DMAWIDTH_1          (0x01U << I3C_DMACTRL_DMAWIDTH_Pos)     /*!< Byte (default) */
#define I3C_DMACTRL_DMAWIDTH_2          (0x02U << I3C_DMACTRL_DMAWIDTH_Pos)     /*!< Half word (16 bits) */

/**
  * @brief I3C_DATACTRL Register Bit Definition
  */
#define I3C_DATACTRL_FLUSHTB_Pos        (0)
#define I3C_DATACTRL_FLUSHTB            (0x01U << I3C_DATACTRL_FLUSHTB_Pos)     /*!< Refresh TX FIFO */
#define I3C_DATACTRL_FLUSHFB_Pos        (1)
#define I3C_DATACTRL_FLUSHFB            (0x01U << I3C_DATACTRL_FLUSHFB_Pos)     /*!< Refresh RX FIFO */

#define I3C_DATACTRL_UNLOCK_Pos         (3)
#define I3C_DATACTRL_UNLOCK             (0x01U << I3C_DATACTRL_UNLOCK_Pos)      /*!< Write bits 7 to 4 are valid */
#define I3C_DATACTRL_TXTRIG_Pos         (4)
#define I3C_DATACTRL_TXTRIG             (0x03U << I3C_DATACTRL_TXTRIG_Pos)      /*!< TX FIFO trigger level: */
#define I3C_DATACTRL_TXTRIG_0           (0x00U << I3C_DATACTRL_TXTRIG_Pos)      /*!< Triggered when empty */
#define I3C_DATACTRL_TXTRIG_1           (0x01U << I3C_DATACTRL_TXTRIG_Pos)      /*!< Triggered when <= 1/4 full */
#define I3C_DATACTRL_TXTRIG_2           (0x02U << I3C_DATACTRL_TXTRIG_Pos)      /*!< Triggered when <= 1/2 full */
#define I3C_DATACTRL_TXTRIG_3           (0x03U << I3C_DATACTRL_TXTRIG_Pos)      /*!< Triggered when 1 or less than full */
#define I3C_DATACTRL_RXTRIG_Pos         (6)
#define I3C_DATACTRL_RXTRIG             (0x03U << I3C_DATACTRL_RXTRIG_Pos)      /*!< RX FIFO trigger level: */
#define I3C_DATACTRL_RXTRIG_0           (0x00U << I3C_DATACTRL_RXTRIG_Pos)      /*!< Triggered when empty */
#define I3C_DATACTRL_RXTRIG_1           (0x01U << I3C_DATACTRL_RXTRIG_Pos)      /*!< Triggered when >= 1/4 full */
#define I3C_DATACTRL_RXTRIG_2           (0x02U << I3C_DATACTRL_RXTRIG_Pos)      /*!< Triggered when >= 1/2 full */
#define I3C_DATACTRL_RXTRIG_3           (0x03U << I3C_DATACTRL_RXTRIG_Pos)      /*!< Triggered when >= 3/4 full */

#define I3C_DATACTRL_TXCOUNT_Pos        (16)
#define I3C_DATACTRL_TXCOUNT            (0x1FU << I3C_DATACTRL_TXCOUNT_Pos)     /*!< The number of bytes sent in the FIFO */

#define I3C_DATACTRL_RXCOUNT_Pos        (24)
#define I3C_DATACTRL_RXCOUNT            (0x1FU << I3C_DATACTRL_RXCOUNT_Pos)     /*!< The number of bytes received in the FIFO */

#define I3C_DATACTRL_TXFULL_Pos         (30)
#define I3C_DATACTRL_TXFULL             (0x01U << I3C_DATACTRL_TXFULL_Pos)      /*!< TX FIFO full/not full */

#define I3C_DATACTRL_RXEMPTY_Pos        (31)
#define I3C_DATACTRL_RXEMPTY            (0x01U << I3C_DATACTRL_RXEMPTY_Pos)     /*!< RX FIFO empty/not empty */

/**
  * @brief I3C_WDATAB Register Bit Definition
  */
#define I3C_WDATAB_DATA_Pos             (0)
#define I3C_WDATAB_DATA                 (0xFFU << I3C_WDATAB_DATA_Pos)          /*!< Bytes of data sent to the bus controller */
#define I3C_WDATAB_END_Pos              (8)
#define I3C_WDATAB_END                  (0x01U << I3C_WDATAB_END_Pos)           /*!< DATA is the final byte */

#define I3C_WDATAB_END2_Pos             (16)
#define I3C_WDATAB_END2                 (0x01U << I3C_WDATAB_END2_Pos)          /*!< DATA is the final byte 8 */

/**
  * @brief I3C_WDATABE Register Bit Definition
  */
#define I3C_WDATABE_DATA_Pos            (0)
#define I3C_WDATABE_DATA                (0xFFU << I3C_WDATABE_DATA_Pos)         /*!< The final data byte sent to the bus controller */

/**
  * @brief I3C_WDATAH Register Bit Definition
  */
#define I3C_WDATAH_DATA0_Pos            (0)
#define I3C_WDATAH_DATA0                (0xFFU << I3C_WDATAH_DATA0_Pos)         /*!< The first byte of data sent to the bus controller */

#define I3C_WDATAH_DATA1_Pos            (8)
#define I3C_WDATAH_DATA1                (0xFFU << I3C_WDATAH_DATA1_Pos)         /*!< The second byte of data sent to the bus controller */

#define I3C_WDATAH_END_Pos              (16)
#define I3C_WDATAH_END                  (0x01U << I3C_WDATAH_END_Pos)           /*!< DATA1 is the final byte */


/**
  * @brief I3C_WDATAHE Register Bit Definition
  */
#define I3C_WDATAHE_DATA0_Pos           (0)
#define I3C_WDATAHE_DATA0               (0xFFU << I3C_WDATAHE_DATA0_Pos)        /*!< The first byte of data sent to the bus controller */
#define I3C_WDATAHE_DATA1_Pos           (8)
#define I3C_WDATAHE_DATA1               (0xFFU << I3C_WDATAHE_DATA1_Pos)        /*!< The second (and final) data byte sent to the bus controller */

/**
  * @brief I3C_RDATAB Register Bit Definition
  */
#define I3C_RDATAB_DATA0_Pos            (0)
#define I3C_RDATAB_DATA0                (0xFFU << I3C_RDATAB_DATA0_Pos)         /*!< Read data bytes from the RX FIFO */

/**
  * @brief I3C_RDATAH Register Bit Definition
  */
#define I3C_RDATAH_LSB_Pos              (0)
#define I3C_RDATAH_LSB                  (0xFFU << I3C_RDATAH_LSB_Pos)           /*!< Read the first byte from the RX FIFO */
#define I3C_RDATAH_MSB_Pos              (8)
#define I3C_RDATAH_MSB                  (0xFFU << I3C_RDATAH_MSB_Pos)           /*!< Read the second byte from the RX FIFO */

/**
  * @brief I3C_WDATAB1 Register Bit Definition
  */
#define I3C_WDATAB1_DATA_Pos            (0)
#define I3C_WDATAB1_DATA                (0xFFU << I3C_WDATAB1_DATA_Pos)         /*!< Bytes sent to the bus controller */

/**
  * @brief I3C_CAPABILITIES2 Register Bit Definition
  */
#define I3C_CAPABILITIES2_MAPCNT_Pos    (0)
#define I3C_CAPABILITIES2_MAPCNT        (0x0FU << I3C_CAPABILITIES2_MAPCNT_Pos) /*!< Indicates the number of supported address mappings */
#define I3C_CAPABILITIES2_I2C10B_Pos    (4)
#define I3C_CAPABILITIES2_I2C10B        (0x01U << I3C_CAPABILITIES2_I2C10B_Pos) /*!< Supports I2C 10-bit addresses */
#define I3C_CAPABILITIES2_I2CRST_Pos    (5)
#define I3C_CAPABILITIES2_I2CRST        (0x01U << I3C_CAPABILITIES2_I2CRST_Pos) /*!< Supports the reset of I2C applications */
#define I3C_CAPABILITIES2_I2CDEVID_Pos  (6)
#define I3C_CAPABILITIES2_I2CDEVID      (0x01U << I3C_CAPABILITIES2_I2CDEVID_Pos) /*!< Supports the I2C device ID */
#define I3C_CAPABILITIES2_IBIEXT_Pos    (8)
#define I3C_CAPABILITIES2_IBIEXT        (0x01U << I3C_CAPABILITIES2_IBIEXT_Pos) /*!< supports IBI extended data */
#define I3C_CAPABILITIES2_IBIFIFO_Pos   (9)
#define I3C_CAPABILITIES2_IBIFIFO       (0x01U << I3C_CAPABILITIES2_IBIFIFO_Pos)/*!< Support level 2 FIFO for IBI extended data */

#define I3C_CAPABILITIES2_V1_1_Pos      (16)
#define I3C_CAPABILITIES2_V1_1          (0x01U << I3C_CAPABILITIES2_V1_1_Pos)   /*!< Support GETCAPS CCC (I3C protocol v1.1) */
#define I3C_CAPABILITIES2_SLVRST_Pos    (17)
#define I3C_CAPABILITIES2_SLVRST        (0x01U << I3C_CAPABILITIES2_SLVRST_Pos) /*!< Support reset from device (I3C protocol v1.1) */
#define I3C_CAPABILITIES2_GROUP_Pos     (18)
#define I3C_CAPABILITIES2_GROUP         (0x03U << I3C_CAPABILITIES2_GROUP_Pos)  /*!< Number of GROUP addresses supported */

#define I3C_CAPABILITIES2_AASA_Pos      (21)
#define I3C_CAPABILITIES2_AASA          (0x01U << I3C_CAPABILITIES2_AASA_Pos)   /*!< SETAASA is supported */
#define I3C_CAPABILITIES2_SSTSUB_Pos    (22)
#define I3C_CAPABILITIES2_SSTSUB        (0x01U << I3C_CAPABILITIES2_SSTSUB_Pos) /*!< Support subscriber from device to device */
#define I3C_CAPABILITIES2_SSTWR_Pos     (23)
#define I3C_CAPABILITIES2_SSTWR         (0x01U << I3C_CAPABILITIES2_SSTWR_Pos)  /*!< Supports write from device to device */

/**
  * @brief I3C_CAPABILITIES Register Bit Definition
  */
#define I3C_CAPABILITIES_IDENA_Pos      (0)
#define I3C_CAPABILITIES_IDENA          (0x03U << I3C_CAPABILITIES_IDENA_Pos)     /*!< Processing method of 48-bit ID */
#define I3C_CAPABILITIES_IDREG_Pos      (2)
#define I3C_CAPABILITIES_IDREG          (0x0FU << I3C_CAPABILITIES_IDREG_Pos)     /*!< Select the register configuration ID information field */
#define I3C_CAPABILITIES_HDRSUPP_Pos    (6)
#define I3C_CAPABILITIES_HDRSUPP        (0x07U << I3C_CAPABILITIES_HDRSUPP_Pos)   /*!< Whether to support HDR and its type */
#define I3C_CAPABILITIES_MASTER_Pos     (9)
#define I3C_CAPABILITIES_MASTER         (0x01U << I3C_CAPABILITIES_MASTER_Pos)    /*!< Support the master function */
#define I3C_CAPABILITIES_SADDR_Pos      (10)
#define I3C_CAPABILITIES_SADDR          (0x03U << I3C_CAPABILITIES_SADDR_Pos)     /*!< Static address */

#define I3C_CAPABILITIES_CCCHANDLE_Pos  (12)
#define I3C_CAPABILITIES_CCCHANDLE      (0x0FU << I3C_CAPABILITIES_CCCHANDLE_Pos) /*!< Indicates that the CCC is handled by I3C from a device or by an application */

#define I3C_CAPABILITIES_IBI_MR_HJ_Pos  (16)
#define I3C_CAPABILITIES_IBI_MR_HJ      (0x1FU << I3C_CAPABILITIES_IBI_MR_HJ_Pos) /*!< Supported event types: */
#define I3C_CAPABILITIES_TIMECTRL_Pos   (21)
#define I3C_CAPABILITIES_TIMECTRL       (0x01U << I3C_CAPABILITIES_TIMECTRL_Pos)  /*!< At least one time control mode is supported */
#define I3C_CAPABILITIES_EXTFIFO_Pos    (23)
#define I3C_CAPABILITIES_EXTFIFO        (0x07U << I3C_CAPABILITIES_EXTFIFO_Pos)   /*!< Supports external FIFO */
#define I3C_CAPABILITIES_FIFOTX_Pos     (26)
#define I3C_CAPABILITIES_FIFOTX         (0x03U << I3C_CAPABILITIES_FIFOTX_Pos)    /*!< Supports TX FIFO and its size */
#define I3C_CAPABILITIES_FIFORX_Pos     (28)
#define I3C_CAPABILITIES_FIFORX         (0x03U << I3C_CAPABILITIES_FIFORX_Pos)    /*!< Whether RX FIFO is supported and its size */

#define I3C_CAPABILITIES_INT_Pos        (30)
#define I3C_CAPABILITIES_INT            (0x03U << I3C_CAPABILITIES_INT_Pos)       /*!< Support interrupt */
#define I3C_CAPABILITIES_DMA_Pos        (31)
#define I3C_CAPABILITIES_DMA            (0x03U << I3C_CAPABILITIES_DMA_Pos)       /*!< Support DMA */

/**
  * @brief I3C_DYNADDR Register Bit Definition
  */
#define I3C_DYNADDR_DAVALID_Pos         (0)
#define I3C_DYNADDR_DAVALID             (0x01U << I3C_DYNADDR_DAVALID_Pos)      /*!< A dynamic address was assigned when DADDR was read or set */
#define I3C_DYNADDR_DADDR_Pos           (1)
#define I3C_DYNADDR_DADDR               (0x7FU << I3C_DYNADDR_DADDR_Pos)        /*!< If DAVALID is 1, the field is the assigned dynamic address */
#define I3C_DYNADDR_DCAUSE_Pos          (8)
#define I3C_DYNADDR_DCAUSE              (0x07U << I3C_DYNADDR_DCAUSE_Pos)       /*!< Indicates the cause of the dynamic address change */

#define I3C_DYNADDR_KEY_Pos             (16)
#define I3C_DYNADDR_KEY                 (0xFFFFU << I3C_DYNADDR_KEY_Pos)        /*!< Mapping Address Setting */

/**
  * @brief I3C_MAXLIMITS Register Bit Definition
  */
#define I3C_MAXLIMITS_MAXRD_Pos         (0)
#define I3C_MAXLIMITS_MAXRD             (0xFFFU << I3C_MAXLIMITS_MAXRD_Pos)     /*!< Maximum number of bytes read. The value ranges from 16 to 4095 */
#define I3C_MAXLIMITS_MAXWR_Pos         (16)
#define I3C_MAXLIMITS_MAXWR             (0xFFFU << I3C_MAXLIMITS_MAXWR_Pos)     /*!< Maximum number of bytes written. The value ranges from 8 to 4095 */

/**
  * @brief I3C_PARTNO Register Bit Definition
  */
#define I3C_PARTNO_Pos                  (0)
#define I3C_PARTNO                      (0xFFFFFFFFU << I3C_PARTNO_Pos)         /*!< Set Part Number. 0 is usually invalid */

/**
  * @brief I3C_IDEXT Register Bit Definition
  */
#define I3C_IDEXT_DCR_Pos               (8)
#define I3C_IDEXT_DCR                   (0xFFU << I3C_IDEXT_DCR_Pos)            /*!< Configure DCR (Device type) */
#define I3C_IDEXT_BCR_Pos               (16)
#define I3C_IDEXT_BCR                   (0xFFU << I3C_IDEXT_BCR_Pos)            /*!< Configure BCR (bus capability) */

/**
  * @brief I3C_VENDORID Register Bit Definition
  */
#define I3C_VENDORID_VID_Pos            (0)
#define I3C_VENDORID_VID                (0x7FFFU << I3C_VENDORID_VID_Pos)       /*!< Configure 15 bit MIPI Vendor ID */

/**
  * @brief I3C_DIV Register Bit Definition
  */
#define I3C_DIV_Pos                     (0)
#define I3C_DIV                         (0xFFU << I3C_DIV_Pos)                  /*!< CLK_SLOW Frequency division */

/**
  * @brief I3C_SPKLEN Register Bit Definition
  */
#define I3C_SPKLEN_SPKLEN_Pos           (0)
#define I3C_SPKLEN_SPKLEN               (0xFFU << I3C_SPKLEN_SPKLEN_Pos)        /*!< Configure digital filter at the SCL and SDA inputs */

#define I3C_SPKLEN_FLT_EN_Pos           (16)
#define I3C_SPKLEN_FLT_EN               (0x01U << I3C_SPKLEN_FLT_EN_Pos)        /*!< Filter enable */

/**
  * @brief I3C_DYNADDR Register Bit Definition
  */
#define I3C_DYNADDR_DAVALID_Pos         (0)
#define I3C_DYNADDR_DAVALID             (0x01U << I3C_DYNADDR_DAVALID_Pos)      /*!< A dynamic address was assigned when DADDR was read or set */
#define I3C_DYNADDR_DADDR_Pos           (1)
#define I3C_DYNADDR_DADDR               (0x7FU << I3C_DYNADDR_DADDR_Pos)        /*!< The dynamic address to be assigned */
#define I3C_DYNADDR_MAPIDX_DCAUSE_Pos   (8)
#define I3C_DYNADDR_MAPIDX_DCAUSE       (0x0FU << I3C_DYNADDR_MAPIDX_DCAUSE_Pos)  /*!< MAPIDX specifies the mapping address index, and DCAUSE indicates the cause of the primary dynamic address change */
#define I3C_DYNADDR_MAPSA_Pos           (12)
#define I3C_DYNADDR_MAPSA               (0x01U << I3C_DYNADDR_MAPSA_Pos)        /*!< If MAPIDX is a non-zero value, this bit indicates that the current DADDR value is a static address */

#define I3C_DYNADDR_KEY_Pos             (16)
#define I3C_DYNADDR_KEY                 (0xFFFFU << I3C_DYNADDR_KEY_Pos)        /*!< Mapping Address Setting */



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
/*
 *******************************************************************************
    @file     reg_iwdg.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif

/**
  * @brief IWDG Base Address Definition
  */
#define IWDG_BASE                       (APB1PERIPH_BASE + 0x3000)              /*!< Base Address: 0x40003000 */

/**
  * @brief IWDG Register Structure Definition
  */
typedef struct {
    __IO uint32_t KR;                                                           /*!< Key Register                                   offset: 0x00 */
    __IO uint32_t PR;                                                           /*!< Prescaler Register                             offset: 0x04 */
    __IO uint32_t RLR;                                                          /*!< Reload Register                                offset: 0x08 */
    __IO uint32_t SR;                                                           /*!< Status Register                                offset: 0x0C */
    __IO uint32_t CR;                                                           /*!< Control Register                               offset: 0x10 */
    __IO uint32_t IGEN;                                                         /*!< Interrupt Generator Register                   offset: 0x14 */
    __IO uint32_t CNT;                                                          /*!< Counter register                               offset: 0x18 */
} IWDG_TypeDef;

/**
  * @brief IWDG type pointer Definition
  */
#define IWDG                            ((IWDG_TypeDef*) IWDG_BASE)

/**
  * @brief IWDG_KR Register Bit Definition
  */
#define IWDG_KR_KEY_Pos                 (0)
#define IWDG_KR_KEY                     (0xFFFFU << IWDG_KR_KEY_Pos)            /*!< Key Value */

/**
  * @brief IWDG_PR Register Bit Definition
  */
#define IWDG_PR_PR_Pos                  (0)
#define IWDG_PR_PR                      (0x07U << IWDG_PR_PR_Pos)               /*!< Prescaler divided mask */
#define IWDG_PR_PR_DIV4                 (0x00U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 4 */
#define IWDG_PR_PR_DIV8                 (0x01U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 8 */
#define IWDG_PR_PR_DIV16                (0x02U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 16 */
#define IWDG_PR_PR_DIV32                (0x03U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 32 */
#define IWDG_PR_PR_DIV64                (0x04U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 64 */
#define IWDG_PR_PR_DIV128               (0x05U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 128 */
#define IWDG_PR_PR_DIV256               (0x06U << IWDG_PR_PR_Pos)               /*!< Prescaler divided by 256 */

/**
  * @brief IWDG_RLR Register Bit Definition
  */
#define IWDG_RLR_RL_Pos                 (0)
#define IWDG_RLR_RL                     (0x0FFFU << IWDG_RLR_RL_Pos)            /*!< Watchdog counter reload value */

/**
  * @brief IWDG_SR Register Bit Definition
  */
#define IWDG_SR_PVU_Pos                 (0)
#define IWDG_SR_PVU                     (0x01U << IWDG_SR_PVU_Pos)              /*!< Watchdog prescaler value update */
#define IWDG_SR_RVU_Pos                 (1)
#define IWDG_SR_RVU                     (0x01U << IWDG_SR_RVU_Pos)              /*!< Watchdog counter reload value update */
#define IWDG_SR_IVU_Pos                 (2)
#define IWDG_SR_IVU                     (0x01U << IWDG_SR_IVU_Pos)              /*!< Watchdog Interrupt Generate value update */
#define IWDG_SR_UPDATE_Pos              (3)
#define IWDG_SR_UPDATE                  (0x01U << IWDG_SR_UPDATE_Pos)           /*!< Watchdog reload value update flag */

/**
  * @brief IWDG_CR Register Bit Definition
  */
#define IWDG_CR_IRQ_SEL_Pos             (0)
#define IWDG_CR_IRQ_SEL                 (0x01U << IWDG_CR_IRQ_SEL_Pos)          /*!< IWDG overflow operation selection */
#define IWDG_CR_IRQ_CLR_Pos             (1)
#define IWDG_CR_IRQ_CLR                 (0x01U << IWDG_CR_IRQ_CLR_Pos)          /*!< IWDG interrupt clear */

/**
  * @brief IWDG_IGRN Register Bit Definition
  */
#define IWDG_IGEN_Pos                   (0)
#define IWDG_IGEN                       (0xFFFU << IWDG_IGEN_Pos)               /*!< IWDG Interrupt Generate value */

/**
  * @brief IWDG_CNT Register Bit Definition
  */
#define IWDG_PS_Pos                     (0)
#define IWDG_PS                         (0xFFU << IWDG_PS_Pos)                  /*!< IWDG clock divider counter value */
#define IWDG_CNT_Pos                    (8)
#define IWDG_CNT                        (0x7FFU << IWDG_CNT_Pos)                /*!< IWDG counter value */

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
/*
 *******************************************************************************
    @file     lptim.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_LPTIM_H
#define __REG_LPTIM_H

/* Files includes ------------------------------------------------------------*/


#if 0
/* IP_LPT_imer_DesignSpec_v1.4 */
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
  * @brief LPTIM Base Address Definition
  */
#define LPTIM_BASE                      (APB2PERIPH_BASE + 0x2800)              /*!< Base Address: 0x40012800 */

/**
  * @brief LPTIM Register Structure Definition
  */
typedef struct {
    __IO uint32_t  CFG;                                                         /*!< configuration register                                       offset: 0x00 */
    __IO uint32_t  IE;                                                          /*!< interrupt enable register                                    offset: 0x04 */
    __IO uint32_t  IF;                                                          /*!< interrupt flag register                                      offset: 0x08 */
    __IO uint32_t  CTRL;                                                        /*!< control register                                             offset: 0x0C */
    __IO uint32_t  CNT;                                                         /*!< count register                                               offset: 0x10 */
    __IO uint32_t  CMP;                                                         /*!< compare value register                                       offset: 0x14 */
    __IO uint32_t  TARGET;                                                      /*!< target value register                                        offset: 0x18 */
} LPTIM_TypeDef;

/**
  * @brief LPTIM type pointer Definition
  */
#define LPTIM1                          ((LPTIM_TypeDef*) LPTIM_BASE)

/**
  * @brief LPT_CFG Register Bit Definition
  */
#define LPT_CFG_MODE_Pos                (0)
#define LPT_CFG_MODE                    (0x01U << LPT_CFG_MODE_Pos)             /*!< Counting mode */
#define LPT_CFG_TMODE_Pos               (1)
#define LPT_CFG_TMODE_Msk               (0x03U << LPT_CFG_TMODE_Pos)
#define LPT_CFG_TMODE_0                 (0x00U << LPT_CFG_TMODE_Pos)            /*!< Normal timer mode with waveform output */
#define LPT_CFG_TMODE_1                 (0x01U << LPT_CFG_TMODE_Pos)            /*!< Trigger pulse trigger count mode */
#define LPT_CFG_TMODE_2                 (0x02U << LPT_CFG_TMODE_Pos)            /*!< Normal timer mode with waveform output */
#define LPT_CFG_TMODE_3                 (0x03U << LPT_CFG_TMODE_Pos)            /*!< Timerout mode */
#define LPT_CFG_PWM_Pos                 (3)
#define LPT_CFG_PWM                     (0x01U << LPT_CFG_PWM_Pos)              /*!< PWM mode output */
#define LPT_CFG_POLARITY_Pos            (4)
#define LPT_CFG_POLARITY                (0x01U << LPT_CFG_POLARITY_Pos)         /*!< Compare waveform polarity select */
#define LPT_CFG_TRIGSEL_Pos             (5)
#define LPT_CFG_TRIGSEL                 (0x01U << LPT_CFG_TRIGSEL_Pos)          /*!< COMP input trigger */
#define LPT_CFG_TRIGCFG_Pos             (6)
#define LPT_CFG_TRIGCFG_Msk             (0x03U << LPT_CFG_TRIGCFG_Pos)
#define LPT_CFG_TRIGCFG_Rise            (0x00U << LPT_CFG_TRIGCFG_Pos)          /*!< External input signal rising edge trigger */
#define LPT_CFG_TRIGCFG_Fall            (0x01U << LPT_CFG_TRIGCFG_Pos)          /*!< External input signal falling edge trigger */
#define LPT_CFG_TRIGCFG_Both            (0x02U << LPT_CFG_TRIGCFG_Pos)          /*!< External input signal rising and falling edge trigger */
#define LPT_CFG_DIVSEL_Pos              (8)
#define LPT_CFG_DIVSEL_Msk              (0x07U << LPT_CFG_DIVSEL_Pos)
#define LPT_CFG_DIVSEL_1                (0x00U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 1 */
#define LPT_CFG_DIVSEL_2                (0x01U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 2 */
#define LPT_CFG_DIVSEL_4                (0x02U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 4 */
#define LPT_CFG_DIVSEL_8                (0x03U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 8 */
#define LPT_CFG_DIVSEL_16               (0x04U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 16 */
#define LPT_CFG_DIVSEL_32               (0x05U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 32 */
#define LPT_CFG_DIVSEL_64               (0x06U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 64 */
#define LPT_CFG_DIVSEL_128              (0x07U << LPT_CFG_DIVSEL_Pos)           /*!< Count clock divided by 128 */
#define LPT_CFG_FLTEN_Pos               (15)
#define LPT_CFG_FLTEN                   (0x01U << LPT_CFG_FLTEN_Pos)            /*!< Input signal filtering enable */

/**
  * @brief LPT_IE Register Bit Definition
  */
#define LPT_IE_OVIE_Pos                 (0)
#define LPT_IE_OVIE                     (0x01U << LPT_IE_OVIE_Pos)              /*!< Counter overflow interrupt enable */
#define LPT_IE_TRIGIE_Pos               (1)
#define LPT_IE_TRIGIE                   (0x01U << LPT_IE_TRIGIE_Pos)            /*!< Counter value and comparison value match interrupt enable */
#define LPT_IE_COMPIE_Pos               (2)
#define LPT_IE_COMPIE                   (0x01U << LPT_IE_COMPIE_Pos)            /*!< External trigger arrival interrupt enable */

/**
  * @brief LPT_IF Register Bit Definition
  */
#define LPT_IF_OVIF_Pos                 (0)
#define LPT_IF_OVIF                     (0x01U << LPT_IF_OVIF_Pos)              /*!< Counter overflow interrupt flag */
#define LPT_IF_TRIGIF_Pos               (1)
#define LPT_IF_TRIGIF                   (0x01U << LPT_IF_TRIGIF_Pos)            /*!< Counter value and comparison value match interrupt flag */
#define LPT_IF_COMPIF_Pos               (2)
#define LPT_IF_COMPIF                   (0x01U << LPT_IF_COMPIF_Pos)            /*!< External trigger arrival interrupt flag */

/**
  * @brief LPT_CTRL Register Bit Definition
  */
#define LPT_CTRL_LPTEN_Pos              (0)
#define LPT_CTRL_LPTEN                  (0x01U << LPT_CTRL_LPTEN_Pos)           /*!< Enable counter count */

/**
  * @brief LPT_CNT Register Bit Definition
  */
#define LPT_CNT_CNT_Pos                 (0)
#define LPT_CNT_CNT                     (0xFFFFU << LPT_CNT_CNT_Pos)            /*!< counter count value */

/**
  * @brief LPT_CMP Register Bit Definition
  */
#define LPT_CMP_COMPARE_REG_Pos         (0)
#define LPT_CMP_COMPARE_REG             (0xFFFFU << LPT_CMP_COMPARE_REG_Pos)    /*!< compare value */

/**
  * @brief LPT_TARGET Register Bit Definition
  */
#define LPT_TARGET_REG_Pos              (0)
#define LPT_TARGET_REG                  (0xFFFFU << LPT_TARGET_REG_Pos)         /*!< target value */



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
/*
 *******************************************************************************
    @file     reg_lpuart.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_LPUART_H
#define __REG_LPUART_H

/* Files includes ------------------------------------------------------------*/


#if 0
/* IP_LPUART_DesignSpec_v1.2 */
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
  * @brief LPUART Base Address Definition
  */
#define LPUART_BASE                     (APB2PERIPH_BASE + 0x0800)              /*!< Base Address: 0x40010800 */

/**
  * @brief LPUART Register Structure Definition
  */
typedef struct {
    __IO uint32_t LPUBAUD;                                                      /*!< Baud rate register                                offset: 0x00 */
    __IO uint32_t MODU;                                                         /*!< Baud rate module control register                 offset: 0x04 */
    __IO uint32_t LPUIF;                                                        /*!< Interrupt flag register                           offset: 0x08 */
    __IO uint32_t LPUSTA;                                                       /*!< Status register                                   offset: 0x0C */
    __IO uint32_t LPUCON;                                                       /*!< Control register                                  offset: 0x10 */
    __IO uint32_t LPUEN;                                                        /*!< Receive enable register                           offset: 0x14 */
    __IO uint32_t LPURXD;                                                       /*!< Receive data register                             offset: 0x18 */
    __IO uint32_t LPUTXD;                                                       /*!< Send data register                                offset: 0x1C */
    __IO uint32_t COMPARE;                                                      /*!< Data match register                               offset: 0x20 */
    __IO uint32_t WKCKE;                                                        /*!< Wakeup  register                                  offset: 0x24 */
} LPUART_TypeDef;

/**
  * @brief LPUART type pointer Definition
  */
#define LPUART1                         ((LPUART_TypeDef*) LPUART_BASE)

/**
  * @brief LPUART_LPUBAUD Register Bit Definition
  */
#define LPUART_LPUBAUD_BAUD_Pos         (0)
#define LPUART_LPUBAUD_BAUD_Msk         (0x07U << LPUART_LPUBAUD_BAUD_Pos)      /*!< LPUART Baud Msk */
#define LPUART_LPUBAUD_BAUD_0           (0x00U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 9600 bps */
#define LPUART_LPUBAUD_BAUD_1           (0x01U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 4800 bps */
#define LPUART_LPUBAUD_BAUD_2           (0x02U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 2400 bps */
#define LPUART_LPUBAUD_BAUD_3           (0x03U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 1200 bps */
#define LPUART_LPUBAUD_BAUD_4           (0x04U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 600  bps */
#define LPUART_LPUBAUD_BAUD_5           (0x05U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 300  bps */
#define LPUART_LPUBAUD_BAUD_6           (0x06U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 300  bps */
#define LPUART_LPUBAUD_BAUD_7           (0x07U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 300  bps */

#define LPUART_LPUBAUD_BAUD_9600        (0x00U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 9600 bps */
#define LPUART_LPUBAUD_BAUD_4800        (0x01U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 4800 bps */
#define LPUART_LPUBAUD_BAUD_2400        (0x02U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 2400 bps */
#define LPUART_LPUBAUD_BAUD_1200        (0x03U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 1200 bps */
#define LPUART_LPUBAUD_BAUD_600         (0x04U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 600  bps */
#define LPUART_LPUBAUD_BAUD_300         (0x05U << LPUART_LPUBAUD_BAUD_Pos)      /*!< Baud is 300  bps */

#define LPUART_LPUBAUD_BREN_Pos         (8)
#define LPUART_LPUBAUD_BREN             (0x01U << LPUART_LPUBAUD_BREN_Pos)      /*!< Baud rate division enable */

#define LPUART_LPUBAUD_BR_Pos           (16)
#define LPUART_LPUBAUD_BR               (0xFFFFU << LPUART_LPUBAUD_BR_Pos)      /*!< Baud rate division */

/**
  * @brief LPUART_MODU Register Bit Definition
  */
#define LPUART_MODU_MCTL_Pos            (0)
#define LPUART_MODU_MCTL                (0xFFFU << LPUART_MODU_MCTL_Pos)        /*!< Bit modulation control signal */

/**
  * @brief LPUART_LPUIF Register Bit Definition
  */
#define LPUART_LPUIF_RXIF_Pos           (0)
#define LPUART_LPUIF_RXIF               (0x01U << LPUART_LPUIF_RXIF_Pos)        /*!< Receive data finish interrupt flag */
#define LPUART_LPUIF_TXIF_Pos           (1)
#define LPUART_LPUIF_TXIF               (0x01U << LPUART_LPUIF_TXIF_Pos)        /*!< Transmit buffer empty interrupt flag */
#define LPUART_LPUIF_RXNEGIF_Pos        (2)
#define LPUART_LPUIF_RXNEGIF            (0x01U << LPUART_LPUIF_RXNEGIF_Pos)     /*!< Received falling edge interrupt flag */
#define LPUART_LPUIF_TCIF_Pos           (3)
#define LPUART_LPUIF_TCIF               (0x01U << LPUART_LPUIF_TCIF_Pos)        /*!< Transmit complete interrupt complete flag */

/**
  * @brief LPUART_LPUSTA Register Bit Definition
  */
#define LPUART_LPUSTA_RXOV_Pos          (0)
#define LPUART_LPUSTA_RXOV              (0x01U << LPUART_LPUSTA_RXOV_Pos)       /*!< Receive buffer overflow flag */
#define LPUART_LPUSTA_FERR_Pos          (1)
#define LPUART_LPUSTA_FERR              (0x01U << LPUART_LPUSTA_FERR_Pos)       /*!< Frame format error flag */
#define LPUART_LPUSTA_MATCH_Pos         (2)
#define LPUART_LPUSTA_MATCH             (0x01U << LPUART_LPUSTA_MATCH_Pos)      /*!< Data is matched flag */
#define LPUART_LPUSTA_RXF_Pos           (3)
#define LPUART_LPUSTA_RXF               (0x01U << LPUART_LPUSTA_RXF_Pos)        /*!< Receive buffer is fulled flag */
#define LPUART_LPUSTA_TXE_Pos           (4)
#define LPUART_LPUSTA_TXE               (0x01U << LPUART_LPUSTA_TXE_Pos)        /*!< Transmit buffer empty flag */
#define LPUART_LPUSTA_TC_Pos            (5)
#define LPUART_LPUSTA_TC                (0x01U << LPUART_LPUSTA_TC_Pos)         /*!< Transmit data completed flag */
#define LPUART_LPUSTA_PERR_Pos          (6)
#define LPUART_LPUSTA_PERR              (0x01U << LPUART_LPUSTA_PERR_Pos)       /*!< Check bit error flag */
#define LPUART_LPUSTA_START_Pos         (7)
#define LPUART_LPUSTA_START             (0x01U << LPUART_LPUSTA_START_Pos)      /*!< Start bit detected flag */

/**
  * @brief LPUART_LPUCON Register Bit Definition
  */
#define LPUART_LPUCON_RXIE_Pos          (0)
#define LPUART_LPUCON_RXIE              (0x01U << LPUART_LPUCON_RXIE_Pos)       /*!< Receive interrupt enable */
#define LPUART_LPUCON_NEDET_Pos         (1)
#define LPUART_LPUCON_NEDET             (0x01U << LPUART_LPUCON_NEDET_Pos)      /*!< Falling edge sample enable bit */
#define LPUART_LPUCON_TXIE_Pos          (2)
#define LPUART_LPUCON_TXIE              (0x01U << LPUART_LPUCON_TXIE_Pos)       /*!< Transmit buffer empty interrupt enable */
#define LPUART_LPUCON_TCIE_Pos          (3)
#define LPUART_LPUCON_TCIE              (0x01U << LPUART_LPUCON_TCIE_Pos)       /*!< Transmit complete interrupt enable */
#define LPUART_LPUCON_ERRIE_Pos         (4)
#define LPUART_LPUCON_ERRIE             (0x01U << LPUART_LPUCON_ERRIE_Pos)      /*!< Receive error interrupt enable */
#define LPUART_LPUCON_RXEV_Pos          (5)
#define LPUART_LPUCON_RXEV              (0x03U << LPUART_LPUCON_RXEV_Pos)
#define LPUART_LPUCON_RXEV_0            (0x00U << LPUART_LPUCON_RXEV_Pos)       /*!< START bit detection wake-up */
#define LPUART_LPUCON_RXEV_1            (0x01U << LPUART_LPUCON_RXEV_Pos)       /*!< One byte data reception completed */
#define LPUART_LPUCON_RXEV_2            (0x02U << LPUART_LPUCON_RXEV_Pos)       /*!< Received data matched successfully */
#define LPUART_LPUCON_RXEV_3            (0x03U << LPUART_LPUCON_RXEV_Pos)       /*!< Falling edge detection wake up */
#define LPUART_LPUCON_DL_Pos            (7)
#define LPUART_LPUCON_DL                (0x01U << LPUART_LPUCON_DL_Pos)         /*!< Data length */
#define LPUART_LPUCON_SL_Pos            (8)
#define LPUART_LPUCON_SL                (0x01U << LPUART_LPUCON_SL_Pos)         /*!< Stop bit length */
#define LPUART_LPUCON_PTYP_Pos          (9)
#define LPUART_LPUCON_PTYP              (0x01U << LPUART_LPUCON_PTYP_Pos)       /*!< Odd parity */
#define LPUART_LPUCON_PAREN_Pos         (10)
#define LPUART_LPUCON_PAREN             (0x01U << LPUART_LPUCON_PAREN_Pos)      /*!< Check bit enable */
#define LPUART_LPUCON_RXPOL_Pos         (11)
#define LPUART_LPUCON_RXPOL             (0x01U << LPUART_LPUCON_RXPOL_Pos)      /*!< Receive data polarity */
#define LPUART_LPUCON_TXPOL_Pos         (12)
#define LPUART_LPUCON_TXPOL             (0x01U << LPUART_LPUCON_TXPOL_Pos)      /*!< Transmit data polarity */


/**
  * @brief LPUART_LPUEN Register Bit Definition
  */
#define LPUART_LPUEN_TXEN_Pos           (0)
#define LPUART_LPUEN_TXEN               (0x01U << LPUART_LPUEN_TXEN_Pos)        /*!< Transmit enable */
#define LPUART_LPUEN_RXEN_Pos           (1)
#define LPUART_LPUEN_RXEN               (0x01U << LPUART_LPUEN_RXEN_Pos)        /*!< Receive enable */
#define LPUART_LPUEN_DMAT_Pos           (2)
#define LPUART_LPUEN_DMAT               (0x01U << LPUART_LPUEN_DMAT_Pos)        /*!< DMA transmission for LPUART enable */
#define LPUART_LPUEN_DMAR_Pos           (3)
#define LPUART_LPUEN_DMAR               (0x01U << LPUART_LPUEN_DMAR_Pos)        /*!< DMA receive enable */

/**
  * @brief LPUART_LPURXD Register Bit Definition
  */
#define LPUART_LPURXD_DATA_Pos          (0)
#define LPUART_LPURXD_DATA              (0xFFU << LPUART_LPURXD_DATA_Pos)       /*!< Receive data buffer */

/**
  * @brief LPUART_LPUTXD Register Bit Definition
  */
#define LPUART_LPUTXD_DATA_Pos          (0)
#define LPUART_LPUTXD_DATA              (0xFFU << LPUART_LPUTXD_DATA_Pos)       /*!< send data buffer */

/**
  * @brief LPUART_COMPARE Register Bit Definition
  */
#define LPUART_COMPARE_Pos              (0)
#define LPUART_COMPARE                  (0xFFU << LPUART_COMPARE_Pos)           /*!< compare data */

/**
  * @brief LPUART_WKCKE Register Bit Definition
  */
#define LPUART_WKCKE_Pos                (0)
#define LPUART_WKCKE                    (0x01U << LPUART_WKCKE_Pos)             /*!< Wakeup mode setting */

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
/*
 *******************************************************************************
    @file     reg_pwr.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
#define PWR_BASE                        (APB1PERIPH_BASE + 0x7000)              /*!< Base Address: 0x40007000 */

/**
  * @brief PWR Register Structure Definition
  */
typedef struct {
    __IO uint32_t CR;                                                           /*!< Control register,                              offset: 0x00 */
    __IO uint32_t CSR;                                                          /*!< Control Status register                        offset: 0x04 */
    __IO uint32_t RESERVED0x08[1];                                              /*!< Reserved                                       offset: 0x08 */
    __IO uint32_t CR1;                                                          /*!< Control register  2                            offset: 0x0C */
    __IO uint32_t SR1;                                                          /*!< Status  register                               offset: 0x10 */
    __IO uint32_t SCR;                                                          /*!< clear status register                          offset: 0x14 */
    __IO uint32_t RESERVED0x18[3];                                              /*!< Reserved,                                      offset: 0x18 */
    __IO uint32_t CFGR;                                                         /*!< Configuration register                         offset: 0x24 */
} PWR_TypeDef;

/**
  * @brief PWR type pointer Definition
  */
#define PWR                             ((PWR_TypeDef*) PWR_BASE)

/**
  * @brief PWR_CR register Bit definition
  */
#define PWR_CR_LPDS_Pos                 (0)
#define PWR_CR_LPDS                     (0x01U << PWR_CR_LPDS_Pos)              /*!< Low power deepsleep */

#define PWR_CR_PDDS_Pos                 (1)
#define PWR_CR_PDDS                     (0x01U << PWR_CR_PDDS_Pos)              /*!< Power Down Deepsleep */

#define PWR_CR_CWUF_Pos                 (2)
#define PWR_CR_CWUF                     (0x01U << PWR_CR_CWUF_Pos)              /*!< Clear Standby Flag */

#define PWR_CR_CSBF_Pos                 (3)
#define PWR_CR_CSBF                     (0x01U << PWR_CR_CSBF_Pos)              /*!< Clear Standby Flag */

#define PWR_CR_PVDE_Pos                 (4)
#define PWR_CR_PVDE                     (0x01U << PWR_CR_PVDE_Pos)              /*!< Power Voltage Detector Enable */

#define PWR_CR_PLS_Pos                  (9)
#define PWR_CR_PLS                      (0x0FU  << PWR_CR_PLS_Pos)
#define PWR_CR_PLS_LEVEL0               (0x00U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  1.8v */
#define PWR_CR_PLS_LEVEL1               (0x01U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  2.1v */
#define PWR_CR_PLS_LEVEL2               (0x02U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  2.4v */
#define PWR_CR_PLS_LEVEL3               (0x03U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  2.7v */
#define PWR_CR_PLS_LEVEL4               (0x04U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  3.0v */
#define PWR_CR_PLS_LEVEL5               (0x05U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  3.3v */
#define PWR_CR_PLS_LEVEL6               (0x06U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  3.6v */
#define PWR_CR_PLS_LEVEL7               (0x07U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  3.9v */
#define PWR_CR_PLS_LEVEL8               (0x08U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  4.2v */
#define PWR_CR_PLS_LEVEL9               (0x09U  << PWR_CR_PLS_Pos)              /*!< PVD level selection  4.5v */
#define PWR_CR_PLS_LEVEL10              (0x0AU  << PWR_CR_PLS_Pos)              /*!< PVD level selection  4.8v */

/* legacy define */
#define PWR_CR_PLS_0                    PWR_CR_PLS_LEVEL0
#define PWR_CR_PLS_1                    PWR_CR_PLS_LEVEL1
#define PWR_CR_PLS_2                    PWR_CR_PLS_LEVEL2
#define PWR_CR_PLS_3                    PWR_CR_PLS_LEVEL3
#define PWR_CR_PLS_4                    PWR_CR_PLS_LEVEL4
#define PWR_CR_PLS_5                    PWR_CR_PLS_LEVEL5
#define PWR_CR_PLS_6                    PWR_CR_PLS_LEVEL6
#define PWR_CR_PLS_7                    PWR_CR_PLS_LEVEL7
#define PWR_CR_PLS_8                    PWR_CR_PLS_LEVEL8
#define PWR_CR_PLS_9                    PWR_CR_PLS_LEVEL9
#define PWR_CR_PLS_10                   PWR_CR_PLS_LEVEL10

#define PWR_CR_PLS_1V8                  PWR_CR_PLS_LEVEL0
#define PWR_CR_PLS_2V1                  PWR_CR_PLS_LEVEL1
#define PWR_CR_PLS_2V4                  PWR_CR_PLS_LEVEL2
#define PWR_CR_PLS_2V7                  PWR_CR_PLS_LEVEL3
#define PWR_CR_PLS_3V0                  PWR_CR_PLS_LEVEL4
#define PWR_CR_PLS_3V3                  PWR_CR_PLS_LEVEL5
#define PWR_CR_PLS_3V6                  PWR_CR_PLS_LEVEL6
#define PWR_CR_PLS_3V9                  PWR_CR_PLS_LEVEL7
#define PWR_CR_PLS_4V2                  PWR_CR_PLS_LEVEL8
#define PWR_CR_PLS_4V5                  PWR_CR_PLS_LEVEL9
#define PWR_CR_PLS_4V8                  PWR_CR_PLS_LEVEL10

#define PWR_CR_STDBYFSWK_FS_WK_Pos      (14)
#define PWR_CR_STDBYFSWK_FS_WK          (0x03U  << PWR_CR_STDBYFSWK_FS_WK_Pos)
#define PWR_CR_STDBYFSWK_FS_WK_0        (0x00U  << PWR_CR_STDBYFSWK_FS_WK_Pos)  /*!< 9 LSI40K cycles to wake up the standby */
#define PWR_CR_STDBYFSWK_FS_WK_1        (0x01U  << PWR_CR_STDBYFSWK_FS_WK_Pos)  /*!< 7 LSI40K cycles to wake up the standby */
#define PWR_CR_STDBYFSWK_FS_WK_2        (0x02U  << PWR_CR_STDBYFSWK_FS_WK_Pos)  /*!< 5 LSI40K cycles to wake up the standby */
#define PWR_CR_STDBYFSWK_FS_WK_3        (0x03U  << PWR_CR_STDBYFSWK_FS_WK_Pos)  /*!< 3 LSI40K cycles to wake up the standby */

/**
  * @brief PWR_CSR register Bit definition
  */
#define PWR_CSR_WUF_Pos                 (0)
#define PWR_CSR_WUF                     (0x01U << PWR_CSR_WUF_Pos)              /*!< Wakeup Flag */
#define PWR_CSR_SBF_Pos                 (1)
#define PWR_CSR_SBF                     (0x01U << PWR_CSR_SBF_Pos)              /*!< Standby Flag */
#define PWR_CSR_PVDO_Pos                (2)
#define PWR_CSR_PVDO                    (0x01U << PWR_CSR_PVDO_Pos)             /*!< PVD Output */
#define PWR_CSR_EWUP1_Pos               (8)
#define PWR_CSR_EWUP1                   (0x01U << PWR_CSR_EWUP1_Pos)            /*!< Enable WKUP1 pin */
#define PWR_CSR_EWUP2_Pos               (9)
#define PWR_CSR_EWUP2                   (0x01U << PWR_CSR_EWUP2_Pos)            /*!< Enable WKUP2 pin */

#define PWR_CSR_EWUP4_Pos               (11)
#define PWR_CSR_EWUP4                   (0x01U << PWR_CSR_EWUP4_Pos)            /*!< Enable WKUP4 pin */
#define PWR_CSR_EWUP5_Pos               (12)
#define PWR_CSR_EWUP5                   (0x01U << PWR_CSR_EWUP5_Pos)            /*!< Enable WKUP5 pin */
#define PWR_CSR_EWUP6_Pos               (13)
#define PWR_CSR_EWUP6                   (0x01U << PWR_CSR_EWUP6_Pos)            /*!< Enable WKUP6 pin */

/**
  * @brief PWR_CR1 register Bit definition
  */
#define PWR_CR1_WKP_EDGE1_Pos           (0)
#define PWR_CR1_WKP_EDGE1               (0x01U << PWR_CR1_WKP_EDGE1_Pos)        /*!< Wake up on rising edge 1 */
#define PWR_CR1_WKP_EDGE2_Pos           (1)
#define PWR_CR1_WKP_EDGE2               (0x01U << PWR_CR1_WKP_EDGE2_Pos)        /*!< Wake up on rising edge 2 */

#define PWR_CR1_WKP_EDGE4_Pos           (3)
#define PWR_CR1_WKP_EDGE4               (0x01U << PWR_CR1_WKP_EDGE4_Pos)        /*!< Wake up on rising edge 4 */
#define PWR_CR1_WKP_EDGE5_Pos           (4)
#define PWR_CR1_WKP_EDGE5               (0x01U << PWR_CR1_WKP_EDGE5_Pos)        /*!< Wake up on rising edge 5 */
#define PWR_CR1_WKP_EDGE6_Pos           (5)
#define PWR_CR1_WKP_EDGE6               (0x01U << PWR_CR1_WKP_EDGE6_Pos)        /*!< Wake up on rising edge 6 */

/**
  * @brief PWR_SR1 register Bit definition
  */
#define PWR_SR1_WUF1_Pos                (0)
#define PWR_SR1_WUF1                    (0x01U << PWR_SR1_WUF1_Pos)             /*!< wake-up flag 1 */
#define PWR_SR1_WUF2_Pos                (1)
#define PWR_SR1_WUF2                    (0x01U << PWR_SR1_WUF2_Pos)             /*!< wake-up flag 2 */

#define PWR_SR1_WUF4_Pos                (3)
#define PWR_SR1_WUF4                    (0x01U << PWR_SR1_WUF4_Pos)             /*!< wake-up flag 4 */
#define PWR_SR1_WUF5_Pos                (4)
#define PWR_SR1_WUF5                    (0x01U << PWR_SR1_WUF5_Pos)             /*!< wake-up flag 5 */
#define PWR_SR1_WUF6_Pos                (5)
#define PWR_SR1_WUF6                    (0x01U << PWR_SR1_WUF6_Pos)             /*!< wake-up flag 6 */

/**
  * @brief PWR_SCR register Bit definition
  */
#define PWR_SCR_WUF1_CLR_Pos            (0)
#define PWR_SCR_WUF1_CLR                (0x01U << PWR_SCR_WUF1_CLR_Pos)         /*!< clear wake-up flag 1 */
#define PWR_SCR_WUF2_CLR_Pos            (1)
#define PWR_SCR_WUF2_CLR                (0x01U << PWR_SCR_WUF2_CLR_Pos)         /*!< clear wake-up flag 2 */

#define PWR_SCR_WUF4_CLR_Pos            (3)
#define PWR_SCR_WUF4_CLR                (0x01U << PWR_SCR_WUF4_CLR_Pos)         /*!< clear wake-up flag 4 */
#define PWR_SCR_WUF5_CLR_Pos            (4)
#define PWR_SCR_WUF5_CLR                (0x01U << PWR_SCR_WUF5_CLR_Pos)         /*!< clear wake-up flag 5 */
#define PWR_SCR_WUF6_CLR_Pos            (5)
#define PWR_SCR_WUF6_CLR                (0x01U << PWR_SCR_WUF6_CLR_Pos)         /*!< clear wake-up flag 6 */

/**
  * @brief PWR_CFGR register Bit definition
  */
#define PWR_CFGR_LSICALSEL_Pos          (0)
#define PWR_CFGR_LSICALSEL              (0x1FU << PWR_CFGR_LSICALSEL_Pos)       /*!< Enable internal clock calibration */
#define PWR_CFGR_LSICAL_Pos             (5)
#define PWR_CFGR_LSICAL                 (0x1FU << PWR_CFGR_LSICAL_Pos)          /*!< Internal high-speed clock calibration */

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
/* Note: Changed for MikroE implementation: reg_rcc.h inlined. */
/*
 *******************************************************************************
    @file     reg_rcc.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_RCC_H
#define __REG_RCC_H

/* Files includes ------------------------------------------------------------*/

#if 0
/* IP_RCC_DesignSpec_v1.0 */
/* THY  2022/11/25 */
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
  * @brief RCC Base Address Definition
  */
#define RCC_BASE                        (AHBPERIPH_BASE + 0x1000)               /*!< Base Address: 0x40021000 */

/**
  * @brief RCC Register Structure Definition
  */
typedef struct {
    __IO uint32_t CR;                                                           /*!< Control Register                               offset: 0x00 */
    __IO uint32_t CFGR;                                                         /*!< Configuration Register                         offset: 0x04 */
    __IO uint32_t CIR;                                                          /*!< Clock Interrupt Register                       offset: 0x08 */
    __IO uint32_t APB2RSTR;                                                     /*!< Advanced Peripheral Bus 2 Reset Register       offset: 0x0C */
    __IO uint32_t APB1RSTR;                                                     /*!< Advanced Peripheral Bus 1 Reset Register       offset: 0x10 */
    __IO uint32_t AHBENR;                                                       /*!< Advanced High Performance Bus Enable Register  offset: 0x14 */
    __IO uint32_t APB2ENR;                                                      /*!< Advanced Peripheral Bus 2 Enable Register      offset: 0x18 */
    __IO uint32_t APB1ENR;                                                      /*!< Advanced Peripheral Bus 1 Enable Register      offset: 0x1C */
    __IO uint32_t BDCR;                                                         /*!< Backup domain control register                 offset: 0x20 */
    __IO uint32_t CSR;                                                          /*!< Control Status Register                        offset: 0x24 */
    __IO uint32_t AHBRSTR;                                                      /*!< Advanced High Performance Bus Reset Register   offset: 0x28 */
    __IO uint32_t CFGR2;                                                        /*!< Configuration Register 2                       offset: 0x2C */
    __IO uint32_t RESERVED0x30[4];                                              /*!< Reserved                                       offset: 0x30 */
    __IO uint32_t SYSCFGR;                                                      /*!< System Configuration Register                  offset: 0x40 */
    __IO uint32_t HSIDLY;                                                       /*!< HSI delay Register                             offset: 0x44 */
    __IO uint32_t HSEDLY;                                                       /*!< HSE delay Register                             offset: 0x48 */
    __IO uint32_t ICSCR;                                                        /*!< Internal clock source calibration register     offset: 0x4C */
    __IO uint32_t PLL1CFGR;                                                     /*!< PLL1 Configuration Register                    offset: 0x50 */
    __IO uint32_t PLL2CFGR;                                                     /*!< PLL2 Configuration Register                    offset: 0x54 */
    __IO uint32_t RESERVED0x58[10];                                             /*!< Reserved                                       offset: 0x58 */
    __IO uint32_t RCC_LDOCR;                                                    /*!< LDO Control Register                           offset: 0x80 */
    __IO uint32_t RESERVED0x84;                                                 /*!< Reserved                                       offset: 0x84 */
    __IO uint32_t PLL1DLY;                                                      /*!< PLL1 delay Register                            offset: 0x88 */
    __IO uint32_t PLL2DLY;                                                      /*!< PLL2 delay Register                            offset: 0x8C */
} RCC_TypeDef;

/**
  * @brief RCC type pointer Definition
  */
#define RCC                             ((RCC_TypeDef*) RCC_BASE)

/**
  * @brief RCC_CR Register Bit Definition
  */
#define RCC_CR_HSION_Pos                (0)
#define RCC_CR_HSION                    (0x01U << RCC_CR_HSION_Pos)             /*!< Internal High Speed clock enable */

#define RCC_CR_HSIRDY_Pos               (1)
#define RCC_CR_HSIRDY                   (0x01U << RCC_CR_HSIRDY_Pos)            /*!< Internal High Speed clock ready flag */

#define RCC_CR_HSELPFBYP_Pos            (4)
#define RCC_CR_HSELPFBYP                (0x01U << RCC_CR_HSELPFBYP_Pos)         /*!< LPF_IN direct output */
#define RCC_CR_HSELPFSEL_Pos            (5)
#define RCC_CR_HSELPFSEL                (0x01U << RCC_CR_HSELPFSEL_Pos)         /*!< Output after LPF filtering */
#define RCC_CR_HSEDEGLITCHBYP_Pos       (6)
#define RCC_CR_HSEDEGLITCHBYP           (0x01U << RCC_CR_HSE_DEGLITCHBYP_Pos)   /*!< Bypass deburring function */
#define RCC_CR_HSEDEGLITCHSEL_Pos       (7)
#define RCC_CR_HSEDEGLITCHSEL           (0x01U << RCC_CR_HSE_DEGLITCHSEL_Pos)   /*!< Deburring width 5nS */
#define RCC_CR_HSEOUTPUTSEL_Pos         (8)
#define RCC_CR_HSEOUTPUTSEL             (0x01U << RCC_CR_HSE_OUTPUTSEL_Pos)     /*!< Filtered output */
#define RCC_CR_HSIDIV_Pos               (11)
#define RCC_CR_HSIDIV_1                 (0x00U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 1   factor */
#define RCC_CR_HSIDIV_2                 (0x01U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 2   factor */
#define RCC_CR_HSIDIV_4                 (0x02U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 4   factor */
#define RCC_CR_HSIDIV_8                 (0x03U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 8   factor */
#define RCC_CR_HSIDIV_16                (0x04U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 16  factor */
#define RCC_CR_HSIDIV_32                (0x05U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 32  factor */
#define RCC_CR_HSIDIV_64                (0x06U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 64  factor */
#define RCC_CR_HSIDIV_128               (0x07U << RCC_CR_HSIDIV_Pos)            /*!< HSI clock division 128 factor */

#define RCC_CR_HSEON_Pos                (16)
#define RCC_CR_HSEON                    (0x01U << RCC_CR_HSEON_Pos)             /*!< External High Speed clock enable */
#define RCC_CR_HSERDY_Pos               (17)
#define RCC_CR_HSERDY                   (0x01U << RCC_CR_HSERDY_Pos)            /*!< External High Speed clock ready flag */
#define RCC_CR_HSEBYP_Pos               (18)
#define RCC_CR_HSEBYP                   (0x01U << RCC_CR_HSEBYP_Pos)            /*!< External High Speed clock Bypass */
#define RCC_CR_CSSON_Pos                (19)
#define RCC_CR_CSSON                    (0x01U << RCC_CR_CSSON_Pos)             /*!< Clock Security System enable */

#define RCC_CR_PLL1ON_Pos               (24)
#define RCC_CR_PLL1ON                   (0x01U << RCC_CR_PLL1ON_Pos)            /*!< PLL1 enable */
#define RCC_CR_PLL1RDY_Pos              (25)
#define RCC_CR_PLL1RDY                  (0x01U << RCC_CR_PLL1RDY_Pos)           /*!< PLL1 clock ready flag */

#define RCC_CR_PLL2ON_Pos               (28)
#define RCC_CR_PLL2ON                   (0x01U << RCC_CR_PLL2ON_Pos)            /*!< PLL2 enable */
#define RCC_CR_PLL2RDY_Pos              (29)
#define RCC_CR_PLL2RDY                  (0x01U << RCC_CR_PLL2RDY_Pos)           /*!< PLL2 clock ready flag */

/**
  * @brief RCC_CFGR Register Bit Definition
  */
#define RCC_CFGR_SW_Pos                 (0)
#define RCC_CFGR_SW                     (0x03U << RCC_CFGR_SW_Pos)              /*!< SW[1:0] bits (System clock Switch) */
#define RCC_CFGR_SW_HSI                 (0x00U << RCC_CFGR_SW_Pos)              /*!< HSI selected as system clock */
#define RCC_CFGR_SW_HSE                 (0x01U << RCC_CFGR_SW_Pos)              /*!< HSE selected as system clock */
#define RCC_CFGR_SW_PLL1                (0x02U << RCC_CFGR_SW_Pos)              /*!< PLL1 selected as system clock */
#define RCC_CFGR_SW_LSI                 (0x03U << RCC_CFGR_SW_Pos)              /*!< LSI selected as system clock */

#define RCC_CFGR_SWS_Pos                (2)
#define RCC_CFGR_SWS                    (0x03U << RCC_CFGR_SWS_Pos)             /*!< SWS[1:0] bits (System Clock Switch Status) */
#define RCC_CFGR_SWS_HSI                (0x00U << RCC_CFGR_SWS_Pos)             /*!< HSI/6 oscillator used as system clock */
#define RCC_CFGR_SWS_HSE                (0x01U << RCC_CFGR_SWS_Pos)             /*!< HSE oscillator used as system clock */
#define RCC_CFGR_SWS_PLL1               (0x02U << RCC_CFGR_SWS_Pos)             /*!< PLL1 used as system clock */
#define RCC_CFGR_SWS_LSI                (0x03U << RCC_CFGR_SWS_Pos)             /*!< LSI used as system clock */

#define RCC_CFGR_HPRE_Pos               (4)
#define RCC_CFGR_HPRE                   (0x0FU << RCC_CFGR_HPRE_Pos)            /*!< HPRE[3:0] bits (AHB prescaler) */
#define RCC_CFGR_HPRE_0                 (0x01U << RCC_CFGR_HPRE_Pos)            /*!< Bit 0 */
#define RCC_CFGR_HPRE_1                 (0x02U << RCC_CFGR_HPRE_Pos)            /*!< Bit 1 */
#define RCC_CFGR_HPRE_2                 (0x04U << RCC_CFGR_HPRE_Pos)            /*!< Bit 2 */
#define RCC_CFGR_HPRE_3                 (0x08U << RCC_CFGR_HPRE_Pos)            /*!< Bit 3 */

#define RCC_CFGR_HPRE_DIV1              (0x00U << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK not divided */
#define RCC_CFGR_HPRE_DIV2              (0x08U << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 2 */
#define RCC_CFGR_HPRE_DIV4              (0x09U << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 4 */
#define RCC_CFGR_HPRE_DIV8              (0x0AU << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 8 */
#define RCC_CFGR_HPRE_DIV16             (0x0BU << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 16 */
#define RCC_CFGR_HPRE_DIV64             (0x0CU << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 64 */
#define RCC_CFGR_HPRE_DIV128            (0x0DU << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 128 */
#define RCC_CFGR_HPRE_DIV256            (0x0EU << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 256 */
#define RCC_CFGR_HPRE_DIV512            (0x0FU << RCC_CFGR_HPRE_Pos)            /*!< AHB = FCLK = SYSCLK divided by 512 */

#define RCC_CFGR_PPRE1_Pos              (8)
#define RCC_CFGR_PPRE1                  (0x07U << RCC_CFGR_PPRE1_Pos)           /*!< PRE1[2:0] bits (APB1 prescaler) */
#define RCC_CFGR_PPRE1_0                (0x01U << RCC_CFGR_PPRE1_Pos)           /*!< Bit 0 */
#define RCC_CFGR_PPRE1_1                (0x02U << RCC_CFGR_PPRE1_Pos)           /*!< Bit 1 */
#define RCC_CFGR_PPRE1_2                (0x04U << RCC_CFGR_PPRE1_Pos)           /*!< Bit 2 */

#define RCC_CFGR_PPRE1_DIV1             (0x00U << RCC_CFGR_PPRE1_Pos)           /*!< APB1 = HCLK not divided */
#define RCC_CFGR_PPRE1_DIV2             (0x04U << RCC_CFGR_PPRE1_Pos)           /*!< APB1 = HCLK divided by 2 */
#define RCC_CFGR_PPRE1_DIV4             (0x05U << RCC_CFGR_PPRE1_Pos)           /*!< APB1 = HCLK divided by 4 */
#define RCC_CFGR_PPRE1_DIV8             (0x06U << RCC_CFGR_PPRE1_Pos)           /*!< APB1 = HCLK divided by 8 */
#define RCC_CFGR_PPRE1_DIV16            (0x07U << RCC_CFGR_PPRE1_Pos)           /*!< APB1 = HCLK divided by 16 */

#define RCC_CFGR_PPRE2_Pos              (11)
#define RCC_CFGR_PPRE2                  (0x07U << RCC_CFGR_PPRE2_Pos)           /*!< PRE2[2:0] bits (APB2 prescaler) */
#define RCC_CFGR_PPRE2_0                (0x01U << RCC_CFGR_PPRE2_Pos)           /*!< Bit 0 */
#define RCC_CFGR_PPRE2_1                (0x02U << RCC_CFGR_PPRE2_Pos)           /*!< Bit 1 */
#define RCC_CFGR_PPRE2_2                (0x04U << RCC_CFGR_PPRE2_Pos)           /*!< Bit 2 */

#define RCC_CFGR_PPRE2_DIV1             (0x00U << RCC_CFGR_PPRE2_Pos)           /*!< APB2 = HCLK not divided */
#define RCC_CFGR_PPRE2_DIV2             (0x04U << RCC_CFGR_PPRE2_Pos)           /*!< APB2 = HCLK divided by 2 */
#define RCC_CFGR_PPRE2_DIV4             (0x05U << RCC_CFGR_PPRE2_Pos)           /*!< APB2 = HCLK divided by 4 */
#define RCC_CFGR_PPRE2_DIV8             (0x06U << RCC_CFGR_PPRE2_Pos)           /*!< APB2 = HCLK divided by 8 */
#define RCC_CFGR_PPRE2_DIV16            (0x07U << RCC_CFGR_PPRE2_Pos)           /*!< APB2 = HCLK divided by 16 */

#define RCC_CFGR_USBCLKSEL_Pos          (19)
#define RCC_CFGR_USBCLKSEL              (0x01U << RCC_CFGR_USBCLKSEL_Pos)       /*!< Select USBCLK clock source */

#define RCC_CFGR_USBPRE_Pos             (22)
#define RCC_CFGR_USBPRE                 (0x03U << RCC_CFGR_USBPRE_Pos)          /*!< USB prescaler */
#define RCC_CFGR_USBPRE_DIV1            (0x00U << RCC_CFGR_USBPRE_Pos)          /*!< PLL1/2 clock is directly used as USB clock */
#define RCC_CFGR_USBPRE_DIV2            (0x01U << RCC_CFGR_USBPRE_Pos)          /*!< PLL1/2 clock 2 division as USB clock */
#define RCC_CFGR_USBPRE_DIV3            (0x02U << RCC_CFGR_USBPRE_Pos)          /*!< PLL1/2 clock 3 division as USB clock */
#define RCC_CFGR_USBPRE_DIV4            (0x03U << RCC_CFGR_USBPRE_Pos)          /*!< PLL1/2 clock 4 division as USB clock */

#define RCC_CFGR_MCO_Pos                (24)
#define RCC_CFGR_MCO                    (0x07U << RCC_CFGR_MCO_Pos)             /*!< MCO[2:0] bits (Microcontroller Clock Output) */
#define RCC_CFGR_MCO_NOCLOCK            (0x00U << RCC_CFGR_MCO_Pos)             /*!< No clock */
#define RCC_CFGR_MCO_LSI                (0x02U << RCC_CFGR_MCO_Pos)             /*!< LSI clock */
#define RCC_CFGR_MCO_LSE                (0x03U << RCC_CFGR_MCO_Pos)             /*!< LSE clock */
#define RCC_CFGR_MCO_SYSCLK             (0x04U << RCC_CFGR_MCO_Pos)             /*!< System clock selected */
#define RCC_CFGR_MCO_HSI                (0x05U << RCC_CFGR_MCO_Pos)             /*!< Internal 48 MHz RC oscillator clock selected */
#define RCC_CFGR_MCO_HSE                (0x06U << RCC_CFGR_MCO_Pos)             /*!< External 1-25 MHz oscillator clock selected */
#define RCC_CFGR_MCO_PLL1               (0x07U << RCC_CFGR_MCO_Pos)             /*!< PLL1 clock divided by 2 selected */
#define RCC_CFGR_MCO_PLL1DIV2           (0x07U << RCC_CFGR_MCO_Pos)             /*!< PLL1 clock divided by 2 selected */

/**
  * @brief RCC_CIR Register Bit Definition
  */
#define RCC_CIR_LSIRDYF_Pos             (0)
#define RCC_CIR_LSIRDYF                 (0x01U << RCC_CIR_LSIRDYF_Pos)          /*!< LSI Ready Interrupt flag */

#define RCC_CIR_LSERDYF_Pos             (1)
#define RCC_CIR_LSERDYF                 (0x01U << RCC_CIR_LSERDYF_Pos)          /*!< LSE Ready Interrupt flag */

#define RCC_CIR_HSIRDYF_Pos             (2)
#define RCC_CIR_HSIRDYF                 (0x01U << RCC_CIR_HSIRDYF_Pos)          /*!< HSI Ready Interrupt flag */
#define RCC_CIR_HSERDYF_Pos             (3)
#define RCC_CIR_HSERDYF                 (0x01U << RCC_CIR_HSERDYF_Pos)          /*!< HSE Ready Interrupt flag */

#define RCC_CIR_PLL1RDYF_Pos            (4)
#define RCC_CIR_PLL1RDYF                (0x01U << RCC_CIR_PLL1RDYF_Pos)         /*!< PLL1 Ready Interrupt flag */

#define RCC_CIR_PLL2RDYF_Pos            (5)
#define RCC_CIR_PLL2RDYF                (0x01U << RCC_CIR_PLL2RDYF_Pos)         /*!< PLL2 Ready Interrupt flag */

#define RCC_CIR_CSSF_Pos                (7)
#define RCC_CIR_CSSF                    (0x01U << RCC_CIR_CSSF_Pos)             /*!< Clock Security System Interrupt flag */
#define RCC_CIR_LSIRDYIE_Pos            (8)
#define RCC_CIR_LSIRDYIE                (0x01U << RCC_CIR_LSIRDYIE_Pos)         /*!< LSI Ready Interrupt Enable */

#define RCC_CIR_LSERDYIE_Pos            (9)
#define RCC_CIR_LSERDYIE                (0x01U << RCC_CIR_LSERDYIE_Pos)         /*!< LSE Ready Interrupt Enable */

#define RCC_CIR_HSIRDYIE_Pos            (10)
#define RCC_CIR_HSIRDYIE                (0x01U << RCC_CIR_HSIRDYIE_Pos)         /*!< HSI Ready Interrupt Enable */
#define RCC_CIR_HSERDYIE_Pos            (11)
#define RCC_CIR_HSERDYIE                (0x01U << RCC_CIR_HSERDYIE_Pos)         /*!< HSE Ready Interrupt Enable */

#define RCC_CIR_PLL1RDYIE_Pos           (12)
#define RCC_CIR_PLL1RDYIE               (0x01U << RCC_CIR_PLL1RDYIE_Pos)        /*!< PLL1 Ready Interrupt Enable */

#define RCC_CIR_LSIRDYC_Pos             (16)
#define RCC_CIR_LSIRDYC                 (0x01U << RCC_CIR_LSIRDYC_Pos)          /*!< LSI Ready Interrupt Clear */

#define RCC_CIR_LSERDYC_Pos             (17)
#define RCC_CIR_LSERDYC                 (0x01U << RCC_CIR_LSERDYC_Pos)          /*!< LSE Ready Interrupt Clear */

#define RCC_CIR_HSIRDYC_Pos             (18)
#define RCC_CIR_HSIRDYC                 (0x01U << RCC_CIR_HSIRDYC_Pos)          /*!< HSI Ready Interrupt Clear */
#define RCC_CIR_HSERDYC_Pos             (19)
#define RCC_CIR_HSERDYC                 (0x01U << RCC_CIR_HSERDYC_Pos)          /*!< HSE Ready Interrupt Clear */

#define RCC_CIR_PLL1RDYC_Pos            (20)
#define RCC_CIR_PLL1RDYC                (0x01U << RCC_CIR_PLL1RDYC_Pos)         /*!< PLL1 Ready Interrupt Clear */

#define RCC_CIR_PLL2RDYC_Pos            (21)
#define RCC_CIR_PLL2RDYC                (0x01U << RCC_CIR_PLL2RDYC_Pos)         /*!< PLL2 Ready Interrupt Clear */

#define RCC_CIR_CSSC_Pos                (23)
#define RCC_CIR_CSSC                    (0x01U << RCC_CIR_CSSC_Pos)             /*!< Clock Security System Interrupt Clear */

/**
  * @brief RCC_APB2RSTR Register Bit Definition
  */
#define RCC_APB2RSTR_SYSCFG_Pos         (0)
#define RCC_APB2RSTR_SYSCFG             (0x01U << RCC_APB2RSTR_SYSCFG_Pos)      /*!< System Configuration register reset */

#define RCC_APB2RSTR_ADC_Pos            (9)
#define RCC_APB2RSTR_ADC                (0x01U << RCC_APB2RSTR_ADC_Pos)         /*!< ADC interface reset */

#define RCC_APB2RSTR_TIM1_Pos           (11)
#define RCC_APB2RSTR_TIM1               (0x01U << RCC_APB2RSTR_TIM1_Pos)        /*!< TIM1 Timer reset */

#define RCC_APB2RSTR_SPI1_Pos           (12)
#define RCC_APB2RSTR_SPI1               (0x01U << RCC_APB2RSTR_SPI1_Pos)        /*!< SPI 1 reset */

#define RCC_APB2RSTR_UART1_Pos          (14)
#define RCC_APB2RSTR_UART1              (0x01U << RCC_APB2RSTR_UART1_Pos)       /*!< UART1 reset */

#define RCC_APB2RSTR_CPT_Pos            (15)
#define RCC_APB2RSTR_CPT                (0x01U << RCC_APB2RSTR_CPT_Pos)         /*!< COMP interface reset */

#define RCC_APB2RSTR_TIM14_Pos          (16)
#define RCC_APB2RSTR_TIM14              (0x01U << RCC_APB2RSTR_TIM14_Pos)       /*!< TIM14 Timer reset */

#define RCC_APB2RSTR_TIM16_Pos          (17)
#define RCC_APB2RSTR_TIM16              (0x01U << RCC_APB2RSTR_TIM16_Pos)       /*!< TIM16 Timer reset */

#define RCC_APB2RSTR_TIM17_Pos          (18)
#define RCC_APB2RSTR_TIM17              (0x01U << RCC_APB2RSTR_TIM17_Pos)       /*!< TIM17 Timer reset */

#define RCC_APB2RSTR_DBG_Pos            (22)
#define RCC_APB2RSTR_DBG                (0x01U << RCC_APB2RSTR_DBG_Pos)         /*!< DBG reset */

#define RCC_APB2RSTR_LPTIM_Pos          (30)
#define RCC_APB2RSTR_LPTIM              (0x01U << RCC_APB2RSTR_LPTIM_Pos)       /*!< LPTIM reset */

#define RCC_APB2RSTR_LPUART_Pos         (31)
#define RCC_APB2RSTR_LPUART             (0x01U << RCC_APB2RSTR_LPUART_Pos)      /*!< LPUART reset */

/**
  * @brief RCC_APB1RSTR Register Bit Definition
  */
#define RCC_APB1RSTR_TIM2_Pos           (0)
#define RCC_APB1RSTR_TIM2               (0x01U << RCC_APB1RSTR_TIM2_Pos)        /*!< Timer 2 reset */

#define RCC_APB1RSTR_TIM3_Pos           (1)
#define RCC_APB1RSTR_TIM3               (0x01U << RCC_APB1RSTR_TIM3_Pos)        /*!< Timer 3 reset */

#define RCC_APB1RSTR_I3C_Pos            (6)
#define RCC_APB1RSTR_I3C                (0x01U << RCC_APB1RSTR_I3C_Pos)         /*!< I3C reset */

#define RCC_APB1RSTR_WWDG_Pos           (11)
#define RCC_APB1RSTR_WWDG               (0x01U << RCC_APB1RSTR_WWDG_Pos)        /*!< Window Watchdog reset */

#define RCC_APB1RSTR_SPI2_Pos           (14)
#define RCC_APB1RSTR_SPI2               (0x01U << RCC_APB1RSTR_SPI2_Pos)        /*!< SPI 2 reset */

#define RCC_APB1RSTR_UART2_Pos          (17)
#define RCC_APB1RSTR_UART2              (0x01U << RCC_APB1RSTR_UART2_Pos)       /*!< UART 2 reset */
#define RCC_APB1RSTR_UART3_Pos          (18)
#define RCC_APB1RSTR_UART3              (0x01U << RCC_APB1RSTR_UART3_Pos)       /*!< UART 3 reset */
#define RCC_APB1RSTR_UART4_Pos          (19)
#define RCC_APB1RSTR_UART4              (0x01U << RCC_APB1RSTR_UART4_Pos)       /*!< UART 4 reset */
#define RCC_APB1RSTR_I2C1_Pos           (21)
#define RCC_APB1RSTR_I2C1               (0x01U << RCC_APB1RSTR_I2C1_Pos)        /*!< I2C 1 reset */

#define RCC_APB1RSTR_BKP_Pos            (24)
#define RCC_APB1RSTR_BKP                (0x01U << RCC_APB1RSTR_BKP_Pos)         /*!< BKP reset */

#define RCC_APB1RSTR_FLEXCAN_Pos        (25)
#define RCC_APB1RSTR_FLEXCAN            (0x01U << RCC_APB1RSTR_FLEXCAN_Pos)     /*!< FLEXCAN reset */

#define RCC_APB1RSTR_CRS_Pos            (27)
#define RCC_APB1RSTR_CRS                (0x01U << RCC_APB1RSTR_CRS_Pos)         /*!< CRS reset */

#define RCC_APB1RSTR_PWR_Pos            (28)
#define RCC_APB1RSTR_PWR                (0x01U << RCC_APB1RSTR_PWR_Pos)         /*!< Power interface reset */

#define RCC_APB1RSTR_RTC_Pos            (31)
#define RCC_APB1RSTR_RTC                (0x01U << RCC_APB1RSTR_RTC_Pos)         /*!< RTC reset */

/**
  * @brief RCC_AHBENR Register Bit Definition
  */
#define RCC_AHBENR_DMA_Pos              (0)
#define RCC_AHBENR_DMA                  (0x01U << RCC_AHBENR_DMA_Pos)           /*!< DMA clock enable */
#define RCC_AHBENR_SRAM_Pos             (2)
#define RCC_AHBENR_SRAM                 (0x01U << RCC_AHBENR_SRAM_Pos)          /*!< SRAM interface clock enable */
#define RCC_AHBENR_FLASH_Pos            (4)
#define RCC_AHBENR_FLASH                (0x01U << RCC_AHBENR_FLASH_Pos)         /*!< FLASH clock enable */
#define RCC_AHBENR_CRC_Pos              (6)
#define RCC_AHBENR_CRC                  (0x01U << RCC_AHBENR_CRC_Pos)           /*!< Internal High Speed clock Calibration */

#define RCC_AHBENR_GPIOA_Pos            (17)
#define RCC_AHBENR_GPIOA                (0x01U << RCC_AHBENR_GPIOA_Pos)         /*!< GPIOA clock enable */
#define RCC_AHBENR_GPIOB_Pos            (18)
#define RCC_AHBENR_GPIOB                (0x01U << RCC_AHBENR_GPIOB_Pos)         /*!< GPIOB clock enable */
#define RCC_AHBENR_GPIOC_Pos            (19)
#define RCC_AHBENR_GPIOC                (0x01U << RCC_AHBENR_GPIOC_Pos)         /*!< GPIOC clock enable */
#define RCC_AHBENR_GPIOD_Pos            (20)
#define RCC_AHBENR_GPIOD                (0x01U << RCC_AHBENR_GPIOD_Pos)         /*!< GPIOD clock enable */

#define RCC_AHBENR_USB_Pos              (24)
#define RCC_AHBENR_USB                  (0x01U << RCC_AHBENR_USB_Pos)           /*!< USB clock enable */

#define RCC_AHBENR_HWDIV_Pos            (26)
#define RCC_AHBENR_HWDIV                (0x01U << RCC_AHBENR_HWDIV_Pos)         /*!< HWDIV clock enable */

/**
  * @brief RCC_APB2ENR Register Bit Definition
  */
#define RCC_APB2ENR_SYSCFG_Pos          (0)
#define RCC_APB2ENR_SYSCFG              (0x01U << RCC_APB2ENR_SYSCFG_Pos)       /*!< SYSCFG Block enable */
#define RCC_APB2ENR_ADC_Pos             (9)
#define RCC_APB2ENR_ADC                 (0x01U << RCC_APB2ENR_ADC_Pos)          /*!< ADC interface clock enable */

#define RCC_APB2ENR_TIM1_Pos            (11)
#define RCC_APB2ENR_TIM1                (0x01U << RCC_APB2ENR_TIM1_Pos)         /*!< TIM1 Timer clock enable */
#define RCC_APB2ENR_SPI1_Pos            (12)
#define RCC_APB2ENR_SPI1                (0x01U << RCC_APB2ENR_SPI1_Pos)         /*!< SPI 1 clock enable */
#define RCC_APB2ENR_UART1_Pos           (14)
#define RCC_APB2ENR_UART1               (0x01U << RCC_APB2ENR_UART1_Pos)        /*!< UART1 clock ena */
#define RCC_APB2ENR_COMP_Pos            (15)
#define RCC_APB2ENR_COMP                (0x01U << RCC_APB2ENR_COMP_Pos)         /*!< Comparator interface clock enable */

#define RCC_APB2ENR_TIM14_Pos           (16)
#define RCC_APB2ENR_TIM14               (0x01U << RCC_APB2ENR_TIM14_Pos)        /*!< TIM14 Timer clock enable */

#define RCC_APB2ENR_TIM16_Pos           (17)
#define RCC_APB2ENR_TIM16               (0x01U << RCC_APB2ENR_TIM16_Pos)        /*!< TIM16 Timer clock enable */
#define RCC_APB2ENR_TIM17_Pos           (18)
#define RCC_APB2ENR_TIM17               (0x01U << RCC_APB2ENR_TIM17_Pos)        /*!< TIM17 Timer clock enable */
#define RCC_APB2ENR_DBG_Pos             (22)
#define RCC_APB2ENR_DBG                 (0x01U << RCC_APB2ENR_DBG_Pos)          /*!< DBG clock enable */
#define RCC_APB2ENR_EXTI_Pos            (29)
#define RCC_APB2ENR_EXTI                (0x01U << RCC_APB2ENR_EXTI_Pos)         /*!< EXTI Block enable */
#define RCC_APB2ENR_LPTIM_Pos           (30)
#define RCC_APB2ENR_LPTIM               (0x01U << RCC_APB2ENR_LPTIM_Pos)        /*!< LPTIM Block enable */
#define RCC_APB2ENR_LPUART_Pos          (31)
#define RCC_APB2ENR_LPUART              (0x01U << RCC_APB2ENR_LPUART_Pos)       /*!< LPUART Block enable */

/**
  * @brief RCC_APB1ENR Register Bit Definition
  */
#define RCC_APB1ENR_TIM2_Pos            (0)
#define RCC_APB1ENR_TIM2                (0x01U << RCC_APB1ENR_TIM2_Pos)         /*!< Timer 2 clock enable */

#define RCC_APB1ENR_TIM3_Pos            (1)
#define RCC_APB1ENR_TIM3                (0x01U << RCC_APB1ENR_TIM3_Pos)         /*!< Timer 3 clock enabled */

#define RCC_APB1ENR_I3C_Pos             (6)
#define RCC_APB1ENR_I3C                 (0x01U << RCC_APB1ENR_I3C_Pos)          /*!< I3C clock enabled */

#define RCC_APB1ENR_WWDG_Pos            (11)
#define RCC_APB1ENR_WWDG                (0x01U << RCC_APB1ENR_WWDG_Pos)         /*!< Window Watchdog clock enable */

#define RCC_APB1ENR_SPI2_Pos            (14)
#define RCC_APB1ENR_SPI2                (0x01U << RCC_APB1ENR_SPI2_Pos)         /*!< SPI 2 clock enable */

#define RCC_APB1ENR_UART2_Pos           (17)
#define RCC_APB1ENR_UART2               (0x01U << RCC_APB1ENR_UART2_Pos)        /*!< UART 2 clock enable */

#define RCC_APB1ENR_UART3_Pos           (18)
#define RCC_APB1ENR_UART3               (0x01U << RCC_APB1ENR_UART3_Pos)        /*!< UART 3 clock enable */

#define RCC_APB1ENR_UART4_Pos           (19)
#define RCC_APB1ENR_UART4               (0x01U << RCC_APB1ENR_UART4_Pos)        /*!< UART 4 clock enable */

#define RCC_APB1ENR_I2C1_Pos            (21)
#define RCC_APB1ENR_I2C1                (0x01U << RCC_APB1ENR_I2C1_Pos)         /*!< I2C 1 clock enable */

#define RCC_APB1ENR_BKP_Pos             (24)
#define RCC_APB1ENR_BKP                 (0x01U << RCC_APB1ENR_BKP_Pos)          /*!< BKP interface clock enable */

#define RCC_APB1ENR_FLEXCAN_Pos         (25)
#define RCC_APB1ENR_FLEXCAN             (0x01U << RCC_APB1ENR_FLEXCAN_Pos)      /*!< FLEXCAN clock enable */

#define RCC_APB1ENR_CRS_Pos             (27)
#define RCC_APB1ENR_CRS                 (0x01U << RCC_APB1ENR_CRS_Pos)          /*!< CRS clock enable */

#define RCC_APB1ENR_PWR_Pos             (28)
#define RCC_APB1ENR_PWR                 (0x01U << RCC_APB1ENR_PWR_Pos)          /*!< Power clock enable */
#define RCC_APB1ENR_IWDG_Pos            (30)
#define RCC_APB1ENR_IWDG                (0x01U << RCC_APB1ENR_IWDG_Pos)         /*!< IWDG clock enable */
#define RCC_APB1ENR_RTC_Pos             (31)
#define RCC_APB1ENR_RTC                 (0x01U << RCC_APB1ENR_RTC_Pos)          /*!< RTC clock enable */

/**
  * @brief RCC_BDCR Register Bit Definition
  */
#define RCC_BDCR_LSEON_Pos              (0)
#define RCC_BDCR_LSEON_Msk              (0x01U << RCC_BDCR_LSEON_Pos)           /*!< External low-speed oscillator enable */
#define RCC_BDCR_LSERDY_Pos             (1)
#define RCC_BDCR_LSERDY                 (0x01U << RCC_BDCR_LSERDY_Pos)          /*!< External low-speed oscillator ready */
#define RCC_BDCR_LSEBYP_Pos             (2)
#define RCC_BDCR_LSEBYP_Msk             (0x01U << RCC_BDCR_LSEBYP_Pos)          /*!< External low-speed oscillator bypass */
#define RCC_BDCR_RTCSEL_Pos             (8)
#define RCC_BDCR_RTCSEL                 (0x03U << RCC_BDCR_RTCSEL_Pos)          /*!< RTC clock source selection */
#define RCC_BDCR_RTCSEL_NONE            (0x00U << RCC_BDCR_RTCSEL_Pos)          /*!< No clock */
#define RCC_BDCR_RTCSEL_LSE             (0x01U << RCC_BDCR_RTCSEL_Pos)          /*!< LSE oscillator used as RTC clock */
#define RCC_BDCR_RTCSEL_LSI             (0x02U << RCC_BDCR_RTCSEL_Pos)          /*!< LSI oscillator used as RTC clock */
#define RCC_BDCR_RTCSEL_HSE             (0x03U << RCC_BDCR_RTCSEL_Pos)          /*!< HSE oscillator is used as RTC clock after 128 frequency division */
#define RCC_BDCR_RTCEN_Pos              (15)
#define RCC_BDCR_RTCEN                  (0x01U << RCC_BDCR_RTCEN_Pos)           /*!< RTC clock enable */
#define RCC_BDCR_BDRST_Pos              (16)
#define RCC_BDCR_BDRST                  (0x01U << RCC_BDCR_BDRST_Pos)           /*!< Backup domain software reset */
#define RCC_BDCR_DBP_Pos                (24)
#define RCC_BDCR_DBP                    (0x01U << RCC_BDCR_DBP_Pos)             /*!< Allow access to RTC and backing registers */

/**
  * @brief RCC_CSR Register Bit Definition
  */
#define RCC_CSR_LSION_Pos               (0)
#define RCC_CSR_LSION                   (0x01U << RCC_CSR_LSION_Pos)            /*!< Internal Low Speed oscillator enable */
#define RCC_CSR_LSIRDY_Pos              (1)
#define RCC_CSR_LSIRDY                  (0x01U << RCC_CSR_LSIRDY_Pos)           /*!< Internal Low Speed oscillator ready */
#define RCC_CSR_LSIOE_Pos               (5)
#define RCC_CSR_LSIOE                   (0x01U << RCC_CSR_LSIOE_Pos)            /*!< LSI Output Enable */
#define RCC_CSR_PVDRSTEN_Pos            (6)
#define RCC_CSR_PVDRSTEN                (0x01U << RCC_CSR_PVDRSTEN_Pos)         /*!< PVD reset enable */
#define RCC_CSR_LOCKUPEN_Pos            (7)
#define RCC_CSR_LOCKUPEN                (0x01U << RCC_CSR_LOCKUPEN_Pos)         /*!< CPU Lockup reset enable */

#define RCC_CSR_PVDRSTF_Pos             (22)
#define RCC_CSR_PVDRSTF                 (0x01U << RCC_CSR_PVDRSTF_Pos)          /*!< PVD reset flag */
#define RCC_CSR_LOCKUPF_Pos             (23)
#define RCC_CSR_LOCKUPF                 (0x01U << RCC_CSR_LOCKUPF_Pos)          /*!< CPU lockup reset flag */

#define RCC_CSR_RMVF_Pos                (24)
#define RCC_CSR_RMVF                    (0x01U << RCC_CSR_RMVF_Pos)             /*!< Remove reset flag */
#define RCC_CSR_PINRSTF_Pos             (26)
#define RCC_CSR_PINRSTF                 (0x01U << RCC_CSR_PINRSTF_Pos)          /*!< PIN reset flag */

#define RCC_CSR_PORRSTF_Pos             (27)
#define RCC_CSR_PORRSTF                 (0x01U << RCC_CSR_PORRSTF_Pos)          /*!< POR/PDR reset flag */

#define RCC_CSR_SFTRSTF_Pos             (28)
#define RCC_CSR_SFTRSTF                 (0x01U << RCC_CSR_SFTRSTF_Pos)          /*!< Software Reset flag */

#define RCC_CSR_IWDGRSTF_Pos            (29)
#define RCC_CSR_IWDGRSTF                (0x01U << RCC_CSR_IWDGRSTF_Pos)         /*!< Independent Watchdog reset flag */

#define RCC_CSR_WWDGRSTF_Pos            (30)
#define RCC_CSR_WWDGRSTF                (0x01U << RCC_CSR_WWDGRSTF_Pos)         /*!< Window watchdog reset flag */
#define RCC_CSR_LPWRRSTF_Pos            (31)
#define RCC_CSR_LPWRRSTF                (0x01U << RCC_CSR_LPWRRSTF_Pos)         /*!< Low power reset flag */

/**
  * @brief RCC_AHBRSTR Register Bit Definition
  */
#define RCC_AHBRSTR_DMA_Pos             (0)
#define RCC_AHBRSTR_DMA                 (0x01U << RCC_AHBRSTR_DMA_Pos)          /*!< DMA clock reset */
#define RCC_AHBRSTR_CRC_Pos             (6)
#define RCC_AHBRSTR_CRC                 (0x01U << RCC_AHBRSTR_CRC_Pos)          /*!< CRC clock reset */
#define RCC_AHBRSTR_GPIOA_Pos           (17)
#define RCC_AHBRSTR_GPIOA               (0x01U << RCC_AHBRSTR_GPIOA_Pos)        /*!< GPIOA clock reset */
#define RCC_AHBRSTR_GPIOB_Pos           (18)
#define RCC_AHBRSTR_GPIOB               (0x01U << RCC_AHBRSTR_GPIOB_Pos)        /*!< GPIOB clock reset */
#define RCC_AHBRSTR_GPIOC_Pos           (19)
#define RCC_AHBRSTR_GPIOC               (0x01U << RCC_AHBRSTR_GPIOC_Pos)        /*!< GPIOC clock reset */
#define RCC_AHBRSTR_GPIOD_Pos           (20)
#define RCC_AHBRSTR_GPIOD               (0x01U << RCC_AHBRSTR_GPIOD_Pos)        /*!< GPIOD clock reset */
#define RCC_AHBRSTR_USB_Pos             (24)
#define RCC_AHBRSTR_USB                 (0x01U << RCC_AHBRSTR_USB_Pos)          /*!< USB clock reset */
#define RCC_AHBRSTR_DIVIDER_Pos         (26)
#define RCC_AHBRSTR_DIVIDER             (0x01U << RCC_AHBRSTR_DIVIDER_Pos)      /*!< DIVIDER clock reset */

/**
  * @brief RCC_CFGR2 Register Bit Definition
  */
#define RCC_CFGR2_LPUART_CLKSEL_Pos     (0)
#define RCC_CFGR2_LPUART_CLKSEL         (0x03U << RCC_CFGR2_LPUART_CLKSEL_Pos)      /*!< LPUART clock source selection */
#define RCC_CFGR2_LPUART_CLKSEL_LSE     (0x00U << RCC_CFGR2_LPUART_CLKSEL_Pos)      /*!< LSE (default) */
#define RCC_CFGR2_LPUART_CLKSEL_LSI     (0x01U << RCC_CFGR2_LPUART_CLKSEL_Pos)      /*!< LSI */
#define RCC_CFGR2_LPUART_CLKSEL_PCLK_LPUART (0x02U << RCC_CFGR2_LPUART_CLKSEL_Pos)  /*!< PCLK_LPUART */
#define RCC_CFGR2_LPUART_CLKSEL_NONE    (0x03U << RCC_CFGR2_LPUART_CLKSEL_Pos)      /*!< No clock */

#define RCC_CFGR2_CAN_CLKSEL_Pos        (8)
#define RCC_CFGR2_CAN_CLKSEL            (0x03U << RCC_CFGR2_CAN_CLKSEL_Pos)     /*!< CANPE clock source selection */
#define RCC_CFGR2_CAN_CLKSEL_PLL1       (0x00U << RCC_CFGR2_CAN_CLKSEL_Pos)     /*!< PLL1(default) */
#define RCC_CFGR2_CAN_CLKSEL_PLL2       (0x01U << RCC_CFGR2_CAN_CLKSEL_Pos)     /*!< PLL2 */
#define RCC_CFGR2_CAN_CLKSEL_HSE        (0x02U << RCC_CFGR2_CAN_CLKSEL_Pos)     /*!< HSE */
#define RCC_CFGR2_CAN_CLKSEL_NONE       (0x03U << RCC_CFGR2_CAN_CLKSEL_Pos)     /*!< NO clock */

#define RCC_CFGR2_CANPRE_Pos            (12)
#define RCC_CFGR2_CANPRE                (0x03U << RCC_CFGR2_CANPRE_Pos)         /*!< CANPE clock division */
#define RCC_CFGR2_CANPRE_DIV1           (0x00U << RCC_CFGR2_CANPRE_Pos)         /*!< No frequency division (default) */
#define RCC_CFGR2_CANPRE_DIV2           (0x01U << RCC_CFGR2_CANPRE_Pos)         /*!< 2 Frequency division */
#define RCC_CFGR2_CANPRE_DIV3           (0x02U << RCC_CFGR2_CANPRE_Pos)         /*!< 3 Frequency division */
#define RCC_CFGR2_CANPRE_DIV4           (0x03U << RCC_CFGR2_CANPRE_Pos)         /*!< 4 Frequency division */

#define RCC_CFGR2_APB1_CLK_HV_PRE_POS   (16)
#define RCC_CFGR2_APB1_CLK_HV_PRE       (0x0FU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< APB1_HV output clock frequency division coefficient */
#define RCC_CFGR2_APB1_CLK_HV_PRE_8     (0x03U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 8  frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_10    (0x04U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 10 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_12    (0x05U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 12 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_14    (0x06U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 14 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_16    (0x07U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 16 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_18    (0x08U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 18 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_20    (0x09U << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 20 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_22    (0x0AU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 22 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_24    (0x0BU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 24 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_26    (0x0CU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 26 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_28    (0x0DU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 28 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_30    (0x0EU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 30 frequency division */
#define RCC_CFGR2_APB1_CLK_HV_PRE_32    (0x0FU << RCC_CFGR2_APB1_CLK_HV_PRE_POS)    /*!< 32 frequency division */

#define RCC_CFGR2_MCOPRE_Pos            (20)
#define RCC_CFGR2_MCOPRE_1              (0x00U << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 1   frequency division */
#define RCC_CFGR2_MCOPRE_2              (0x08U << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 2   frequency division */
#define RCC_CFGR2_MCOPRE_4              (0x09U << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 4   frequency division */
#define RCC_CFGR2_MCOPRE_8              (0x0AU << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 8   frequency division */
#define RCC_CFGR2_MCOPRE_16             (0x0BU << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 16  frequency division */
#define RCC_CFGR2_MCOPRE_64             (0x0CU << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 64  frequency division */
#define RCC_CFGR2_MCOPRE_128            (0x0DU << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 128 frequency division */
#define RCC_CFGR2_MCOPRE_256            (0x0EU << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 256 frequency division */
#define RCC_CFGR2_MCOPRE_512            (0x0FU << RCC_CFGR2_MCOPRE_Pos)         /*!< MCO 512 frequency division */

#define RCC_CFGR2_LPTIM_CLKSEL_Pos      (29)
#define RCC_CFGR2_LPTIM_CLKSEL          (0x03U << RCC_CFGR2_LPTIM_CLKSEL_Pos)      /*!< LPTIM clock source selection */
#define RCC_CFGR2_LPTIM_CLKSEL_LSE      (0x00U << RCC_CFGR2_LPTIM_CLKSEL_Pos)      /*!< LSE (default) */
#define RCC_CFGR2_LPTIM_CLKSEL_LSI      (0x01U << RCC_CFGR2_LPTIM_CLKSEL_Pos)      /*!< LSI */
#define RCC_CFGR2_LPTIM_CLKSEL_PCLK_LPTIMER (0x02U << RCC_CFGR2_LPTIM_CLKSEL_Pos)  /*!< PCLK_LPTIMER */
#define RCC_CFGR2_LPTIM_CLKSEL_NONE     (0x03U << RCC_CFGR2_LPTIM_CLKSEL_Pos)      /*!< No clock */

/**
  * @brief RCC_SYSCFG Register Bit Definition
  */
#define RCC_SYSCFG_PROG_CHECK_EN_Pos    (0)
#define RCC_SYSCFG_PROG_CHECK_EN        (0x01U << RCC_SYSCFG_PROG_CHECK_EN_Pos) /*!< Whether to check the number in Flash when writing to Flash */
#define RCC_SYSCFG_HSE_RFB_SEL_Pos      (8)
#define RCC_SYSCFG_HSE_RFB_SEL          (0x03U << RCC_SYSCFG_HSE_RFB_SELPos)    /*!< Feedback resistance selection */
#define RCC_SYSCFG_HSE_RFB_SEL_2M       (0x00U << RCC_SYSCFG_HSE_RFB_SELPos)    /*!< 2M */
#define RCC_SYSCFG_HSE_RFB_SEL_1M       (0x01U << RCC_SYSCFG_HSE_RFB_SELPos)    /*!< 1M */
#define RCC_SYSCFG_HSE_RFB_SEL_500K     (0x02U << RCC_SYSCFG_HSE_RFB_SELPos)    /*!< 500K */
#define RCC_SYSCFG_HSE_RFB_SEL_200K     (0x03U << RCC_SYSCFG_HSE_RFB_SELPos)    /*!< 200K */

#define RCC_SYSCFG_HSELPFEN_Pos         (14)
#define RCC_SYSCFG_HSELPFEN             (0x01U << RCC_SYSCFG_HSELPFEN_Pos)      /*!< Oscillator low pass filtering enable */

/**
  * @brief RCC_HSIDLY Register Bit Definition
  */
#define RCC_HSIDLY_HSI_EQU_CNT_Pos      (0)
#define RCC_HSIDLY_HSI_EQU_CNT          (0xFFU << RCC_HSIDLY_HSI_EQU_CNT_Pos)   /*!< HSI Delay Time */

/**
  * @brief RCC_HSEDLY Register Bit Definition
  */
#define RCC_HSEDLY_HSE_EQU_CNT_Pos      (0)
#define RCC_HSEDLY_HSE_EQU_CNT          (0xFFU << RCC_HSEDLY_HSE_EQU_CNT_Pos)   /*!< HSE Delay Time */

/**
  * @brief RCC_ICSCR Register Bit Definition
  */
#define RCC_ICSCR_TRIM_CRS_SEL_Pos      (0)
#define RCC_ICSCR_TRIM_CRS_SEL          (0x01U << RCC_ICSCR_TRIM_CRS_SEL_Pos)   /*!< Whether the HSITRIM value uses the CRS module as the source */
#define RCC_ICSCR_HSI_CAL_SEL_Pos       (11)
#define RCC_ICSCR_HSI_CAL_SEL           (0x1FU << RCC_ICSCR_HSI_CAL_SEL_Pos)    /*!< Select the value of register HSICAL */
#define RCC_ICSCR_HSI_CAL_SFT_Pos       (16)
#define RCC_ICSCR_HSI_CAL_SFT           (0x1FU << RCC_ICSCR_HSI_CAL_SFT_Pos)    /*!< Select the value of register HSICAL */

/**
  * @brief RCC_PLL1CFGR Register Bit Definition
  */
#define RCC_PLL1CFGR_PLL1SRC_Pos        (0)
#define RCC_PLL1CFGR_PLL1SRC            (0x01U << RCC_PLL1CFGR_PLL1SRC_Pos)     /*!< HSE as PLL1 entry clock */
#define RCC_PLL1CFGR_PLL1XTPRE_Pos      (1)
#define RCC_PLL1CFGR_PLL1XTPRE          (0x01U << RCC_PLL1CFGR_PLL1XTPRE_Pos)   /*!< HSE frequency division for PLL1 entry */
#define RCC_PLL1CFGR_PLL1_ICTRL_Pos     (2)
#define RCC_PLL1CFGR_PLL1_ICTRL         (0x03U << RCC_PLL1CFGR_PLL1_ICTRL_Pos)  /*!< PLL1 CP current control signals mask */
#define RCC_PLL1CFGR_PLL1_LDS_Pos       (4)
#define RCC_PLL1CFGR_PLL1_LDS           (0x03U << RCC_PLL1CFGR_PLL1_LDS_Pos)    /*!< PLL1 LOCK DETECTOR ACCURACY SELECT */
#define RCC_PLL1CFGR_PLL1DIV_Pos        (8)
#define RCC_PLL1CFGR_PLL1DIV            (0x07U << RCC_PLL1CFGR_PLL1DIV_Pos)     /*!< PLL1?Divide?Factor */
#define RCC_PLL1CFGR_PLL1MUL_Pos        (16)
#define RCC_PLL1CFGR_PLL1MUL            (0xFFU << RCC_PLL1CFGR_PLL1MUL_Pos)     /*!< PLL1?Multiplication?Factor */
#define RCC_PLL1CFGR_PLL1PDIV_Pos       (29)
#define RCC_PLL1CFGR_PLL1PDIV           (0x07U << RCC_PLL1CFGR_PLL1PDIV_Pos)    /*!< PLL1?Pre-divider?Factor */

/**
  * @brief RCC_PLL2CFGR Register Bit Definition
  */
#define RCC_PLL2CFGR_PLL2SRC_Pos        (0)
#define RCC_PLL2CFGR_PLL2SRC            (0x01U << RCC_PLL2CFGR_PLL2SRC_Pos)     /*!< HSE as PLL2 entry clock */
#define RCC_PLL2CFGR_PLL2XTPRE_Pos      (1)
#define RCC_PLL2CFGR_PLL2XTPRE          (0x01U << RCC_PLL2CFGR_PLL2XTPRE_Pos)   /*!< HSE frequency division for PLL2 entry */
#define RCC_PLL2CFGR_PLL2_ICTRL_Pos     (2)
#define RCC_PLL2CFGR_PLL2_ICTRL         (0x03U << RCC_PLL2CFGR_PLL2_ICTRL_Pos)  /*!< PLL2 CP current control signals mask */
#define RCC_PLL2CFGR_PLL2_LDS_Pos       (4)
#define RCC_PLL2CFGR_PLL2_LDS           (0x03U << RCC_PLL2CFGR_PLL2_LDS_Pos)    /*!< PLL2 LOCK DETECTOR ACCURACY SELECT */
#define RCC_PLL2CFGR_PLL2DIV_Pos        (8)
#define RCC_PLL2CFGR_PLL2DIV            (0x07U << RCC_PLL2CFGR_PLL2DIV_Pos)     /*!< PLL2?Divide?Factor */
#define RCC_PLL2CFGR_PLL2MUL_Pos        (16)
#define RCC_PLL2CFGR_PLL2MUL            (0xFFU << RCC_PLL2CFGR_PLL2MUL_Pos)     /*!< PLL2?Multiplication?Factor */
#define RCC_PLL2CFGR_PLL2PDIV_Pos       (29)
#define RCC_PLL2CFGR_PLL2PDIV           (0x07U << RCC_PLL2CFGR_PLL2PDIV_Pos)    /*!< PLL2?Pre-divider?Factor */

/**
  * @brief RCC_LDOCR Register Bit Definition
  */
#define RCC_LDOCR_LDO_TRIM_SEL_Pos      (11)
#define RCC_LDOCR_LDO_TRIM_SEL          (0x1FU << RCC_LDOCR_LDO_TRIM_SEL_Pos)   /*!< Judge LDOTRIM value as LDO Trim value */

#define RCC_LDOCR_LDO_TRIM_Pos          (16)
#define RCC_LDOCR_LDO_TRIM              (0x0FU << RCC_LDOCR_LDO_TRIM_Pos)       /*!< LDOTRIM value */

/**
  * @brief RCC_PLL1DLY Register Bit Definition
  */
#define RCC_PLL1DLY_EQU_CNT_Pos         (0)
#define RCC_PLL1DLY_EQU_CNT             (0x03FFU << RCC_PLL1DLY_EQU_CNT_Pos)    /*!< PLL1 delay time */

/**
  * @brief RCC_PLLDLY Register Bit Definition
  */
#define RCC_PLL2DLY_EQU_CNT_Pos         (0)
#define RCC_PLL2DLY_EQU_CNT             (0x03FFU << RCC_PLL2DLY_EQU_CNT_Pos)    /*!< PLL2 delay time */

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
/* Note: Changed for MikroE implementation: reg_rtc.h inlined. */
/*
 *******************************************************************************
    @file     reg_rtc.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_RTC_H
#define __REG_RTC_H

/* Files includes ------------------------------------------------------------*/


#if 0
/* IP_RTC_DesignSpec_V0.6 */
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
  * @brief RTC Base Address Definition
  */
#define RTC_BASE                        (APB1PERIPH_BASE + 0x2800)              /*!< Base Address: 0x40002800 */

/**
  * @brief RTC Registers Structure Definition
  */
typedef struct {
    __IO uint32_t CRH;                                                          /*!< Control Register,                              offset: 0x00 */
    __IO uint32_t CRL;                                                          /*!< Control & Status Register,                     offset: 0x04 */
    __IO uint32_t PRLH;                                                         /*!< Prescaler Reload Value High,                   offset: 0x08 */
    __IO uint32_t PRLL;                                                         /*!< Prescaler Reload Value Low,                    offset: 0x0C */
    __IO uint32_t DIVH;                                                         /*!< Clock Divider High,                            offset: 0x10 */
    __IO uint32_t DIVL;                                                         /*!< Clock Divider Low,                             offset: 0x14 */
    __IO uint32_t CNTH;                                                         /*!< Counter High,                                  offset: 0x18 */
    __IO uint32_t CNTL;                                                         /*!< Counter Low,                                   offset: 0x1C */
    __IO uint32_t ALRH;                                                         /*!< Alarm High,                                    offset: 0x20 */
    __IO uint32_t ALRL;                                                         /*!< Alarm Low,                                     offset: 0x24 */
    __IO uint32_t MSRH;                                                         /*!< Millisecond alarm high register                offset: 0x28 */
    __IO uint32_t MSRL;                                                         /*!< Millisecond alarm low register                 offset: 0x2C */
    __IO uint32_t RESERVED0x30[3];                                              /*!< Reserved                                       offset: 0x30~0x38 */
    __IO uint32_t LSE_CFG;                                                      /*!< LSE configure register                         offset: 0x3C */
} RTC_TypeDef;

/**
  * @brief RTC type pointer Definition
  */
#define RTC                             ((RTC_TypeDef*)RTC_BASE)

/**
  * @brief RTC_CRH Register Bit Definition
  */
#define RTC_CRH_SECIE_Pos               (0)
#define RTC_CRH_SECIE                   (0x01U << RTC_CRH_SECIE_Pos)            /*!< Second Interrupt Enable */
#define RTC_CRH_ALRIE_Pos               (1)
#define RTC_CRH_ALRIE                   (0x01U << RTC_CRH_ALRIE_Pos)            /*!< Alarm Interrupt Enable */
#define RTC_CRH_OWIE_Pos                (2)
#define RTC_CRH_OWIE                    (0x01U << RTC_CRH_OWIE_Pos)             /*!< OverfloW Interrupt Enable */

/**
  * @brief RTC_CRL Register Bit Definition
  */
#define RTC_CRL_SECF_Pos                (0)
#define RTC_CRL_SECF                    (0x01U << RTC_CRL_SECF_Pos)             /*!< Second Flag */
#define RTC_CRL_ALRF_Pos                (1)
#define RTC_CRL_ALRF                    (0x01U << RTC_CRL_ALRF_Pos)             /*!< Alarm Flag */
#define RTC_CRL_OWF_Pos                 (2)
#define RTC_CRL_OWF                     (0x01U<< RTC_CRL_OWF_Pos)               /*!< OverfloW Flag */
#define RTC_CRL_RSF_Pos                 (3)
#define RTC_CRL_RSF                     (0x01U << RTC_CRL_RSF_Pos)              /*!< Registers Synchronized Flag */
#define RTC_CRL_CNF_Pos                 (4)
#define RTC_CRL_CNF                     (0x01U << RTC_CRL_CNF_Pos)              /*!< Configuration Flag */
#define RTC_CRL_RTOFF_Pos               (5)
#define RTC_CRL_RTOFF                   (0x01U << RTC_CRL_RTOFF_Pos)            /*!< RTC operation OFF */
#define RTC_CRL_ALPEN_Pos               (6)
#define RTC_CRL_ALPEN                   (0x01U << RTC_CRL_ALPEN_Pos)            /*!< RTC Alarm Loop Enable */

/**
  * @brief RTC_PRLH Register Bit Definition
  */
#define RTC_PRLH_PRL_Pos                (0)
#define RTC_PRLH_PRL                    (0x0FU << RTC_PRLH_PRL_Pos)             /*!< RTC Prescaler Reload Value High */

/**
  * @brief RTC_PRLL Register Bit Definition
  */
#define RTC_PRLL_PRL_Pos                (0)
#define RTC_PRLL_PRL                    (0xFFFFU << RTC_PRLL_PRL_Pos)           /*!< RTC Prescaler Reload Value Low */

/**
  * @brief RTC_DIVH Register Bit Definition
  */
#define RTC_DIVH_DIV_Pos                (0)
#define RTC_DIVH_DIV                    (0x0FU << RTC_DIVH_DIV_Pos)             /*!< RTC Clock Divider High */

/**
  * @brief RTC_DIVL Register Bit Definition
  */
#define RTC_DIVL_DIV_Pos                (0)
#define RTC_DIVL_DIV                    (0xFFFFU << RTC_DIVL_DIV_Pos)           /*!< RTC Clock Divider Low */

/**
  * @brief RTC_CNTH Register Bit Definition
  */
#define RTC_CNTH_CNT_Pos                (0)
#define RTC_CNTH_CNT                    (0xFFFFU << RTC_CNTH_CNT_Pos)           /*!< RTC Counter High */

/**
  * @brief RTC_CNTL Register Bit Definition
  */
#define RTC_CNTL_CNT_Pos                (0)
#define RTC_CNTL_CNT                    (0xFFFFU << RTC_CNTL_CNT_Pos)           /*!< RTC Counter Low */

/**
  * @brief RTC_ALRH Register Bit Definition
  */
#define RTC_ALRH_ALR_Pos                (0)
#define RTC_ALRH_ALR                    (0xFFFFU << RTC_ALRH_ALR_Pos)           /*!< RTC Alarm High */

/**
  * @brief RTC_ALRL Register Bit Definition
  */
#define RTC_ALRL_ALR_Pos                (0)
#define RTC_ALRL_ALR                    (0xFFFFU << RTC_ALRL_ALR_Pos)           /*!< RTC Alarm Low */

/**
  * @brief RTC_MSRH Register Bit Definition
  */
#define RTC_MSRH_MSR_Pos                (0)
#define RTC_MSRH_MSR                    (0x0FU << RTC_MSRH_MSR_Pos)             /*!< RTC MS Alarm Register High */

/**
  * @brief RTC_MSRL Register Bit Definition
  */
#define RTC_MSRL_MSR_Pos                (0)
#define RTC_MSRL_MSR                    (0xFFFFU << RTC_MSRL_MSR_Pos)           /*!< RTC MS Alarm Register Low */

/**
  * @brief RTC_LSE_CFG Register Bit Definition
  */
#define RTC_LSE_CFG_LSE_TEST_Pos        (0)
#define RTC_LSE_CFG_LSE_TEST            (0x0FU << RTC_LSE_CFG_LSE_TEST_Pos)     /*!< Test control signal */
#define RTC_LSE_CFG_LSE_DR_Pos          (4)
#define RTC_LSE_CFG_LSE_DR              (0x03U << RTC_LSE_CFG_LSE_DR_Pos)       /*!< Drive capability selection */
#define RTC_LSE_CFG_LSE_RFB_SEL_Pos     (6)
#define RTC_LSE_CFG_LSE_RFB_SEL_Msk     (0x03U << RTC_LSE_CFG_LSE_RFB_SEL_Pos)  /*!< Feedback resistance selection: */
#define RTC_LSE_CFG_LSE_RFB_SEL_12M     (0x00U << RTC_LSE_CFG_LSE_RFB_SEL_Pos)  /*!< Feedback resistance selection 12M */
#define RTC_LSE_CFG_LSE_RFB_SEL_10M     (0x01U << RTC_LSE_CFG_LSE_RFB_SEL_Pos)  /*!< Feedback resistance selection 10M */
#define RTC_LSE_CFG_LSE_RFB_SEL_6M      (0x02U << RTC_LSE_CFG_LSE_RFB_SEL_Pos)  /*!< Feedback resistance selection 6M */
#define RTC_LSE_CFG_LSE_RFB_SEL_3M      (0x03U << RTC_LSE_CFG_LSE_RFB_SEL_Pos)  /*!< Feedback resistance selection 3M */

#define RTC_LSE_CFG_LSE_IB_Pos          (8)
#define RTC_LSE_CFG_LSE_IB              (0x01U << RTC_LSE_CFG_LSE_IB_Pos)       /*!< Bias current regulation */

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
/*
 *******************************************************************************
    @file     reg_spi.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
/* anonymous unions are enabled by default */
#else
#warning Not supported compiler type
#endif


/**
  * @brief SPI Base Address Definition
  */
#define SPI2_BASE                       (APB1PERIPH_BASE + 0x3800)              /*!< Base Address: 0x40003800 */
#define SPI1_BASE                       (APB2PERIPH_BASE + 0x3000)              /*!< Base Address: 0x40013000 */

/**
  * @brief SPI Register Structure Definition
  */
typedef struct {
    __IO uint32_t TXREG;                                                        /*!< SPI transmit data register,        offset: 0x00 */
    __IO uint32_t RXREG;                                                        /*!< SPI receive data register,         offset: 0x04 */
    __IO uint32_t CSTAT;                                                        /*!< SPI current state register,        offset: 0x08 */
    __IO uint32_t INTSTAT;                                                      /*!< SPI interruput state register,     offset: 0x0C */
    __IO uint32_t INTEN;                                                        /*!< SPI interruput enable register,    offset: 0x10 */
    __IO uint32_t INTCLR;                                                       /*!< SPI interruput control register,   offset: 0x14 */
    __IO uint32_t GCTL;                                                         /*!< SPI global control register,       offset: 0x18 */
    __IO uint32_t CCTL;                                                         /*!< SPI common control register,       offset: 0x1C */
    __IO uint32_t SPBRG;                                                        /*!< SPI baud rate control register,    offset: 0x20 */
    __IO uint32_t RXDNR;                                                        /*!< SPI receive data number register,  offset: 0x24 */
    __IO uint32_t NSSR;                                                         /*!< SPI chip select register,          offset: 0x28 */
    __IO uint32_t EXTCTL;                                                       /*!< SPI extand control register,       offset: 0x2C */
    __IO uint32_t I2SCFGR;                                                      /*!< I2S configuration register,        offset: 0x30 */
} SPI_TypeDef;

/**
  * @brief SPI type pointer Definition
  */
#define SPI2                            ((SPI_TypeDef*) SPI2_BASE)
#define SPI1                            ((SPI_TypeDef*) SPI1_BASE)
/**
  * @brief SPI_TXREG Register Bit Definition
  */
#define SPI_TXREG_Pos                   (0)
#define SPI_TXREG                       (0xFFFFFFFFU << SPI_TXREG_Pos)          /*!< Transmit data register */

/**
  * @brief SPI_RXREG Register Bit Definition
  */
#define SPI_RXREG_Pos                   (0)
#define SPI_RXREG                       (0xFFFFFFFFU << SPI_RXREG_Pos)          /*!< Receive data register */

/**
  * @brief SPI_CSTAT Register Bit Definition
  */
#define SPI_CSTAT_TXEPT_Pos             (0)
#define SPI_CSTAT_TXEPT                 (0x01U << SPI_CSTAT_TXEPT_Pos)          /*!< Transmitter empty bit */
#define SPI_CSTAT_RXAVL_Pos             (1)
#define SPI_CSTAT_RXAVL                 (0x01U << SPI_CSTAT_RXAVL_Pos)          /*!< Receive available byte data message */
#define SPI_CSTAT_TXFULL_Pos            (2)
#define SPI_CSTAT_TXFULL                (0x01U << SPI_CSTAT_TXFULL_Pos)         /*!< Transmitter FIFO full status bit */
#define SPI_CSTAT_RXAVL_4BYTE_Pos       (3)
#define SPI_CSTAT_RXAVL_4BYTE           (0x01U << SPI_CSTAT_RXAVL_4BYTE_Pos)    /*!< Receive available 4 byte data message */
#define SPI_CSTAT_TXFADDR_Pos           (4)
#define SPI_CSTAT_TXFADDR               (0x0FU << SPI_CSTAT_TXFADDR_Pos)        /*!< Transmit FIFO address */
#define SPI_CSTAT_RXFADDR_Pos           (8)
#define SPI_CSTAT_RXFADDR               (0x0FU << SPI_CSTAT_RXFADDR_Pos)        /*!< Receive FIFO address */
#define SPI_CSTAT_BUSY_Pos              (12)
#define SPI_CSTAT_BUSY                  (0x01U << SPI_CSTAT_BUSY_Pos)           /*!< Data transfer flag */
#define SPI_CSTAT_CHSIDE_Pos            (13)
#define SPI_CSTAT_CHSIDE                (0x01U << SPI_CSTAT_CHSIDE_Pos)         /*!< transmission channel */

/**
  * @brief SPI_INTSTAT Register Bit Definition
  */
#define SPI_INTSTAT_TX_INTF_Pos         (0)
#define SPI_INTSTAT_TX_INTF             (0x01U << SPI_INTSTAT_TX_INTF_Pos)      /*!< Transmit FIFO available interrupt flag bit */
#define SPI_INTSTAT_RX_INTF_Pos         (1)
#define SPI_INTSTAT_RX_INTF             (0x01U << SPI_INTSTAT_RX_INTF_Pos)      /*!< Receive data available interrupt flag bit */
#define SPI_INTSTAT_UNDERRUN_INTF_Pos   (2)
#define SPI_INTSTAT_UNDERRUN_INTF       (0x01U << SPI_INTSTAT_UNDERRUN_INTF_Pos)/*!< SPI underrun interrupt flag bit */
#define SPI_INTSTAT_RXOERR_INTF_Pos     (3)
#define SPI_INTSTAT_RXOERR_INTF         (0x01U << SPI_INTSTAT_RXOERR_INTF_Pos)  /*!< Receive overrun error interrupt flag bit */
#define SPI_INTSTAT_RXMATCH_INTF_Pos    (4)
#define SPI_INTSTAT_RXMATCH_INTF        (0x01U << SPI_INTSTAT_RXMATCH_INTF_Pos) /*!< Receive data match the RXDNR number, the receive process will be completed and generate the interrupt */
#define SPI_INTSTAT_RXFULL_INTF_Pos     (5)
#define SPI_INTSTAT_RXFULL_INTF         (0x01U << SPI_INTSTAT_RXFULL_INTF_Pos)  /*!< RX FIFO full interrupt flag bit */
#define SPI_INTSTAT_TXEPT_INTF_Pos      (6)
#define SPI_INTSTAT_TXEPT_INTF          (0x01U << SPI_INTSTAT_TXEPT_INTF_Pos)   /*!< Transmitter empty interrupt flag bit */
#define SPI_INTSTAT_FRE_INTF_Pos        (7)
#define SPI_INTSTAT_FRE_INTF            (0x01U << SPI_INTSTAT_FRE_INTF_Pos)     /*!< I2S frame transmission error flag bit */

/**
  * @brief SPI_INTEN Register Bit Definition
  */
#define SPI_INTEN_TX_IEN_Pos            (0)
#define SPI_INTEN_TX_IEN                (0x01U << SPI_INTEN_TX_IEN_Pos)         /*!< Transmit FIFO empty interrupt enable bit */
#define SPI_INTEN_RX_IEN_Pos            (1)
#define SPI_INTEN_RX_IEN                (0x01U << SPI_INTEN_RX_IEN_Pos)         /*!< Receive FIFO interrupt enable bit */
#define SPI_INTEN_UNDERRUN_IEN_Pos      (2)
#define SPI_INTEN_UNDERRUN_IEN          (0x01U << SPI_INTEN_UNDERRUN_IEN_Pos)   /*!< Transmitter underrun interrupt enable bit */
#define SPI_INTEN_RXOERR_IEN_Pos        (3)
#define SPI_INTEN_RXOERR_IEN            (0x01U << SPI_INTEN_RXOERR_IEN_Pos)     /*!< Overrun error interrupt enable bit */
#define SPI_INTEN_RXMATCH_IEN_Pos       (4)
#define SPI_INTEN_RXMATCH_IEN           (0x01U << SPI_INTEN_RXMATCH_IEN_Pos)    /*!< Receive data complete interrupt enable bit */
#define SPI_INTEN_RXFULL_IEN_Pos        (5)
#define SPI_INTEN_RXFULL_IEN            (0x01U << SPI_INTEN_RXFULL_IEN_Pos)     /*!< Receive FIFO full interrupt enable bit */
#define SPI_INTEN_TXEPT_IEN_Pos         (6)
#define SPI_INTEN_TXEPT_IEN             (0x01U << SPI_INTEN_TXEPT_IEN_Pos)      /*!< Transmit empty interrupt enable bit */
#define SPI_INTEN_FRE_IEN_Pos           (7)
#define SPI_INTEN_FRE_IEN               (0x01U << SPI_INTEN_FRE_IEN_Pos)        /*!< I2S frame transmission interrupt enable bit */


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
#define SPI_GCTL_SPIEN                  (0x01U << SPI_GCTL_SPIEN_Pos)           /*!< SPI select bit */
#define SPI_GCTL_INTEN_Pos              (1)
#define SPI_GCTL_INTEN                  (0x01U << SPI_GCTL_INTEN_Pos)           /*!< SPI interrupt enable bit */
#define SPI_GCTL_MODE_Pos               (2)
#define SPI_GCTL_MODE                   (0x01U << SPI_GCTL_MODE_Pos)            /*!< Master mode bit */
#define SPI_GCTL_TXEN_Pos               (3)
#define SPI_GCTL_TXEN                   (0x01U << SPI_GCTL_TXEN_Pos)            /*!< Transmit enable bit */
#define SPI_GCTL_RXEN_Pos               (4)
#define SPI_GCTL_RXEN                   (0x01U << SPI_GCTL_RXEN_Pos)            /*!< Receive enable bit */
#define SPI_GCTL_RXTLF_Pos               (5)
#define SPI_GCTL_RXTLF                   (0x03U << SPI_GCTL_RXTLF_Pos)          /*!< RX FIFO trigger level bit */
#define SPI_GCTL_RXTLF_One               (0x00U << SPI_GCTL_RXTLF_Pos)
#define SPI_GCTL_RXTLF_Half              (0x01U << SPI_GCTL_RXTLF_Pos)
#define SPI_GCTL_TXTLF_Pos               (7)
#define SPI_GCTL_TXTLF                   (0x03U << SPI_GCTL_TXTLF_Pos)          /*!< TX FIFO trigger level bit */
#define SPI_GCTL_TXTLF_One               (0x00U << SPI_GCTL_TXTLF_Pos)
#define SPI_GCTL_TXTLF_Half              (0x01U << SPI_GCTL_TXTLF_Pos)
#define SPI_GCTL_DMAMODE_Pos            (9)
#define SPI_GCTL_DMAMODE                (0x01U << SPI_GCTL_DMAMODE_Pos)         /*!< DMA access mode enable */
#define SPI_GCTL_NSS_Pos                (10)
#define SPI_GCTL_NSS                    (0x01U << SPI_GCTL_NSS_Pos)             /*!< NSS select signal that from software or hardware */
#define SPI_GCTL_DW_8_32_Pos            (11)
#define SPI_GCTL_DW_8_32                (0x01U << SPI_GCTL_DW_8_32_Pos)         /*!< Valid byte or double-word data select signal */
#define SPI_GCTL_PAD_SEL_Pos            (13)
#define SPI_GCTL_PAD_SEL                (0x1FU << SPI_GCTL_PAD_SEL_Pos)         /*!< Bus mapping transformation */

/**
  * @brief SPI_CCTL Register Bit Definition
  */
#define SPI_CCTL_CPHA_Pos               (0)
#define SPI_CCTL_CPHA                   (0x01U << SPI_CCTL_CPHA_Pos)            /*!< Clock phase select bit */
#define SPI_CCTL_CPOL_Pos               (1)
#define SPI_CCTL_CPOL                   (0x01U << SPI_CCTL_CPOL_Pos)            /*!< Clock polarity select bit */
#define SPI_CCTL_LSBFE_Pos              (2)
#define SPI_CCTL_LSBFE                  (0x01U << SPI_CCTL_LSBFE_Pos)           /*!< LSI first enable bit */
#define SPI_CCTL_SPILEN_Pos             (3)
#define SPI_CCTL_SPILEN                 (0x01U << SPI_CCTL_SPILEN_Pos)          /*!< SPI character length bit */
#define SPI_CCTL_RXEDGE_Pos             (4)
#define SPI_CCTL_RXEDGE                 (0x01U << SPI_CCTL_RXEDGE_Pos)          /*!< Receive data edge select */
#define SPI_CCTL_TXEDGE_Pos             (5)
#define SPI_CCTL_TXEDGE                 (0x01U << SPI_CCTL_TXEDGE_Pos)          /*!< Transmit data edge select */
#define SPI_CCTL_CPHASEL_Pos            (6)
#define SPI_CCTL_CPHASEL                (0x01U << SPI_CCTL_CPHASEL_Pos)         /*!< CPHA polarity select */


/**
  * @brief SPI_SPBRG Register Bit Definition
  */
#define SPI_SPBRG_Pos                   (0)
#define SPI_SPBRG                       (0xFFFFU << SPI_SPBRG_Pos)              /*!< SPI baud rate control register for baud rate */

/**
  * @brief SPI_RXDNR Register Bit Definition
  */
#define SPI_RXDNR_Pos                   (0)
#define SPI_RXDNR                       (0xFFFFU << SPI_RXDNR_Pos)              /*!< The register is used to hold a count of to be received bytes in next receive process */

/**
  * @brief SPI_NSSR Register Bit Definition
  */
#define SPI_NSSR_NSS_Pos                (0)
#define SPI_NSSR_NSS                    (0x01U << SPI_NSSR_NSS_Pos)             /*!< Chip select output signal in Master mode */

/**
  * @brief SPI_EXTCTL Register Bit Definition
  */
#define SPI_EXTCTL_EXTLEN_Pos           (0)
#define SPI_EXTCTL_EXTLEN               (0x1FU << SPI_EXTCTL_EXTLEN_Pos)        /*!< control SPI data length */

/**
  * @brief SPI_I2SCFGR Register Bit Definition
  */
#define SPI_I2SCFGR_CLEAR_Mask          ((u32)0xFE00F388)
#define SPI_I2SCFGR_CHLEN_Pos           (0)
#define SPI_I2SCFGR_CHLEN               (0x01U << SPI_I2SCFGR_CHLEN_Pos)        /*!< Vocal tract length */
#define SPI_I2SCFGR_DATLEN_Pos          (1)
#define SPI_I2SCFGR_DATLEN_16           (0x00U << SPI_I2SCFGR_DATLEN_Pos)       /*!< Audio data width 16 */
#define SPI_I2SCFGR_DATLEN_24           (0x01U << SPI_I2SCFGR_DATLEN_Pos)       /*!< Audio data width 24 */
#define SPI_I2SCFGR_DATLEN_32           (0x02U << SPI_I2SCFGR_DATLEN_Pos)       /*!< Audio data width 32 */

#define SPI_I2SCFGR_I2SSTD_Pos          (4)
#define SPI_I2SCFGR_I2SSTD_Philips      (0x00U << SPI_I2SCFGR_I2SSTD_Pos)       /*!< I2S selection Philips standard */
#define SPI_I2SCFGR_I2SSTD_MSB_L        (0x01U << SPI_I2SCFGR_I2SSTD_Pos)       /*!< I2S selection Left aligned (MSB) standard */
#define SPI_I2SCFGR_I2SSTD_MSB_R        (0x02U << SPI_I2SCFGR_I2SSTD_Pos)       /*!< I2S selection Right alignment (MSB) standard */
#define SPI_I2SCFGR_I2SSTD_PCM          (0x03U << SPI_I2SCFGR_I2SSTD_Pos)       /*!< I2S selection PCM standard */

#define SPI_I2SCFGR_PCMSYNC_Pos         (6)
#define SPI_I2SCFGR_PCMSYNC             (0x01U << SPI_I2SCFGR_PCMSYNC_Pos)      /*!< PCM frame synchronization mode */

#define SPI_I2SCFGR_SPI_I2S_Pos         (10)
#define SPI_I2SCFGR_SPI_I2S             (0x01U << SPI_I2SCFGR_SPI_I2S_Pos)      /*!< SPI/I2S module function selection */
#define SPI_I2SCFGR_MCKOE_Pos           (11)
#define SPI_I2SCFGR_MCKOE               (0x01U << SPI_I2SCFGR_MCKOE_Pos)        /*!< I2S master clock output enable */
#define SPI_I2SCFGR_I2SDIV_Pos          (16)
#define SPI_I2SCFGR_I2SDIV              (0x1FFU << SPI_I2SCFGR_I2SDIV_Pos)      /*!< The frequency division */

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
/*
 *******************************************************************************
    @file     reg_syscfg.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

#define SYSCFG_BASE                     (APB2PERIPH_BASE + 0x0000)              /*!< Base Address: 0x40010000 */

/**
  * @brief SysTem Configuration Register Structure Definition
  */
typedef struct {
    union {
        __IO uint32_t CFGR;                                                     /*!< SYSCFG configuration register                  offset: 0x00 */
        __IO uint32_t CFGR1;
    };
    __IO uint32_t RESERVED0x04;                                                 /*!< RESERVED register                              offset: 0x04 */
    __IO uint32_t EXTICR[4];                                                    /*!< EXTI Control register                          offset: 0x08-0x14 */
    __IO uint32_t PADHYS;                                                       /*!< PADHYS register                                offset: 0x18 */
} SYSCFG_TypeDef;

#define SYSCFG                          ((SYSCFG_TypeDef *) SYSCFG_BASE)

/**
  * @brief System Configuration (SYSCFG)
  */

/**
  * @brief SYSCFG_CFGR Register Bit definition
  */
#define SYSCFG_CFGR_MEM_MODE_Pos        (0)
#define SYSCFG_CFGR_MEM_MODE_Msk        ((uint32_t)0x00000003)                              /*!< SYSCFG_Memory Remap Config */
#define SYSCFG_CFGR_MEM_MODE_0          ((uint32_t)0x00000001)                              /*!< SYSCFG_Memory Remap Config Bit 0 */
#define SYSCFG_CFGR_MEM_MODE_1          ((uint32_t)0x00000002)                              /*!< SYSCFG_Memory Remap Config Bit 1 */
#define SYSCFG_CFGR_ADC_DMA_RMP_Pos     (8)
#define SYSCFG_CFGR_ADC_DMA_RMP         (0x01U  << SYSCFG_CFGR_ADC_DMA_RMP_Pos)             /*!< ADC DMA remap */
#define SYSCFG_CFGR_UART1TX_DMA_RMP_Pos (9)
#define SYSCFG_CFGR_UART1TX_DMA_RMP     (0x01U  << SYSCFG_CFGR_UART1TX_DMA_RMP_Pos)         /*!< UART1 TX DMA remap */
#define SYSCFG_CFGR_UART1RX_DMA_RMP_Pos (10)
#define SYSCFG_CFGR_UART1RX_DMA_RMP     (0x01U  << SYSCFG_CFGR_UART1RX_DMA_RMP_Pos)         /*!< UART1 RX DMA remap */
#define SYSCFG_CFGR_TIM16_DMA_RMP_Pos   (11)
#define SYSCFG_CFGR_TIM16_DMA_RMP       (0x01U  << SYSCFG_CFGR_TIM16_DMA_RMP_Pos)           /*!< Timer 16 DMA remap */
#define SYSCFG_CFGR_TIM17_DMA_RMP_Pos   (12)
#define SYSCFG_CFGR_TIM17_DMA_RMP       (0x01U  << SYSCFG_CFGR_TIM17_DMA_RMP_Pos)           /*!< Timer 17 DMA remap */

#define SYSCFG_CFGR_MIPI_RX_DMA_REMAP_Pos   (31)
#define SYSCFG_CFGR_MIPI_RX_DMA_REMAP       (0x01U  << SYSCFG_CFGR_MIPI_RX_DMA_REMAP_Pos)   /*!< PDMA request remapping bit of MIPI_RX */

/**
  * @brief SYSCFG_EXTICR1 Register Bit definition
  */
#define SYSCFG_EXTICR1_EXTI0            ((uint16_t)0x000F)                      /*!< EXTI 0 configuration */
#define SYSCFG_EXTICR1_EXTI1            ((uint16_t)0x00F0)                      /*!< EXTI 1 configuration */
#define SYSCFG_EXTICR1_EXTI2            ((uint16_t)0x0F00)                      /*!< EXTI 2 configuration */
#define SYSCFG_EXTICR1_EXTI3            ((uint16_t)0xF000)                      /*!< EXTI 3 configuration */

/**
  * @brief  EXTI0 configuration
  */
#define SYSCFG_EXTICR1_EXTI0_PA         ((uint16_t)0x0000)                      /*!< PA[0] pin */
#define SYSCFG_EXTICR1_EXTI0_PB         ((uint16_t)0x0001)                      /*!< PB[0] pin */
#define SYSCFG_EXTICR1_EXTI0_PC         ((uint16_t)0x0002)                      /*!< PC[0] pin */
#define SYSCFG_EXTICR1_EXTI0_PD         ((uint16_t)0x0003)                      /*!< PD[0] pin */

/**
  * @brief  EXTI1 configuration
  */
#define SYSCFG_EXTICR1_EXTI1_PA         ((uint16_t)0x0000)                      /*!< PA[1] pin */
#define SYSCFG_EXTICR1_EXTI1_PB         ((uint16_t)0x0010)                      /*!< PB[1] pin */
#define SYSCFG_EXTICR1_EXTI1_PC         ((uint16_t)0x0020)                      /*!< PC[1] pin */
#define SYSCFG_EXTICR1_EXTI1_PD         ((uint16_t)0x0030)                      /*!< PD[1] pin */

/**
  * @brief  EXTI2 configuration
  */
#define SYSCFG_EXTICR1_EXTI2_PA         ((uint16_t)0x0000)                      /*!< PA[2] pin */
#define SYSCFG_EXTICR1_EXTI2_PB         ((uint16_t)0x0100)                      /*!< PB[2] pin */
#define SYSCFG_EXTICR1_EXTI2_PC         ((uint16_t)0x0200)                      /*!< PC[2] pin */
#define SYSCFG_EXTICR1_EXTI2_PD         ((uint16_t)0x0300)                      /*!< PD[2] pin */

/**
  * @brief  EXTI3 configuration
  */
#define SYSCFG_EXTICR1_EXTI3_PA         ((uint16_t)0x0000)                      /*!< PA[3] pin */
#define SYSCFG_EXTICR1_EXTI3_PB         ((uint16_t)0x1000)                      /*!< PB[3] pin */
#define SYSCFG_EXTICR1_EXTI3_PC         ((uint16_t)0x2000)                      /*!< PC[3] pin */
#define SYSCFG_EXTICR1_EXTI3_PD         ((uint16_t)0x3000)                      /*!< PD[3] pin */

/**
  * @brief SYSCFG_EXTICR2 Register Bit definition
  */
#define SYSCFG_EXTICR2_EXTI4            ((uint16_t)0x000F)                      /*!< EXTI 4 configuration */
#define SYSCFG_EXTICR2_EXTI5            ((uint16_t)0x00F0)                      /*!< EXTI 5 configuration */
#define SYSCFG_EXTICR2_EXTI6            ((uint16_t)0x0F00)                      /*!< EXTI 6 configuration */
#define SYSCFG_EXTICR2_EXTI7            ((uint16_t)0xF000)                      /*!< EXTI 7 configuration */

/**
  * @brief  EXTI4 configuration
  */
#define SYSCFG_EXTICR2_EXTI4_PA         ((uint16_t)0x0000)                      /*!< PA[4] pin */
#define SYSCFG_EXTICR2_EXTI4_PB         ((uint16_t)0x0001)                      /*!< PB[4] pin */
#define SYSCFG_EXTICR2_EXTI4_PC         ((uint16_t)0x0002)                      /*!< PC[4] pin */
#define SYSCFG_EXTICR2_EXTI4_PD         ((uint16_t)0x0003)                      /*!< PD[4] pin */

/**
  * @brief  EXTI5 configuration
  */
#define SYSCFG_EXTICR2_EXTI5_PA         ((uint16_t)0x0000)                      /*!< PA[5] pin */
#define SYSCFG_EXTICR2_EXTI5_PB         ((uint16_t)0x0010)                      /*!< PB[5] pin */
#define SYSCFG_EXTICR2_EXTI5_PC         ((uint16_t)0x0020)                      /*!< PC[5] pin */
#define SYSCFG_EXTICR2_EXTI5_PD         ((uint16_t)0x0030)                      /*!< PD[5] pin */

/**
  * @brief  EXTI6 configuration
  */
#define SYSCFG_EXTICR2_EXTI6_PA         ((uint16_t)0x0000)                      /*!< PA[6] pin */
#define SYSCFG_EXTICR2_EXTI6_PB         ((uint16_t)0x0100)                      /*!< PB[6] pin */
#define SYSCFG_EXTICR2_EXTI6_PC         ((uint16_t)0x0200)                      /*!< PC[6] pin */
#define SYSCFG_EXTICR2_EXTI6_PD         ((uint16_t)0x0300)                      /*!< PD[6] pin */

/**
  * @brief  EXTI7 configuration
  */
#define SYSCFG_EXTICR2_EXTI7_PA         ((uint16_t)0x0000)                      /*!< PA[7] pin */
#define SYSCFG_EXTICR2_EXTI7_PB         ((uint16_t)0x1000)                      /*!< PB[7] pin */
#define SYSCFG_EXTICR2_EXTI7_PC         ((uint16_t)0x2000)                      /*!< PC[7] pin */
#define SYSCFG_EXTICR2_EXTI7_PD         ((uint16_t)0x3000)                      /*!< PD[7] pin */

/**
  * @brief SYSCFG_EXTICR3 Register Bit definition
  */
#define SYSCFG_EXTICR3_EXTI8            ((uint16_t)0x000F)                      /*!< EXTI 8 configuration */
#define SYSCFG_EXTICR3_EXTI9            ((uint16_t)0x00F0)                      /*!< EXTI 9 configuration */
#define SYSCFG_EXTICR3_EXTI10           ((uint16_t)0x0F00)                      /*!< EXTI 10 configuration */
#define SYSCFG_EXTICR3_EXTI11           ((uint16_t)0xF000)                      /*!< EXTI 11 configuration */

/**
  * @brief  EXTI8 configuration
  */
#define SYSCFG_EXTICR3_EXTI8_PA         ((uint16_t)0x0000)                      /*!< PA[8] pin */
#define SYSCFG_EXTICR3_EXTI8_PB         ((uint16_t)0x0001)                      /*!< PB[8] pin */
#define SYSCFG_EXTICR3_EXTI8_PC         ((uint16_t)0x0002)                      /*!< PC[8] pin */
#define SYSCFG_EXTICR3_EXTI8_PD         ((uint16_t)0x0003)                      /*!< PD[8] pin */

/**
  * @brief  EXTI9 configuration
  */
#define SYSCFG_EXTICR3_EXTI9_PA         ((uint16_t)0x0000)                      /*!< PA[9] pin */
#define SYSCFG_EXTICR3_EXTI9_PB         ((uint16_t)0x0010)                      /*!< PB[9] pin */
#define SYSCFG_EXTICR3_EXTI9_PC         ((uint16_t)0x0020)                      /*!< PC[9] pin */
#define SYSCFG_EXTICR3_EXTI9_PD         ((uint16_t)0x0030)                      /*!< PD[9] pin */

/**
  * @brief  EXTI10 configuration
  */
#define SYSCFG_EXTICR3_EXTI10_PA        ((uint16_t)0x0000)                      /*!< PA[10] pin */
#define SYSCFG_EXTICR3_EXTI10_PB        ((uint16_t)0x0100)                      /*!< PB[10] pin */
#define SYSCFG_EXTICR3_EXTI10_PC        ((uint16_t)0x0200)                      /*!< PC[10] pin */
#define SYSCFG_EXTICR3_EXTI10_PD        ((uint16_t)0x0300)                      /*!< PD[10] pin */

/**
  * @brief  EXTI11 configuration
  */
#define SYSCFG_EXTICR3_EXTI11_PA        ((uint16_t)0x0000)                      /*!< PA[11] pin */
#define SYSCFG_EXTICR3_EXTI11_PB        ((uint16_t)0x1000)                      /*!< PB[11] pin */
#define SYSCFG_EXTICR3_EXTI11_PC        ((uint16_t)0x2000)                      /*!< PC[11] pin */
#define SYSCFG_EXTICR3_EXTI11_PD        ((uint16_t)0x3000)                      /*!< PD[11] pin */

/**
  * @brief SYSCFG_EXTICR4 Register Bit definition
  */
#define SYSCFG_EXTICR4_EXTI12           ((uint16_t)0x000F)                      /*!< EXTI 12 configuration */
#define SYSCFG_EXTICR4_EXTI13           ((uint16_t)0x00F0)                      /*!< EXTI 13 configuration */
#define SYSCFG_EXTICR4_EXTI14           ((uint16_t)0x0F00)                      /*!< EXTI 14 configuration */
#define SYSCFG_EXTICR4_EXTI15           ((uint16_t)0xF000)                      /*!< EXTI 15 configuration */

#define SYSCFG_EXTICR4_EXTI12_PA        ((uint16_t)0x0000)                      /*!< PA[12] pin for EXTI12 */
#define SYSCFG_EXTICR4_EXTI12_PB        ((uint16_t)0x0001)                      /*!< PB[12] pin for EXTI12 */
#define SYSCFG_EXTICR4_EXTI12_PC        ((uint16_t)0x0002)                      /*!< PC[12] pin for EXTI12 */
#define SYSCFG_EXTICR4_EXTI12_PD        ((uint16_t)0x0003)                      /*!< PD[12] pin for EXTI12 */

#define SYSCFG_EXTICR4_EXTI13_PA        ((uint16_t)0x0000)                      /*!< PA[13] pin for EXTI13 */
#define SYSCFG_EXTICR4_EXTI13_PB        ((uint16_t)0x0010)                      /*!< PB[13] pin for EXTI13 */
#define SYSCFG_EXTICR4_EXTI13_PC        ((uint16_t)0x0020)                      /*!< PC[13] pin for EXTI13 */
#define SYSCFG_EXTICR4_EXTI13_PD        ((uint16_t)0x0030)                      /*!< PD[13] pin for EXTI13 */

#define SYSCFG_EXTICR4_EXTI14_PA        ((uint16_t)0x0000)                      /*!< PA[14] pin for EXTI14 */
#define SYSCFG_EXTICR4_EXTI14_PB        ((uint16_t)0x0100)                      /*!< PB[14] pin for EXTI14 */
#define SYSCFG_EXTICR4_EXTI14_PC        ((uint16_t)0x0200)                      /*!< PC[14] pin for EXTI14 */
#define SYSCFG_EXTICR4_EXTI14_PD        ((uint16_t)0x0300)                      /*!< PD[14] pin for EXTI14 */

#define SYSCFG_EXTICR4_EXTI15_PA        ((uint16_t)0x0000)                      /*!< PA[15] pin for EXTI15 */
#define SYSCFG_EXTICR4_EXTI15_PB        ((uint16_t)0x1000)                      /*!< PB[15] pin for EXTI15 */
#define SYSCFG_EXTICR4_EXTI15_PC        ((uint16_t)0x2000)                      /*!< PC[15] pin for EXTI15 */
#define SYSCFG_EXTICR4_EXTI15_PD        ((uint16_t)0x3000)                      /*!< PD[15] pin for EXTI15 */

#define SYSCFG_PADHYS_I2C1_MODE_SEL_Pos (16)
#define SYSCFG_PADHYS_I2C1_MODE_SEL     (0x01U  << SYSCFG_PADHYS_I2C1_MODE_SEL_Pos)                   /*!< I2C1 Enable PushPull mode */
#define SYSCFG_PADHYS_I2C2_MODE_SEL_Pos (17)
#define SYSCFG_PADHYS_I2C2_MODE_SEL     (0x01U  << SYSCFG_PADHYS_I2C2_MODE_SEL_Pos)                   /*!< I2C2 Enable PushPull mode */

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
/* Note: Changed for MikroE implementation: reg_tim.h inlined. */
/*
 *******************************************************************************
    @file     reg_tim.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif

/**
  * @brief TIM Base Address Definition
  */
#define TIM1_BASE                       (APB2PERIPH_BASE + 0x2C00)              /*!< Base Address: 0x40012C00 */
#define TIM2_BASE                       (APB1PERIPH_BASE + 0x0000)              /*!< Base Address: 0x40000000 */
#define TIM3_BASE                       (APB1PERIPH_BASE + 0x0400)              /*!< Base Address: 0x40000400 */

#define TIM14_BASE                      (APB2PERIPH_BASE + 0x4000)              /*!< Base Address: 0x40014000 */
#define TIM16_BASE                      (APB2PERIPH_BASE + 0x4400)              /*!< Base Address: 0x40014400 */
#define TIM17_BASE                      (APB2PERIPH_BASE + 0x4800)              /*!< Base Address: 0x40014800 */

/**
  * @brief Timer Register Structure Definition
  */
typedef struct {
    __IO uint32_t CR1;                                                          /*!< TIM control register 1,                        offset: 0x00 */
    __IO uint32_t CR2;                                                          /*!< TIM control register 2,                        offset: 0x04 */
    __IO uint32_t SMCR;                                                         /*!< TIM slave Mode Control register,               offset: 0x08 */
    __IO uint32_t DIER;                                                         /*!< TIM DMA/interrupt enable register,             offset: 0x0C */
    __IO uint32_t SR;                                                           /*!< TIM status register,                           offset: 0x10 */
    __IO uint32_t EGR;                                                          /*!< TIM event generation register,                 offset: 0x14 */
    __IO uint32_t CCMR1;                                                        /*!< TIM capture/compare mode register 1,           offset: 0x18 */
    __IO uint32_t CCMR2;                                                        /*!< TIM capture/compare mode register 2,           offset: 0x1C */
    __IO uint32_t CCER;                                                         /*!< TIM capture/compare enable register,           offset: 0x20 */
    __IO uint32_t CNT;                                                          /*!< TIM counter register,                          offset: 0x24 */
    __IO uint32_t PSC;                                                          /*!< TIM prescaler register,                        offset: 0x28 */
    __IO uint32_t ARR;                                                          /*!< TIM auto-reload register,                      offset: 0x2C */
    __IO uint32_t RCR;                                                          /*!< TIM repetition counter register,               offset: 0x30 */
    __IO uint32_t CCR1;                                                         /*!< TIM capture/compare register 1,                offset: 0x34 */
    __IO uint32_t CCR2;                                                         /*!< TIM capture/compare register 2,                offset: 0x38 */
    __IO uint32_t CCR3;                                                         /*!< TIM capture/compare register 3,                offset: 0x3C */
    __IO uint32_t CCR4;                                                         /*!< TIM capture/compare register 4,                offset: 0x40 */
    __IO uint32_t BDTR;                                                         /*!< TIM break and dead-time register,              offset: 0x44 */
    __IO uint32_t DCR;                                                          /*!< TIM DMA control register,                      offset: 0x48 */
    __IO uint32_t DMAR;                                                         /*!< TIM DMA address for full transfer register,    offset: 0x4C */
    __IO uint32_t OR;                                                           /*!< Input Option Register for TIM2|TIM3,           offset: 0x50 */
    __IO uint32_t CCMR3;                                                        /*!< TIM capture/compare mode register 3,           offset: 0x54 */
    __IO uint32_t CCR5;                                                         /*!< TIM capture/compare register 5,                offset: 0x58 */
    __IO uint32_t PDER;                                                         /*!< PWM Shift repeat enable register,              offset: 0x5C */
    __IO uint32_t CCR1FALL;                                                     /*!< PWM shift count CCR1 register,                 offset: 0x60 */
    __IO uint32_t CCR2FALL;                                                     /*!< PWM shift count CCR2 register,                 offset: 0x64 */
    __IO uint32_t CCR3FALL;                                                     /*!< PWM shift count CCR3 register,                 offset: 0x68 */
    __IO uint32_t CCR4FALL;                                                     /*!< PWM shift count CCR4 register,                 offset: 0x6c */
    __IO uint32_t CCR5FALL;                                                     /*!< PWM shift count CCR5 register,                 offset: 0x70 */
    __IO uint32_t BKINF;                                                        /*!< Break Input filter register TIM1|TIM16|TIM17,  offset: 0x74 */
} TIM_TypeDef;

/**
  * @brief TIM type pointer Definition
  */
#define TIM1                            ((TIM_TypeDef*) TIM1_BASE)
#define TIM2                            ((TIM_TypeDef*) TIM2_BASE)
#define TIM3                            ((TIM_TypeDef*) TIM3_BASE)

#define TIM14                           ((TIM_TypeDef*) TIM14_BASE)
#define TIM16                           ((TIM_TypeDef*) TIM16_BASE)
#define TIM17                           ((TIM_TypeDef*) TIM17_BASE)

/**
  * @brief TIM_CR1 Register Bit Definition
  */
#define TIM_CR1_CEN_Pos                 (0)
#define TIM_CR1_CEN                     (0x01U << TIM_CR1_CEN_Pos)              /*!< Counter enable */
#define TIM_CR1_UDIS_Pos                (1)
#define TIM_CR1_UDIS                    (0x01U << TIM_CR1_UDIS_Pos)             /*!< Update disable */
#define TIM_CR1_URS_Pos                 (2)
#define TIM_CR1_URS                     (0x01U << TIM_CR1_URS_Pos)              /*!< Update request source */
#define TIM_CR1_OPM_Pos                 (3)
#define TIM_CR1_OPM                     (0x01U << TIM_CR1_OPM_Pos)              /*!< One pulse mode */
#define TIM_CR1_DIR_Pos                 (4)
#define TIM_CR1_DIR                     (0x01U << TIM_CR1_DIR_Pos)              /*!< Direction */
#define TIM_CR1_CMS_Pos                 (5)
#define TIM_CR1_CMS                     (0x03U << TIM_CR1_CMS_Pos)              /*!< CMS[1:0] bits (Center-aligned mode selection) */
#define TIM_CR1_CMS_EDGEALIGNED         (0x00U << TIM_CR1_CMS_Pos)              /*!< Edge-aligned mode */
#define TIM_CR1_CMS_CENTERALIGNED1      (0x01U << TIM_CR1_CMS_Pos)              /*!< Center-aligned mode 1 */
#define TIM_CR1_CMS_CENTERALIGNED2      (0x02U << TIM_CR1_CMS_Pos)              /*!< Center-aligned mode 2 */
#define TIM_CR1_CMS_CENTERALIGNED3      (0x03U << TIM_CR1_CMS_Pos)              /*!< Center-aligned mode 3 */
#define TIM_CR1_APRE_Pos                (7)
#define TIM_CR1_APRE                    (0x01U << TIM_CR1_APRE_Pos)             /*!< Auto-reload preload enable */
#define TIM_CR1_CKD_Pos                 (8)
#define TIM_CR1_CKD                     (0x03U << TIM_CR1_CKD_Pos)              /*!< CKD[1:0] bits (clock division) */
#define TIM_CR1_CKD_DIV1                (0x00U << TIM_CR1_CKD_Pos)              /*!< Divided by 1 */
#define TIM_CR1_CKD_DIV2                (0x01U << TIM_CR1_CKD_Pos)              /*!< Divided by 2 */
#define TIM_CR1_CKD_DIV4                (0x02U << TIM_CR1_CKD_Pos)              /*!< Divided by 4 */

/**
  * @brief TIM_CR2 Register Bit Definition
  */
#define TIM_CR2_CCPC_Pos                (0)
#define TIM_CR2_CCPC                    (0x01U << TIM_CR2_CCPC_Pos)             /*!< Capture/Compare Preloaded Control */
#define TIM_CR2_CCUS_Pos                (2)
#define TIM_CR2_CCUS                    (0x01U << TIM_CR2_CCUS_Pos)             /*!< Capture/Compare Control Update Selection */
#define TIM_CR2_CCDS_Pos                (3)
#define TIM_CR2_CCDS                    (0x01U << TIM_CR2_CCDS_Pos)             /*!< Capture/Compare DMA Selection */
#define TIM_CR2_MMS_Pos                 (4)
#define TIM_CR2_MMS                     (0x07U << TIM_CR2_MMS_Pos)              /*!< MMS[2:0] bits (Master Mode Selection) */
#define TIM_CR2_MMS_RESET               (0x00U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: Reset */
#define TIM_CR2_MMS_ENABLE              (0x01U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: Enable */
#define TIM_CR2_MMS_UPDATE              (0x02U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: Update */
#define TIM_CR2_MMS_OC1                 (0x03U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: OC1 */
#define TIM_CR2_MMS_OC1REF              (0x04U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: OC1Ref */
#define TIM_CR2_MMS_OC2REF              (0x05U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: OC2Ref */
#define TIM_CR2_MMS_OC3REF              (0x06U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: OC3Ref */
#define TIM_CR2_MMS_OC4REF              (0x07U << TIM_CR2_MMS_Pos)              /*!< Master Mode Select: OC4Ref */
#define TIM_CR2_TI1S_Pos                (7)
#define TIM_CR2_TI1S                    (0x01U << TIM_CR2_TI1S_Pos)             /*!< TI1 Selection */
#define TIM_CR2_OIS1_Pos                (8)
#define TIM_CR2_OIS1                    (0x01U << TIM_CR2_OIS1_Pos)             /*!< Output Idle state 1 (OC1 output) */
#define TIM_CR2_OIS1N_Pos               (9)
#define TIM_CR2_OIS1N                   (0x01U << TIM_CR2_OIS1N_Pos)            /*!< Output Idle state 1 (OC1N output) */
#define TIM_CR2_OIS2_Pos                (10)
#define TIM_CR2_OIS2                    (0x01U << TIM_CR2_OIS2_Pos)             /*!< Output Idle state 2 (OC2 output) */
#define TIM_CR2_OIS2N_Pos               (11)
#define TIM_CR2_OIS2N                   (0x01U << TIM_CR2_OIS2N_Pos)            /*!< Output Idle state 2 (OC2N output) */
#define TIM_CR2_OIS3_Pos                (12)
#define TIM_CR2_OIS3                    (0x01U << TIM_CR2_OIS3_Pos)             /*!< Output Idle state 3 (OC3 output) */
#define TIM_CR2_OIS3N_Pos               (13)
#define TIM_CR2_OIS3N                   (0x01U << TIM_CR2_OIS3N_Pos)            /*!< Output Idle state 3 (OC3N output) */
#define TIM_CR2_OIS4_Pos                (14)
#define TIM_CR2_OIS4                    (0x01U << TIM_CR2_OIS4_Pos)             /*!< Output Idle state 4 (OC4 output) */

/**
  * @brief TIM_SMCR Register Bit Definition
  */
#define TIM_SMCR_SMS_Pos                (0)
#define TIM_SMCR_SMS                    (0x07U << TIM_SMCR_SMS_Pos)             /*!< SMS[2:0] bits (Slave mode selection) */
#define TIM_SMCR_SMS_OFF                (0x00U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: OFF */
#define TIM_SMCR_SMS_ENCODER1           (0x01U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: Encoder1 */
#define TIM_SMCR_SMS_ENCODER2           (0x02U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: Encoder2 */
#define TIM_SMCR_SMS_ENCODER3           (0x03U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: Encoder3 */
#define TIM_SMCR_SMS_RESET              (0x04U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: Reset */
#define TIM_SMCR_SMS_GATED              (0x05U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: Gated */
#define TIM_SMCR_SMS_TRIGGER            (0x06U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: Trigger */
#define TIM_SMCR_SMS_EXTERNAL1          (0x07U << TIM_SMCR_SMS_Pos)             /*!< Slave Mode select: External1 */

#define TIM_SMCR_OCCS_Pos               (3)
#define TIM_SMCR_OCCS                   (0x01U << TIM_SMCR_OCCS_Pos)            /*!< Output compare clear selection */

#define TIM_SMCR_TS_Pos                 (4)
#define TIM_SMCR_TS                     (0x07U << TIM_SMCR_TS_Pos)              /*!< TS[2:0] bits (Trigger selection) */
#define TIM_SMCR_TS_ITR0                (0x00U << TIM_SMCR_TS_Pos)              /*!< Internal Trigger 0 (ITR0) */
#define TIM_SMCR_TS_ITR1                (0x01U << TIM_SMCR_TS_Pos)              /*!< Internal Trigger 1 (ITR1) */
#define TIM_SMCR_TS_ITR2                (0x02U << TIM_SMCR_TS_Pos)              /*!< Internal Trigger 2 (ITR2) */
#define TIM_SMCR_TS_ITR3                (0x03U << TIM_SMCR_TS_Pos)              /*!< Internal Trigger 3 (ITR3) */
#define TIM_SMCR_TS_TI1F_ED             (0x04U << TIM_SMCR_TS_Pos)              /*!< TI1 Edge Detector (TI1F_ED) */
#define TIM_SMCR_TS_TI1FP1              (0x05U << TIM_SMCR_TS_Pos)              /*!< Filtered Timer Input 1 (TI1FP1) */
#define TIM_SMCR_TS_TI2FP2              (0x06U << TIM_SMCR_TS_Pos)              /*!< Filtered Timer Input 2 (TI2FP2) */
#define TIM_SMCR_TS_ETR                 (0x07U << TIM_SMCR_TS_Pos)              /*!< External Trigger input (ETR) */
#define TIM_SMCR_MSM_Pos                (7)
#define TIM_SMCR_MSM                    (0x01U << TIM_SMCR_MSM_Pos)             /*!< Master/slave mode */
#define TIM_SMCR_ETF_Pos                (8)
#define TIM_SMCR_ETF                    (0x0FU << TIM_SMCR_ETF_Pos)             /*!< ETF[3:0] bits (External trigger filter) */
#define TIM_SMCR_ETF_0                  (0x01U << TIM_SMCR_ETF_Pos)             /*!< Bit 0 */
#define TIM_SMCR_ETF_1                  (0x02U << TIM_SMCR_ETF_Pos)             /*!< Bit 1 */
#define TIM_SMCR_ETF_2                  (0x04U << TIM_SMCR_ETF_Pos)             /*!< Bit 2 */
#define TIM_SMCR_ETF_3                  (0x08U << TIM_SMCR_ETF_Pos)             /*!< Bit 3 */
#define TIM_SMCR_ETPS_Pos               (12)
#define TIM_SMCR_ETPS                   (0x03U << TIM_SMCR_ETPS_Pos)            /*!< ETPS[1:0] bits (External trigger prescaler) */
#define TIM_SMCR_ETPS_OFF               (0x00U << TIM_SMCR_ETPS_Pos)            /*!< Prescaler OFF */
#define TIM_SMCR_ETPS_DIV2              (0x01U << TIM_SMCR_ETPS_Pos)            /*!< ETRP frequency divided by 2 */
#define TIM_SMCR_ETPS_DIV4              (0x02U << TIM_SMCR_ETPS_Pos)            /*!< ETRP frequency divided by 4 */
#define TIM_SMCR_ETPS_DIV8              (0x03U << TIM_SMCR_ETPS_Pos)            /*!< ETRP frequency divided by 8 */
#define TIM_SMCR_ECE_Pos                (14)
#define TIM_SMCR_ECE                    (0x01U << TIM_SMCR_ECE_Pos)             /*!< External clock enable */
#define TIM_SMCR_ETP_Pos                (15)
#define TIM_SMCR_ETP                    (0x01U << TIM_SMCR_ETP_Pos)             /*!< External trigger polarity */

/**
  * @brief TIM_DIER Register Bit Definition
  */
#define TIM_DIER_UIE_Pos                (0)
#define TIM_DIER_UIE                    (0x01U << TIM_DIER_UIE_Pos)             /*!< Update interrupt enable */
#define TIM_DIER_CC1IE_Pos              (1)
#define TIM_DIER_CC1IE                  (0x01U << TIM_DIER_CC1IE_Pos)           /*!< Capture/Compare 1 interrupt enable */
#define TIM_DIER_CC2IE_Pos              (2)
#define TIM_DIER_CC2IE                  (0x01U << TIM_DIER_CC2IE_Pos)           /*!< Capture/Compare 2 interrupt enable */
#define TIM_DIER_CC3IE_Pos              (3)
#define TIM_DIER_CC3IE                  (0x01U << TIM_DIER_CC3IE_Pos)           /*!< Capture/Compare 3 interrupt enable */
#define TIM_DIER_CC4IE_Pos              (4)
#define TIM_DIER_CC4IE                  (0x01U << TIM_DIER_CC4IE_Pos)           /*!< Capture/Compare 4 interrupt enable */
#define TIM_DIER_COMIE_Pos              (5)
#define TIM_DIER_COMIE                  (0x01U << TIM_DIER_COMIE_Pos)           /*!< COM interrupt enable */
#define TIM_DIER_TIE_Pos                (6)
#define TIM_DIER_TIE                    (0x01U << TIM_DIER_TIE_Pos)             /*!< Trigger interrupt enable */
#define TIM_DIER_BIE_Pos                (7)
#define TIM_DIER_BIE                    (0x01U << TIM_DIER_BIE_Pos)             /*!< Break interrupt enable */
#define TIM_DIER_UDE_Pos                (8)
#define TIM_DIER_UDE                    (0x01U << TIM_DIER_UDE_Pos)             /*!< Update DMA request enable */
#define TIM_DIER_CC1DE_Pos              (9)
#define TIM_DIER_CC1DE                  (0x01U << TIM_DIER_CC1DE_Pos)           /*!< Capture/Compare 1 DMA request enable */
#define TIM_DIER_CC2DE_Pos              (10)
#define TIM_DIER_CC2DE                  (0x01U << TIM_DIER_CC2DE_Pos)           /*!< Capture/Compare 2 DMA request enable */
#define TIM_DIER_CC3DE_Pos              (11)
#define TIM_DIER_CC3DE                  (0x01U << TIM_DIER_CC3DE_Pos)           /*!< Capture/Compare 3 DMA request enable */
#define TIM_DIER_CC4DE_Pos              (12)
#define TIM_DIER_CC4DE                  (0x01U << TIM_DIER_CC4DE_Pos)           /*!< Capture/Compare 4 DMA request enable */
#define TIM_DIER_COMDE_Pos              (13)
#define TIM_DIER_COMDE                  (0x01U << TIM_DIER_COMDE_Pos)           /*!< COM DMA request enable */
#define TIM_DIER_TDE_Pos                (14)
#define TIM_DIER_TDE                    (0x01U << TIM_DIER_TDE_Pos)             /*!< Trigger DMA request enable */
#define TIM_DIER_CC5IE_Pos              (16)
#define TIM_DIER_CC5IE                  (0x01U << TIM_DIER_CC5IE_Pos)           /*!< Capture/Compare 5 interrupt enable */
#define TIM_DIER_CC5DE_Pos              (17)
#define TIM_DIER_CC5DE                  (0x01U << TIM_DIER_CC5DE_Pos)           /*!< Capture/Compare 5 DMA request enable */

/**
  * @brief TIM_SR Register Bit Definition
  */
#define TIM_SR_UIF_Pos                  (0)
#define TIM_SR_UIF                      (0x01U << TIM_SR_UIF_Pos)               /*!< Update interrupt Flag */
#define TIM_SR_CC1IF_Pos                (1)
#define TIM_SR_CC1IF                    (0x01U << TIM_SR_CC1IF_Pos)             /*!< Capture/Compare 1 interrupt Flag */
#define TIM_SR_CC2IF_Pos                (2)
#define TIM_SR_CC2IF                    (0x01U << TIM_SR_CC2IF_Pos)             /*!< Capture/Compare 2 interrupt Flag */
#define TIM_SR_CC3IF_Pos                (3)
#define TIM_SR_CC3IF                    (0x01U << TIM_SR_CC3IF_Pos)             /*!< Capture/Compare 3 interrupt Flag */
#define TIM_SR_CC4IF_Pos                (4)
#define TIM_SR_CC4IF                    (0x01U << TIM_SR_CC4IF_Pos)             /*!< Capture/Compare 4 interrupt Flag */
#define TIM_SR_COMIF_Pos                (5)
#define TIM_SR_COMIF                    (0x01U << TIM_SR_COMIF_Pos)             /*!< COM interrupt Flag */
#define TIM_SR_TIF_Pos                  (6)
#define TIM_SR_TIF                      (0x01U << TIM_SR_TIF_Pos)               /*!< Trigger interrupt Flag */
#define TIM_SR_BIF_Pos                  (7)
#define TIM_SR_BIF                      (0x01U << TIM_SR_BIF_Pos)               /*!< Break interrupt Flag */

#define TIM_SR_CC1OF_Pos                (9)
#define TIM_SR_CC1OF                    (0x01U << TIM_SR_CC1OF_Pos)             /*!< Capture/Compare 1 Overcapture Flag */
#define TIM_SR_CC2OF_Pos                (10)
#define TIM_SR_CC2OF                    (0x01U << TIM_SR_CC2OF_Pos)             /*!< Capture/Compare 2 Overcapture Flag */
#define TIM_SR_CC3OF_Pos                (11)
#define TIM_SR_CC3OF                    (0x01U << TIM_SR_CC3OF_Pos)             /*!< Capture/Compare 3 Overcapture Flag */
#define TIM_SR_CC4OF_Pos                (12)
#define TIM_SR_CC4OF                    (0x01U << TIM_SR_CC4OF_Pos)             /*!< Capture/Compare 4 Overcapture Flag */

#define TIM_SR_CC5IF_Pos                (16)
#define TIM_SR_CC5IF                    (0x01U << TIM_SR_CC5IF_Pos)             /*!< Capture/Compare 5 interrupt Flag */

/**
  * @brief TIM_EGR Register Bit Definition
  */
#define TIM_EGR_UG_Pos                  (0)
#define TIM_EGR_UG                      (0x01U << TIM_EGR_UG_Pos)               /*!< Update Generation */
#define TIM_EGR_CC1G_Pos                (1)
#define TIM_EGR_CC1G                    (0x01U << TIM_EGR_CC1G_Pos)             /*!< Capture/Compare 1 Generation */
#define TIM_EGR_CC2G_Pos                (2)
#define TIM_EGR_CC2G                    (0x01U << TIM_EGR_CC2G_Pos)             /*!< Capture/Compare 2 Generation */
#define TIM_EGR_CC3G_Pos                (3)
#define TIM_EGR_CC3G                    (0x01U << TIM_EGR_CC3G_Pos)             /*!< Capture/Compare 3 Generation */
#define TIM_EGR_CC4G_Pos                (4)
#define TIM_EGR_CC4G                    (0x01U << TIM_EGR_CC4G_Pos)             /*!< Capture/Compare 4 Generation */
#define TIM_EGR_COMG_Pos                (5)
#define TIM_EGR_COMG                    (0x01U << TIM_EGR_COMG_Pos)             /*!< Capture/Compare Control Update Generation */
#define TIM_EGR_TG_Pos                  (6)
#define TIM_EGR_TG                      (0x01U << TIM_EGR_TG_Pos)               /*!< Trigger Generation */
#define TIM_EGR_BG_Pos                  (7)
#define TIM_EGR_BG                      (0x01U << TIM_EGR_BG_Pos)               /*!< Break Generation */

#define TIM_EGR_CC5G_Pos                (16)
#define TIM_EGR_CC5G                    (0x01U << TIM_EGR_CC5G_Pos)             /*!< Capture/Compare 5 Generation */

/**
  * @brief TIM_CCMR1 Register Bit Definition
  */
#define TIM_CCMR1_CC1S_Pos              (0)
#define TIM_CCMR1_CC1S                  (0x03U << TIM_CCMR1_CC1S_Pos)           /*!< CC1S[1:0] bits (Capture/Compare 1 Selection) */
#define TIM_CCMR1_CC1S_OC               (0x00U << TIM_CCMR1_CC1S_Pos)           /*!< Channel is configured as output */
#define TIM_CCMR1_CC1S_TI1              (0x01U << TIM_CCMR1_CC1S_Pos)           /*!< Channel is configured as input, IC1 is mapped on TI1 */
#define TIM_CCMR1_CC1S_TI2              (0x02U << TIM_CCMR1_CC1S_Pos)           /*!< Channel is configured as input, IC1 is mapped on TI2 */
#define TIM_CCMR1_CC1S_TRC              (0x03U << TIM_CCMR1_CC1S_Pos)           /*!< Channel is configured as input, IC1 is mapped on TRC */
#define TIM_CCMR1_OC1FE_Pos             (2)
#define TIM_CCMR1_OC1FE                 (0x01U << TIM_CCMR1_OC1FE_Pos)          /*!< Output Compare 1 Fast enable */
#define TIM_CCMR1_OC1PE_Pos             (3)
#define TIM_CCMR1_OC1PE                 (0x01U << TIM_CCMR1_OC1PE_Pos)          /*!< Output Compare 1 Preload enable */
#define TIM_CCMR1_OC1M_Pos              (4)
#define TIM_CCMR1_OC1M                  (0x07U << TIM_CCMR1_OC1M_Pos)           /*!< OC1M[2:0] bits (Output Compare 1 Mode) */
#define TIM_CCMR1_OC1M_TIMING           (0x00U << TIM_CCMR1_OC1M_Pos)           /*!< Timing */
#define TIM_CCMR1_OC1M_ACTIVE           (0x01U << TIM_CCMR1_OC1M_Pos)           /*!< Active */
#define TIM_CCMR1_OC1M_INACTIVE         (0x02U << TIM_CCMR1_OC1M_Pos)           /*!< Inactive */
#define TIM_CCMR1_OC1M_TOGGLE           (0x03U << TIM_CCMR1_OC1M_Pos)           /*!< Toggle */
#define TIM_CCMR1_OC1M_FORCEINACTIVE    (0x04U << TIM_CCMR1_OC1M_Pos)           /*!< Forceinactive */
#define TIM_CCMR1_OC1M_FORCEACTIVE      (0x05U << TIM_CCMR1_OC1M_Pos)           /*!< Forceactive */
#define TIM_CCMR1_OC1M_PWM1             (0x06U << TIM_CCMR1_OC1M_Pos)           /*!< PWM1 */
#define TIM_CCMR1_OC1M_PWM2             (0x07U << TIM_CCMR1_OC1M_Pos)           /*!< PWM2 */
#define TIM_CCMR1_OC1CE_Pos             (7)
#define TIM_CCMR1_OC1CE                 (0x01U << TIM_CCMR1_OC1CE_Pos)          /*!< Output Compare 1Clear Enable */

#define TIM_CCMR1_CC2S_Pos              (8)
#define TIM_CCMR1_CC2S                  (0x03U << TIM_CCMR1_CC2S_Pos)           /*!< CC2S[1:0] bits (Capture/Compare 2 Selection) */
#define TIM_CCMR1_CC2S_OC               (0x00U << TIM_CCMR1_CC2S_Pos)           /*!< Channel is configured as output */
#define TIM_CCMR1_CC2S_TI2              (0x01U << TIM_CCMR1_CC2S_Pos)           /*!< Channel is configured as input, IC2 is mapped on TI2 */
#define TIM_CCMR1_CC2S_TI1              (0x02U << TIM_CCMR1_CC2S_Pos)           /*!< Channel is configured as input, IC2 is mapped on TI1 */
#define TIM_CCMR1_CC2S_TRC              (0x03U << TIM_CCMR1_CC2S_Pos)           /*!< Channel is configured as input, IC2 is mapped on TRC */
#define TIM_CCMR1_OC2FE_Pos             (10)
#define TIM_CCMR1_OC2FE                 (0x01U << TIM_CCMR1_OC2FE_Pos)          /*!< Output Compare 2 Fast enable */
#define TIM_CCMR1_OC2PE_Pos             (11)
#define TIM_CCMR1_OC2PE                 (0x01U << TIM_CCMR1_OC2PE_Pos)          /*!< Output Compare 2 Preload enable */
#define TIM_CCMR1_OC2M_Pos              (12)
#define TIM_CCMR1_OC2M                  (0x07U << TIM_CCMR1_OC2M_Pos)           /*!< OC2M[2:0] bits (Output Compare 2 Mode) */
#define TIM_CCMR1_OC2M_TIMING           (0x00U << TIM_CCMR1_OC2M_Pos)           /*!< Timing */
#define TIM_CCMR1_OC2M_ACTIVE           (0x01U << TIM_CCMR1_OC2M_Pos)           /*!< Active */
#define TIM_CCMR1_OC2M_INACTIVE         (0x02U << TIM_CCMR1_OC2M_Pos)           /*!< Inactive */
#define TIM_CCMR1_OC2M_TOGGLE           (0x03U << TIM_CCMR1_OC2M_Pos)           /*!< Toggle */
#define TIM_CCMR1_OC2M_FORCEINACTIVE    (0x04U << TIM_CCMR1_OC2M_Pos)           /*!< Forceinactive */
#define TIM_CCMR1_OC2M_FORCEACTIVE      (0x05U << TIM_CCMR1_OC2M_Pos)           /*!< Forceactive */
#define TIM_CCMR1_OC2M_PWM1             (0x06U << TIM_CCMR1_OC2M_Pos)           /*!< PWM1 */
#define TIM_CCMR1_OC2M_PWM2             (0x07U << TIM_CCMR1_OC2M_Pos)           /*!< PWM2 */
#define TIM_CCMR1_OC2CE_Pos             (15)
#define TIM_CCMR1_OC2CE                 (0x01U << TIM_CCMR1_OC2CE_Pos)          /*!< Output Compare 2 Clear Enable */

#define TIM_CCMR1_IC1PSC_Pos            (2)
#define TIM_CCMR1_IC1PSC                (0x03U << TIM_CCMR1_IC1PSC_Pos)         /*!< IC1PSC[1:0] bits (Input Capture 1 Prescaler) */
#define TIM_CCMR1_IC1PSC_DIV1           (0x00U << TIM_CCMR1_IC1PSC_Pos)         /*!< No Prescaler */
#define TIM_CCMR1_IC1PSC_DIV2           (0x01U << TIM_CCMR1_IC1PSC_Pos)         /*!< Capture is done once every 2 events */
#define TIM_CCMR1_IC1PSC_DIV4           (0x02U << TIM_CCMR1_IC1PSC_Pos)         /*!< Capture is done once every 4 events */
#define TIM_CCMR1_IC1PSC_DIV8           (0x03U << TIM_CCMR1_IC1PSC_Pos)         /*!< Capture is done once every 8 events */
#define TIM_CCMR1_IC1F_Pos              (4)
#define TIM_CCMR1_IC1F                  (0x0FU << TIM_CCMR1_IC1F_Pos)           /*!< IC1F[3:0] bits (Input Capture 1 Filter) */
#define TIM_CCMR1_IC1F_0                (0x01U << TIM_CCMR1_IC1F_Pos)           /*!< Bit 0 */
#define TIM_CCMR1_IC1F_1                (0x02U << TIM_CCMR1_IC1F_Pos)           /*!< Bit 1 */
#define TIM_CCMR1_IC1F_2                (0x04U << TIM_CCMR1_IC1F_Pos)           /*!< Bit 2 */
#define TIM_CCMR1_IC1F_3                (0x08U << TIM_CCMR1_IC1F_Pos)           /*!< Bit 3 */

#define TIM_CCMR1_IC2PSC_Pos            (10)
#define TIM_CCMR1_IC2PSC                (0x03U << TIM_CCMR1_IC2PSC_Pos)         /*!< IC2PSC[1:0] bits (Input Capture 2 Prescaler) */
#define TIM_CCMR1_IC2PSC_DIV1           (0x00U << TIM_CCMR1_IC2PSC_Pos)         /*!< No Prescaler */
#define TIM_CCMR1_IC2PSC_DIV2           (0x01U << TIM_CCMR1_IC2PSC_Pos)         /*!< Capture is done once every 2 events */
#define TIM_CCMR1_IC2PSC_DIV4           (0x02U << TIM_CCMR1_IC2PSC_Pos)         /*!< Capture is done once every 4 events */
#define TIM_CCMR1_IC2PSC_DIV8           (0x03U << TIM_CCMR1_IC2PSC_Pos)         /*!< Capture is done once every 8 events */
#define TIM_CCMR1_IC2F_Pos              (12)
#define TIM_CCMR1_IC2F                  (0x0FU << TIM_CCMR1_IC2F_Pos)           /*!< IC2F[3:0] bits (Input Capture 2 Filter) */
#define TIM_CCMR1_IC2F_0                (0x01U << TIM_CCMR1_IC2F_Pos)           /*!< Bit 0 */
#define TIM_CCMR1_IC2F_1                (0x02U << TIM_CCMR1_IC2F_Pos)           /*!< Bit 1 */
#define TIM_CCMR1_IC2F_2                (0x04U << TIM_CCMR1_IC2F_Pos)           /*!< Bit 2 */
#define TIM_CCMR1_IC2F_3                (0x08U << TIM_CCMR1_IC2F_Pos)           /*!< Bit 3 */

/**
  * @brief TIM_CCMR2 Register Bit Definition
  */
#define TIM_CCMR2_CC3S_Pos              (0)
#define TIM_CCMR2_CC3S                  (0x03U << TIM_CCMR2_CC3S_Pos)           /*!< CC3S[1:0] bits (Capture/Compare 3 Selection) */
#define TIM_CCMR2_CC3S_OC               (0x00U << TIM_CCMR2_CC3S_Pos)           /*!< Channel is configured as output */
#define TIM_CCMR2_CC3S_TI3              (0x01U << TIM_CCMR2_CC3S_Pos)           /*!< Channel is configured as input, IC3 is mapped on TI3 */
#define TIM_CCMR2_CC3S_TI4              (0x02U << TIM_CCMR2_CC3S_Pos)           /*!< Channel is configured as input, IC3 is mapped on TI4 */
#define TIM_CCMR2_CC3S_TRC              (0x03U << TIM_CCMR2_CC3S_Pos)           /*!< Channel is configured as input, IC3 is mapped on TRC */
#define TIM_CCMR2_OC3FE_Pos             (2)
#define TIM_CCMR2_OC3FE                 (0x01U << TIM_CCMR2_OC3FE_Pos)          /*!< Output Compare 3 Fast enable */
#define TIM_CCMR2_OC3PE_Pos             (3)
#define TIM_CCMR2_OC3PE                 (0x01U << TIM_CCMR2_OC3PE_Pos)          /*!< Output Compare 3 Preload enable */
#define TIM_CCMR2_OC3M_Pos              (4)
#define TIM_CCMR2_OC3M                  (0x07U << TIM_CCMR2_OC3M_Pos)           /*!< OC3M[2:0] bits (Output Compare 3 Mode) */
#define TIM_CCMR2_OC3M_TIMING           (0x00U << TIM_CCMR2_OC3M_Pos)           /*!< Timing */
#define TIM_CCMR2_OC3M_ACTIVE           (0x01U << TIM_CCMR2_OC3M_Pos)           /*!< Active */
#define TIM_CCMR2_OC3M_INACTIVE         (0x02U << TIM_CCMR2_OC3M_Pos)           /*!< Inactive */
#define TIM_CCMR2_OC3M_TOGGLE           (0x03U << TIM_CCMR2_OC3M_Pos)           /*!< Toggle */
#define TIM_CCMR2_OC3M_FORCEINACTIVE    (0x04U << TIM_CCMR2_OC3M_Pos)           /*!< Forceinactive */
#define TIM_CCMR2_OC3M_FORCEACTIVE      (0x05U << TIM_CCMR2_OC3M_Pos)           /*!< Forceactive */
#define TIM_CCMR2_OC3M_PWM1             (0x06U << TIM_CCMR2_OC3M_Pos)           /*!< PWM1 */
#define TIM_CCMR2_OC3M_PWM2             (0x07U << TIM_CCMR2_OC3M_Pos)           /*!< PWM2 */
#define TIM_CCMR2_OC3CE_Pos             (7)
#define TIM_CCMR2_OC3CE                 (0x01U << TIM_CCMR2_OC3CE_Pos)          /*!< Output Compare 3 Clear Enable */

#define TIM_CCMR2_CC4S_Pos              (8)
#define TIM_CCMR2_CC4S                  (0x03U << TIM_CCMR2_CC4S_Pos)           /*!< CC4S[1:0] bits (Capture/Compare 4 Selection) */
#define TIM_CCMR2_CC4S_OC               (0x00U << TIM_CCMR2_CC4S_Pos)           /*!< Channel is configured as output */
#define TIM_CCMR2_CC4S_TI4              (0x01U << TIM_CCMR2_CC4S_Pos)           /*!< Channel is configured as input, IC4 is mapped on TI4 */
#define TIM_CCMR2_CC4S_TI3              (0x02U << TIM_CCMR2_CC4S_Pos)           /*!< Channel is configured as input, IC4 is mapped on TI3 */
#define TIM_CCMR2_CC4S_TRC              (0x03U << TIM_CCMR2_CC4S_Pos)           /*!< Channel is configured as input, IC4 is mapped on TRC */
#define TIM_CCMR2_OC4FE_Pos             (10)
#define TIM_CCMR2_OC4FE                 (0x01U << TIM_CCMR2_OC4FE_Pos)          /*!< Output Compare 4 Fast enable */
#define TIM_CCMR2_OC4PE_Pos             (11)
#define TIM_CCMR2_OC4PE                 (0x01U << TIM_CCMR2_OC4PE_Pos)          /*!< Output Compare 4 Preload enable */
#define TIM_CCMR2_OC4M_Pos              (12)
#define TIM_CCMR2_OC4M                  (0x07U << TIM_CCMR2_OC4M_Pos)           /*!< OC4M[2:0] bits (Output Compare 4 Mode) */
#define TIM_CCMR2_OC4M_TIMING           (0x00U << TIM_CCMR2_OC4M_Pos)           /*!< Timing */
#define TIM_CCMR2_OC4M_ACTIVE           (0x01U << TIM_CCMR2_OC4M_Pos)           /*!< Active */
#define TIM_CCMR2_OC4M_INACTIVE         (0x02U << TIM_CCMR2_OC4M_Pos)           /*!< Inactive */
#define TIM_CCMR2_OC4M_TOGGLE           (0x03U << TIM_CCMR2_OC4M_Pos)           /*!< Toggle */
#define TIM_CCMR2_OC4M_FORCEINACTIVE    (0x04U << TIM_CCMR2_OC4M_Pos)           /*!< Forceinactive */
#define TIM_CCMR2_OC4M_FORCEACTIVE      (0x05U << TIM_CCMR2_OC4M_Pos)           /*!< Forceactive */
#define TIM_CCMR2_OC4M_PWM1             (0x06U << TIM_CCMR2_OC4M_Pos)           /*!< PWM1 */
#define TIM_CCMR2_OC4M_PWM2             (0x07U << TIM_CCMR2_OC4M_Pos)           /*!< PWM2 */
#define TIM_CCMR2_OC4CE_Pos             (15)
#define TIM_CCMR2_OC4CE                 (0x01U << TIM_CCMR2_OC4CE_Pos)          /*!< Output Compare 4 Clear Enable */


#define TIM_CCMR2_IC3PSC_Pos            (2)
#define TIM_CCMR2_IC3PSC                (0x03U << TIM_CCMR2_IC3PSC_Pos)         /*!< IC3PSC[1:0] bits (Input Capture 3 Prescaler) */
#define TIM_CCMR2_IC3PSC_DIV1           (0x00U << TIM_CCMR2_IC3PSC_Pos)         /*!< No Prescaler */
#define TIM_CCMR2_IC3PSC_DIV2           (0x01U << TIM_CCMR2_IC3PSC_Pos)         /*!< Capture is done once every 2 events */
#define TIM_CCMR2_IC3PSC_DIV4           (0x02U << TIM_CCMR2_IC3PSC_Pos)         /*!< Capture is done once every 4 events */
#define TIM_CCMR2_IC3PSC_DIV8           (0x03U << TIM_CCMR2_IC3PSC_Pos)         /*!< Capture is done once every 8 events */
#define TIM_CCMR2_IC3F_Pos              (4)
#define TIM_CCMR2_IC3F                  (0x0FU << TIM_CCMR2_IC3F_Pos)           /*!< IC3F[3:0] bits (Input Capture 3 Filter) */
#define TIM_CCMR2_IC3F_0                (0x01U << TIM_CCMR2_IC3F_Pos)           /*!< Bit 0 */
#define TIM_CCMR2_IC3F_1                (0x02U << TIM_CCMR2_IC3F_Pos)           /*!< Bit 1 */
#define TIM_CCMR2_IC3F_2                (0x04U << TIM_CCMR2_IC3F_Pos)           /*!< Bit 2 */
#define TIM_CCMR2_IC3F_3                (0x08U << TIM_CCMR2_IC3F_Pos)           /*!< Bit 3 */

#define TIM_CCMR2_IC4PSC_Pos            (10)
#define TIM_CCMR2_IC4PSC                (0x03U << TIM_CCMR2_IC4PSC_Pos)         /*!< IC4PSC[1:0] bits (Input Capture 4 Prescaler) */
#define TIM_CCMR2_IC4PSC_DIV1           (0x00U << TIM_CCMR2_IC4PSC_Pos)         /*!< No Prescaler */
#define TIM_CCMR2_IC4PSC_DIV2           (0x01U << TIM_CCMR2_IC4PSC_Pos)         /*!< Capture is done once every 2 events */
#define TIM_CCMR2_IC4PSC_DIV4           (0x02U << TIM_CCMR2_IC4PSC_Pos)         /*!< Capture is done once every 4 events */
#define TIM_CCMR2_IC4PSC_DIV8           (0x03U << TIM_CCMR2_IC4PSC_Pos)         /*!< Capture is done once every 8 events */
#define TIM_CCMR2_IC4F_Pos              (12)
#define TIM_CCMR2_IC4F                  (0x0FU << TIM_CCMR2_IC4F_Pos)           /*!< IC4F[3:0] bits (Input Capture 4 Filter) */
#define TIM_CCMR2_IC4F_0                (0x01U << TIM_CCMR2_IC4F_Pos)           /*!< Bit 0 */
#define TIM_CCMR2_IC4F_1                (0x02U << TIM_CCMR2_IC4F_Pos)           /*!< Bit 1 */
#define TIM_CCMR2_IC4F_2                (0x04U << TIM_CCMR2_IC4F_Pos)           /*!< Bit 2 */
#define TIM_CCMR2_IC4F_3                (0x08U << TIM_CCMR2_IC4F_Pos)           /*!< Bit 3 */

/**
  * @brief TIM_CCER Register Bit Definition
  */
#define TIM_CCER_CC1E_Pos               (0)
#define TIM_CCER_CC1E                   (0x01U << TIM_CCER_CC1E_Pos)            /*!< Capture/Compare 1 output enable */
#define TIM_CCER_CC1P_Pos               (1)
#define TIM_CCER_CC1P                   (0x01U << TIM_CCER_CC1P_Pos)            /*!< Capture/Compare 1 output Polarity */
#define TIM_CCER_CC1NE_Pos              (2)
#define TIM_CCER_CC1NE                  (0x01U << TIM_CCER_CC1NE_Pos)           /*!< Capture/Compare 1 Complementary output enable */
#define TIM_CCER_CC1NP_Pos              (3)
#define TIM_CCER_CC1NP                  (0x01U << TIM_CCER_CC1NP_Pos)           /*!< Capture/Compare 1 Complementary output Polarity */
#define TIM_CCER_CC2E_Pos               (4)
#define TIM_CCER_CC2E                   (0x01U << TIM_CCER_CC2E_Pos)            /*!< Capture/Compare 2 output enable */
#define TIM_CCER_CC2P_Pos               (5)
#define TIM_CCER_CC2P                   (0x01U << TIM_CCER_CC2P_Pos)            /*!< Capture/Compare 2 output Polarity */
#define TIM_CCER_CC2NE_Pos              (6)
#define TIM_CCER_CC2NE                  (0x01U << TIM_CCER_CC2NE_Pos)           /*!< Capture/Compare 2 Complementary output enable */
#define TIM_CCER_CC2NP_Pos              (7)
#define TIM_CCER_CC2NP                  (0x01U << TIM_CCER_CC2NP_Pos)           /*!< Capture/Compare 2 Complementary output Polarity */
#define TIM_CCER_CC3E_Pos               (8)
#define TIM_CCER_CC3E                   (0x01U << TIM_CCER_CC3E_Pos)            /*!< Capture/Compare 3 output enable */
#define TIM_CCER_CC3P_Pos               (9)
#define TIM_CCER_CC3P                   (0x01U << TIM_CCER_CC3P_Pos)            /*!< Capture/Compare 3 output Polarity */
#define TIM_CCER_CC3NE_Pos              (10)
#define TIM_CCER_CC3NE                  (0x01U << TIM_CCER_CC3NE_Pos)           /*!< Capture/Compare 3 Complementary output enable */
#define TIM_CCER_CC3NP_Pos              (11)
#define TIM_CCER_CC3NP                  (0x01U << TIM_CCER_CC3NP_Pos)           /*!< Capture/Compare 3 Complementary output Polarity */
#define TIM_CCER_CC4E_Pos               (12)
#define TIM_CCER_CC4E                   (0x01U << TIM_CCER_CC4E_Pos)            /*!< Capture/Compare 4 output enable */
#define TIM_CCER_CC4P_Pos               (13)
#define TIM_CCER_CC4P                   (0x01U << TIM_CCER_CC4P_Pos)            /*!< Capture/Compare 4 output Polarity */
#define TIM_CCER_CC4NP_Pos              (15)
#define TIM_CCER_CC4NP                  (0x01U << TIM_CCER_CC4NP_Pos)           /*!< Capture/Compare 4 Complementary output Polarity */

/**
  * @brief TIM_CNT Register Bit Definition
  */
#define TIM_CNT_POS                     (0)
#define TIM_CNT                         (0xFFFFU << TIM_CNT_POS)                /*!< Counter Value */

/**
  * @brief TIM_PSC Register Bit Definition
  */
#define TIM_PSC_POS                     (0)
#define TIM_PSC                         (0xFFFFU << TIM_PSC_POS)                /*!< Prescaler Value */

/**
  * @brief TIM_ARR Register Bit Definition
  */
#define TIM_ARR_POS                     (0)
#define TIM_ARR                         (0xFFFFU << TIM_ARR_POS)                /*!< actual auto-reload Value */

/**
  * @brief TIM_RCR Register Bit Definition
  */
#define TIM_RCR_REP_POS                 (0)
#define TIM_RCR_REP                     (0xFFU << TIM_RCR_REP_POS)              /*!< Repetition Counter Value */
#define TIM_RCR_REP_CNT_Pos             (8)
#define TIM_RCR_REP_CNT                 (0xFFU << TIM_RCR_REP_CNT_Pos)          /*!< Repetition counter value of real-time writing */

/**
  * @brief TIM_CCR1 Register Bit Definition
  */
#define TIM_CCR1_POS                    (0)
#define TIM_CCR1                        (0xFFFFU << TIM_CCR1_POS)               /*!< Capture/Compare 1 Value */

/**
  * @brief TIM_CCR2 Register Bit Definition
  */
#define TIM_CCR2_POS                    (0)
#define TIM_CCR2                        (0xFFFFU << TIM_CCR2_POS)               /*!< Capture/Compare 2 Value */

/**
  * @brief TIM_CCR3 Register Bit Definition
  */
#define TIM_CCR3_POS                    (0)
#define TIM_CCR3                        (0xFFFFU << TIM_CCR3_POS)               /*!< Capture/Compare 3 Value */

/**
  * @brief TIM_CCR4 Register Bit Definition
  */
#define TIM_CCR4_POS                    (0)
#define TIM_CCR4                        (0xFFFFU << TIM_CCR4_POS)               /*!< Capture/Compare 4 Value */

/**
  * @brief TIM_BDTR Register Bit Definition
  */
#define TIM_BDTR_DTG_Pos                (0)
#define TIM_BDTR_DTG                    (0xFFU << TIM_BDTR_DTG_Pos)             /*!< DTG[0:7] bits (Dead-Time Generator set-up) */
#define TIM_BDTR_DTG_0                  (0x01U << TIM_BDTR_DTG_Pos)             /*!< Bit 0 */
#define TIM_BDTR_DTG_1                  (0x02U << TIM_BDTR_DTG_Pos)             /*!< Bit 1 */
#define TIM_BDTR_DTG_2                  (0x04U << TIM_BDTR_DTG_Pos)             /*!< Bit 2 */
#define TIM_BDTR_DTG_3                  (0x08U << TIM_BDTR_DTG_Pos)             /*!< Bit 3 */
#define TIM_BDTR_DTG_4                  (0x10U << TIM_BDTR_DTG_Pos)             /*!< Bit 4 */
#define TIM_BDTR_DTG_5                  (0x20U << TIM_BDTR_DTG_Pos)             /*!< Bit 5 */
#define TIM_BDTR_DTG_6                  (0x40U << TIM_BDTR_DTG_Pos)             /*!< Bit 6 */
#define TIM_BDTR_DTG_7                  (0x80U << TIM_BDTR_DTG_Pos)             /*!< Bit 7 */
#define TIM_BDTR_LOCK_Pos               (8)
#define TIM_BDTR_LOCK                   (0x03U << TIM_BDTR_LOCK_Pos)            /*!< LOCK[1:0] bits (Lock Configuration) */
#define TIM_BDTR_LOCK_OFF               (0x00U << TIM_BDTR_LOCK_Pos)            /*!< Lock Off */
#define TIM_BDTR_LOCK_1                 (0x01U << TIM_BDTR_LOCK_Pos)            /*!< Lock Level 1 */
#define TIM_BDTR_LOCK_2                 (0x02U << TIM_BDTR_LOCK_Pos)            /*!< Lock Level 2 */
#define TIM_BDTR_LOCK_3                 (0x03U << TIM_BDTR_LOCK_Pos)            /*!< Lock Level 3 */
#define TIM_BDTR_OSSI_Pos               (10)
#define TIM_BDTR_OSSI                   (0x01U << TIM_BDTR_OSSI_Pos)            /*!< Off-State Selection for Idle mode */
#define TIM_BDTR_OSSR_Pos               (11)
#define TIM_BDTR_OSSR                   (0x01U << TIM_BDTR_OSSR_Pos)            /*!< Off-State Selection for Run mode */
#define TIM_BDTR_BKE_Pos                (12)
#define TIM_BDTR_BKE                    (0x01U << TIM_BDTR_BKE_Pos)             /*!< Break enable */
#define TIM_BDTR_BKP_Pos                (13)
#define TIM_BDTR_BKP                    (0x01U << TIM_BDTR_BKP_Pos)             /*!< Break Polarity */
#define TIM_BDTR_AOE_Pos                (14)
#define TIM_BDTR_AOE                    (0x01U << TIM_BDTR_AOE_Pos)             /*!< Automatic Output enable */
#define TIM_BDTR_MOE_Pos                (15)
#define TIM_BDTR_MOE                    (0x01U << TIM_BDTR_MOE_Pos)             /*!< Main Output enable */
#define TIM_BDTR_DOE_Pos                (16)
#define TIM_BDTR_DOE                    (0x01U << TIM_BDTR_DOE_Pos)             /*!< Direct Output enable */

/**
  * @brief TIM_DCR Register Bit Definition
  */
#define TIM_DCR_DBA_Pos                 (0)
#define TIM_DCR_DBA                     (0x1FU << TIM_DCR_DBA_Pos)              /*!< DBA[4 :0] bits (DMA Base Address) */
#define TIM_DCR_DBA_0                   (0x01U << TIM_DCR_DBA_Pos)              /*!< Bit 0 */
#define TIM_DCR_DBA_1                   (0x02U << TIM_DCR_DBA_Pos)              /*!< Bit 1 */
#define TIM_DCR_DBA_2                   (0x04U << TIM_DCR_DBA_Pos)              /*!< Bit 2 */
#define TIM_DCR_DBA_3                   (0x08U << TIM_DCR_DBA_Pos)              /*!< Bit 3 */
#define TIM_DCR_DBA_4                   (0x10U << TIM_DCR_DBA_Pos)              /*!< Bit 4 */
#define TIM_DCR_DBL_Pos                 (8)
#define TIM_DCR_DBL                     (0x1FU << TIM_DCR_DBL_Pos)              /*!< DBL[4 :0] bits (DMA Burst Length) */
#define TIM_DCR_DBL_0                   (0x01U << TIM_DCR_DBL_Pos)              /*!< Bit 0 */
#define TIM_DCR_DBL_1                   (0x02U << TIM_DCR_DBL_Pos)              /*!< Bit 1 */
#define TIM_DCR_DBL_2                   (0x04U << TIM_DCR_DBL_Pos)              /*!< Bit 2 */
#define TIM_DCR_DBL_3                   (0x08U << TIM_DCR_DBL_Pos)              /*!< Bit 3 */
#define TIM_DCR_DBL_4                   (0x10U << TIM_DCR_DBL_Pos)              /*!< Bit 4 */

/**
  * @brief TIM_DMAR Register Bit Definition
  */
#define TIM_DMAR_DMAB_Pos               (0)
#define TIM_DMAR_DMAB                   (0xFFFFU << TIM_DMAR_DMAB_Pos)          /*!< DMA register for burst accesses */

/**
  * @brief TIM_OR Register Bit Definition
  */

#define TIM_OR_ETR_RMP_Pos              (0)
#define TIM_OR_ETR_RMP                  (0x03U << TIM_OR_ETR_RMP_Pos)           /*!< ETR multiplex */
#define TIM_OR_ETR_RMP_ETR_GPIO         (0x00U << TIM_OR_ETR_RMP_Pos)           /*!< ETR GPIO input */
#define TIM_OR_ETR_RMP_LSI              (0x01U << TIM_OR_ETR_RMP_Pos)           /*!< LSI clock input */
#define TIM_OR_ETR_RMP_LSE              (0x02U << TIM_OR_ETR_RMP_Pos)           /*!< LSE clock input */
#define TIM_OR_ETR_RMP_HSE_DIV128       (0x03U << TIM_OR_ETR_RMP_Pos)           /*!< HSE_CLK_DIV_128 clock input */
#define TIM_OR_TI4_RMP_Pos              (6)
#define TIM_OR_TI4_RMP                  (0x03U << TIM_OR_TI4_RMP_Pos)           /*!< TI4 multiplex */
#define TIM_OR_TI4_RMP_CH4_GPIO         (0x00U << TIM_OR_TI4_RMP_Pos)           /*!< CH4 GPIO or CPT input */
#define TIM_OR_TI4_RMP_LSI              (0x01U << TIM_OR_TI4_RMP_Pos)           /*!< LSI clock input */
#define TIM_OR_TI4_RMP_LSE              (0x02U << TIM_OR_TI4_RMP_Pos)           /*!< LSE clock input */
#define TIM_OR_TI4_RMP_HSE_DIV128       (0x03U << TIM_OR_TI4_RMP_Pos)           /*!< HSE_CLK_DIV_128 clock input */

/**
  * @brief TIM_CCMR3 Register Bit Definition
  */
#define TIM_CCMR3_OC5PE_Pos             (3)
#define TIM_CCMR3_OC5PE                 (0x01U << TIM_CCMR3_OC5PE_Pos)          /*!< Output Compare 5 Preload enable */

/**
  * @brief TIM_CCR5 Register Bit Definition
  */
#define TIM_CCR5_POS                    (0)
#define TIM_CCR5                        (0xFFFFU << TIM_CCR5_POS)               /*!< Capture/Compare 5 Value */

/**
  * @brief TIM_PDER Register Bit Definition
  */
#define TIM_PDER_CCDREPE_Pos            (0)
#define TIM_PDER_CCDREPE                (0x01U << TIM_PDER_CCDREPE_Pos)         /*!< DMA request flow enable */
#define TIM_PDER_CCR1_SHIFT_EN_Pos      (1)
#define TIM_PDER_CCR1_SHIFT_EN          (0x01U << TIM_PDER_CCR1_SHIFT_EN_Pos)   /*!< CCR1 pwm shift enable */
#define TIM_PDER_CCR2_SHIFT_EN_Pos      (2)
#define TIM_PDER_CCR2_SHIFT_EN          (0x01U << TIM_PDER_CCR2_SHIFT_EN_Pos)   /*!< CCR2 pwm shift enable */
#define TIM_PDER_CCR3_SHIFT_EN_Pos      (3)
#define TIM_PDER_CCR3_SHIFT_EN          (0x01U << TIM_PDER_CCR3_SHIFT_EN_Pos)   /*!< CCR3 pwm shift enable */
#define TIM_PDER_CCR4_SHIFT_EN_Pos      (4)
#define TIM_PDER_CCR4_SHIFT_EN          (0x01U << TIM_PDER_CCR4_SHIFT_EN_Pos)   /*!< CCR4 pwm shift enable */
#define TIM_PDER_CCR5_SHIFT_EN_Pos      (5)
#define TIM_PDER_CCR5_SHIFT_EN          (0x01U << TIM_PDER_CCR5_SHIFT_EN_Pos)   /*!< CCR5 pwm shift enable */

/**
  * @brief TIM_CCR1FALL Register Bit Definition
  */
#define TIM_CCR1FALL_POS                (0)
#define TIM_CCR1FALL                    (0xFFFFU << TIM_CCR1FALL_POS)           /*!< Capture/compare value for ch1 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR2FALL Register Bit Definition
  */
#define TIM_CCR2FALL_POS                (0)
#define TIM_CCR2FALL                    (0xFFFFU << TIM_CCR2FALL_POS)           /*!< Capture/compare value for ch2 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR3FALL Register Bit Definition
  */
#define TIM_CCR3FALL_POS                (0)
#define TIM_CCR3FALL                    (0xFFFFU << TIM_CCR3FALL_POS)           /*!< Capture/compare value for ch3 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR4FALL Register Bit Definition
  */
#define TIM_CCR4FALL_POS                (0)
#define TIM_CCR4FALL                    (0xFFFFU << TIM_CCR4FALL_POS)           /*!< Capture/compare value for ch4 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR5FALL Register Bit Definition
  */
#define TIM_CCR5FALL_POS                (0)
#define TIM_CCR5FALL                    (0xFFFFU << TIM_CCR5FALL_POS)           /*!< Capture/compare value for ch5 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_BKINF Register Bit Definition
  */
#define TIM_BKINF_BKINFE_Pos            (0)
#define TIM_BKINF_BKINFE                (0x01U << TIM_BKINF_BKINFE_Pos)         /*!< Break input filter enable */

#define TIM_BKINF_BKINF_Pos             (1)
#define TIM_BKINF_BKINF                 (0x0FU << TIM_BKINF_BKINF_Pos)          /*!< Break input filter */
#define TIM_BKINF_BKINF_0               (0x01U << TIM_BKINF_BKINF_Pos)          /*!< Bit0 */
#define TIM_BKINF_BKINF_1               (0x02U << TIM_BKINF_BKINF_Pos)          /*!< Bit1 */
#define TIM_BKINF_BKINF_2               (0x04U << TIM_BKINF_BKINF_Pos)          /*!< Bit2 */
#define TIM_BKINF_BKINF_3               (0x08U << TIM_BKINF_BKINF_Pos)          /*!< Bit3 */
#define TIM_BKINF_BKINF_2_Period        (0x00U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 2 cycles */
#define TIM_BKINF_BKINF_4_Period        (0x01U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 4 cycles */
#define TIM_BKINF_BKINF_8_Period        (0x02U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 8 cycles */
#define TIM_BKINF_BKINF_16_Period       (0x03U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 16 cycles */
#define TIM_BKINF_BKINF_32_Period       (0x04U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 32 cycles */
#define TIM_BKINF_BKINF_64_Period       (0x05U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 64 cycles */
#define TIM_BKINF_BKINF_128_Period      (0x06U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 128 cycles */
#define TIM_BKINF_BKINF_256_Period      (0x07U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 256 cycles */
#define TIM_BKINF_BKINF_384_Period      (0x08U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 384 cycles */
#define TIM_BKINF_BKINF_512_Period      (0x09U << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 512 cycles */
#define TIM_BKINF_BKINF_640_Period      (0x0AU << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 640 cycles */
#define TIM_BKINF_BKINF_768_Period      (0x0BU << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 768 cycles */
#define TIM_BKINF_BKINF_896_Period      (0x0CU << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 896 cycles */
#define TIM_BKINF_BKINF_1024_Period     (0x0DU << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 1024 cycles */
#define TIM_BKINF_BKINF_1152_Period     (0x0EU << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 1152 cycles */
#define TIM_BKINF_BKINF_1280_Period     (0x0FU << TIM_BKINF_BKINF_Pos)          /*!< Filter sampling frequency is 1280 cycles */
#define TIM_BKINF_BKIN_SEL_Pos          (5)
#define TIM_BKINF_BKIN_SEL              (0xFFFU << TIM_BKINF_BKIN_SEL_Pos)      /*!< Break input source select */
#define TIM_BKINF_BKIN_SEL_CSS          (0x001U << TIM_BKINF_BKIN_SEL_Pos)      /*!< Bit0 */
#define TIM_BKINF_BKIN_SEL_BKIN1        (0x002U << TIM_BKINF_BKIN_SEL_Pos)      /*!< Bit1 */
#define TIM_BKINF_BKIN_SEL_BKIN2        (0x004U << TIM_BKINF_BKIN_SEL_Pos)      /*!< Bit2 */
#define TIM_BKINF_BKIN_SEL_BKIN3        (0x008U << TIM_BKINF_BKIN_SEL_Pos)      /*!< Bit3 */
#define TIM_BKINF_BKIN_SEL_BKIN4        (0x010U << TIM_BKINF_BKIN_SEL_Pos)      /*!< Bit4 */
#define TIM_BKINF_BKIN_SEL_CPT          (0x040U << TIM_BKINF_BKIN_SEL_Pos)      /*!< Bit6 */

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
/* Note: Changed for MikroE implementation: reg_uart.h inlined. */
/*
 *******************************************************************************
    @file     reg_uart.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_UART_H
#define __REG_UART_H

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
  * @brief UART Base Address Definition
  */
#define UART1_BASE                      (APB2PERIPH_BASE + 0x3800)              /*!< Base Address: 0x40013800 */
#define UART2_BASE                      (APB1PERIPH_BASE + 0x4400)              /*!< Base Address: 0x40004400 */
#define UART3_BASE                      (APB1PERIPH_BASE + 0x4800)              /*!< Base Address: 0x40004800 */
#define UART4_BASE                      (APB1PERIPH_BASE + 0x4C00)              /*!< Base Address: 0x40004C00 */

/**
  * @brief UART Register Structure Definition
  */
typedef struct {
    __IO uint32_t TDR;                                                          /*!< Transmit Data Register,                        offset: 0x00 */
    __IO uint32_t RDR;                                                          /*!< Receive Data Register,                         offset: 0x04 */
    __IO uint32_t CSR;                                                          /*!< Current Status Register,                       offset: 0x08 */
    __IO uint32_t ISR;                                                          /*!< Interrupt Status Register,                     offset: 0x0C */
    __IO uint32_t IER;                                                          /*!< Interrupt Enable Register,                     offset: 0x10 */
    __IO uint32_t ICR;                                                          /*!< Interrupt Clear Register,                      offset: 0x14 */
    __IO uint32_t GCR;                                                          /*!< Global Control Register,                       offset: 0x18 */
    __IO uint32_t CCR;                                                          /*!< Config Control Register,                       offset: 0x1C */
    __IO uint32_t BRR;                                                          /*!< Baud Rate Register,                            offset: 0x20 */
    __IO uint32_t FRA;                                                          /*!< Fraction Register,                             offset: 0x24 */
    __IO uint32_t RXADDR;                                                       /*!< Receive Address Register,                      offset: 0x28 */
    __IO uint32_t RXMASK;                                                       /*!< Receive Address Mask Register,                 offset: 0x2C */
    __IO uint32_t SCR;                                                          /*!< Smart Card Register,                           offset: 0x30 */
    __IO uint32_t IDLR;                                                         /*!< Data length register                           offset: 0x34 */
    __IO uint32_t ABRCR;                                                        /*!< automatic Baud rate control delivery           offset: 0x38 */
    __IO uint32_t IRDA;                                                         /*!< Infrared function control register             offset: 0x3C */
} UART_TypeDef;

/**
  * @brief UART type pointer Definition
  */
#define UART1                           ((UART_TypeDef*) UART1_BASE)
#define UART2                           ((UART_TypeDef*) UART2_BASE)
#define UART3                           ((UART_TypeDef*) UART3_BASE)
#define UART4                           ((UART_TypeDef*) UART4_BASE)
/**
  * @brief UART_TDR Register Bit Definition
  */
#define UART_TDR_TXREG_Pos              (0)
#define UART_TDR_TXREG                  (0x1FFU << UART_TDR_TXREG_Pos)          /*!< Transmit data register */

/**
  * @brief UART_RDR Register Bit Definition
  */
#define UART_RDR_RXREG_Pos              (0)
#define UART_RDR_RXREG                  (0x1FFU << UART_RDR_RXREG_Pos)          /*!< Receive data register */

/**
  * @brief UART_CSR Register Bit Definition
  */
#define UART_CSR_TXC_Pos                (0)
#define UART_CSR_TXC                    (0x01U << UART_CSR_TXC_Pos)             /*!< Transmit complete flag bit */
#define UART_CSR_RXAVL_Pos              (1)
#define UART_CSR_RXAVL                  (0x01U << UART_CSR_RXAVL_Pos)           /*!< Receive valid data flag bit */
#define UART_CSR_TXFULL_Pos             (2)
#define UART_CSR_TXFULL                 (0x01U << UART_CSR_TXFULL_Pos)          /*!< Transmit buffer full flag bit */
#define UART_CSR_TXEPT_Pos              (3)
#define UART_CSR_TXEPT                  (0x01U << UART_CSR_TXEPT_Pos)           /*!< Transmit buffer empty flag bit */

/**
  * @brief UART_ISR Register Bit Definition
  */
#define UART_ISR_TX_INTF_Pos            (0)
#define UART_ISR_TX_INTF                (0x01U << UART_ISR_TX_INTF_Pos)         /*!< Transmit buffer empty interrupt flag bit */
#define UART_ISR_RX_INTF_Pos            (1)
#define UART_ISR_RX_INTF                (0x01U << UART_ISR_RX_INTF_Pos)         /*!< Receive valid data interrupt flag bit */
#define UART_ISR_TXC_INTF_Pos           (2)
#define UART_ISR_TXC_INTF               (0x01U << UART_ISR_TXC_INTF_Pos)        /*!< Transmit complete interrupt flag bit */

#define UART_ISR_RXOERR_INTF_Pos        (3)
#define UART_ISR_RXOERR_INTF            (0x01U << UART_ISR_RXOERR_INTF_Pos)     /*!< Receive overflow error interrupt flag bit */
#define UART_ISR_RXPERR_INTF_Pos        (4)
#define UART_ISR_RXPERR_INTF            (0x01U << UART_ISR_RXPERR_INTF_Pos)     /*!< Parity error interrupt flag bit */
#define UART_ISR_RXFERR_INTF_Pos        (5)
#define UART_ISR_RXFERR_INTF            (0x01U << UART_ISR_RXFERR_INTF_Pos)     /*!< Frame error interrupt flag bit */
#define UART_ISR_RXBRK_INTF_Pos         (6)
#define UART_ISR_RXBRK_INTF             (0x01U << UART_ISR_RXBRK_INTF_Pos)      /*!< Receive frame break interrupt flag bit */

#define UART_ISR_TXBRK_INTF_Pos         (7)
#define UART_ISR_TXBRK_INTF             (0x01U << UART_ISR_TXBRK_INTF_Pos)      /*!< Transmit Break Frame Interrupt Flag Bit */
#define UART_ISR_RXB8_INTF_Pos          (8)
#define UART_ISR_RXB8_INTF              (0x01U << UART_ISR_RXB8_INTF_Pos)       /*!< Receive Bit 8 Interrupt Flag Bit */

#define UART_ISR_RXIDLE_INTF_Pos        (9)
#define UART_ISR_RXIDLE_INTF            (0x01U << UART_ISR_RXIDLE_INTF_Pos)     /*!< Receive IDLE Frame Interrupt flag Bit */
#define UART_ISR_ABREND_INTF_Pos        (10)
#define UART_ISR_ABREND_INTF            (0x01U << UART_ISR_ABREND_INTF_Pos)     /*!< Auto baud rate end interrupt flag bit */
#define UART_ISR_ABRERR_INTF_Pos        (11)
#define UART_ISR_ABRERR_INTF            (0x01U << UART_ISR_ABRERR_INTF_Pos)     /*!< Auto baud rate error interrupt flag bit */


/**
  * @brief UART_IER Register Bit Definition
  */
#define UART_IER_TX_IEN_Pos             (0)
#define UART_IER_TX_IEN                 (0x01U << UART_IER_TX_IEN_Pos)          /*!< Transmit buffer empty interrupt enable bit */
#define UART_IER_RX_IEN_Pos             (1)
#define UART_IER_RX_IEN                 (0x01U << UART_IER_RX_IEN_Pos)          /*!< Receive buffer interrupt enable bit */

#define UART_IER_TXC_IEN_Pos            (2)
#define UART_IER_TXC_IEN                (0x01U << UART_IER_TXC_IEN_Pos)         /*!< Transmit complete interrupt enable bit */

#define UART_IER_RXOERR_IEN_Pos         (3)
#define UART_IER_RXOERR_IEN             (0x01U << UART_IER_RXOERR_IEN_Pos)      /*!< Receive overflow error interrupt enable bit */
#define UART_IER_RXPERR_IEN_Pos         (4)
#define UART_IER_RXPERR_IEN             (0x01U << UART_IER_RXPERR_IEN_Pos)      /*!< Parity error interrupt enable bit */
#define UART_IER_RXFERR_IEN_Pos         (5)
#define UART_IER_RXFERR_IEN             (0x01U << UART_IER_RXFERR_IEN_Pos)      /*!< Frame error interrupt enable bit */
#define UART_IER_RXBRK_IEN_Pos          (6)
#define UART_IER_RXBRK_IEN              (0x01U << UART_IER_RXBRK_IEN_Pos)       /*!< Receive frame break interrupt enable bit */

#define UART_IER_TXBRK_IEN_Pos          (7)
#define UART_IER_TXBRK_IEN              (0x01U << UART_IER_TXBRK_IEN_Pos)       /*!< Transmit Break Frame Interrupt Enable Bit */
#define UART_IER_RXB8_IEN_Pos           (8)
#define UART_IER_RXB8_IEN               (0x01U << UART_IER_RXB8_IEN_Pos)        /*!< Receive Bit 8 Interrupt Enable Bit */

#define UART_IER_RXIDLE_IEN_Pos         (9)
#define UART_IER_RXIDLE_IEN             (0x01U << UART_IER_RXIDLE_IEN_Pos)      /*!< Receive IDLE Frame Interrupt enable bit */
#define UART_IER_ABREND_IEN_Pos         (10)
#define UART_IER_ABREND_IEN             (0x01U << UART_IER_ABREND_IEN_Pos)      /*!< Auto baud rate end enable bit */
#define UART_IER_ABRERR_IEN_Pos         (11)
#define UART_IER_ABRERR_IEN             (0x01U << UART_IER_ABRERR_IEN_Pos)      /*!< Auto baud rate error enable bit */


/**
  * @brief UART_ICR Register Bit Definition
  */
#define UART_ICR_TX_ICLR_Pos            (0)
#define UART_ICR_TX_ICLR                (0x01U << UART_ICR_TX_ICLR_Pos)         /*!< Transmit buffer empty interrupt clear bit */
#define UART_ICR_RX_ICLR_Pos            (1)
#define UART_ICR_RX_ICLR                (0x01U << UART_ICR_RX_ICLR_Pos)         /*!< Receive interrupt clear bit */

#define UART_ICR_TXC_ICLR_Pos           (2)
#define UART_ICR_TXC_ICLR               (0x01U << UART_ICR_TXC_ICLR_Pos)        /*!< Transmit complete interrupt clear bit */

#define UART_ICR_RXOERR_ICLR_Pos        (3)
#define UART_ICR_RXOERR_ICLR            (0x01U << UART_ICR_RXOERR_ICLR_Pos)     /*!< Receive overflow error interrupt clear bit */
#define UART_ICR_RXPERR_ICLR_Pos        (4)
#define UART_ICR_RXPERR_ICLR            (0x01U << UART_ICR_RXPERR_ICLR_Pos)     /*!< Parity error interrupt clear bit */

#define UART_ICR_RXFERR_ICLR_Pos        (5)
#define UART_ICR_RXFERR_ICLR            (0x01U << UART_ICR_RXFERR_ICLR_Pos)     /*!< Frame error interrupt clear bit */
#define UART_ICR_RXBRK_ICLR_Pos         (6)
#define UART_ICR_RXBRK_ICLR             (0x01U << UART_ICR_RXBRK_ICLR_Pos)      /*!< Receive frame break interrupt clear bit */

#define UART_ICR_TXBRK_ICLR_Pos         (7)
#define UART_ICR_TXBRK_ICLR             (0x01U << UART_ICR_TXBRK_ICLR_Pos)      /*!< Transmit Break Frame Interrupt clear Bit */
#define UART_ICR_RXB8_ICLR_Pos          (8)
#define UART_ICR_RXB8_ICLR              (0x01U << UART_ICR_RXB8_ICLR_Pos)       /*!< Receive Bit 8 Interrupt clear Bit */

#define UART_ICR_RXIDLE_ICLR_Pos        (9)
#define UART_ICR_RXIDLE_ICLR            (0x01U << UART_ICR_RXIDLE_ICLR_Pos)     /*!< Receive IDLE Frame Interrupt clear Bit */
#define UART_ICR_ABREND_ICLR_Pos        (10)
#define UART_ICR_ABREND_ICLR            (0x01U << UART_ICR_ABREND_ICLR_Pos)     /*!< Auto baud rate end clear bit */
#define UART_ICR_ABRERR_ICLR_Pos        (11)
#define UART_ICR_ABRERR_ICLR            (0x01U << UART_ICR_ABRERR_ICLR_Pos)     /*!< Auto baud rate error clear bit */


/**
  * @brief UART_GCR Register Bit Definition
  */
#define UART_GCR_UARTEN_Pos             (0)
#define UART_GCR_UARTEN                 (0x01U << UART_GCR_UARTEN_Pos)          /*!< UART mode selection bit */
#define UART_GCR_DMAMODE_Pos            (1)
#define UART_GCR_DMAMODE                (0x01U << UART_GCR_DMAMODE_Pos)         /*!< DMA mode selection bit */
#define UART_GCR_AUTOFLOWEN_Pos         (2)
#define UART_GCR_AUTOFLOWEN             (0x01U << UART_GCR_AUTOFLOWEN_Pos)      /*!< Automatic flow control enable bit */
#define UART_GCR_RXEN_Pos               (3)
#define UART_GCR_RXEN                   (0x01U << UART_GCR_RXEN_Pos)            /*!< Enable receive */
#define UART_GCR_TXEN_Pos               (4)
#define UART_GCR_TXEN                   (0x01U << UART_GCR_TXEN_Pos)            /*!< Enable transmit */

#define UART_GCR_SELB8_Pos              (7)
#define UART_GCR_SELB8                  (0x01U << UART_GCR_SELB8_Pos)           /*!< UART mode selection bit */
#define UART_GCR_SWAP_Pos               (8)
#define UART_GCR_SWAP                   (0x01U << UART_GCR_SWAP_Pos)            /*!< DMA mode selection bit */
#define UART_GCR_RXTOG_Pos              (9)
#define UART_GCR_RXTOG                  (0x01U << UART_GCR_RXTOG_Pos)           /*!< Automatic flow control enable bit */
#define UART_GCR_TXTOG_Pos              (10)
#define UART_GCR_TXTOG                  (0x01U << UART_GCR_TXTOG_Pos)           /*!< Enable receive */

/**
  * @brief UART_CCR Register Bit Definition
  */
#define UART_CCR_PEN_Pos                (0)
#define UART_CCR_PEN                    (0x01U << UART_CCR_PEN_Pos)             /*!< Parity enable bit */
#define UART_CCR_PSEL_Pos               (1)
#define UART_CCR_PSEL                   (0x01U << UART_CCR_PSEL_Pos)            /*!< Parity selection bit */

#define UART_CCR_SPB0_Pos               (2)
#define UART_CCR_SPB0                   (0x01U << UART_CCR_SPB0_Pos)            /*!< Stop bit 0 selection */
/* legacy define */
#define UART_CCR_SPB_Pos                UART_CCR_SPB0_Pos
#define UART_CCR_SPB                    UART_CCR_SPB0                           /*!< Stop bit selection */

#define UART_CCR_BRK_Pos                (3)
#define UART_CCR_BRK                    (0x01U << UART_CCR_BRK_Pos)             /*!< UART transmit frame break */
#define UART_CCR_CHAR_Pos               (4)
#define UART_CCR_CHAR                   (0x03U << UART_CCR_CHAR_Pos)            /*!< UART width bit */
#define UART_CCR_CHAR_5b                (0x00U << UART_CCR_CHAR_Pos)            /*!< UART Word Length 5b */
#define UART_CCR_CHAR_6b                (0x01U << UART_CCR_CHAR_Pos)            /*!< UART Word Length 6b */
#define UART_CCR_CHAR_7b                (0x02U << UART_CCR_CHAR_Pos)            /*!< UART Word Length 7b */
#define UART_CCR_CHAR_8b                (0x03U << UART_CCR_CHAR_Pos)            /*!< UART Word Length 8b */

#define UART_CCR_SPB1_Pos               (6)
#define UART_CCR_SPB1                   (0x01U << UART_CCR_SPB1_Pos)            /*!< Stop bit 1 selection */
#define UART_CCR_SPB_MSK                ((0x01U << UART_CCR_SPB1_Pos)+(0x01U << UART_CCR_SPB0_Pos))
#define UART_CCR_SPB_MODE_MSK           ((0x01U << UART_CCR_SPB1_Pos)+(0x01U << UART_CCR_SPB0_Pos))    /*!< set the stop bit */
#define UART_CCR_SPB_MODE_0             ((0x00U << UART_CCR_SPB1_Pos)+(0x00U << UART_CCR_SPB0_Pos))    /*!< 1 stop bit */
#define UART_CCR_SPB_MODE_1             ((0x00U << UART_CCR_SPB1_Pos)+(0x01U << UART_CCR_SPB0_Pos))    /*!< 2 stop bit */
#define UART_CCR_SPB_MODE_2             ((0x01U << UART_CCR_SPB1_Pos)+(0x00U << UART_CCR_SPB0_Pos))    /*!< 0.5 stop bit */
#define UART_CCR_SPB_MODE_3             ((0x01U << UART_CCR_SPB1_Pos)+(0x01U << UART_CCR_SPB0_Pos))    /*!< 1.5 stop bit */

#define UART_CCR_B8RXD_Pos              (7)
#define UART_CCR_B8RXD                  (0x01U << UART_CCR_B8RXD_Pos)           /*!< Synchronous frame receive */
#define UART_CCR_B8TXD_Pos              (8)
#define UART_CCR_B8TXD                  (0x01U << UART_CCR_B8TXD_Pos)           /*!< Synchronous frame transmit */
#define UART_CCR_B8POL_Pos              (9)
#define UART_CCR_B8POL                  (0x01U << UART_CCR_B8POL_Pos)           /*!< Synchronous frame polarity control bit */
#define UART_CCR_B8TOG_Pos              (10)
#define UART_CCR_B8TOG                  (0x01U << UART_CCR_B8TOG_Pos)           /*!< Synchronous frame auto toggle bit */
#define UART_CCR_B8EN_Pos               (11)
#define UART_CCR_B8EN                   (0x01U << UART_CCR_B8EN_Pos)            /*!< Synchronous frame enable bit */
#define UART_CCR_RWU_Pos                (12)
#define UART_CCR_RWU                    (0x01U << UART_CCR_RWU_Pos)             /*!< Receive wake up method */
#define UART_CCR_WAKE_Pos               (13)
#define UART_CCR_WAKE                   (0x01U << UART_CCR_WAKE_Pos)            /*!< Wake up method */

#define UART_CCR_LIN_Pos                (14)
#define UART_CCR_LIN                    (0x01U << UART_CCR_LIN_Pos)             /*!< UART LIN enable bit */

/**
  * @brief UART_BRR Register Bit Definition
  */
#define UART_BRR_MANTISSA_Pos           (0)
#define UART_BRR_MANTISSA               (0xFFFFU << UART_BRR_MANTISSA_Pos)      /*!< UART DIV MANTISSA */

/**
  * @brief UART_FRA Register Bit Definition
  */
#define UART_BRR_FRACTION_Pos           (0)
#define UART_BRR_FRACTION               (0x0FU << UART_BRR_FRACTION_Pos)        /*!< UART DIV FRACTION */

/**
  * @brief UART_RXAR Register Bit Definition
  */
#define UART_RXADDR_Pos                 (0)
#define UART_RXADDR                     (0xFFU << UART_RXADDR_Pos)              /*!< Synchronous frame match address */

/**
  * @brief UART_RXMR Register Bit Definition
  */
#define UART_RXMASK_Pos                 (0)
#define UART_RXMASK                     (0xFFU << UART_RXMASK_Pos)              /*!< Synchronous frame match address mask */

/**
  * @brief UART_SCR Register Bit Definition
  */
#define UART_SCR_SCEN_Pos               (0)
#define UART_SCR_SCEN                   (0x01U << UART_SCR_SCEN_Pos)            /*!< ISO7816 enable bit */
#define UART_SCR_SCAEN_Pos              (1)
#define UART_SCR_SCAEN                  (0x01U << UART_SCR_SCAEN_Pos)           /*!< ISO7816 check auto answer bit */
#define UART_SCR_NACK_Pos               (2)
#define UART_SCR_NACK                   (0x01U << UART_SCR_NACK_Pos)            /*!< Master receive frame answer bit */
#define UART_SCR_SCFCNT_Pos             (4)
#define UART_SCR_SCFCNT                 (0xFFU << UART_SCR_SCFCNT_Pos)          /*!< ISO7816 protection counter bit */
#define UART_SCR_HDSEL_Pos              (12)
#define UART_SCR_HDSEL                  (0x01U << UART_SCR_HDSEL_Pos)           /*!< Single-line half-duplex mode selection bit */


/**
  * @brief UART_IDLR Register Bit Definition
  */
#define UART_IDLR_Pos                   (0)
#define UART_IDLR                       (0xFFFFU << UART_IDLR_Pos)              /*!< Idle data length register */

/**
  * @brief UART_ABRCR Register Bit Definition
  */
#define UART_ABRCR_ABREN_Pos            (0)
#define UART_ABRCR_ABREN                (0x01U << UART_ABRCR_ABREN_Pos)         /*!< Auto baud rate enable */

#define UART_ABRCR_ABR_BITCNT_Pos       (1)
#define UART_ABRCR_ABR_BITCNT           (0x03U << UART_ABRCR_ABR_BITCNT_Pos)    /*!< Auto baud rate detection length */
#define UART_ABRCR_ABR_BITCNT_MODE0     (0x00U << UART_ABRCR_ABR_BITCNT_Pos)    /*!< 1 bit */
#define UART_ABRCR_ABR_BITCNT_MODE1     (0x01U << UART_ABRCR_ABR_BITCNT_Pos)    /*!< 2 bit */
#define UART_ABRCR_ABR_BITCNT_MODE2     (0x02U << UART_ABRCR_ABR_BITCNT_Pos)    /*!< 4 bit */
#define UART_ABRCR_ABR_BITCNT_MODE3     (0x03U << UART_ABRCR_ABR_BITCNT_Pos)    /*!< 8 bit */

#define UART_ABRCR_FORMER_EDGE_Pos      (3)
#define UART_ABRCR_FORMER_EDGE          (0x01U << UART_ABRCR_FORMER_EDGE_Pos)   /*!< One edge selection before the auto baud rate */
#define UART_ABRCR_LATTER_EDGE_Pos      (4)
#define UART_ABRCR_LATTER_EDGE          (0x01U << UART_ABRCR_LATTER_EDGE_Pos)   /*!< One edge selection after the auto baud rate */

/**
  * @brief UART_IRDA Register Bit Definition
  */
#define UART_IRDA_SIREN_Pos             (0)
#define UART_IRDA_SIREN                 (0x01U << UART_IRDA_SIREN_Pos)          /*!< IrDA mode enable */
#define UART_IRDA_SIRLP_Pos             (1)
#define UART_IRDA_SIRLP                 (0x01U << UART_IRDA_SIRLP_Pos)          /*!< IrDA low power */

#define UART_IRDA_PSC_REG_Pos           (8)
#define UART_IRDA_PSC_REG               (0xFFU << UART_IRDA_PSC_REG_Pos)        /*!< Prescaler value */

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
/* Note: Changed for MikroE implementation: reg_usb.h inlined. */
/*
 *******************************************************************************
    @file     reg_core.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/

#ifndef __REG_USB_H
#define __REG_USB_H

/* Files includes ------------------------------------------------------------*/


#if 0
/* IP_USB_FS_DesignSpec_v11_EN_MZ3291_uniformed */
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
/* anonymous unions are enabled by default -----------------------------------*/
#else
#warning Not supported compiler type
#endif


/*!
 * @brief USB Base Address Definition
 */
#define USB_BASE                        (0x50000000)              /*!< Base Address: 0x50000000 */


/*!
 * @brief USB Register Structure Definition
 */

typedef struct {
    __IO uint32_t Reserved55[4];                                                  /*!< Reserved                                                  */
    __IO uint32_t FSOTGISTAT;                                                     /*!< OTG Interrupt Status Register                offset: 0x10 */
    __IO uint32_t FSOTGICTRL;                                                     /*!< OTG Interrupt Control Register               offset: 0x14 */
    __IO uint32_t FSOTGSTAT;                                                      /*!< OTG Status Register                          offset: 0x18 */
    __IO uint32_t FSOTGCTRL;                                                      /*!< OTG Control Register                         offset: 0x1C */
    __IO uint32_t Reserved56[24];                                                 /*!< Reserved                                                  */
    __IO uint32_t FSINTSTAT;                                                      /*!< Interrupt Status Register                    offset: 0x80 */
    __IO uint32_t FSINTENB;                                                       /*!< Interrupt Enable Register                    offset: 0x84 */
    __IO uint32_t FSERRSTAT;                                                      /*!< Error Interrupt Status Register              offset: 0x88 */
    __IO uint32_t FSERRENB;                                                       /*!< Error Interrupt Enable Register              offset: 0x8C */
    __IO uint32_t FSSTAT;                                                         /*!< Status Register                              offset: 0x90 */
    __IO uint32_t FSCTL;                                                          /*!< Control Register                             offset: 0x94 */
    __IO uint32_t FSADDR;                                                         /*!< Address Register                             offset: 0x98 */
    __IO uint32_t FSBDTPAGE1;                                                     /*!< BDT Page Register 1                          offset: 0x9C */
    __IO uint32_t FSFRMNUML;                                                      /*!< Frame Number Register                        offset: 0xA0 */
    __IO uint32_t FSFRMNUMH;                                                      /*!< Frame Number Register                        offset: 0xA4 */
    __IO uint32_t FSTOKEN;                                                        /*!< Token Register                               offset: 0xA8 */
    __IO uint32_t FSSOFTHLD;                                                      /*!< SOF Threshold Register                       offset: 0xAC */
    __IO uint32_t FSBDTPAGE2;                                                     /*!< BDT Page Register 2                          offset: 0xB0 */
    __IO uint32_t FSBDTPAGE3;                                                     /*!< BDT Page Register 3                          offset: 0xB4 */
    __IO uint32_t Reserved57[2];                                                  /*!< Reserved                                                  */
    __IO uint32_t FSEPCTL[16];                                                    /*!< Endpoint control register 0 ~15              offset: 0xC0 */
    __IO uint32_t FSUSBCTRL;                                                      /*!< USB control register                         offset 0x100 */
} USB_Type;


/*******************************************************************************
 * USB Type
 ******************************************************************************/

/*!
 * @addtogroup USB_Register_Masks Register Masks
 * @{
 */

/*!
 * @brief USB_FS_OTGISTAT Register Bit Definition
 */

#define USB_FSOTGISTAT_IDCHG_SHIFT              (7)
#define USB_FSOTGISTAT_IDCHG_MASK               (0x01U << USB_FSOTGISTAT_IDCHG_SHIFT)
#define USB_FSOTGISTAT_IDCHG(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSOTGISTAT_IDCHG_SHIFT)) & USB_FSOTGISTAT_IDCHG_MASK)

#define USB_FSOTGISTAT_1MSEC_SHIFT              (6)
#define USB_FSOTGISTAT_1MSEC_MASK               (0x01U << USB_FSOTGISTAT_1MSEC_SHIFT)
#define USB_FSOTGISTAT_1MSEC(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSOTGISTAT_1MSEC_SHIFT)) & USB_FSOTGISTAT_1MSEC_MASK)

#define USB_FSOTGISTAT_LINESTATECHG_SHIFT       (5)
#define USB_FSOTGISTAT_LINESTATECHG_MASK        (0x01U << USB_FSOTGISTAT_LINESTATECHG_SHIFT)
#define USB_FSOTGISTAT_LINESTATECHG(x)          (((uint32_t)(((uint32_t)(x)) << USB_FSOTGISTAT_LINESTATECHG_SHIFT)) & USB_FSOTGISTAT_LINESTATECHG_MASK)

#define USB_FSOTGISTAT_SESSVLDCHG_SHIFT         (2)
#define USB_FSOTGISTAT_SESSVLDCHG_MASK          (0x01U << USB_FSOTGISTAT_SESSVLDCHG_SHIFT)
#define USB_FSOTGISTAT_SESSVLDCHG(x)            (((uint32_t)(((uint32_t)(x)) << USB_FSOTGISTAT_SESSVLDCHG_SHIFT)) & USB_FSOTGISTAT_SESSVLDCHG_MASK)

#define USB_FSOTGISTAT_BSESSENDCHG_SHIFT        (2)
#define USB_FSOTGISTAT_BSESSENDCHG_MASK         (0x01U << USB_FSOTGISTAT_BSESSENDCHG_SHIFT)
#define USB_FSOTGISTAT_BSESSENDCHG(x)           (((uint32_t)(((uint32_t)(x)) << USB_FSOTGISTAT_BSESSENDCHG_SHIFT)) & USB_FSOTGISTAT_BSESSENDCHG_MASK)

#define USB_FSOTGISTAT_AVBUSVLDCHG_SHIFT        (0)
#define USB_FSOTGISTAT_AVBUSVLDCHG_MASK         (0x01U << USB_FSOTGISTAT_AVBUSVLDCHG_SHIFT)
#define USB_FSOTGISTAT_AVBUSVLDCHG(x)           (((uint32_t)(((uint32_t)(x)) << USB_FSOTGISTAT_AVBUSVLDCHG_SHIFT)) & USB_FSOTGISTAT_AVBUSVLDCHG_MASK)

/*!
 * @brief USB_FS_OTGICTRL Register Bit Definition
 */

#define USB_FSOTGICTRL_IDEN_SHIFT               (7)
#define USB_FSOTGICTRL_IDEN_MASK                (0x01U << USB_FSOTGICTRL_IDEN_SHIFT)
#define USB_FSOTGICTRL_IDEN(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSOTGICTRL_IDEN_SHIFT)) & USB_FSOTGICTRL_IDEN_MASK)

#define USB_FSOTGICTRL_1MSECEN_SHIFT            (6)
#define USB_FSOTGICTRL_1MSECEN_MASK             (0x01U << USB_FSOTGICTRL_1MSECEN_SHIFT)
#define USB_FSOTGICTRL_1MSECEN(x)               (((uint32_t)(((uint32_t)(x)) << USB_FSOTGICTRL_1MSECEN_SHIFT)) & USB_FSOTGICTRL_1MSECEN_MASK)

#define USB_FSOTGICTRL_LINESTATEEN_SHIFT        (5)
#define USB_FSOTGICTRL_LINESTATEEN_MASK         (0x01U << USB_FSOTGICTRL_LINESTATEEN_SHIFT)
#define USB_FSOTGICTRL_LINESTATEEN(x)           (((uint32_t)(((uint32_t)(x)) << USB_FSOTGICTRL_LINESTATEEN_SHIFT)) & USB_FSOTGICTRL_LINESTATEEN_MASK)

#define USB_FSOTGICTRL_SESSVLDEN_SHIFT          (3)
#define USB_FSOTGICTRL_SESSVLDEN_MASK           (0x01U << USB_FSOTGICTRL_SESSVLDEN_SHIFT)
#define USB_FSOTGICTRL_SESSVLDEN(x)             (((uint32_t)(((uint32_t)(x)) << USB_FSOTGICTRL_SESSVLDEN_SHIFT)) & USB_FSOTGICTRL_SESSVLDEN_MASK)

#define USB_FSOTGICTRL_BSESSENDEN_SHIFT         (2)
#define USB_FSOTGICTRL_BSESSENDEN_MASK          (0x01U << USB_FSOTGICTRL_BSESSENDEN_SHIFT)
#define USB_FSOTGICTRL_BSESSENDEN(x)            (((uint32_t)(((uint32_t)(x)) << USB_FSOTGICTRL_BSESSENDEN_SHIFT)) & USB_FSOTGICTRL_BSESSENDEN_MASK)

#define USB_FSOTGICTRL_AVBUSVLDEN_SHIFT         (0)
#define USB_FSOTGICTRL_AVBUSVLDEN_MASK          (0x01U << USB_FSOTGICTRL_AVBUSVLDEN_SHIFT)
#define USB_FSOTGICTRL_AVBUSVLDEN(x)            (((uint32_t)(((uint32_t)(x)) << USB_FSOTGICTRL_AVBUSVLDEN_SHIFT)) & USB_FSOTGICTRL_AVBUSVLDEN_MASK)

/*!
 * @brief USB_FS_OTGSTAT Register Bit Definition
 */

#define USB_FSOTGSTAT_ID_SHIFT                  (7)
#define USB_FSOTGSTAT_ID_MASK                   (0x01U << USB_FSOTGSTAT_ID_SHIFT)
#define USB_FSOTGSTAT_ID(x)                     (((uint32_t)(((uint32_t)(x)) << USB_FSOTGSTAT_ID_SHIFT)) & USB_FSOTGSTAT_ID_MASK)

#define USB_FSOTGSTAT_LINESTATESTABLE_SHIFT     (5)
#define USB_FSOTGSTAT_LINESTATESTABLE_MASK      (0x01U << USB_FSOTGSTAT_LINESTATESTABLE_SHIFT)
#define USB_FSOTGSTAT_LINESTATESTABLE(x)        (((uint32_t)(((uint32_t)(x)) << USB_FSOTGSTAT_LINESTATESTABLE_SHIFT)) & USB_FSOTGSTAT_LINESTATESTABLE_MASK)

#define USB_FSOTGSTAT_SESSVLD_SHIFT             (3)
#define USB_FSOTGSTAT_SESSVLD_MASK              (0x01U << USB_FSOTGSTAT_SESSVLD_SHIFT)
#define USB_FSOTGSTAT_SESSVLD(x)                (((uint32_t)(((uint32_t)(x)) << USB_FSOTGSTAT_SESSVLD_SHIFT)) & USB_FSOTGSTAT_SESSVLD_MASK)

#define USB_FSOTGSTAT_BSESSEND_SHIFT            (2)
#define USB_FSOTGSTAT_BSESSEND_MASK             (0x01U << USB_FSOTGSTAT_BSESSEND_SHIFT)
#define USB_FSOTGSTAT_BSESSEND(x)               (((uint32_t)(((uint32_t)(x)) << USB_FSOTGSTAT_BSESSEND_SHIFT)) & USB_FSOTGSTAT_BSESSEND_MASK)

#define USB_FSOTGSTAT_AVBUSVLD_SHIFT            (0)
#define USB_FSOTGSTAT_AVBUSVLD_MASK             (0x01U << USB_FSOTGSTAT_AVBUSVLD_SHIFT)
#define USB_FSOTGSTAT_AVBUSVLD(x)               (((uint32_t)(((uint32_t)(x)) << USB_FSOTGSTAT_AVBUSVLD_SHIFT)) & USB_FSOTGSTAT_AVBUSVLD_MASK)

/*!
 * @brief USB_FS_OTGCTRL Register Bit Definition
 */

#define USB_FSOTGCTRL_DPHIGH_SHIFT              (7)
#define USB_FSOTGCTRL_DPHIGH_MASK               (0x01U << USB_FSOTGCTRL_DPHIGH_SHIFT)
#define USB_FSOTGCTRL_DPHIGH(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_DPHIGH_SHIFT)) & USB_FSOTGCTRL_DPHIGH_MASK)

#define USB_FSOTGCTRL_DMHIGH_SHIFT              (6)
#define USB_FSOTGCTRL_DMHIGH_MASK               (0x01U << USB_FSOTGCTRL_DMHIGH_SHIFT)
#define USB_FSOTGCTRL_DMHIGH(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_DMHIGH_SHIFT)) & USB_FSOTGCTRL_DMHIGH_MASK)

#define USB_FSOTGCTRL_DPLOW_SHIFT               (5)
#define USB_FSOTGCTRL_DPLOW_MASK                (0x01U << USB_FSOTGCTRL_DPLOW_SHIFT)
#define USB_FSOTGCTRL_DPLOW(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_DPLOW_SHIFT)) & USB_FSOTGCTRL_DPLOW_MASK)

#define USB_FSOTGCTRL_DMLOW_SHIFT               (4)
#define USB_FSOTGCTRL_DMLOW_MASK                (0x01U << USB_FSOTGCTRL_DMLOW_SHIFT)
#define USB_FSOTGCTRL_DMLOW(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_DMLOW_SHIFT)) & USB_FSOTGCTRL_DMLOW_MASK)

#define USB_FSOTGCTRL_VBUSON_SHIFT              (3)
#define USB_FSOTGCTRL_VBUSON_MASK               (0x01U << USB_FSOTGCTRL_VBUSON_SHIFT)
#define USB_FSOTGCTRL_VBUSON(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_VBUSON_SHIFT)) & USB_FSOTGCTRL_VBUSON_MASK)

#define USB_FSOTGCTRL_OTGEN_SHIFT               (2)
#define USB_FSOTGCTRL_OTGEN_MASK                (0x01U << USB_FSOTGCTRL_OTGEN_SHIFT)
#define USB_FSOTGCTRL_OTGEN(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_OTGEN_SHIFT)) & USB_FSOTGCTRL_OTGEN_MASK)

#define USB_FSOTGCTRL_VBUSCHG_SHIFT             (1)
#define USB_FSOTGCTRL_VBUSCHG_MASK              (0x01U << USB_FSOTGCTRL_VBUSCHG_SHIFT)
#define USB_FSOTGCTRL_VBUSCHG(x)                (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_VBUSCHG_SHIFT)) & USB_FSOTGCTRL_VBUSCHG_MASK)

#define USB_FSOTGCTRL_VBUSDSCHG_SHIFT           (0)
#define USB_FSOTGCTRL_VBUSDSCHG_MASK            (0x01U << USB_FSOTGCTRL_VBUSDSCHG_SHIFT)
#define USB_FSOTGCTRL_VBUSDSCHG(x)              (((uint32_t)(((uint32_t)(x)) << USB_FSOTGCTRL_VBUSDSCHG_SHIFT)) & USB_FSOTGCTRL_VBUSDSCHG_MASK)

/*!
 * @brief USB_FS_INTSTAT Register Bit Definition
 */

#define USB_FSINTSTAT_STALL_SHIFT               (7)
#define USB_FSINTSTAT_STALL_MASK                (0x01U << USB_FSINTSTAT_STALL_SHIFT)
#define USB_FSINTSTAT_STALL(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_STALL_SHIFT)) & USB_FSINTSTAT_STALL_MASK)

#define USB_FSINTSTAT_ATTACH_SHIFT              (6)
#define USB_FSINTSTAT_ATTACH_MASK               (0x01U << USB_FSINTSTAT_ATTACH_SHIFT)
#define USB_FSINTSTAT_ATTACH(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_ATTACH_SHIFT)) & USB_FSINTSTAT_ATTACH_MASK)

#define USB_FSINTSTAT_RESUME_SHIFT              (5)
#define USB_FSINTSTAT_RESUME_MASK               (0x01U << USB_FSINTSTAT_RESUME_SHIFT)
#define USB_FSINTSTAT_RESUME(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_RESUME_SHIFT)) & USB_FSINTSTAT_RESUME_MASK)

#define USB_FSINTSTAT_SLEEP_SHIFT               (4)
#define USB_FSINTSTAT_SLEEP_MASK                (0x01U << USB_FSINTSTAT_SLEEP_SHIFT)
#define USB_FSINTSTAT_SLEEP(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_SLEEP_SHIFT)) & USB_FSINTSTAT_SLEEP_MASK)

#define USB_FSINTSTAT_TOKDNE_SHIFT              (3)
#define USB_FSINTSTAT_TOKDNE_MASK               (0x01U << USB_FSINTSTAT_TOKDNE_SHIFT)
#define USB_FSINTSTAT_TOKDNE(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_TOKDNE_SHIFT)) & USB_FSINTSTAT_TOKDNE_MASK)

#define USB_FSINTSTAT_SOFTOK_SHIFT              (2)
#define USB_FSINTSTAT_SOFTOK_MASK               (0x01U << USB_FSINTSTAT_SOFTOK_SHIFT)
#define USB_FSINTSTAT_SOFTOK(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_SOFTOK_SHIFT)) & USB_FSINTSTAT_SOFTOK_MASK)

#define USB_FSINTSTAT_ERROR_SHIFT               (1)
#define USB_FSINTSTAT_ERROR_MASK                (0x01U << USB_FSINTSTAT_ERROR_SHIFT)
#define USB_FSINTSTAT_ERROR(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_ERROR_SHIFT)) & USB_FSINTSTAT_ERROR_MASK)

#define USB_FSINTSTAT_USBRST_SHIFT              (0)
#define USB_FSINTSTAT_USBRST_MASK               (0x01U << USB_FSINTSTAT_USBRST_SHIFT)
#define USB_FSINTSTAT_USBRST(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSINTSTAT_USBRST_SHIFT)) & USB_FSINTSTAT_USBRST_MASK)

/*!
 * @brief USB_FS_INTENB Register Bit Definition
 */

#define USB_FSINTENB_STALL_SHIFT                (7)
#define USB_FSINTENB_STALL_MASK                 (0x01U << USB_FSINTENB_STALL_SHIFT)
#define USB_FSINTENB_STALL(x)                   (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_STALL_SHIFT)) & USB_FSINTENB_STALL_MASK)

#define USB_FSINTENB_ATTACH_SHIFT               (6)
#define USB_FSINTENB_ATTACH_MASK                (0x01U << USB_FSINTENB_ATTACH_SHIFT)
#define USB_FSINTENB_ATTACH(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_ATTACH_SHIFT)) & USB_FSINTENB_ATTACH_MASK)

#define USB_FSINTENB_RESUME_SHIFT               (5)
#define USB_FSINTENB_RESUME_MASK                (0x01U << USB_FSINTENB_RESUME_SHIFT)
#define USB_FSINTENB_RESUME(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_RESUME_SHIFT)) & USB_FSINTENB_RESUME_MASK)

#define USB_FSINTENB_SLEEP_SHIFT                (4)
#define USB_FSINTENB_SLEEP_MASK                 (0x01U << USB_FSINTENB_SLEEP_SHIFT)
#define USB_FSINTENB_SLEEP(x)                   (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_SLEEP_SHIFT)) & USB_FSINTENB_SLEEP_MASK)

#define USB_FSINTENB_TOKDNE_SHIFT               (3)
#define USB_FSINTENB_TOKDNE_MASK                (0x01U << USB_FSINTENB_TOKDNE_SHIFT)
#define USB_FSINTENB_TOKDNE(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_TOKDNE_SHIFT)) & USB_FSINTENB_TOKDNE_MASK)

#define USB_FSINTENB_SOFTOK_SHIFT               (2)
#define USB_FSINTENB_SOFTOK_MASK                (0x01U << USB_FSINTENB_SOFTOK_SHIFT)
#define USB_FSINTENB_SOFTOK(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_SOFTOK_SHIFT)) & USB_FSINTENB_SOFTOK_MASK)

#define USB_FSINTENB_ERROR_SHIFT                (1)
#define USB_FSINTENB_ERROR_MASK                 (0x01U << USB_FSINTENB_ERROR_SHIFT)
#define USB_FSINTENB_ERROR(x)                   (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_ERROR_SHIFT)) & USB_FSINTENB_ERROR_MASK)

#define USB_FSINTENB_USBRST_SHIFT               (0)
#define USB_FSINTENB_USBRST_MASK                (0x01U << USB_FSINTENB_USBRST_SHIFT)
#define USB_FSINTENB_USBRST(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSINTENB_USBRST_SHIFT)) & USB_FSINTENB_USBRST_MASK)

/*!
 * @brief USB_FS_ERRSTAT Register Bit Definition
 */

#define USB_FSERRSTAT_BTSERR_SHIFT              (7)
#define USB_FSERRSTAT_BTSERR_MASK               (0x01U << USB_FSERRSTAT_BTSERR_SHIFT)
#define USB_FSERRSTAT_BTSERR(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_BTSERR_SHIFT)) & USB_FSERRSTAT_BTSERR_MASK)

#define USB_FSERRSTAT_DMAERR_SHIFT              (5)
#define USB_FSERRSTAT_DMAERR_MASK               (0x01U << USB_FSERRSTAT_DMAERR_SHIFT)
#define USB_FSERRSTAT_DMAERR(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_DMAERR_SHIFT)) & USB_FSERRSTAT_DMAERR_MASK)

#define USB_FSERRSTAT_BTOERR_SHIFT              (4)
#define USB_FSERRSTAT_BTOERR_MASK               (0x01U << USB_FSERRSTAT_BTOERR_SHIFT)
#define USB_FSERRSTAT_BTOERR(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_BTOERR_SHIFT)) & USB_FSERRSTAT_BTOERR_MASK)

#define USB_FSERRSTAT_DFN8_SHIFT                (3)
#define USB_FSERRSTAT_DFN8_MASK                 (0x01U << USB_FSERRSTAT_DFN8_SHIFT)
#define USB_FSERRSTAT_DFN8(x)                   (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_DFN8_SHIFT)) & USB_FSERRSTAT_DFN8_MASK)

#define USB_FSERRSTAT_CRC16_SHIFT               (2)
#define USB_FSERRSTAT_CRC16_MASK                (0x01U << USB_FSERRSTAT_CRC16_SHIFT)
#define USB_FSERRSTAT_CRC16(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_CRC16_SHIFT)) & USB_FSERRSTAT_CRC16_MASK)

#define USB_FSERRSTAT_CRC5EOF_SHIFT            (1)
#define USB_FSERRSTAT_CRC5EOF_MASK             (0x01U << USB_FSERRSTAT_CRC5EOF_SHIFT)
#define USB_FSERRSTAT_CRC5EOF(x)               (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_CRC5EOF_SHIFT)) & USB_FSERRSTAT_CRC5EOF_MASK)

#define USB_FSERRSTAT_PIDERR_SHIFT              (0)
#define USB_FSERRSTAT_PIDERR_MASK               (0x01U << USB_FSERRSTAT_PIDERR_SHIFT)
#define USB_FSERRSTAT_PIDERR(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSERRSTAT_PIDERR_SHIFT)) & USB_FSERRSTAT_PIDERR_MASK)

/*!
 * @brief USB_FS_ERRENB Register Bit Definition
 */

#define USB_FSERRENB_BTSERR_SHIFT               (7)
#define USB_FSERRENB_BTSERR_MASK                (0x01U << USB_FSERRENB_BTSERR_SHIFT)
#define USB_FSERRENB_BTSERR(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_BTSERR_SHIFT)) & USB_FSERRENB_BTSERR_MASK)

#define USB_FSERRENB_DMAERR_SHIFT               (5)
#define USB_FSERRENB_DMAERR_MASK                (0x01U << USB_FSERRENB_DMAERR_SHIFT)
#define USB_FSERRENB_DMAERR(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_DMAERR_SHIFT)) & USB_FSERRENB_DMAERR_MASK)

#define USB_FSERRENB_BTOERR_SHIFT               (4)
#define USB_FSERRENB_BTOERR_MASK                (0x01U << USB_FSERRENB_BTOERR_SHIFT)
#define USB_FSERRENB_BTOERR(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_BTOERR_SHIFT)) & USB_FSERRENB_BTOERR_MASK)

#define USB_FSERRENB_DFN8_SHIFT                 (3)
#define USB_FSERRENB_DFN8_MASK                  (0x01U << USB_FSERRENB_DFN8_SHIFT)
#define USB_FSERRENB_DFN8(x)                    (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_DFN8_SHIFT)) & USB_FSERRENB_DFN8_MASK)

#define USB_FSERRENB_CRC16_SHIFT                (2)
#define USB_FSERRENB_CRC16_MASK                 (0x01U << USB_FSERRENB_CRC16_SHIFT)
#define USB_FSERRENB_CRC16(x)                   (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_CRC16_SHIFT)) & USB_FSERRENB_CRC16_MASK)

#define USB_FSERRENB_CRC5EOF_SHIFT             (1)
#define USB_FSERRENB_CRC5EOF_MASK              (0x01U << USB_FSERRENB_CRC5EOF_SHIFT)
#define USB_FSERRENB_CRC5EOF(x)                (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_CRC5EOF_SHIFT)) & USB_FSERRENB_CRC5EOF_MASK)

#define USB_FSERRENB_PIDERR_SHIFT               (0)
#define USB_FSERRENB_PIDERR_MASK                (0x01U << USB_FSERRENB_PIDERR_SHIFT)
#define USB_FSERRENB_PIDERR(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSERRENB_PIDERR_SHIFT)) & USB_FSERRENB_PIDERR_MASK)

/*!
 * @brief USB_FS_STAT Register Bit Definition
 */

#define USB_FSSTAT_ENDP_SHIFT                   (4)
#define USB_FSSTAT_ENDP_MASK                    (0xFU << USB_FSSTAT_ENDP_SHIFT)
#define USB_FSSTAT_ENDP(x)                      (((uint32_t)(((uint32_t)(x)) << USB_FSSTAT_ENDP_SHIFT)) & USB_FSSTAT_ENDP_MASK)

#define USB_FSSTAT_TX_SHIFT                     (3)
#define USB_FSSTAT_TX_MASK                      (0x01U << USB_FSSTAT_TX_SHIFT)
#define USB_FSSTAT_TX(x)                        (((uint32_t)(((uint32_t)(x)) << USB_FSSTAT_TX_SHIFT)) & USB_FSSTAT_TX_MASK)

#define USB_FSSTAT_ODD_SHIFT                    (2)
#define USB_FSSTAT_ODD_MASK                     (0x01U << USB_FSSTAT_ODD_SHIFT)
#define USB_FSSTAT_ODD(x)                       (((uint32_t)(((uint32_t)(x)) << USB_FSSTAT_ODD_SHIFT)) & USB_FSSTAT_ODD_MASK)

/*!
 * @brief USB_FS_CTL Register Bit Definition
 */

#define USB_FSCTL_JSTATE_SHIFT                  (7)
#define USB_FSCTL_JSTATE_MASK                   (0x01U << USB_FSCTL_JSTATE_SHIFT)
#define USB_FSCTL_JSTATE(x)                     (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_JSTATE_SHIFT)) & USB_FSCTL_JSTATE_MASK)

#define USB_FSCTL_SE0_SHIFT                     (6)
#define USB_FSCTL_SE0_MASK                      (0x01U << USB_FSCTL_SE0_SHIFT)
#define USB_FSCTL_SE0(x)                        (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_SE0_SHIFT)) & USB_FSCTL_SE0_MASK)

#define USB_FSCTL_TXDSUSPENDTOKENBUSY_SHIFT     (5)
#define USB_FSCTL_TXDSUSPENDTOKENBUSY_MASK      (0x01U << USB_FSCTL_TXDSUSPENDTOKENBUSY_SHIFT)
#define USB_FSCTL_TXDSUSPENDTOKENBUSY(x)        (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_TXDSUSPENDTOKENBUSY_SHIFT)) & USB_FSCTL_TXDSUSPENDTOKENBUSY_MASK)

#define USB_FSCTL_RESET_SHIFT                   (4)
#define USB_FSCTL_RESET_MASK                    (0x01U << USB_FSCTL_RESET_SHIFT)
#define USB_FSCTL_RESET(x)                      (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_RESET_SHIFT)) & USB_FSCTL_RESET_MASK)

#define USB_FSCTL_HOSTMODEEN_SHIFT              (3)
#define USB_FSCTL_HOSTMODEEN_MASK               (0x01U << USB_FSCTL_HOSTMODEEN_SHIFT)
#define USB_FSCTL_HOSTMODEEN(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_HOSTMODEEN_SHIFT)) & USB_FSCTL_HOSTMODEEN_MASK)

#define USB_FSCTL_RESUME_SHIFT                  (2)
#define USB_FSCTL_RESUME_MASK                   (0x01U << USB_FSCTL_RESUME_SHIFT)
#define USB_FSCTL_RESUME(x)                     (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_RESUME_SHIFT)) & USB_FSCTL_RESUME_MASK)

#define USB_FSCTL_ODDRST_SHIFT                  (1)
#define USB_FSCTL_ODDRST_MASK                   (0x01U << USB_FSCTL_ODDRST_SHIFT)
#define USB_FSCTL_ODDRST(x)                     (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_ODDRST_SHIFT)) & USB_FSCTL_ODDRST_MASK)

#define USB_FSCTL_USBEN_SHIFT                   (0)
#define USB_FSCTL_USBEN_MASK                    (0x01U << USB_FSCTL_USBEN_SHIFT)
#define USB_FSCTL_USBEN(x)                      (((uint32_t)(((uint32_t)(x)) << USB_FSCTL_USBEN_SHIFT)) & USB_FSCTL_USBEN_MASK)

/*!
 * @brief USB_FS_ADDR Register Bit Definition
 */

#define USB_FSADDR_LSEN_SHIFT                   (7)
#define USB_FSADDR_LSEN_MASK                    (0x01U << USB_FSADDR_LSEN_SHIFT)
#define USB_FSADDR_LSEN(x)                      (((uint32_t)(((uint32_t)(x)) << USB_FSADDR_LSEN_SHIFT)) & USB_FSADDR_LSEN_MASK)

#define USB_FSADDR_ADDR_SHIFT                   (0)
#define USB_FSADDR_ADDR_MASK                    (0x7FU << USB_FSADDR_ADDR_SHIFT)
#define USB_FSADDR_ADDR(x)                      (((uint32_t)(((uint32_t)(x)) << USB_FSADDR_ADDR_SHIFT)) & USB_FSADDR_ADDR_MASK)

/*!
 * @brief USB_FS_BDTPAGE1 Register Bit Definition
 */

#define USB_FSBDTPAGE1_BDTBA_SHIFT              (1)
#define USB_FSBDTPAGE1_BDTBA_MASK               (0x7FU << USB_FSBDTPAGE1_BDTBA_SHIFT)
#define USB_FSBDTPAGE1_BDTBA(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSBDTPAGE1_BDTBA_SHIFT)) & USB_FSBDTPAGE1_BDTBA_MASK)

/*!
 * @brief USB_FS_FRMNUML Register Bit Definition
 */

#define USB_FSFRMNUML_FRM_SHIFT                 (0)
#define USB_FSFRMNUML_FRM_MASK                  (0xFFU << USB_FSFRMNUML_FRM_SHIFT)
#define USB_FSFRMNUML_FRM(x)                    (((uint32_t)(((uint32_t)(x)) << USB_FSFRMNUML_FRM_SHIFT)) & USB_FSFRMNUML_FRM_MASK)

/*!
 * @brief USB_FS_FRMNUMH Register Bit Definition
 */

#define USB_FSFRMNUMH_FRM_SHIFT                 (0)
#define USB_FSFRMNUMH_FRM_MASK                  (0x7U << USB_FSFRMNUMH_FRM_SHIFT)
#define USB_FSFRMNUMH_FRM(x)                    (((uint32_t)(((uint32_t)(x)) << USB_FSFRMNUMH_FRM_SHIFT)) & USB_FSFRMNUMH_FRM_MASK)

/*!
 * @brief USB_FS_TOKEN Register Bit Definition
 */

#define USB_FSTOKEN_TOKENPID_SHIFT              (4)
#define USB_FSTOKEN_TOKENPID_MASK               (0xFU << USB_FSTOKEN_TOKENPID_SHIFT)
#define USB_FSTOKEN_TOKENPID(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSTOKEN_TOKENPID_SHIFT)) & USB_FSTOKEN_TOKENPID_MASK)

#define USB_FSTOKEN_TOKENENDPT_SHIFT            (0)
#define USB_FSTOKEN_TOKENENDPT_MASK             (0xFU << USB_FSTOKEN_TOKENENDPT_SHIFT)
#define USB_FSTOKEN_TOKENENDPT(x)               (((uint32_t)(((uint32_t)(x)) << USB_FSTOKEN_TOKENENDPT_SHIFT)) & USB_FSTOKEN_TOKENENDPT_MASK)

/*!
 * @brief USB_FS_SOFTHLD Register Bit Definition
 */

#define USB_FSSOFTHLD_CNT_SHIFT                 (0)
#define USB_FSSOFTHLD_CNT_MASK                  (0xFFU << USB_FSSOFTHLD_CNT_SHIFT)
#define USB_FSSOFTHLD_CNT(x)                    (((uint32_t)(((uint32_t)(x)) << USB_FSSOFTHLD_CNT_SHIFT)) & USB_FSSOFTHLD_CNT_MASK)

/*!
 * @brief USB_FS_BDTPAGE2 Register Bit Definition
 */

#define USB_FSBDTPAGE2_BDTBA_SHIFT              (0)
#define USB_FSBDTPAGE2_BDTBA_MASK               (0xFFU << USB_FSBDTPAGE2_BDTBA_SHIFT)
#define USB_FSBDTPAGE2_BDTBA(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSBDTPAGE2_BDTBA_SHIFT)) & USB_FSBDTPAGE2_BDTBA_MASK)

/*!
 * @brief USB_FS_BDTPAGE3 Register Bit Definition
 */

#define USB_FSBDTPAGE3_BDTBA_SHIFT              (0)
#define USB_FSBDTPAGE3_BDTBA_MASK               (0xFFU << USB_FSBDTPAGE3_BDTBA_SHIFT)
#define USB_FSBDTPAGE3_BDTBA(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSBDTPAGE3_BDTBA_SHIFT)) & USB_FSBDTPAGE3_BDTBA_MASK)

/*!
 * @brief USB_FS_EPCTL0 Register Bit Definition
 */

#define USB_FSEPCTL_HOSTWOHUB_SHIFT            (7)
#define USB_FSEPCTL_HOSTWOHUB_MASK             (0x01U << USB_FSEPCTL_HOSTWOHUB_SHIFT)
#define USB_FSEPCTL_HOSTWOHUB(x)               (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_HOSTWOHUB_SHIFT)) & USB_FSEPCTL_HOSTWOHUB_MASK)

#define USB_FSEPCTL_RETRYDIS_SHIFT             (6)
#define USB_FSEPCTL_RETRYDIS_MASK              (0x01U << USB_FSEPCTL_RETRYDIS_SHIFT)
#define USB_FSEPCTL_RETRYDIS(x)                (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_RETRYDIS_SHIFT)) & USB_FSEPCTL_RETRYDIS_MASK)

#define USB_FSEPCTL_EPCTLDISEPRXENEPTXEN_SHIFT (2)
#define USB_FSEPCTL_EPCTLDISEPRXENEPTXEN_MASK  (0x7U << USB_FSEPCTL_EPCTLDISEPRXENEPTXEN_SHIFT)
#define USB_FSEPCTL_EPCTLDISEPRXENEPTXEN(x)    (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_EPCTLDISEPRXENEPTXEN_SHIFT)) & USB_FSEPCTL_EPCTLDISEPRXENEPTXEN_MASK)

#define USB_FSEPCTL_EPSTALL_SHIFT              (1)
#define USB_FSEPCTL_EPSTALL_MASK               (0x01U << USB_FSEPCTL_EPSTALL_SHIFT)
#define USB_FSEPCTL_EPSTALL(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_EPSTALL_SHIFT)) & USB_FSEPCTL_EPSTALL_MASK)


#define USB_FSEPCTL_DIS_SHIFT                  (4)
#define USB_FSEPCTL_DIS_MASK                   (0x01U << USB_FSEPCTL_DIS_SHIFT)
#define USB_FSEPCTL_DIS(x)                     (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_DIS_SHIFT)) & USB_FSEPCTL_DIS_MASK)

#define USB_FSEPCTL_RXEN_SHIFT                 (3)
#define USB_FSEPCTL_RXEN_MASK                  (0x01U << USB_FSEPCTL_RXEN_SHIFT)
#define USB_FSEPCTL_RXEN(x)                    (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_RXEN_SHIFT)) & USB_FSEPCTL_RXEN_MASK)
                                               
#define USB_FSEPCTL_TXEN_SHIFT                 (2)
#define USB_FSEPCTL_TXEN_MASK                  (0x01U << USB_FSEPCTL_TXEN_SHIFT)
#define USB_FSEPCTL_TXEN(x)                    (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_TXEN_SHIFT)) & USB_FSEPCTL_TXEN_MASK)

#define USB_FSEPCTL_EPHSHK_SHIFT               (0)
#define USB_FSEPCTL_EPHSHK_MASK                (0x01U << USB_FSEPCTL_EPHSHK_SHIFT)
#define USB_FSEPCTL_EPHSHK(x)                  (((uint32_t)(((uint32_t)(x)) << USB_FSEPCTL_EPHSHK_SHIFT)) & USB_FSEPCTL_EPHSHK_MASK)
/*!
 * @brief USB_FS_USBCTRL Register Bit Definition
 */

#define USB_FSUSBCTRL_SUSPE_SHIFT              (7)
#define USB_FSUSBCTRL_SUSPE_MASK               (0x01U << USB_FSUSBCTRL_SUSPE_SHIFT)
#define USB_FSUSBCTRL_SUSPE(x)                 (((uint32_t)(((uint32_t)(x)) << USB_FSUSBCTRL_SUSPE_SHIFT)) & USB_FSUSBCTRL_SUSPE_MASK)

/*!
 * @}
 */ /* end of group USB_Register_Masks */
/******************************************************************************
 *USB Instance
*******************************************************************************/

#define USB                  ((USB_Type*)USB_BASE)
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
/* Note: Changed for MikroE implementation: reg_wwdg.h inlined. */
/*
 *******************************************************************************
    @file     reg_wwdg.h
    @author   AE TEAM
    @brief    THIS FILE CONTAINS ALL THE FUNCTIONS PROTOTYPES FOR THE ADC
              FIRMWARE LIBRARY.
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

    THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    AND ANY EXPRESS OR IMPLIED WARRANTIES,INCLUDING, BUT NOT LIMITED TO,
    THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
    PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
    CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
    EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
    PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
    OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
    WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
    OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
    ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************
 */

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
#define WWDG_BASE                       (APB1PERIPH_BASE + 0x2C00)              /*!< Base Address: 0x40002C00 */

/**
  * @brief WWDG Register Structure Definition
  */
typedef struct {
    __IO uint32_t CR;                                                           /*!< Control register                               offset: 0x00 */
    __IO uint32_t CFGR;                                                         /*!< Configuration register                         offset: 0x04 */
    __IO uint32_t SR;                                                           /*!< Status register                                offset: 0x08 */
} WWDG_TypeDef;

/**
  * @brief WWDG type pointer Definition
  */
#define WWDG                            ((WWDG_TypeDef*) WWDG_BASE)

/**
  * @brief WWDG_CR Register Bit Definition
  */
#define WWDG_CR_T_Pos                   (0)
#define WWDG_CR_T                       (0x7FU << WWDG_CR_T_Pos)                /*!< T[6:0] bits (7-Bit counter (MSB to LSB)) */
#define WWDG_CR_WDGA_Pos                (7)
#define WWDG_CR_WDGA                    (0x01U << WWDG_CR_WDGA_Pos)             /*!< Activation bit */

/**
  * @brief WWDG_CFR Register Bit Definition
  */
#define WWDG_CFGR_W_Pos                 (0)
#define WWDG_CFGR_W                     (0x7FU << WWDG_CFGR_W_Pos)              /*!< W[6:0] bits (7-bit window value) */
#define WWDG_CFGR_WDGTB_Pos             (7)
#define WWDG_CFGR_WDGTB                 (0x03U << WWDG_CFGR_WDGTB_Pos)          /*!< WDGTB[1:0] bits (Timer Base) */
#define WWDG_CFGR_WDGTB_1               (0x00U << WWDG_CFGR_WDGTB_Pos)          /*!< WDGTB[1:0] bits (Timer Base /1) */
#define WWDG_CFGR_WDGTB_2               (0x01U << WWDG_CFGR_WDGTB_Pos)          /*!< WDGTB[1:0] bits (Timer Base /2) */
#define WWDG_CFGR_WDGTB_4               (0x02U << WWDG_CFGR_WDGTB_Pos)          /*!< WDGTB[1:0] bits (Timer Base /4) */
#define WWDG_CFGR_WDGTB_8               (0x03U << WWDG_CFGR_WDGTB_Pos)          /*!< WDGTB[1:0] bits (Timer Base /8) */
#define WWDG_CFGR_EWI_Pos               (9)
#define WWDG_CFGR_EWI                   (0x01U << WWDG_CFGR_EWI_Pos)            /*!< Early Wakeup Interrupt */

/**
  * @brief WWDG_SR Register Bit Definition
  */
#define WWDG_SR_EWIF_Pos                (0)
#define WWDG_SR_EWIF                    (0x01U << WWDG_SR_EWIF_Pos)             /*!< Early Wakeup Interrupt Flag */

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


/* Note: Changed for MikroE implementation: hal_conf.h (MindMotion HAL) not included. */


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
