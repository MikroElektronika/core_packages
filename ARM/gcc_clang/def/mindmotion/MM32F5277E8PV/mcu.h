/***********************************************************************************************************************
    @file     mm32f5270.h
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

#ifndef __MM32F5270_H
#define __MM32F5270_H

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

extern void SystemInit(void);


/* MM32 Library version is V1.5 --------------------------------------------*/

#define __MM32_LIB_VERSION_MAIN                 (0x01U) /*!< [15:8] main version */
#define __MM32_LIB_VERSION_SUB                  (0x05U) /*!< [7:0]  sub version */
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
    FlexCAN1_IRQn               = 21,  /*!< FlexCAN1 Interrupt                                   */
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
    TIM5_IRQn                   = 50,  /*!< TIM5              */
    SPI3_IRQn                   = 51,  /*!< SPI3              */
    UART4_IRQn                  = 52,  /*!< UART4             */
    UART5_IRQn                  = 53,  /*!< UART5             */
    TIM6_IRQn                   = 54,  /*!< TIM6              */
    TIM7_IRQn                   = 55,  /*!< TIM7              */
    DMA2_CH1_IRQn               = 56,  /*!< DMA2 Channel 1    */
    DMA2_CH2_IRQn               = 57,  /*!< DMA2 Channel 2    */
    DMA2_CH3_IRQn               = 58,  /*!< DMA2 Channel 3    */
    DMA2_CH4_IRQn               = 59,  /*!< DMA2 Channel 4    */
    DMA2_CH5_IRQn               = 60,  /*!< DMA2 Channel 5    */
    ENET_IRQn                   = 61,  /*!< ENET              */
    ENET_WKUP_IRQn              = 62,  /*!< ENET_WKUP         */
    COMP_IRQn                   = 64,  /*!< COMP              */
    FlexCAN2_IRQn               = 65,  /*!< FlexCAN2          */
    USB_FS_IRQn                 = 67,  /*!< USB_FS global Interrupt */
    DMA2_CH6_IRQn               = 68,  /*!< DMA2 Channel 6    */
    DMA2_CH7_IRQn               = 69,  /*!< DMA2 Channel 7    */
    DMA2_CH8_IRQn               = 70,  /*!< DMA2 Channel 8    */
    UART6_IRQn                  = 71,  /*!< UART6             */
    UART7_IRQn                  = 82,  /*!< UART7             */
    QSPI_IRQn                   = 95,  /*!< QSPI              */
    LPTIM_IRQn                  = 102, /*!< LPTIM             */
    LPUART_IRQn                 = 104  /*!< LPUART            */
} IRQn_Type;

#include "core_starmc1.h"
#include <stdint.h>
#include <stdbool.h>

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

#define POSITION_VAL(value)   (__CLZ(__RBIT(value)))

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
    @brief    This flie contains all the ADC's register and its field definition.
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

#ifndef __REG_ADC_H
#define __REG_ADC_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief ADC Base Address Definition
  */
#define  ADC1_BASE                                 0x40012400 /*!<Base Address: 0x40012400*/
#define  ADC2_BASE                                 0x40012800 /*!<Base Address: 0x40012800*/

/**
  * @brief ADC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t ADDATA;              /*!<ADC Data Register                              offset: 0x00*/
    __IO uint32_t ADCFG;               /*!<ADC Configuration Register                     offset: 0x04*/
    __IO uint32_t ADCR;                /*!<ADC Control Register                           offset: 0x08*/
    __IO uint32_t ADCHS;               /*!<ADC Channel Selection Register                 offset: 0x0C*/
    __IO uint32_t ADCMPR;              /*!<ADC Analog Watchdog Compare Register           offset: 0x10*/
    __IO uint32_t ADSTA;               /*!<ADC Status Register                            offset: 0x14*/
    __IO uint32_t ADDR0;               /*!<ADC Channel Data Register                      offset: 0x18*/
    __IO uint32_t ADDR1;               /*!<ADC Channel Data Register                      offset: 0x1C*/
    __IO uint32_t ADDR2;               /*!<ADC Channel Data Register                      offset: 0x20*/
    __IO uint32_t ADDR3;               /*!<ADC Channel Data Register                      offset: 0x24*/
    __IO uint32_t ADDR4;               /*!<ADC Channel Data Register                      offset: 0x28*/
    __IO uint32_t ADDR5;               /*!<ADC Channel Data Register                      offset: 0x2C*/
    __IO uint32_t ADDR6;               /*!<ADC Channel Data Register                      offset: 0x30*/
    __IO uint32_t ADDR7;               /*!<ADC Channel Data Register                      offset: 0x34*/
    __IO uint32_t ADDR8;               /*!<ADC Channel Data Register                      offset: 0x38*/
    __IO uint32_t ADDR9;               /*!<ADC Channel Data Register                      offset: 0x3C*/
    __IO uint32_t ADDR10;              /*!<ADC Channel Data Register                      offset: 0x40*/
    __IO uint32_t ADDR11;              /*!<ADC Channel Data Register                      offset: 0x44*/
    __IO uint32_t ADDR12;              /*!<ADC Channel Data Register                      offset: 0x48*/
    __IO uint32_t ADDR13;              /*!<ADC Channel Data Register                      offset: 0x4C*/
    __IO uint32_t ADDR14;              /*!<ADC Channel Data Register                      offset: 0x50*/
    __IO uint32_t ADDR15;              /*!<ADC Channel Data Register                      offset: 0x54*/
    __IO uint32_t ADSTA_EXT;           /*!<ADC Extended State Register                    offset: 0x58*/
    __IO uint32_t CHANY0;              /*!<ADC Any Channel Selection Register 0           offset: 0x5C*/
    __IO uint32_t CHANY1;              /*!<ADC Any Channel Selection Register 1           offset: 0x60*/
    __IO uint32_t ANY_CFG;             /*!<ADC Any Channel Configuration Register         offset: 0x64*/
    __IO uint32_t ANY_CR;              /*!<ADC Any Channel Control Register               offset: 0x68*/
    __IO uint32_t ADCFG2;              /*!<ADC Configuration Register 2                   offset: 0x6C*/
    __IO uint32_t SMPR1;               /*!<ADC Sample Configuration Register 1            offset: 0x70*/
    __IO uint32_t SMPR2;               /*!<ADC Sample Configuration Register 2            offset: 0x74*/
    __IO uint32_t SMPR3;               /*!<ADC Sample Configuration Register 3            offset: 0x78*/
    __IO uint32_t JOFR0;               /*!<ADC Injected Channel Data Offset Register      offset: 0x7C*/
    __IO uint32_t JOFR1;               /*!<ADC Injected Channel Data Offset Register      offset: 0x80*/
    __IO uint32_t JOFR2;               /*!<ADC Injected Channel Data Offset Register      offset: 0x84*/
    __IO uint32_t JOFR3;               /*!<ADC Injected Channel Data Offset Register      offset: 0x88*/
    __IO uint32_t JSQR;                /*!<ADC Injected Sequence Register                 offset: 0x8C*/
    __IO uint32_t JADDATA;             /*!<ADC Injected Data Register                     offset: 0x90*/
    __IO uint32_t RESERVED0x094[7];    /*!<                                               offset: 0x94~0xAC*/
    __IO uint32_t JDR0;                /*!<ADC Injected Channel Data Register             offset: 0xB0*/
    __IO uint32_t JDR1;                /*!<ADC Injected Channel Data Register             offset: 0xB4*/
    __IO uint32_t JDR2;                /*!<ADC Injected Channel Data Register             offset: 0xB8*/
    __IO uint32_t JDR3;                /*!<ADC Injected Channel Data Register             offset: 0xBC*/
} ADC_TypeDef;

/**
  * @brief ADC type pointer Definition
  */
#define ADC1                                      ((ADC_TypeDef *)ADC1_BASE)
#define ADC2                                      ((ADC_TypeDef *)ADC2_BASE)

/**
  * @brief ADC_ADDATA Register Bit Definition
  */
#define  ADC_ADDATA_DATA_Pos                      (0)
#define  ADC_ADDATA_DATA_Msk                      (0xFFFFU << ADC_ADDATA_DATA_Pos)      /*!<*/
#define  ADC_ADDATA_CHANNELSELL_Pos               (16)
#define  ADC_ADDATA_CHANNELSELL_Msk               (0x0FU << ADC_ADDATA_CHANNELSELL_Pos) /*!<*/
#define  ADC_ADDATA_OVERRUN_Pos                   (20)
#define  ADC_ADDATA_OVERRUN_Msk                   (0x01U << ADC_ADDATA_OVERRUN_Pos)     /*!<*/
#define  ADC_ADDATA_VALID_Pos                     (21)
#define  ADC_ADDATA_VALID_Msk                     (0x01U << ADC_ADDATA_VALID_Pos)       /*!<*/
#define  ADC_ADDATA_CHANNELSELH_Pos               (22)
#define  ADC_ADDATA_CHANNELSELH_Msk               (0x01U << ADC_ADDATA_CHANNELSELH_Pos) /*!<*/

/**
  * @brief ADC_ADCFG Register Bit Definition
  */
#define  ADC_ADCFG_ADEN_Pos                       (0)
#define  ADC_ADCFG_ADEN_Msk                       (0x01U << ADC_ADCFG_ADEN_Pos)    /*!<*/
#define  ADC_ADCFG_AWDEN_Pos                      (1)
#define  ADC_ADCFG_AWDEN_Msk                      (0x01U << ADC_ADCFG_AWDEN_Pos)   /*!<*/
#define  ADC_ADCFG_TSEN_Pos                       (2)
#define  ADC_ADCFG_TSEN_Msk                       (0x01U << ADC_ADCFG_TSEN_Pos)    /*!<*/
#define  ADC_ADCFG_VSEN_Pos                       (3)
#define  ADC_ADCFG_VSEN_Msk                       (0x01U << ADC_ADCFG_VSEN_Pos)    /*!<*/
#define  ADC_ADCFG_RSLTCTL_Pos                    (7)
#define  ADC_ADCFG_RSLTCTL_Msk                    (0x07U << ADC_ADCFG_RSLTCTL_Pos) /*!<*/
#define  ADC_ADCFG_JAWDEN_Pos                     (16)
#define  ADC_ADCFG_JAWDEN_Msk                     (0x01U << ADC_ADCFG_JAWDEN_Pos)  /*!<*/

/**
  * @brief ADC_ADCR Register Bit Definition
  */
#define  ADC_ADCR_EOSIE_Pos                       (0)
#define  ADC_ADCR_EOSIE_Msk                       (0x01U << ADC_ADCR_EOSIE_Pos)    /*!<*/
#define  ADC_ADCR_AWDIE_Pos                       (1)
#define  ADC_ADCR_AWDIE_Msk                       (0x01U << ADC_ADCR_AWDIE_Pos)    /*!<*/
#define  ADC_ADCR_TRGEN_Pos                       (2)
#define  ADC_ADCR_TRGEN_Msk                       (0x01U << ADC_ADCR_TRGEN_Pos)    /*!<*/
#define  ADC_ADCR_DMAEN_Pos                       (3)
#define  ADC_ADCR_DMAEN_Msk                       (0x01U << ADC_ADCR_DMAEN_Pos)    /*!<*/
#define  ADC_ADCR_TRGSELL_Pos                     (4)
#define  ADC_ADCR_TRGSELL_Msk                     (0x07U << ADC_ADCR_TRGSELL_Pos)  /*!<*/
#define  ADC_ADCR_ADST_Pos                        (8)
#define  ADC_ADCR_ADST_Msk                        (0x01U << ADC_ADCR_ADST_Pos)     /*!<*/
#define  ADC_ADCR_ADMD_Pos                        (9)
#define  ADC_ADCR_ADMD_Msk                        (0x03U << ADC_ADCR_ADMD_Pos)     /*!<*/
#define  ADC_ADCR_ALIGN_Pos                       (11)
#define  ADC_ADCR_ALIGN_Msk                       (0x01U << ADC_ADCR_ALIGN_Pos)    /*!<*/
#define  ADC_ADCR_CMPCHL_Pos                      (12)
#define  ADC_ADCR_CMPCHL_Msk                      (0x0FU << ADC_ADCR_CMPCHL_Pos)   /*!<*/
#define  ADC_ADCR_SCANDIR_Pos                     (16)
#define  ADC_ADCR_SCANDIR_Msk                     (0x01U << ADC_ADCR_SCANDIR_Pos)  /*!<*/
#define  ADC_ADCR_TRGSELH_Pos                     (17)
#define  ADC_ADCR_TRGSELH_Msk                     (0x03U << ADC_ADCR_TRGSELH_Pos)  /*!<*/
#define  ADC_ADCR_TRGSHIFT_Pos                    (19)
#define  ADC_ADCR_TRGSHIFT_Msk                    (0x07U << ADC_ADCR_TRGSHIFT_Pos) /*!<*/
#define  ADC_ADCR_TRG_EDGE_Pos                    (24)
#define  ADC_ADCR_TRG_EDGE_Msk                    (0x03U << ADC_ADCR_TRG_EDGE_Pos) /*!<*/
#define  ADC_ADCR_EOSMPIE_Pos                     (26)
#define  ADC_ADCR_EOSMPIE_Msk                     (0x01U << ADC_ADCR_EOSMPIE_Pos)  /*!<*/
#define  ADC_ADCR_EOCIE_Pos                       (27)
#define  ADC_ADCR_EOCIE_Msk                       (0x01U << ADC_ADCR_EOCIE_Pos)    /*!<*/
#define  ADC_ADCR_CMPCHH_Pos                      (28)
#define  ADC_ADCR_CMPCHH_Msk                      (0x01U << ADC_ADCR_CMPCHH_Pos)   /*!<*/

/**
  * @brief ADC_ADCHS Register Bit Definition
  */
#define  ADC_ADCHS_CHEN0_Pos                      (0)
#define  ADC_ADCHS_CHEN0_Msk                      (0x01U << ADC_ADCHS_CHEN0_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN1_Pos                      (1)
#define  ADC_ADCHS_CHEN1_Msk                      (0x01U << ADC_ADCHS_CHEN1_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN2_Pos                      (2)
#define  ADC_ADCHS_CHEN2_Msk                      (0x01U << ADC_ADCHS_CHEN2_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN3_Pos                      (3)
#define  ADC_ADCHS_CHEN3_Msk                      (0x01U << ADC_ADCHS_CHEN3_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN4_Pos                      (4)
#define  ADC_ADCHS_CHEN4_Msk                      (0x01U << ADC_ADCHS_CHEN4_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN5_Pos                      (5)
#define  ADC_ADCHS_CHEN5_Msk                      (0x01U << ADC_ADCHS_CHEN5_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN6_Pos                      (6)
#define  ADC_ADCHS_CHEN6_Msk                      (0x01U << ADC_ADCHS_CHEN6_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN7_Pos                      (7)
#define  ADC_ADCHS_CHEN7_Msk                      (0x01U << ADC_ADCHS_CHEN7_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN8_Pos                      (8)
#define  ADC_ADCHS_CHEN8_Msk                      (0x01U << ADC_ADCHS_CHEN8_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN9_Pos                      (9)
#define  ADC_ADCHS_CHEN9_Msk                      (0x01U << ADC_ADCHS_CHEN9_Pos)  /*!<*/
#define  ADC_ADCHS_CHEN10_Pos                     (10)
#define  ADC_ADCHS_CHEN10_Msk                     (0x01U << ADC_ADCHS_CHEN10_Pos) /*!<*/
#define  ADC_ADCHS_CHEN11_Pos                     (11)
#define  ADC_ADCHS_CHEN11_Msk                     (0x01U << ADC_ADCHS_CHEN11_Pos) /*!<*/
#define  ADC_ADCHS_CHEN12_Pos                     (12)
#define  ADC_ADCHS_CHEN12_Msk                     (0x01U << ADC_ADCHS_CHEN12_Pos) /*!<*/
#define  ADC_ADCHS_CHEN13_Pos                     (13)
#define  ADC_ADCHS_CHEN13_Msk                     (0x01U << ADC_ADCHS_CHEN13_Pos) /*!<*/
#define  ADC_ADCHS_CHEN14_Pos                     (14)
#define  ADC_ADCHS_CHEN14_Msk                     (0x01U << ADC_ADCHS_CHEN14_Pos) /*!<*/
#define  ADC_ADCHS_CHEN15_Pos                     (15)
#define  ADC_ADCHS_CHEN15_Msk                     (0x01U << ADC_ADCHS_CHEN15_Pos) /*!<*/

/**
  * @brief ADC_ADCMPR Register Bit Definition
  */
#define  ADC_ADCMPR_CMPLDATA_Pos                  (0)
#define  ADC_ADCMPR_CMPLDATA_Msk                  (0x0FFFU << ADC_ADCMPR_CMPLDATA_Pos) /*!<*/
#define  ADC_ADCMPR_CMPHDATA_Pos                  (16)
#define  ADC_ADCMPR_CMPHDATA_Msk                  (0x0FFFU << ADC_ADCMPR_CMPHDATA_Pos) /*!<*/

/**
  * @brief ADC_ADSTA Register Bit Definition
  */
#define  ADC_ADSTA_EOSIF_Pos                      (0)
#define  ADC_ADSTA_EOSIF_Msk                      (0x01U << ADC_ADSTA_EOSIF_Pos)     /*!<*/
#define  ADC_ADSTA_AWDIF_Pos                      (1)
#define  ADC_ADSTA_AWDIF_Msk                      (0x01U << ADC_ADSTA_AWDIF_Pos)     /*!<*/
#define  ADC_ADSTA_BUSY_Pos                       (2)
#define  ADC_ADSTA_BUSY_Msk                       (0x01U << ADC_ADSTA_BUSY_Pos)      /*!<*/
#define  ADC_ADSTA_CHANNELH_Pos                   (3)
#define  ADC_ADSTA_CHANNELH_Msk                   (0x01U << ADC_ADSTA_CHANNELH_Pos)  /*!<*/
#define  ADC_ADSTA_CHANNELL_Pos                   (4)
#define  ADC_ADSTA_CHANNELL_Msk                   (0x0FU << ADC_ADSTA_CHANNELL_Pos)  /*!<*/
#define  ADC_ADSTA_VALID_Pos                      (8)
#define  ADC_ADSTA_VALID_Msk                      (0x0FFFU << ADC_ADSTA_VALID_Pos)   /*!<*/
#define  ADC_ADSTA_OVERRUN_Pos                    (20)
#define  ADC_ADSTA_OVERRUN_Msk                    (0x0FFFU << ADC_ADSTA_OVERRUN_Pos) /*!<*/

/**
  * @brief ADC_ADDR Register Bit Definition
  */
#define  ADC_ADDR_DATA_Pos                        (0)
#define  ADC_ADDR_DATA_Msk                        (0xFFFFU << ADC_ADDR_DATA_Pos)  /*!<*/
#define  ADC_ADDR_OVERRUN_Pos                     (20)
#define  ADC_ADDR_OVERRUN_Msk                     (0x01U << ADC_ADDR_OVERRUN_Pos) /*!<*/
#define  ADC_ADDR_VALID_Pos                       (21)
#define  ADC_ADDR_VALID_Msk                       (0x01U << ADC_ADDR_VALID_Pos)   /*!<*/

/**
  * @brief ADC_ADSTA_EXT Register Bit Definition
  */
#define  ADC_ADSTA_EXT_VALID_Pos                  (0)
#define  ADC_ADSTA_EXT_VALID_Msk                  (0x0FU << ADC_ADSTA_EXT_VALID_Pos)    /*!<*/
#define  ADC_ADSTA_EXT_OVERRUN_Pos                (4)
#define  ADC_ADSTA_EXT_OVERRUN_Msk                (0x0FU << ADC_ADSTA_EXT_OVERRUN_Pos)  /*!<*/
#define  ADC_ADSTA_EXT_EOSMPIF_Pos                (16)
#define  ADC_ADSTA_EXT_EOSMPIF_Msk                (0x01U << ADC_ADSTA_EXT_EOSMPIF_Pos)  /*!<*/
#define  ADC_ADSTA_EXT_EOCIF_Pos                  (17)
#define  ADC_ADSTA_EXT_EOCIF_Msk                  (0x01U << ADC_ADSTA_EXT_EOCIF_Pos)    /*!<*/
#define  ADC_ADSTA_EXT_JEOSMPIF_Pos               (18)
#define  ADC_ADSTA_EXT_JEOSMPIF_Msk               (0x01U << ADC_ADSTA_EXT_JEOSMPIF_Pos) /*!<*/
#define  ADC_ADSTA_EXT_JEOCIF_Pos                 (19)
#define  ADC_ADSTA_EXT_JEOCIF_Msk                 (0x01U << ADC_ADSTA_EXT_JEOCIF_Pos)   /*!<*/
#define  ADC_ADSTA_EXT_JEOSIF_Pos                 (20)
#define  ADC_ADSTA_EXT_JEOSIF_Msk                 (0x01U << ADC_ADSTA_EXT_JEOSIF_Pos)   /*!<*/
#define  ADC_ADSTA_EXT_JBUSY_Pos                  (21)
#define  ADC_ADSTA_EXT_JBUSY_Msk                  (0x01U << ADC_ADSTA_EXT_JBUSY_Pos)    /*!<*/
#define  ADC_ADSTA_EXT_EOCALIF_Pos                (24)
#define  ADC_ADSTA_EXT_EOCALIF_Msk                (0x01U << ADC_ADSTA_EXT_EOCALIF_Pos)  /*!<*/
#define  ADC_ADSTA_EXT_CALBUSY_Pos                (25)
#define  ADC_ADSTA_EXT_CALBUSY_Msk                (0x01U << ADC_ADSTA_EXT_CALBUSY_Pos)  /*!<*/
#define  ADC_ADSTA_EXT_FREOCIF_Pos                (26)
#define  ADC_ADSTA_EXT_FREOCIF_Msk                (0x01U << ADC_ADSTA_EXT_FREOCIF_Pos)  /*!<*/

/**
  * @brief ADC_CHANY0 Register Bit Definition
  */
#define  ADC_CHANY0_CHANY_SELL0_Pos               (0)
#define  ADC_CHANY0_CHANY_SELL0_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL0_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL1_Pos               (4)
#define  ADC_CHANY0_CHANY_SELL1_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL1_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL2_Pos               (8)
#define  ADC_CHANY0_CHANY_SELL2_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL2_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL3_Pos               (12)
#define  ADC_CHANY0_CHANY_SELL3_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL3_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL4_Pos               (16)
#define  ADC_CHANY0_CHANY_SELL4_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL4_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL5_Pos               (20)
#define  ADC_CHANY0_CHANY_SELL5_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL5_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL6_Pos               (24)
#define  ADC_CHANY0_CHANY_SELL6_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL6_Pos) /*!<*/
#define  ADC_CHANY0_CHANY_SELL7_Pos               (28)
#define  ADC_CHANY0_CHANY_SELL7_Msk               (0x0FU << ADC_CHANY0_CHANY_SELL7_Pos) /*!<*/

/**
  * @brief ADC_CHANY1 Register Bit Definition
  */
#define  ADC_CHANY1_CHANY_SELL8_Pos               (0)
#define  ADC_CHANY1_CHANY_SELL8_Msk               (0x0FU << ADC_CHANY1_CHANY_SELL8_Pos)  /*!<*/
#define  ADC_CHANY1_CHANY_SELL9_Pos               (4)
#define  ADC_CHANY1_CHANY_SELL9_Msk               (0x0FU << ADC_CHANY1_CHANY_SELL9_Pos)  /*!<*/
#define  ADC_CHANY1_CHANY_SELL10_Pos              (8)
#define  ADC_CHANY1_CHANY_SELL10_Msk              (0x0FU << ADC_CHANY1_CHANY_SELL10_Pos) /*!<*/
#define  ADC_CHANY1_CHANY_SELL11_Pos              (12)
#define  ADC_CHANY1_CHANY_SELL11_Msk              (0x0FU << ADC_CHANY1_CHANY_SELL11_Pos) /*!<*/
#define  ADC_CHANY1_CHANY_SELL12_Pos              (16)
#define  ADC_CHANY1_CHANY_SELL12_Msk              (0x0FU << ADC_CHANY1_CHANY_SELL12_Pos) /*!<*/
#define  ADC_CHANY1_CHANY_SELL13_Pos              (20)
#define  ADC_CHANY1_CHANY_SELL13_Msk              (0x0FU << ADC_CHANY1_CHANY_SELL13_Pos) /*!<*/
#define  ADC_CHANY1_CHANY_SELL14_Pos              (24)
#define  ADC_CHANY1_CHANY_SELL14_Msk              (0x0FU << ADC_CHANY1_CHANY_SELL14_Pos) /*!<*/
#define  ADC_CHANY1_CHANY_SELL15_Pos              (28)
#define  ADC_CHANY1_CHANY_SELL15_Msk              (0x0FU << ADC_CHANY1_CHANY_SELL15_Pos) /*!<*/

/**
  * @brief ADC_ANY_CFG Register Bit Definition
  */
#define  ADC_ANY_CFG_CHANY_NUM_Pos                (0)
#define  ADC_ANY_CFG_CHANY_NUM_Msk                (0x0FU << ADC_ANY_CFG_CHANY_NUM_Pos)    /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH0_Pos              (8)
#define  ADC_ANY_CFG_CHANY_SELH0_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH0_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH1_Pos              (9)
#define  ADC_ANY_CFG_CHANY_SELH1_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH1_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH2_Pos              (10)
#define  ADC_ANY_CFG_CHANY_SELH2_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH2_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH3_Pos              (11)
#define  ADC_ANY_CFG_CHANY_SELH3_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH3_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH4_Pos              (12)
#define  ADC_ANY_CFG_CHANY_SELH4_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH4_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH5_Pos              (13)
#define  ADC_ANY_CFG_CHANY_SELH5_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH5_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH6_Pos              (14)
#define  ADC_ANY_CFG_CHANY_SELH6_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH6_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH7_Pos              (15)
#define  ADC_ANY_CFG_CHANY_SELH7_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH7_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH8_Pos              (16)
#define  ADC_ANY_CFG_CHANY_SELH8_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH8_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH9_Pos              (17)
#define  ADC_ANY_CFG_CHANY_SELH9_Msk              (0x01U << ADC_ANY_CFG_CHANY_SELH9_Pos)  /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH10_Pos             (18)
#define  ADC_ANY_CFG_CHANY_SELH10_Msk             (0x01U << ADC_ANY_CFG_CHANY_SELH10_Pos) /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH11_Pos             (19)
#define  ADC_ANY_CFG_CHANY_SELH11_Msk             (0x01U << ADC_ANY_CFG_CHANY_SELH11_Pos) /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH12_Pos             (20)
#define  ADC_ANY_CFG_CHANY_SELH12_Msk             (0x01U << ADC_ANY_CFG_CHANY_SELH12_Pos) /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH13_Pos             (21)
#define  ADC_ANY_CFG_CHANY_SELH13_Msk             (0x01U << ADC_ANY_CFG_CHANY_SELH13_Pos) /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH14_Pos             (22)
#define  ADC_ANY_CFG_CHANY_SELH14_Msk             (0x01U << ADC_ANY_CFG_CHANY_SELH14_Pos) /*!<*/
#define  ADC_ANY_CFG_CHANY_SELH15_Pos             (23)
#define  ADC_ANY_CFG_CHANY_SELH15_Msk             (0x01U << ADC_ANY_CFG_CHANY_SELH15_Pos) /*!<*/

/**
  * @brief ADC_ANY_CR Register Bit Definition
  */
#define  ADC_ANY_CR_CHANY_MDEN_Pos                (0)
#define  ADC_ANY_CR_CHANY_MDEN_Msk                (0x01U << ADC_ANY_CR_CHANY_MDEN_Pos) /*!<*/
#define  ADC_ANY_CR_JCEN_Pos                      (1)
#define  ADC_ANY_CR_JCEN_Msk                      (0x01U << ADC_ANY_CR_JCEN_Pos)       /*!<*/
#define  ADC_ANY_CR_JEOSMPIE_Pos                  (2)
#define  ADC_ANY_CR_JEOSMPIE_Msk                  (0x01U << ADC_ANY_CR_JEOSMPIE_Pos)   /*!<*/
#define  ADC_ANY_CR_JEOCIE_Pos                    (3)
#define  ADC_ANY_CR_JEOCIE_Msk                    (0x01U << ADC_ANY_CR_JEOCIE_Pos)     /*!<*/
#define  ADC_ANY_CR_JEOSIE_Pos                    (4)
#define  ADC_ANY_CR_JEOSIE_Msk                    (0x01U << ADC_ANY_CR_JEOSIE_Pos)     /*!<*/
#define  ADC_ANY_CR_JAUTO_Pos                     (5)
#define  ADC_ANY_CR_JAUTO_Msk                     (0x01U << ADC_ANY_CR_JAUTO_Pos)      /*!<*/
#define  ADC_ANY_CR_JADST_Pos                     (6)
#define  ADC_ANY_CR_JADST_Msk                     (0x01U << ADC_ANY_CR_JADST_Pos)      /*!<*/
#define  ADC_ANY_CR_JTRGEN_Pos                    (7)
#define  ADC_ANY_CR_JTRGEN_Msk                    (0x01U << ADC_ANY_CR_JTRGEN_Pos)     /*!<*/
#define  ADC_ANY_CR_JTRGSEL_Pos                   (8)
#define  ADC_ANY_CR_JTRGSEL_Msk                   (0x1FU << ADC_ANY_CR_JTRGSEL_Pos)    /*!<*/
#define  ADC_ANY_CR_JTRGSHIFT_Pos                 (13)
#define  ADC_ANY_CR_JTRGSHIFT_Msk                 (0x07U << ADC_ANY_CR_JTRGSHIFT_Pos)  /*!<*/
#define  ADC_ANY_CR_JTRG_EDGE_Pos                 (16)
#define  ADC_ANY_CR_JTRG_EDGE_Msk                 (0x03U << ADC_ANY_CR_JTRG_EDGE_Pos)  /*!<*/
#define  ADC_ANY_CR_ADCAL_Pos                     (20)
#define  ADC_ANY_CR_ADCAL_Msk                     (0x01U << ADC_ANY_CR_ADCAL_Pos)      /*!<*/
#define  ADC_ANY_CR_EOCALIE_Pos                   (21)
#define  ADC_ANY_CR_EOCALIE_Msk                   (0x01U << ADC_ANY_CR_EOCALIE_Pos)    /*!<*/

/**
  * @brief ADC_ADCFG2 Register Bit Definition
  */
#define  ADC_ADCFG2_ADCCR_Pos                     (1)
#define  ADC_ADCFG2_ADCCR_Msk                     (0x01U << ADC_ADCFG2_ADCCR_Pos)   /*!<*/
#define  ADC_ADCFG2_ADCSREF_Pos                   (2)
#define  ADC_ADCFG2_ADCSREF_Msk                   (0x01U << ADC_ADCFG2_ADCSREF_Pos) /*!<*/
#define  ADC_ADCFG2_DC_Pos                        (4)
#define  ADC_ADCFG2_DC_Msk                        (0x1FU << ADC_ADCFG2_DC_Pos)      /*!<*/
#define  ADC_ADCFG2_PSDC_Pos                      (10)
#define  ADC_ADCFG2_PSDC_Msk                      (0x1FU << ADC_ADCFG2_PSDC_Pos)    /*!<*/
#define  ADC_ADCFG2_ROVSE_Pos                     (16)
#define  ADC_ADCFG2_ROVSE_Msk                     (0x01U << ADC_ADCFG2_ROVSE_Pos)   /*!<*/
#define  ADC_ADCFG2_JOVSE_Pos                     (17)
#define  ADC_ADCFG2_JOVSE_Msk                     (0x01U << ADC_ADCFG2_JOVSE_Pos)   /*!<*/
#define  ADC_ADCFG2_OVSR_Pos                      (18)
#define  ADC_ADCFG2_OVSR_Msk                      (0x07U << ADC_ADCFG2_OVSR_Pos)    /*!<*/
#define  ADC_ADCFG2_OVSS_Pos                      (21)
#define  ADC_ADCFG2_OVSS_Msk                      (0x0FU << ADC_ADCFG2_OVSS_Pos)    /*!<*/
#define  ADC_ADCFG2_TROVS_Pos                     (25)
#define  ADC_ADCFG2_TROVS_Msk                     (0x01U << ADC_ADCFG2_TROVS_Pos)   /*!<*/

/**
  * @brief ADC_SMPR1 Register Bit Definition
  */
#define  ADC_SMPR1_SAMP0_Pos                      (0)
#define  ADC_SMPR1_SAMP0_Msk                      (0x0FU << ADC_SMPR1_SAMP0_Pos) /*!<*/
#define  ADC_SMPR1_SAMP1_Pos                      (4)
#define  ADC_SMPR1_SAMP1_Msk                      (0x0FU << ADC_SMPR1_SAMP1_Pos) /*!<*/
#define  ADC_SMPR1_SAMP2_Pos                      (8)
#define  ADC_SMPR1_SAMP2_Msk                      (0x0FU << ADC_SMPR1_SAMP2_Pos) /*!<*/
#define  ADC_SMPR1_SAMP3_Pos                      (12)
#define  ADC_SMPR1_SAMP3_Msk                      (0x0FU << ADC_SMPR1_SAMP3_Pos) /*!<*/
#define  ADC_SMPR1_SAMP4_Pos                      (16)
#define  ADC_SMPR1_SAMP4_Msk                      (0x0FU << ADC_SMPR1_SAMP4_Pos) /*!<*/
#define  ADC_SMPR1_SAMP5_Pos                      (20)
#define  ADC_SMPR1_SAMP5_Msk                      (0x0FU << ADC_SMPR1_SAMP5_Pos) /*!<*/
#define  ADC_SMPR1_SAMP6_Pos                      (24)
#define  ADC_SMPR1_SAMP6_Msk                      (0x0FU << ADC_SMPR1_SAMP6_Pos) /*!<*/
#define  ADC_SMPR1_SAMP7_Pos                      (28)
#define  ADC_SMPR1_SAMP7_Msk                      (0x0FU << ADC_SMPR1_SAMP7_Pos) /*!<*/

/**
  * @brief ADC_SMPR2 Register Bit Definition
  */
#define  ADC_SMPR2_SAMP8_Pos                      (0)
#define  ADC_SMPR2_SAMP8_Msk                      (0x0FU << ADC_SMPR2_SAMP8_Pos)  /*!<*/
#define  ADC_SMPR2_SAMP9_Pos                      (4)
#define  ADC_SMPR2_SAMP9_Msk                      (0x0FU << ADC_SMPR2_SAMP9_Pos)  /*!<*/
#define  ADC_SMPR2_SAMP10_Pos                     (8)
#define  ADC_SMPR2_SAMP10_Msk                     (0x0FU << ADC_SMPR2_SAMP10_Pos) /*!<*/
#define  ADC_SMPR2_SAMP11_Pos                     (12)
#define  ADC_SMPR2_SAMP11_Msk                     (0x0FU << ADC_SMPR2_SAMP11_Pos) /*!<*/
#define  ADC_SMPR2_SAMP12_Pos                     (16)
#define  ADC_SMPR2_SAMP12_Msk                     (0x0FU << ADC_SMPR2_SAMP12_Pos) /*!<*/
#define  ADC_SMPR2_SAMP13_Pos                     (20)
#define  ADC_SMPR2_SAMP13_Msk                     (0x0FU << ADC_SMPR2_SAMP13_Pos) /*!<*/
#define  ADC_SMPR2_SAMP14_Pos                     (24)
#define  ADC_SMPR2_SAMP14_Msk                     (0x0FU << ADC_SMPR2_SAMP14_Pos) /*!<*/
#define  ADC_SMPR2_SAMP15_Pos                     (28)
#define  ADC_SMPR2_SAMP15_Msk                     (0x0FU << ADC_SMPR2_SAMP15_Pos) /*!<*/

/**
  * @brief ADC_SMPR3 Register Bit Definition
  */
#define  ADC_SMPR3_SAMP16_Pos                     (0)
#define  ADC_SMPR3_SAMP16_Msk                     (0x0FU << ADC_SMPR3_SAMP16_Pos) /*!<*/
#define  ADC_SMPR3_SAMP17_Pos                     (4)
#define  ADC_SMPR3_SAMP17_Msk                     (0x0FU << ADC_SMPR3_SAMP17_Pos) /*!<*/
#define  ADC_SMPR3_SAMP18_Pos                     (8)
#define  ADC_SMPR3_SAMP18_Msk                     (0x0FU << ADC_SMPR3_SAMP18_Pos) /*!<*/

/**
  * @brief ADC_JOFR Register Bit Definition
  */
#define  ADC_JOFR_JOFFSET_Pos                     (0)
#define  ADC_JOFR_JOFFSET_Msk                     (0x0FFFU << ADC_JOFR_JOFFSET_Pos) /*!<*/

/**
  * @brief ADC_JSQR Register Bit Definition
  */
#define  ADC_JSQR_JSQ0_Pos                        (0)
#define  ADC_JSQR_JSQ0_Msk                        (0x1FU << ADC_JSQR_JSQ0_Pos) /*!<*/
#define  ADC_JSQR_JSQ1_Pos                        (5)
#define  ADC_JSQR_JSQ1_Msk                        (0x1FU << ADC_JSQR_JSQ1_Pos) /*!<*/
#define  ADC_JSQR_JSQ2_Pos                        (10)
#define  ADC_JSQR_JSQ2_Msk                        (0x1FU << ADC_JSQR_JSQ2_Pos) /*!<*/
#define  ADC_JSQR_JSQ3_Pos                        (15)
#define  ADC_JSQR_JSQ3_Msk                        (0x1FU << ADC_JSQR_JSQ3_Pos) /*!<*/
#define  ADC_JSQR_JNUM_Pos                        (20)
#define  ADC_JSQR_JNUM_Msk                        (0x03U << ADC_JSQR_JNUM_Pos) /*!<*/

/**
  * @brief ADC_JADDATA Register Bit Definition
  */
#define  ADC_JADDATA_JDATA_Pos                    (0)
#define  ADC_JADDATA_JDATA_Msk                    (0xFFFFU << ADC_JADDATA_JDATA_Pos)     /*!<*/
#define  ADC_JADDATA_JCHANNELSEL_Pos              (16)
#define  ADC_JADDATA_JCHANNELSEL_Msk              (0x1FU << ADC_JADDATA_JCHANNELSEL_Pos) /*!<*/
#define  ADC_JADDATA_JOVERRUN_Pos                 (21)
#define  ADC_JADDATA_JOVERRUN_Msk                 (0x01U << ADC_JADDATA_JOVERRUN_Pos)    /*!<*/
#define  ADC_JADDATA_JVALID_Pos                   (22)
#define  ADC_JADDATA_JVALID_Msk                   (0x01U << ADC_JADDATA_JVALID_Pos)      /*!<*/

/**
  * @brief ADC_JDR Register Bit Definition
  */
#define  ADC_JDR_JDATA_Pos                        (0)
#define  ADC_JDR_JDATA_Msk                        (0xFFFFU << ADC_JDR_JDATA_Pos)  /*!<*/
#define  ADC_JDR_JOVERRUN_Pos                     (21)
#define  ADC_JDR_JOVERRUN_Msk                     (0x01U << ADC_JDR_JOVERRUN_Pos) /*!<*/
#define  ADC_JDR_JVALID_Pos                       (22)
#define  ADC_JDR_JVALID_Msk                       (0x01U << ADC_JDR_JVALID_Pos)   /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_bkp.h inlined. */
/***********************************************************************************************************************
    @file     reg_bkp.h
    @author   VV TEAM
    @brief    This flie contains all the BKP's register and its field definition.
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

#ifndef __REG_BKP_H
#define __REG_BKP_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief BKP Base Address Definition
  */
#define  BKP_BASE                                  0x40002840 /*!<Base Address: 0x40002840*/

/**
  * @brief BKP Register Structure Definition
  */
typedef struct
{
    __IO uint32_t RTCCR;               /*!<BKP RTC clock calibration register             offset: 0x00*/
    __IO uint32_t CR;                  /*!<BKP Backup control register                    offset: 0x04*/
    __IO uint32_t CSR;                 /*!<BKP Backup control status register             offset: 0x08*/
    __IO uint32_t RESERVED0x00C[1];    /*!<                                               offset: 0xc*/
    __IO uint32_t DR0;                 /*!<BKP Backup data register n                     offset: 0x10*/
    __IO uint32_t DR1;                 /*!<BKP Backup data register n                     offset: 0x14*/
    __IO uint32_t DR2;                 /*!<BKP Backup data register n                     offset: 0x18*/
    __IO uint32_t DR3;                 /*!<BKP Backup data register n                     offset: 0x1C*/
    __IO uint32_t DR4;                 /*!<BKP Backup data register n                     offset: 0x20*/
    __IO uint32_t DR5;                 /*!<BKP Backup data register n                     offset: 0x24*/
    __IO uint32_t DR6;                 /*!<BKP Backup data register n                     offset: 0x28*/
    __IO uint32_t DR7;                 /*!<BKP Backup data register n                     offset: 0x2C*/
    __IO uint32_t DR8;                 /*!<BKP Backup data register n                     offset: 0x30*/
    __IO uint32_t DR9;                 /*!<BKP Backup data register n                     offset: 0x34*/
    __IO uint32_t DR10;                /*!<BKP Backup data register n                     offset: 0x38*/
    __IO uint32_t DR11;                /*!<BKP Backup data register n                     offset: 0x3C*/
    __IO uint32_t DR12;                /*!<BKP Backup data register n                     offset: 0x40*/
    __IO uint32_t DR13;                /*!<BKP Backup data register n                     offset: 0x44*/
    __IO uint32_t DR14;                /*!<BKP Backup data register n                     offset: 0x48*/
    __IO uint32_t DR15;                /*!<BKP Backup data register n                     offset: 0x4C*/
    __IO uint32_t DR16;                /*!<BKP Backup data register n                     offset: 0x50*/
    __IO uint32_t DR17;                /*!<BKP Backup data register n                     offset: 0x54*/
    __IO uint32_t DR18;                /*!<BKP Backup data register n                     offset: 0x58*/
    __IO uint32_t DR19;                /*!<BKP Backup data register n                     offset: 0x5C*/
} BKP_TypeDef;

/**
  * @brief BKP type pointer Definition
  */
#define BKP                                       ((BKP_TypeDef *)BKP_BASE)

/**
  * @brief BKP_RTCCR Register Bit Definition
  */
#define  BKP_RTCCR_CAL_Pos                        (0)
#define  BKP_RTCCR_CAL_Msk                        (0x7FU << BKP_RTCCR_CAL_Pos)  /*!<*/
#define  BKP_RTCCR_CCO_Pos                        (7)
#define  BKP_RTCCR_CCO_Msk                        (0x01U << BKP_RTCCR_CCO_Pos)  /*!<*/
#define  BKP_RTCCR_ASOE_Pos                       (8)
#define  BKP_RTCCR_ASOE_Msk                       (0x01U << BKP_RTCCR_ASOE_Pos) /*!<*/
#define  BKP_RTCCR_ASOS_Pos                       (9)
#define  BKP_RTCCR_ASOS_Msk                       (0x01U << BKP_RTCCR_ASOS_Pos) /*!<*/

/**
  * @brief BKP_CR Register Bit Definition
  */
#define  BKP_CR_TPE_Pos                           (0)
#define  BKP_CR_TPE_Msk                           (0x01U << BKP_CR_TPE_Pos)  /*!<*/
#define  BKP_CR_TPAL_Pos                          (1)
#define  BKP_CR_TPAL_Msk                          (0x01U << BKP_CR_TPAL_Pos) /*!<*/

/**
  * @brief BKP_CSR Register Bit Definition
  */
#define  BKP_CSR_CTE_Pos                          (0)
#define  BKP_CSR_CTE_Msk                          (0x01U << BKP_CSR_CTE_Pos)  /*!<*/
#define  BKP_CSR_CTI_Pos                          (1)
#define  BKP_CSR_CTI_Msk                          (0x01U << BKP_CSR_CTI_Pos)  /*!<*/
#define  BKP_CSR_TPIE_Pos                         (2)
#define  BKP_CSR_TPIE_Msk                         (0x01U << BKP_CSR_TPIE_Pos) /*!<*/
#define  BKP_CSR_TEF_Pos                          (8)
#define  BKP_CSR_TEF_Msk                          (0x01U << BKP_CSR_TEF_Pos)  /*!<*/
#define  BKP_CSR_TIF_Pos                          (9)
#define  BKP_CSR_TIF_Msk                          (0x01U << BKP_CSR_TIF_Pos)  /*!<*/

/**
  * @brief BKP_DR Register Bit Definition
  */
#define  BKP_DR_BKP_Pos                           (0)
#define  BKP_DR_BKP_Msk                           (0xFFFFU << BKP_DR_BKP_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_comp.h inlined. */
/***********************************************************************************************************************
    @file     reg_comp.h
    @author   VV TEAM
    @brief    This flie contains all the COMP's register and its field definition.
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

#ifndef __REG_COMP_H
#define __REG_COMP_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief COMP Base Address Definition
  */
#define  COMP_BASE                                 0x40014000 /*!<Base Address: 0x40014000*/

/**
  * @brief COMP Register Structure Definition
  */

typedef struct
{
    __IO uint32_t RESERVED0x00[3];    /*!<                                               offset: 0x00~0x08*/
    __IO uint32_t COMP1CSR;           /*!<COMP1 control status register                  offset: 0x0C*/
    __IO uint32_t COMP2CSR;           /*!<COMP2 control status register                  offset: 0x10*/
    __IO uint32_t RESERVED0x14[1];    /*!<                                               offset: 0x14*/
    __IO uint32_t CRV;                /*!<COMP CRV Register                              offset: 0x18*/
    __IO uint32_t COMP1POLL;          /*!<COMP1 polling register                         offset: 0x1C*/
    __IO uint32_t COMP2POLL;          /*!<COMP2 polling register                         offset: 0x20*/
    __IO uint32_t COMP3POLL;          /*!<COMP3 polling register                         offset: 0x24*/
    __IO uint32_t RESERVED0x28[2];    /*!<                                               offset: 0x28~0x2C*/
    __IO uint32_t COMP3CSR;           /*!<COMP3 control status register                  offset: 0x30*/
} COMP_TypeDef;

/**
  * @brief COMP type pointer Definition
  */
#define COMP                          ((COMP_TypeDef *)COMP_BASE)

/**
  * @brief COMP_CSR Register Bit Definition
  */
#define  COMP_CSR_EN_Pos                          (0)
#define  COMP_CSR_EN_Msk                          (0x01U << COMP_CSR_EN_Pos)          /*!<*/
#define  COMP_CSR_MODE_Pos                        (2)
#define  COMP_CSR_MODE_Msk                        (0x03U << COMP_CSR_MODE_Pos)        /*!<*/
#define  COMP_CSR_INM_SEL_Pos                     (4)
#define  COMP_CSR_INM_SEL_Msk                     (0x07U << COMP_CSR_INM_SEL_Pos)     /*!<*/
#define  COMP_CSR_INP_SEL_Pos                     (7)
#define  COMP_CSR_INP_SEL_Msk                     (0x03U << COMP_CSR_INP_SEL_Pos)     /*!<*/
#define  COMP_CSR_OUT_SEL_Pos                     (10)
#define  COMP_CSR_OUT_SEL_Msk                     (0x0FU << COMP_CSR_OUT_SEL_Pos)     /*!<*/
#define  COMP_CSR_POL_Pos                         (15)
#define  COMP_CSR_POL_Msk                         (0x01U << COMP_CSR_POL_Pos)         /*!<*/
#define  COMP_CSR_HYST_Pos                        (16)
#define  COMP_CSR_HYST_Msk                        (0x03U << COMP_CSR_HYST_Pos)        /*!<*/
#define  COMP_CSR_OFLT_Pos                        (18)
#define  COMP_CSR_OFLT_Msk                        (0x07U << COMP_CSR_OFLT_Pos)        /*!<*/
#define  COMP_CSR_WE_Pos                          (28)
#define  COMP_CSR_WE_Msk                          (0x01U << COMP_CSR_WE_Pos)          /*!<*/
#define  COMP_CSR_OUT_ANA_SEL_Pos                 (29)
#define  COMP_CSR_OUT_ANA_SEL_Msk                 (0x01U << COMP_CSR_OUT_ANA_SEL_Pos) /*!<*/
#define  COMP_CSR_OUT_Pos                         (30)
#define  COMP_CSR_OUT_Msk                         (0x01U << COMP_CSR_OUT_Pos)         /*!<*/
#define  COMP_CSR_LOCK_Pos                        (31)
#define  COMP_CSR_LOCK_Msk                        (0x01U << COMP_CSR_LOCK_Pos)        /*!<*/

/**
  * @brief COMP_CRV Register Bit Definition
  */
#define  COMP_CRV_CRV_SEL_Pos                     (0)
#define  COMP_CRV_CRV_SEL_Msk                     (0x0FU << COMP_CRV_CRV_SEL_Pos) /*!<*/
#define  COMP_CRV_CRV_EN_Pos                      (4)
#define  COMP_CRV_CRV_EN_Msk                      (0x01U << COMP_CRV_CRV_EN_Pos)  /*!<*/
#define  COMP_CRV_CRV_SRC_Pos                     (5)
#define  COMP_CRV_CRV_SRC_Msk                     (0x01U << COMP_CRV_CRV_SRC_Pos) /*!<*/

/**
  * @brief COMP_POLL Register Bit Definition
  */
#define  COMP_POLL_POLL_EN_Pos                    (0)
#define  COMP_POLL_POLL_EN_Msk                    (0x01U << COMP_POLL_POLL_EN_Pos) /*!<*/
#define  COMP_POLL_POLL_CH_Pos                    (1)
#define  COMP_POLL_POLL_CH_Msk                    (0x01U << COMP_POLL_POLL_CH_Pos) /*!<*/
#define  COMP_POLL_FIXN_Pos                       (2)
#define  COMP_POLL_FIXN_Msk                       (0x01U << COMP_POLL_FIXN_Pos)    /*!<*/
#define  COMP_POLL_PERIOD_Pos                     (4)
#define  COMP_POLL_PERIOD_Msk                     (0x07U << COMP_POLL_PERIOD_Pos)  /*!<*/
#define  COMP_POLL_POUT_Pos                       (8)
#define  COMP_POLL_POUT_Msk                       (0x07U << COMP_POLL_POUT_Pos)    /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_cordic.h inlined. */
/***********************************************************************************************************************
    @file     reg_cordic.h
    @author   VV TEAM
    @brief    This flie contains all the CORDIC's register and its field definition.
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

#ifndef __REG_CORDIC_H
#define __REG_CORDIC_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief CORDIC Base Address Definition
  */
#define  CORDIC_BASE                               0x4002A000 /*!<Base Address: 0x4002A000*/

/**
  * @brief CORDIC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t DXR;                 /*!<CORDIC CORDIC X Data Register                  offset: 0x00*/
    __IO uint32_t DYR;                 /*!<CORDIC CORDIC Y Data Register                  offset: 0x04*/
    __IO uint32_t DZR;                 /*!<CORDIC CORDIC Z Data Register                  offset: 0x08*/
    __IO uint32_t RXR;                 /*!<CORDIC CORDIC X Result Register                offset: 0x0C*/
    __IO uint32_t RYR;                 /*!<CORDIC CORDIC Y Result Register                offset: 0x10*/
    __IO uint32_t RZR;                 /*!<CORDIC CORDIC Z Result Register                offset: 0x14*/
    __IO uint32_t CR;                  /*!<CORDIC CORDIC Control Register                 offset: 0x18*/
    __IO uint32_t SR;                  /*!<CORDIC CORDIC Status Register                  offset: 0x1C*/
} CORDIC_TypeDef;

/**
  * @brief CORDIC type pointer Definition
  */
#define CORDIC                                    ((CORDIC_TypeDef *)CORDIC_BASE)

/**
  * @brief CORDIC_DXR Register Bit Definition
  */
#define  CORDIC_DXR_DX_Pos                        (0)
#define  CORDIC_DXR_DX_Msk                        (0x00FFFFFFU << CORDIC_DXR_DX_Pos) /*!<*/

/**
  * @brief CORDIC_DYR Register Bit Definition
  */
#define  CORDIC_DYR_DY_Pos                        (0)
#define  CORDIC_DYR_DY_Msk                        (0x00FFFFFFU << CORDIC_DYR_DY_Pos) /*!<*/

/**
  * @brief CORDIC_DZR Register Bit Definition
  */
#define  CORDIC_DZR_DZ_Pos                        (0)
#define  CORDIC_DZR_DZ_Msk                        (0x00FFFFFFU << CORDIC_DZR_DZ_Pos) /*!<*/

/**
  * @brief CORDIC_RXR Register Bit Definition
  */
#define  CORDIC_RXR_RX_Pos                        (0)
#define  CORDIC_RXR_RX_Msk                        (0x01FFFFFFU << CORDIC_RXR_RX_Pos) /*!<*/

/**
  * @brief CORDIC_RYR Register Bit Definition
  */
#define  CORDIC_RYR_RY_Pos                        (0)
#define  CORDIC_RYR_RY_Msk                        (0x01FFFFFFU << CORDIC_RYR_RY_Pos) /*!<*/

/**
  * @brief CORDIC_RZR Register Bit Definition
  */
#define  CORDIC_RZR_RZ_Pos                        (0)
#define  CORDIC_RZR_RZ_Msk                        (0x00FFFFFFU << CORDIC_RZR_RZ_Pos) /*!<*/

/**
  * @brief CORDIC_CR Register Bit Definition
  */
#define  CORDIC_CR_START_Pos                      (0)
#define  CORDIC_CR_START_Msk                      (0x01U << CORDIC_CR_START_Pos)     /*!<*/
#define  CORDIC_CR_WORKMODE_Pos                   (1)
#define  CORDIC_CR_WORKMODE_Msk                   (0x01U << CORDIC_CR_WORKMODE_Pos)  /*!<*/
#define  CORDIC_CR_STARTMODE_Pos                  (2)
#define  CORDIC_CR_STARTMODE_Msk                  (0x01U << CORDIC_CR_STARTMODE_Pos) /*!<*/
#define  CORDIC_CR_ENABLE_Pos                     (3)
#define  CORDIC_CR_ENABLE_Msk                     (0x01U << CORDIC_CR_ENABLE_Pos)    /*!<*/

/**
  * @brief CORDIC_SR Register Bit Definition
  */
#define  CORDIC_SR_BSY_Pos                        (0)
#define  CORDIC_SR_BSY_Msk                        (0x01U << CORDIC_SR_BSY_Pos) /*!<*/

#endif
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


#if defined (__CC_ARM)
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
    @brief    This flie contains all the CRS's register and its field definition.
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

#ifndef __REG_CRS_H
#define __REG_CRS_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief CRS Base Address Definition
  */
#define  CRS_BASE                                  0x40006C00 /*!<Base Address: 0x40006C00*/

/**
  * @brief CRS Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!<CRS CRS control register                       offset: 0x00*/
    __IO uint32_t CFGR;                /*!<CRS CRS configuration register                 offset: 0x04*/
    __IO uint32_t ISR;                 /*!<CRS CRS interrupt status register              offset: 0x08*/
    __IO uint32_t ICR;                 /*!<CRS CRS interrupt flag clear register          offset: 0x0C*/
} CRS_TypeDef;

/**
  * @brief CRS type pointer Definition
  */
#define CRS                                       ((CRS_TypeDef *)CRS_BASE)

/**
  * @brief CRS_CR Register Bit Definition
  */
#define  CRS_CR_SYNCOKIE_Pos                      (0)
#define  CRS_CR_SYNCOKIE_Msk                      (0x01U << CRS_CR_SYNCOKIE_Pos)   /*!<*/
#define  CRS_CR_SYNCWARNIE_Pos                    (1)
#define  CRS_CR_SYNCWARNIE_Msk                    (0x01U << CRS_CR_SYNCWARNIE_Pos) /*!<*/
#define  CRS_CR_ERRIE_Pos                         (2)
#define  CRS_CR_ERRIE_Msk                         (0x01U << CRS_CR_ERRIE_Pos)      /*!<*/
#define  CRS_CR_ESYNCIE_Pos                       (3)
#define  CRS_CR_ESYNCIE_Msk                       (0x01U << CRS_CR_ESYNCIE_Pos)    /*!<*/
#define  CRS_CR_CEN_Pos                           (5)
#define  CRS_CR_CEN_Msk                           (0x01U << CRS_CR_CEN_Pos)        /*!<*/
#define  CRS_CR_AUTOTRIMEN_Pos                    (6)
#define  CRS_CR_AUTOTRIMEN_Msk                    (0x01U << CRS_CR_AUTOTRIMEN_Pos) /*!<*/
#define  CRS_CR_SWSYNC_Pos                        (7)
#define  CRS_CR_SWSYNC_Msk                        (0x01U << CRS_CR_SWSYNC_Pos)     /*!<*/
#define  CRS_CR_TRIM_Pos                          (8)
#define  CRS_CR_TRIM_Msk                          (0x03FFU << CRS_CR_TRIM_Pos)     /*!<*/

/**
  * @brief CRS_CFGR Register Bit Definition
  */
#define  CRS_CFGR_RELOAD_Pos                      (0)
#define  CRS_CFGR_RELOAD_Msk                      (0xFFFFU << CRS_CFGR_RELOAD_Pos) /*!<*/
#define  CRS_CFGR_FELIM_Pos                       (16)
#define  CRS_CFGR_FELIM_Msk                       (0xFFU << CRS_CFGR_FELIM_Pos)    /*!<*/
#define  CRS_CFGR_SYNCDIV_Pos                     (24)
#define  CRS_CFGR_SYNCDIV_Msk                     (0x07U << CRS_CFGR_SYNCDIV_Pos)  /*!<*/
#define  CRS_CFGR_SYNCSRC_Pos                     (28)
#define  CRS_CFGR_SYNCSRC_Msk                     (0x03U << CRS_CFGR_SYNCSRC_Pos)  /*!<*/
#define  CRS_CFGR_SYNCPOL_Pos                     (31)
#define  CRS_CFGR_SYNCPOL_Msk                     (0x01U << CRS_CFGR_SYNCPOL_Pos)  /*!<*/

/**
  * @brief CRS_ISR Register Bit Definition
  */
#define  CRS_ISR_SYNCOKF_Pos                      (0)
#define  CRS_ISR_SYNCOKF_Msk                      (0x01U << CRS_ISR_SYNCOKF_Pos)   /*!<*/
#define  CRS_ISR_SYNCWARNF_Pos                    (1)
#define  CRS_ISR_SYNCWARNF_Msk                    (0x01U << CRS_ISR_SYNCWARNF_Pos) /*!<*/
#define  CRS_ISR_ERRF_Pos                         (2)
#define  CRS_ISR_ERRF_Msk                         (0x01U << CRS_ISR_ERRF_Pos)      /*!<*/
#define  CRS_ISR_ESYNCF_Pos                       (3)
#define  CRS_ISR_ESYNCF_Msk                       (0x01U << CRS_ISR_ESYNCF_Pos)    /*!<*/
#define  CRS_ISR_SYNCERR_Pos                      (8)
#define  CRS_ISR_SYNCERR_Msk                      (0x01U << CRS_ISR_SYNCERR_Pos)   /*!<*/
#define  CRS_ISR_SYNCMISS_Pos                     (9)
#define  CRS_ISR_SYNCMISS_Msk                     (0x01U << CRS_ISR_SYNCMISS_Pos)  /*!<*/
#define  CRS_ISR_TRIMOVF_Pos                      (10)
#define  CRS_ISR_TRIMOVF_Msk                      (0x01U << CRS_ISR_TRIMOVF_Pos)   /*!<*/
#define  CRS_ISR_FEDIR_Pos                        (15)
#define  CRS_ISR_FEDIR_Msk                        (0x01U << CRS_ISR_FEDIR_Pos)     /*!<*/
#define  CRS_ISR_FECAP_Pos                        (16)
#define  CRS_ISR_FECAP_Msk                        (0xFFFFU << CRS_ISR_FECAP_Pos)   /*!<*/

/**
  * @brief CRS_ICR Register Bit Definition
  */
#define  CRS_ICR_SYNCOKC_Pos                      (0)
#define  CRS_ICR_SYNCOKC_Msk                      (0x01U << CRS_ICR_SYNCOKC_Pos)   /*!<*/
#define  CRS_ICR_SYNCWARNC_Pos                    (1)
#define  CRS_ICR_SYNCWARNC_Msk                    (0x01U << CRS_ICR_SYNCWARNC_Pos) /*!<*/
#define  CRS_ICR_ERRC_Pos                         (2)
#define  CRS_ICR_ERRC_Msk                         (0x01U << CRS_ICR_ERRC_Pos)      /*!<*/
#define  CRS_ICR_ESYNCC_Pos                       (3)
#define  CRS_ICR_ESYNCC_Msk                       (0x01U << CRS_ICR_ESYNCC_Pos)    /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_dac.h inlined. */
/***********************************************************************************************************************
    @file     reg_dac.h
    @author   VV TEAM
    @brief    This flie contains all the DAC's register and its field definition.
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

#ifndef __REG_DAC_H
#define __REG_DAC_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief DAC Base Address Definition
  */
#define  DAC_BASE                                  0x40007400 /*!<Base Address: 0x40007400*/

/**
  * @brief DAC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!<DAC DAC control register                       offset: 0x00*/
    __IO uint32_t SWTRIGR;             /*!<DAC DAC software trigger register              offset: 0x04*/
    __IO uint32_t DHR12R1;             /*!<DAC DAC channel 1 12-bit right-aligned data holding register offset: 0x08*/
    __IO uint32_t DHR12L1;             /*!<DAC DAC channel 1 12-bit left-aligned data holding register offset: 0x0C*/
    __IO uint32_t DHR8R1;              /*!<DAC DAC channel 1 8-bit right-aligned data holding register offset: 0x10*/
    __IO uint32_t DHR12R2;             /*!<DAC DAC channel 2 12-bit right-aligned data holding register offset: 0x14*/
    __IO uint32_t DHR12L2;             /*!<DAC DAC channel 2 12-bit left-aligned data holding register offset: 0x18*/
    __IO uint32_t DHR8R2;              /*!<DAC DAC channel 2 8-bit right-aligned data holding register offset: 0x1C*/
    __IO uint32_t DHR12RD;             /*!<DAC Dual DAC 12-bit right-aligned data holding register offset: 0x20*/
    __IO uint32_t DHR12LD;             /*!<DAC Dual DAC 12-bit left-aligned data holding register offset: 0x24*/
    __IO uint32_t DHR8RD;              /*!<DAC Dual DAC 8-bit right-aligned data holding register offset: 0x28*/
    __IO uint32_t DOR1;                /*!<DAC DAC channel 1 data output register         offset: 0x2C*/
    __IO uint32_t DOR2;                /*!<DAC DAC channel 2 data output register         offset: 0x30*/
} DAC_TypeDef;

/**
  * @brief DAC type pointer Definition
  */
#define DAC                                       ((DAC_TypeDef *)DAC_BASE)

/**
  * @brief DAC_CR Register Bit Definition
  */
#define  DAC_CR_EN1_Pos                           (0)
#define  DAC_CR_EN1_Msk                           (0x01U << DAC_CR_EN1_Pos)     /*!<*/
#define  DAC_CR_BOFF1_Pos                         (1)
#define  DAC_CR_BOFF1_Msk                         (0x01U << DAC_CR_BOFF1_Pos)   /*!<*/
#define  DAC_CR_TEN1_Pos                          (2)
#define  DAC_CR_TEN1_Msk                          (0x01U << DAC_CR_TEN1_Pos)    /*!<*/
#define  DAC_CR_WAVE1_Pos                         (6)
#define  DAC_CR_WAVE1_Msk                         (0x03U << DAC_CR_WAVE1_Pos)   /*!<*/
#define  DAC_CR_MAMP1_Pos                         (8)
#define  DAC_CR_MAMP1_Msk                         (0x0FU << DAC_CR_MAMP1_Pos)   /*!<*/
#define  DAC_CR_DMA_EN1_Pos                       (12)
#define  DAC_CR_DMA_EN1_Msk                       (0x01U << DAC_CR_DMA_EN1_Pos) /*!<*/
#define  DAC_CR_OE_EN1_Pos                        (13)
#define  DAC_CR_OE_EN1_Msk                        (0x01U << DAC_CR_OE_EN1_Pos)  /*!<*/
#define  DAC_CR_EN2_Pos                           (16)
#define  DAC_CR_EN2_Msk                           (0x01U << DAC_CR_EN2_Pos)     /*!<*/
#define  DAC_CR_BOFF2_Pos                         (17)
#define  DAC_CR_BOFF2_Msk                         (0x01U << DAC_CR_BOFF2_Pos)   /*!<*/
#define  DAC_CR_TEN2_Pos                          (18)
#define  DAC_CR_TEN2_Msk                          (0x01U << DAC_CR_TEN2_Pos)    /*!<*/
#define  DAC_CR_WAVE2_Pos                         (22)
#define  DAC_CR_WAVE2_Msk                         (0x03U << DAC_CR_WAVE2_Pos)   /*!<*/
#define  DAC_CR_MAMP2_Pos                         (24)
#define  DAC_CR_MAMP2_Msk                         (0x0FU << DAC_CR_MAMP2_Pos)   /*!<*/
#define  DAC_CR_DMA_EN2_Pos                       (28)
#define  DAC_CR_DMA_EN2_Msk                       (0x01U << DAC_CR_DMA_EN2_Pos) /*!<*/
#define  DAC_CR_OE_EN2_Pos                        (29)
#define  DAC_CR_OE_EN2_Msk                        (0x01U << DAC_CR_OE_EN2_Pos)  /*!<*/

/**
  * @brief DAC_SWTRIGR Register Bit Definition
  */
#define  DAC_SWTRIGR_SW_TRIG1_Pos                 (0)
#define  DAC_SWTRIGR_SW_TRIG1_Msk                 (0x01U << DAC_SWTRIGR_SW_TRIG1_Pos) /*!<*/
#define  DAC_SWTRIGR_SW_TRIG2_Pos                 (1)
#define  DAC_SWTRIGR_SW_TRIG2_Msk                 (0x01U << DAC_SWTRIGR_SW_TRIG2_Pos) /*!<*/

/**
  * @brief DAC_DHR12R1 Register Bit Definition
  */
#define  DAC_DHR12R1_DACC1DHR_Pos                 (0)
#define  DAC_DHR12R1_DACC1DHR_Msk                 (0x0FFFU << DAC_DHR12R1_DACC1DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR12L1 Register Bit Definition
  */
#define  DAC_DHR12L1_DACC1DHR_Pos                 (4)
#define  DAC_DHR12L1_DACC1DHR_Msk                 (0x0FFFU << DAC_DHR12L1_DACC1DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR8R1 Register Bit Definition
  */
#define  DAC_DHR8R1_DACC1DHR_Pos                  (0)
#define  DAC_DHR8R1_DACC1DHR_Msk                  (0xFFU << DAC_DHR8R1_DACC1DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR12R2 Register Bit Definition
  */
#define  DAC_DHR12R2_DACC2DHR_Pos                 (0)
#define  DAC_DHR12R2_DACC2DHR_Msk                 (0x0FFFU << DAC_DHR12R2_DACC2DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR12L2 Register Bit Definition
  */
#define  DAC_DHR12L2_DACC2DHR_Pos                 (4)
#define  DAC_DHR12L2_DACC2DHR_Msk                 (0x0FFFU << DAC_DHR12L2_DACC2DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR8R2 Register Bit Definition
  */
#define  DAC_DHR8R2_DACC2DHR_Pos                  (0)
#define  DAC_DHR8R2_DACC2DHR_Msk                  (0xFFU << DAC_DHR8R2_DACC2DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR12RD Register Bit Definition
  */
#define  DAC_DHR12RD_DACC1DHR_Pos                 (0)
#define  DAC_DHR12RD_DACC1DHR_Msk                 (0x0FFFU << DAC_DHR12RD_DACC1DHR_Pos) /*!<*/
#define  DAC_DHR12RD_DACC2DHR_Pos                 (16)
#define  DAC_DHR12RD_DACC2DHR_Msk                 (0x0FFFU << DAC_DHR12RD_DACC2DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR12LD Register Bit Definition
  */
#define  DAC_DHR12LD_DACC1DHR_Pos                 (4)
#define  DAC_DHR12LD_DACC1DHR_Msk                 (0x0FFFU << DAC_DHR12LD_DACC1DHR_Pos) /*!<*/
#define  DAC_DHR12LD_DACC2DHR_Pos                 (20)
#define  DAC_DHR12LD_DACC2DHR_Msk                 (0x0FFFU << DAC_DHR12LD_DACC2DHR_Pos) /*!<*/

/**
  * @brief DAC_DHR8RD Register Bit Definition
  */
#define  DAC_DHR8RD_DACC1DHR_Pos                  (0)
#define  DAC_DHR8RD_DACC1DHR_Msk                  (0xFFU << DAC_DHR8RD_DACC1DHR_Pos) /*!<*/
#define  DAC_DHR8RD_DACC2DHR_Pos                  (8)
#define  DAC_DHR8RD_DACC2DHR_Msk                  (0xFFU << DAC_DHR8RD_DACC2DHR_Pos) /*!<*/

/**
  * @brief DAC_DOR1 Register Bit Definition
  */
#define  DAC_DOR1_DACC1DOR_Pos                    (0)
#define  DAC_DOR1_DACC1DOR_Msk                    (0x0FFFU << DAC_DOR1_DACC1DOR_Pos) /*!<*/

/**
  * @brief DAC_DOR2 Register Bit Definition
  */
#define  DAC_DOR2_DACC2DOR_Pos                    (0)
#define  DAC_DOR2_DACC2DOR_Msk                    (0x0FFFU << DAC_DOR2_DACC2DOR_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_dbg.h inlined. */
/***********************************************************************************************************************
    @file     reg_dbg.h
    @author   VV TEAM
    @brief    This flie contains all the DBG's register and its field definition.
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

#ifndef __REG_DBG_H
#define __REG_DBG_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief DBG Base Address Definition
  */
#define  DBG_BASE                                  0x40007080 /*!<Base Address: 0x40007080*/

/**
  * @brief DBG Register Structure Definition
  */
typedef struct
{
    __IO uint32_t IDCODE;              /*!<DBG DBG ID encode register                     offset: 0x00*/
    __IO uint32_t CR;                  /*!<DBG DBG control register                       offset: 0x04*/
} DBG_TypeDef;

/**
  * @brief DBG type pointer Definition
  */
#define DBG                                       ((DBG_TypeDef *)DBG_BASE)

/**
  * @brief DBG_IDCODE Register Bit Definition
  */
#define  DBG_IDCODE_DEV_ID_Pos                    (0)
#define  DBG_IDCODE_DEV_ID_Msk                    (0xFFFFFFFFU << DBG_IDCODE_DEV_ID_Pos) /*!<*/

/**
  * @brief DBG_CR Register Bit Definition
  */
#define  DBG_CR_DBG_STOP_FOR_LDO_Pos              (3)
#define  DBG_CR_DBG_STOP_FOR_LDO_Msk              (0x01U << DBG_CR_DBG_STOP_FOR_LDO_Pos) /*!<*/
#define  DBG_CR_TRACE_IOE_Pos                     (5)
#define  DBG_CR_TRACE_IOE_Msk                     (0x01U << DBG_CR_TRACE_IOE_Pos)        /*!<*/
#define  DBG_CR_TRACE_MODE_Pos                    (6)
#define  DBG_CR_TRACE_MODE_Msk                    (0x03U << DBG_CR_TRACE_MODE_Pos)       /*!<*/
#define  DBG_CR_DBG_IWDG_STOP_Pos                 (8)
#define  DBG_CR_DBG_IWDG_STOP_Msk                 (0x01U << DBG_CR_DBG_IWDG_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_WWDG_STOP_Pos                 (9)
#define  DBG_CR_DBG_WWDG_STOP_Msk                 (0x01U << DBG_CR_DBG_WWDG_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM1_STOP_Pos                 (10)
#define  DBG_CR_DBG_TIM1_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM1_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM2_STOP_Pos                 (11)
#define  DBG_CR_DBG_TIM2_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM2_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM3_STOP_Pos                 (12)
#define  DBG_CR_DBG_TIM3_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM3_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM4_STOP_Pos                 (13)
#define  DBG_CR_DBG_TIM4_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM4_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM8_STOP_Pos                 (17)
#define  DBG_CR_DBG_TIM8_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM8_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM5_STOP_Pos                 (18)
#define  DBG_CR_DBG_TIM5_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM5_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM6_STOP_Pos                 (19)
#define  DBG_CR_DBG_TIM6_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM6_STOP_Pos)    /*!<*/
#define  DBG_CR_DBG_TIM7_STOP_Pos                 (20)
#define  DBG_CR_DBG_TIM7_STOP_Msk                 (0x01U << DBG_CR_DBG_TIM7_STOP_Pos)    /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_dma.h inlined. */
/***********************************************************************************************************************
    @file     reg_dma.h
    @author   VV TEAM
    @brief    This flie contains all the DMA's register and its field definition.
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

#ifndef __REG_DMA_H
#define __REG_DMA_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief DMA Base Address Definition
  */
#define  DMA1_BASE                                 0x40020000            /*!<Base Address: 0x40020000*/
#define  DMA1_Channel1_BASE                        (DMA1_BASE + 0x0008U) /*!<Base Address: (DMA1_BASE    + 0x0008U)*/
#define  DMA1_Channel2_BASE                        (DMA1_BASE + 0x001CU) /*!<Base Address: (DMA1_BASE    + 0x001CU)*/
#define  DMA1_Channel3_BASE                        (DMA1_BASE + 0x0030U) /*!<Base Address: (DMA1_BASE    + 0x0030U)*/
#define  DMA1_Channel4_BASE                        (DMA1_BASE + 0x0044U) /*!<Base Address: (DMA1_BASE    + 0x0044U)*/
#define  DMA1_Channel5_BASE                        (DMA1_BASE + 0x0058U) /*!<Base Address: (DMA1_BASE    + 0x0058U)*/
#define  DMA1_Channel6_BASE                        (DMA1_BASE + 0x006CU) /*!<Base Address: (DMA1_BASE    + 0x006CU)*/
#define  DMA1_Channel7_BASE                        (DMA1_BASE + 0x0080U) /*!<Base Address: (DMA1_BASE    + 0x0080U)*/
#define  DMA1_Channel8_BASE                        (DMA1_BASE + 0x0094U) /*!<Base Address: (DMA1_BASE    + 0x0094U)*/
#define  DMA2_BASE                                 0x40020400            /*!<Base Address: 0x40020400*/
#define  DMA2_Channel1_BASE                        (DMA2_BASE + 0x0008U) /*!<Base Address: (DMA2_BASE    + 0x0008U)*/
#define  DMA2_Channel2_BASE                        (DMA2_BASE + 0x001CU) /*!<Base Address: (DMA2_BASE    + 0x001CU)*/
#define  DMA2_Channel3_BASE                        (DMA2_BASE + 0x0030U) /*!<Base Address: (DMA2_BASE    + 0x0030U)*/
#define  DMA2_Channel4_BASE                        (DMA2_BASE + 0x0044U) /*!<Base Address: (DMA2_BASE    + 0x0044U)*/
#define  DMA2_Channel5_BASE                        (DMA2_BASE + 0x0058U) /*!<Base Address: (DMA2_BASE    + 0x0058U)*/
#define  DMA2_Channel6_BASE                        (DMA2_BASE + 0x006CU) /*!<Base Address: (DMA2_BASE    + 0x006CU)*/
#define  DMA2_Channel7_BASE                        (DMA2_BASE + 0x0080U) /*!<Base Address: (DMA2_BASE    + 0x0080U)*/
#define  DMA2_Channel8_BASE                        (DMA2_BASE + 0x0094U) /*!<Base Address: (DMA2_BASE    + 0x0094U)*/

/**
  * @brief DMA Register Structure Definition
  */
typedef struct
{
    __IO uint32_t ISR;                 /*!<DMA DMA interrupt status register              offset: 0x00*/
    __IO uint32_t IFCR;                /*!<DMA DMA interrupt flag clear register          offset: 0x04*/
} DMA_TypeDef;

/**
  * @brief DMA_Channel Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CCR;                 /*!<DMA DMA channel x configuration register       offset: 0x00*/
    __IO uint32_t CNDTR;               /*!<DMA DMA channel x number of data register      offset: 0x04*/
    __IO uint32_t CPAR;                /*!<DMA DMA channel x peripheral address register  offset: 0x08*/
    __IO uint32_t CMAR;                /*!<DMA DMA channel x memory address register      offset: 0x0C*/
} DMA_Channel_TypeDef;

/**
  * @brief DMA type pointer Definition
  */
#define DMA1                                      ((DMA_TypeDef *)DMA1_BASE)
#define DMA1_Channel1                             ((DMA_Channel_TypeDef *)DMA1_Channel1_BASE)
#define DMA1_Channel2                             ((DMA_Channel_TypeDef *)DMA1_Channel2_BASE)
#define DMA1_Channel3                             ((DMA_Channel_TypeDef *)DMA1_Channel3_BASE)
#define DMA1_Channel4                             ((DMA_Channel_TypeDef *)DMA1_Channel4_BASE)
#define DMA1_Channel5                             ((DMA_Channel_TypeDef *)DMA1_Channel5_BASE)
#define DMA1_Channel6                             ((DMA_Channel_TypeDef *)DMA1_Channel6_BASE)
#define DMA1_Channel7                             ((DMA_Channel_TypeDef *)DMA1_Channel7_BASE)
#define DMA1_Channel8                             ((DMA_Channel_TypeDef *)DMA1_Channel8_BASE)
#define DMA2                                      ((DMA_TypeDef *)DMA2_BASE)
#define DMA2_Channel1                             ((DMA_Channel_TypeDef *)DMA2_Channel1_BASE)
#define DMA2_Channel2                             ((DMA_Channel_TypeDef *)DMA2_Channel2_BASE)
#define DMA2_Channel3                             ((DMA_Channel_TypeDef *)DMA2_Channel3_BASE)
#define DMA2_Channel4                             ((DMA_Channel_TypeDef *)DMA2_Channel4_BASE)
#define DMA2_Channel5                             ((DMA_Channel_TypeDef *)DMA2_Channel5_BASE)
#define DMA2_Channel6                             ((DMA_Channel_TypeDef *)DMA2_Channel6_BASE)
#define DMA2_Channel7                             ((DMA_Channel_TypeDef *)DMA2_Channel7_BASE)
#define DMA2_Channel8                             ((DMA_Channel_TypeDef *)DMA2_Channel8_BASE)

/**
  * @brief DMA_ISR Register Bit Definition
  */
#define  DMA_ISR_GIF1_Pos                         (0)
#define  DMA_ISR_GIF1_Msk                         (0x01U << DMA_ISR_GIF1_Pos)  /*!<*/
#define  DMA_ISR_TCIF1_Pos                        (1)
#define  DMA_ISR_TCIF1_Msk                        (0x01U << DMA_ISR_TCIF1_Pos) /*!<*/
#define  DMA_ISR_HTIF1_Pos                        (2)
#define  DMA_ISR_HTIF1_Msk                        (0x01U << DMA_ISR_HTIF1_Pos) /*!<*/
#define  DMA_ISR_TEIF1_Pos                        (3)
#define  DMA_ISR_TEIF1_Msk                        (0x01U << DMA_ISR_TEIF1_Pos) /*!<*/
#define  DMA_ISR_GIF2_Pos                         (4)
#define  DMA_ISR_GIF2_Msk                         (0x01U << DMA_ISR_GIF2_Pos)  /*!<*/
#define  DMA_ISR_TCIF2_Pos                        (5)
#define  DMA_ISR_TCIF2_Msk                        (0x01U << DMA_ISR_TCIF2_Pos) /*!<*/
#define  DMA_ISR_HTIF2_Pos                        (6)
#define  DMA_ISR_HTIF2_Msk                        (0x01U << DMA_ISR_HTIF2_Pos) /*!<*/
#define  DMA_ISR_TEIF2_Pos                        (7)
#define  DMA_ISR_TEIF2_Msk                        (0x01U << DMA_ISR_TEIF2_Pos) /*!<*/
#define  DMA_ISR_GIF3_Pos                         (8)
#define  DMA_ISR_GIF3_Msk                         (0x01U << DMA_ISR_GIF3_Pos)  /*!<*/
#define  DMA_ISR_TCIF3_Pos                        (9)
#define  DMA_ISR_TCIF3_Msk                        (0x01U << DMA_ISR_TCIF3_Pos) /*!<*/
#define  DMA_ISR_HTIF3_Pos                        (10)
#define  DMA_ISR_HTIF3_Msk                        (0x01U << DMA_ISR_HTIF3_Pos) /*!<*/
#define  DMA_ISR_TEIF3_Pos                        (11)
#define  DMA_ISR_TEIF3_Msk                        (0x01U << DMA_ISR_TEIF3_Pos) /*!<*/
#define  DMA_ISR_GIF4_Pos                         (12)
#define  DMA_ISR_GIF4_Msk                         (0x01U << DMA_ISR_GIF4_Pos)  /*!<*/
#define  DMA_ISR_TCIF4_Pos                        (13)
#define  DMA_ISR_TCIF4_Msk                        (0x01U << DMA_ISR_TCIF4_Pos) /*!<*/
#define  DMA_ISR_HTIF4_Pos                        (14)
#define  DMA_ISR_HTIF4_Msk                        (0x01U << DMA_ISR_HTIF4_Pos) /*!<*/
#define  DMA_ISR_TEIF4_Pos                        (15)
#define  DMA_ISR_TEIF4_Msk                        (0x01U << DMA_ISR_TEIF4_Pos) /*!<*/
#define  DMA_ISR_GIF5_Pos                         (16)
#define  DMA_ISR_GIF5_Msk                         (0x01U << DMA_ISR_GIF5_Pos)  /*!<*/
#define  DMA_ISR_TCIF5_Pos                        (17)
#define  DMA_ISR_TCIF5_Msk                        (0x01U << DMA_ISR_TCIF5_Pos) /*!<*/
#define  DMA_ISR_HTIF5_Pos                        (18)
#define  DMA_ISR_HTIF5_Msk                        (0x01U << DMA_ISR_HTIF5_Pos) /*!<*/
#define  DMA_ISR_TEIF5_Pos                        (19)
#define  DMA_ISR_TEIF5_Msk                        (0x01U << DMA_ISR_TEIF5_Pos) /*!<*/
#define  DMA_ISR_GIF6_Pos                         (20)
#define  DMA_ISR_GIF6_Msk                         (0x01U << DMA_ISR_GIF6_Pos)  /*!<*/
#define  DMA_ISR_TCIF6_Pos                        (21)
#define  DMA_ISR_TCIF6_Msk                        (0x01U << DMA_ISR_TCIF6_Pos) /*!<*/
#define  DMA_ISR_HTIF6_Pos                        (22)
#define  DMA_ISR_HTIF6_Msk                        (0x01U << DMA_ISR_HTIF6_Pos) /*!<*/
#define  DMA_ISR_TEIF6_Pos                        (23)
#define  DMA_ISR_TEIF6_Msk                        (0x01U << DMA_ISR_TEIF6_Pos) /*!<*/
#define  DMA_ISR_GIF7_Pos                         (24)
#define  DMA_ISR_GIF7_Msk                         (0x01U << DMA_ISR_GIF7_Pos)  /*!<*/
#define  DMA_ISR_TCIF7_Pos                        (25)
#define  DMA_ISR_TCIF7_Msk                        (0x01U << DMA_ISR_TCIF7_Pos) /*!<*/
#define  DMA_ISR_HTIF7_Pos                        (26)
#define  DMA_ISR_HTIF7_Msk                        (0x01U << DMA_ISR_HTIF7_Pos) /*!<*/
#define  DMA_ISR_TEIF7_Pos                        (27)
#define  DMA_ISR_TEIF7_Msk                        (0x01U << DMA_ISR_TEIF7_Pos) /*!<*/
#define  DMA_ISR_GIF8_Pos                         (28)
#define  DMA_ISR_GIF8_Msk                         (0x01U << DMA_ISR_GIF8_Pos)  /*!<*/
#define  DMA_ISR_TCIF8_Pos                        (29)
#define  DMA_ISR_TCIF8_Msk                        (0x01U << DMA_ISR_TCIF8_Pos) /*!<*/
#define  DMA_ISR_HTIF8_Pos                        (30)
#define  DMA_ISR_HTIF8_Msk                        (0x01U << DMA_ISR_HTIF8_Pos) /*!<*/
#define  DMA_ISR_TEIF8_Pos                        (31)
#define  DMA_ISR_TEIF8_Msk                        (0x01U << DMA_ISR_TEIF8_Pos) /*!<*/

/**
  * @brief DMA_IFCR Register Bit Definition
  */
#define  DMA_IFCR_CGIF1_Pos                       (0)
#define  DMA_IFCR_CGIF1_Msk                       (0x01U << DMA_IFCR_CGIF1_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF1_Pos                      (1)
#define  DMA_IFCR_CTCIF1_Msk                      (0x01U << DMA_IFCR_CTCIF1_Pos) /*!<*/
#define  DMA_IFCR_CHTIF1_Pos                      (2)
#define  DMA_IFCR_CHTIF1_Msk                      (0x01U << DMA_IFCR_CHTIF1_Pos) /*!<*/
#define  DMA_IFCR_CTEIF1_Pos                      (3)
#define  DMA_IFCR_CTEIF1_Msk                      (0x01U << DMA_IFCR_CTEIF1_Pos) /*!<*/
#define  DMA_IFCR_CGIF2_Pos                       (4)
#define  DMA_IFCR_CGIF2_Msk                       (0x01U << DMA_IFCR_CGIF2_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF2_Pos                      (5)
#define  DMA_IFCR_CTCIF2_Msk                      (0x01U << DMA_IFCR_CTCIF2_Pos) /*!<*/
#define  DMA_IFCR_CHTIF2_Pos                      (6)
#define  DMA_IFCR_CHTIF2_Msk                      (0x01U << DMA_IFCR_CHTIF2_Pos) /*!<*/
#define  DMA_IFCR_CTEIF2_Pos                      (7)
#define  DMA_IFCR_CTEIF2_Msk                      (0x01U << DMA_IFCR_CTEIF2_Pos) /*!<*/
#define  DMA_IFCR_CGIF3_Pos                       (8)
#define  DMA_IFCR_CGIF3_Msk                       (0x01U << DMA_IFCR_CGIF3_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF3_Pos                      (9)
#define  DMA_IFCR_CTCIF3_Msk                      (0x01U << DMA_IFCR_CTCIF3_Pos) /*!<*/
#define  DMA_IFCR_CHTIF3_Pos                      (10)
#define  DMA_IFCR_CHTIF3_Msk                      (0x01U << DMA_IFCR_CHTIF3_Pos) /*!<*/
#define  DMA_IFCR_CTEIF3_Pos                      (11)
#define  DMA_IFCR_CTEIF3_Msk                      (0x01U << DMA_IFCR_CTEIF3_Pos) /*!<*/
#define  DMA_IFCR_CGIF4_Pos                       (12)
#define  DMA_IFCR_CGIF4_Msk                       (0x01U << DMA_IFCR_CGIF4_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF4_Pos                      (13)
#define  DMA_IFCR_CTCIF4_Msk                      (0x01U << DMA_IFCR_CTCIF4_Pos) /*!<*/
#define  DMA_IFCR_CHTIF4_Pos                      (14)
#define  DMA_IFCR_CHTIF4_Msk                      (0x01U << DMA_IFCR_CHTIF4_Pos) /*!<*/
#define  DMA_IFCR_CTEIF4_Pos                      (15)
#define  DMA_IFCR_CTEIF4_Msk                      (0x01U << DMA_IFCR_CTEIF4_Pos) /*!<*/
#define  DMA_IFCR_CGIF5_Pos                       (16)
#define  DMA_IFCR_CGIF5_Msk                       (0x01U << DMA_IFCR_CGIF5_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF5_Pos                      (17)
#define  DMA_IFCR_CTCIF5_Msk                      (0x01U << DMA_IFCR_CTCIF5_Pos) /*!<*/
#define  DMA_IFCR_CHTIF5_Pos                      (18)
#define  DMA_IFCR_CHTIF5_Msk                      (0x01U << DMA_IFCR_CHTIF5_Pos) /*!<*/
#define  DMA_IFCR_CTEIF5_Pos                      (19)
#define  DMA_IFCR_CTEIF5_Msk                      (0x01U << DMA_IFCR_CTEIF5_Pos) /*!<*/
#define  DMA_IFCR_CGIF6_Pos                       (20)
#define  DMA_IFCR_CGIF6_Msk                       (0x01U << DMA_IFCR_CGIF6_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF6_Pos                      (21)
#define  DMA_IFCR_CTCIF6_Msk                      (0x01U << DMA_IFCR_CTCIF6_Pos) /*!<*/
#define  DMA_IFCR_CHTIF6_Pos                      (22)
#define  DMA_IFCR_CHTIF6_Msk                      (0x01U << DMA_IFCR_CHTIF6_Pos) /*!<*/
#define  DMA_IFCR_CTEIF6_Pos                      (23)
#define  DMA_IFCR_CTEIF6_Msk                      (0x01U << DMA_IFCR_CTEIF6_Pos) /*!<*/
#define  DMA_IFCR_CGIF7_Pos                       (24)
#define  DMA_IFCR_CGIF7_Msk                       (0x01U << DMA_IFCR_CGIF7_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF7_Pos                      (25)
#define  DMA_IFCR_CTCIF7_Msk                      (0x01U << DMA_IFCR_CTCIF7_Pos) /*!<*/
#define  DMA_IFCR_CHTIF7_Pos                      (26)
#define  DMA_IFCR_CHTIF7_Msk                      (0x01U << DMA_IFCR_CHTIF7_Pos) /*!<*/
#define  DMA_IFCR_CTEIF7_Pos                      (27)
#define  DMA_IFCR_CTEIF7_Msk                      (0x01U << DMA_IFCR_CTEIF7_Pos) /*!<*/
#define  DMA_IFCR_CGIF8_Pos                       (28)
#define  DMA_IFCR_CGIF8_Msk                       (0x01U << DMA_IFCR_CGIF8_Pos)  /*!<*/
#define  DMA_IFCR_CTCIF8_Pos                      (29)
#define  DMA_IFCR_CTCIF8_Msk                      (0x01U << DMA_IFCR_CTCIF8_Pos) /*!<*/
#define  DMA_IFCR_CHTIF8_Pos                      (30)
#define  DMA_IFCR_CHTIF8_Msk                      (0x01U << DMA_IFCR_CHTIF8_Pos) /*!<*/
#define  DMA_IFCR_CTEIF8_Pos                      (31)
#define  DMA_IFCR_CTEIF8_Msk                      (0x01U << DMA_IFCR_CTEIF8_Pos) /*!<*/

/**
  * @brief DMA_CCR Register Bit Definition
  */
#define  DMA_CCR_EN_Pos                           (0)
#define  DMA_CCR_EN_Msk                           (0x01U << DMA_CCR_EN_Pos)      /*!<*/
#define  DMA_CCR_TCIE_Pos                         (1)
#define  DMA_CCR_TCIE_Msk                         (0x01U << DMA_CCR_TCIE_Pos)    /*!<*/
#define  DMA_CCR_HTIE_Pos                         (2)
#define  DMA_CCR_HTIE_Msk                         (0x01U << DMA_CCR_HTIE_Pos)    /*!<*/
#define  DMA_CCR_TEIE_Pos                         (3)
#define  DMA_CCR_TEIE_Msk                         (0x01U << DMA_CCR_TEIE_Pos)    /*!<*/
#define  DMA_CCR_DIR_Pos                          (4)
#define  DMA_CCR_DIR_Msk                          (0x01U << DMA_CCR_DIR_Pos)     /*!<*/
#define  DMA_CCR_CIRC_Pos                         (5)
#define  DMA_CCR_CIRC_Msk                         (0x01U << DMA_CCR_CIRC_Pos)    /*!<*/
#define  DMA_CCR_PINC_Pos                         (6)
#define  DMA_CCR_PINC_Msk                         (0x01U << DMA_CCR_PINC_Pos)    /*!<*/
#define  DMA_CCR_MINC_Pos                         (7)
#define  DMA_CCR_MINC_Msk                         (0x01U << DMA_CCR_MINC_Pos)    /*!<*/
#define  DMA_CCR_PSIZE_Pos                        (8)
#define  DMA_CCR_PSIZE_Msk                        (0x03U << DMA_CCR_PSIZE_Pos)   /*!<*/
#define  DMA_CCR_MSIZE_Pos                        (10)
#define  DMA_CCR_MSIZE_Msk                        (0x03U << DMA_CCR_MSIZE_Pos)   /*!<*/
#define  DMA_CCR_PL_Pos                           (12)
#define  DMA_CCR_PL_Msk                           (0x03U << DMA_CCR_PL_Pos)      /*!<*/
#define  DMA_CCR_MEM2MEM_Pos                      (14)
#define  DMA_CCR_MEM2MEM_Msk                      (0x01U << DMA_CCR_MEM2MEM_Pos) /*!<*/
#define  DMA_CCR_ARE_Pos                          (15)
#define  DMA_CCR_ARE_Msk                          (0x01U << DMA_CCR_ARE_Pos)     /*!<*/
#define  DMA_CCR_BURSTEN_Pos                      (16)
#define  DMA_CCR_BURSTEN_Msk                      (0x01U << DMA_CCR_BURSTEN_Pos) /*!<*/

/**
  * @brief DMA_CNDTR Register Bit Definition
  */
#define  DMA_CNDTR_NDT_Pos                        (0)
#define  DMA_CNDTR_NDT_Msk                        (0xFFFFU << DMA_CNDTR_NDT_Pos) /*!<*/

/**
  * @brief DMA_CPAR Register Bit Definition
  */
#define  DMA_CPAR_PA_Pos                          (0)
#define  DMA_CPAR_PA_Msk                          (0xFFFFFFFFU << DMA_CPAR_PA_Pos) /*!<*/

/**
  * @brief DMA_CMAR Register Bit Definition
  */
#define  DMA_CMAR_MA_Pos                          (0)
#define  DMA_CMAR_MA_Msk                          (0xFFFFFFFFU << DMA_CMAR_MA_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_enet.h inlined. */
/***********************************************************************************************************************
    @file     reg_enet.h
    @author   VV TEAM
    @brief    This flie contains all the ENET's register and its field definition.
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

#ifndef __REG_ENET_H
#define __REG_ENET_H


/* Files includes ----------------------------------------------------------------------------------------------------*/


////////////////////////////////////////////////////////////////////////////////
/// @brief IWDG Base Address Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_BASE                        (AHB1PERIPH_BASE + 0x8000) ///< Base Address: 0x40028000

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH Register Structure Definition
////////////////////////////////////////////////////////////////////////////////
typedef struct
{
    __IO uint32_t MACCR;               ///< configuration register                         offset 0x0000

    union
    {
        __IO uint32_t MACAFR;          ///< frame filter register                          offset 0x0004
        __IO uint32_t MACFFR;
    };

    __IO uint32_t MACHTHR;             ///< Hash list high register                        offset 0x0008
    __IO uint32_t MACHTLR;             ///< Hash list low register                         offset 0x000C

    union
    {
        __IO uint32_t MACSMIAR;        ///< MII address register                           offset 0x0010
        __IO uint32_t MACMIIAR;
    };
    union
    {
        __IO uint32_t MACSMIDR;        ///< MII data register                              offset 0x0014
        __IO uint32_t MACMIIDR;
    };

    __IO uint32_t MACFCR;              ///< flow control register                          offset 0x0018

    union
    {
        __IO uint32_t MACVLTRR;        ///< VLAN label register                            offset 0x001C
        __IO uint32_t MACVLANTR;
    };

    __IO uint32_t RESERVED0x0020[1];   ///< Reserved                                       offset 0x0020
    __IO uint32_t MACSR;               ///< MAC Status Register                            offset 0x0024

    union
    {
        __IO uint32_t PMTRWFR;         ///< MAC Remote Wakeup Frame FilterRegister         offset 0x0028
        __IO uint32_t MACRWUFFR;
    };
    union
    {
        __IO uint32_t PMTCR;           ///< MAC PMT Control Register                       offset 0x002C
        __IO uint32_t MACPMTCSR;
    };

    __IO uint32_t RESERVED0x0030[2];   ///< Reserved                                       offset 0x0030 ~ 0x0034
    __IO uint32_t MACISR;              ///< MAC Interrupt Status Register                  offset 0x0038
    __IO uint32_t MACIMR;              ///< MAC Interrupt Mask Register                    offset 0x003C
    __IO uint32_t MACA0HR;             ///< address 0 high register                        offset 0x0040
    __IO uint32_t MACA0LR;             ///< address 0 low register                         offset 0x0044
    __IO uint32_t MACA1HR;             ///< address 1 high register                        offset 0x0048
    __IO uint32_t MACA1LR;             ///< address 1 low register                         offset 0x004C
    __IO uint32_t MACA2HR;             ///< address 2 high register                        offset 0x0050
    __IO uint32_t MACA2LR;             ///< address 2 low register                         offset 0x0054
    __IO uint32_t MACA3HR;             ///< address 3 high register                        offset 0x0058
    __IO uint32_t MACA3LR;             ///< address 3 low register                         offset 0x005C
    __IO uint32_t MACA4HR;             ///< address 4 high register                        offset 0x0060
    __IO uint32_t MACA4LR;             ///< address 4 low register                         offset 0x0064
    __IO uint32_t MACA5HR;             ///< address 5 high register                        offset 0x0068
    __IO uint32_t MACA5LR;             ///< address 5 low register                         offset 0x006C
    __IO uint32_t RESERVED0x0070[36];  ///< Reserved                                       offset 0x0070 ~ 0x00FC
    __IO uint32_t MMCCR;               ///< MMC controls registers                         offset 0x0100

    union
    {
        __IO uint32_t MMCRSR;          ///< MMC Receive Status Register                    offset 0x0104
        __IO uint32_t MMCRSIR;
    };
    union
    {
        __IO uint32_t MMCTSR;          ///< MMC Transmit Status Register                   offset 0x0108
        __IO uint32_t MMCTSIR;
    };
    union
    {
        __IO uint32_t MMCRIR;          ///< MMC Receive Interrupt Register                 offset 0x010C
        __IO uint32_t MMCRIMR;
    };
    union
    {
        __IO uint32_t MMCTIR;          ///< MMC Transmit Interrupt Register                offset 0x0110
        __IO uint32_t MMCTIMR;
    };

    __IO uint32_t RESERVED0x0114[14];  ///< Reserved                                       offset 0x0114 ~ 0x0148

    union
    {
        __IO uint32_t MMCTGSCR;        ///< MMC Receive Interrupt Register                 offset 0x014C
        __IO uint32_t MMCTGFSCCR;      ///< A good frame counter register that MMC sends after a single conflict
    };
    union
    {
        __IO uint32_t MMCTGMCR;        ///< MMC Transmit Interrupt Register                 offset 0x0150
        __IO uint32_t MMCTGFMSCCR;     ///< A good frame counter register that MMC sends after multiple collisions
    };

    __IO uint32_t RESERVED0x0154[5];   ///< Reserved                                        offset 0x0154 ~ 0x0164

    union
    {
        __IO uint32_t MMCTGR;          ///< MMC Transfer Good Frame Counter Register        offset 0x0168
        __IO uint32_t MMCTGFCR;
    };

    __IO uint32_t RESERVED0x016C[10];  ///< Reserved                                        offset 0x016C ~ 0x0190

    union
    {
        __IO uint32_t MMCRCRCER;       ///< MMC Receive CRC Error Frame Counter Register    offset 0x0194
        __IO uint32_t MMCRFCECR;
    };
    union
    {
        __IO uint32_t MMCRALIER;       ///< MMC Receive Align Error Frame Counter Register  offset 0x0198
        __IO uint32_t MMCRFAECR;
    };

    __IO uint32_t RESERVED0x019C[10];  ///< Reserved                                        offset 0x019C ~ 0x01C0

    union
    {
        __IO uint32_t MMCRUGR;         ///< MMC Transmit Interrupt Register                 offset 0x01C4
        __IO uint32_t MMCRGUFCR;
    };

    __IO uint32_t RESERVED0x01C8[239]; ///< Reserved                                        offset 0x01C8 ~ 0x0580
    __IO uint32_t MACVLTTR;            ///< MAC VLAN TAG Transmit Register                  offset 0x0584
    __IO uint32_t MACVLHTR;            ///< MAC VLAN HASH Table Register                    offset 0x0588
    __IO uint32_t RESERVED0x058C[93];  ///< Reserved                                        offset 0x058C ~ 0x06EC
    __IO uint32_t PTPCR;               ///< PTP Control Register                            offset 0x0700
    __IO uint32_t PTPNSAR;             ///< PTP Nanosecond Addend Register                  offset 0x0704
    __IO uint32_t PTPSBSR;             ///< PTP Nanosecond Addend Register                  offset 0x0708
    __IO uint32_t PTPSNSR;             ///< PTP System Nanosecond Register                  offset 0x070C
    __IO uint32_t PTPUBSR;             ///< PTP Update Base Second Register                 offset 0x0710
    __IO uint32_t PTPUNSR;             ///< PTP Update Nanosecond Register                  offset 0x0714
    __IO uint32_t PTPBSAR;             ///< PTP Basic Addend Register                       offset 0x0718
    __IO uint32_t PTPTBSR0;            ///< PTP Basic Addend Register                       offset 0x071C
    __IO uint32_t PTPTNSR0;            ///< Automatic negotiation of broadcast registers    offset 0x0720
    __IO uint32_t RESERVED0x0724[1];   ///< Reserved                                        offset 0x0724
    __IO uint32_t PTPSR;               ///< Automatic negotiation of broadcast registers    offset 0x0728
    __IO uint32_t PTPPPSR;             ///< Automatic negotiation of the status register    offset 0x072C
    __IO uint32_t RESERVED0x0730[20];  ///< Reserved                                        offset 0x0730 ~ 0x077C
    __IO uint32_t PTPTBSR1;            ///< Automatic negotiation of broadcast registers    offset 0x0780
    __IO uint32_t PTPTNSR1;            ///< Automatic negotiation of the status register    offset 0x0784
    __IO uint32_t RESERVED0x0788[542]; ///< Reserved                                        offset 0x0788 ~ 0x0FFC

    union
    {
        __IO uint32_t DMABSR;          ///< Bus mode register                               offset 0x1000
        __IO uint32_t DMABMR;
    };
    union
    {
        __IO uint32_t DMATXPDR;        ///< DMA sends the polling request register          offset 0x1004
        __IO uint32_t DMATPDR;
    };
    union
    {
        __IO uint32_t DMARXPDR;        ///< DMA receives the polling request register       offset 0x1008
        __IO uint32_t DMARPDR;
    };
    union
    {
        __IO uint32_t DMARXDSAR;       ///< DMA receives a list of descriptor addresses     offset 0x100C
        __IO uint32_t DMARDLAR;
    };
    union
    {
        __IO uint32_t DMATXDSAR;       ///< DMA sends the descriptor list address           offset 0x1010
        __IO uint32_t DMATDLAR;
    };

    __IO uint32_t DMASR;               ///< DMA status register                             offset 0x1014

    union
    {
        __IO uint32_t DMAMDR;          ///< DMA working mode register                       offset 0x1018
        __IO uint32_t DMAOMR;
    };
    union
    {
        __IO uint32_t DMAIR;           ///< DMA interrupt enablement register               offset 0x101C
        __IO uint32_t DMAIER;
    };
    union
    {
        __IO uint32_t DMAFLCR;         ///< DMA lost frames and cache overflow counter registers offset 0x1020
        __IO uint32_t DMAMFBOCR;
    };
    union
    {
        __IO uint32_t DMAWDTR;         ///< DMA interrupt enablement register               offset 0x1024
        __IO uint32_t DMARSWTR;
    };

    __IO uint32_t RESERVED0x1028[8];   ///< DMA interrupt enablement register               offset 0x1028 ~ 0x1044

    union
    {
        __IO uint32_t DMACURTXDSAR;    ///< DMA lost frames and cache overflow counter registers    offset 0x1048
        __IO uint32_t DMACHTDR;
    };
    union
    {
        __IO uint32_t DMACURRXDSAR;    ///< DMA interrupt enablement register               offset 0x104C
        __IO uint32_t DMACHRDR;
    };
    union
    {
        __IO uint32_t DMACURTXBFAR;    ///< DMA lost frames and cache overflow counter registers     offset 0x1050
        __IO uint32_t DMACHTBAR;
    };
    union
    {
        __IO uint32_t DMACURRXBFAR;    ///< DMA interrupt enablement register               offset 0x1054
        __IO uint32_t DMACHRBAR;
    };
} ETH_TypeDef;

#define ETH                                    ((ETH_TypeDef *)ETH_BASE)

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACCR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACCR_SAIRC_Pos                    (28)
#define ETH_MACCR_SAIRC                        (0x07U << ETH_MACCR_SAIRC_Pos) //< SA Insert Replace Control
#define ETH_MACCR_CST_Pos                      (25)
#define ETH_MACCR_CST                          (0x01U << ETH_MACCR_CST_Pos)   //< CRC Strip
#define ETH_MACCR_WTD_Pos                      (23)
#define ETH_MACCR_WTD                          (0x01U << ETH_MACCR_WTD_Pos)   ///< Watchdog disable
#define ETH_MACCR_JAB_Pos                      (22)
#define ETH_MACCR_JAB                          (0x01U << ETH_MACCR_JAB_Pos)   ///< Jabber disable
#define ETH_MACCR_IFG_Pos                      (17)                           ///< Inter-frame gap
#define ETH_MACCR_IFG_96Bit                    (0x00U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 96Bit
#define ETH_MACCR_IFG_88Bit                    (0x01U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 88Bit
#define ETH_MACCR_IFG_80Bit                    (0x02U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 80Bit
#define ETH_MACCR_IFG_72Bit                    (0x03U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 72Bit
#define ETH_MACCR_IFG_64Bit                    (0x04U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 64Bit
#define ETH_MACCR_IFG_56Bit                    (0x05U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 56Bit
#define ETH_MACCR_IFG_48Bit                    (0x06U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 48Bit
#define ETH_MACCR_IFG_40Bit                    (0x07U << ETH_MACCR_IFG_Pos)   ///< Minimum IFG between frames during transmission is 40Bit
#define ETH_MACCR_MCRS_Pos                     (16)
#define ETH_MACCR_MCRS                         (0x01U << ETH_MACCR_MCRS_Pos)  ///< Mask Carrier Sense
#define ETH_MACCR_RDIS_Pos                     (13)
#define ETH_MACCR_RDIS                         (0x01U << ETH_MACCR_RDIS_Pos)  ///< Receive disable
#define ETH_MACCR_LM_Pos                       (12)
#define ETH_MACCR_LM                           (0x01U << ETH_MACCR_LM_Pos)    ///< loopback mode
#define ETH_MACCR_DM_Pos                       (11)
#define ETH_MACCR_DM                           (0x01U << ETH_MACCR_DM_Pos)    ///< Duplex mode
#define ETH_MACCR_IPCO_Pos                     (10)
#define ETH_MACCR_IPCO                         (0x01U << ETH_MACCR_IPCO_Pos)  ///< IP Checksum offload
#define ETH_MACCR_RETY_Pos                     (9)
#define ETH_MACCR_RETY                         (0x01U << ETH_MACCR_RETY_Pos)  ///< Retry Transfer
#define ETH_MACCR_APCS_Pos                     (7)
#define ETH_MACCR_APCS                         (0x01U << ETH_MACCR_APCS_Pos)  ///< Automatic CRC/PAD Strip
#define ETH_MACCR_BL_Pos                       (5)                            ///< Back-off limit: random integer number (r) of slot time delays before rescheduling a transmission attempt during retries after a collision: 0 =< r <2^k
#define ETH_MACCR_BL                           (0x03U << ETH_MACCR_BL_Pos)
#define ETH_MACCR_BL_10                        (0x00U << ETH_MACCR_BL_Pos)    ///< k = min (n, 10)
#define ETH_MACCR_BL_8                         (0x01U << ETH_MACCR_BL_Pos)    ///< k = min (n, 8)
#define ETH_MACCR_BL_4                         (0x02U << ETH_MACCR_BL_Pos)    ///< k = min (n, 4)
#define ETH_MACCR_BL_1                         (0x03U << ETH_MACCR_BL_Pos)    ///< k = min (n, 1)
#define ETH_MACCR_DLYC_Pos                     (4)
#define ETH_MACCR_DLYC                         (0x01U << ETH_MACCR_DLYC_Pos)  ///< Delay Check
#define ETH_MACCR_TE_Pos                       (3)
#define ETH_MACCR_TE                           (0x01U << ETH_MACCR_TE_Pos)    ///< Transmitter enable
#define ETH_MACCR_RE_Pos                       (2)
#define ETH_MACCR_RE                           (0x01U << ETH_MACCR_RE_Pos)    ///< Receiver enable

//legacy define
#define ETH_MACCR_WD_Pos                       ETH_MACCR_WTD_Pos
#define ETH_MACCR_WD                           ETH_MACCR_WTD
#define ETH_MACCR_JD_Pos                       ETH_MACCR_JAB_Pos
#define ETH_MACCR_JD                           ETH_MACCR_JAB
#define ETH_MACCR_ROD_Pos                      ETH_MACCR_RDIS_Pos
#define ETH_MACCR_ROD                          ETH_MACCR_RDIS
#define ETH_MACCR_RD_Pos                       ETH_MACCR_RETY_Pos
#define ETH_MACCR_RD                           ETH_MACCR_RETY
#define ETH_MACCR_DC_Pos                       ETH_MACCR_DLYC_Pos
#define ETH_MACCR_DC                           ETH_MACCR_DLYC

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACFFR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACFFR_RALL_Pos                    (31)
#define ETH_MACFFR_RALL                        (0x01U << ETH_MACFFR_RALL_Pos) ///< Receive all
#define ETH_MACFFR_DNTU_Pos                    (21)
#define ETH_MACFFR_DNTU                        (0x01U << ETH_MACFFR_DNTU_Pos) ///< Dropped no-TCP/UDP
#define ETH_MACFFR_VLTF_Pos                    (16)
#define ETH_MACFFR_VLTF                        (0x01U << ETH_MACFFR_VLTF_Pos) ///< VLAN TAG Filter
#define ETH_MACFFR_HPF_Pos                     (10)
#define ETH_MACFFR_HPF                         (0x01U << ETH_MACFFR_HPF_Pos)  ///< Hash/Perfect Filter
#define ETH_MACFFR_SAF_Pos                     (9)
#define ETH_MACFFR_SAF                         (0x01U << ETH_MACFFR_SAF_Pos)  ///< Source address filter enable
#define ETH_MACFFR_SAIF_Pos                    (8)
#define ETH_MACFFR_SAIF                        (0x01U << ETH_MACFFR_SAIF_Pos) ///< SA inverse filtering
#define ETH_MACFFR_PCF_Pos                     (6)
#define ETH_MACFFR_PCF                         (0x03U << ETH_MACFFR_PCF_Pos)  ///< Pass control frames: 3 cases
#define ETH_MACFFR_PCF_BlockAll                (0x01U << ETH_MACFFR_PCF_Pos)  ///< MAC filters all control frames from reaching the application
#define ETH_MACFFR_PCF_ForwardAll              (0x02U << ETH_MACFFR_PCF_Pos)  ///< MAC forwards all control frames to application even if they fail the Address Filter
#define ETH_MACFFR_PCF_ForwardPassedAddrFilter (0x03U << ETH_MACFFR_PCF_Pos)  ///< MAC forwards control frames that pass the Address Filter.
#define ETH_MACFFR_BCF_Pos                     (5)
#define ETH_MACFFR_BCF                         (0x01U << ETH_MACFFR_BCF_Pos)  ///< Broadcast frame disable
#define ETH_MACFFR_MCF_Pos                     (4)
#define ETH_MACFFR_MCF                         (0x01U << ETH_MACFFR_MCF_Pos)  ///< Multicast Frame Filter
#define ETH_MACFFR_DAIF_Pos                    (3)
#define ETH_MACFFR_DAIF                        (0x01U << ETH_MACFFR_DAIF_Pos) ///< DA Inverse filtering
#define ETH_MACFFR_HM_Pos                      (2)
#define ETH_MACFFR_HM                          (0x01U << ETH_MACFFR_HM_Pos)   ///< Hash multicast
#define ETH_MACFFR_HU_Pos                      (1)
#define ETH_MACFFR_HU                          (0x01U << ETH_MACFFR_HU_Pos)   ///< Hash unicast
#define ETH_MACFFR_PM_Pos                      (0)
#define ETH_MACFFR_PM                          (0x01U << ETH_MACFFR_PM_Pos)   ///< Promiscuous mode

//legacy define
#define ETH_MACFFR_RA_Pos                      ETH_MACFFR_RALL_Pos
#define ETH_MACFFR_RA                          ETH_MACFFR_RALL
#define ETH_MACFFR_BFD_Pos                     ETH_MACFFR_BCF_Pos
#define ETH_MACFFR_BFD                         ETH_MACFFR_BCF
#define ETH_MACFFR_PAM_Pos                     ETH_MACFFR_MCF_Pos
#define ETH_MACFFR_PAM                         ETH_MACFFR_MCF

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACHTHR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACHTHR_MACHTABH                   (0xFFFFFFFFU) ///< Hash table high
//legacy define
#define ETH_MACHTHR_HTH                        ETH_MACHTHR_MACHTABH

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACHTLR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACHTLR_MACHTABL                   (0xFFFFFFFFU) ///< Hash table low
//legacy define
#define ETH_MACHTLR_HTL                        ETH_MACHTLR_MACHTABL

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACMIIAR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACMIIAR_SMIADD_Pos                (11)
#define ETH_MACMIIAR_SMIADD                    (0x1FU << ETH_MACMIIAR_SMIADD_Pos) ///< SMI Address
#define ETH_MACMIIAR_SMIREG_Pos                (6)
#define ETH_MACMIIAR_SMIREG                    (0x1FU << ETH_MACMIIAR_SMIREG_Pos) ///< SMI Reg
#define ETH_MACMIIAR_SMICLK_Pos                (2)
#define ETH_MACMIIAR_SMICLK                    (0x07U << ETH_MACMIIAR_SMICLK_Pos) ///< SMI Clock
#define ETH_MACMIIAR_SMICLK_Div42              (0x00U << ETH_MACMIIAR_SMICLK_Pos) ///< HCLK:60-100 MHz; MDC clock= HCLK/42
#define ETH_MACMIIAR_SMICLK_Div62              (0x01U << ETH_MACMIIAR_SMICLK_Pos) ///< HCLK:100-150 MHz; MDC clock= HCLK/62
#define ETH_MACMIIAR_SMICLK_Div16              (0x02U << ETH_MACMIIAR_SMICLK_Pos) ///< HCLK:20-35 MHz; MDC clock= HCLK/16
#define ETH_MACMIIAR_SMICLK_Div26              (0x03U << ETH_MACMIIAR_SMICLK_Pos) ///< HCLK:35-60 MHz; MDC clock= HCLK/26

#define ETH_MACMIIAR_SMIWR_Pos                 (1)
#define ETH_MACMIIAR_SMIWR                     (0x01U << ETH_MACMIIAR_SMIWR_Pos)  ///< SMI Write
#define ETH_MACMIIAR_SMIBY_Pos                 (0)
#define ETH_MACMIIAR_SMIBY                     (0x01U << ETH_MACMIIAR_SMIBY_Pos)  ///< SMI Busy

//legacy define
#define ETH_MACMIIAR_PA_Pos                    ETH_MACMIIAR_SMIADD_Pos
#define ETH_MACMIIAR_PA                        ETH_MACMIIAR_SMIADD
#define ETH_MACMIIAR_MR_Pos                    ETH_MACMIIAR_SMIREG_Pos
#define ETH_MACMIIAR_MR                        ETH_MACMIIAR_SMIREG
#define ETH_MACMIIAR_CR_Pos                    ETH_MACMIIAR_SMICLK_Pos
#define ETH_MACMIIAR_CR                        ETH_MACMIIAR_SMICLK
#define ETH_MACMIIAR_CR_Div42                  ETH_MACMIIAR_SMICLK_Div42
#define ETH_MACMIIAR_CR_Div62                  ETH_MACMIIAR_SMICLK_Div62
#define ETH_MACMIIAR_CR_Div16                  ETH_MACMIIAR_SMICLK_Div16
#define ETH_MACMIIAR_CR_Div26                  ETH_MACMIIAR_SMICLK_Div26
#define ETH_MACMIIAR_MW_Pos                    ETH_MACMIIAR_SMIWR_Pos
#define ETH_MACMIIAR_MW                        ETH_MACMIIAR_SMIWR
#define ETH_MACMIIAR_MB_Pos                    ETH_MACMIIAR_SMIBY_Pos
#define ETH_MACMIIAR_MB                        ETH_MACMIIAR_SMIBY

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACMIIDR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACMIIDR_SMIDATA                   (0x0000FFFFU) ///< SMI Data: read/write data from/to PHY
//legacy define
#define ETH_MACMIIDR_MD                        ETH_MACMIIDR_SMIDATA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACFCR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACFCR_PSET_Pos                    (16)
#define ETH_MACFCR_PSET                        ((uint32_t)0xFFFF << ETH_MACFCR_PSET_Pos) ///< Pause Time Setting
#define ETH_MACFCR_DZQP_Pos                    (7)
#define ETH_MACFCR_DZQP                        ((uint32_t)0xFFFF << ETH_MACFCR_DZQP_Pos) ///< Disable Zero-Quanta Pause Frame
#define ETH_MACFCR_PLT_Pos                     (4)
#define ETH_MACFCR_PLT                         (0x03U << ETH_MACFCR_PLT_Pos)             ///< Pause low threshold: 4 cases
#define ETH_MACFCR_PLT_Minus4                  (0x00U << ETH_MACFCR_PLT_Pos)             ///< Pause time minus 4 slot times
#define ETH_MACFCR_PLT_Minus28                 (0x01U << ETH_MACFCR_PLT_Pos)             ///< Pause time minus 28 slot times
#define ETH_MACFCR_PLT_Minus144                (0x02U << ETH_MACFCR_PLT_Pos)             ///< Pause time minus 144 slot times
#define ETH_MACFCR_PLT_Minus256                (0x03U << ETH_MACFCR_PLT_Pos)             ///< Pause time minus 256 slot times
#define ETH_MACFCR_UPF_Pos                     (3)
#define ETH_MACFCR_UPF                         (0x01U << ETH_MACFCR_UPF_Pos)             ///< Unicast Pause Frame
#define ETH_MACFCR_FRE_Pos                     (2)
#define ETH_MACFCR_FRE                         (0x01U << ETH_MACFCR_FRE_Pos)             ///< Flow Control Receive Enable
#define ETH_MACFCR_FTE_Pos                     (1)
#define ETH_MACFCR_FTE                         (0x01U << ETH_MACFCR_FTE_Pos)             ///< Transmit flow control enable
#define ETH_MACFCR_FCBBPA_Pos                  (0)
#define ETH_MACFCR_FCBBPA                      (0x01U << ETH_MACFCR_FCBBPA_Pos)          ///< Flow control busy/backpressure activate

//legacy define
#define ETH_MACFCR_PT_Pos                      ETH_MACFCR_PSET_Pos
#define ETH_MACFCR_PT                          ETH_MACFCR_PSET
#define ETH_MACFCR_UPFD_Pos                    ETH_MACFCR_UPF_Pos
#define ETH_MACFCR_UPFD                        ETH_MACFCR_UPF
#define ETH_MACFCR_RFCE_Pos                    ETH_MACFCR_FRE_Pos
#define ETH_MACFCR_RFCE                        ETH_MACFCR_FRE
#define ETH_MACFCR_TFCE_Pos                    ETH_MACFCR_FTE_Pos
#define ETH_MACFCR_TFCE                        ETH_MACFCR_FTE

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACVLTRR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACVLTRR_VTHM_Pos                  (19)
#define ETH_MACVLTRR_VTHM                      (0x01U << ETH_MACVLTRR_VTHM_Pos)    ///< VLAN TAG Hash Mode
#define ETH_MACVLTRR_VTIM_Pos                  (17)
#define ETH_MACVLTRR_VTIM                      (0x01U << ETH_MACVLTRR_VTIM_Pos)    ///< VLAN TAG Inverse Mode
#define ETH_MACVLTRR_VTSEL_Pos                 (16)
#define ETH_MACVLTRR_VTSEL                     (0x01U << ETH_MACVLTRR_VTSEL_Pos)   ///< VLAN TAG Filter Tag Value
#define ETH_MACVLTRR_VLFLT_Pos                 (0)
#define ETH_MACVLTRR_VLFLT                     (0xFFFFU << ETH_MACVLTRR_VLFLT_Pos) ///< VLAN TAG Filter Tag Valu

//legacy define
#define ETH_MACVLANTR_VLANTI_Pos               ETH_MACVLTRR_VLFLT_Pos
#define ETH_MACVLANTR_VLANTI                   ETH_MACVLTRR_VLFLT

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PMTRWFR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PMTRWFR_RTWKFLT                    (0xFFFFFFFFU) ///< Remote-Wakeup Filter Value
//legacy define
#define ETH_MACRWUFFR_D                        ETH_PMTRWFR_RTWKFLT

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PMTCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PMTCR_RTWKFR_Pos                   (31)
#define ETH_PMTCR_RTWKFR                       (0x01U << ETH_PMTCR_RTWKFR_Pos) ///< Remote-Wakeup Filter Value
#define ETH_PMTCR_RTWKPT_Pos                   (24)
#define ETH_PMTCR_RTWKPT                       (0x07U << ETH_PMTCR_RTWKPT_Pos) ///< Remote-Wakeup Filter Point
#define ETH_PMTCR_RTWKTR_Pos                   (10)
#define ETH_PMTCR_RTWKTR                       (0x01U << ETH_PMTCR_RTWKTR_Pos) ///< Remote-Wakeup Frame Transfer & Receive Enable
#define ETH_PMTCR_GLUB_Pos                     (9)
#define ETH_PMTCR_GLUB                         (0x01U << ETH_PMTCR_GLUB_Pos)   ///< Global Unicast
#define ETH_PMTCR_WKFR_Pos                     (6)
#define ETH_PMTCR_WKFR                         (0x01U << ETH_PMTCR_WKFR_Pos)   ///< Remote-Wakeup Frame Receive Status
#define ETH_PMTCR_MPFR_Pos                     (5)
#define ETH_PMTCR_MPFR                         (0x01U << ETH_PMTCR_MPFR_Pos)   ///< Magic-Packet Frame Receive Status
#define ETH_PMTCR_WKEN_Pos                     (2)
#define ETH_PMTCR_WKEN                         (0x01U << ETH_PMTCR_WKEN_Pos)   ///< Magic-Packet Frame Receive Enable
#define ETH_PMTCR_MPEN_Pos                     (1)
#define ETH_PMTCR_MPEN                         (0x01U << ETH_PMTCR_MPEN_Pos)   ///< Magic-Packet Frame Receive Status
#define ETH_PMTCR_PWDN_Pos                     (0)
#define ETH_PMTCR_PWDN                         (0x01U << ETH_PMTCR_PWDN_Pos)   ///< Power Down Mode

//legacy define
#define ETH_MACPMTCSR_WFFRPR_Pos               ETH_PMTCR_RTWKFR_Pos
#define ETH_MACPMTCSR_WFFRPR                   ETH_PMTCR_RTWKFR
#define ETH_MACPMTCSR_GU_Pos                   ETH_PMTCR_GLUB_Pos
#define ETH_MACPMTCSR_GU                       ETH_PMTCR_GLUB
#define ETH_MACPMTCSR_WFR_Pos                  ETH_PMTCR_WKFR_Pos
#define ETH_MACPMTCSR_WFR                      ETH_PMTCR_WKFR
#define ETH_MACPMTCSR_MPR_Pos                  ETH_PMTCR_MPFR_Pos
#define ETH_MACPMTCSR_MPR                      ETH_PMTCR_MPFR
#define ETH_MACPMTCSR_WFE_Pos                  ETH_PMTCR_WKEN_Pos
#define ETH_MACPMTCSR_WFE                      ETH_PMTCR_WKEN
#define ETH_MACPMTCSR_MPE_Pos                  ETH_PMTCR_MPEN_Pos
#define ETH_MACPMTCSR_MPE                      ETH_PMTCR_MPEN
#define ETH_MACPMTCSR_PD_Pos                   ETH_PMTCR_PWDN_Pos
#define ETH_MACPMTCSR_PD                       ETH_PMTCR_PWDN

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACSR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACSR_TXFF_Pos                     (25)
#define ETH_MACSR_TXFF                         (0x01U << ETH_MACSR_TXFF_Pos)  ///< TxFIFO Full
#define ETH_MACSR_TXFNE_Pos                    (24)
#define ETH_MACSR_TXFNE                        (0x01U << ETH_MACSR_TXFNE_Pos) ///< Global Unicast
#define ETH_MACSR_TXFWA_Pos                    (22)
#define ETH_MACSR_TXFWA                        (0x01U << ETH_MACSR_TXFWA_Pos) ///< TxFIFO Write Active
#define ETH_MACSR_TXFRS_Pos                    (20)
#define ETH_MACSR_TXFRS                        (0x03U << ETH_MACSR_TXFRS_Pos) ///< TxFIFO Read Status
#define ETH_MACSR_TXFRS_0                      (0x00U << ETH_MACSR_TXFRS_Pos) ///< Idle state
#define ETH_MACSR_TXFRS_1                      (0x01U << ETH_MACSR_TXFRS_Pos) ///< Read state
#define ETH_MACSR_TXFRS_2                      (0x02U << ETH_MACSR_TXFRS_Pos) ///< Waiting for Tx status from MAC transmitter
#define ETH_MACSR_TXFRS_3                      (0x03U << ETH_MACSR_TXFRS_Pos) ///< Writing the received Tx status or flushing the TxFIFO

#define ETH_MACSR_MTP_Pos                      (19)
#define ETH_MACSR_MTP                          (0x01U << ETH_MACSR_MTP_Pos)   ///< MAC Transmitter in Pause
#define ETH_MACSR_MTS_Pos                      (17)
#define ETH_MACSR_MTS                          (0x03U << ETH_MACSR_MTS_Pos)   ///< MAC Transfer Status
#define ETH_MACSR_MTS_0                        (0x00U << ETH_MACSR_MTS_Pos)   ///< Idle state
#define ETH_MACSR_MTS_1                        (0x01U << ETH_MACSR_MTS_Pos)   ///< Waiting for status of previous frame or IFG backoff period to be over
#define ETH_MACSR_MTS_2                        (0x02U << ETH_MACSR_MTS_Pos)   ///< Generating and transmitting a pause control frame (in full duplex mode)
#define ETH_MACSR_MTS_3                        (0x03U << ETH_MACSR_MTS_Pos)   ///< Transferring input frame for transmission
#define ETH_MACSR_MTE_Pos                      (16)
#define ETH_MACSR_MTE                          (0x01U << ETH_MACSR_MTE_Pos)   ///< MAC MII Transfer Engine Status

#define ETH_MACSR_RXFL_Pos                     (8)
#define ETH_MACSR_RXFL                         (0x01U << ETH_MACSR_RXFL_Pos)  ///< RxFIFO Fill Level
#define ETH_MACSR_RXFL_0                       (0x00U << ETH_MACSR_RXFL_Pos)  ///< RxFIFO empty
#define ETH_MACSR_RXFL_1                       (0x01U << ETH_MACSR_RXFL_Pos)  ///< RxFIFO fill-level below flow-control, de-activate threshold
#define ETH_MACSR_RXFL_2                       (0x02U << ETH_MACSR_RXFL_Pos)  ///< RxFIFO fill-level above flow-control, activate threshold
#define ETH_MACSR_RXFL_3                       (0x03U << ETH_MACSR_RXFL_Pos)  ///< RxFIFO full

#define ETH_MACSR_RXFRS_Pos                    (5)
#define ETH_MACSR_RXFRS                        (0x03U << ETH_MACSR_RXFRS_Pos) ///< RxFIFO Read Status
#define ETH_MACSR_RXFRS_0                      (0x00U << ETH_MACSR_RXFRS_Pos) ///< Idle state
#define ETH_MACSR_RXFRS_1                      (0x01U << ETH_MACSR_RXFRS_Pos) ///< Reading frame data
#define ETH_MACSR_RXFRS_2                      (0x02U << ETH_MACSR_RXFRS_Pos) ///< Reading frame status or time-stamp
#define ETH_MACSR_RXFRS_3                      (0x03U << ETH_MACSR_RXFRS_Pos) ///< Flushing the frame data and status

#define ETH_MACSR_RXFWA_Pos                    (4)
#define ETH_MACSR_RXFWA                        (0x01U << ETH_MACSR_RXFWA_Pos) ///< RxFIFO Write Active

#define ETH_MACSR_MRS_Pos                      (1)
#define ETH_MACSR_MRS                          (0x03U << ETH_MACSR_MRS_Pos)   ///< MAC Receive Status
#define ETH_MACSR_MRS_0                        (0x00U << ETH_MACSR_MRS_Pos)   ///< Idle
#define ETH_MACSR_MRS_1                        (0x01U << ETH_MACSR_MRS_Pos)   ///< FIFO write controller in the MAC receiver is operating
#define ETH_MACSR_MRS_2                        (0x02U << ETH_MACSR_MRS_Pos)   ///< FIFO read controller in the MAC receiver is operating
#define ETH_MACSR_MRS_3                        (0x03U << ETH_MACSR_MRS_Pos)   ///< FIFO read and write controllers in the MAC receiver are operating
#define ETH_MACSR_MRE_Pos                      (0)
#define ETH_MACSR_MRE                          (0x01U << ETH_MACSR_MRE_Pos)   ///< MAC MII Receive Engine Status

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACISR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACISR_PTPIS_Pos                   (9)
#define ETH_MACISR_PTPIS                       (0x01U << ETH_MACISR_PTPIS_Pos)   ///< PTP Interrupt Status
#define ETH_MACISR_MMCTXIS_Pos                 (6)
#define ETH_MACISR_MMCTXIS                     (0x01U << ETH_MACISR_MMCTXIS_Pos) ///< MMC Transfer Interrupt Status
#define ETH_MACISR_MMCRXIS_Pos                 (5)
#define ETH_MACISR_MMCRXIS                     (0x01U << ETH_MACISR_MMCRXIS_Pos) ///< MMC Transfer Interrupt Status
#define ETH_MACISR_MMCIS_Pos                   (4)
#define ETH_MACISR_MMCIS                       (0x01U << ETH_MACISR_MMCIS_Pos)   ///< MMC Interrupt Status
#define ETH_MACISR_PMTIS_Pos                   (3)
#define ETH_MACISR_PMTIS                       (0x01U << ETH_MACISR_PMTIS_Pos)   ///< PMT Interrupt Status

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACIMR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACIMR_PTPIM_Pos                   (9)
#define ETH_MACIMR_PTPIM                       (0x01U << ETH_MACIMR_PTPIM_Pos) ///< PTP Interrupt Mask
#define ETH_MACIMR_PMTIM_Pos                   (3)
#define ETH_MACIMR_PMTIM                       (0x01U << ETH_MACIMR_PMTIM_Pos) ///< PMT Interrupt Mask

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA0HR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA0HR_MACADDH                    ((uint32_t)0x0000FFFF) ///< MAC Address Filter Address Value High
//legacy define
#define ETH_MACA0HR_MACA0H                     ETH_MACA0HR_MACADDH

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA0LR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA0LR_MACADDL                    ((uint32_t)0xFFFFFFFF) ///< MAC Address Filter Address Value Low
//legacy define
#define ETH_MACA0LR_MACA0L                     ETH_MACA0LR_MACADDL

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA1HR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA1HR_ADDE_Pos                   (31)
#define ETH_MACA1HR_ADDE                       (0x01U << ETH_MACA1HR_ADDE_Pos)      ///< Address Filter Enable
#define ETH_MACA1HR_SELE_Pos                   (30)
#define ETH_MACA1HR_SELE                       (0x01U << ETH_MACA1HR_SELE_Pos)      ///< SA/DA Filter Select Enable
#define ETH_MACA1HR_MBYTEC_Pos                 (24)
#define ETH_MACA1HR_MBYTEC                     (0x3FU << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask Byte Control
#define ETH_MACA1HR_MBYTEC_29_BIT              (0x20U << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask MACADDH[15:8] bits
#define ETH_MACA1HR_MBYTEC_28_BIT              (0x10U << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA1HR_MBYTEC_27_BIT              (0x08U << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA1HR_MBYTEC_26_BIT              (0x04U << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask MACADDL[23:16] bits
#define ETH_MACA1HR_MBYTEC_25_BIT              (0x02U << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask MACADDL[15:8] bits
#define ETH_MACA1HR_MBYTEC_24_BIT              (0x01U << ETH_MACA1HR_MBYTEC_Pos)    ///< Mask MACADDL[7:0] bits
#define ETH_MACA1HR_MACADDH_Pos                (0)
#define ETH_MACA1HR_MACADDH                    (0xFFFFU << ETH_MACA1HR_MACADDH_Pos) ///< MAC Address Filter Address Value High

//legacy define
#define ETH_MACA1HR_AE_Pos                     ETH_MACA1HR_ADDE_Pos
#define ETH_MACA1HR_AE                         ETH_MACA1HR_ADDE
#define ETH_MACA1HR_SA_Pos                     ETH_MACA1HR_SELE_Pos
#define ETH_MACA1HR_SA                         ETH_MACA1HR_SELE
#define ETH_MACA1HR_MBC_Pos                    ETH_MACA1HR_MBYTEC_Pos
#define ETH_MACA1HR_MBC                        ETH_MACA1HR_MBYTEC
#define ETH_MACA1HR_MBC_HBits15_8              ETH_MACA1HR_MBYTEC_29_BIT
#define ETH_MACA1HR_MBC_HBits7_0               ETH_MACA1HR_MBYTEC_28_BIT
#define ETH_MACA1HR_MBC_LBits31_24             ETH_MACA1HR_MBYTEC_27_BIT
#define ETH_MACA1HR_MBC_LBits23_16             ETH_MACA1HR_MBYTEC_26_BIT
#define ETH_MACA1HR_MBC_LBits15_8              ETH_MACA1HR_MBYTEC_25_BIT
#define ETH_MACA1HR_MBC_LBits7_0               ETH_MACA1HR_MBYTEC_24_BIT
#define ETH_MACA1HR_MACA1H_Pos                 ETH_MACA1HR_MACADDH_Pos
#define ETH_MACA1HR_MACA1H                     ETH_MACA1HR_MACADDH

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA1LR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA1LR_MACADDL                    ((uint32_t)0xFFFFFFFF) ///< MAC Address Filter Address Value Low
//legacy define
#define ETH_MACA1LR_MACA1L                     ETH_MACA1LR_MACADDL

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA2HR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA2HR_ADDE_Pos                   (31)
#define ETH_MACA2HR_ADDE                       (0x01U << ETH_MACA2HR_ADDE_Pos)      ///< Address Filter Enable
#define ETH_MACA2HR_SELE_Pos                   (30)
#define ETH_MACA2HR_SELE                       (0x01U << ETH_MACA2HR_SELE_Pos)      ///< SA/DA Filter Select Enable
#define ETH_MACA2HR_MBYTEC_Pos                 (24)
#define ETH_MACA2HR_MBYTEC                     (0x3FU << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask Byte Control
#define ETH_MACA2HR_MBYTEC_29_BIT              (0x20U << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask MACADDH[15:8] bits
#define ETH_MACA2HR_MBYTEC_28_BIT              (0x10U << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA2HR_MBYTEC_27_BIT              (0x08U << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA2HR_MBYTEC_26_BIT              (0x04U << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask MACADDL[23:16] bits
#define ETH_MACA2HR_MBYTEC_25_BIT              (0x02U << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask MACADDL[15:8] bits
#define ETH_MACA2HR_MBYTEC_24_BIT              (0x01U << ETH_MACA2HR_MBYTEC_Pos)    ///< Mask MACADDL[7:0] bits
#define ETH_MACA2HR_MACADDH_Pos                (0)
#define ETH_MACA2HR_MACADDH                    (0xFFFFU << ETH_MACA2HR_MACADDH_Pos) ///< MAC Address Filter Address Value High

//legacy define
#define ETH_MACA2HR_AE_Pos                     ETH_MACA2HR_ADDE_Pos
#define ETH_MACA2HR_AE                         ETH_MACA2HR_ADDE
#define ETH_MACA2HR_SA_Pos                     ETH_MACA2HR_SELE_Pos
#define ETH_MACA2HR_SA                         ETH_MACA2HR_SELE
#define ETH_MACA2HR_MBC_Pos                    ETH_MACA2HR_MBYTEC_Pos
#define ETH_MACA2HR_MBC                        ETH_MACA2HR_MBYTEC
#define ETH_MACA2HR_MBC_HBits15_8              ETH_MACA2HR_MBYTEC_29_BIT
#define ETH_MACA2HR_MBC_HBits7_0               ETH_MACA2HR_MBYTEC_28_BIT
#define ETH_MACA2HR_MBC_LBits31_24             ETH_MACA2HR_MBYTEC_27_BIT
#define ETH_MACA2HR_MBC_LBits23_16             ETH_MACA2HR_MBYTEC_26_BIT
#define ETH_MACA2HR_MBC_LBits15_8              ETH_MACA2HR_MBYTEC_25_BIT
#define ETH_MACA2HR_MBC_LBits7_0               ETH_MACA2HR_MBYTEC_24_BIT
#define ETH_MACA2HR_MACA2H_Pos                 ETH_MACA2HR_MACADDH_Pos
#define ETH_MACA2HR_MACA2H                     ETH_MACA2HR_MACADDH

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA2LR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA2LR_MACADDL                    ((uint32_t)0xFFFFFFFF) ///< MAC Address Filter Address Value Low
//legacy define
#define ETH_MACA2LR_MACA2L                     ETH_MACA2LR_MACADDL

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA3HR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA3HR_ADDE_Pos                   (31)
#define ETH_MACA3HR_ADDE                       (0x01U << ETH_MACA3HR_ADDE_Pos)      ///< Address Filter Enable
#define ETH_MACA3HR_SELE_Pos                   (30)
#define ETH_MACA3HR_SELE                       (0x01U << ETH_MACA3HR_SELE_Pos)      ///< SA/DA Filter Select Enable
#define ETH_MACA3HR_MBYTEC_Pos                 (24)
#define ETH_MACA3HR_MBYTEC                     (0x3FU << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask Byte Control
#define ETH_MACA3HR_MBYTEC_29_BIT              (0x20U << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask MACADDH[15:8] bits
#define ETH_MACA3HR_MBYTEC_28_BIT              (0x10U << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA3HR_MBYTEC_27_BIT              (0x08U << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA3HR_MBYTEC_26_BIT              (0x04U << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask MACADDL[23:16] bits
#define ETH_MACA3HR_MBYTEC_25_BIT              (0x02U << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask MACADDL[15:8] bits
#define ETH_MACA3HR_MBYTEC_24_BIT              (0x01U << ETH_MACA3HR_MBYTEC_Pos)    ///< Mask MACADDL[7:0] bits
#define ETH_MACA3HR_MACADDH_Pos                (0)
#define ETH_MACA3HR_MACADDH                    (0xFFFFU << ETH_MACA3HR_MACADDH_Pos) ///< MAC Address Filter Address Value High

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA3LR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA3LR_MACADDL                    ((uint32_t)0xFFFFFFFF) ///< MAC Address Filter Address Value Low

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA4HR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA4HR_ADDE_Pos                   (31)
#define ETH_MACA4HR_ADDE                       (0x01U << ETH_MACA4HR_ADDE_Pos)      ///< Address Filter Enable
#define ETH_MACA4HR_SELE_Pos                   (30)
#define ETH_MACA4HR_SELE                       (0x01U << ETH_MACA4HR_SELE_Pos)      ///< SA/DA Filter Select Enable
#define ETH_MACA4HR_MBYTEC_Pos                 (24)
#define ETH_MACA4HR_MBYTEC                     (0x3FU << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask Byte Control
#define ETH_MACA4HR_MBYTEC_29_BIT              (0x20U << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask MACADDH[15:8] bits
#define ETH_MACA4HR_MBYTEC_28_BIT              (0x10U << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA4HR_MBYTEC_27_BIT              (0x08U << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA4HR_MBYTEC_26_BIT              (0x04U << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask MACADDL[23:16] bits
#define ETH_MACA4HR_MBYTEC_25_BIT              (0x02U << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask MACADDL[15:8] bits
#define ETH_MACA4HR_MBYTEC_24_BIT              (0x01U << ETH_MACA4HR_MBYTEC_Pos)    ///< Mask MACADDL[7:0] bits
#define ETH_MACA4HR_MACADDH_Pos                (0)
#define ETH_MACA4HR_MACADDH                    (0xFFFFU << ETH_MACA4HR_MACADDH_Pos) ///< MAC Address Filter Address Value High

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA4LR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA4LR_MACADDL                    ((uint32_t)0xFFFFFFFF) ///< MAC Address Filter Address Value Low

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA5HR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA5HR_ADDE_Pos                   (31)
#define ETH_MACA5HR_ADDE                       (0x01U << ETH_MACA5HR_ADDE_Pos)      ///< Address Filter Enable
#define ETH_MACA5HR_SELE_Pos                   (30)
#define ETH_MACA5HR_SELE                       (0x01U << ETH_MACA5HR_SELE_Pos)      ///< SA/DA Filter Select Enable
#define ETH_MACA5HR_MBYTEC_Pos                 (24)
#define ETH_MACA5HR_MBYTEC                     (0x3FU << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask Byte Control
#define ETH_MACA5HR_MBYTEC_29_BIT              (0x20U << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask MACADDH[15:8] bits
#define ETH_MACA5HR_MBYTEC_28_BIT              (0x10U << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA5HR_MBYTEC_27_BIT              (0x08U << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask MACADDH[7:0] bits
#define ETH_MACA5HR_MBYTEC_26_BIT              (0x04U << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask MACADDL[23:16] bits
#define ETH_MACA5HR_MBYTEC_25_BIT              (0x02U << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask MACADDL[15:8] bits
#define ETH_MACA5HR_MBYTEC_24_BIT              (0x01U << ETH_MACA5HR_MBYTEC_Pos)    ///< Mask MACADDL[7:0] bits
#define ETH_MACA5HR_MACADDH_Pos                (0)
#define ETH_MACA5HR_MACADDH                    (0xFFFFU << ETH_MACA5HR_MACADDH_Pos) ///< MAC Address Filter Address Value High
////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MACA5LR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACA5LR_MACADDL                    ((uint32_t)0xFFFFFFFF) ///< MAC Address Filter Address Value Low

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_ENET_MACVLTTR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACVLTTR_VLANS_Pos                 (18)
#define ETH_MACVLTTR_VLANS                     (0x01U << ETH_MACVLTTR_VLANS_Pos)   ///< VLAN Select
#define ETH_MACVLTTR_VLANC_Pos                 (16)
#define ETH_MACVLTTR_VLANC                     (0x01U << ETH_MACVLTTR_VLANC_Pos)   ///< VLAN Control
#define ETH_MACVLTTR_VLANC_0                   (0x00U << ETH_MACVLTTR_VLANC_Pos)   ///< Send directly without other actions
#define ETH_MACVLTTR_VLANC_1                   (0x01U << ETH_MACVLTTR_VLANC_Pos)   ///< Remove the TYPE field and the tag field from the VLAN frame
#define ETH_MACVLTTR_VLANC_2                   (0x02U << ETH_MACVLTTR_VLANC_Pos)   ///< Insert the value of the VLANV bit of this register as a tag field
#define ETH_MACVLTTR_VLANC_3                   (0x03U << ETH_MACVLTTR_VLANC_Pos)   ///< Replace the tag field in the original frame
#define ETH_MACVLTTR_VLANV_Pos                 (0)
#define ETH_MACVLTTR_VLANV                     (0xFFFFU << ETH_MACVLTTR_VLANV_Pos) ///< VLAN Value

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_ENET_MACVLHTR Register Bit Definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MACVLHTR_VLHTAB_Pos                (0)
#define ETH_MACVLHTR_VLHTAB                    (0xFFFFU << ETH_MACVLHTR_VLHTAB_Pos) ///< VLAN Hash Table Value

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCCR_MCFHP                        ((uint32_t)0x00000020)       ///< MMC counter Full-Half preset
#define ETH_MMCCR_MCP                          ((uint32_t)0x00000010)       ///< MMC counter preset
#define ETH_MMCCR_MCF                          ((uint32_t)0x00000008)       ///< MMC Counter Freeze
#define ETH_MMCCR_ROR_Pos                      (2)
#define ETH_MMCCR_ROR                          (0x01U << ETH_MMCCR_ROR_Pos) ///< Reset on Read
#define ETH_MMCCR_CSR_Pos                      (1)
#define ETH_MMCCR_CSR                          (0x01U << ETH_MMCCR_CSR_Pos) ///< Counter Stop Rollover
#define ETH_MMCCR_CR_Pos                       (0)
#define ETH_MMCCR_CR                           (0x01U << ETH_MMCCR_CR_Pos)  ///< Counters Reset

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCRIR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCRIR_RGUF_Pos                    (17)
#define ETH_MMCRIR_RGUFS                       (0x01U << ETH_MMCRIR_RGUF_Pos)  ///< Set when Rx good unicast frames counter reaches half the maximum value
#define ETH_MMCRIR_RFAES_Pos                   (6)
#define ETH_MMCRIR_RFAES                       (0x01U << ETH_MMCRIR_RFAES_Pos) ///< Set when Rx alignment error counter reaches half the maximum value
#define ETH_MMCRIR_RFCES_Pos                   (5)
#define ETH_MMCRIR_RFCES                       (0x01U << ETH_MMCRIR_RFCES_Pos) ///< Set when Rx crc error counter reaches half the maximum value

//legacy define
#define ETH_MMCRIMR_RGUFM_Pos                  ETH_MMCRIR_RGUF_Pos
#define ETH_MMCRIMR_RGUFM                      ETH_MMCRIR_RGUFS
#define ETH_MMCRIMR_RFAEM_Pos                  ETH_MMCRIR_RFAES_Pos
#define ETH_MMCRIMR_RFAEM                      ETH_MMCRIR_RFAES
#define ETH_MMCRIMR_RFCEM_Pos                  ETH_MMCRIR_RFCES_Pos
#define ETH_MMCRIMR_RFCEM                      ETH_MMCRIR_RFCES

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCTIR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCTIR_TGFS_Pos                    (21)
#define ETH_MMCTIR_TGFS                        (0x01U << ETH_MMCTIR_TGFS_Pos)    ///< Set when Tx good frame count counter reaches half the maximum value
#define ETH_MMCTIR_TGFMSCS_Pos                 (15)
#define ETH_MMCTIR_TGFMSCS                     (0x01U << ETH_MMCTIR_TGFMSCS_Pos) ///< Set when Tx good multi col counter reaches half the maximum value
#define ETH_MMCTIR_TGFSCS_Pos                  (14)
#define ETH_MMCTIR_TGFSCS                      (0x01U << ETH_MMCTIR_TGFSCS_Pos)  ///< Set when Tx good single col counter reaches half the maximum value

//legacy define
#define ETH_MMCTIMR_TGFM_Pos                   ETH_MMCTIR_TGFS_Pos
#define ETH_MMCTIMR_TGFM                       ETH_MMCTIR_TGFS
#define ETH_MMCTIMR_TGFMSCM_Pos                ETH_MMCTIR_TGFMSCS_Pos
#define ETH_MMCTIMR_TGFMSCM                    ETH_MMCTIR_TGFMSCS
#define ETH_MMCTIMR_TGFSCM_Pos                 ETH_MMCTIR_TGFSCS_Pos
#define ETH_MMCTIMR_TGFSCM                     ETH_MMCTIR_TGFSCS

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCTGSCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCTGSCR_TGSC                      (0xFFFFFFFFU) ///< Transfer Good Frame after Single-Collision
//legacy define
#define ETH_MMCTGFSCCR_TGFSCC                  ETH_MMCTGSCR_TGSC

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCTGMCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCTGMCR_TGMC                      (0xFFFFFFFFU) ///< Transfer Good Frame after Multi-Collision
//legacy define
#define ETH_MMCTGFMSCCR_TGFMSCC                ETH_MMCTGMCR_TGMC

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCTGR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCTGR_MMCTG                       (0xFFFFFFFFU) ///< MMC Transfer Good Frame
//legacy define
#define ETH_MMCTGFCR_TGFC                      ETH_MMCTGR_MMCTG

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCRCRCER Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCRCRCER_RCRCE                    (0xFFFFFFFFU) ///< MMC Receive CRC Error Frame
//legacy define
#define ETH_MMCRFCECR_RFCEC                    ETH_MMCRCRCER_RCRCE

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCRALIER Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCRALIER_RALIE                    (0xFFFFFFFFU) ///< MMC Receive Align Error Frame
//legacy define
#define ETH_MMCRFAECR_RFAEC                    ETH_MMCRALIER_RALIE

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCRUGR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCRUGR_MMCRUG                     (0xFFFFFFFFU << ETH_MMCRUGR_MMCRUG_Pos) ///< MMC Receive Unicast Good Frame
//legacy define
#define ETH_MMCRGUFCR_RGUFC                    ETH_MMCRUGR_MMCRUG

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMABSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMABSR_TXPR_Pos                    (27)
#define ETH_DMABSR_TXPR                        (0x01U << ETH_DMABSR_TXPR_Pos) ///< Transfer Priority
#define ETH_DMABSR_MBST_Pos                    (26)
#define ETH_DMABSR_MBST                        (0x01U << ETH_DMABSR_MBST_Pos) ///< Mixed Burst
#define ETH_DMABSR_AAL_Pos                     (25)
#define ETH_DMABSR_AAL                         (0x01U << ETH_DMABSR_AAL_Pos)  ///< Address Align
#define ETH_DMABSR_MPBL_Pos                    (24)
#define ETH_DMABSR_MPBL                        (0x01U << ETH_DMABSR_MPBL_Pos) ///< Multiple PBL Mode
#define ETH_DMABSR_SPBL_Pos                    (23)
#define ETH_DMABSR_SPBL                        (0x01U << ETH_DMABSR_SPBL_Pos) ///< Separate PBL Mode
#define ETH_DMABSR_RPBL_Pos                    (17)
#define ETH_DMABSR_RPBL                        (0x3FU << ETH_DMABSR_RPBL_Pos) ///< Receive Programmable Burst Length
#define ETH_DMABSR_FBST_Pos                    (16)
#define ETH_DMABSR_FBST                        (0x01U << ETH_DMABSR_FBST_Pos) ///< Fixed Burst

#define ETH_DMABSR_FTPR_Pos                    (14)
#define ETH_DMABSR_FTPR                        (0x03U << ETH_DMABSR_FTPR_Pos) ///< Fixed Transfer Priority Ratio
#define ETH_DMABSR_FTPR_1_1                    (0x00U << ETH_DMABSR_FTPR_Pos) ///< 1:1
#define ETH_DMABSR_FTPR_2_1                    (0x01U << ETH_DMABSR_FTPR_Pos) ///< 2:1
#define ETH_DMABSR_FTPR_3_1                    (0x02U << ETH_DMABSR_FTPR_Pos) ///< 3:1
#define ETH_DMABSR_FTPR_4_1                    (0x03U << ETH_DMABSR_FTPR_Pos) ///< 4:1

#define ETH_DMABSR_TPBL_Pos                    (8)
#define ETH_DMABSR_TPBL                        (0x3FU << ETH_DMABSR_TPBL_Pos) ///< Transfer Programmable Burst Length
#define ETH_DMABSR_TPBL_1Beat                  (0x01U << ETH_DMABSR_TPBL_Pos) ///< maximum number of beats to be transferred in one TxDMA (or both) transaction is 1
#define ETH_DMABSR_TPBL_2Beat                  (0x02U << ETH_DMABSR_TPBL_Pos) ///< maximum number of beats to be transferred in one TxDMA (or both) transaction is 2
#define ETH_DMABSR_TPBL_4Beat                  (0x04U << ETH_DMABSR_TPBL_Pos) ///< maximum number of beats to be transferred in one TxDMA (or both) transaction is 4
#define ETH_DMABSR_TPBL_8Beat                  (0x08U << ETH_DMABSR_TPBL_Pos) ///< maximum number of beats to be transferred in one TxDMA (or both) transaction is 8
#define ETH_DMABSR_TPBL_16Beat                 (0x10U << ETH_DMABSR_TPBL_Pos) ///< maximum number of beats to be transferred in one TxDMA (or both) transaction is 16
#define ETH_DMABSR_TPBL_32Beat                 (0x20U << ETH_DMABSR_TPBL_Pos) ///< maximum number of beats to be transferred in one TxDMA (or both) transaction is 32
#define ETH_DMABSR_DSEN_Pos                    (7)
#define ETH_DMABSR_DSEN                        (0x01U << ETH_DMABSR_DSEN_Pos) ///< Advanced Descriptor Enable
#define ETH_DMABSR_DSL_Pos                     (2)
#define ETH_DMABSR_DSL                         (0x1FU << ETH_DMABSR_DSL_Pos)  ///< Descriptor Skip Length
#define ETH_DMABSR_DMAA_Pos                    (1)
#define ETH_DMABSR_DMAA                        (0x01U << ETH_DMABSR_DMAA_Pos) ///< DMA Arbiter
#define ETH_DMABSR_SR_Pos                      (0)
#define ETH_DMABSR_SR                          (0x01U << ETH_DMABSR_SR_Pos)   ///< Software Reset

//legacy define
#define ETH_DMABMR_FB_Pos                      ETH_DMABSR_FBST_Pos
#define ETH_DMABMR_FB                          ETH_DMABSR_FBST
#define ETH_DMABMR_RTPR_Pos                    ETH_DMABSR_FTPR_Pos
#define ETH_DMABMR_RTPR                        ETH_DMABSR_FTPR
#define ETH_DMABMR_RTPR_1_1                    ETH_DMABSR_FTPR_1_1
#define ETH_DMABMR_RTPR_2_1                    ETH_DMABSR_FTPR_2_1
#define ETH_DMABMR_RTPR_3_1                    ETH_DMABSR_FTPR_3_1
#define ETH_DMABMR_RTPR_4_1                    ETH_DMABSR_FTPR_4_1
#define ETH_DMABMR_PBL_Pos                     ETH_DMABSR_TPBL_Pos
#define ETH_DMABMR_PBL                         ETH_DMABSR_TPBL
#define ETH_DMABMR_PBL_1Beat                   ETH_DMABSR_TPBL_1Beat
#define ETH_DMABMR_PBL_2Beat                   ETH_DMABSR_TPBL_2Beat
#define ETH_DMABMR_PBL_4Beat                   ETH_DMABSR_TPBL_4Beat
#define ETH_DMABMR_PBL_8Beat                   ETH_DMABSR_TPBL_8Beat
#define ETH_DMABMR_PBL_16Beat                  ETH_DMABSR_TPBL_16Beat
#define ETH_DMABMR_PBL_32Beat                  ETH_DMABSR_TPBL_32Beat
#define ETH_DMABMR_DSL_Pos                     ETH_DMABSR_DSL_Pos
#define ETH_DMABMR_DSL                         ETH_DMABSR_DSL
#define ETH_DMABMR_DA_Pos                      ETH_DMABSR_DMAA_Pos
#define ETH_DMABMR_DA                          ETH_DMABSR_DMAA
#define ETH_DMABMR_SR_Pos                      ETH_DMABSR_SR_Pos
#define ETH_DMABMR_SR                          ETH_DMABSR_SR

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMATXPDR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMATXPDR_TXPD                      (0xFFFFFFFFU) ///< Transmit poll demand
//legacy define
#define ETH_DMATPDR_TPD                        ETH_DMATXPDR_TXPD

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMARXPDR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMARXPDR_RXPD                      (0xFFFFFFFFU) ///< Receive poll demand
//legacy define
#define ETH_DMARPDR_RPD                        ETH_DMARXPDR_RXPD

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMARXDSAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMARXDSAR_RXDSA                    (0xFFFFFFFFU) ///< Receive Descriptor Address
//legacy define
#define ETH_DMARDLAR_SRL                       ETH_DMARXDSAR_RXDSA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMATXDSAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMATXDSAR_TXDSA                    (0xFFFFFFFFU) ///< Start of transmit list
//legacy define
#define ETH_DMATDLAR_STL                       ETH_DMATXDSAR_TXDSA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMASR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMASR_PTPS_Pos                     (29)
#define ETH_DMASR_PTPS                         (0x01U << ETH_DMASR_PTPS_Pos) ///< PTP status
#define ETH_DMASR_PMTS_Pos                     (28)
#define ETH_DMASR_PMTS                         (0x01U << ETH_DMASR_PMTS_Pos) ///< PMT status
#define ETH_DMASR_MMCS_Pos                     (27)
#define ETH_DMASR_MMCS                         (0x01U << ETH_DMASR_MMCS_Pos) ///< MMC status
#define ETH_DMASR_LIS_Pos                      (26)
#define ETH_DMASR_LIS                          (0x01U << ETH_DMASR_LIS_Pos)  ///< GMAC Line interface Status
//???thy bit 26 is Reserved in UM
#define ETH_DMASR_EBS_Pos                      (23)
#define ETH_DMASR_EBS                          (0x07U << ETH_DMASR_EBS_Pos)  ///< Error bits status
#define ETH_DMASR_EBS_DescAccess               (0x04U << ETH_DMASR_EBS_Pos)  ///< Error bits 0-data buffer, 1-desc. access
#define ETH_DMASR_EBS_ReadTransf               (0x02U << ETH_DMASR_EBS_Pos)  ///< Error bits 0-write trnsf, 1-read transfr
#define ETH_DMASR_EBS_DataTransfTx             (0x01U << ETH_DMASR_EBS_Pos)  ///< Error bits 0-Rx DMA, 1-Tx DMA
#define ETH_DMASR_TPS_Pos                      (20)
#define ETH_DMASR_TPS                          (0x007U << ETH_DMASR_TPS_Pos) ///< Transmit process state
#define ETH_DMASR_TPS_Stopped                  (0x000U << ETH_DMASR_TPS_Pos) ///< Stopped - Reset or Stop Tx Command issued
#define ETH_DMASR_TPS_Fetching                 (0x001U << ETH_DMASR_TPS_Pos) ///< Running - fetching the Tx descriptor
#define ETH_DMASR_TPS_Waiting                  (0x002U << ETH_DMASR_TPS_Pos) ///< Running - waiting for status
#define ETH_DMASR_TPS_Reading                  (0x003U << ETH_DMASR_TPS_Pos) ///< Running - reading the data from host memory
#define ETH_DMASR_TPS_Suspended                (0x006U << ETH_DMASR_TPS_Pos) ///< Suspended - Tx Descriptor unavailabe
#define ETH_DMASR_TPS_Closing                  (0x007U << ETH_DMASR_TPS_Pos) ///< Running - closing Rx descriptor
#define ETH_DMASR_RPS_Pos                      (17)
#define ETH_DMASR_RPS                          (0x07U << ETH_DMASR_RPS_Pos)  ///< Receive process state
#define ETH_DMASR_RPS_Stopped                  (0x00U << ETH_DMASR_RPS_Pos)  ///< Stopped - Reset or Stop Rx Command issued
#define ETH_DMASR_RPS_Fetching                 (0x01U << ETH_DMASR_RPS_Pos)  ///< Running - fetching the Rx descriptor
#define ETH_DMASR_RPS_Waiting                  (0x03U << ETH_DMASR_RPS_Pos)  ///< Running - waiting for packet
#define ETH_DMASR_RPS_Suspended                (0x04U << ETH_DMASR_RPS_Pos)  ///< Suspended - Rx Descriptor unavailable
#define ETH_DMASR_RPS_Closing                  (0x05U << ETH_DMASR_RPS_Pos)  ///< Running - closing descriptor
#define ETH_DMASR_RPS_Queuing                  (0x07U << ETH_DMASR_RPS_Pos)  ///< Running - queuing the recieve frame into host memory
#define ETH_DMASR_NIS_Pos                      (16)
#define ETH_DMASR_NIS                          (0x01U << ETH_DMASR_NIS_Pos)  ///< Normal interrupt summary
#define ETH_DMASR_AIS_Pos                      (15)
#define ETH_DMASR_AIS                          (0x01U << ETH_DMASR_AIS_Pos)  ///< Abnormal interrupt summary
#define ETH_DMASR_ERS_Pos                      (14)
#define ETH_DMASR_ERS                          (0x01U << ETH_DMASR_ERS_Pos)  ///< Early receive status
#define ETH_DMASR_FBES_Pos                     (13)
#define ETH_DMASR_FBES                         (0x01U << ETH_DMASR_FBES_Pos) ///< Fatal bus error status
#define ETH_DMASR_ETS_Pos                      (10)
#define ETH_DMASR_ETS                          (0x01U << ETH_DMASR_ETS_Pos)  ///< Early transmit status
#define ETH_DMASR_RWTS_Pos                     (9)
#define ETH_DMASR_RWTS                         (0x01U << ETH_DMASR_RWTS_Pos) ///< Receive watchdog timeout status
#define ETH_DMASR_RPSS_Pos                     (8)
#define ETH_DMASR_RPSS                         (0x01U << ETH_DMASR_RPSS_Pos) ///< Receive process stopped status
#define ETH_DMASR_RBUS_Pos                     (7)
#define ETH_DMASR_RBUS                         (0x01U << ETH_DMASR_RBUS_Pos) ///< Receive buffer unavailable status
#define ETH_DMASR_RS_Pos                       (6)
#define ETH_DMASR_RS                           (0x01U << ETH_DMASR_RS_Pos)   ///< Receive status
#define ETH_DMASR_UNS_Pos                      (5)
#define ETH_DMASR_UNS                          (0x01U << ETH_DMASR_UNS_Pos)  ///< Transmit underflow status
#define ETH_DMASR_OVS_Pos                      (4)
#define ETH_DMASR_OVS                          (0x01U << ETH_DMASR_OVS_Pos)  ///< Receive overflow status
#define ETH_DMASR_TJTS_Pos                     (3)
#define ETH_DMASR_TJTS                         (0x01U << ETH_DMASR_TJTS_Pos) ///< Transmit jabber timeout status
#define ETH_DMASR_TBUS_Pos                     (2)
#define ETH_DMASR_TBUS                         (0x01U << ETH_DMASR_TBUS_Pos) ///< Transmit buffer unavailable status
#define ETH_DMASR_TPSS_Pos                     (1)
#define ETH_DMASR_TPSS                         (0x01U << ETH_DMASR_TPSS_Pos) ///< Transmit process stopped status
#define ETH_DMASR_TS_Pos                       (0)
#define ETH_DMASR_TS                           (0x01U << ETH_DMASR_TS_Pos)   ///< Transmit status

//legacy define
#define ETH_DMASR_TUS                          ETH_DMASR_UNS
#define ETH_DMASR_ROS                          ETH_DMASR_OVS

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMAMDR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMAMDR_DTCOE_Pos                   (26)
#define ETH_DMAMDR_DTCOE                       (0x01U << ETH_DMAMDR_DTCOE_Pos) ///< Drop of TCP/IP Checksum Error Frame
#define ETH_DMAMDR_RSF_Pos                     (25)
#define ETH_DMAMDR_RSF                         (0x01U << ETH_DMAMDR_RSF_Pos)   ///< Receive Store & Forward
#define ETH_DMAMDR_DFRF_Pos                    (24)
#define ETH_DMAMDR_DFRF                        (0x01U << ETH_DMAMDR_DFRF_Pos)  ///< Disable Flush of Receive Frame
#define ETH_DMAMDR_TSF_Pos                     (21)
#define ETH_DMAMDR_TSF                         (0x01U << ETH_DMAMDR_TSF_Pos)   ///< Transmit store and forward
#define ETH_DMAMDR_FTF_Pos                     (20)
#define ETH_DMAMDR_FTF                         (0x01U << ETH_DMAMDR_FTF_Pos)   ///< Flush transmit FIFO
#define ETH_DMAMDR_TTC_Pos                     (14)
#define ETH_DMAMDR_TTC                         (0x07U << ETH_DMAMDR_TTC_Pos)   ///< Transmit threshold control
#define ETH_DMAMDR_TTC_64Bytes                 (0x00U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 64 Bytes
#define ETH_DMAMDR_TTC_128Bytes                (0x01U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 128 Bytes
#define ETH_DMAMDR_TTC_192Bytes                (0x02U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 192 Bytes
#define ETH_DMAMDR_TTC_256Bytes                (0x03U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 256 Bytes
#define ETH_DMAMDR_TTC_40Bytes                 (0x04U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 40 Bytes
#define ETH_DMAMDR_TTC_32Bytes                 (0x05U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 32 Bytes
#define ETH_DMAMDR_TTC_24Bytes                 (0x06U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 24 Bytes
#define ETH_DMAMDR_TTC_16Bytes                 (0x07U << ETH_DMAMDR_TTC_Pos)   ///< threshold level of the MTL Transmit FIFO is 16 Bytes
#define ETH_DMAMDR_ST_Pos                      (13)
#define ETH_DMAMDR_ST                          (0x01U << ETH_DMAMDR_ST_Pos)    ///< Start/stop transmission command
#define ETH_DMAMDR_FEF_Pos                     (7)
#define ETH_DMAMDR_FEF                         (0x01U << ETH_DMAMDR_FEF_Pos)   ///< Forward error frames
#define ETH_DMAMDR_FUGF_Pos                    (6)
#define ETH_DMAMDR_FUGF                        (0x01U << ETH_DMAMDR_FUGF_Pos)  ///< Forward undersized good frames
#define ETH_DMAMDR_DGF_Pos                     (5)
#define ETH_DMAMDR_DGF                         (0x01U << ETH_DMAMDR_DGF_Pos)   ///< Drop Giant Frame
#define ETH_DMAMDR_RTC_Pos                     (3)
#define ETH_DMAMDR_RTC                         (0x03U << ETH_DMAMDR_RTC_Pos)   ///< receive threshold control
#define ETH_DMAMDR_RTC_64Bytes                 (0x00U << ETH_DMAMDR_RTC_Pos)   ///< threshold level of the MTL Receive FIFO is 64 Bytes
#define ETH_DMAMDR_RTC_32Bytes                 (0x01U << ETH_DMAMDR_RTC_Pos)   ///< threshold level of the MTL Receive FIFO is 32 Bytes
#define ETH_DMAMDR_RTC_96Bytes                 (0x02U << ETH_DMAMDR_RTC_Pos)   ///< threshold level of the MTL Receive FIFO is 96 Bytes
#define ETH_DMAMDR_RTC_128Bytes                (0x03U << ETH_DMAMDR_RTC_Pos)   ///< threshold level of the MTL Receive FIFO is 128 Bytes
#define ETH_DMAMDR_OSF_Pos                     (2)
#define ETH_DMAMDR_OSF                         (0x01U << ETH_DMAMDR_OSF_Pos)   ///< operate on second frame
#define ETH_DMAMDR_SR_Pos                      (1)
#define ETH_DMAMDR_SR                          (0x01U << ETH_DMAMDR_SR_Pos)    ///< Start/stop receive

//legacy define
#define ETH_DMAOMR_TSF_Pos                     ETH_DMAMDR_TSF_Pos
#define ETH_DMAOMR_TSF                         ETH_DMAMDR_TSF
#define ETH_DMAOMR_FTF_Pos                     ETH_DMAMDR_FTF_Pos
#define ETH_DMAOMR_FTF                         ETH_DMAMDR_FTF
#define ETH_DMAOMR_TTC_Pos                     ETH_DMAMDR_TTC_Pos
#define ETH_DMAOMR_TTC                         ETH_DMAMDR_TTC
#define ETH_DMAOMR_TTC_64Bytes                 ETH_DMAMDR_TTC_64Bytes
#define ETH_DMAOMR_TTC_128Bytes                ETH_DMAMDR_TTC_128Bytes
#define ETH_DMAOMR_TTC_192Bytes                ETH_DMAMDR_TTC_192Bytes
#define ETH_DMAOMR_TTC_256Bytes                ETH_DMAMDR_TTC_256Bytes
#define ETH_DMAOMR_TTC_40Bytes                 ETH_DMAMDR_TTC_40Bytes
#define ETH_DMAOMR_TTC_32Bytes                 ETH_DMAMDR_TTC_32Bytes
#define ETH_DMAOMR_TTC_24Bytes                 ETH_DMAMDR_TTC_24Bytes
#define ETH_DMAOMR_TTC_16Bytes                 ETH_DMAMDR_TTC_16Bytes
#define ETH_DMAOMR_ST_Pos                      ETH_DMAMDR_ST_Pos
#define ETH_DMAOMR_ST                          ETH_DMAMDR_ST
#define ETH_DMAOMR_FEF_Pos                     ETH_DMAMDR_FEF_Pos
#define ETH_DMAOMR_FEF                         ETH_DMAMDR_FEF
#define ETH_DMAOMR_FUGF_Pos                    ETH_DMAMDR_FUGF_Pos
#define ETH_DMAOMR_FUGF                        ETH_DMAMDR_FUGF
#define ETH_DMAOMR_RTC_Pos                     ETH_DMAMDR_RTC_Pos
#define ETH_DMAOMR_RTC                         ETH_DMAMDR_RTC
#define ETH_DMAOMR_RTC_64Bytes                 ETH_DMAMDR_RTC_64Bytes
#define ETH_DMAOMR_RTC_32Bytes                 ETH_DMAMDR_RTC_32Bytes
#define ETH_DMAOMR_RTC_96Bytes                 ETH_DMAMDR_RTC_96Bytes
#define ETH_DMAOMR_RTC_128Bytes                ETH_DMAMDR_RTC_128Bytes
#define ETH_DMAOMR_OSF_Pos                     ETH_DMAMDR_OSF_Pos
#define ETH_DMAOMR_OSF                         ETH_DMAMDR_OSF
#define ETH_DMAOMR_SR_Pos                      ETH_DMAMDR_SR_Pos
#define ETH_DMAOMR_SR                          ETH_DMAMDR_SR

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMAIR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMAIR_NIE_Pos                      (16)
#define ETH_DMAIR_NIE                          (0x01U << ETH_DMAIR_NIE_Pos) ///< Normal interrupt summary enable
#define ETH_DMAIR_AIE_Pos                      (15)
#define ETH_DMAIR_AIE                          (0x01U << ETH_DMAIR_AIE_Pos) ///< Abnormal interrupt summary enable
#define ETH_DMAIR_ERE_Pos                      (14)
#define ETH_DMAIR_ERE                          (0x01U << ETH_DMAIR_ERE_Pos) ///< Early receive interrupt enable
#define ETH_DMAIR_FBE_Pos                      (13)
#define ETH_DMAIR_FBE                          (0x01U << ETH_DMAIR_FBE_Pos) ///< Fatal bus error interrupt enable
#define ETH_DMAIR_ETE_Pos                      (10)
#define ETH_DMAIR_ETE                          (0x01U << ETH_DMAIR_ETE_Pos) ///< Early transmit interrupt enable
#define ETH_DMAIR_RWE_Pos                      (9)
#define ETH_DMAIR_RWE                          (0x01U << ETH_DMAIR_RWE_Pos) ///< Receive watchdog timeout interrupt enable
#define ETH_DMAIR_RSE_Pos                      (8)
#define ETH_DMAIR_RSE                          (0x01U << ETH_DMAIR_RSE_Pos) ///< Receive process stopped interrupt enable
#define ETH_DMAIR_RUE_Pos                      (7)
#define ETH_DMAIR_RUE                          (0x01U << ETH_DMAIR_RUE_Pos) ///< Receive buffer unavailable interrupt enable
#define ETH_DMAIR_RCE_Pos                      (6)
#define ETH_DMAIR_RCE                          (0x01U << ETH_DMAIR_RCE_Pos) ///< Receive interrupt enable
#define ETH_DMAIR_UNE_Pos                      (5)
#define ETH_DMAIR_UNE                          (0x01U << ETH_DMAIR_UNE_Pos) ///< Transmit Underflow interrupt enable
#define ETH_DMAIR_OVE_Pos                      (4)
#define ETH_DMAIR_OVE                          (0x01U << ETH_DMAIR_OVE_Pos) ///< Receive Overflow interrupt enable
#define ETH_DMAIR_TJE_Pos                      (3)
#define ETH_DMAIR_TJE                          (0x01U << ETH_DMAIR_TJE_Pos) ///< Transmit jabber timeout interrupt enable
#define ETH_DMAIR_TUE_Pos                      (2)
#define ETH_DMAIR_TUE                          (0x01U << ETH_DMAIR_TUE_Pos) ///< Transmit buffer unavailable interrupt enable
#define ETH_DMAIR_TSE_Pos                      (1)
#define ETH_DMAIR_TSE                          (0x01U << ETH_DMAIR_TSE_Pos) ///< Transmit process stopped interrupt enable
#define ETH_DMAIR_TCE_Pos                      (0)
#define ETH_DMAIR_TCE                          (0x01U << ETH_DMAIR_TCE_Pos) ///< Transmit interrupt enable

//legacy define
#define ETH_DMAIER_NISE_Pos                    ETH_DMAIR_NIE_Pos
#define ETH_DMAIER_NISE                        ETH_DMAIR_NIE
#define ETH_DMAIER_AISE_Pos                    ETH_DMAIR_AIE_Pos
#define ETH_DMAIER_AISE                        ETH_DMAIR_AIE
#define ETH_DMAIER_ERIE_Pos                    ETH_DMAIR_ERE_Pos
#define ETH_DMAIER_ERIE                        ETH_DMAIR_ERE
#define ETH_DMAIER_FBEIE_Pos                   ETH_DMAIR_FBE_Pos
#define ETH_DMAIER_FBEIE                       ETH_DMAIR_FBE
#define ETH_DMAIER_ETIE_Pos                    ETH_DMAIR_ETE_Pos
#define ETH_DMAIER_ETIE                        ETH_DMAIR_ETE
#define ETH_DMAIER_RWTIE_Pos                   ETH_DMAIR_RWE_Pos
#define ETH_DMAIER_RWTIE                       ETH_DMAIR_RWE
#define ETH_DMAIER_RPSIE_Pos                   ETH_DMAIR_RSE_Pos
#define ETH_DMAIER_RPSIE                       ETH_DMAIR_RSE
#define ETH_DMAIER_RBUIE_Pos                   ETH_DMAIR_RUE_Pos
#define ETH_DMAIER_RBUIE                       ETH_DMAIR_RUE
#define ETH_DMAIER_RIE_Pos                     ETH_DMAIR_RCE_Pos
#define ETH_DMAIER_RIE                         ETH_DMAIR_RCE
#define ETH_DMAIER_TUIE_Pos                    ETH_DMAIR_UNE_Pos
#define ETH_DMAIER_TUIE                        ETH_DMAIR_UNE
#define ETH_DMAIER_ROIE_Pos                    ETH_DMAIR_OVE_Pos
#define ETH_DMAIER_ROIE                        ETH_DMAIR_OVE
#define ETH_DMAIER_TJTIE_Pos                   ETH_DMAIR_TJE_Pos
#define ETH_DMAIER_TJTIE                       ETH_DMAIR_TJE
#define ETH_DMAIER_TBUIE_Pos                   ETH_DMAIR_TUE_Pos
#define ETH_DMAIER_TBUIE                       ETH_DMAIR_TUE
#define ETH_DMAIER_TPSIE_Pos                   ETH_DMAIR_TSE_Pos
#define ETH_DMAIER_TPSIE                       ETH_DMAIR_TSE
#define ETH_DMAIER_TIE_Pos                     ETH_DMAIR_TCE_Pos
#define ETH_DMAIER_TIE                         ETH_DMAIR_TCE

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMAFLCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMAFLCR_OVFF_Pos                   (28)
#define ETH_DMAFLCR_OVFF                       (0x01U << ETH_DMAFLCR_OVFF_Pos)   ///< OVF Count Overflow Flag

#define ETH_DMAFLCR_OVFC_Pos                   (17)
#define ETH_DMAFLCR_OVFC                       (0x7FFU << ETH_DMAFLCR_OVFC_Pos)  ///< OVF Count

#define ETH_DMAFLCR_BUAF_Pos                   (16)
#define ETH_DMAFLCR_BUAF                       (0x01U << ETH_DMAFLCR_BUAF_Pos)   ///< BUA Count Overflow Flag

#define ETH_DMAFLCR_BUAC_Pos                   (0)
#define ETH_DMAFLCR_BUAC                       (0xFFFFU << ETH_DMAFLCR_BUAC_Pos) ///< BUA Count Overflow Flag

//legacy define
#define ETH_DMAMFBOCR_OFOC_Pos                 ETH_DMAFLCR_OVFF_Pos
#define ETH_DMAMFBOCR_OFOC                     ETH_DMAFLCR_OVFF

#define ETH_DMAMFBOCR_MFA_Pos                  ETH_DMAFLCR_OVFC_Pos
#define ETH_DMAMFBOCR_MFA                      ETH_DMAFLCR_OVFC

#define ETH_DMAMFBOCR_OMFC_Pos                 ETH_DMAFLCR_BUAF_Pos
#define ETH_DMAMFBOCR_OMFC                     ETH_DMAFLCR_BUAF

#define ETH_DMAMFBOCR_MFC_Pos                  ETH_DMAFLCR_BUAC_Pos
#define ETH_DMAMFBOCR_MFC                      ETH_DMAFLCR_BUAC

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMAWDTR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMAWDTR_RIWT_Pos                   (0)
#define ETH_DMAWDTR_RIWT                       (0xFFU << ETH_DMAWDTR_RIWT_Pos) ///< Receive Interrupt Watchdog Timer Counter

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMACURTXDSAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMACURTXDSAR_CURTXDSA              (0xFFFFFFFFU) ///< Current Transfer Descriptor Address
//legacy define
#define ETH_DMACHTDR_HTDAP                     ETH_DMACURTXDSAR_CURTXDSA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMACURRXDSAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMACURRXDSAR_CURRXDSA              (0xFFFFFFFFU) ///< Current Receive Descriptor Address
//legacy define
#define ETH_DMACHRDR_HRDAP                     ETH_DMACURRXDSAR_CURRXDSA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMACURTXBFAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMACURTXBFAR_CURTXBFA              (0xFFFFFFFFU) ///< Current Transfer Buffer Address
//legacy define
#define ETH_DMACHTBAR_HTBAP                    ETH_DMACURTXBFAR_CURTXBFA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_DMACURRXBFAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_DMACURRXBFAR_CURRXBFA              (0xFFFFFFFFU) ///< Current Receive Buffer Address
//legacy define
#define ETH_DMACHRBAR_HRBAP                    ETH_DMACURRXBFAR_CURRXBFA

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPCR_PTPDAF_Pos                   (18)
#define ETH_PTPCR_PTPDAF                       (0x01U << ETH_PTPCR_PTPDAF_Pos)  ///< PTP DA Filter
#define ETH_PTPCR_PTPTYPS_Pos                  (14)
#define ETH_PTPCR_PTPTYPS                      (0x0FU << ETH_PTPCR_PTPTYPS_Pos) ///< PTP Message Type
#define ETH_PTPCR_PTPIPV4_Pos                  (13)
#define ETH_PTPCR_PTPIPV4                      (0xFFU << ETH_PTPCR_PTPIPV4_Pos) ///< PTP Over UDP-IPv4
#define ETH_PTPCR_PTPIPV6_Pos                  (12)
#define ETH_PTPCR_PTPIPV6                      (0xFFU << ETH_PTPCR_PTPIPV6_Pos) ///< PTP Over UDP-IPv6
#define ETH_PTPCR_PTPETH_Pos                   (11)
#define ETH_PTPCR_PTPETH                       (0xFFU << ETH_PTPCR_PTPETH_Pos)  ///< PTP Over Ethernet
#define ETH_PTPCR_PTPVER_Pos                   (10)
#define ETH_PTPCR_PTPVER                       (0xFFU << ETH_PTPCR_PTPVER_Pos)  ///< PTP Version
#define ETH_PTPCR_PTPNSS_Pos                   (9)
#define ETH_PTPCR_PTPNSS                       (0xFFU << ETH_PTPCR_PTPNSS_Pos)  ///< PTP Nanosecond Select
#define ETH_PTPCR_PTPEALL_Pos                  (8)
#define ETH_PTPCR_PTPEALL                      (0xFFU << ETH_PTPCR_PTPEALL_Pos) ///< PTP Timestamp Enable All
#define ETH_PTPCR_PTPADUP_Pos                  (5)
#define ETH_PTPCR_PTPADUP                      (0xFFU << ETH_PTPCR_PTPADUP_Pos) ///< PTP Addend Update
#define ETH_PTPCR_PTPINT_Pos                   (4)
#define ETH_PTPCR_PTPINT                       (0xFFU << ETH_PTPCR_PTPINT_Pos)  ///< PTP Interrupt Enable
#define ETH_PTPCR_PTPUP_Pos                    (3)
#define ETH_PTPCR_PTPUP                        (0xFFU << ETH_PTPCR_PTPUP_Pos)   ///< PTP Second/Nanosecond Update
#define ETH_PTPCR_PTPINI_Pos                   (2)
#define ETH_PTPCR_PTPINI                       (0xFFU << ETH_PTPCR_PTPINI_Pos)  ///< PTP Interrupt Enable
#define ETH_PTPCR_PTPCS_Pos                    (1)
#define ETH_PTPCR_PTPCS                        (0xFFU << ETH_PTPCR_PTPCS_Pos)   ///< PTP Addend Update
#define ETH_PTPCR_PTPEN_Pos                    (0)
#define ETH_PTPCR_PTPEN                        (0xFFU << ETH_PTPCR_PTPEN_Pos)   ///< PTP Interrupt Enable

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPNSAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPNSAR_NSADD_Pos                  (0)
#define ETH_PTPNSAR_NSADD                      (0xFFU << ETH_PTPNSAR_NSADD_Pos) ///< Nanosecond Addend

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPSBSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPSBSR_SBSEC_Pos                  (0)
#define ETH_PTPSBSR_SBSEC                      (0xFFFFFFFFU << ETH_PTPNSAR_SBSEC_Pos) ///< System Base Second

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPSNSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPSNSR_SNSEC_Pos                  (0)
#define ETH_PTPSNSR_SNSEC                      (0x7FFFFFFFU << ETH_PTPSNSR_SNSEC_Pos) ///< System Nanosecond

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPUBSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPUBSR_UBSEC_Pos                  (0)
#define ETH_PTPUBSR_UBSEC                      (0xFFFFFFFFU << ETH_PTPUBSR_UBSEC_Pos) ///< Updata Base Second

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPUNSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPUNSR_UPNSEC_Pos                 (31)
#define ETH_PTPUNSR_UPNSEC                     (0x01U << ETH_PTPUNSR_UPNSEC_Pos)      ///< Update Nanosecond Select
#define ETH_PTPUNSR_UNSEC_Pos                  (0)
#define ETH_PTPUNSR_UNSEC                      (0x7FFFFFFFU << ETH_PTPUNSR_UNSEC_Pos) ///< Update Nanosecond

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPBSAR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPBSAR_BSADD_Pos                  (0)
#define ETH_PTPBSAR_BSADD                      (0xFFFFFFFFU << ETH_PTPBSAR_BSADD_Pos) ///< Base Addend

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPTBSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPTBSR_TBSEC_Pos                  (0)
#define ETH_PTPTBSR_TBSEC                      (0xFFFFFFFFU << ETH_PTPTBSR_TBSEC_Pos) ///< Target Base Second

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPTNSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPTNSR_TNSEC_Pos                  (0)
#define ETH_PTPTNSR_TNSEC                      (0x7FFFFFFFU << ETH_PTPTNSR_TNSEC_Pos) ///< target nanosecond
//legacy define
#define ETH_PTPTNSR_TBSEC_Pos                  ETH_PTPTNSR_TNSEC_Pos
#define ETH_PTPTNSR_TBSEC                      ETH_PTPTNSR_TNSEC

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPSR_TSER1_Pos                    (5)
#define ETH_PTPSR_TSER1                        (0x01U << ETH_PTPSR_TSER1_Pos) ///< Target Second Error 1
#define ETH_PTPSR_TSTA1_Pos                    (4)
#define ETH_PTPSR_TSTA1                        (0x01U << ETH_PTPSR_TSTA1_Pos) ///< Target Second Time Arrived 1
#define ETH_PTPSR_TSER0_Pos                    (3)
#define ETH_PTPSR_TSER0                        (0x01U << ETH_PTPSR_TSER0_Pos) ///< Target Second Error 0
#define ETH_PTPSR_TSTA0_Pos                    (1)
#define ETH_PTPSR_TSTA0                        (0x01U << ETH_PTPSR_TSTA0_Pos) ///< Target Second Time Arrived 0
#define ETH_PTPSR_TSOVF_Pos                    (0)
#define ETH_PTPSR_TSOVF                        (0x01U << ETH_PTPSR_TSOVF_Pos) ///< Timestamp Overflow

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_PTPPPSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_PTPPPSR_TTSEL1_Pos                 (13)
#define ETH_PTPPPSR_TTSEL1                     (0x03U << ETH_PTPPPSR_TTSEL1_Pos)  ///< Target Time Event Select 1
#define ETH_PTPPPSR_TTSEL1_0                   (0x00U << ETH_PTPPPSR_TTSEL1_Pos)  ///< register 0 (ENET_PTPTBSR0/ENET_PTPTNSR0) is only used for interrupt outputevents
#define ETH_PTPPPSR_TTSEL1_2                   (0x02U << ETH_PTPPPSR_TTSEL1_Pos)  ///< register 0 is used for interrupt output events and PPS0 single output event
#define ETH_PTPPPSR_TTSEL1_3                   (0x03U << ETH_PTPPPSR_TTSEL1_Pos)  ///< register 0(ENET_PTPTBSR0/ENET_PTPTNSR0) is only used for PPS0 single output event

#define ETH_PTPPPSR_PPSOUT1_Pos                (8)
#define ETH_PTPPPSR_PPSOUT1                    (0x07U << ETH_PTPPPSR_PPSOUT1_Pos) ///< PPS Output Control 1

#define ETH_PTPPPSR_TTSEL0_Pos                 (5)
#define ETH_PTPPPSR_TTSEL0                     (0x03U << ETH_PTPPPSR_TTSEL0_Pos)  ///< Target Time Event Select 0
#define ETH_PTPPPSR_TTSEL0_0                   (0x00U << ETH_PTPPPSR_TTSEL0_Pos)  ///< register 0 (ENET_PTPTBSR0/ENET_PTPTNSR0) is only used for interrupt outputevents
#define ETH_PTPPPSR_TTSEL0_2                   (0x02U << ETH_PTPPPSR_TTSEL0_Pos)  ///< register 0 is used for interrupt output events and PPS0 single output event
#define ETH_PTPPPSR_TTSEL0_3                   (0x03U << ETH_PTPPPSR_TTSEL0_Pos)  ///< register 0(ENET_PTPTBSR0/ENET_PTPTNSR0) is only used for PPS0 single output event
#define ETH_PTPPPSR_PPSOMD_Pos                 (4)
#define ETH_PTPPPSR_PPSOMD                     (0x01U << ETH_PTPPPSR_PPSOMD_Pos)  ///< PPS Output Mode
#define ETH_PTPPPSR_PPSOUT0_Pos                (0)
#define ETH_PTPPPSR_PPSOUT0                    (0x0FU << ETH_PTPPPSR_PPSOUT0_Pos) ///< PPS Output Control 0

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCCR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCCR_CPSEL_Pos                    (5)
#define ETH_MMCCR_CPSEL                        (0x01U << ETH_MMCCR_CPSEL_Pos) ///< Remote-Wakeup Filter Value
#define ETH_MMCCR_CPSET_Pos                    (4)
#define ETH_MMCCR_CPSET                        (0x01U << ETH_MMCCR_CPSET_Pos) ///< Counter Preset Setting
#define ETH_MMCCR_CFIX_Pos                     (3)
#define ETH_MMCCR_CFIX                         (0x01U << ETH_MMCCR_CFIX_Pos)  ///< Counter Fixed
#define ETH_MMCCR_CRRST_Pos                    (2)
#define ETH_MMCCR_CRRST                        (0x01U << ETH_MMCCR_CRRST_Pos) ///< Counter Reset after Read
#define ETH_MMCCR_COSR_Pos                     (1)
#define ETH_MMCCR_COSR                         (0x01U << ETH_MMCCR_COSR_Pos)  ///< Counter Overflow Stop Rollover
#define ETH_MMCCR_CRST_Pos                     (0)
#define ETH_MMCCR_CRST                         (0x01U << ETH_MMCCR_CRST_Pos)  ///< Counter Reset

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCRSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCRSR_RUGIS_Pos                   (17)
#define ETH_MMCRSR_RUGIS                       (0x01U << ETH_MMCRSR_RUGIS_Pos)   ///< Receive Unicast Good Frame Interrupt Status

#define ETH_MMCRSR_RALIEIS_Pos                 (6)
#define ETH_MMCRSR_RALIEIS                     (0x01U << ETH_MMCRSR_RALIEIS_Pos) ///< Receive Align Error Frame Interrupt Status
#define ETH_MMCRSR_RCRCEIS_Pos                 (5)
#define ETH_MMCRSR_RCRCEIS                     (0x01U << ETH_MMCRSR_RCRCEIS_Pos) ///< Receive CRC Error Frame Interrupt Status

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCTSR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCTSR_TAGIS_Pos                   (21)
#define ETH_MMCTSR_TAGIS                       (0x01U << ETH_MMCTSR_TAGIS_Pos)  ///< Transfer All Good Frame Interrupt Status

#define ETH_MMCTSR_TGMCIS_Pos                  (15)
#define ETH_MMCTSR_TGMCIS                      (0x01U << ETH_MMCTSR_TGMCIS_Pos) ///< Transfer Good Frame after Multi-Collision Interrupt Status
#define ETH_MMCTSR_TGSCIS_Pos                  (14)
#define ETH_MMCTSR_TGSCIS                      (0x01U << ETH_MMCTSR_TGSCIS_Pos) ///< Transfer Good Frame after Single-Collision Interrupt Status

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCRIR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCRIR_RUGIM_Pos                   (17)
#define ETH_MMCRIR_RUGIM                       (0x01U << ETH_MMCRIR_RUGIM_Pos)   ///< Receive Unicast Good Frame Interrupt Mask
#define ETH_MMCRIR_RALIEIM_Pos                 (6)
#define ETH_MMCRIR_RALIEIM                     (0x01U << ETH_MMCRIR_RALIEIM_Pos) ///< Receive Align Error Frame Interrupt Mask
#define ETH_MMCRIR_RCRCEIM_Pos                 (5)
#define ETH_MMCRIR_RCRCEIM                     (0x01U << ETH_MMCRIR_RCRCEIM_Pos) ///< Receive CRC Error Frame Interrupt Mask

////////////////////////////////////////////////////////////////////////////////
/// @brief ETH_MMCTIR Registers bits definition
////////////////////////////////////////////////////////////////////////////////
#define ETH_MMCTIR_TAGIM_Pos                   (21)
#define ETH_MMCTIR_TAGIM                       (0x01U << ETH_MMCTIR_TAGIM_Pos)  ///< Transfer All Good Frame Interrupt Mask
#define ETH_MMCTIR_TGMCIM_Pos                  (15)
#define ETH_MMCTIR_TGMCIM                      (0x01U << ETH_MMCTIR_TGMCIM_Pos) ///< Transfer Good Frame after Multi-Collision Interrupt Mask
#define ETH_MMCTIR_TGSCIM_Pos                  (14)
#define ETH_MMCTIR_TGSCIM                      (0x01U << ETH_MMCTIR_TGSCIM_Pos) ///< Transfer Good Frame after Single-Collision Interrupt Mask

/// @}

/// @}

/// @}

#endif
/* Note: Changed for MikroE implementation: reg_exti.h inlined. */
/***********************************************************************************************************************
    @file     reg_exti.h
    @author   VV TEAM
    @brief    This flie contains all the EXTI's register and its field definition.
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

#ifndef __REG_EXTI_H
#define __REG_EXTI_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief EXTI Base Address Definition
  */
#define  EXTI_BASE                                 0x40010400 /*!<Base Address: 0x40010400*/

/**
  * @brief EXTI Register Structure Definition
  */
typedef struct
{
    __IO uint32_t IMR;                 /*!<EXTI Interrupt mask register                   offset: 0x00*/
    __IO uint32_t EMR;                 /*!<EXTI Event mask register                       offset: 0x04*/
    __IO uint32_t RTSR;                /*!<EXTI Rising edge trigger selection register    offset: 0x08*/
    __IO uint32_t FTSR;                /*!<EXTI Falling edge trigger selection register   offset: 0x0C*/
    __IO uint32_t SWIER;               /*!<EXTI Software interrupt event register         offset: 0x10*/
    __IO uint32_t PR;                  /*!<EXTI Pending register                          offset: 0x14*/
} EXTI_TypeDef;

/**
  * @brief EXTI type pointer Definition
  */
#define EXTI                                      ((EXTI_TypeDef *)EXTI_BASE)

/**
  * @brief EXTI_IMR Register Bit Definition
  */
#define EXTI_IMR_IMR0_Pos                         (0)
#define EXTI_IMR_IMR0                             (0x01U << EXTI_IMR_IMR0_Pos)  /*!< Interrupt Mask on line 0 */
#define EXTI_IMR_IMR1_Pos                         (1)
#define EXTI_IMR_IMR1                             (0x01U << EXTI_IMR_IMR1_Pos)  /*!< Interrupt Mask on line 1 */
#define EXTI_IMR_IMR2_Pos                         (2)
#define EXTI_IMR_IMR2                             (0x01U << EXTI_IMR_IMR2_Pos)  /*!< Interrupt Mask on line 2 */
#define EXTI_IMR_IMR3_Pos                         (3)
#define EXTI_IMR_IMR3                             (0x01U << EXTI_IMR_IMR3_Pos)  /*!< Interrupt Mask on line 3 */
#define EXTI_IMR_IMR4_Pos                         (4)
#define EXTI_IMR_IMR4                             (0x01U << EXTI_IMR_IMR4_Pos)  /*!< Interrupt Mask on line 4 */
#define EXTI_IMR_IMR5_Pos                         (5)
#define EXTI_IMR_IMR5                             (0x01U << EXTI_IMR_IMR5_Pos)  /*!< Interrupt Mask on line 5 */
#define EXTI_IMR_IMR6_Pos                         (6)
#define EXTI_IMR_IMR6                             (0x01U << EXTI_IMR_IMR6_Pos)  /*!< Interrupt Mask on line 6 */
#define EXTI_IMR_IMR7_Pos                         (7)
#define EXTI_IMR_IMR7                             (0x01U << EXTI_IMR_IMR7_Pos)  /*!< Interrupt Mask on line 7 */
#define EXTI_IMR_IMR8_Pos                         (8)
#define EXTI_IMR_IMR8                             (0x01U << EXTI_IMR_IMR8_Pos)  /*!< Interrupt Mask on line 8 */
#define EXTI_IMR_IMR9_Pos                         (9)
#define EXTI_IMR_IMR9                             (0x01U << EXTI_IMR_IMR9_Pos)  /*!< Interrupt Mask on line 9 */
#define EXTI_IMR_IMR10_Pos                        (10)
#define EXTI_IMR_IMR10                            (0x01U << EXTI_IMR_IMR10_Pos) /*!< Interrupt Mask on line 10 */
#define EXTI_IMR_IMR11_Pos                        (11)
#define EXTI_IMR_IMR11                            (0x01U << EXTI_IMR_IMR11_Pos) /*!< Interrupt Mask on line 11 */
#define EXTI_IMR_IMR12_Pos                        (12)
#define EXTI_IMR_IMR12                            (0x01U << EXTI_IMR_IMR12_Pos) /*!< Interrupt Mask on line 12 */
#define EXTI_IMR_IMR13_Pos                        (13)
#define EXTI_IMR_IMR13                            (0x01U << EXTI_IMR_IMR13_Pos) /*!< Interrupt Mask on line 13 */
#define EXTI_IMR_IMR14_Pos                        (14)
#define EXTI_IMR_IMR14                            (0x01U << EXTI_IMR_IMR14_Pos) /*!< Interrupt Mask on line 14 */
#define EXTI_IMR_IMR15_Pos                        (15)
#define EXTI_IMR_IMR15                            (0x01U << EXTI_IMR_IMR15_Pos) /*!< Interrupt Mask on line 15 */
#define EXTI_IMR_IMR16_Pos                        (16)
#define EXTI_IMR_IMR16                            (0x01U << EXTI_IMR_IMR16_Pos) /*!< Interrupt Mask on line 16 */
#define EXTI_IMR_IMR17_Pos                        (17)
#define EXTI_IMR_IMR17                            (0x01U << EXTI_IMR_IMR17_Pos) /*!< Interrupt Mask on line 17 */
#define EXTI_IMR_IMR18_Pos                        (18)
#define EXTI_IMR_IMR18                            (0x01U << EXTI_IMR_IMR18_Pos) /*!< Interrupt Mask on line 18 */
#define EXTI_IMR_IMR19_Pos                        (19)
#define EXTI_IMR_IMR19                            (0x01U << EXTI_IMR_IMR19_Pos) /*!< Interrupt Mask on line 19 */
#define EXTI_IMR_IMR20_Pos                        (20)
#define EXTI_IMR_IMR20                            (0x01U << EXTI_IMR_IMR20_Pos) /*!< Interrupt Mask on line 20 */
#define EXTI_IMR_IMR21_Pos                        (21)
#define EXTI_IMR_IMR21                            (0x01U << EXTI_IMR_IMR21_Pos) /*!< Interrupt Mask on line 21 */
#define EXTI_IMR_IMR22_Pos                        (22)
#define EXTI_IMR_IMR22                            (0x01U << EXTI_IMR_IMR22_Pos) /*!< Interrupt Mask on line 22 */
#define EXTI_IMR_IMR23_Pos                        (23)
#define EXTI_IMR_IMR23                            (0x01U << EXTI_IMR_IMR23_Pos) /*!< Interrupt Mask on line 23 */
#define EXTI_IMR_IMR24_Pos                        (24)
#define EXTI_IMR_IMR24                            (0x01U << EXTI_IMR_IMR24_Pos) /*!< Interrupt Mask on line 24 */
#define EXTI_IMR_IMR25_Pos                        (25)
#define EXTI_IMR_IMR25                            (0x01U << EXTI_IMR_IMR25_Pos) /*!< Interrupt Mask on line 25 */
#define EXTI_IMR_IMR26_Pos                        (26)
#define EXTI_IMR_IMR26                            (0x01U << EXTI_IMR_IMR26_Pos) /*!< Interrupt Mask on line 26 */
#define EXTI_IMR_IMR27_Pos                        (27)
#define EXTI_IMR_IMR27                            (0x01U << EXTI_IMR_IMR27_Pos) /*!< Interrupt Mask on line 27 */
#define EXTI_IMR_IMR28_Pos                        (28)
#define EXTI_IMR_IMR28                            (0x01U << EXTI_IMR_IMR28_Pos) /*!< Interrupt Mask on line 28 */
#define EXTI_IMR_IMR29_Pos                        (29)
#define EXTI_IMR_IMR29                            (0x01U << EXTI_IMR_IMR29_Pos) /*!< Interrupt Mask on line 29 */
#define EXTI_IMR_IMR30_Pos                        (30)
#define EXTI_IMR_IMR30                            (0x01U << EXTI_IMR_IMR30_Pos) /*!< Interrupt Mask on line 30 */
#define EXTI_IMR_IMR31_Pos                        (31)
#define EXTI_IMR_IMR31                            (0x01U << EXTI_IMR_IMR31_Pos) /*!< Interrupt Mask on line 31 */

/**
  * @brief EXTI_EMR Register Bit Definition
  */
#define EXTI_EMR_IMR0_Pos                         (0)
#define EXTI_EMR_IMR0                             (0x01U << EXTI_EMR_IMR0_Pos)  /*!< Event Mask on line 0 */
#define EXTI_EMR_IMR1_Pos                         (1)
#define EXTI_EMR_IMR1                             (0x01U << EXTI_EMR_IMR1_Pos)  /*!< Event Mask on line 1 */
#define EXTI_EMR_IMR2_Pos                         (2)
#define EXTI_EMR_IMR2                             (0x01U << EXTI_EMR_IMR2_Pos)  /*!< Event Mask on line 2 */
#define EXTI_EMR_IMR3_Pos                         (3)
#define EXTI_EMR_IMR3                             (0x01U << EXTI_EMR_IMR3_Pos)  /*!< Event Mask on line 3 */
#define EXTI_EMR_IMR4_Pos                         (4)
#define EXTI_EMR_IMR4                             (0x01U << EXTI_EMR_IMR4_Pos)  /*!< Event Mask on line 4 */
#define EXTI_EMR_IMR5_Pos                         (5)
#define EXTI_EMR_IMR5                             (0x01U << EXTI_EMR_IMR5_Pos)  /*!< Event Mask on line 5 */
#define EXTI_EMR_IMR6_Pos                         (6)
#define EXTI_EMR_IMR6                             (0x01U << EXTI_EMR_IMR6_Pos)  /*!< Event Mask on line 6 */
#define EXTI_EMR_IMR7_Pos                         (7)
#define EXTI_EMR_IMR7                             (0x01U << EXTI_EMR_IMR7_Pos)  /*!< Event Mask on line 7 */
#define EXTI_EMR_IMR8_Pos                         (8)
#define EXTI_EMR_IMR8                             (0x01U << EXTI_EMR_IMR8_Pos)  /*!< Event Mask on line 8 */
#define EXTI_EMR_IMR9_Pos                         (9)
#define EXTI_EMR_IMR9                             (0x01U << EXTI_EMR_IMR9_Pos)  /*!< Event Mask on line 9 */
#define EXTI_EMR_IMR10_Pos                        (10)
#define EXTI_EMR_IMR10                            (0x01U << EXTI_EMR_IMR10_Pos) /*!< Event Mask on line 10 */
#define EXTI_EMR_IMR11_Pos                        (11)
#define EXTI_EMR_IMR11                            (0x01U << EXTI_EMR_IMR11_Pos) /*!< Event Mask on line 11 */
#define EXTI_EMR_IMR12_Pos                        (12)
#define EXTI_EMR_IMR12                            (0x01U << EXTI_EMR_IMR12_Pos) /*!< Event Mask on line 12 */
#define EXTI_EMR_IMR13_Pos                        (13)
#define EXTI_EMR_IMR13                            (0x01U << EXTI_EMR_IMR13_Pos) /*!< Event Mask on line 13 */
#define EXTI_EMR_IMR14_Pos                        (14)
#define EXTI_EMR_IMR14                            (0x01U << EXTI_EMR_IMR14_Pos) /*!< Event Mask on line 14 */
#define EXTI_EMR_IMR15_Pos                        (15)
#define EXTI_EMR_IMR15                            (0x01U << EXTI_EMR_IMR15_Pos) /*!< Event Mask on line 15 */
#define EXTI_EMR_IMR16_Pos                        (16)
#define EXTI_EMR_IMR16                            (0x01U << EXTI_EMR_IMR16_Pos) /*!< Event Mask on line 16 */
#define EXTI_EMR_IMR17_Pos                        (17)
#define EXTI_EMR_IMR17                            (0x01U << EXTI_EMR_IMR17_Pos) /*!< Event Mask on line 17 */
#define EXTI_EMR_IMR18_Pos                        (18)
#define EXTI_EMR_IMR18                            (0x01U << EXTI_EMR_IMR18_Pos) /*!< Event Mask on line 18 */
#define EXTI_EMR_IMR19_Pos                        (19)
#define EXTI_EMR_IMR19                            (0x01U << EXTI_EMR_IMR19_Pos) /*!< Event Mask on line 19 */
#define EXTI_EMR_IMR20_Pos                        (20)
#define EXTI_EMR_IMR20                            (0x01U << EXTI_EMR_IMR20_Pos) /*!< Event Mask on line 20 */
#define EXTI_EMR_IMR21_Pos                        (21)
#define EXTI_EMR_IMR21                            (0x01U << EXTI_EMR_IMR21_Pos) /*!< Event Mask on line 21 */
#define EXTI_EMR_IMR22_Pos                        (22)
#define EXTI_EMR_IMR22                            (0x01U << EXTI_EMR_IMR22_Pos) /*!< Event Mask on line 22 */
#define EXTI_EMR_IMR23_Pos                        (23)
#define EXTI_EMR_IMR23                            (0x01U << EXTI_EMR_IMR23_Pos) /*!< Event Mask on line 23 */
#define EXTI_EMR_IMR24_Pos                        (24)
#define EXTI_EMR_IMR24                            (0x01U << EXTI_EMR_IMR24_Pos) /*!< Event Mask on line 24 */
#define EXTI_EMR_IMR25_Pos                        (25)
#define EXTI_EMR_IMR25                            (0x01U << EXTI_EMR_IMR25_Pos) /*!< Event Mask on line 25 */
#define EXTI_EMR_IMR26_Pos                        (26)
#define EXTI_EMR_IMR26                            (0x01U << EXTI_EMR_IMR26_Pos) /*!< Event Mask on line 26 */
#define EXTI_EMR_IMR27_Pos                        (27)
#define EXTI_EMR_IMR27                            (0x01U << EXTI_EMR_IMR27_Pos) /*!< Event Mask on line 27 */
#define EXTI_EMR_IMR28_Pos                        (28)
#define EXTI_EMR_IMR28                            (0x01U << EXTI_EMR_IMR28_Pos) /*!< Event Mask on line 28 */
#define EXTI_EMR_IMR29_Pos                        (29)
#define EXTI_EMR_IMR29                            (0x01U << EXTI_EMR_IMR29_Pos) /*!< Event Mask on line 29 */
#define EXTI_EMR_IMR30_Pos                        (30)
#define EXTI_EMR_IMR30                            (0x01U << EXTI_EMR_IMR30_Pos) /*!< Event Mask on line 30 */
#define EXTI_EMR_IMR31_Pos                        (31)
#define EXTI_EMR_IMR31                            (0x01U << EXTI_EMR_IMR31_Pos) /*!< Event Mask on line 31 */

/**
  * @brief EXTI_RTSR Register Bit Definition
  */
#define EXTI_RTSR_TR0_Pos                         (0)
#define EXTI_RTSR_TR0                             (0x01U << EXTI_RTSR_TR0_Pos)  /*!< Rising trigger event configuration bit of line 0 */
#define EXTI_RTSR_TR1_Pos                         (1)
#define EXTI_RTSR_TR1                             (0x01U << EXTI_RTSR_TR1_Pos)  /*!< Rising trigger event configuration bit of line 1 */
#define EXTI_RTSR_TR2_Pos                         (2)
#define EXTI_RTSR_TR2                             (0x01U << EXTI_RTSR_TR2_Pos)  /*!< Rising trigger event configuration bit of line 2 */
#define EXTI_RTSR_TR3_Pos                         (3)
#define EXTI_RTSR_TR3                             (0x01U << EXTI_RTSR_TR3_Pos)  /*!< Rising trigger event configuration bit of line 3 */
#define EXTI_RTSR_TR4_Pos                         (4)
#define EXTI_RTSR_TR4                             (0x01U << EXTI_RTSR_TR4_Pos)  /*!< Rising trigger event configuration bit of line 4 */
#define EXTI_RTSR_TR5_Pos                         (5)
#define EXTI_RTSR_TR5                             (0x01U << EXTI_RTSR_TR5_Pos)  /*!< Rising trigger event configuration bit of line 5 */
#define EXTI_RTSR_TR6_Pos                         (6)
#define EXTI_RTSR_TR6                             (0x01U << EXTI_RTSR_TR6_Pos)  /*!< Rising trigger event configuration bit of line 6 */
#define EXTI_RTSR_TR7_Pos                         (7)
#define EXTI_RTSR_TR7                             (0x01U << EXTI_RTSR_TR7_Pos)  /*!< Rising trigger event configuration bit of line 7 */
#define EXTI_RTSR_TR8_Pos                         (8)
#define EXTI_RTSR_TR8                             (0x01U << EXTI_RTSR_TR8_Pos)  /*!< Rising trigger event configuration bit of line 8 */
#define EXTI_RTSR_TR9_Pos                         (9)
#define EXTI_RTSR_TR9                             (0x01U << EXTI_RTSR_TR9_Pos)  /*!< Rising trigger event configuration bit of line 9 */
#define EXTI_RTSR_TR10_Pos                        (10)
#define EXTI_RTSR_TR10                            (0x01U << EXTI_RTSR_TR10_Pos) /*!< Rising trigger event configuration bit of line 10 */
#define EXTI_RTSR_TR11_Pos                        (11)
#define EXTI_RTSR_TR11                            (0x01U << EXTI_RTSR_TR11_Pos) /*!< Rising trigger event configuration bit of line 11 */
#define EXTI_RTSR_TR12_Pos                        (12)
#define EXTI_RTSR_TR12                            (0x01U << EXTI_RTSR_TR12_Pos) /*!< Rising trigger event configuration bit of line 12 */
#define EXTI_RTSR_TR13_Pos                        (13)
#define EXTI_RTSR_TR13                            (0x01U << EXTI_RTSR_TR13_Pos) /*!< Rising trigger event configuration bit of line 13 */
#define EXTI_RTSR_TR14_Pos                        (14)
#define EXTI_RTSR_TR14                            (0x01U << EXTI_RTSR_TR14_Pos) /*!< Rising trigger event configuration bit of line 14 */
#define EXTI_RTSR_TR15_Pos                        (15)
#define EXTI_RTSR_TR15                            (0x01U << EXTI_RTSR_TR15_Pos) /*!< Rising trigger event configuration bit of line 15 */
#define EXTI_RTSR_TR16_Pos                        (16)
#define EXTI_RTSR_TR16                            (0x01U << EXTI_RTSR_TR16_Pos) /*!< Rising trigger event configuration bit of line 16 */
#define EXTI_RTSR_TR17_Pos                        (17)
#define EXTI_RTSR_TR17                            (0x01U << EXTI_RTSR_TR17_Pos) /*!< Rising trigger event configuration bit of line 17 */
#define EXTI_RTSR_TR18_Pos                        (18)
#define EXTI_RTSR_TR18                            (0x01U << EXTI_RTSR_TR18_Pos) /*!< Rising trigger event configuration bit of line 18 */
#define EXTI_RTSR_TR19_Pos                        (19)
#define EXTI_RTSR_TR19                            (0x01U << EXTI_RTSR_TR19_Pos) /*!< Rising trigger event configuration bit of line 19 */
#define EXTI_RTSR_TR20_Pos                        (20)
#define EXTI_RTSR_TR20                            (0x01U << EXTI_RTSR_TR20_Pos) /*!< Rising trigger event configuration bit of line 20 */
#define EXTI_RTSR_TR21_Pos                        (21)
#define EXTI_RTSR_TR21                            (0x01U << EXTI_RTSR_TR21_Pos) /*!< Rising trigger event configuration bit of line 21 */
#define EXTI_RTSR_TR22_Pos                        (22)
#define EXTI_RTSR_TR22                            (0x01U << EXTI_RTSR_TR22_Pos) /*!< Rising trigger event configuration bit of line 22 */
#define EXTI_RTSR_TR23_Pos                        (23)
#define EXTI_RTSR_TR23                            (0x01U << EXTI_RTSR_TR23_Pos) /*!< Rising trigger event configuration bit of line 23 */
#define EXTI_RTSR_TR24_Pos                        (24)
#define EXTI_RTSR_TR24                            (0x01U << EXTI_RTSR_TR24_Pos) /*!< Rising trigger event configuration bit of line 24 */
#define EXTI_RTSR_TR25_Pos                        (25)
#define EXTI_RTSR_TR25                            (0x01U << EXTI_RTSR_TR25_Pos) /*!< Rising trigger event configuration bit of line 25 */
#define EXTI_RTSR_TR26_Pos                        (26)
#define EXTI_RTSR_TR26                            (0x01U << EXTI_RTSR_TR26_Pos) /*!< Rising trigger event configuration bit of line 26 */
#define EXTI_RTSR_TR27_Pos                        (27)
#define EXTI_RTSR_TR27                            (0x01U << EXTI_RTSR_TR27_Pos) /*!< Rising trigger event configuration bit of line 27 */
#define EXTI_RTSR_TR28_Pos                        (28)
#define EXTI_RTSR_TR28                            (0x01U << EXTI_RTSR_TR28_Pos) /*!< Rising trigger event configuration bit of line 28 */
#define EXTI_RTSR_TR29_Pos                        (29)
#define EXTI_RTSR_TR29                            (0x01U << EXTI_RTSR_TR29_Pos) /*!< Rising trigger event configuration bit of line 29 */
#define EXTI_RTSR_TR30_Pos                        (30)
#define EXTI_RTSR_TR30                            (0x01U << EXTI_RTSR_TR30_Pos) /*!< Rising trigger event configuration bit of line 30 */
#define EXTI_RTSR_TR31_Pos                        (31)
#define EXTI_RTSR_TR31                            (0x01U << EXTI_RTSR_TR31_Pos) /*!< Rising trigger event configuration bit of line 31 */

/**
  * @brief EXTI_FTSR Register Bit Definition
  */
#define EXTI_FTSR_TR0_Pos                         (0)
#define EXTI_FTSR_TR0                             (0x01U << EXTI_FTSR_TR0_Pos)  /*!< Falling trigger event configuration bit of line 0 */
#define EXTI_FTSR_TR1_Pos                         (1)
#define EXTI_FTSR_TR1                             (0x01U << EXTI_FTSR_TR1_Pos)  /*!< Falling trigger event configuration bit of line 1 */
#define EXTI_FTSR_TR2_Pos                         (2)
#define EXTI_FTSR_TR2                             (0x01U << EXTI_FTSR_TR2_Pos)  /*!< Falling trigger event configuration bit of line 2 */
#define EXTI_FTSR_TR3_Pos                         (3)
#define EXTI_FTSR_TR3                             (0x01U << EXTI_FTSR_TR3_Pos)  /*!< Falling trigger event configuration bit of line 3 */
#define EXTI_FTSR_TR4_Pos                         (4)
#define EXTI_FTSR_TR4                             (0x01U << EXTI_FTSR_TR4_Pos)  /*!< Falling trigger event configuration bit of line 4 */
#define EXTI_FTSR_TR5_Pos                         (5)
#define EXTI_FTSR_TR5                             (0x01U << EXTI_FTSR_TR5_Pos)  /*!< Falling trigger event configuration bit of line 5 */
#define EXTI_FTSR_TR6_Pos                         (6)
#define EXTI_FTSR_TR6                             (0x01U << EXTI_FTSR_TR6_Pos)  /*!< Falling trigger event configuration bit of line 6 */
#define EXTI_FTSR_TR7_Pos                         (7)
#define EXTI_FTSR_TR7                             (0x01U << EXTI_FTSR_TR7_Pos)  /*!< Falling trigger event configuration bit of line 7 */
#define EXTI_FTSR_TR8_Pos                         (8)
#define EXTI_FTSR_TR8                             (0x01U << EXTI_FTSR_TR8_Pos)  /*!< Falling trigger event configuration bit of line 8 */
#define EXTI_FTSR_TR9_Pos                         (9)
#define EXTI_FTSR_TR9                             (0x01U << EXTI_FTSR_TR9_Pos)  /*!< Falling trigger event configuration bit of line 9 */
#define EXTI_FTSR_TR10_Pos                        (10)
#define EXTI_FTSR_TR10                            (0x01U << EXTI_FTSR_TR10_Pos) /*!< Falling trigger event configuration bit of line 10 */
#define EXTI_FTSR_TR11_Pos                        (11)
#define EXTI_FTSR_TR11                            (0x01U << EXTI_FTSR_TR11_Pos) /*!< Falling trigger event configuration bit of line 11 */
#define EXTI_FTSR_TR12_Pos                        (12)
#define EXTI_FTSR_TR12                            (0x01U << EXTI_FTSR_TR12_Pos) /*!< Falling trigger event configuration bit of line 12 */
#define EXTI_FTSR_TR13_Pos                        (13)
#define EXTI_FTSR_TR13                            (0x01U << EXTI_FTSR_TR13_Pos) /*!< Falling trigger event configuration bit of line 13 */
#define EXTI_FTSR_TR14_Pos                        (14)
#define EXTI_FTSR_TR14                            (0x01U << EXTI_FTSR_TR14_Pos) /*!< Falling trigger event configuration bit of line 14 */
#define EXTI_FTSR_TR15_Pos                        (15)
#define EXTI_FTSR_TR15                            (0x01U << EXTI_FTSR_TR15_Pos) /*!< Falling trigger event configuration bit of line 15 */
#define EXTI_FTSR_TR16_Pos                        (16)
#define EXTI_FTSR_TR16                            (0x01U << EXTI_FTSR_TR16_Pos) /*!< Falling trigger event configuration bit of line 16 */
#define EXTI_FTSR_TR17_Pos                        (17)
#define EXTI_FTSR_TR17                            (0x01U << EXTI_FTSR_TR17_Pos) /*!< Falling trigger event configuration bit of line 17 */
#define EXTI_FTSR_TR18_Pos                        (18)
#define EXTI_FTSR_TR18                            (0x01U << EXTI_FTSR_TR18_Pos) /*!< Falling trigger event configuration bit of line 18 */
#define EXTI_FTSR_TR19_Pos                        (19)
#define EXTI_FTSR_TR19                            (0x01U << EXTI_FTSR_TR19_Pos) /*!< Falling trigger event configuration bit of line 19 */
#define EXTI_FTSR_TR20_Pos                        (20)
#define EXTI_FTSR_TR20                            (0x01U << EXTI_FTSR_TR20_Pos) /*!< Falling trigger event configuration bit of line 20 */
#define EXTI_FTSR_TR21_Pos                        (21)
#define EXTI_FTSR_TR21                            (0x01U << EXTI_FTSR_TR21_Pos) /*!< Falling trigger event configuration bit of line 21 */
#define EXTI_FTSR_TR22_Pos                        (22)
#define EXTI_FTSR_TR22                            (0x01U << EXTI_FTSR_TR22_Pos) /*!< Falling trigger event configuration bit of line 22 */
#define EXTI_FTSR_TR23_Pos                        (23)
#define EXTI_FTSR_TR23                            (0x01U << EXTI_FTSR_TR23_Pos) /*!< Falling trigger event configuration bit of line 23 */
#define EXTI_FTSR_TR24_Pos                        (24)
#define EXTI_FTSR_TR24                            (0x01U << EXTI_FTSR_TR24_Pos) /*!< Falling trigger event configuration bit of line 24 */
#define EXTI_FTSR_TR25_Pos                        (25)
#define EXTI_FTSR_TR25                            (0x01U << EXTI_FTSR_TR25_Pos) /*!< Falling trigger event configuration bit of line 25 */
#define EXTI_FTSR_TR26_Pos                        (26)
#define EXTI_FTSR_TR26                            (0x01U << EXTI_FTSR_TR26_Pos) /*!< Falling trigger event configuration bit of line 26 */
#define EXTI_FTSR_TR27_Pos                        (27)
#define EXTI_FTSR_TR27                            (0x01U << EXTI_FTSR_TR27_Pos) /*!< Falling trigger event configuration bit of line 27 */
#define EXTI_FTSR_TR28_Pos                        (28)
#define EXTI_FTSR_TR28                            (0x01U << EXTI_FTSR_TR28_Pos) /*!< Falling trigger event configuration bit of line 28 */
#define EXTI_FTSR_TR29_Pos                        (29)
#define EXTI_FTSR_TR29                            (0x01U << EXTI_FTSR_TR29_Pos) /*!< Falling trigger event configuration bit of line 29 */
#define EXTI_FTSR_TR30_Pos                        (30)
#define EXTI_FTSR_TR30                            (0x01U << EXTI_FTSR_TR30_Pos) /*!< Falling trigger event configuration bit of line 30 */
#define EXTI_FTSR_TR31_Pos                        (31)
#define EXTI_FTSR_TR31                            (0x01U << EXTI_FTSR_TR31_Pos) /*!< Falling trigger event configuration bit of line 31 */

/**
  * @brief EXTI_SWIER Register Bit Definition
  */
#define EXTI_SWIER_SWIER0_Pos                     (0)
#define EXTI_SWIER_SWIER0                         (0x01U << EXTI_SWIER_SWIER0_Pos)  /*!< Software Interrupt on line  0 */
#define EXTI_SWIER_SWIER1_Pos                     (1)
#define EXTI_SWIER_SWIER1                         (0x01U << EXTI_SWIER_SWIER1_Pos)  /*!< Software Interrupt on line  1 */
#define EXTI_SWIER_SWIER2_Pos                     (2)
#define EXTI_SWIER_SWIER2                         (0x01U << EXTI_SWIER_SWIER2_Pos)  /*!< Software Interrupt on line  2 */
#define EXTI_SWIER_SWIER3_Pos                     (3)
#define EXTI_SWIER_SWIER3                         (0x01U << EXTI_SWIER_SWIER3_Pos)  /*!< Software Interrupt on line  3 */
#define EXTI_SWIER_SWIER4_Pos                     (4)
#define EXTI_SWIER_SWIER4                         (0x01U << EXTI_SWIER_SWIER4_Pos)  /*!< Software Interrupt on line  4 */
#define EXTI_SWIER_SWIER5_Pos                     (5)
#define EXTI_SWIER_SWIER5                         (0x01U << EXTI_SWIER_SWIER5_Pos)  /*!< Software Interrupt on line  5 */
#define EXTI_SWIER_SWIER6_Pos                     (6)
#define EXTI_SWIER_SWIER6                         (0x01U << EXTI_SWIER_SWIER6_Pos)  /*!< Software Interrupt on line  6 */
#define EXTI_SWIER_SWIER7_Pos                     (7)
#define EXTI_SWIER_SWIER7                         (0x01U << EXTI_SWIER_SWIER7_Pos)  /*!< Software Interrupt on line  7 */
#define EXTI_SWIER_SWIER8_Pos                     (8)
#define EXTI_SWIER_SWIER8                         (0x01U << EXTI_SWIER_SWIER8_Pos)  /*!< Software Interrupt on line  8 */
#define EXTI_SWIER_SWIER9_Pos                     (9)
#define EXTI_SWIER_SWIER9                         (0x01U << EXTI_SWIER_SWIER9_Pos)  /*!< Software Interrupt on line  9 */
#define EXTI_SWIER_SWIER10_Pos                    (10)
#define EXTI_SWIER_SWIER10                        (0x01U << EXTI_SWIER_SWIER10_Pos) /*!< Software Interrupt on line  10 */
#define EXTI_SWIER_SWIER11_Pos                    (11)
#define EXTI_SWIER_SWIER11                        (0x01U << EXTI_SWIER_SWIER11_Pos) /*!< Software Interrupt on line  11 */
#define EXTI_SWIER_SWIER12_Pos                    (12)
#define EXTI_SWIER_SWIER12                        (0x01U << EXTI_SWIER_SWIER12_Pos) /*!< Software Interrupt on line  12 */
#define EXTI_SWIER_SWIER13_Pos                    (13)
#define EXTI_SWIER_SWIER13                        (0x01U << EXTI_SWIER_SWIER13_Pos) /*!< Software Interrupt on line  13 */
#define EXTI_SWIER_SWIER14_Pos                    (14)
#define EXTI_SWIER_SWIER14                        (0x01U << EXTI_SWIER_SWIER14_Pos) /*!< Software Interrupt on line  14 */
#define EXTI_SWIER_SWIER15_Pos                    (15)
#define EXTI_SWIER_SWIER15                        (0x01U << EXTI_SWIER_SWIER15_Pos) /*!< Software Interrupt on line  15 */
#define EXTI_SWIER_SWIER16_Pos                    (16)
#define EXTI_SWIER_SWIER16                        (0x01U << EXTI_SWIER_SWIER16_Pos) /*!< Software Interrupt on line  16 */
#define EXTI_SWIER_SWIER17_Pos                    (17)
#define EXTI_SWIER_SWIER17                        (0x01U << EXTI_SWIER_SWIER17_Pos) /*!< Software Interrupt on line  17 */
#define EXTI_SWIER_SWIER18_Pos                    (18)
#define EXTI_SWIER_SWIER18                        (0x01U << EXTI_SWIER_SWIER18_Pos) /*!< Software Interrupt on line  18 */
#define EXTI_SWIER_SWIER19_Pos                    (19)
#define EXTI_SWIER_SWIER19                        (0x01U << EXTI_SWIER_SWIER19_Pos) /*!< Software Interrupt on line  19 */
#define EXTI_SWIER_SWIER20_Pos                    (20)
#define EXTI_SWIER_SWIER20                        (0x01U << EXTI_SWIER_SWIER20_Pos) /*!< Software Interrupt on line  20 */
#define EXTI_SWIER_SWIER21_Pos                    (21)
#define EXTI_SWIER_SWIER21                        (0x01U << EXTI_SWIER_SWIER21_Pos) /*!< Software Interrupt on line  21 */
#define EXTI_SWIER_SWIER22_Pos                    (22)
#define EXTI_SWIER_SWIER22                        (0x01U << EXTI_SWIER_SWIER22_Pos) /*!< Software Interrupt on line  22 */
#define EXTI_SWIER_SWIER23_Pos                    (23)
#define EXTI_SWIER_SWIER23                        (0x01U << EXTI_SWIER_SWIER23_Pos) /*!< Software Interrupt on line  23 */
#define EXTI_SWIER_SWIER24_Pos                    (24)
#define EXTI_SWIER_SWIER24                        (0x01U << EXTI_SWIER_SWIER24_Pos) /*!< Software Interrupt on line  24 */
#define EXTI_SWIER_SWIER25_Pos                    (25)
#define EXTI_SWIER_SWIER25                        (0x01U << EXTI_SWIER_SWIER25_Pos) /*!< Software Interrupt on line  25 */
#define EXTI_SWIER_SWIER26_Pos                    (26)
#define EXTI_SWIER_SWIER26                        (0x01U << EXTI_SWIER_SWIER26_Pos) /*!< Software Interrupt on line  26 */
#define EXTI_SWIER_SWIER27_Pos                    (27)
#define EXTI_SWIER_SWIER27                        (0x01U << EXTI_SWIER_SWIER27_Pos) /*!< Software Interrupt on line  27 */
#define EXTI_SWIER_SWIER28_Pos                    (28)
#define EXTI_SWIER_SWIER28                        (0x01U << EXTI_SWIER_SWIER28_Pos) /*!< Software Interrupt on line  28 */
#define EXTI_SWIER_SWIER29_Pos                    (29)
#define EXTI_SWIER_SWIER29                        (0x01U << EXTI_SWIER_SWIER29_Pos) /*!< Software Interrupt on line  29 */
#define EXTI_SWIER_SWIER30_Pos                    (30)
#define EXTI_SWIER_SWIER30                        (0x01U << EXTI_SWIER_SWIER30_Pos) /*!< Software Interrupt on line  30 */
#define EXTI_SWIER_SWIER31_Pos                    (31)
#define EXTI_SWIER_SWIER31                        (0x01U << EXTI_SWIER_SWIER31_Pos) /*!< Software Interrupt on line  31 */

/**
  * @brief EXTI_PR Register Bit Definition
  */
#define EXTI_PR_PR0_Pos                           (0)
#define EXTI_PR_PR0                               (0x01U << EXTI_PR_PR0_Pos)  /*!< Pending bit 0 */
#define EXTI_PR_PR1_Pos                           (1)
#define EXTI_PR_PR1                               (0x01U << EXTI_PR_PR1_Pos)  /*!< Pending bit 1 */
#define EXTI_PR_PR2_Pos                           (2)
#define EXTI_PR_PR2                               (0x01U << EXTI_PR_PR2_Pos)  /*!< Pending bit 2 */
#define EXTI_PR_PR3_Pos                           (3)
#define EXTI_PR_PR3                               (0x01U << EXTI_PR_PR3_Pos)  /*!< Pending bit 3 */
#define EXTI_PR_PR4_Pos                           (4)
#define EXTI_PR_PR4                               (0x01U << EXTI_PR_PR4_Pos)  /*!< Pending bit 4 */
#define EXTI_PR_PR5_Pos                           (5)
#define EXTI_PR_PR5                               (0x01U << EXTI_PR_PR5_Pos)  /*!< Pending bit 5 */
#define EXTI_PR_PR6_Pos                           (6)
#define EXTI_PR_PR6                               (0x01U << EXTI_PR_PR6_Pos)  /*!< Pending bit 6 */
#define EXTI_PR_PR7_Pos                           (7)
#define EXTI_PR_PR7                               (0x01U << EXTI_PR_PR7_Pos)  /*!< Pending bit 7 */
#define EXTI_PR_PR8_Pos                           (8)
#define EXTI_PR_PR8                               (0x01U << EXTI_PR_PR8_Pos)  /*!< Pending bit 8 */
#define EXTI_PR_PR9_Pos                           (9)
#define EXTI_PR_PR9                               (0x01U << EXTI_PR_PR9_Pos)  /*!< Pending bit 9 */
#define EXTI_PR_PR10_Pos                          (10)
#define EXTI_PR_PR10                              (0x01U << EXTI_PR_PR10_Pos) /*!< Pending bit 10 */
#define EXTI_PR_PR11_Pos                          (11)
#define EXTI_PR_PR11                              (0x01U << EXTI_PR_PR11_Pos) /*!< Pending bit 11 */
#define EXTI_PR_PR12_Pos                          (12)
#define EXTI_PR_PR12                              (0x01U << EXTI_PR_PR12_Pos) /*!< Pending bit 12 */
#define EXTI_PR_PR13_Pos                          (13)
#define EXTI_PR_PR13                              (0x01U << EXTI_PR_PR13_Pos) /*!< Pending bit 13 */
#define EXTI_PR_PR14_Pos                          (14)
#define EXTI_PR_PR14                              (0x01U << EXTI_PR_PR14_Pos) /*!< Pending bit 14 */
#define EXTI_PR_PR15_Pos                          (15)
#define EXTI_PR_PR15                              (0x01U << EXTI_PR_PR15_Pos) /*!< Pending bit 15 */
#define EXTI_PR_PR16_Pos                          (16)
#define EXTI_PR_PR16                              (0x01U << EXTI_PR_PR16_Pos) /*!< Pending bit 16 */
#define EXTI_PR_PR17_Pos                          (17)
#define EXTI_PR_PR17                              (0x01U << EXTI_PR_PR17_Pos) /*!< Pending bit 17 */
#define EXTI_PR_PR18_Pos                          (18)
#define EXTI_PR_PR18                              (0x01U << EXTI_PR_PR18_Pos) /*!< Pending bit 18 */
#define EXTI_PR_PR19_Pos                          (19)
#define EXTI_PR_PR19                              (0x01U << EXTI_PR_PR19_Pos) /*!< Pending bit 19 */
#define EXTI_PR_PR20_Pos                          (20)
#define EXTI_PR_PR20                              (0x01U << EXTI_PR_PR20_Pos) /*!< Pending bit 20 */
#define EXTI_PR_PR21_Pos                          (21)
#define EXTI_PR_PR21                              (0x01U << EXTI_PR_PR21_Pos) /*!< Pending bit 21 */
#define EXTI_PR_PR22_Pos                          (22)
#define EXTI_PR_PR22                              (0x01U << EXTI_PR_PR22_Pos) /*!< Pending bit 22 */
#define EXTI_PR_PR23_Pos                          (23)
#define EXTI_PR_PR23                              (0x01U << EXTI_PR_PR23_Pos) /*!< Pending bit 23 */
#define EXTI_PR_PR24_Pos                          (24)
#define EXTI_PR_PR24                              (0x01U << EXTI_PR_PR24_Pos) /*!< Pending bit 24 */
#define EXTI_PR_PR25_Pos                          (25)
#define EXTI_PR_PR25                              (0x01U << EXTI_PR_PR25_Pos) /*!< Pending bit 25 */
#define EXTI_PR_PR26_Pos                          (26)
#define EXTI_PR_PR26                              (0x01U << EXTI_PR_PR26_Pos) /*!< Pending bit 26 */
#define EXTI_PR_PR27_Pos                          (27)
#define EXTI_PR_PR27                              (0x01U << EXTI_PR_PR27_Pos) /*!< Pending bit 27 */
#define EXTI_PR_PR28_Pos                          (28)
#define EXTI_PR_PR28                              (0x01U << EXTI_PR_PR28_Pos) /*!< Pending bit 28 */
#define EXTI_PR_PR29_Pos                          (29)
#define EXTI_PR_PR29                              (0x01U << EXTI_PR_PR29_Pos) /*!< Pending bit 29 */
#define EXTI_PR_PR30_Pos                          (30)
#define EXTI_PR_PR30                              (0x01U << EXTI_PR_PR30_Pos) /*!< Pending bit 30 */
#define EXTI_PR_PR31_Pos                          (31)
#define EXTI_PR_PR31                              (0x01U << EXTI_PR_PR31_Pos) /*!< Pending bit 31 */

#endif
/* Note: Changed for MikroE implementation: reg_flash.h inlined. */
/***********************************************************************************************************************
    @file     reg_flash.h
    @author   VV TEAM
    @brief    This flie contains all the FLASH's register and its field definition.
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

#ifndef __REG_FLASH_H
#define __REG_FLASH_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief FLASH Base Address Definition
  */
#define  FLASH_BASE                                0x40022000 /*!<Base Address: 0x40022000*/

/**
  * @brief FLASH Register Structure Definition
  */
typedef struct
{
    __IO uint32_t ACR;                 /*!<FLASH Flash access control register            offset: 0x00*/
    __IO uint32_t KEYR;                /*!<FLASH FPEC key register                        offset: 0x04*/
    __IO uint32_t OPTKEYR;             /*!<FLASH Flash OPTKEY register                    offset: 0x08*/
    __IO uint32_t SR;                  /*!<FLASH Flash status register                    offset: 0x0C*/
    __IO uint32_t CR;                  /*!<FLASH Flash control register                   offset: 0x10*/
    __IO uint32_t AR;                  /*!<FLASH Flash address register                   offset: 0x14*/
    __IO uint32_t RESERVED0x018[1];    /*!<                                               offset: 0x18*/
    __IO uint32_t OBR;                 /*!<FLASH Option byte register                     offset: 0x1C*/
    __IO uint32_t WRPR0;               /*!<FLASH Write protection register                offset: 0x20*/
    __IO uint32_t WRPR1;               /*!<FLASH Write protection register                offset: 0x24*/
} FLASH_TypeDef;

/**
  * @brief FLASH type pointer Definition
  */
#define FLASH                                     ((FLASH_TypeDef *)FLASH_BASE)

/**
  * @brief FLASH_ACR Register Bit Definition
  */
#define  FLASH_ACR_LATENCY_Pos                    (0)
#define  FLASH_ACR_LATENCY_Msk                    (0x07U << FLASH_ACR_LATENCY_Pos) /*!<*/
#define  FLASH_ACR_PRFTBE_Pos                     (4)
#define  FLASH_ACR_PRFTBE_Msk                     (0x01U << FLASH_ACR_PRFTBE_Pos)  /*!<*/
#define  FLASH_ACR_PRFTBS_Pos                     (5)
#define  FLASH_ACR_PRFTBS_Msk                     (0x01U << FLASH_ACR_PRFTBS_Pos)  /*!<*/

/**
  * @brief FLASH_KEYR Register Bit Definition
  */
#define  FLASH_KEYR_FKEYR_Pos                     (0)
#define  FLASH_KEYR_FKEYR_Msk                     (0xFFFFFFFFU << FLASH_KEYR_FKEYR_Pos) /*!<*/

/**
  * @brief FLASH_OPTKEYR Register Bit Definition
  */
#define  FLASH_OPTKEYR_OPTKEYR_Pos                (0)
#define  FLASH_OPTKEYR_OPTKEYR_Msk                (0xFFFFFFFFU << FLASH_OPTKEYR_OPTKEYR_Pos) /*!<*/

/**
  * @brief FLASH_SR Register Bit Definition
  */
#define  FLASH_SR_BSY_Pos                         (0)
#define  FLASH_SR_BSY_Msk                         (0x01U << FLASH_SR_BSY_Pos)      /*!<*/
#define  FLASH_SR_PGERR_Pos                       (2)
#define  FLASH_SR_PGERR_Msk                       (0x01U << FLASH_SR_PGERR_Pos)    /*!<*/
#define  FLASH_SR_WRPRTERR_Pos                    (4)
#define  FLASH_SR_WRPRTERR_Msk                    (0x01U << FLASH_SR_WRPRTERR_Pos) /*!<*/
#define  FLASH_SR_EOP_Pos                         (5)
#define  FLASH_SR_EOP_Msk                         (0x01U << FLASH_SR_EOP_Pos)      /*!<*/

/**
  * @brief FLASH_CR Register Bit Definition
  */
#define  FLASH_CR_PG_Pos                          (0)
#define  FLASH_CR_PG_Msk                          (0x01U << FLASH_CR_PG_Pos)     /*!<*/
#define  FLASH_CR_PER_Pos                         (1)
#define  FLASH_CR_PER_Msk                         (0x01U << FLASH_CR_PER_Pos)    /*!<*/
#define  FLASH_CR_MER_Pos                         (2)
#define  FLASH_CR_MER_Msk                         (0x01U << FLASH_CR_MER_Pos)    /*!<*/
#define  FLASH_CR_OPTPG_Pos                       (4)
#define  FLASH_CR_OPTPG_Msk                       (0x01U << FLASH_CR_OPTPG_Pos)  /*!<*/
#define  FLASH_CR_OPTER_Pos                       (5)
#define  FLASH_CR_OPTER_Msk                       (0x01U << FLASH_CR_OPTER_Pos)  /*!<*/
#define  FLASH_CR_STRT_Pos                        (6)
#define  FLASH_CR_STRT_Msk                        (0x01U << FLASH_CR_STRT_Pos)   /*!<*/
#define  FLASH_CR_LOCK_Pos                        (7)
#define  FLASH_CR_LOCK_Msk                        (0x01U << FLASH_CR_LOCK_Pos)   /*!<*/
#define  FLASH_CR_OPTWRE_Pos                      (9)
#define  FLASH_CR_OPTWRE_Msk                      (0x01U << FLASH_CR_OPTWRE_Pos) /*!<*/

/**
  * @brief FLASH_AR Register Bit Definition
  */
#define  FLASH_AR_FAR_Pos                         (0)
#define  FLASH_AR_FAR_Msk                         (0xFFFFFFFFU << FLASH_AR_FAR_Pos) /*!<*/

/**
  * @brief FLASH_OBR Register Bit Definition
  */
#define  FLASH_OBR_OPTERR_Pos                     (0)
#define  FLASH_OBR_OPTERR_Msk                     (0x01U << FLASH_OBR_OPTERR_Pos)     /*!<*/
#define  FLASH_OBR_RDPRT_Pos                      (1)
#define  FLASH_OBR_RDPRT_Msk                      (0x01U << FLASH_OBR_RDPRT_Pos)      /*!<*/
#define  FLASH_OBR_WDG_SW_Pos                     (2)
#define  FLASH_OBR_WDG_SW_Msk                     (0x01U << FLASH_OBR_WDG_SW_Pos)     /*!<*/
#define  FLASH_OBR_NRST_STOP_Pos                  (3)
#define  FLASH_OBR_NRST_STOP_Msk                  (0x01U << FLASH_OBR_NRST_STOP_Pos)  /*!<*/
#define  FLASH_OBR_NRST_STDBY_Pos                 (4)
#define  FLASH_OBR_NRST_STDBY_Msk                 (0x01U << FLASH_OBR_NRST_STDBY_Pos) /*!<*/
#define  FLASH_OBR_DATA0_Pos                      (10)
#define  FLASH_OBR_DATA0_Msk                      (0xFFU << FLASH_OBR_DATA0_Pos)      /*!<*/
#define  FLASH_OBR_DATA1_Pos                      (18)
#define  FLASH_OBR_DATA1_Msk                      (0xFFU << FLASH_OBR_DATA1_Pos)      /*!<*/

/**
  * @brief FLASH_WRPR Register Bit Definition
  */
#define  FLASH_WRPR_WRP_Pos                       (0)
#define  FLASH_WRPR_WRP_Msk                       (0xFFFFFFFFU << FLASH_WRPR_WRP_Pos) /*!<*/

#endif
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
#define  FLEXCAN1_BASE                             0x4000C000 /*!<Base Address: 0x4000C000*/
#define  FLEXCAN2_BASE                             0x40018000 /*!<Base Address: 0x40018000*/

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
        __IO uint32_t CS;                         /*!< Message Buffer 0 CS Register..Message Buffer 31 CS Register, array offset: 0x80, array step: 0x10 */
        __IO uint32_t ID;                         /*!< Message Buffer 0 ID Register..Message Buffer 31 ID Register, array offset: 0x84, array step: 0x10 */
        __IO uint32_t WORD0;                      /*!< Message Buffer 0 WORD0 Register..Message Buffer 31 WORD0 Register, array offset: 0x88, array step: 0x10 */
        __IO uint32_t WORD1;                      /*!< Message Buffer 0 WORD1 Register..Message Buffer 31 WORD1 Register, array offset: 0x8C, array step: 0x10 */
    }MB[16];

    __IO uint32_t RESERVED_5[448];
    __IO uint32_t RXIMR[32];                      /*!<FLEXCAN Rx Individual Mask Registers           offset: 0x880      */
    __IO uint32_t RESERVED0x900[192];             /*!<                                               offset: 0x900~0xBFC*/
    __IO uint32_t FDCTRL;                         /*!<FLEXCAN CAN FD Control Register                offset: 0xC00      */
    __IO uint32_t FDCBT;                          /*!<FLEXCAN CAN FD Bit Timing Register             offset: 0xC04      */
    __IO uint32_t FDCRC;                          /*!<FLEXCAN CAN FD CRC Register                    offset: 0xC08      */
    __IO uint32_t ERFCR;                          /*!<FLEXCAN Enhanced Rx FIFO Control Register      offset: 0xC0C      */
    __IO uint32_t ERFIER;                         /*!<FLEXCAN Enhanced Rx FIFO Interrupt Enable      offset: 0xC10
                                                      Register                                                          */
    __IO uint32_t ERFSR;                          /*!<FLEXCAN Enhanced Rx FIFO Status Register       offset: 0xC14      */
    __IO uint32_t RESERVED0xC18[1274];            /*!<                                               offset: 0xC18~0x1FFC */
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
#define FLEXCAN1                                   ((FLEXCAN_TypeDef *)FLEXCAN1_BASE)
#define FLEXCAN2                                   ((FLEXCAN_TypeDef *)FLEXCAN2_BASE)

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
#define  FLEXCAN_CTRL1_PROPSEG_Msk                (0x7U << FLEXCAN_CTRL1_PROPSEG_Pos)               /*!<Propagation Segment �� Defines the length of the Propagation Segment in the bit time*/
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
#define  FLEXCAN_CTRL1_TSYN_Msk                   (0x1U << FLEXCAN_CTRL1_TSYN_Pos)                  /*!<Timer Sync �� a mechanism that resets the free-running timer each time a message is received in MB0*/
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
#define  FLEXCAN_CTRL1_PSEG2_Msk                  (0x7U << FLEXCAN_CTRL1_PSEG2_Pos)                 /*!<Phase Segment 2 �� Defines the length of Phase Segment 2 in the bit time*/
#define  FLEXCAN_CTRL1_PSEG2                      FLEXCAN_CTRL1_PSEG2_Msk
#define  FLEXCAN_CTRL1_PSEG2_0                    (0x1U << FLEXCAN_CTRL1_PSEG2_Pos)
#define  FLEXCAN_CTRL1_PSEG2_1                    (0x2U << FLEXCAN_CTRL1_PSEG2_Pos)
#define  FLEXCAN_CTRL1_PSEG2_2                    (0x4U << FLEXCAN_CTRL1_PSEG2_Pos)
#define  FLEXCAN_CTRL1_PSEG1_Pos                  (19)
#define  FLEXCAN_CTRL1_PSEG1_Msk                  (0x7U << FLEXCAN_CTRL1_PSEG1_Pos)                 /*!<Phase Segment 1 �� Defines the length of Phase Segment 1 in the bit time*/
#define  FLEXCAN_CTRL1_PSEG1                      FLEXCAN_CTRL1_PSEG1_Msk
#define  FLEXCAN_CTRL1_PSEG1_0                    (0x1U << FLEXCAN_CTRL1_PSEG1_Pos)
#define  FLEXCAN_CTRL1_PSEG1_1                    (0x2U << FLEXCAN_CTRL1_PSEG1_Pos)
#define  FLEXCAN_CTRL1_PSEG1_2                    (0x4U << FLEXCAN_CTRL1_PSEG1_Pos)
#define  FLEXCAN_CTRL1_RJW_Pos                    (22)
#define  FLEXCAN_CTRL1_RJW_Msk                    (0x3U << FLEXCAN_CTRL1_RJW_Pos)                   /*!<Resync Jump Width �� Defines the maximum number of Tq that a bit time can be changed by one re-synchronization*/
#define  FLEXCAN_CTRL1_RJW                        FLEXCAN_CTRL1_RJW_Msk
#define  FLEXCAN_CTRL1_RJW_0                      (0x1U << FLEXCAN_CTRL1_RJW_Pos)
#define  FLEXCAN_CTRL1_RJW_1                      (0x2U << FLEXCAN_CTRL1_RJW_Pos)
#define  FLEXCAN_CTRL1_PRESDIV_Pos                (24)
#define  FLEXCAN_CTRL1_PRESDIV_Msk                (0xFFU << FLEXCAN_CTRL1_PRESDIV_Pos)              /*!<Prescaler Division Factor �� Defines the ratio between the PE clock frequency and the Serial Clock (Sclock) frequency*/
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
#define  FLEXCAN_ECR_TXERRCNT_Msk                 (0xFFU << FLEXCAN_ECR_TXERRCNT_Pos)               /*!<Transmit Error Counter �� Calculate all errors detected in transmitted messages*/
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
#define  FLEXCAN_ECR_RXERRCNT_Msk                 (0xFFU << FLEXCAN_ECR_RXERRCNT_Pos)               /*!<Receive Error Counter �� Calculate all errors detected in received messages*/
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
#define  FLEXCAN_ESR1_RXWRN_Msk                   (0x1U << FLEXCAN_ESR1_RXWRN_Pos)                  /*!<Rx Error Warning �� Indicates when repetitive errors are occurring during message reception*/
#define  FLEXCAN_ESR1_RXWRN                       FLEXCAN_ESR1_RXWRN_Msk
#define  FLEXCAN_ESR1_TXWRN_Pos                   (9)
#define  FLEXCAN_ESR1_TXWRN_Msk                   (0x1U << FLEXCAN_ESR1_TXWRN_Pos)                  /*!<TX Error Warning �� Indicates when repetitive errors are occurring during message transmission*/
#define  FLEXCAN_ESR1_TXWRN                       FLEXCAN_ESR1_TXWRN_Msk
#define  FLEXCAN_ESR1_STFERR_Pos                  (10)
#define  FLEXCAN_ESR1_STFERR_Msk                  (0x1U << FLEXCAN_ESR1_STFERR_Pos)                 /*!<*/
#define  FLEXCAN_ESR1_STFERR                      FLEXCAN_ESR1_STFERR_Msk
#define  FLEXCAN_ESR1_FRMERR_Pos                  (11)
#define  FLEXCAN_ESR1_FRMERR_Msk                  (0x1U << FLEXCAN_ESR1_FRMERR_Pos)                 /*!<Form Error �� Indicates that a Form Error was detected by the receiver node (that is, a fixed-form bit field contains at least one illegal bit)*/
#define  FLEXCAN_ESR1_FRMERR                      FLEXCAN_ESR1_FRMERR_Msk
#define  FLEXCAN_ESR1_CRCERR_Pos                  (12)
#define  FLEXCAN_ESR1_CRCERR_Msk                  (0x1U << FLEXCAN_ESR1_CRCERR_Pos)                 /*!<Cyclic Redundancy Check Error �� Indicates that a CRC Error was detected by the receiver node (that is, the calculated CRC is different from the received CRC)*/
#define  FLEXCAN_ESR1_CRCERR                      FLEXCAN_ESR1_CRCERR_Msk
#define  FLEXCAN_ESR1_ACKERR_Pos                  (13)
#define  FLEXCAN_ESR1_ACKERR_Msk                  (0x1U << FLEXCAN_ESR1_ACKERR_Pos)                 /*!<Acknowledge Error �� Indicates that an Acknowledge Error was detected by the transmitter node (that is, a dominant bit wasn��t detected during the ACK SLOT)*/
#define  FLEXCAN_ESR1_ACKERR                      FLEXCAN_ESR1_ACKERR_Msk
#define  FLEXCAN_ESR1_BIT0ERR_Pos                 (14)
#define  FLEXCAN_ESR1_BIT0ERR_Msk                 (0x1U << FLEXCAN_ESR1_BIT0ERR_Pos)                /*!<Bit0 Error �� Indicates when an inconsistency occurs between the transmitted and the received bit in a message*/
#define  FLEXCAN_ESR1_BIT0ERR                     FLEXCAN_ESR1_BIT0ERR_Msk
#define  FLEXCAN_ESR1_BIT1ERR_Pos                 (15)
#define  FLEXCAN_ESR1_BIT1ERR_Msk                 (0x1U << FLEXCAN_ESR1_BIT1ERR_Pos)                /*!<Bit1 Error �� Indicates when an inconsistency occurs between the transmitted and the received bit in a message*/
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
#define  FLEXCAN_ESR1_ERROVR_Msk                  (0x1U << FLEXCAN_ESR1_ERROVR_Pos)                 /*!<Error Overrun �� Indicates that an error condition occurred when any error flag is already set*/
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
#define  FLEXCAN_IMASK1_BUF31TO0M_Msk             (0xFFFFFFFFU << FLEXCAN_IMASK1_BUF31TO0M_Pos)     /*!<MBi Mask Bits �� Each bit enables or disables the corresponding interrupt for MB15 to MB0*/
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
#define  FLEXCAN_IFLAG1_BUF31TO8I_Msk             (0xFFFFFFU << FLEXCAN_IFLAG1_BUF31TO8I_Pos)       /*!<MBi Interrupt Flag Bits �� Each bit flags the corresponding Message Buffer Interrupt for MB15 to MB8*/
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
#define  FLEXCAN_CTRL2_TASD_Msk                   (0x1FU << FLEXCAN_CTRL2_TASD_Pos)                 /*!<Tx Arbitration Start Delay �� Indicates how many CAN bits the Tx arbitration process start point can be delayed from the first bit of CRC field on CAN bus. See ��23.3.10.6 Tx Arbitration start delay��.*/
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
#define  FLEXCAN_CRCR_TXCRC_Msk                   (0x7FFFU << FLEXCAN_CRCR_TXCRC_Pos)               /*!<Transmitted CRC Value �� Indicates the CRC value of the last transmitted message*/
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
#define  FLEXCAN_CRCR_MBCRC_Msk                   (0x7FU << FLEXCAN_CRCR_MBCRC_Pos)                 /*!<CRC Mailbox �� Indicates the number of the mailbox corresponding to the value in the CAN_CRCR.TXCRC field*/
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
#define  FLEXCAN_RXFGMASK_FGM_Msk                 (0xFFFFFFFFU << FLEXCAN_RXFGMASK_FGM_Pos)         /*!<Rx FIFO Global Mask Bits �� Mask the ID Filter Table elements bits*/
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
#define  FLEXCAN_RXFIR_IDHIT_Msk                  (0x1FFU << FLEXCAN_RXFIR_IDHIT_Pos)               /*!<ID Acceptance Filter Hit Indicator �� Indicates which ID Acceptance Filter (IDAF) was hit by the received message in the Rx FIFO*/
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
#define  FLEXCAN_CBT_BTF_Msk                      (0x1U << FLEXCAN_CBT_BTF_Pos)                     /*!<Bit Timing Format �� Enables the use of extended CAN bit timing fields EPRESDIV, EPROPSEG, EPSEG1, EPSEG2 and ERJW, replacing the CAN bit timing variables defined in CAN_CTRL1*/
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
#define  FLEXCAN_FDCTRL_TDCFAIL_Msk               (0x1U << FLEXCAN_FDCTRL_TDCFAIL_Pos)              /*!<Transceiver Delay Compensation Fail - The TDC mechanism is out of range, unable to compensate the transceiver��s loop delay and successfully compare the delayed received bits to the transmitted ones*/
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
#define  FLEXCAN_ERFCR_DMALW_Msk                  (0x1FU << FLEXCAN_ERFCR_DMALW_Pos)                /*!<DMA Last Word - defines the last DMA address of each Enhanced Rx FIFO element. See ��Table 1-32 DMALW and number of Enhanced Rx FIFO elements transferred��.*/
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
/* Note: Changed for MikroE implementation: reg_fsmc.h inlined. */
/***********************************************************************************************************************
    @file     reg_fsmc.h
    @author   VV TEAM
    @brief    This flie contains all the FSMC's register and its field definition.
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

#ifndef __REG_FSMC_H
#define __REG_FSMC_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief FSMC Base Address Definition
  */
#define  FSMC_BASE                                 0xA0000000 /*!<Base Address: 0xA0000000*/

/**
  * @brief FSMC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t RESERVED0x000[21];   /*!<                                               offset: 0x0~0x50*/
    __IO uint32_t SMSKR0;              /*!<FSMC Memory mask register 0                    offset: 0x54*/
    __IO uint32_t SMSKR1;              /*!<FSMC Memory mask register 1                    offset: 0x58*/
    __IO uint32_t SMSKR2;              /*!<FSMC Memory mask register 2                    offset: 0x5C*/
    __IO uint32_t SMSKR3;              /*!<FSMC Memory mask register 3                    offset: 0x60*/
    __IO uint32_t RESERVED0x064[12];   /*!<                                               offset: 0x64~0x90*/
    __IO uint32_t SMTMGR_SET0;         /*!<FSMC Memory timing register 0                  offset: 0x94*/
    __IO uint32_t SMTMGR_SET1;         /*!<FSMC Memory timing register 1                  offset: 0x98*/
    __IO uint32_t SMTMGR_SET2;         /*!<FSMC Memory timing register 2                  offset: 0x9C*/
    __IO uint32_t RESERVED0x0A0[1];    /*!<                                               offset: 0xa0*/
    __IO uint32_t SMCTLR;              /*!<FSMC Memory control register                   offset: 0xA4*/
} FSMC_TypeDef;

/**
  * @brief FSMC type pointer Definition
  */
#define FSMC                                      ((FSMC_TypeDef *)FSMC_BASE)

/**
  * @brief FSMC_SMSKR0 Register Bit Definition
  */
#define  FSMC_SMSKR0_MEM_SIZE_Pos                 (0)
#define  FSMC_SMSKR0_MEM_SIZE_Msk                 (0x1FU << FSMC_SMSKR0_MEM_SIZE_Pos)   /*!<*/
#define  FSMC_SMSKR0_MEM_TYPE_Pos                 (5)
#define  FSMC_SMSKR0_MEM_TYPE_Msk                 (0x07U << FSMC_SMSKR0_MEM_TYPE_Pos)   /*!<*/
#define  FSMC_SMSKR0_REG_SELECT_Pos               (8)
#define  FSMC_SMSKR0_REG_SELECT_Msk               (0x07U << FSMC_SMSKR0_REG_SELECT_Pos) /*!<*/

/**
  * @brief FSMC_SMSKR1 Register Bit Definition
  */
#define  FSMC_SMSKR1_MEM_SIZE_Pos                 (0)
#define  FSMC_SMSKR1_MEM_SIZE_Msk                 (0x1FU << FSMC_SMSKR1_MEM_SIZE_Pos)   /*!<*/
#define  FSMC_SMSKR1_MEM_TYPE_Pos                 (5)
#define  FSMC_SMSKR1_MEM_TYPE_Msk                 (0x07U << FSMC_SMSKR1_MEM_TYPE_Pos)   /*!<*/
#define  FSMC_SMSKR1_REG_SELECT_Pos               (8)
#define  FSMC_SMSKR1_REG_SELECT_Msk               (0x07U << FSMC_SMSKR1_REG_SELECT_Pos) /*!<*/

/**
  * @brief FSMC_SMSKR2 Register Bit Definition
  */
#define  FSMC_SMSKR2_MEM_SIZE_Pos                 (0)
#define  FSMC_SMSKR2_MEM_SIZE_Msk                 (0x1FU << FSMC_SMSKR2_MEM_SIZE_Pos)   /*!<*/
#define  FSMC_SMSKR2_MEM_TYPE_Pos                 (5)
#define  FSMC_SMSKR2_MEM_TYPE_Msk                 (0x07U << FSMC_SMSKR2_MEM_TYPE_Pos)   /*!<*/
#define  FSMC_SMSKR2_REG_SELECT_Pos               (8)
#define  FSMC_SMSKR2_REG_SELECT_Msk               (0x07U << FSMC_SMSKR2_REG_SELECT_Pos) /*!<*/

/**
  * @brief FSMC_SMSKR3 Register Bit Definition
  */
#define  FSMC_SMSKR3_MEM_SIZE_Pos                 (0)
#define  FSMC_SMSKR3_MEM_SIZE_Msk                 (0x1FU << FSMC_SMSKR3_MEM_SIZE_Pos)   /*!<*/
#define  FSMC_SMSKR3_MEM_TYPE_Pos                 (5)
#define  FSMC_SMSKR3_MEM_TYPE_Msk                 (0x07U << FSMC_SMSKR3_MEM_TYPE_Pos)   /*!<*/
#define  FSMC_SMSKR3_REG_SELECT_Pos               (8)
#define  FSMC_SMSKR3_REG_SELECT_Msk               (0x07U << FSMC_SMSKR3_REG_SELECT_Pos) /*!<*/

/**
  * @brief FSMC_SMTMGR_SET0 Register Bit Definition
  */
#define  FSMC_SMTMGR_SET0_T_RC_Pos                (0)
#define  FSMC_SMTMGR_SET0_T_RC_Msk                (0x3FU << FSMC_SMTMGR_SET0_T_RC_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET0_T_AS_Pos                (6)
#define  FSMC_SMTMGR_SET0_T_AS_Msk                (0x03U << FSMC_SMTMGR_SET0_T_AS_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET0_T_WR_Pos                (8)
#define  FSMC_SMTMGR_SET0_T_WR_Msk                (0x03U << FSMC_SMTMGR_SET0_T_WR_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET0_T_WP_Pos                (10)
#define  FSMC_SMTMGR_SET0_T_WP_Msk                (0x3FU << FSMC_SMTMGR_SET0_T_WP_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET0_READY_MODE_Pos          (26)
#define  FSMC_SMTMGR_SET0_READY_MODE_Msk          (0x01U << FSMC_SMTMGR_SET0_READY_MODE_Pos)   /*!<*/
#define  FSMC_SMTMGR_SET0_SM_READ_PIPE_Pos        (28)
#define  FSMC_SMTMGR_SET0_SM_READ_PIPE_Msk        (0x03U << FSMC_SMTMGR_SET0_SM_READ_PIPE_Pos) /*!<*/

/**
  * @brief FSMC_SMTMGR_SET1 Register Bit Definition
  */
#define  FSMC_SMTMGR_SET1_T_RC_Pos                (0)
#define  FSMC_SMTMGR_SET1_T_RC_Msk                (0x3FU << FSMC_SMTMGR_SET1_T_RC_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET1_T_AS_Pos                (6)
#define  FSMC_SMTMGR_SET1_T_AS_Msk                (0x03U << FSMC_SMTMGR_SET1_T_AS_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET1_T_WR_Pos                (8)
#define  FSMC_SMTMGR_SET1_T_WR_Msk                (0x03U << FSMC_SMTMGR_SET1_T_WR_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET1_T_WP_Pos                (10)
#define  FSMC_SMTMGR_SET1_T_WP_Msk                (0x3FU << FSMC_SMTMGR_SET1_T_WP_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET1_READY_MODE_Pos          (26)
#define  FSMC_SMTMGR_SET1_READY_MODE_Msk          (0x01U << FSMC_SMTMGR_SET1_READY_MODE_Pos)   /*!<*/
#define  FSMC_SMTMGR_SET1_SM_READ_PIPE_Pos        (28)
#define  FSMC_SMTMGR_SET1_SM_READ_PIPE_Msk        (0x03U << FSMC_SMTMGR_SET1_SM_READ_PIPE_Pos) /*!<*/

/**
  * @brief FSMC_SMTMGR_SET2 Register Bit Definition
  */
#define  FSMC_SMTMGR_SET2_T_RC_Pos                (0)
#define  FSMC_SMTMGR_SET2_T_RC_Msk                (0x3FU << FSMC_SMTMGR_SET2_T_RC_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET2_T_AS_Pos                (6)
#define  FSMC_SMTMGR_SET2_T_AS_Msk                (0x03U << FSMC_SMTMGR_SET2_T_AS_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET2_T_WR_Pos                (8)
#define  FSMC_SMTMGR_SET2_T_WR_Msk                (0x03U << FSMC_SMTMGR_SET2_T_WR_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET2_T_WP_Pos                (10)
#define  FSMC_SMTMGR_SET2_T_WP_Msk                (0x3FU << FSMC_SMTMGR_SET2_T_WP_Pos)         /*!<*/
#define  FSMC_SMTMGR_SET2_READY_MODE_Pos          (26)
#define  FSMC_SMTMGR_SET2_READY_MODE_Msk          (0x01U << FSMC_SMTMGR_SET2_READY_MODE_Pos)   /*!<*/
#define  FSMC_SMTMGR_SET2_SM_READ_PIPE_Pos        (28)
#define  FSMC_SMTMGR_SET2_SM_READ_PIPE_Msk        (0x03U << FSMC_SMTMGR_SET2_SM_READ_PIPE_Pos) /*!<*/

/**
  * @brief FSMC_SMCTLR Register Bit Definition
  */
#define  FSMC_SMCTLR_FLASH_RP_Pos                 (0)
#define  FSMC_SMCTLR_FLASH_RP_Msk                 (0x01U << FSMC_SMCTLR_FLASH_RP_Pos) /*!<*/
#define  FSMC_SMCTLR_SM_DW0_Pos                   (7)
#define  FSMC_SMCTLR_SM_DW0_Msk                   (0x07U << FSMC_SMCTLR_SM_DW0_Pos)   /*!<*/
#define  FSMC_SMCTLR_SM_DW1_Pos                   (10)
#define  FSMC_SMCTLR_SM_DW1_Msk                   (0x07U << FSMC_SMCTLR_SM_DW1_Pos)   /*!<*/
#define  FSMC_SMCTLR_SM_DW2_Pos                   (13)
#define  FSMC_SMCTLR_SM_DW2_Msk                   (0x07U << FSMC_SMCTLR_SM_DW2_Pos)   /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_gpio.h inlined. */
/***********************************************************************************************************************
    @file     reg_gpio.h
    @author   VV TEAM
    @brief    This flie contains all the GPIO's register and its field definition.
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

#ifndef __REG_GPIO_H
#define __REG_GPIO_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief GPIO Base Address Definition
  */
#define  GPIOA_BASE                                0x40040000 /*!<Base Address: 0x40040000*/
#define  GPIOB_BASE                                0x40040400 /*!<Base Address: 0x40040400*/
#define  GPIOC_BASE                                0x40040800 /*!<Base Address: 0x40040800*/
#define  GPIOD_BASE                                0x40040C00 /*!<Base Address: 0x40040C00*/
#define  GPIOE_BASE                                0x40041000 /*!<Base Address: 0x40041000*/
#define  GPIOF_BASE                                0x40041400 /*!<Base Address: 0x40041400*/
#define  GPIOG_BASE                                0x40041800 /*!<Base Address: 0x40041800*/
#define  GPIOH_BASE                                0x40041C00 /*!<Base Address: 0x40041C00*/
#define  GPIOI_BASE                                0x40042000 /*!<Base Address: 0x40042000*/

/**
  * @brief GPIO Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CRL;                 /*!<GPIO Port configuration register low           offset: 0x00*/
    __IO uint32_t CRH;                 /*!<GPIO Port configuration register high          offset: 0x04*/
    __IO uint32_t IDR;                 /*!<GPIO Port input data register                  offset: 0x08*/
    __IO uint32_t ODR;                 /*!<GPIO Port output data register                 offset: 0x0C*/
    __IO uint32_t BSRR;                /*!<GPIO Port bit set/reset register               offset: 0x10*/
    __IO uint32_t BRR;                 /*!<GPIO Port bit reset register                   offset: 0x14*/
    __IO uint32_t LCKR;                /*!<GPIO Port configuration lock register          offset: 0x18*/
    __IO uint32_t DCR;                 /*!<GPIO Port output open drain control register   offset: 0x1C*/
    __IO uint32_t AFRL;                /*!<GPIO Port alternate function register low      offset: 0x20*/
    __IO uint32_t AFRH;                /*!<GPIO Port alternate function register high     offset: 0x24*/
} GPIO_TypeDef;

/**
  * @brief GPIO type pointer Definition
  */
#define GPIOA                                     ((GPIO_TypeDef *)GPIOA_BASE)
#define GPIOB                                     ((GPIO_TypeDef *)GPIOB_BASE)
#define GPIOC                                     ((GPIO_TypeDef *)GPIOC_BASE)
#define GPIOD                                     ((GPIO_TypeDef *)GPIOD_BASE)
#define GPIOE                                     ((GPIO_TypeDef *)GPIOE_BASE)
#define GPIOF                                     ((GPIO_TypeDef *)GPIOF_BASE)
#define GPIOG                                     ((GPIO_TypeDef *)GPIOG_BASE)
#define GPIOH                                     ((GPIO_TypeDef *)GPIOH_BASE)
#define GPIOI                                     ((GPIO_TypeDef *)GPIOI_BASE)

/**
  * @brief GPIO_CRL Register Bit Definition
  */
#define  GPIO_CRL_MODE0_Pos                       (0)
#define  GPIO_CRL_MODE0_Msk                       (0x03U << GPIO_CRL_MODE0_Pos) /*!<*/
#define  GPIO_CRL_CNF0_Pos                        (2)
#define  GPIO_CRL_CNF0_Msk                        (0x03U << GPIO_CRL_CNF0_Pos)  /*!<*/
#define  GPIO_CRL_MODE1_Pos                       (4)
#define  GPIO_CRL_MODE1_Msk                       (0x03U << GPIO_CRL_MODE1_Pos) /*!<*/
#define  GPIO_CRL_CNF1_Pos                        (6)
#define  GPIO_CRL_CNF1_Msk                        (0x03U << GPIO_CRL_CNF1_Pos)  /*!<*/
#define  GPIO_CRL_MODE2_Pos                       (8)
#define  GPIO_CRL_MODE2_Msk                       (0x03U << GPIO_CRL_MODE2_Pos) /*!<*/
#define  GPIO_CRL_CNF2_Pos                        (10)
#define  GPIO_CRL_CNF2_Msk                        (0x03U << GPIO_CRL_CNF2_Pos)  /*!<*/
#define  GPIO_CRL_MODE3_Pos                       (12)
#define  GPIO_CRL_MODE3_Msk                       (0x03U << GPIO_CRL_MODE3_Pos) /*!<*/
#define  GPIO_CRL_CNF3_Pos                        (14)
#define  GPIO_CRL_CNF3_Msk                        (0x03U << GPIO_CRL_CNF3_Pos)  /*!<*/
#define  GPIO_CRL_MODE4_Pos                       (16)
#define  GPIO_CRL_MODE4_Msk                       (0x03U << GPIO_CRL_MODE4_Pos) /*!<*/
#define  GPIO_CRL_CNF4_Pos                        (18)
#define  GPIO_CRL_CNF4_Msk                        (0x03U << GPIO_CRL_CNF4_Pos)  /*!<*/
#define  GPIO_CRL_MODE5_Pos                       (20)
#define  GPIO_CRL_MODE5_Msk                       (0x03U << GPIO_CRL_MODE5_Pos) /*!<*/
#define  GPIO_CRL_CNF5_Pos                        (22)
#define  GPIO_CRL_CNF5_Msk                        (0x03U << GPIO_CRL_CNF5_Pos)  /*!<*/
#define  GPIO_CRL_MODE6_Pos                       (24)
#define  GPIO_CRL_MODE6_Msk                       (0x03U << GPIO_CRL_MODE6_Pos) /*!<*/
#define  GPIO_CRL_CNF6_Pos                        (26)
#define  GPIO_CRL_CNF6_Msk                        (0x03U << GPIO_CRL_CNF6_Pos)  /*!<*/
#define  GPIO_CRL_MODE7_Pos                       (28)
#define  GPIO_CRL_MODE7_Msk                       (0x03U << GPIO_CRL_MODE7_Pos) /*!<*/
#define  GPIO_CRL_CNF7_Pos                        (30)
#define  GPIO_CRL_CNF7_Msk                        (0x03U << GPIO_CRL_CNF7_Pos)  /*!<*/

/**
  * @brief GPIO_CRH Register Bit Definition
  */
#define  GPIO_CRH_MODE8_Pos                       (0)
#define  GPIO_CRH_MODE8_Msk                       (0x03U << GPIO_CRH_MODE8_Pos)  /*!<*/
#define  GPIO_CRH_CNF8_Pos                        (2)
#define  GPIO_CRH_CNF8_Msk                        (0x03U << GPIO_CRH_CNF8_Pos)   /*!<*/
#define  GPIO_CRH_MODE9_Pos                       (4)
#define  GPIO_CRH_MODE9_Msk                       (0x03U << GPIO_CRH_MODE9_Pos)  /*!<*/
#define  GPIO_CRH_CNF9_Pos                        (6)
#define  GPIO_CRH_CNF9_Msk                        (0x03U << GPIO_CRH_CNF9_Pos)   /*!<*/
#define  GPIO_CRH_MODE10_Pos                      (8)
#define  GPIO_CRH_MODE10_Msk                      (0x03U << GPIO_CRH_MODE10_Pos) /*!<*/
#define  GPIO_CRH_CNF10_Pos                       (10)
#define  GPIO_CRH_CNF10_Msk                       (0x03U << GPIO_CRH_CNF10_Pos)  /*!<*/
#define  GPIO_CRH_MODE11_Pos                      (12)
#define  GPIO_CRH_MODE11_Msk                      (0x03U << GPIO_CRH_MODE11_Pos) /*!<*/
#define  GPIO_CRH_CNF11_Pos                       (14)
#define  GPIO_CRH_CNF11_Msk                       (0x03U << GPIO_CRH_CNF11_Pos)  /*!<*/
#define  GPIO_CRH_MODE12_Pos                      (16)
#define  GPIO_CRH_MODE12_Msk                      (0x03U << GPIO_CRH_MODE12_Pos) /*!<*/
#define  GPIO_CRH_CNF12_Pos                       (18)
#define  GPIO_CRH_CNF12_Msk                       (0x03U << GPIO_CRH_CNF12_Pos)  /*!<*/
#define  GPIO_CRH_MODE13_Pos                      (20)
#define  GPIO_CRH_MODE13_Msk                      (0x03U << GPIO_CRH_MODE13_Pos) /*!<*/
#define  GPIO_CRH_CNF13_Pos                       (22)
#define  GPIO_CRH_CNF13_Msk                       (0x03U << GPIO_CRH_CNF13_Pos)  /*!<*/
#define  GPIO_CRH_MODE14_Pos                      (24)
#define  GPIO_CRH_MODE14_Msk                      (0x03U << GPIO_CRH_MODE14_Pos) /*!<*/
#define  GPIO_CRH_CNF14_Pos                       (26)
#define  GPIO_CRH_CNF14_Msk                       (0x03U << GPIO_CRH_CNF14_Pos)  /*!<*/
#define  GPIO_CRH_MODE15_Pos                      (28)
#define  GPIO_CRH_MODE15_Msk                      (0x03U << GPIO_CRH_MODE15_Pos) /*!<*/
#define  GPIO_CRH_CNF15_Pos                       (30)
#define  GPIO_CRH_CNF15_Msk                       (0x03U << GPIO_CRH_CNF15_Pos)  /*!<*/

/**
  * @brief GPIO_IDR Register Bit Definition
  */
#define  GPIO_IDR_IDRY_Pos                        (0)
#define  GPIO_IDR_IDRY_Msk                        (0xFFFFU << GPIO_IDR_IDRY_Pos) /*!<*/

/**
  * @brief GPIO_ODR Register Bit Definition
  */
#define  GPIO_ODR_ODRY_Pos                        (0)
#define  GPIO_ODR_ODRY_Msk                        (0xFFFFU << GPIO_ODR_ODRY_Pos) /*!<*/

/**
  * @brief GPIO_BSRR Register Bit Definition
  */
#define  GPIO_BSRR_BSY_Pos                        (0)
#define  GPIO_BSRR_BSY_Msk                        (0xFFFFU << GPIO_BSRR_BSY_Pos) /*!<*/
#define  GPIO_BSRR_BRY_Pos                        (16)
#define  GPIO_BSRR_BRY_Msk                        (0xFFFFU << GPIO_BSRR_BRY_Pos) /*!<*/

/**
  * @brief GPIO_BRR Register Bit Definition
  */
#define  GPIO_BRR_BRY_Pos                         (0)
#define  GPIO_BRR_BRY_Msk                         (0xFFFFU << GPIO_BRR_BRY_Pos) /*!<*/

/**
  * @brief GPIO_LCKR Register Bit Definition
  */
#define  GPIO_LCKR_LCKY_Pos                       (0)
#define  GPIO_LCKR_LCKY_Msk                       (0xFFFFU << GPIO_LCKR_LCKY_Pos) /*!<*/
#define  GPIO_LCKR_LCKK_Pos                       (16)
#define  GPIO_LCKR_LCKK_Msk                       (0x01U << GPIO_LCKR_LCKK_Pos)   /*!<*/

/**
  * @brief GPIO_DCR Register Bit Definition
  */
#define  GPIO_DCR_PX0_Pos                         (0)
#define  GPIO_DCR_PX0_Msk                         (0x03U << GPIO_DCR_PX0_Pos)  /*!<*/
#define  GPIO_DCR_PX1_Pos                         (2)
#define  GPIO_DCR_PX1_Msk                         (0x03U << GPIO_DCR_PX1_Pos)  /*!<*/
#define  GPIO_DCR_PX2_Pos                         (4)
#define  GPIO_DCR_PX2_Msk                         (0x03U << GPIO_DCR_PX2_Pos)  /*!<*/
#define  GPIO_DCR_PX3_Pos                         (6)
#define  GPIO_DCR_PX3_Msk                         (0x03U << GPIO_DCR_PX3_Pos)  /*!<*/
#define  GPIO_DCR_PX4_Pos                         (8)
#define  GPIO_DCR_PX4_Msk                         (0x03U << GPIO_DCR_PX4_Pos)  /*!<*/
#define  GPIO_DCR_PX5_Pos                         (10)
#define  GPIO_DCR_PX5_Msk                         (0x03U << GPIO_DCR_PX5_Pos)  /*!<*/
#define  GPIO_DCR_PX6_Pos                         (12)
#define  GPIO_DCR_PX6_Msk                         (0x03U << GPIO_DCR_PX6_Pos)  /*!<*/
#define  GPIO_DCR_PX7_Pos                         (14)
#define  GPIO_DCR_PX7_Msk                         (0x03U << GPIO_DCR_PX7_Pos)  /*!<*/
#define  GPIO_DCR_PX8_Pos                         (16)
#define  GPIO_DCR_PX8_Msk                         (0x03U << GPIO_DCR_PX8_Pos)  /*!<*/
#define  GPIO_DCR_PX9_Pos                         (18)
#define  GPIO_DCR_PX9_Msk                         (0x03U << GPIO_DCR_PX9_Pos)  /*!<*/
#define  GPIO_DCR_PX10_Pos                        (20)
#define  GPIO_DCR_PX10_Msk                        (0x03U << GPIO_DCR_PX10_Pos) /*!<*/
#define  GPIO_DCR_PX11_Pos                        (22)
#define  GPIO_DCR_PX11_Msk                        (0x03U << GPIO_DCR_PX11_Pos) /*!<*/
#define  GPIO_DCR_PX12_Pos                        (24)
#define  GPIO_DCR_PX12_Msk                        (0x03U << GPIO_DCR_PX12_Pos) /*!<*/
#define  GPIO_DCR_PX13_Pos                        (26)
#define  GPIO_DCR_PX13_Msk                        (0x03U << GPIO_DCR_PX13_Pos) /*!<*/
#define  GPIO_DCR_PX14_Pos                        (28)
#define  GPIO_DCR_PX14_Msk                        (0x03U << GPIO_DCR_PX14_Pos) /*!<*/
#define  GPIO_DCR_PX15_Pos                        (30)
#define  GPIO_DCR_PX15_Msk                        (0x03U << GPIO_DCR_PX15_Pos) /*!<*/

/**
  * @brief GPIO_AFRL Register Bit Definition
  */
#define  GPIO_AFRL_AFR0_Pos                       (0)
#define  GPIO_AFRL_AFR0_Msk                       (0x0FU << GPIO_AFRL_AFR0_Pos) /*!<*/
#define  GPIO_AFRL_AFR1_Pos                       (4)
#define  GPIO_AFRL_AFR1_Msk                       (0x0FU << GPIO_AFRL_AFR1_Pos) /*!<*/
#define  GPIO_AFRL_AFR2_Pos                       (8)
#define  GPIO_AFRL_AFR2_Msk                       (0x0FU << GPIO_AFRL_AFR2_Pos) /*!<*/
#define  GPIO_AFRL_AFR3_Pos                       (12)
#define  GPIO_AFRL_AFR3_Msk                       (0x0FU << GPIO_AFRL_AFR3_Pos) /*!<*/
#define  GPIO_AFRL_AFR4_Pos                       (16)
#define  GPIO_AFRL_AFR4_Msk                       (0x0FU << GPIO_AFRL_AFR4_Pos) /*!<*/
#define  GPIO_AFRL_AFR5_Pos                       (20)
#define  GPIO_AFRL_AFR5_Msk                       (0x0FU << GPIO_AFRL_AFR5_Pos) /*!<*/
#define  GPIO_AFRL_AFR6_Pos                       (24)
#define  GPIO_AFRL_AFR6_Msk                       (0x0FU << GPIO_AFRL_AFR6_Pos) /*!<*/
#define  GPIO_AFRL_AFR7_Pos                       (28)
#define  GPIO_AFRL_AFR7_Msk                       (0x0FU << GPIO_AFRL_AFR7_Pos) /*!<*/

/**
  * @brief GPIO_AFRH Register Bit Definition
  */
#define  GPIO_AFRH_AFR8_Pos                       (0)
#define  GPIO_AFRH_AFR8_Msk                       (0x0FU << GPIO_AFRH_AFR8_Pos)  /*!<*/
#define  GPIO_AFRH_AFR9_Pos                       (4)
#define  GPIO_AFRH_AFR9_Msk                       (0x0FU << GPIO_AFRH_AFR9_Pos)  /*!<*/
#define  GPIO_AFRH_AFR10_Pos                      (8)
#define  GPIO_AFRH_AFR10_Msk                      (0x0FU << GPIO_AFRH_AFR10_Pos) /*!<*/
#define  GPIO_AFRH_AFR11_Pos                      (12)
#define  GPIO_AFRH_AFR11_Msk                      (0x0FU << GPIO_AFRH_AFR11_Pos) /*!<*/
#define  GPIO_AFRH_AFR12_Pos                      (16)
#define  GPIO_AFRH_AFR12_Msk                      (0x0FU << GPIO_AFRH_AFR12_Pos) /*!<*/
#define  GPIO_AFRH_AFR13_Pos                      (20)
#define  GPIO_AFRH_AFR13_Msk                      (0x0FU << GPIO_AFRH_AFR13_Pos) /*!<*/
#define  GPIO_AFRH_AFR14_Pos                      (24)
#define  GPIO_AFRH_AFR14_Msk                      (0x0FU << GPIO_AFRH_AFR14_Pos) /*!<*/
#define  GPIO_AFRH_AFR15_Pos                      (28)
#define  GPIO_AFRH_AFR15_Msk                      (0x0FU << GPIO_AFRH_AFR15_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_i2c.h inlined. */
/***********************************************************************************************************************
    @file     reg_i2c.h
    @author   VV TEAM
    @brief    This flie contains all the I2C's register and its field definition.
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

#ifndef __REG_I2C_H
#define __REG_I2C_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief I2C Base Address Definition
  */
#define  I2C1_BASE                                 0x40005400 /*!<Base Address: 0x40005400*/
#define  I2C2_BASE                                 0x40005800 /*!<Base Address: 0x40005800*/

/**
  * @brief I2C Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!<I2C Control Register                           offset: 0x00*/
    __IO uint32_t TAR;                 /*!<I2C Target Address Register                    offset: 0x04*/
    __IO uint32_t SAR;                 /*!<I2C Slave Address Register                     offset: 0x08*/
    __IO uint32_t RESERVED0x00C[1];    /*!<                                               offset: 0xc*/
    __IO uint32_t DR;                  /*!<I2C Data Command Register                      offset: 0x10*/
    __IO uint32_t SSHR;                /*!<I2C Standard Mode SCL High Count Register      offset: 0x14*/
    __IO uint32_t SSLR;                /*!<I2C Standard Mode SCL Low Count Register       offset: 0x18*/
    __IO uint32_t FSHR;                /*!<I2C Fast Mode/Fast Mode Plus SCL High Count Register offset: 0x1C*/
    __IO uint32_t FSLR;                /*!<I2C Fast Mode/Fast Mode Plus SCL Low Count Register offset: 0x20*/
    __IO uint32_t RESERVED0x024[2];    /*!<                                               offset: 0x24~0x28*/
    __IO uint32_t ISR;                 /*!<I2C Interrupt Status Register                  offset: 0x2C*/
    __IO uint32_t IMR;                 /*!<I2C Interrupt Mask Register                    offset: 0x30*/
    __IO uint32_t RAWISR;              /*!<I2C RAW Interrupt Status Register              offset: 0x34*/
    __IO uint32_t RXTLR;               /*!<I2C Receive Threshold Register                 offset: 0x38*/
    __IO uint32_t TXTLR;               /*!<I2C Transmit Threshold Register                offset: 0x3C*/
    __IO uint32_t ICR;                 /*!<I2C Combined and Independent Interrupt Clear Register offset: 0x40*/
    __IO uint32_t RX_UNDER;            /*!<I2C RX_UNDER Interrupt Clear Register          offset: 0x44*/
    __IO uint32_t RX_OVER;             /*!<I2C RX_OVER Interrupt Clear Register           offset: 0x48*/
    __IO uint32_t TX_OVER;             /*!<I2C TX_OVER Interrupt Clear Register           offset: 0x4C*/
    __IO uint32_t RD_REQ;              /*!<I2C RD_REQ Interrupt Clear Register            offset: 0x50*/
    __IO uint32_t TX_ABRT;             /*!<I2C TX_ABRT Interrupt Clear Register           offset: 0x54*/
    __IO uint32_t RX_DONE;             /*!<I2C RX_DONE Interrupt Clear Register           offset: 0x58*/
    __IO uint32_t ACTIV;               /*!<I2C ACTIVITY Interrupt Clear Register          offset: 0x5C*/
    __IO uint32_t STOP;                /*!<I2C STOP_DET Interrupt Clear Register          offset: 0x60*/
    __IO uint32_t START;               /*!<I2C START_DET Interrupt Clear Register         offset: 0x64*/
    __IO uint32_t GC;                  /*!<I2C GEN_CALL Interrupt Clear Register          offset: 0x68*/
    __IO uint32_t ENR;                 /*!<I2C Enable Register                            offset: 0x6C*/
    __IO uint32_t SR;                  /*!<I2C Status Register                            offset: 0x70*/
    __IO uint32_t TXFLR;               /*!<I2C Transmit FIFO Level Register               offset: 0x74*/
    __IO uint32_t RXFLR;               /*!<I2C Receive FIFO Level Register                offset: 0x78*/
    __IO uint32_t HOLD;                /*!<I2C SDA Hold Time Register                     offset: 0x7C*/
    __IO uint32_t TX_ABRT_SRC;         /*!<I2C Transfer Abort Source Register             offset: 0x80*/
    __IO uint32_t SLV_NACK;            /*!<I2C Slave Receive NACK Register                offset: 0x84*/
    __IO uint32_t DMA;                 /*!<I2C DMA Control Register                       offset: 0x88*/
    __IO uint32_t RESERVED0x08C[2];    /*!<                                               offset: 0x8c~0x90*/
    __IO uint32_t SETUP;               /*!<I2C SDA Setup Time Register                    offset: 0x94*/
    __IO uint32_t GCR;                 /*!<I2C General Call ACK Register                  offset: 0x98*/
    __IO uint32_t EN_SR;               /*!<I2C ENABLE Status Register                     offset: 0x9C*/
    __IO uint32_t SPKLEN;              /*!<I2C Filter Register                            offset: 0xA0*/
    __IO uint32_t RESERVED0x0A4[2];    /*!<                                               offset: 0xa4~0xa8*/
    __IO uint32_t SCL_TMO;             /*!<I2C SCL Low Timeout Register                   offset: 0xAC*/
    __IO uint32_t SDA_TMO;             /*!<I2C SDA Low Timeout Register                   offset: 0xB0*/
    __IO uint32_t SCL_STUCK;           /*!<I2C Clear SCL_STUCK Interrupt Register         offset: 0xB4*/
    __IO uint32_t RESERVED0x0B8[1];    /*!<                                               offset: 0xb8*/
    __IO uint32_t SMB_SEXT;            /*!<I2C SMBus Slave Device Clock Extension Timeout Register offset: 0xBC*/
    __IO uint32_t SMB_MEXT;            /*!<I2C SMBus Master Device Clock Extension Timeout Register offset: 0xC0*/
    __IO uint32_t SMB_IDLE;            /*!<I2C SMBus Bus Idle Count Register              offset: 0xC4*/
    __IO uint32_t SMB_ISR;             /*!<I2C SMBus Interrupt Status Register            offset: 0xC8*/
    __IO uint32_t SMB_IMR;             /*!<I2C SMBus Interrupt Mask Register              offset: 0xCC*/
    __IO uint32_t SMB_RAWISR;          /*!<I2C SMBus RAW Interrupt Register               offset: 0xD0*/
    __IO uint32_t SMB_ICR;             /*!<I2C SMBus Combinational and Independent Interrupt Clear Register offset: 0xD4*/
    __IO uint32_t OPT_SAR;             /*!<I2C Optional Slave Address Register            offset: 0xD8*/
    __IO uint32_t SMB_UDID_LSB;        /*!<I2C SMBus UDID LSB Register                    offset: 0xDC*/
    __IO uint32_t SMB_UDID_MSB0;       /*!<I2C SMBus UDID MSB Register 0                  offset: 0xE0*/
    __IO uint32_t SMB_UDID_MSB1;       /*!<I2C SMBus UDID MSB Register 1                  offset: 0xE4*/
    __IO uint32_t SMB_UDID_MSB2;       /*!<I2C SMBus UDID MSB Register 2                  offset: 0xE8*/
    __IO uint32_t SLVMASK;             /*!<I2C Slave Address Mask Register                offset: 0xEC*/
    __IO uint32_t SLVRCVADDR;          /*!<I2C Slave Address Receive Register             offset: 0xF0*/
} I2C_TypeDef;

/**
  * @brief I2C type pointer Definition
  */
#define I2C1                                      ((I2C_TypeDef *)I2C1_BASE)
#define I2C2                                      ((I2C_TypeDef *)I2C2_BASE)

/**
  * @brief I2C_CR Register Bit Definition
  */
#define  I2C_CR_MASTER_Pos                        (0)
#define  I2C_CR_MASTER_Msk                        (0x01U << I2C_CR_MASTER_Pos)           /*!<*/
#define  I2C_CR_SPEED_Pos                         (1)
#define  I2C_CR_SPEED_Msk                         (0x03U << I2C_CR_SPEED_Pos)            /*!<*/
#define  I2C_CR_SLAVE10_Pos                       (3)
#define  I2C_CR_SLAVE10_Msk                       (0x01U << I2C_CR_SLAVE10_Pos)          /*!<*/
#define  I2C_CR_MASTER10_Pos                      (4)
#define  I2C_CR_MASTER10_Msk                      (0x01U << I2C_CR_MASTER10_Pos)         /*!<*/
#define  I2C_CR_REPEN_Pos                         (5)
#define  I2C_CR_REPEN_Msk                         (0x01U << I2C_CR_REPEN_Pos)            /*!<*/
#define  I2C_CR_DISSLAVE_Pos                      (6)
#define  I2C_CR_DISSLAVE_Msk                      (0x01U << I2C_CR_DISSLAVE_Pos)         /*!<*/
#define  I2C_CR_STOPINT_Pos                       (7)
#define  I2C_CR_STOPINT_Msk                       (0x01U << I2C_CR_STOPINT_Pos)          /*!<*/
#define  I2C_CR_EMPINT_Pos                        (8)
#define  I2C_CR_EMPINT_Msk                        (0x01U << I2C_CR_EMPINT_Pos)           /*!<*/
#define  I2C_CR_STOP_Pos                          (9)
#define  I2C_CR_STOP_Msk                          (0x01U << I2C_CR_STOP_Pos)             /*!<*/
#define  I2C_CR_RESTART_Pos                       (10)
#define  I2C_CR_RESTART_Msk                       (0x01U << I2C_CR_RESTART_Pos)          /*!<*/
#define  I2C_CR_SLV_TX_ABRT_DIS_Pos               (11)
#define  I2C_CR_SLV_TX_ABRT_DIS_Msk               (0x01U << I2C_CR_SLV_TX_ABRT_DIS_Pos)  /*!<*/
#define  I2C_CR_PAD_SEL_Pos                       (12)
#define  I2C_CR_PAD_SEL_Msk                       (0x01U << I2C_CR_PAD_SEL_Pos)          /*!<*/
#define  I2C_CR_OPT_SAR_EN_Pos                    (16)
#define  I2C_CR_OPT_SAR_EN_Msk                    (0x01U << I2C_CR_OPT_SAR_EN_Pos)       /*!<*/
#define  I2C_CR_SMB_SLV_QC_EN_Pos                 (17)
#define  I2C_CR_SMB_SLV_QC_EN_Msk                 (0x01U << I2C_CR_SMB_SLV_QC_EN_Pos)    /*!<*/
#define  I2C_CR_SMB_ARP_EN_Pos                    (18)
#define  I2C_CR_SMB_ARP_EN_Msk                    (0x01U << I2C_CR_SMB_ARP_EN_Pos)       /*!<*/
#define  I2C_CR_SMB_PSA_EN_Pos                    (19)
#define  I2C_CR_SMB_PSA_EN_Msk                    (0x01U << I2C_CR_SMB_PSA_EN_Pos)       /*!<*/
#define  I2C_CR_STOP_DET_MST_ACT_Pos              (20)
#define  I2C_CR_STOP_DET_MST_ACT_Msk              (0x01U << I2C_CR_STOP_DET_MST_ACT_Pos) /*!<*/
#define  I2C_CR_BUS_CLR_Pos                       (21)
#define  I2C_CR_BUS_CLR_Msk                       (0x01U << I2C_CR_BUS_CLR_Pos)          /*!<*/
#define  I2C_CR_RX_FULL_HLD_Pos                   (22)
#define  I2C_CR_RX_FULL_HLD_Msk                   (0x01U << I2C_CR_RX_FULL_HLD_Pos)      /*!<*/

/**
  * @brief I2C_TAR Register Bit Definition
  */
#define  I2C_TAR_ADDR_Pos                         (0)
#define  I2C_TAR_ADDR_Msk                         (0x03FFU << I2C_TAR_ADDR_Pos)  /*!<*/
#define  I2C_TAR_GC_Pos                           (10)
#define  I2C_TAR_GC_Msk                           (0x01U << I2C_TAR_GC_Pos)      /*!<*/
#define  I2C_TAR_SPECIAL_Pos                      (11)
#define  I2C_TAR_SPECIAL_Msk                      (0x01U << I2C_TAR_SPECIAL_Pos) /*!<*/
#define  I2C_TAR_SMB_QC_Pos                       (16)
#define  I2C_TAR_SMB_QC_Msk                       (0x01U << I2C_TAR_SMB_QC_Pos)  /*!<*/

/**
  * @brief I2C_SAR Register Bit Definition
  */
#define  I2C_SAR_ADDR_Pos                         (0)
#define  I2C_SAR_ADDR_Msk                         (0x03FFU << I2C_SAR_ADDR_Pos) /*!<*/

/**
  * @brief I2C_DR Register Bit Definition
  */
#define  I2C_DR_DAT_Pos                           (0)
#define  I2C_DR_DAT_Msk                           (0xFFU << I2C_DR_DAT_Pos)        /*!<*/
#define  I2C_DR_CMD_Pos                           (8)
#define  I2C_DR_CMD_Msk                           (0x01U << I2C_DR_CMD_Pos)        /*!<*/
#define  I2C_DR_FIRST_DATA_Pos                    (11)
#define  I2C_DR_FIRST_DATA_Msk                    (0x01U << I2C_DR_FIRST_DATA_Pos) /*!<*/

/**
  * @brief I2C_SSHR Register Bit Definition
  */
#define  I2C_SSHR_CNT_Pos                         (0)
#define  I2C_SSHR_CNT_Msk                         (0xFFFFU << I2C_SSHR_CNT_Pos) /*!<*/

/**
  * @brief I2C_SSLR Register Bit Definition
  */
#define  I2C_SSLR_CNT_Pos                         (0)
#define  I2C_SSLR_CNT_Msk                         (0xFFFFU << I2C_SSLR_CNT_Pos) /*!<*/

/**
  * @brief I2C_FSHR Register Bit Definition
  */
#define  I2C_FSHR_CNT_Pos                         (0)
#define  I2C_FSHR_CNT_Msk                         (0xFFFFU << I2C_FSHR_CNT_Pos) /*!<*/

/**
  * @brief I2C_FSLR Register Bit Definition
  */
#define  I2C_FSLR_CNT_Pos                         (0)
#define  I2C_FSLR_CNT_Msk                         (0xFFFFU << I2C_FSLR_CNT_Pos) /*!<*/

/**
  * @brief I2C_ISR Register Bit Definition
  */
#define  I2C_ISR_R_RX_UNDER_Pos                   (0)
#define  I2C_ISR_R_RX_UNDER_Msk                   (0x01U << I2C_ISR_R_RX_UNDER_Pos)         /*!<*/
#define  I2C_ISR_R_RX_OVER_Pos                    (1)
#define  I2C_ISR_R_RX_OVER_Msk                    (0x01U << I2C_ISR_R_RX_OVER_Pos)          /*!<*/
#define  I2C_ISR_R_RX_FULL_Pos                    (2)
#define  I2C_ISR_R_RX_FULL_Msk                    (0x01U << I2C_ISR_R_RX_FULL_Pos)          /*!<*/
#define  I2C_ISR_R_TX_OVER_Pos                    (3)
#define  I2C_ISR_R_TX_OVER_Msk                    (0x01U << I2C_ISR_R_TX_OVER_Pos)          /*!<*/
#define  I2C_ISR_R_TX_EMPTY_Pos                   (4)
#define  I2C_ISR_R_TX_EMPTY_Msk                   (0x01U << I2C_ISR_R_TX_EMPTY_Pos)         /*!<*/
#define  I2C_ISR_R_RD_REQ_Pos                     (5)
#define  I2C_ISR_R_RD_REQ_Msk                     (0x01U << I2C_ISR_R_RD_REQ_Pos)           /*!<*/
#define  I2C_ISR_R_TX_ABRT_Pos                    (6)
#define  I2C_ISR_R_TX_ABRT_Msk                    (0x01U << I2C_ISR_R_TX_ABRT_Pos)          /*!<*/
#define  I2C_ISR_R_RX_DONE_Pos                    (7)
#define  I2C_ISR_R_RX_DONE_Msk                    (0x01U << I2C_ISR_R_RX_DONE_Pos)          /*!<*/
#define  I2C_ISR_R_ACTIV_Pos                      (8)
#define  I2C_ISR_R_ACTIV_Msk                      (0x01U << I2C_ISR_R_ACTIV_Pos)            /*!<*/
#define  I2C_ISR_R_STOP_Pos                       (9)
#define  I2C_ISR_R_STOP_Msk                       (0x01U << I2C_ISR_R_STOP_Pos)             /*!<*/
#define  I2C_ISR_R_START_Pos                      (10)
#define  I2C_ISR_R_START_Msk                      (0x01U << I2C_ISR_R_START_Pos)            /*!<*/
#define  I2C_ISR_R_GC_Pos                         (11)
#define  I2C_ISR_R_GC_Msk                         (0x01U << I2C_ISR_R_GC_Pos)               /*!<*/
#define  I2C_ISR_R_MST_ON_HOLD_Pos                (13)
#define  I2C_ISR_R_MST_ON_HOLD_Msk                (0x01U << I2C_ISR_R_MST_ON_HOLD_Pos)      /*!<*/
#define  I2C_ISR_R_SCL_STUCK_AT_LOW_Pos           (14)
#define  I2C_ISR_R_SCL_STUCK_AT_LOW_Msk           (0x01U << I2C_ISR_R_SCL_STUCK_AT_LOW_Pos) /*!<*/

/**
  * @brief I2C_IMR Register Bit Definition
  */
#define  I2C_IMR_M_RX_UNDER_Pos                   (0)
#define  I2C_IMR_M_RX_UNDER_Msk                   (0x01U << I2C_IMR_M_RX_UNDER_Pos)    /*!<*/
#define  I2C_IMR_M_RX_OVER_Pos                    (1)
#define  I2C_IMR_M_RX_OVER_Msk                    (0x01U << I2C_IMR_M_RX_OVER_Pos)     /*!<*/
#define  I2C_IMR_M_RX_FULL_Pos                    (2)
#define  I2C_IMR_M_RX_FULL_Msk                    (0x01U << I2C_IMR_M_RX_FULL_Pos)     /*!<*/
#define  I2C_IMR_M_TX_OVER_Pos                    (3)
#define  I2C_IMR_M_TX_OVER_Msk                    (0x01U << I2C_IMR_M_TX_OVER_Pos)     /*!<*/
#define  I2C_IMR_M_TX_EMPTY_Pos                   (4)
#define  I2C_IMR_M_TX_EMPTY_Msk                   (0x01U << I2C_IMR_M_TX_EMPTY_Pos)    /*!<*/
#define  I2C_IMR_M_RD_REQ_Pos                     (5)
#define  I2C_IMR_M_RD_REQ_Msk                     (0x01U << I2C_IMR_M_RD_REQ_Pos)      /*!<*/
#define  I2C_IMR_M_TX_ABRT_Pos                    (6)
#define  I2C_IMR_M_TX_ABRT_Msk                    (0x01U << I2C_IMR_M_TX_ABRT_Pos)     /*!<*/
#define  I2C_IMR_M_RX_DONE_Pos                    (7)
#define  I2C_IMR_M_RX_DONE_Msk                    (0x01U << I2C_IMR_M_RX_DONE_Pos)     /*!<*/
#define  I2C_IMR_M_ACTIV_Pos                      (8)
#define  I2C_IMR_M_ACTIV_Msk                      (0x01U << I2C_IMR_M_ACTIV_Pos)       /*!<*/
#define  I2C_IMR_M_STOP_Pos                       (9)
#define  I2C_IMR_M_STOP_Msk                       (0x01U << I2C_IMR_M_STOP_Pos)        /*!<*/
#define  I2C_IMR_M_START_Pos                      (10)
#define  I2C_IMR_M_START_Msk                      (0x01U << I2C_IMR_M_START_Pos)       /*!<*/
#define  I2C_IMR_M_GC_Pos                         (11)
#define  I2C_IMR_M_GC_Msk                         (0x01U << I2C_IMR_M_GC_Pos)          /*!<*/
#define  I2C_IMR_M_MST_ON_HOLD_Pos                (13)
#define  I2C_IMR_M_MST_ON_HOLD_Msk                (0x01U << I2C_IMR_M_MST_ON_HOLD_Pos) /*!<*/
#define  I2C_IMR_M_SCL_STUCK_Pos                  (14)
#define  I2C_IMR_M_SCL_STUCK_Msk                  (0x01U << I2C_IMR_M_SCL_STUCK_Pos)   /*!<*/

/**
  * @brief I2C_RAWISR Register Bit Definition
  */
#define  I2C_RAWISR_RX_UNDER_Pos                  (0)
#define  I2C_RAWISR_RX_UNDER_Msk                  (0x01U << I2C_RAWISR_RX_UNDER_Pos)    /*!<*/
#define  I2C_RAWISR_RX_OVER_Pos                   (1)
#define  I2C_RAWISR_RX_OVER_Msk                   (0x01U << I2C_RAWISR_RX_OVER_Pos)     /*!<*/
#define  I2C_RAWISR_RX_FULL_Pos                   (2)
#define  I2C_RAWISR_RX_FULL_Msk                   (0x01U << I2C_RAWISR_RX_FULL_Pos)     /*!<*/
#define  I2C_RAWISR_TX_OVER_Pos                   (3)
#define  I2C_RAWISR_TX_OVER_Msk                   (0x01U << I2C_RAWISR_TX_OVER_Pos)     /*!<*/
#define  I2C_RAWISR_TX_EMPTY_Pos                  (4)
#define  I2C_RAWISR_TX_EMPTY_Msk                  (0x01U << I2C_RAWISR_TX_EMPTY_Pos)    /*!<*/
#define  I2C_RAWISR_RD_REQ_Pos                    (5)
#define  I2C_RAWISR_RD_REQ_Msk                    (0x01U << I2C_RAWISR_RD_REQ_Pos)      /*!<*/
#define  I2C_RAWISR_TX_ABRT_Pos                   (6)
#define  I2C_RAWISR_TX_ABRT_Msk                   (0x01U << I2C_RAWISR_TX_ABRT_Pos)     /*!<*/
#define  I2C_RAWISR_RX_DONE_Pos                   (7)
#define  I2C_RAWISR_RX_DONE_Msk                   (0x01U << I2C_RAWISR_RX_DONE_Pos)     /*!<*/
#define  I2C_RAWISR_ACTIV_Pos                     (8)
#define  I2C_RAWISR_ACTIV_Msk                     (0x01U << I2C_RAWISR_ACTIV_Pos)       /*!<*/
#define  I2C_RAWISR_STOP_Pos                      (9)
#define  I2C_RAWISR_STOP_Msk                      (0x01U << I2C_RAWISR_STOP_Pos)        /*!<*/
#define  I2C_RAWISR_START_Pos                     (10)
#define  I2C_RAWISR_START_Msk                     (0x01U << I2C_RAWISR_START_Pos)       /*!<*/
#define  I2C_RAWISR_GC_Pos                        (11)
#define  I2C_RAWISR_GC_Msk                        (0x01U << I2C_RAWISR_GC_Pos)          /*!<*/
#define  I2C_RAWISR_MST_ON_HOLD_Pos               (13)
#define  I2C_RAWISR_MST_ON_HOLD_Msk               (0x01U << I2C_RAWISR_MST_ON_HOLD_Pos) /*!<*/
#define  I2C_RAWISR_SCL_STUCK_Pos                 (14)
#define  I2C_RAWISR_SCL_STUCK_Msk                 (0x01U << I2C_RAWISR_SCL_STUCK_Pos)   /*!<*/

/**
  * @brief I2C_RXTLR Register Bit Definition
  */
#define  I2C_RXTLR_TL_Pos                         (0)
#define  I2C_RXTLR_TL_Msk                         (0x03U << I2C_RXTLR_TL_Pos) /*!<*/

/**
  * @brief I2C_TXTLR Register Bit Definition
  */
#define  I2C_TXTLR_TL_Pos                         (0)
#define  I2C_TXTLR_TL_Msk                         (0x03U << I2C_TXTLR_TL_Pos) /*!<*/

/**
  * @brief I2C_ICR Register Bit Definition
  */
#define  I2C_ICR_ICR_Pos                          (0)
#define  I2C_ICR_ICR_Msk                          (0x01U << I2C_ICR_ICR_Pos) /*!<*/

/**
  * @brief I2C_RX_UNDER Register Bit Definition
  */
#define  I2C_RX_UNDER_RX_UNDER_Pos                (0)
#define  I2C_RX_UNDER_RX_UNDER_Msk                (0x01U << I2C_RX_UNDER_RX_UNDER_Pos) /*!<*/

/**
  * @brief I2C_RX_OVER Register Bit Definition
  */
#define  I2C_RX_OVER_RX_OVER_Pos                  (0)
#define  I2C_RX_OVER_RX_OVER_Msk                  (0x01U << I2C_RX_OVER_RX_OVER_Pos) /*!<*/

/**
  * @brief I2C_TX_OVER Register Bit Definition
  */
#define  I2C_TX_OVER_TX_OVER_Pos                  (0)
#define  I2C_TX_OVER_TX_OVER_Msk                  (0x01U << I2C_TX_OVER_TX_OVER_Pos) /*!<*/

/**
  * @brief I2C_RD_REQ Register Bit Definition
  */
#define  I2C_RD_REQ_RD_REQ_Pos                    (0)
#define  I2C_RD_REQ_RD_REQ_Msk                    (0x01U << I2C_RD_REQ_RD_REQ_Pos) /*!<*/

/**
  * @brief I2C_TX_ABRT Register Bit Definition
  */
#define  I2C_TX_ABRT_TX_ABRT_Pos                  (0)
#define  I2C_TX_ABRT_TX_ABRT_Msk                  (0x01U << I2C_TX_ABRT_TX_ABRT_Pos) /*!<*/

/**
  * @brief I2C_RX_DONE Register Bit Definition
  */
#define  I2C_RX_DONE_RX_DONE_Pos                  (0)
#define  I2C_RX_DONE_RX_DONE_Msk                  (0x01U << I2C_RX_DONE_RX_DONE_Pos) /*!<*/

/**
  * @brief I2C_ACTIV Register Bit Definition
  */
#define  I2C_ACTIV_ACTIV_Pos                      (0)
#define  I2C_ACTIV_ACTIV_Msk                      (0x01U << I2C_ACTIV_ACTIV_Pos) /*!<*/

/**
  * @brief I2C_STOP Register Bit Definition
  */
#define  I2C_STOP_STOP_Pos                        (0)
#define  I2C_STOP_STOP_Msk                        (0x01U << I2C_STOP_STOP_Pos) /*!<*/

/**
  * @brief I2C_START Register Bit Definition
  */
#define  I2C_START_START_Pos                      (0)
#define  I2C_START_START_Msk                      (0x01U << I2C_START_START_Pos) /*!<*/

/**
  * @brief I2C_GC Register Bit Definition
  */
#define  I2C_GC_GC_Pos                            (0)
#define  I2C_GC_GC_Msk                            (0x01U << I2C_GC_GC_Pos) /*!<*/

/**
  * @brief I2C_ENR Register Bit Definition
  */
#define  I2C_ENR_ENABLE_Pos                       (0)
#define  I2C_ENR_ENABLE_Msk                       (0x01U << I2C_ENR_ENABLE_Pos)       /*!<*/
#define  I2C_ENR_ABORT_Pos                        (1)
#define  I2C_ENR_ABORT_Msk                        (0x01U << I2C_ENR_ABORT_Pos)        /*!<*/
#define  I2C_ENR_TX_CMD_BLOCK_Pos                 (2)
#define  I2C_ENR_TX_CMD_BLOCK_Msk                 (0x01U << I2C_ENR_TX_CMD_BLOCK_Pos) /*!<*/
#define  I2C_ENR_SDA_RCV_EN_Pos                   (3)
#define  I2C_ENR_SDA_RCV_EN_Msk                   (0x01U << I2C_ENR_SDA_RCV_EN_Pos)   /*!<*/
#define  I2C_ENR_SMB_CLK_RST_Pos                  (16)
#define  I2C_ENR_SMB_CLK_RST_Msk                  (0x01U << I2C_ENR_SMB_CLK_RST_Pos)  /*!<*/
#define  I2C_ENR_SMB_ALT_EN_Pos                   (18)
#define  I2C_ENR_SMB_ALT_EN_Msk                   (0x01U << I2C_ENR_SMB_ALT_EN_Pos)   /*!<*/

/**
  * @brief I2C_SR Register Bit Definition
  */
#define  I2C_SR_ACTIV_Pos                         (0)
#define  I2C_SR_ACTIV_Msk                         (0x01U << I2C_SR_ACTIV_Pos)             /*!<*/
#define  I2C_SR_TFNF_Pos                          (1)
#define  I2C_SR_TFNF_Msk                          (0x01U << I2C_SR_TFNF_Pos)              /*!<*/
#define  I2C_SR_TFE_Pos                           (2)
#define  I2C_SR_TFE_Msk                           (0x01U << I2C_SR_TFE_Pos)               /*!<*/
#define  I2C_SR_RFNE_Pos                          (3)
#define  I2C_SR_RFNE_Msk                          (0x01U << I2C_SR_RFNE_Pos)              /*!<*/
#define  I2C_SR_RFF_Pos                           (4)
#define  I2C_SR_RFF_Msk                           (0x01U << I2C_SR_RFF_Pos)               /*!<*/
#define  I2C_SR_MST_ACTIV_Pos                     (5)
#define  I2C_SR_MST_ACTIV_Msk                     (0x01U << I2C_SR_MST_ACTIV_Pos)         /*!<*/
#define  I2C_SR_SLV_ACTIV_Pos                     (6)
#define  I2C_SR_SLV_ACTIV_Msk                     (0x01U << I2C_SR_SLV_ACTIV_Pos)         /*!<*/
#define  I2C_SR_MST_HOLD_TX_EMPTY_Pos             (7)
#define  I2C_SR_MST_HOLD_TX_EMPTY_Msk             (0x01U << I2C_SR_MST_HOLD_TX_EMPTY_Pos) /*!<*/
#define  I2C_SR_MST_HOLD_RX_FULL_Pos              (8)
#define  I2C_SR_MST_HOLD_RX_FULL_Msk              (0x01U << I2C_SR_MST_HOLD_RX_FULL_Pos)  /*!<*/
#define  I2C_SR_SLV_HOLD_TX_EMPTY_Pos             (9)
#define  I2C_SR_SLV_HOLD_TX_EMPTY_Msk             (0x01U << I2C_SR_SLV_HOLD_TX_EMPTY_Pos) /*!<*/
#define  I2C_SR_SLV_HOLD_RX_FULL_Pos              (10)
#define  I2C_SR_SLV_HOLD_RX_FULL_Msk              (0x01U << I2C_SR_SLV_HOLD_RX_FULL_Pos)  /*!<*/
#define  I2C_SR_SDA_NOT_RECOVERED_Pos             (11)
#define  I2C_SR_SDA_NOT_RECOVERED_Msk             (0x01U << I2C_SR_SDA_NOT_RECOVERED_Pos) /*!<*/
#define  I2C_SR_SMB_QC_Pos                        (16)
#define  I2C_SR_SMB_QC_Msk                        (0x01U << I2C_SR_SMB_QC_Pos)            /*!<*/
#define  I2C_SR_SMB_SLV_AV_Pos                    (17)
#define  I2C_SR_SMB_SLV_AV_Msk                    (0x01U << I2C_SR_SMB_SLV_AV_Pos)        /*!<*/
#define  I2C_SR_SMB_SLV_AR_Pos                    (18)
#define  I2C_SR_SMB_SLV_AR_Msk                    (0x01U << I2C_SR_SMB_SLV_AR_Pos)        /*!<*/
#define  I2C_SR_SMB_ALT_Pos                       (20)
#define  I2C_SR_SMB_ALT_Msk                       (0x01U << I2C_SR_SMB_ALT_Pos)           /*!<*/

/**
  * @brief I2C_TXFLR Register Bit Definition
  */
#define  I2C_TXFLR_CNT_Pos                        (0)
#define  I2C_TXFLR_CNT_Msk                        (0x07U << I2C_TXFLR_CNT_Pos) /*!<*/

/**
  * @brief I2C_RXFLR Register Bit Definition
  */
#define  I2C_RXFLR_CNT_Pos                        (0)
#define  I2C_RXFLR_CNT_Msk                        (0x07U << I2C_RXFLR_CNT_Pos) /*!<*/

/**
  * @brief I2C_HOLD Register Bit Definition
  */
#define  I2C_HOLD_TX_HOLD_Pos                     (0)
#define  I2C_HOLD_TX_HOLD_Msk                     (0xFFFFU << I2C_HOLD_TX_HOLD_Pos) /*!<*/
#define  I2C_HOLD_RX_HOLD_Pos                     (16)
#define  I2C_HOLD_RX_HOLD_Msk                     (0xFFU << I2C_HOLD_RX_HOLD_Pos)   /*!<*/

/**
  * @brief I2C_TX_ABRT_SRC Register Bit Definition
  */
#define  I2C_TX_ABRT_SRC_7ADDR_NOACK_Pos          (0)
#define  I2C_TX_ABRT_SRC_7ADDR_NOACK_Msk          (0x01U << I2C_TX_ABRT_SRC_7ADDR_NOACK_Pos)     /*!<*/
#define  I2C_TX_ABRT_SRC_10ADDR1_NOACK_Pos        (1)
#define  I2C_TX_ABRT_SRC_10ADDR1_NOACK_Msk        (0x01U << I2C_TX_ABRT_SRC_10ADDR1_NOACK_Pos)   /*!<*/
#define  I2C_TX_ABRT_SRC_10ADDR2_NOACK_Pos        (2)
#define  I2C_TX_ABRT_SRC_10ADDR2_NOACK_Msk        (0x01U << I2C_TX_ABRT_SRC_10ADDR2_NOACK_Pos)   /*!<*/
#define  I2C_TX_ABRT_SRC_TXDATA_NOACK_Pos         (3)
#define  I2C_TX_ABRT_SRC_TXDATA_NOACK_Msk         (0x01U << I2C_TX_ABRT_SRC_TXDATA_NOACK_Pos)    /*!<*/
#define  I2C_TX_ABRT_SRC_GC_NOACK_Pos             (4)
#define  I2C_TX_ABRT_SRC_GC_NOACK_Msk             (0x01U << I2C_TX_ABRT_SRC_GC_NOACK_Pos)        /*!<*/
#define  I2C_TX_ABRT_SRC_GC_READ_Pos              (5)
#define  I2C_TX_ABRT_SRC_GC_READ_Msk              (0x01U << I2C_TX_ABRT_SRC_GC_READ_Pos)         /*!<*/
#define  I2C_TX_ABRT_SRC_SBYTE_ACKDET_Pos         (7)
#define  I2C_TX_ABRT_SRC_SBYTE_ACKDET_Msk         (0x01U << I2C_TX_ABRT_SRC_SBYTE_ACKDET_Pos)    /*!<*/
#define  I2C_TX_ABRT_SRC_SBYTE_NORSTRT_Pos        (9)
#define  I2C_TX_ABRT_SRC_SBYTE_NORSTRT_Msk        (0x01U << I2C_TX_ABRT_SRC_SBYTE_NORSTRT_Pos)   /*!<*/
#define  I2C_TX_ABRT_SRC_10B_RD_NORSTRT_Pos       (10)
#define  I2C_TX_ABRT_SRC_10B_RD_NORSTRT_Msk       (0x01U << I2C_TX_ABRT_SRC_10B_RD_NORSTRT_Pos)  /*!<*/
#define  I2C_TX_ABRT_SRC_MST_DIS_Pos              (11)
#define  I2C_TX_ABRT_SRC_MST_DIS_Msk              (0x01U << I2C_TX_ABRT_SRC_MST_DIS_Pos)         /*!<*/
#define  I2C_TX_ABRT_SRC_LOST_Pos                 (12)
#define  I2C_TX_ABRT_SRC_LOST_Msk                 (0x01U << I2C_TX_ABRT_SRC_LOST_Pos)            /*!<*/
#define  I2C_TX_ABRT_SRC_SLVFLUSH_TXFIFO_Pos      (13)
#define  I2C_TX_ABRT_SRC_SLVFLUSH_TXFIFO_Msk      (0x01U << I2C_TX_ABRT_SRC_SLVFLUSH_TXFIFO_Pos) /*!<*/
#define  I2C_TX_ABRT_SRC_SLV_ARBLOST_Pos          (14)
#define  I2C_TX_ABRT_SRC_SLV_ARBLOST_Msk          (0x01U << I2C_TX_ABRT_SRC_SLV_ARBLOST_Pos)     /*!<*/
#define  I2C_TX_ABRT_SRC_SLVRD_INTX_Pos           (15)
#define  I2C_TX_ABRT_SRC_SLVRD_INTX_Msk           (0x01U << I2C_TX_ABRT_SRC_SLVRD_INTX_Pos)      /*!<*/
#define  I2C_TX_ABRT_SRC_USER_ABRT_Pos            (16)
#define  I2C_TX_ABRT_SRC_USER_ABRT_Msk            (0x01U << I2C_TX_ABRT_SRC_USER_ABRT_Pos)       /*!<*/
#define  I2C_TX_ABRT_SRC_SDA_LOW_Pos              (17)
#define  I2C_TX_ABRT_SRC_SDA_LOW_Msk              (0x01U << I2C_TX_ABRT_SRC_SDA_LOW_Pos)         /*!<*/
#define  I2C_TX_ABRT_SRC_TX_FLUSH_CNT_Pos         (23)
#define  I2C_TX_ABRT_SRC_TX_FLUSH_CNT_Msk         (0x01FFU << I2C_TX_ABRT_SRC_TX_FLUSH_CNT_Pos)  /*!<*/

/**
  * @brief I2C_SLV_NACK Register Bit Definition
  */
#define  I2C_SLV_NACK_NACK_Pos                    (0)
#define  I2C_SLV_NACK_NACK_Msk                    (0x01U << I2C_SLV_NACK_NACK_Pos) /*!<*/

/**
  * @brief I2C_DMA Register Bit Definition
  */
#define  I2C_DMA_RXEN_Pos                         (0)
#define  I2C_DMA_RXEN_Msk                         (0x01U << I2C_DMA_RXEN_Pos) /*!<*/
#define  I2C_DMA_TXEN_Pos                         (1)
#define  I2C_DMA_TXEN_Msk                         (0x01U << I2C_DMA_TXEN_Pos) /*!<*/

/**
  * @brief I2C_SETUP Register Bit Definition
  */
#define  I2C_SETUP_CNT_Pos                        (0)
#define  I2C_SETUP_CNT_Msk                        (0xFFU << I2C_SETUP_CNT_Pos) /*!<*/

/**
  * @brief I2C_GCR Register Bit Definition
  */
#define  I2C_GCR_GC_Pos                           (0)
#define  I2C_GCR_GC_Msk                           (0x01U << I2C_GCR_GC_Pos) /*!<*/

/**
  * @brief I2C_EN_SR Register Bit Definition
  */
#define  I2C_EN_SR_IC_EN_Pos                      (0)
#define  I2C_EN_SR_IC_EN_Msk                      (0x01U << I2C_EN_SR_IC_EN_Pos)              /*!<*/
#define  I2C_EN_SR_SLV_DIS_WHILE_BUSY_Pos         (1)
#define  I2C_EN_SR_SLV_DIS_WHILE_BUSY_Msk         (0x01U << I2C_EN_SR_SLV_DIS_WHILE_BUSY_Pos) /*!<*/
#define  I2C_EN_SR_SLV_RX_DATA_LOST_Pos           (2)
#define  I2C_EN_SR_SLV_RX_DATA_LOST_Msk           (0x01U << I2C_EN_SR_SLV_RX_DATA_LOST_Pos)   /*!<*/

/**
  * @brief I2C_SPKLEN Register Bit Definition
  */
#define  I2C_SPKLEN_SPKLEN_Pos                    (0)
#define  I2C_SPKLEN_SPKLEN_Msk                    (0xFFU << I2C_SPKLEN_SPKLEN_Pos) /*!<*/

/**
  * @brief I2C_SCL_TMO Register Bit Definition
  */
#define  I2C_SCL_TMO_SCL_TIMEOUT_Pos              (0)
#define  I2C_SCL_TMO_SCL_TIMEOUT_Msk              (0xFFFFFFFFU << I2C_SCL_TMO_SCL_TIMEOUT_Pos) /*!<*/

/**
  * @brief I2C_SDA_TMO Register Bit Definition
  */
#define  I2C_SDA_TMO_SDA_TIMEOUT_Pos              (0)
#define  I2C_SDA_TMO_SDA_TIMEOUT_Msk              (0xFFFFFFFFU << I2C_SDA_TMO_SDA_TIMEOUT_Pos) /*!<*/

/**
  * @brief I2C_SCL_STUCK Register Bit Definition
  */
#define  I2C_SCL_STUCK_SCL_STUCK_Pos              (0)
#define  I2C_SCL_STUCK_SCL_STUCK_Msk              (0x01U << I2C_SCL_STUCK_SCL_STUCK_Pos) /*!<*/

/**
  * @brief I2C_SMB_SEXT Register Bit Definition
  */
#define  I2C_SMB_SEXT_SMB_SEXT_Pos                (0)
#define  I2C_SMB_SEXT_SMB_SEXT_Msk                (0xFFFFFFFFU << I2C_SMB_SEXT_SMB_SEXT_Pos) /*!<*/

/**
  * @brief I2C_SMB_MEXT Register Bit Definition
  */
#define  I2C_SMB_MEXT_SMB_MEXT_Pos                (0)
#define  I2C_SMB_MEXT_SMB_MEXT_Msk                (0xFFFFFFFFU << I2C_SMB_MEXT_SMB_MEXT_Pos) /*!<*/

/**
  * @brief I2C_SMB_IDLE Register Bit Definition
  */
#define  I2C_SMB_IDLE_SMB_IDLE_CNT_Pos            (0)
#define  I2C_SMB_IDLE_SMB_IDLE_CNT_Msk            (0xFFFFU << I2C_SMB_IDLE_SMB_IDLE_CNT_Pos) /*!<*/

/**
  * @brief I2C_SMB_ISR Register Bit Definition
  */
#define  I2C_SMB_ISR_R_SLV_TMO_Pos                (0)
#define  I2C_SMB_ISR_R_SLV_TMO_Msk                (0x01U << I2C_SMB_ISR_R_SLV_TMO_Pos)    /*!<*/
#define  I2C_SMB_ISR_R_MST_TMO_Pos                (1)
#define  I2C_SMB_ISR_R_MST_TMO_Msk                (0x01U << I2C_SMB_ISR_R_MST_TMO_Pos)    /*!<*/
#define  I2C_SMB_ISR_R_ARP_QUICK_Pos              (2)
#define  I2C_SMB_ISR_R_ARP_QUICK_Msk              (0x01U << I2C_SMB_ISR_R_ARP_QUICK_Pos)  /*!<*/
#define  I2C_SMB_ISR_R_ARP_NOTIFY_Pos             (3)
#define  I2C_SMB_ISR_R_ARP_NOTIFY_Msk             (0x01U << I2C_SMB_ISR_R_ARP_NOTIFY_Pos) /*!<*/
#define  I2C_SMB_ISR_R_ARP_PRE_Pos                (4)
#define  I2C_SMB_ISR_R_ARP_PRE_Msk                (0x01U << I2C_SMB_ISR_R_ARP_PRE_Pos)    /*!<*/
#define  I2C_SMB_ISR_R_ARP_RST_Pos                (5)
#define  I2C_SMB_ISR_R_ARP_RST_Msk                (0x01U << I2C_SMB_ISR_R_ARP_RST_Pos)    /*!<*/
#define  I2C_SMB_ISR_R_ARP_UDID_Pos               (6)
#define  I2C_SMB_ISR_R_ARP_UDID_Msk               (0x01U << I2C_SMB_ISR_R_ARP_UDID_Pos)   /*!<*/
#define  I2C_SMB_ISR_R_ARP_ASSGN_Pos              (7)
#define  I2C_SMB_ISR_R_ARP_ASSGN_Msk              (0x01U << I2C_SMB_ISR_R_ARP_ASSGN_Pos)  /*!<*/
#define  I2C_SMB_ISR_R_PEC_NACK_Pos               (8)
#define  I2C_SMB_ISR_R_PEC_NACK_Msk               (0x01U << I2C_SMB_ISR_R_PEC_NACK_Pos)   /*!<*/
#define  I2C_SMB_ISR_R_SMB_ALT_Pos                (10)
#define  I2C_SMB_ISR_R_SMB_ALT_Msk                (0x01U << I2C_SMB_ISR_R_SMB_ALT_Pos)    /*!<*/

/**
  * @brief I2C_SMB_IMR Register Bit Definition
  */
#define  I2C_SMB_IMR_M_SLV_TMO_Pos                (0)
#define  I2C_SMB_IMR_M_SLV_TMO_Msk                (0x01U << I2C_SMB_IMR_M_SLV_TMO_Pos)    /*!<*/
#define  I2C_SMB_IMR_M_MST_TMO_Pos                (1)
#define  I2C_SMB_IMR_M_MST_TMO_Msk                (0x01U << I2C_SMB_IMR_M_MST_TMO_Pos)    /*!<*/
#define  I2C_SMB_IMR_M_ARP_QUICK_Pos              (2)
#define  I2C_SMB_IMR_M_ARP_QUICK_Msk              (0x01U << I2C_SMB_IMR_M_ARP_QUICK_Pos)  /*!<*/
#define  I2C_SMB_IMR_M_ARP_NOTIFY_Pos             (3)
#define  I2C_SMB_IMR_M_ARP_NOTIFY_Msk             (0x01U << I2C_SMB_IMR_M_ARP_NOTIFY_Pos) /*!<*/
#define  I2C_SMB_IMR_M_ARP_PRE_Pos                (4)
#define  I2C_SMB_IMR_M_ARP_PRE_Msk                (0x01U << I2C_SMB_IMR_M_ARP_PRE_Pos)    /*!<*/
#define  I2C_SMB_IMR_M_ARP_RST_Pos                (5)
#define  I2C_SMB_IMR_M_ARP_RST_Msk                (0x01U << I2C_SMB_IMR_M_ARP_RST_Pos)    /*!<*/
#define  I2C_SMB_IMR_M_ARP_UDID_Pos               (6)
#define  I2C_SMB_IMR_M_ARP_UDID_Msk               (0x01U << I2C_SMB_IMR_M_ARP_UDID_Pos)   /*!<*/
#define  I2C_SMB_IMR_M_ARP_ASSGN_Pos              (7)
#define  I2C_SMB_IMR_M_ARP_ASSGN_Msk              (0x01U << I2C_SMB_IMR_M_ARP_ASSGN_Pos)  /*!<*/
#define  I2C_SMB_IMR_M_PEC_NACK_Pos               (8)
#define  I2C_SMB_IMR_M_PEC_NACK_Msk               (0x01U << I2C_SMB_IMR_M_PEC_NACK_Pos)   /*!<*/
#define  I2C_SMB_IMR_M_SMB_ALT_Pos                (10)
#define  I2C_SMB_IMR_M_SMB_ALT_Msk                (0x01U << I2C_SMB_IMR_M_SMB_ALT_Pos)    /*!<*/

/**
  * @brief I2C_SMB_RAWISR Register Bit Definition
  */
#define  I2C_SMB_RAWISR_SLV_TMO_Pos               (0)
#define  I2C_SMB_RAWISR_SLV_TMO_Msk               (0x01U << I2C_SMB_RAWISR_SLV_TMO_Pos)    /*!<*/
#define  I2C_SMB_RAWISR_MST_TMO_Pos               (1)
#define  I2C_SMB_RAWISR_MST_TMO_Msk               (0x01U << I2C_SMB_RAWISR_MST_TMO_Pos)    /*!<*/
#define  I2C_SMB_RAWISR_ARP_QUICK_Pos             (2)
#define  I2C_SMB_RAWISR_ARP_QUICK_Msk             (0x01U << I2C_SMB_RAWISR_ARP_QUICK_Pos)  /*!<*/
#define  I2C_SMB_RAWISR_ARP_NOTIFY_Pos            (3)
#define  I2C_SMB_RAWISR_ARP_NOTIFY_Msk            (0x01U << I2C_SMB_RAWISR_ARP_NOTIFY_Pos) /*!<*/
#define  I2C_SMB_RAWISR_ARP_PRE_Pos               (4)
#define  I2C_SMB_RAWISR_ARP_PRE_Msk               (0x01U << I2C_SMB_RAWISR_ARP_PRE_Pos)    /*!<*/
#define  I2C_SMB_RAWISR_ARP_RST_Pos               (5)
#define  I2C_SMB_RAWISR_ARP_RST_Msk               (0x01U << I2C_SMB_RAWISR_ARP_RST_Pos)    /*!<*/
#define  I2C_SMB_RAWISR_ARP_UDID_Pos              (6)
#define  I2C_SMB_RAWISR_ARP_UDID_Msk              (0x01U << I2C_SMB_RAWISR_ARP_UDID_Pos)   /*!<*/
#define  I2C_SMB_RAWISR_ARP_ASSGN_Pos             (7)
#define  I2C_SMB_RAWISR_ARP_ASSGN_Msk             (0x01U << I2C_SMB_RAWISR_ARP_ASSGN_Pos)  /*!<*/
#define  I2C_SMB_RAWISR_PEC_NACK_Pos              (8)
#define  I2C_SMB_RAWISR_PEC_NACK_Msk              (0x01U << I2C_SMB_RAWISR_PEC_NACK_Pos)   /*!<*/
#define  I2C_SMB_RAWISR_SMB_ALT_Pos               (10)
#define  I2C_SMB_RAWISR_SMB_ALT_Msk               (0x01U << I2C_SMB_RAWISR_SMB_ALT_Pos)    /*!<*/

/**
  * @brief I2C_SMB_ICR Register Bit Definition
  */
#define  I2C_SMB_ICR_CLR_SLV_TMO_Pos              (0)
#define  I2C_SMB_ICR_CLR_SLV_TMO_Msk              (0x01U << I2C_SMB_ICR_CLR_SLV_TMO_Pos)    /*!<*/
#define  I2C_SMB_ICR_CLR_MST_TMO_Pos              (1)
#define  I2C_SMB_ICR_CLR_MST_TMO_Msk              (0x01U << I2C_SMB_ICR_CLR_MST_TMO_Pos)    /*!<*/
#define  I2C_SMB_ICR_CLR_ARP_QUICK_Pos            (2)
#define  I2C_SMB_ICR_CLR_ARP_QUICK_Msk            (0x01U << I2C_SMB_ICR_CLR_ARP_QUICK_Pos)  /*!<*/
#define  I2C_SMB_ICR_CLR_ARP_NOTIFY_Pos           (3)
#define  I2C_SMB_ICR_CLR_ARP_NOTIFY_Msk           (0x01U << I2C_SMB_ICR_CLR_ARP_NOTIFY_Pos) /*!<*/
#define  I2C_SMB_ICR_CLR_ARP_PRE_Pos              (4)
#define  I2C_SMB_ICR_CLR_ARP_PRE_Msk              (0x01U << I2C_SMB_ICR_CLR_ARP_PRE_Pos)    /*!<*/
#define  I2C_SMB_ICR_CLR_ARP_RST_Pos              (5)
#define  I2C_SMB_ICR_CLR_ARP_RST_Msk              (0x01U << I2C_SMB_ICR_CLR_ARP_RST_Pos)    /*!<*/
#define  I2C_SMB_ICR_CLR_ARP_UDID_Pos             (6)
#define  I2C_SMB_ICR_CLR_ARP_UDID_Msk             (0x01U << I2C_SMB_ICR_CLR_ARP_UDID_Pos)   /*!<*/
#define  I2C_SMB_ICR_CLR_ARP_ASSGN_Pos            (7)
#define  I2C_SMB_ICR_CLR_ARP_ASSGN_Msk            (0x01U << I2C_SMB_ICR_CLR_ARP_ASSGN_Pos)  /*!<*/
#define  I2C_SMB_ICR_CLR_PEC_NACK_Pos             (8)
#define  I2C_SMB_ICR_CLR_PEC_NACK_Msk             (0x01U << I2C_SMB_ICR_CLR_PEC_NACK_Pos)   /*!<*/
#define  I2C_SMB_ICR_CLR_SMB_ALT_Pos              (10)
#define  I2C_SMB_ICR_CLR_SMB_ALT_Msk              (0x01U << I2C_SMB_ICR_CLR_SMB_ALT_Pos)    /*!<*/

/**
  * @brief I2C_OPT_SAR Register Bit Definition
  */
#define  I2C_OPT_SAR_ADDR_Pos                     (0)
#define  I2C_OPT_SAR_ADDR_Msk                     (0x7FU << I2C_OPT_SAR_ADDR_Pos) /*!<*/

/**
  * @brief I2C_SMB_UDID_LSB Register Bit Definition
  */
#define  I2C_SMB_UDID_LSB_SMB_UDID_LSB_Pos        (0)
#define  I2C_SMB_UDID_LSB_SMB_UDID_LSB_Msk        (0xFFFFFFFFU << I2C_SMB_UDID_LSB_SMB_UDID_LSB_Pos) /*!<*/

/**
  * @brief I2C_SMB_UDID_MSB0 Register Bit Definition
  */
#define  I2C_SMB_UDID_MSB0_SMB_UDID_MSB0_Pos      (0)
#define  I2C_SMB_UDID_MSB0_SMB_UDID_MSB0_Msk      (0xFFFFFFFFU << I2C_SMB_UDID_MSB0_SMB_UDID_MSB0_Pos) /*!<*/

/**
  * @brief I2C_SMB_UDID_MSB1 Register Bit Definition
  */
#define  I2C_SMB_UDID_MSB1_SMB_UDID_MSB1_Pos      (0)
#define  I2C_SMB_UDID_MSB1_SMB_UDID_MSB1_Msk      (0xFFFFFFFFU << I2C_SMB_UDID_MSB1_SMB_UDID_MSB1_Pos) /*!<*/

/**
  * @brief I2C_SMB_UDID_MSB2 Register Bit Definition
  */
#define  I2C_SMB_UDID_MSB2_SMB_UDID_MSB2_Pos      (0)
#define  I2C_SMB_UDID_MSB2_SMB_UDID_MSB2_Msk      (0xFFFFFFFFU << I2C_SMB_UDID_MSB2_SMB_UDID_MSB2_Pos) /*!<*/

/**
  * @brief I2C_SLVMASK Register Bit Definition
  */
#define  I2C_SLVMASK_MASK_Pos                     (0)
#define  I2C_SLVMASK_MASK_Msk                     (0x03FFU << I2C_SLVMASK_MASK_Pos) /*!<*/

/**
  * @brief I2C_SLVRCVADDR Register Bit Definition
  */
#define  I2C_SLVRCVADDR_ADDR_Pos                  (0)
#define  I2C_SLVRCVADDR_ADDR_Msk                  (0x03FFU << I2C_SLVRCVADDR_ADDR_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_iwdg.h inlined. */
/***********************************************************************************************************************
    @file     reg_iwdg.h
    @author   VV TEAM
    @brief    This flie contains all the IWDG's register and its field definition.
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

#ifndef __REG_IWDG_H
#define __REG_IWDG_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief IWDG Base Address Definition
  */
#define  IWDG_BASE                                 0x40003000 /*!<Base Address: 0x40003000*/

/**
  * @brief IWDG Register Structure Definition
  */
typedef struct
{
    __IO uint32_t KR;                  /*!<IWDG Key register                              offset: 0x00*/
    __IO uint32_t PR;                  /*!<IWDG Prescaler register                        offset: 0x04*/
    __IO uint32_t RLR;                 /*!<IWDG Reload register                           offset: 0x08*/
    __IO uint32_t SR;                  /*!<IWDG Status register                           offset: 0x0C*/
    __IO uint32_t CR;                  /*!<IWDG Control register                          offset: 0x10*/
    __IO uint32_t IGEN;                /*!<IWDG Interrupt generate register               offset: 0x14*/
    __IO uint32_t CNT;                 /*!<IWDG Counter register                          offset: 0x18*/
    __IO uint32_t PS;                  /*!<IWDG Prescaler counter register                offset: 0x1C*/
} IWDG_TypeDef;

/**
  * @brief IWDG type pointer Definition
  */
#define IWDG                                      ((IWDG_TypeDef *)IWDG_BASE)

/**
  * @brief IWDG_KR Register Bit Definition
  */
#define  IWDG_KR_KEY_Pos                          (0)
#define  IWDG_KR_KEY_Msk                          (0xFFFFU << IWDG_KR_KEY_Pos) /*!<*/

/**
  * @brief IWDG_PR Register Bit Definition
  */
#define  IWDG_PR_PR_Pos                           (0)
#define  IWDG_PR_PR_Msk                           (0x07U << IWDG_PR_PR_Pos) /*!<*/

/**
  * @brief IWDG_RLR Register Bit Definition
  */
#define  IWDG_RLR_RL_Pos                          (0)
#define  IWDG_RLR_RL_Msk                          (0x0FFFU << IWDG_RLR_RL_Pos) /*!<*/

/**
  * @brief IWDG_SR Register Bit Definition
  */
#define  IWDG_SR_PVU_Pos                          (0)
#define  IWDG_SR_PVU_Msk                          (0x01U << IWDG_SR_PVU_Pos)    /*!<*/
#define  IWDG_SR_RVU_Pos                          (1)
#define  IWDG_SR_RVU_Msk                          (0x01U << IWDG_SR_RVU_Pos)    /*!<*/
#define  IWDG_SR_IVU_Pos                          (2)
#define  IWDG_SR_IVU_Msk                          (0x01U << IWDG_SR_IVU_Pos)    /*!<*/
#define  IWDG_SR_UPDATE_Pos                       (3)
#define  IWDG_SR_UPDATE_Msk                       (0x01U << IWDG_SR_UPDATE_Pos) /*!<*/

/**
  * @brief IWDG_CR Register Bit Definition
  */
#define  IWDG_CR_IRQ_SEL_Pos                      (0)
#define  IWDG_CR_IRQ_SEL_Msk                      (0x01U << IWDG_CR_IRQ_SEL_Pos) /*!<*/
#define  IWDG_CR_IRQ_CLR_Pos                      (1)
#define  IWDG_CR_IRQ_CLR_Msk                      (0x01U << IWDG_CR_IRQ_CLR_Pos) /*!<*/

/**
  * @brief IWDG_IGEN Register Bit Definition
  */
#define  IWDG_IGEN_IGEN_Pos                       (0)
#define  IWDG_IGEN_IGEN_Msk                       (0x0FFFU << IWDG_IGEN_IGEN_Pos) /*!<*/

/**
  * @brief IWDG_CNT Register Bit Definition
  */
#define  IWDG_CNT_IWDG_CNT_Pos                    (0)
#define  IWDG_CNT_IWDG_CNT_Msk                    (0x0FFFU << IWDG_CNT_IWDG_CNT_Pos) /*!<*/

/**
  * @brief IWDG_PS Register Bit Definition
  */
#define  IWDG_PS_IWDG_PS_Pos                      (0)
#define  IWDG_PS_IWDG_PS_Msk                      (0xFFU << IWDG_PS_IWDG_PS_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_lpuart.h inlined. */
/***********************************************************************************************************************
    @file     reg_lpuart.h
    @author   VV TEAM
    @brief    This flie contains all the LPUART's register and its field definition.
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

#ifndef __REG_LPUART_H
#define __REG_LPUART_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief LPUART Base Address Definition
  */
#define  LPUART_BASE                               0x40010800 /*!<Base Address: 0x40010800*/

/**
  * @brief LPUART Register Structure Definition
  */
typedef struct
{
    __IO uint32_t LPUBAUD;             /*!<LPUART Baud Rate Register                      offset: 0x00*/
    __IO uint32_t MODU;                /*!<LPUART Baud Rate Modulating Control Register   offset: 0x04*/
    __IO uint32_t LPUIF;               /*!<LPUART Interrupt Flag Register                 offset: 0x08*/
    __IO uint32_t LPUSTA;              /*!<LPUART Status Register                         offset: 0x0C*/
    __IO uint32_t LPUCON;              /*!<LPUART Control Register                        offset: 0x10*/
    __IO uint32_t LPUEN;               /*!<LPUART Ransmission And Reception Enable Register offset: 0x14*/
    __IO uint32_t LPURXD;              /*!<LPUART Receive Data Register                   offset: 0x18*/
    __IO uint32_t LPUTXD;              /*!<LPUART Transmit Data Register                  offset: 0x1C*/
    __IO uint32_t COMPARE;             /*!<LPUART Compare Register                        offset: 0x20*/
    __IO uint32_t WKCKE;               /*!<LPUART Wakeup Register                         offset: 0x24*/
} LPUART_TypeDef;

/**
  * @brief LPUART type pointer Definition
  */
#define LPUART                                    ((LPUART_TypeDef *)LPUART_BASE)

/**
  * @brief LPUART_LPUBAUD Register Bit Definition
  */
#define  LPUART_LPUBAUD_BAUD_Pos                  (0)
#define  LPUART_LPUBAUD_BAUD_Msk                  (0x07U << LPUART_LPUBAUD_BAUD_Pos) /*!<*/
#define  LPUART_LPUBAUD_BREN_Pos                  (8)
#define  LPUART_LPUBAUD_BREN_Msk                  (0x01U << LPUART_LPUBAUD_BREN_Pos) /*!<*/
#define  LPUART_LPUBAUD_BR_Pos                    (16)
#define  LPUART_LPUBAUD_BR_Msk                    (0xFFFFU << LPUART_LPUBAUD_BR_Pos) /*!<*/

/**
  * @brief LPUART_MODU Register Bit Definition
  */
#define  LPUART_MODU_MCTL_Pos                     (0)
#define  LPUART_MODU_MCTL_Msk                     (0x0FFFU << LPUART_MODU_MCTL_Pos) /*!<*/

/**
  * @brief LPUART_LPUIF Register Bit Definition
  */
#define  LPUART_LPUIF_RXIF_Pos                    (0)
#define  LPUART_LPUIF_RXIF_Msk                    (0x01U << LPUART_LPUIF_RXIF_Pos)    /*!<*/
#define  LPUART_LPUIF_TXIF_Pos                    (1)
#define  LPUART_LPUIF_TXIF_Msk                    (0x01U << LPUART_LPUIF_TXIF_Pos)    /*!<*/
#define  LPUART_LPUIF_RXNEGIF_Pos                 (2)
#define  LPUART_LPUIF_RXNEGIF_Msk                 (0x01U << LPUART_LPUIF_RXNEGIF_Pos) /*!<*/
#define  LPUART_LPUIF_TC_IF_Pos                   (3)
#define  LPUART_LPUIF_TC_IF_Msk                   (0x01U << LPUART_LPUIF_TC_IF_Pos)   /*!<*/

/**
  * @brief LPUART_LPUSTA Register Bit Definition
  */
#define  LPUART_LPUSTA_RXOV_Pos                   (0)
#define  LPUART_LPUSTA_RXOV_Msk                   (0x01U << LPUART_LPUSTA_RXOV_Pos)  /*!<*/
#define  LPUART_LPUSTA_FERR_Pos                   (1)
#define  LPUART_LPUSTA_FERR_Msk                   (0x01U << LPUART_LPUSTA_FERR_Pos)  /*!<*/
#define  LPUART_LPUSTA_MATCH_Pos                  (2)
#define  LPUART_LPUSTA_MATCH_Msk                  (0x01U << LPUART_LPUSTA_MATCH_Pos) /*!<*/
#define  LPUART_LPUSTA_RXF_Pos                    (3)
#define  LPUART_LPUSTA_RXF_Msk                    (0x01U << LPUART_LPUSTA_RXF_Pos)   /*!<*/
#define  LPUART_LPUSTA_TXE_Pos                    (4)
#define  LPUART_LPUSTA_TXE_Msk                    (0x01U << LPUART_LPUSTA_TXE_Pos)   /*!<*/
#define  LPUART_LPUSTA_TC_Pos                     (5)
#define  LPUART_LPUSTA_TC_Msk                     (0x01U << LPUART_LPUSTA_TC_Pos)    /*!<*/
#define  LPUART_LPUSTA_PERR_Pos                   (6)
#define  LPUART_LPUSTA_PERR_Msk                   (0x01U << LPUART_LPUSTA_PERR_Pos)  /*!<*/
#define  LPUART_LPUSTA_START_Pos                  (7)
#define  LPUART_LPUSTA_START_Msk                  (0x01U << LPUART_LPUSTA_START_Pos) /*!<*/

/**
  * @brief LPUART_LPUCON Register Bit Definition
  */
#define  LPUART_LPUCON_RXIE_Pos                   (0)
#define  LPUART_LPUCON_RXIE_Msk                   (0x01U << LPUART_LPUCON_RXIE_Pos)  /*!<*/
#define  LPUART_LPUCON_NEDET_Pos                  (1)
#define  LPUART_LPUCON_NEDET_Msk                  (0x01U << LPUART_LPUCON_NEDET_Pos) /*!<*/
#define  LPUART_LPUCON_TXIE_Pos                   (2)
#define  LPUART_LPUCON_TXIE_Msk                   (0x01U << LPUART_LPUCON_TXIE_Pos)  /*!<*/
#define  LPUART_LPUCON_TCIE_Pos                   (3)
#define  LPUART_LPUCON_TCIE_Msk                   (0x01U << LPUART_LPUCON_TCIE_Pos)  /*!<*/
#define  LPUART_LPUCON_ERRIE_Pos                  (4)
#define  LPUART_LPUCON_ERRIE_Msk                  (0x01U << LPUART_LPUCON_ERRIE_Pos) /*!<*/
#define  LPUART_LPUCON_RXEV_Pos                   (5)
#define  LPUART_LPUCON_RXEV_Msk                   (0x03U << LPUART_LPUCON_RXEV_Pos)  /*!<*/
#define  LPUART_LPUCON_DL_Pos                     (7)
#define  LPUART_LPUCON_DL_Msk                     (0x01U << LPUART_LPUCON_DL_Pos)    /*!<*/
#define  LPUART_LPUCON_SL_Pos                     (8)
#define  LPUART_LPUCON_SL_Msk                     (0x01U << LPUART_LPUCON_SL_Pos)    /*!<*/
#define  LPUART_LPUCON_PTYP_Pos                   (9)
#define  LPUART_LPUCON_PTYP_Msk                   (0x01U << LPUART_LPUCON_PTYP_Pos)  /*!<*/
#define  LPUART_LPUCON_PAREN_Pos                  (10)
#define  LPUART_LPUCON_PAREN_Msk                  (0x01U << LPUART_LPUCON_PAREN_Pos) /*!<*/
#define  LPUART_LPUCON_RXPOL_Pos                  (11)
#define  LPUART_LPUCON_RXPOL_Msk                  (0x01U << LPUART_LPUCON_RXPOL_Pos) /*!<*/
#define  LPUART_LPUCON_TXPOL_Pos                  (12)
#define  LPUART_LPUCON_TXPOL_Msk                  (0x01U << LPUART_LPUCON_TXPOL_Pos) /*!<*/

/**
  * @brief LPUART_LPUEN Register Bit Definition
  */
#define  LPUART_LPUEN_TXEN_Pos                    (0)
#define  LPUART_LPUEN_TXEN_Msk                    (0x01U << LPUART_LPUEN_TXEN_Pos) /*!<*/
#define  LPUART_LPUEN_RXEN_Pos                    (1)
#define  LPUART_LPUEN_RXEN_Msk                    (0x01U << LPUART_LPUEN_RXEN_Pos) /*!<*/
#define  LPUART_LPUEN_DMAT_Pos                    (2)
#define  LPUART_LPUEN_DMAT_Msk                    (0x01U << LPUART_LPUEN_DMAT_Pos) /*!<*/
#define  LPUART_LPUEN_DMAR_Pos                    (3)
#define  LPUART_LPUEN_DMAR_Msk                    (0x01U << LPUART_LPUEN_DMAR_Pos) /*!<*/

/**
  * @brief LPUART_LPURXD Register Bit Definition
  */
#define  LPUART_LPURXD_DATA_Pos                   (0)
#define  LPUART_LPURXD_DATA_Msk                   (0xFFU << LPUART_LPURXD_DATA_Pos) /*!<*/

/**
  * @brief LPUART_LPUTXD Register Bit Definition
  */
#define  LPUART_LPUTXD_DATA_Pos                   (0)
#define  LPUART_LPUTXD_DATA_Msk                   (0xFFU << LPUART_LPUTXD_DATA_Pos) /*!<*/

/**
  * @brief LPUART_COMPARE Register Bit Definition
  */
#define  LPUART_COMPARE_COMPARE_Pos               (0)
#define  LPUART_COMPARE_COMPARE_Msk               (0xFFU << LPUART_COMPARE_COMPARE_Pos) /*!<*/

/**
  * @brief LPUART_WKCKE Register Bit Definition
  */
#define  LPUART_WKCKE_WKCKE_Pos                   (0)
#define  LPUART_WKCKE_WKCKE_Msk                   (0x01U << LPUART_WKCKE_WKCKE_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_lptim.h inlined. */
/***********************************************************************************************************************
    @file     reg_lptim.h
    @author   VV TEAM
    @brief    This flie contains all the LPTIM's register and its field definition.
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

#ifndef __REG_LPTIM_H
#define __REG_LPTIM_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief LPTIM Base Address Definition
  */
#define  LPTIM_BASE                                0x4001D000 /*!<Base Address: 0x4001D000*/

/**
  * @brief LPTIM Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CFG;                 /*!<LPTIM Configuration rRegister                  offset: 0x00*/
    __IO uint32_t IE;                  /*!<LPTIM Interrupt Enable Register                offset: 0x04*/
    __IO uint32_t IF;                  /*!<LPTIM Interrupt Flag Register                  offset: 0x08*/
    __IO uint32_t CTRL;                /*!<LPTIM Control Register                         offset: 0x0C*/
    __IO uint32_t CNT;                 /*!<LPTIM Count Register                           offset: 0x10*/
    __IO uint32_t CMP;                 /*!<LPTIM Compare Value Register                   offset: 0x14*/
    __IO uint32_t TARGET;              /*!<LPTIM Target Value Register                    offset: 0x18*/
} LPTIM_TypeDef;

/**
  * @brief LPTIM type pointer Definition
  */
#define LPTIM                                     ((LPTIM_TypeDef *)LPTIM_BASE)

/**
  * @brief LPTIM_CFG Register Bit Definition
  */
#define  LPTIM_CFG_MODE_Pos                       (0)
#define  LPTIM_CFG_MODE_Msk                       (0x01U << LPTIM_CFG_MODE_Pos)     /*!<*/
#define  LPTIM_CFG_TMODE_Pos                      (1)
#define  LPTIM_CFG_TMODE_Msk                      (0x03U << LPTIM_CFG_TMODE_Pos)    /*!<*/
#define  LPTIM_CFG_PWM_Pos                        (3)
#define  LPTIM_CFG_PWM_Msk                        (0x01U << LPTIM_CFG_PWM_Pos)      /*!<*/
#define  LPTIM_CFG_POLARITY_Pos                   (4)
#define  LPTIM_CFG_POLARITY_Msk                   (0x01U << LPTIM_CFG_POLARITY_Pos) /*!<*/
#define  LPTIM_CFG_TRIGSEL_Pos                    (5)
#define  LPTIM_CFG_TRIGSEL_Msk                    (0x01U << LPTIM_CFG_TRIGSEL_Pos)  /*!<*/
#define  LPTIM_CFG_TRIGCFG_Pos                    (6)
#define  LPTIM_CFG_TRIGCFG_Msk                    (0x03U << LPTIM_CFG_TRIGCFG_Pos)  /*!<*/
#define  LPTIM_CFG_DIVSEL_Pos                     (8)
#define  LPTIM_CFG_DIVSEL_Msk                     (0x07U << LPTIM_CFG_DIVSEL_Pos)   /*!<*/
#define  LPTIM_CFG_FLTEN_Pos                      (15)
#define  LPTIM_CFG_FLTEN_Msk                      (0x01U << LPTIM_CFG_FLTEN_Pos)    /*!<*/

/**
  * @brief LPTIM_IE Register Bit Definition
  */
#define  LPTIM_IE_OVIE_Pos                        (0)
#define  LPTIM_IE_OVIE_Msk                        (0x01U << LPTIM_IE_OVIE_Pos)   /*!<*/
#define  LPTIM_IE_TRIGIE_Pos                      (1)
#define  LPTIM_IE_TRIGIE_Msk                      (0x01U << LPTIM_IE_TRIGIE_Pos) /*!<*/
#define  LPTIM_IE_COMPIE_Pos                      (2)
#define  LPTIM_IE_COMPIE_Msk                      (0x01U << LPTIM_IE_COMPIE_Pos) /*!<*/

/**
  * @brief LPTIM_IF Register Bit Definition
  */
#define  LPTIM_IF_OVIF_Pos                        (0)
#define  LPTIM_IF_OVIF_Msk                        (0x01U << LPTIM_IF_OVIF_Pos)   /*!<*/
#define  LPTIM_IF_TRIGIF_Pos                      (1)
#define  LPTIM_IF_TRIGIF_Msk                      (0x01U << LPTIM_IF_TRIGIF_Pos) /*!<*/
#define  LPTIM_IF_COMPIF_Pos                      (2)
#define  LPTIM_IF_COMPIF_Msk                      (0x01U << LPTIM_IF_COMPIF_Pos) /*!<*/

/**
  * @brief LPTIM_CTRL Register Bit Definition
  */
#define  LPTIM_CTRL_LPTEN_Pos                     (0)
#define  LPTIM_CTRL_LPTEN_Msk                     (0x01U << LPTIM_CTRL_LPTEN_Pos) /*!<*/

/**
  * @brief LPTIM_CNT Register Bit Definition
  */
#define  LPTIM_CNT_CNT_Pos                        (0)
#define  LPTIM_CNT_CNT_Msk                        (0xFFFFU << LPTIM_CNT_CNT_Pos) /*!<*/

/**
  * @brief LPTIM_CMP Register Bit Definition
  */
#define  LPTIM_CMP_COMPARE_REG_Pos                (0)
#define  LPTIM_CMP_COMPARE_REG_Msk                (0xFFFFU << LPTIM_CMP_COMPARE_REG_Pos) /*!<*/

/**
  * @brief LPTIM_TARGET Register Bit Definition
  */
#define  LPTIM_TARGET_TARGET_REG_Pos              (0)
#define  LPTIM_TARGET_TARGET_REG_Msk              (0xFFFFU << LPTIM_TARGET_TARGET_REG_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_mds.h inlined. */
/***********************************************************************************************************************
    @file     reg_mds.h
    @author   VV TEAM
    @brief    This flie contains all the MDS's register and its field definition.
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

#ifndef __REG_MDS_H
#define __REG_MDS_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief MDS Base Address Definition
  */
#define  MDS_BASE                                  0x4001FC00 /*!<Base Address: 0x4001FC00*/

/**
  * @brief MDS Register Structure Definition
  */
typedef struct
{
    __IO uint32_t TRIGCR[8];           /*!<MDS Trigger channel x control register         offset: 0x00*/
    __IO uint32_t RESERVED0x020[24];   /*!<                                               offset: 0x20~0x7c*/
    __IO uint32_t TRIG_CLUSEL[4];      /*!<MDS Trigger channel CLUx input select register offset: 0x80*/
    __IO uint32_t RESERVED0x090[12];   /*!<                                               offset: 0x90~0xbc*/
    __IO uint32_t TRIG_CLUCFG[4];      /*!<MDS Trigger channel CLUx configuration register offset: 0xC0*/
    __IO uint32_t RESERVED0x0D0[11];   /*!<                                               offset: 0xd0~0xf8*/
    __IO uint32_t SWTRIG;              /*!<MDS Software trigger control register          offset: 0xFC*/
    __IO uint32_t CONNCR[7];           /*!<MDS Connection channel x control register      offset: 0x100*/
    __IO uint32_t RESERVED0x11C[25];   /*!<                                               offset: 0x11c~0x17c*/
    __IO uint32_t CONN_CLUSEL[4];      /*!<MDS Connection channel CLUx input select register offset: 0x180*/
    __IO uint32_t RESERVED0x190[12];   /*!<                                               offset: 0x190~0x1bc*/
    __IO uint32_t CONN_CLUCFG[4];      /*!<MDS Connection channel CLUx configuration register offset: 0x1C0*/
} MDS_TypeDef;

/**
  * @brief MDS type pointer Definition
  */
#define MDS                                       ((MDS_TypeDef *)MDS_BASE)

/**
  * @brief MDS_TRIGCR Register Bit Definition
  */
#define  MDS_TRIGCR_TRGSEL_Pos                    (0)
#define  MDS_TRIGCR_TRGSEL_Msk                    (0x3FU << MDS_TRIGCR_TRGSEL_Pos)  /*!<*/
#define  MDS_TRIGCR_CLUEN_Pos                     (16)
#define  MDS_TRIGCR_CLUEN_Msk                     (0x01U << MDS_TRIGCR_CLUEN_Pos)   /*!<*/
#define  MDS_TRIGCR_CLUSEL_Pos                    (17)
#define  MDS_TRIGCR_CLUSEL_Msk                    (0x03U << MDS_TRIGCR_CLUSEL_Pos)  /*!<*/
#define  MDS_TRIGCR_EDGESEL_Pos                   (24)
#define  MDS_TRIGCR_EDGESEL_Msk                   (0x03U << MDS_TRIGCR_EDGESEL_Pos) /*!<*/

/**
  * @brief MDS_TRIG_CLUSEL Register Bit Definition
  */
#define  MDS_TRIG_CLUSEL_CLUIN0_SEL_Pos           (0)
#define  MDS_TRIG_CLUSEL_CLUIN0_SEL_Msk           (0x3FU << MDS_TRIG_CLUSEL_CLUIN0_SEL_Pos) /*!<*/
#define  MDS_TRIG_CLUSEL_CLUIN1_SEL_Pos           (8)
#define  MDS_TRIG_CLUSEL_CLUIN1_SEL_Msk           (0x3FU << MDS_TRIG_CLUSEL_CLUIN1_SEL_Pos) /*!<*/
#define  MDS_TRIG_CLUSEL_CLUIN2_SEL_Pos           (16)
#define  MDS_TRIG_CLUSEL_CLUIN2_SEL_Msk           (0x3FU << MDS_TRIG_CLUSEL_CLUIN2_SEL_Pos) /*!<*/
#define  MDS_TRIG_CLUSEL_CLUIN3_SEL_Pos           (24)
#define  MDS_TRIG_CLUSEL_CLUIN3_SEL_Msk           (0x3FU << MDS_TRIG_CLUSEL_CLUIN3_SEL_Pos) /*!<*/

/**
  * @brief MDS_TRIG_CLUCFG Register Bit Definition
  */
#define  MDS_TRIG_CLUCFG_CLUIN0_ED_Pos            (0)
#define  MDS_TRIG_CLUCFG_CLUIN0_ED_Msk            (0x03U << MDS_TRIG_CLUCFG_CLUIN0_ED_Pos) /*!<*/
#define  MDS_TRIG_CLUCFG_CLUIN1_ED_Pos            (8)
#define  MDS_TRIG_CLUCFG_CLUIN1_ED_Msk            (0x03U << MDS_TRIG_CLUCFG_CLUIN1_ED_Pos) /*!<*/
#define  MDS_TRIG_CLUCFG_CLUIN2_ED_Pos            (16)
#define  MDS_TRIG_CLUCFG_CLUIN2_ED_Msk            (0x03U << MDS_TRIG_CLUCFG_CLUIN2_ED_Pos) /*!<*/
#define  MDS_TRIG_CLUCFG_CLUIN3_ED_Pos            (24)
#define  MDS_TRIG_CLUCFG_CLUIN3_ED_Msk            (0x03U << MDS_TRIG_CLUCFG_CLUIN3_ED_Pos) /*!<*/

/**
  * @brief MDS_SWTRIG Register Bit Definition
  */
#define  MDS_SWTRIG_SW_TRIG_Pos                   (0)
#define  MDS_SWTRIG_SW_TRIG_Msk                   (0x01U << MDS_SWTRIG_SW_TRIG_Pos) /*!<*/

/**
  * @brief MDS_CONNCR Register Bit Definition
  */
#define  MDS_CONNCR_TRGSEL_Pos                    (0)
#define  MDS_CONNCR_TRGSEL_Msk                    (0x3FU << MDS_CONNCR_TRGSEL_Pos) /*!<*/
#define  MDS_CONNCR_CLUEN_Pos                     (16)
#define  MDS_CONNCR_CLUEN_Msk                     (0x01U << MDS_CONNCR_CLUEN_Pos)  /*!<*/
#define  MDS_CONNCR_CLUSEL_Pos                    (17)
#define  MDS_CONNCR_CLUSEL_Msk                    (0x03U << MDS_CONNCR_CLUSEL_Pos) /*!<*/

/**
  * @brief MDS_CONN_CLUSEL Register Bit Definition
  */
#define  MDS_CONN_CLUSEL_CLUIN0_SEL_Pos           (0)
#define  MDS_CONN_CLUSEL_CLUIN0_SEL_Msk           (0x3FU << MDS_CONN_CLUSEL_CLUIN0_SEL_Pos) /*!<*/
#define  MDS_CONN_CLUSEL_CLUIN1_SEL_Pos           (8)
#define  MDS_CONN_CLUSEL_CLUIN1_SEL_Msk           (0x3FU << MDS_CONN_CLUSEL_CLUIN1_SEL_Pos) /*!<*/
#define  MDS_CONN_CLUSEL_CLUIN2_SEL_Pos           (16)
#define  MDS_CONN_CLUSEL_CLUIN2_SEL_Msk           (0x3FU << MDS_CONN_CLUSEL_CLUIN2_SEL_Pos) /*!<*/
#define  MDS_CONN_CLUSEL_CLUIN3_SEL_Pos           (24)
#define  MDS_CONN_CLUSEL_CLUIN3_SEL_Msk           (0x3FU << MDS_CONN_CLUSEL_CLUIN3_SEL_Pos) /*!<*/

/**
  * @brief MDS_CONN_CLUCFG Register Bit Definition
  */
#define  MDS_CONN_CLUCFG_CLMODE_Pos               (0)
#define  MDS_CONN_CLUCFG_CLMODE_Msk               (0x03U << MDS_CONN_CLUCFG_CLMODE_Pos) /*!<*/
#define  MDS_CONN_CLUCFG_INV0_Pos                 (8)
#define  MDS_CONN_CLUCFG_INV0_Msk                 (0x01U << MDS_CONN_CLUCFG_INV0_Pos)   /*!<*/
#define  MDS_CONN_CLUCFG_INV1_Pos                 (9)
#define  MDS_CONN_CLUCFG_INV1_Msk                 (0x01U << MDS_CONN_CLUCFG_INV1_Pos)   /*!<*/
#define  MDS_CONN_CLUCFG_INV2_Pos                 (10)
#define  MDS_CONN_CLUCFG_INV2_Msk                 (0x01U << MDS_CONN_CLUCFG_INV2_Pos)   /*!<*/
#define  MDS_CONN_CLUCFG_INV3_Pos                 (11)
#define  MDS_CONN_CLUCFG_INV3_Msk                 (0x01U << MDS_CONN_CLUCFG_INV3_Pos)   /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_pwr.h inlined. */
/***********************************************************************************************************************
    @file     reg_pwr.h
    @author   VV TEAM
    @brief    This flie contains all the PWR's register and its field definition.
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

#ifndef __REG_PWR_H
#define __REG_PWR_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief PWR Base Address Definition
  */
#define  PWR_BASE                                  0x40007000 /*!<Base Address: 0x40007000*/

/**
  * @brief PWR Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR1;                 /*!<PWR Power control register 1                   offset: 0x00*/
    __IO uint32_t CSR;                 /*!<PWR Power control status register              offset: 0x04*/
    __IO uint32_t CR2;                 /*!<PWR Power control register 2                   offset: 0x08*/
    __IO uint32_t CR3;                 /*!<PWR Power control register 3                   offset: 0x0C*/
    __IO uint32_t CR4;                 /*!<PWR Power control register 4                   offset: 0x10*/
    __IO uint32_t CR5;                 /*!<PWR Power control register 5                   offset: 0x14*/
    __IO uint32_t CR6;                 /*!<PWR Power control register 6                   offset: 0x18*/
    __IO uint32_t SR;                  /*!<PWR Power status register                      offset: 0x1C*/
    __IO uint32_t SCR;                 /*!<PWR Power status clear register                offset: 0x20*/
    __IO uint32_t CFGR;                /*!<PWR Power configuration register               offset: 0x24*/
} PWR_TypeDef;

/**
  * @brief PWR type pointer Definition
  */
#define PWR                                       ((PWR_TypeDef *)PWR_BASE)

/**
  * @brief PWR_CR1 Register Bit Definition
  */
#define  PWR_CR1_LPDS_Pos                         (0)
#define  PWR_CR1_LPDS_Msk                         (0x01U << PWR_CR1_LPDS_Pos) /*!<*/
#define  PWR_CR1_PDDS_Pos                         (1)
#define  PWR_CR1_PDDS_Msk                         (0x01U << PWR_CR1_PDDS_Pos) /*!<*/
#define  PWR_CR1_CSBF_Pos                         (3)
#define  PWR_CR1_CSBF_Msk                         (0x01U << PWR_CR1_CSBF_Pos) /*!<*/
#define  PWR_CR1_LPR_Pos                          (13)
#define  PWR_CR1_LPR_Msk                          (0x01U << PWR_CR1_LPR_Pos)  /*!<*/
#define  PWR_CR1_VOS_Pos                          (14)
#define  PWR_CR1_VOS_Msk                          (0x03U << PWR_CR1_VOS_Pos)  /*!<*/

/**
  * @brief PWR_CSR Register Bit Definition
  */
#define  PWR_CSR_SBF_Pos                          (1)
#define  PWR_CSR_SBF_Msk                          (0x01U << PWR_CSR_SBF_Pos)    /*!<*/
#define  PWR_CSR_VOSRDY_Pos                       (14)
#define  PWR_CSR_VOSRDY_Msk                       (0x01U << PWR_CSR_VOSRDY_Pos) /*!<*/

/**
  * @brief PWR_CR2 Register Bit Definition
  */
#define  PWR_CR2_EWUP0_Pos                        (0)
#define  PWR_CR2_EWUP0_Msk                        (0x01U << PWR_CR2_EWUP0_Pos) /*!<*/
#define  PWR_CR2_EWUP1_Pos                        (1)
#define  PWR_CR2_EWUP1_Msk                        (0x01U << PWR_CR2_EWUP1_Pos) /*!<*/
#define  PWR_CR2_EWUP2_Pos                        (2)
#define  PWR_CR2_EWUP2_Msk                        (0x01U << PWR_CR2_EWUP2_Pos) /*!<*/
#define  PWR_CR2_EWUP3_Pos                        (3)
#define  PWR_CR2_EWUP3_Msk                        (0x01U << PWR_CR2_EWUP3_Pos) /*!<*/
#define  PWR_CR2_EWUP4_Pos                        (4)
#define  PWR_CR2_EWUP4_Msk                        (0x01U << PWR_CR2_EWUP4_Pos) /*!<*/
#define  PWR_CR2_EWUP5_Pos                        (5)
#define  PWR_CR2_EWUP5_Msk                        (0x01U << PWR_CR2_EWUP5_Pos) /*!<*/

/**
  * @brief PWR_CR3 Register Bit Definition
  */
#define  PWR_CR3_WP0_Pos                          (0)
#define  PWR_CR3_WP0_Msk                          (0x01U << PWR_CR3_WP0_Pos) /*!<*/
#define  PWR_CR3_WP1_Pos                          (1)
#define  PWR_CR3_WP1_Msk                          (0x01U << PWR_CR3_WP1_Pos) /*!<*/
#define  PWR_CR3_WP2_Pos                          (2)
#define  PWR_CR3_WP2_Msk                          (0x01U << PWR_CR3_WP2_Pos) /*!<*/
#define  PWR_CR3_WP3_Pos                          (3)
#define  PWR_CR3_WP3_Msk                          (0x01U << PWR_CR3_WP3_Pos) /*!<*/
#define  PWR_CR3_WP4_Pos                          (4)
#define  PWR_CR3_WP4_Msk                          (0x01U << PWR_CR3_WP4_Pos) /*!<*/
#define  PWR_CR3_WP5_Pos                          (5)
#define  PWR_CR3_WP5_Msk                          (0x01U << PWR_CR3_WP5_Pos) /*!<*/

/**
  * @brief PWR_CR4 Register Bit Definition
  */
#define  PWR_CR4_FILTSEL0_Pos                     (0)
#define  PWR_CR4_FILTSEL0_Msk                     (0x03U << PWR_CR4_FILTSEL0_Pos) /*!<*/
#define  PWR_CR4_FILTE0_Pos                       (2)
#define  PWR_CR4_FILTE0_Msk                       (0x03U << PWR_CR4_FILTE0_Pos)   /*!<*/
#define  PWR_CR4_FILTF0_Pos                       (4)
#define  PWR_CR4_FILTF0_Msk                       (0x01U << PWR_CR4_FILTF0_Pos)   /*!<*/
#define  PWR_CR4_FILTCNT0_Pos                     (8)
#define  PWR_CR4_FILTCNT0_Msk                     (0xFFU << PWR_CR4_FILTCNT0_Pos) /*!<*/

/**
  * @brief PWR_CR5 Register Bit Definition
  */
#define  PWR_CR5_FILTSEL1_Pos                     (0)
#define  PWR_CR5_FILTSEL1_Msk                     (0x03U << PWR_CR5_FILTSEL1_Pos) /*!<*/
#define  PWR_CR5_FILTE1_Pos                       (2)
#define  PWR_CR5_FILTE1_Msk                       (0x03U << PWR_CR5_FILTE1_Pos)   /*!<*/
#define  PWR_CR5_FILTF1_Pos                       (4)
#define  PWR_CR5_FILTF1_Msk                       (0x01U << PWR_CR5_FILTF1_Pos)   /*!<*/
#define  PWR_CR5_FILTCNT1_Pos                     (8)
#define  PWR_CR5_FILTCNT1_Msk                     (0xFFU << PWR_CR5_FILTCNT1_Pos) /*!<*/

/**
  * @brief PWR_CR6 Register Bit Definition
  */
#define  PWR_CR6_STDBY_FS_WK_Pos                  (0)
#define  PWR_CR6_STDBY_FS_WK_Msk                  (0x07U << PWR_CR6_STDBY_FS_WK_Pos) /*!<*/

/**
  * @brief PWR_SR Register Bit Definition
  */
#define  PWR_SR_WUF0_Pos                          (0)
#define  PWR_SR_WUF0_Msk                          (0x01U << PWR_SR_WUF0_Pos) /*!<*/
#define  PWR_SR_WUF1_Pos                          (1)
#define  PWR_SR_WUF1_Msk                          (0x01U << PWR_SR_WUF1_Pos) /*!<*/
#define  PWR_SR_WUF2_Pos                          (2)
#define  PWR_SR_WUF2_Msk                          (0x01U << PWR_SR_WUF2_Pos) /*!<*/
#define  PWR_SR_WUF3_Pos                          (3)
#define  PWR_SR_WUF3_Msk                          (0x01U << PWR_SR_WUF3_Pos) /*!<*/
#define  PWR_SR_WUF4_Pos                          (4)
#define  PWR_SR_WUF4_Msk                          (0x01U << PWR_SR_WUF4_Pos) /*!<*/
#define  PWR_SR_WUF5_Pos                          (5)
#define  PWR_SR_WUF5_Msk                          (0x01U << PWR_SR_WUF5_Pos) /*!<*/

/**
  * @brief PWR_SCR Register Bit Definition
  */
#define  PWR_SCR_CWUF0_Pos                        (0)
#define  PWR_SCR_CWUF0_Msk                        (0x01U << PWR_SCR_CWUF0_Pos) /*!<*/
#define  PWR_SCR_CWUF1_Pos                        (1)
#define  PWR_SCR_CWUF1_Msk                        (0x01U << PWR_SCR_CWUF1_Pos) /*!<*/
#define  PWR_SCR_CWUF2_Pos                        (2)
#define  PWR_SCR_CWUF2_Msk                        (0x01U << PWR_SCR_CWUF2_Pos) /*!<*/
#define  PWR_SCR_CWUF3_Pos                        (3)
#define  PWR_SCR_CWUF3_Msk                        (0x01U << PWR_SCR_CWUF3_Pos) /*!<*/
#define  PWR_SCR_CWUF4_Pos                        (4)
#define  PWR_SCR_CWUF4_Msk                        (0x01U << PWR_SCR_CWUF4_Pos) /*!<*/
#define  PWR_SCR_CWUF5_Pos                        (5)
#define  PWR_SCR_CWUF5_Msk                        (0x01U << PWR_SCR_CWUF5_Pos) /*!<*/

/**
  * @brief PWR_CFGR Register Bit Definition
  */
#define  PWR_CFGR_LSICALSEL_Pos                   (0)
#define  PWR_CFGR_LSICALSEL_Msk                   (0x1FU << PWR_CFGR_LSICALSEL_Pos) /*!<*/
#define  PWR_CFGR_LSICAL_Pos                      (5)
#define  PWR_CFGR_LSICAL_Msk                      (0x1FU << PWR_CFGR_LSICAL_Pos)    /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_qspi.h inlined. */
/***********************************************************************************************************************
    @file     reg_qspi.h
    @author   VV TEAM
    @brief    This flie contains all the QSPI's register and its field definition.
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

#ifndef __REG_QSPI_H
#define __REG_QSPI_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief QSPI Base Address Definition
  */
#define  QSPI_BASE                                 0xA0001000 /*!<Base Address: 0xA0001000*/

/**
  * @brief QSPI Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!<QSPI Control register                          offset: 0x00*/
    __IO uint32_t SR;                  /*!<QSPI Status register                           offset: 0x04*/
    __IO uint32_t DMCR;                /*!<QSPI Direct mode control register              offset: 0x08*/
    __IO uint32_t IMCR;                /*!<QSPI Indirect mode control register            offset: 0x0C*/
    __IO uint32_t DABR;                /*!<QSPI Direct mode alternate bytes register      offset: 0x10*/
    __IO uint32_t IABR;                /*!<QSPI Indirect mode alternate bytes register    offset: 0x14*/
    __IO uint32_t IADR;                /*!<QSPI Indirect mode address register            offset: 0x18*/
    __IO uint32_t IDFR;                /*!<QSPI Indirect mode data FIFO register          offset: 0x1C*/
    __IO uint32_t IDLR;                /*!<QSPI Indirect mode data length register        offset: 0x20*/
    __IO uint32_t IWCR;                /*!<QSPI Indirect mode wait count register         offset: 0x24*/
    __IO uint32_t IDER;                /*!<QSPI Interrupt DMA enable register             offset: 0x28*/
} QSPI_TypeDef;

/**
  * @brief QSPI type pointer Definition
  */
#define QSPI                                      ((QSPI_TypeDef *)QSPI_BASE)

/**
  * @brief QSPI_CR Register Bit Definition
  */
#define  QSPI_CR_OPMODE_Pos                       (0)
#define  QSPI_CR_OPMODE_Msk                       (0x03U << QSPI_CR_OPMODE_Pos)  /*!<*/
#define  QSPI_CR_SCKMODE_Pos                      (4)
#define  QSPI_CR_SCKMODE_Msk                      (0x01U << QSPI_CR_SCKMODE_Pos) /*!<*/
#define  QSPI_CR_XIPMODE_Pos                      (5)
#define  QSPI_CR_XIPMODE_Msk                      (0x01U << QSPI_CR_XIPMODE_Pos) /*!<*/
#define  QSPI_CR_CSRHT_Pos                        (16)
#define  QSPI_CR_CSRHT_Msk                        (0x07U << QSPI_CR_CSRHT_Pos)   /*!<*/
#define  QSPI_CR_SCKDIV_Pos                       (24)
#define  QSPI_CR_SCKDIV_Msk                       (0x3FU << QSPI_CR_SCKDIV_Pos)  /*!<*/

/**
  * @brief QSPI_SR Register Bit Definition
  */
#define  QSPI_SR_CUROP_Pos                        (0)
#define  QSPI_SR_CUROP_Msk                        (0x03U << QSPI_SR_CUROP_Pos)  /*!<*/
#define  QSPI_SR_OPCRCF_Pos                       (2)
#define  QSPI_SR_OPCRCF_Msk                       (0x01U << QSPI_SR_OPCRCF_Pos) /*!<*/
#define  QSPI_SR_TCF_Pos                          (4)
#define  QSPI_SR_TCF_Msk                          (0x01U << QSPI_SR_TCF_Pos)    /*!<*/
#define  QSPI_SR_BUSY_Pos                         (5)
#define  QSPI_SR_BUSY_Msk                         (0x01U << QSPI_SR_BUSY_Pos)   /*!<*/
#define  QSPI_SR_XIPST_Pos                        (6)
#define  QSPI_SR_XIPST_Msk                        (0x01U << QSPI_SR_XIPST_Pos)  /*!<*/
#define  QSPI_SR_EMPTY_Pos                        (8)
#define  QSPI_SR_EMPTY_Msk                        (0x01U << QSPI_SR_EMPTY_Pos)  /*!<*/
#define  QSPI_SR_FULL_Pos                         (9)
#define  QSPI_SR_FULL_Msk                         (0x01U << QSPI_SR_FULL_Pos)   /*!<*/
#define  QSPI_SR_LEVEL_Pos                        (12)
#define  QSPI_SR_LEVEL_Msk                        (0x0FU << QSPI_SR_LEVEL_Pos)  /*!<*/
#define  QSPI_SR_DEPTH_Pos                        (24)
#define  QSPI_SR_DEPTH_Msk                        (0x0FU << QSPI_SR_DEPTH_Pos)  /*!<*/

/**
  * @brief QSPI_DMCR Register Bit Definition
  */
#define  QSPI_DMCR_INST_Pos                       (0)
#define  QSPI_DMCR_INST_Msk                       (0xFFU << QSPI_DMCR_INST_Pos)   /*!<*/
#define  QSPI_DMCR_IMODE_Pos                      (8)
#define  QSPI_DMCR_IMODE_Msk                      (0x03U << QSPI_DMCR_IMODE_Pos)  /*!<*/
#define  QSPI_DMCR_ADMODE_Pos                     (10)
#define  QSPI_DMCR_ADMODE_Msk                     (0x03U << QSPI_DMCR_ADMODE_Pos) /*!<*/
#define  QSPI_DMCR_ADSIZE_Pos                     (12)
#define  QSPI_DMCR_ADSIZE_Msk                     (0x03U << QSPI_DMCR_ADSIZE_Pos) /*!<*/
#define  QSPI_DMCR_ABMODE_Pos                     (14)
#define  QSPI_DMCR_ABMODE_Msk                     (0x03U << QSPI_DMCR_ABMODE_Pos) /*!<*/
#define  QSPI_DMCR_ABSIZE_Pos                     (16)
#define  QSPI_DMCR_ABSIZE_Msk                     (0x03U << QSPI_DMCR_ABSIZE_Pos) /*!<*/
#define  QSPI_DMCR_DMODE_Pos                      (18)
#define  QSPI_DMCR_DMODE_Msk                      (0x03U << QSPI_DMCR_DMODE_Pos)  /*!<*/
#define  QSPI_DMCR_DSIZE_Pos                      (20)
#define  QSPI_DMCR_DSIZE_Msk                      (0x03U << QSPI_DMCR_DSIZE_Pos)  /*!<*/
#define  QSPI_DMCR_RXDLY_Pos                      (22)
#define  QSPI_DMCR_RXDLY_Msk                      (0x03U << QSPI_DMCR_RXDLY_Pos)  /*!<*/
#define  QSPI_DMCR_NUMDC_Pos                      (24)
#define  QSPI_DMCR_NUMDC_Msk                      (0x1FU << QSPI_DMCR_NUMDC_Pos)  /*!<*/

/**
  * @brief QSPI_IMCR Register Bit Definition
  */
#define  QSPI_IMCR_INST_Pos                       (0)
#define  QSPI_IMCR_INST_Msk                       (0xFFU << QSPI_IMCR_INST_Pos)   /*!<*/
#define  QSPI_IMCR_IMODE_Pos                      (8)
#define  QSPI_IMCR_IMODE_Msk                      (0x03U << QSPI_IMCR_IMODE_Pos)  /*!<*/
#define  QSPI_IMCR_ADMODE_Pos                     (10)
#define  QSPI_IMCR_ADMODE_Msk                     (0x03U << QSPI_IMCR_ADMODE_Pos) /*!<*/
#define  QSPI_IMCR_ADSIZE_Pos                     (12)
#define  QSPI_IMCR_ADSIZE_Msk                     (0x03U << QSPI_IMCR_ADSIZE_Pos) /*!<*/
#define  QSPI_IMCR_ABMODE_Pos                     (14)
#define  QSPI_IMCR_ABMODE_Msk                     (0x03U << QSPI_IMCR_ABMODE_Pos) /*!<*/
#define  QSPI_IMCR_ABSIZE_Pos                     (16)
#define  QSPI_IMCR_ABSIZE_Msk                     (0x03U << QSPI_IMCR_ABSIZE_Pos) /*!<*/
#define  QSPI_IMCR_DMODE_Pos                      (18)
#define  QSPI_IMCR_DMODE_Msk                      (0x03U << QSPI_IMCR_DMODE_Pos)  /*!<*/
#define  QSPI_IMCR_DSIZE_Pos                      (20)
#define  QSPI_IMCR_DSIZE_Msk                      (0x03U << QSPI_IMCR_DSIZE_Pos)  /*!<*/
#define  QSPI_IMCR_RXDLY_Pos                      (22)
#define  QSPI_IMCR_RXDLY_Msk                      (0x03U << QSPI_IMCR_RXDLY_Pos)  /*!<*/
#define  QSPI_IMCR_NUMDC_Pos                      (24)
#define  QSPI_IMCR_NUMDC_Msk                      (0x1FU << QSPI_IMCR_NUMDC_Pos)  /*!<*/
#define  QSPI_IMCR_XIPIM_Pos                      (29)
#define  QSPI_IMCR_XIPIM_Msk                      (0x01U << QSPI_IMCR_XIPIM_Pos)  /*!<*/
#define  QSPI_IMCR_IDMODE_Pos                     (30)
#define  QSPI_IMCR_IDMODE_Msk                     (0x01U << QSPI_IMCR_IDMODE_Pos) /*!<*/

/**
  * @brief QSPI_DABR Register Bit Definition
  */
#define  QSPI_DABR_DALT_Pos                       (0)
#define  QSPI_DABR_DALT_Msk                       (0xFFFFFFFFU << QSPI_DABR_DALT_Pos) /*!<*/

/**
  * @brief QSPI_IABR Register Bit Definition
  */
#define  QSPI_IABR_IALT_Pos                       (0)
#define  QSPI_IABR_IALT_Msk                       (0xFFFFFFFFU << QSPI_IABR_IALT_Pos) /*!<*/

/**
  * @brief QSPI_IADR Register Bit Definition
  */
#define  QSPI_IADR_IADDR_Pos                      (0)
#define  QSPI_IADR_IADDR_Msk                      (0xFFFFFFFFU << QSPI_IADR_IADDR_Pos) /*!<*/

/**
  * @brief QSPI_IDFR Register Bit Definition
  */
#define  QSPI_IDFR_IDATA_Pos                      (0)
#define  QSPI_IDFR_IDATA_Msk                      (0xFFFFFFFFU << QSPI_IDFR_IDATA_Pos) /*!<*/

/**
  * @brief QSPI_IDLR Register Bit Definition
  */
#define  QSPI_IDLR_IDLEN_Pos                      (0)
#define  QSPI_IDLR_IDLEN_Msk                      (0x000FFFFFU << QSPI_IDLR_IDLEN_Pos) /*!<*/

/**
  * @brief QSPI_IWCR Register Bit Definition
  */
#define  QSPI_IWCR_IWCNT_Pos                      (0)
#define  QSPI_IWCR_IWCNT_Msk                      (0x3FFFFFFFU << QSPI_IWCR_IWCNT_Pos) /*!<*/

/**
  * @brief QSPI_IDER Register Bit Definition
  */
#define  QSPI_IDER_TCFINTEN_Pos                   (0)
#define  QSPI_IDER_TCFINTEN_Msk                   (0x01U << QSPI_IDER_TCFINTEN_Pos)   /*!<*/
#define  QSPI_IDER_EMPTYINTEN_Pos                 (6)
#define  QSPI_IDER_EMPTYINTEN_Msk                 (0x01U << QSPI_IDER_EMPTYINTEN_Pos) /*!<*/
#define  QSPI_IDER_FULLINTEN_Pos                  (7)
#define  QSPI_IDER_FULLINTEN_Msk                  (0x01U << QSPI_IDER_FULLINTEN_Pos)  /*!<*/
#define  QSPI_IDER_TCFDMAEN_Pos                   (8)
#define  QSPI_IDER_TCFDMAEN_Msk                   (0x01U << QSPI_IDER_TCFDMAEN_Pos)   /*!<*/
#define  QSPI_IDER_EMPTYDMAEN_Pos                 (14)
#define  QSPI_IDER_EMPTYDMAEN_Msk                 (0x01U << QSPI_IDER_EMPTYDMAEN_Pos) /*!<*/
#define  QSPI_IDER_FULLDMAEN_Pos                  (15)
#define  QSPI_IDER_FULLDMAEN_Msk                  (0x01U << QSPI_IDER_FULLDMAEN_Pos)  /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_rcc.h inlined. */
/***********************************************************************************************************************
    @file     reg_rcc.h
    @author   VV TEAM
    @brief    This flie contains all the RCC's register and its field definition.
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

#ifndef __REG_RCC_H
#define __REG_RCC_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief RCC Base Address Definition
  */
#define  RCC_BASE                                  0x40021000 /*!<Base Address: 0x40021000*/

/**
  * @brief RCC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!<RCC Clock Control Register                     offset: 0x00*/
    __IO uint32_t CFGR;                /*!<RCC Clock Configuration Register               offset: 0x04*/
    __IO uint32_t CIR;                 /*!<RCC Clock Interrupt Register                   offset: 0x08*/
    __IO uint32_t RESERVED0x00C[2];    /*!<                                               offset: 0xc~0x10*/
    __IO uint32_t AHBRSTR;             /*!<RCC AHB Peripheral Reset Register              offset: 0x14*/
    __IO uint32_t APB2RSTR;            /*!<RCC APB2 Peripheral Reset Register             offset: 0x18*/
    __IO uint32_t APB1RSTR;            /*!<RCC APB1 Peripheral Reset Register             offset: 0x1C*/
    __IO uint32_t RESERVED0x020[2];    /*!<                                               offset: 0x20~0x24*/
    __IO uint32_t AHBENR;              /*!<RCC AHB Peripheral Clock Enable Register       offset: 0x28*/
    __IO uint32_t APB2ENR;             /*!<RCC APB2 Peripheral Clock Enable Register      offset: 0x2C*/
    __IO uint32_t APB1ENR;             /*!<RCC APB1 Peripheral Clock Enable Register      offset: 0x30*/
    __IO uint32_t BDCR;                /*!<RCC Backup Domain Control Register             offset: 0x34*/
    __IO uint32_t CSR;                 /*!<RCC Control Status Register                    offset: 0x38*/
    __IO uint32_t SYSCFGR;             /*!<RCC System Configuration Register              offset: 0x3C*/
    __IO uint32_t CFGR2;               /*!<RCC Clock Configuration Register 2             offset: 0x40*/
    __IO uint32_t ICSCR;               /*!<RCC Internal Clock Source Calibration Register offset: 0x44*/
    __IO uint32_t PLL1CFGR;            /*!<RCC PLL1 Configuration Register                offset: 0x48*/
    __IO uint32_t PLL2CFGR;            /*!<RCC PLL2 Configuration Register                offset: 0x4C*/
    __IO uint32_t RESERVED0x050[4];    /*!<                                               offset: 0x50~0x5c*/
    __IO uint32_t ADC1CFGR;            /*!<RCC ADC1 Configuration Register                offset: 0x60*/
    __IO uint32_t ADC2CFGR;            /*!<RCC ADC2 Configuration Register                offset: 0x64*/
    __IO uint32_t RESERVED0x068[2];    /*!<                                               offset: 0x68~0x6c*/
    __IO uint32_t DACCFGR;             /*!<RCC DAC Configuration Register                 offset: 0x70*/
    __IO uint32_t RESERVED0x074[2];    /*!<                                               offset: 0x74~0x78*/
    __IO uint32_t TPIUCFGR;            /*!<RCC TPIU Configuration Register                offset: 0x7C*/
} RCC_TypeDef;

/**
  * @brief RCC type pointer Definition
  */
#define RCC                                       ((RCC_TypeDef *)RCC_BASE)

/**
  * @brief RCC_CR Register Bit Definition
  */
#define  RCC_CR_HSION_Pos                         (0)
#define  RCC_CR_HSION_Msk                         (0x01U << RCC_CR_HSION_Pos)               /*!<*/
#define  RCC_CR_HSIRDY_Pos                        (1)
#define  RCC_CR_HSIRDY_Msk                        (0x01U << RCC_CR_HSIRDY_Pos)              /*!<*/
#define  RCC_CR_HSELPFBYP_Pos                     (4)
#define  RCC_CR_HSELPFBYP_Msk                     (0x01U << RCC_CR_HSELPFBYP_Pos)           /*!<*/
#define  RCC_CR_HSELPFSEL_Pos                     (5)
#define  RCC_CR_HSELPFSEL_Msk                     (0x01U << RCC_CR_HSELPFSEL_Pos)           /*!<*/
#define  RCC_CR_HSEDEGLITCHBYP_Pos                (6)
#define  RCC_CR_HSEDEGLITCHBYP_Msk                (0x01U << RCC_CR_HSEDEGLITCHBYP_Pos)      /*!<*/
#define  RCC_CR_HSEDEGLITCHSEL_Pos                (7)
#define  RCC_CR_HSEDEGLITCHSEL_Msk                (0x01U << RCC_CR_HSEDEGLITCHSEL_Pos)      /*!<*/
#define  RCC_CR_HSEOUTPUTSEL_Pos                  (8)
#define  RCC_CR_HSEOUTPUTSEL_Msk                  (0x01U << RCC_CR_HSEOUTPUTSEL_Pos)        /*!<*/
#define  RCC_CR_HSEDR_Pos                         (9)
#define  RCC_CR_HSEDR_Msk                         (0x03U << RCC_CR_HSEDR_Pos)               /*!<*/
#define  RCC_CR_HSIDIV_Pos                        (11)
#define  RCC_CR_HSIDIV_Msk                        (0x07U << RCC_CR_HSIDIV_Pos)              /*!<*/
#define  RCC_CR_HSEON_Pos                         (16)
#define  RCC_CR_HSEON_Msk                         (0x01U << RCC_CR_HSEON_Pos)               /*!<*/
#define  RCC_CR_HSERDY_Pos                        (17)
#define  RCC_CR_HSERDY_Msk                        (0x01U << RCC_CR_HSERDY_Pos)              /*!<*/
#define  RCC_CR_HSEBYP_Pos                        (18)
#define  RCC_CR_HSEBYP_Msk                        (0x01U << RCC_CR_HSEBYP_Pos)              /*!<*/
#define  RCC_CR_CSSON_Pos                         (19)
#define  RCC_CR_CSSON_Msk                         (0x01U << RCC_CR_CSSON_Pos)               /*!<*/
#define  RCC_CR_HSEAACSEL_Pos                     (21)
#define  RCC_CR_HSEAACSEL_Msk                     (0x01U << RCC_CR_HSEAACSEL_Pos)           /*!<*/
#define  RCC_CR_HSEIB_Pos                         (22)
#define  RCC_CR_HSEIB_Msk                         (0x03U << RCC_CR_HSEIB_Pos)               /*!<*/
#define  RCC_CR_PLL1ON_Pos                        (24)
#define  RCC_CR_PLL1ON_Msk                        (0x01U << RCC_CR_PLL1ON_Pos)              /*!<*/
#define  RCC_CR_PLL1RDY_Pos                       (25)
#define  RCC_CR_PLL1RDY_Msk                       (0x01U << RCC_CR_PLL1RDY_Pos)             /*!<*/
#define  RCC_CR_PLL2ON_Pos                        (28)
#define  RCC_CR_PLL2ON_Msk                        (0x01U << RCC_CR_PLL2ON_Pos)              /*!<*/
#define  RCC_CR_PLL2RDY_Pos                       (29)
#define  RCC_CR_PLL2RDY_Msk                       (0x01U << RCC_CR_PLL2RDY_Pos)             /*!<*/

/**
  * @brief RCC_CFGR Register Bit Definition
  */
#define  RCC_CFGR_SW_Pos                          (0)
#define  RCC_CFGR_SW_Msk                          (0x03U << RCC_CFGR_SW_Pos)         /*!<*/
#define  RCC_CFGR_SWS_Pos                         (2)
#define  RCC_CFGR_SWS_Msk                         (0x03U << RCC_CFGR_SWS_Pos)        /*!<*/
#define  RCC_CFGR_HPRE_Pos                        (4)
#define  RCC_CFGR_HPRE_Msk                        (0x0FU << RCC_CFGR_HPRE_Pos)       /*!<*/
#define  RCC_CFGR_PPRE1_Pos                       (8)
#define  RCC_CFGR_PPRE1_Msk                       (0x07U << RCC_CFGR_PPRE1_Pos)      /*!<*/
#define  RCC_CFGR_PPRE2_Pos                       (11)
#define  RCC_CFGR_PPRE2_Msk                       (0x07U << RCC_CFGR_PPRE2_Pos)      /*!<*/
#define  RCC_CFGR_ADC1CLKSEL_Pos                  (16)
#define  RCC_CFGR_ADC1CLKSEL_Msk                  (0x01U << RCC_CFGR_ADC1CLKSEL_Pos) /*!<*/
#define  RCC_CFGR_ADC2CLKSEL_Pos                  (17)
#define  RCC_CFGR_ADC2CLKSEL_Msk                  (0x01U << RCC_CFGR_ADC2CLKSEL_Pos) /*!<*/
#define  RCC_CFGR_USBCLKSEL_Pos                   (19)
#define  RCC_CFGR_USBCLKSEL_Msk                   (0x01U << RCC_CFGR_USBCLKSEL_Pos)  /*!<*/
#define  RCC_CFGR_USBPRE_Pos                      (22)
#define  RCC_CFGR_USBPRE_Msk                      (0x03U << RCC_CFGR_USBPRE_Pos)     /*!<*/
#define  RCC_CFGR_MCO_Pos                         (24)
#define  RCC_CFGR_MCO_Msk                         (0x0FU << RCC_CFGR_MCO_Pos)        /*!<*/

/**
  * @brief RCC_CIR Register Bit Definition
  */
#define  RCC_CIR_LSIRDYF_Pos                      (0)
#define  RCC_CIR_LSIRDYF_Msk                      (0x01U << RCC_CIR_LSIRDYF_Pos)   /*!<*/
#define  RCC_CIR_LSERDYF_Pos                      (1)
#define  RCC_CIR_LSERDYF_Msk                      (0x01U << RCC_CIR_LSERDYF_Pos)   /*!<*/
#define  RCC_CIR_HSIRDYF_Pos                      (2)
#define  RCC_CIR_HSIRDYF_Msk                      (0x01U << RCC_CIR_HSIRDYF_Pos)   /*!<*/
#define  RCC_CIR_HSERDYF_Pos                      (3)
#define  RCC_CIR_HSERDYF_Msk                      (0x01U << RCC_CIR_HSERDYF_Pos)   /*!<*/
#define  RCC_CIR_PLL1RDYF_Pos                     (4)
#define  RCC_CIR_PLL1RDYF_Msk                     (0x01U << RCC_CIR_PLL1RDYF_Pos)  /*!<*/
#define  RCC_CIR_PLL2RDYF_Pos                     (5)
#define  RCC_CIR_PLL2RDYF_Msk                     (0x01U << RCC_CIR_PLL2RDYF_Pos)  /*!<*/
#define  RCC_CIR_CSSF_Pos                         (7)
#define  RCC_CIR_CSSF_Msk                         (0x01U << RCC_CIR_CSSF_Pos)      /*!<*/
#define  RCC_CIR_LSIRDYIE_Pos                     (8)
#define  RCC_CIR_LSIRDYIE_Msk                     (0x01U << RCC_CIR_LSIRDYIE_Pos)  /*!<*/
#define  RCC_CIR_LSERDYIE_Pos                     (9)
#define  RCC_CIR_LSERDYIE_Msk                     (0x01U << RCC_CIR_LSERDYIE_Pos)  /*!<*/
#define  RCC_CIR_HSIRDYIE_Pos                     (10)
#define  RCC_CIR_HSIRDYIE_Msk                     (0x01U << RCC_CIR_HSIRDYIE_Pos)  /*!<*/
#define  RCC_CIR_HSERDYIE_Pos                     (11)
#define  RCC_CIR_HSERDYIE_Msk                     (0x01U << RCC_CIR_HSERDYIE_Pos)  /*!<*/
#define  RCC_CIR_PLL1RDYIE_Pos                    (12)
#define  RCC_CIR_PLL1RDYIE_Msk                    (0x01U << RCC_CIR_PLL1RDYIE_Pos) /*!<*/
#define  RCC_CIR_PLL2RDYIE_Pos                    (13)
#define  RCC_CIR_PLL2RDYIE_Msk                    (0x01U << RCC_CIR_PLL2RDYIE_Pos) /*!<*/
#define  RCC_CIR_LSIRDYC_Pos                      (16)
#define  RCC_CIR_LSIRDYC_Msk                      (0x01U << RCC_CIR_LSIRDYC_Pos)   /*!<*/
#define  RCC_CIR_LSERDYC_Pos                      (17)
#define  RCC_CIR_LSERDYC_Msk                      (0x01U << RCC_CIR_LSERDYC_Pos)   /*!<*/
#define  RCC_CIR_HSIRDYC_Pos                      (18)
#define  RCC_CIR_HSIRDYC_Msk                      (0x01U << RCC_CIR_HSIRDYC_Pos)   /*!<*/
#define  RCC_CIR_HSERDYC_Pos                      (19)
#define  RCC_CIR_HSERDYC_Msk                      (0x01U << RCC_CIR_HSERDYC_Pos)   /*!<*/
#define  RCC_CIR_PLL1RDYC_Pos                     (20)
#define  RCC_CIR_PLL1RDYC_Msk                     (0x01U << RCC_CIR_PLL1RDYC_Pos)  /*!<*/
#define  RCC_CIR_PLL2RDYC_Pos                     (21)
#define  RCC_CIR_PLL2RDYC_Msk                     (0x01U << RCC_CIR_PLL2RDYC_Pos)  /*!<*/
#define  RCC_CIR_CSSC_Pos                         (23)
#define  RCC_CIR_CSSC_Msk                         (0x01U << RCC_CIR_CSSC_Pos)      /*!<*/

/**
  * @brief RCC_AHBRSTR Register Bit Definition
  */
#define  RCC_AHBRSTR_GPIOA_Pos                    (0)
#define  RCC_AHBRSTR_GPIOA_Msk                    (0x01U << RCC_AHBRSTR_GPIOA_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOB_Pos                    (1)
#define  RCC_AHBRSTR_GPIOB_Msk                    (0x01U << RCC_AHBRSTR_GPIOB_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOC_Pos                    (2)
#define  RCC_AHBRSTR_GPIOC_Msk                    (0x01U << RCC_AHBRSTR_GPIOC_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOD_Pos                    (3)
#define  RCC_AHBRSTR_GPIOD_Msk                    (0x01U << RCC_AHBRSTR_GPIOD_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOE_Pos                    (4)
#define  RCC_AHBRSTR_GPIOE_Msk                    (0x01U << RCC_AHBRSTR_GPIOE_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOF_Pos                    (5)
#define  RCC_AHBRSTR_GPIOF_Msk                    (0x01U << RCC_AHBRSTR_GPIOF_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOG_Pos                    (6)
#define  RCC_AHBRSTR_GPIOG_Msk                    (0x01U << RCC_AHBRSTR_GPIOG_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOH_Pos                    (7)
#define  RCC_AHBRSTR_GPIOH_Msk                    (0x01U << RCC_AHBRSTR_GPIOH_Pos)  /*!<*/
#define  RCC_AHBRSTR_GPIOI_Pos                    (8)
#define  RCC_AHBRSTR_GPIOI_Msk                    (0x01U << RCC_AHBRSTR_GPIOI_Pos)  /*!<*/
#define  RCC_AHBRSTR_CRC_Pos                      (12)
#define  RCC_AHBRSTR_CRC_Msk                      (0x01U << RCC_AHBRSTR_CRC_Pos)    /*!<*/
#define  RCC_AHBRSTR_CORDIC_Pos                   (15)
#define  RCC_AHBRSTR_CORDIC_Msk                   (0x01U << RCC_AHBRSTR_CORDIC_Pos) /*!<*/
#define  RCC_AHBRSTR_ENET_Pos                     (19)
#define  RCC_AHBRSTR_ENET_Msk                     (0x01U << RCC_AHBRSTR_ENET_Pos)   /*!<*/
#define  RCC_AHBRSTR_DMA1_Pos                     (21)
#define  RCC_AHBRSTR_DMA1_Msk                     (0x01U << RCC_AHBRSTR_DMA1_Pos)   /*!<*/
#define  RCC_AHBRSTR_DMA2_Pos                     (22)
#define  RCC_AHBRSTR_DMA2_Msk                     (0x01U << RCC_AHBRSTR_DMA2_Pos)   /*!<*/
#define  RCC_AHBRSTR_USB_FS_Pos                   (24)
#define  RCC_AHBRSTR_USB_FS_Msk                   (0x01U << RCC_AHBRSTR_USB_FS_Pos) /*!<*/
#define  RCC_AHBRSTR_FSMC_Pos                     (28)
#define  RCC_AHBRSTR_FSMC_Msk                     (0x01U << RCC_AHBRSTR_FSMC_Pos)   /*!<*/
#define  RCC_AHBRSTR_QSPI_Pos                     (30)
#define  RCC_AHBRSTR_QSPI_Msk                     (0x01U << RCC_AHBRSTR_QSPI_Pos)   /*!<*/

/**
  * @brief RCC_APB2RSTR Register Bit Definition
  */
#define  RCC_APB2RSTR_TIM1_Pos                    (0)
#define  RCC_APB2RSTR_TIM1_Msk                    (0x01U << RCC_APB2RSTR_TIM1_Pos)     /*!<*/
#define  RCC_APB2RSTR_TIM8_Pos                    (1)
#define  RCC_APB2RSTR_TIM8_Msk                    (0x01U << RCC_APB2RSTR_TIM8_Pos)     /*!<*/
#define  RCC_APB2RSTR_UART1_Pos                   (4)
#define  RCC_APB2RSTR_UART1_Msk                   (0x01U << RCC_APB2RSTR_UART1_Pos)    /*!<*/
#define  RCC_APB2RSTR_UART6_Pos                   (5)
#define  RCC_APB2RSTR_UART6_Msk                   (0x01U << RCC_APB2RSTR_UART6_Pos)    /*!<*/
#define  RCC_APB2RSTR_ADC1_Pos                    (8)
#define  RCC_APB2RSTR_ADC1_Msk                    (0x01U << RCC_APB2RSTR_ADC1_Pos)     /*!<*/
#define  RCC_APB2RSTR_ADC2_Pos                    (9)
#define  RCC_APB2RSTR_ADC2_Msk                    (0x01U << RCC_APB2RSTR_ADC2_Pos)     /*!<*/
#define  RCC_APB2RSTR_SPI1_Pos                    (12)
#define  RCC_APB2RSTR_SPI1_Msk                    (0x01U << RCC_APB2RSTR_SPI1_Pos)     /*!<*/
#define  RCC_APB2RSTR_SYSCFG_Pos                  (14)
#define  RCC_APB2RSTR_SYSCFG_Msk                  (0x01U << RCC_APB2RSTR_SYSCFG_Pos)   /*!<*/
#define  RCC_APB2RSTR_COMP_Pos                    (15)
#define  RCC_APB2RSTR_COMP_Msk                    (0x01U << RCC_APB2RSTR_COMP_Pos)     /*!<*/
#define  RCC_APB2RSTR_FLEXCAN2_Pos                (24)
#define  RCC_APB2RSTR_FLEXCAN2_Msk                (0x01U << RCC_APB2RSTR_FLEXCAN2_Pos) /*!<*/
#define  RCC_APB2RSTR_MDS_Pos                     (28)
#define  RCC_APB2RSTR_MDS_Msk                     (0x01U << RCC_APB2RSTR_MDS_Pos)      /*!<*/
#define  RCC_APB2RSTR_LPTIM_Pos                   (30)
#define  RCC_APB2RSTR_LPTIM_Msk                   (0x01U << RCC_APB2RSTR_LPTIM_Pos)    /*!<*/
#define  RCC_APB2RSTR_LPUART_Pos                  (31)
#define  RCC_APB2RSTR_LPUART_Msk                  (0x01U << RCC_APB2RSTR_LPUART_Pos)   /*!<*/

/**
  * @brief RCC_APB1RSTR Register Bit Definition
  */
#define  RCC_APB1RSTR_TIM2_Pos                    (0)
#define  RCC_APB1RSTR_TIM2_Msk                    (0x01U << RCC_APB1RSTR_TIM2_Pos)     /*!<*/
#define  RCC_APB1RSTR_TIM3_Pos                    (1)
#define  RCC_APB1RSTR_TIM3_Msk                    (0x01U << RCC_APB1RSTR_TIM3_Pos)     /*!<*/
#define  RCC_APB1RSTR_TIM4_Pos                    (2)
#define  RCC_APB1RSTR_TIM4_Msk                    (0x01U << RCC_APB1RSTR_TIM4_Pos)     /*!<*/
#define  RCC_APB1RSTR_TIM5_Pos                    (3)
#define  RCC_APB1RSTR_TIM5_Msk                    (0x01U << RCC_APB1RSTR_TIM5_Pos)     /*!<*/
#define  RCC_APB1RSTR_TIM6_Pos                    (4)
#define  RCC_APB1RSTR_TIM6_Msk                    (0x01U << RCC_APB1RSTR_TIM6_Pos)     /*!<*/
#define  RCC_APB1RSTR_TIM7_Pos                    (5)
#define  RCC_APB1RSTR_TIM7_Msk                    (0x01U << RCC_APB1RSTR_TIM7_Pos)     /*!<*/
#define  RCC_APB1RSTR_WWDG_Pos                    (11)
#define  RCC_APB1RSTR_WWDG_Msk                    (0x01U << RCC_APB1RSTR_WWDG_Pos)     /*!<*/
#define  RCC_APB1RSTR_SPI2_Pos                    (14)
#define  RCC_APB1RSTR_SPI2_Msk                    (0x01U << RCC_APB1RSTR_SPI2_Pos)     /*!<*/
#define  RCC_APB1RSTR_SPI3_Pos                    (15)
#define  RCC_APB1RSTR_SPI3_Msk                    (0x01U << RCC_APB1RSTR_SPI3_Pos)     /*!<*/
#define  RCC_APB1RSTR_UART2_Pos                   (17)
#define  RCC_APB1RSTR_UART2_Msk                   (0x01U << RCC_APB1RSTR_UART2_Pos)    /*!<*/
#define  RCC_APB1RSTR_UART3_Pos                   (18)
#define  RCC_APB1RSTR_UART3_Msk                   (0x01U << RCC_APB1RSTR_UART3_Pos)    /*!<*/
#define  RCC_APB1RSTR_UART4_Pos                   (19)
#define  RCC_APB1RSTR_UART4_Msk                   (0x01U << RCC_APB1RSTR_UART4_Pos)    /*!<*/
#define  RCC_APB1RSTR_UART5_Pos                   (20)
#define  RCC_APB1RSTR_UART5_Msk                   (0x01U << RCC_APB1RSTR_UART5_Pos)    /*!<*/
#define  RCC_APB1RSTR_I2C1_Pos                    (21)
#define  RCC_APB1RSTR_I2C1_Msk                    (0x01U << RCC_APB1RSTR_I2C1_Pos)     /*!<*/
#define  RCC_APB1RSTR_I2C2_Pos                    (22)
#define  RCC_APB1RSTR_I2C2_Msk                    (0x01U << RCC_APB1RSTR_I2C2_Pos)     /*!<*/
#define  RCC_APB1RSTR_CRS_Pos                     (24)
#define  RCC_APB1RSTR_CRS_Msk                     (0x01U << RCC_APB1RSTR_CRS_Pos)      /*!<*/
#define  RCC_APB1RSTR_FLEXCAN1_Pos                (25)
#define  RCC_APB1RSTR_FLEXCAN1_Msk                (0x01U << RCC_APB1RSTR_FLEXCAN1_Pos) /*!<*/
#define  RCC_APB1RSTR_DBG_Pos                     (26)
#define  RCC_APB1RSTR_DBG_Msk                     (0x01U << RCC_APB1RSTR_DBG_Pos)      /*!<*/
#define  RCC_APB1RSTR_BKP_Pos                     (27)
#define  RCC_APB1RSTR_BKP_Msk                     (0x01U << RCC_APB1RSTR_BKP_Pos)      /*!<*/
#define  RCC_APB1RSTR_PWR_Pos                     (28)
#define  RCC_APB1RSTR_PWR_Msk                     (0x01U << RCC_APB1RSTR_PWR_Pos)      /*!<*/
#define  RCC_APB1RSTR_DAC_Pos                     (29)
#define  RCC_APB1RSTR_DAC_Msk                     (0x01U << RCC_APB1RSTR_DAC_Pos)      /*!<*/
#define  RCC_APB1RSTR_UART7_Pos                   (30)
#define  RCC_APB1RSTR_UART7_Msk                   (0x01U << RCC_APB1RSTR_UART7_Pos)    /*!<*/

/**
  * @brief RCC_AHBENR Register Bit Definition
  */
#define  RCC_AHBENR_GPIOA_Pos                     (0)
#define  RCC_AHBENR_GPIOA_Msk                     (0x01U << RCC_AHBENR_GPIOA_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOB_Pos                     (1)
#define  RCC_AHBENR_GPIOB_Msk                     (0x01U << RCC_AHBENR_GPIOB_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOC_Pos                     (2)
#define  RCC_AHBENR_GPIOC_Msk                     (0x01U << RCC_AHBENR_GPIOC_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOD_Pos                     (3)
#define  RCC_AHBENR_GPIOD_Msk                     (0x01U << RCC_AHBENR_GPIOD_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOE_Pos                     (4)
#define  RCC_AHBENR_GPIOE_Msk                     (0x01U << RCC_AHBENR_GPIOE_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOF_Pos                     (5)
#define  RCC_AHBENR_GPIOF_Msk                     (0x01U << RCC_AHBENR_GPIOF_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOG_Pos                     (6)
#define  RCC_AHBENR_GPIOG_Msk                     (0x01U << RCC_AHBENR_GPIOG_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOH_Pos                     (7)
#define  RCC_AHBENR_GPIOH_Msk                     (0x01U << RCC_AHBENR_GPIOH_Pos)  /*!<*/
#define  RCC_AHBENR_GPIOI_Pos                     (8)
#define  RCC_AHBENR_GPIOI_Msk                     (0x01U << RCC_AHBENR_GPIOI_Pos)  /*!<*/
#define  RCC_AHBENR_CRC_Pos                       (12)
#define  RCC_AHBENR_CRC_Msk                       (0x01U << RCC_AHBENR_CRC_Pos)    /*!<*/
#define  RCC_AHBENR_FLASH_Pos                     (13)
#define  RCC_AHBENR_FLASH_Msk                     (0x01U << RCC_AHBENR_FLASH_Pos)  /*!<*/
#define  RCC_AHBENR_SRAM_Pos                      (14)
#define  RCC_AHBENR_SRAM_Msk                      (0x01U << RCC_AHBENR_SRAM_Pos)   /*!<*/
#define  RCC_AHBENR_CORDIC_Pos                    (15)
#define  RCC_AHBENR_CORDIC_Msk                    (0x01U << RCC_AHBENR_CORDIC_Pos) /*!<*/
#define  RCC_AHBENR_ITCM_Pos                      (16)
#define  RCC_AHBENR_ITCM_Msk                      (0x01U << RCC_AHBENR_ITCM_Pos)   /*!<*/
#define  RCC_AHBENR_DTCM_Pos                      (17)
#define  RCC_AHBENR_DTCM_Msk                      (0x01U << RCC_AHBENR_DTCM_Pos)   /*!<*/
#define  RCC_AHBENR_ENET_Pos                      (19)
#define  RCC_AHBENR_ENET_Msk                      (0x01U << RCC_AHBENR_ENET_Pos)   /*!<*/
#define  RCC_AHBENR_DMA1_Pos                      (21)
#define  RCC_AHBENR_DMA1_Msk                      (0x01U << RCC_AHBENR_DMA1_Pos)   /*!<*/
#define  RCC_AHBENR_DMA2_Pos                      (22)
#define  RCC_AHBENR_DMA2_Msk                      (0x01U << RCC_AHBENR_DMA2_Pos)   /*!<*/
#define  RCC_AHBENR_USB_FS_Pos                    (24)
#define  RCC_AHBENR_USB_FS_Msk                    (0x01U << RCC_AHBENR_USB_FS_Pos) /*!<*/
#define  RCC_AHBENR_FSMC_Pos                      (28)
#define  RCC_AHBENR_FSMC_Msk                      (0x01U << RCC_AHBENR_FSMC_Pos)   /*!<*/
#define  RCC_AHBENR_QSPI_Pos                      (30)
#define  RCC_AHBENR_QSPI_Msk                      (0x01U << RCC_AHBENR_QSPI_Pos)   /*!<*/

/**
  * @brief RCC_APB2ENR Register Bit Definition
  */
#define  RCC_APB2ENR_TIM1_Pos                     (0)
#define  RCC_APB2ENR_TIM1_Msk                     (0x01U << RCC_APB2ENR_TIM1_Pos)     /*!<*/
#define  RCC_APB2ENR_TIM8_Pos                     (1)
#define  RCC_APB2ENR_TIM8_Msk                     (0x01U << RCC_APB2ENR_TIM8_Pos)     /*!<*/
#define  RCC_APB2ENR_UART1_Pos                    (4)
#define  RCC_APB2ENR_UART1_Msk                    (0x01U << RCC_APB2ENR_UART1_Pos)    /*!<*/
#define  RCC_APB2ENR_UART6_Pos                    (5)
#define  RCC_APB2ENR_UART6_Msk                    (0x01U << RCC_APB2ENR_UART6_Pos)    /*!<*/
#define  RCC_APB2ENR_ADC1_Pos                     (8)
#define  RCC_APB2ENR_ADC1_Msk                     (0x01U << RCC_APB2ENR_ADC1_Pos)     /*!<*/
#define  RCC_APB2ENR_ADC2_Pos                     (9)
#define  RCC_APB2ENR_ADC2_Msk                     (0x01U << RCC_APB2ENR_ADC2_Pos)     /*!<*/
#define  RCC_APB2ENR_SPI1_Pos                     (12)
#define  RCC_APB2ENR_SPI1_Msk                     (0x01U << RCC_APB2ENR_SPI1_Pos)     /*!<*/
#define  RCC_APB2ENR_SYSCFG_Pos                   (14)
#define  RCC_APB2ENR_SYSCFG_Msk                   (0x01U << RCC_APB2ENR_SYSCFG_Pos)   /*!<*/
#define  RCC_APB2ENR_COMP_Pos                     (15)
#define  RCC_APB2ENR_COMP_Msk                     (0x01U << RCC_APB2ENR_COMP_Pos)     /*!<*/
#define  RCC_APB2ENR_FLEXCAN2_Pos                 (24)
#define  RCC_APB2ENR_FLEXCAN2_Msk                 (0x01U << RCC_APB2ENR_FLEXCAN2_Pos) /*!<*/
#define  RCC_APB2ENR_MDS_Pos                      (28)
#define  RCC_APB2ENR_MDS_Msk                      (0x01U << RCC_APB2ENR_MDS_Pos)      /*!<*/
#define  RCC_APB2ENR_LPTIM_Pos                    (30)
#define  RCC_APB2ENR_LPTIM_Msk                    (0x01U << RCC_APB2ENR_LPTIM_Pos)    /*!<*/
#define  RCC_APB2ENR_LPUART_Pos                   (31)
#define  RCC_APB2ENR_LPUART_Msk                   (0x01U << RCC_APB2ENR_LPUART_Pos)   /*!<*/

/**
  * @brief RCC_APB1ENR Register Bit Definition
  */
#define  RCC_APB1ENR_TIM2_Pos                     (0)
#define  RCC_APB1ENR_TIM2_Msk                     (0x01U << RCC_APB1ENR_TIM2_Pos)     /*!<*/
#define  RCC_APB1ENR_TIM3_Pos                     (1)
#define  RCC_APB1ENR_TIM3_Msk                     (0x01U << RCC_APB1ENR_TIM3_Pos)     /*!<*/
#define  RCC_APB1ENR_TIM4_Pos                     (2)
#define  RCC_APB1ENR_TIM4_Msk                     (0x01U << RCC_APB1ENR_TIM4_Pos)     /*!<*/
#define  RCC_APB1ENR_TIM5_Pos                     (3)
#define  RCC_APB1ENR_TIM5_Msk                     (0x01U << RCC_APB1ENR_TIM5_Pos)     /*!<*/
#define  RCC_APB1ENR_TIM6_Pos                     (4)
#define  RCC_APB1ENR_TIM6_Msk                     (0x01U << RCC_APB1ENR_TIM6_Pos)     /*!<*/
#define  RCC_APB1ENR_TIM7_Pos                     (5)
#define  RCC_APB1ENR_TIM7_Msk                     (0x01U << RCC_APB1ENR_TIM7_Pos)     /*!<*/
#define  RCC_APB1ENR_WWDG_Pos                     (11)
#define  RCC_APB1ENR_WWDG_Msk                     (0x01U << RCC_APB1ENR_WWDG_Pos)     /*!<*/
#define  RCC_APB1ENR_SPI2_Pos                     (14)
#define  RCC_APB1ENR_SPI2_Msk                     (0x01U << RCC_APB1ENR_SPI2_Pos)     /*!<*/
#define  RCC_APB1ENR_SPI3_Pos                     (15)
#define  RCC_APB1ENR_SPI3_Msk                     (0x01U << RCC_APB1ENR_SPI3_Pos)     /*!<*/
#define  RCC_APB1ENR_UART2_Pos                    (17)
#define  RCC_APB1ENR_UART2_Msk                    (0x01U << RCC_APB1ENR_UART2_Pos)    /*!<*/
#define  RCC_APB1ENR_UART3_Pos                    (18)
#define  RCC_APB1ENR_UART3_Msk                    (0x01U << RCC_APB1ENR_UART3_Pos)    /*!<*/
#define  RCC_APB1ENR_UART4_Pos                    (19)
#define  RCC_APB1ENR_UART4_Msk                    (0x01U << RCC_APB1ENR_UART4_Pos)    /*!<*/
#define  RCC_APB1ENR_UART5_Pos                    (20)
#define  RCC_APB1ENR_UART5_Msk                    (0x01U << RCC_APB1ENR_UART5_Pos)    /*!<*/
#define  RCC_APB1ENR_I2C1_Pos                     (21)
#define  RCC_APB1ENR_I2C1_Msk                     (0x01U << RCC_APB1ENR_I2C1_Pos)     /*!<*/
#define  RCC_APB1ENR_I2C2_Pos                     (22)
#define  RCC_APB1ENR_I2C2_Msk                     (0x01U << RCC_APB1ENR_I2C2_Pos)     /*!<*/
#define  RCC_APB1ENR_CRS_Pos                      (24)
#define  RCC_APB1ENR_CRS_Msk                      (0x01U << RCC_APB1ENR_CRS_Pos)      /*!<*/
#define  RCC_APB1ENR_FLEXCAN1_Pos                 (25)
#define  RCC_APB1ENR_FLEXCAN1_Msk                 (0x01U << RCC_APB1ENR_FLEXCAN1_Pos) /*!<*/
#define  RCC_APB1ENR_BKP_Pos                      (27)
#define  RCC_APB1ENR_BKP_Msk                      (0x01U << RCC_APB1ENR_BKP_Pos)      /*!<*/
#define  RCC_APB1ENR_PWRDBG_Pos                   (28)
#define  RCC_APB1ENR_PWRDBG_Msk                   (0x01U << RCC_APB1ENR_PWRDBG_Pos)   /*!<*/
#define  RCC_APB1ENR_DAC_Pos                      (29)
#define  RCC_APB1ENR_DAC_Msk                      (0x01U << RCC_APB1ENR_DAC_Pos)      /*!<*/
#define  RCC_APB1ENR_UART7_Pos                    (30)
#define  RCC_APB1ENR_UART7_Msk                    (0x01U << RCC_APB1ENR_UART7_Pos)    /*!<*/

/**
  * @brief RCC_BDCR Register Bit Definition
  */
#define  RCC_BDCR_LSEON_Pos                       (0)
#define  RCC_BDCR_LSEON_Msk                       (0x01U << RCC_BDCR_LSEON_Pos)  /*!<*/
#define  RCC_BDCR_LSERDY_Pos                      (1)
#define  RCC_BDCR_LSERDY_Msk                      (0x01U << RCC_BDCR_LSERDY_Pos) /*!<*/
#define  RCC_BDCR_LSEBYP_Pos                      (2)
#define  RCC_BDCR_LSEBYP_Msk                      (0x01U << RCC_BDCR_LSEBYP_Pos) /*!<*/
#define  RCC_BDCR_RTCSEL_Pos                      (8)
#define  RCC_BDCR_RTCSEL_Msk                      (0x03U << RCC_BDCR_RTCSEL_Pos) /*!<*/
#define  RCC_BDCR_RTCEN_Pos                       (15)
#define  RCC_BDCR_RTCEN_Msk                       (0x01U << RCC_BDCR_RTCEN_Pos)  /*!<*/
#define  RCC_BDCR_BDRST_Pos                       (16)
#define  RCC_BDCR_BDRST_Msk                       (0x01U << RCC_BDCR_BDRST_Pos)  /*!<*/
#define  RCC_BDCR_DBP_Pos                         (24)
#define  RCC_BDCR_DBP_Msk                         (0x01U << RCC_BDCR_DBP_Pos)    /*!<*/

/**
  * @brief RCC_CSR Register Bit Definition
  */
#define  RCC_CSR_LSION_Pos                        (0)
#define  RCC_CSR_LSION_Msk                        (0x01U << RCC_CSR_LSION_Pos)    /*!<*/
#define  RCC_CSR_LSIRDY_Pos                       (1)
#define  RCC_CSR_LSIRDY_Msk                       (0x01U << RCC_CSR_LSIRDY_Pos)   /*!<*/
#define  RCC_CSR_LSIOE_Pos                        (5)
#define  RCC_CSR_LSIOE_Msk                        (0x01U << RCC_CSR_LSIOE_Pos)    /*!<*/
#define  RCC_CSR_PVDRSTEN_Pos                     (6)
#define  RCC_CSR_PVDRSTEN_Msk                     (0x01U << RCC_CSR_PVDRSTEN_Pos) /*!<*/
#define  RCC_CSR_LOCKUPEN_Pos                     (7)
#define  RCC_CSR_LOCKUPEN_Msk                     (0x01U << RCC_CSR_LOCKUPEN_Pos) /*!<*/
#define  RCC_CSR_PVDRSTF_Pos                      (22)
#define  RCC_CSR_PVDRSTF_Msk                      (0x01U << RCC_CSR_PVDRSTF_Pos)  /*!<*/
#define  RCC_CSR_LOCKUPF_Pos                      (23)
#define  RCC_CSR_LOCKUPF_Msk                      (0x01U << RCC_CSR_LOCKUPF_Pos)  /*!<*/
#define  RCC_CSR_RMVF_Pos                         (24)
#define  RCC_CSR_RMVF_Msk                         (0x01U << RCC_CSR_RMVF_Pos)     /*!<*/
#define  RCC_CSR_PINRSTF_Pos                      (26)
#define  RCC_CSR_PINRSTF_Msk                      (0x01U << RCC_CSR_PINRSTF_Pos)  /*!<*/
#define  RCC_CSR_PORRSTF_Pos                      (27)
#define  RCC_CSR_PORRSTF_Msk                      (0x01U << RCC_CSR_PORRSTF_Pos)  /*!<*/
#define  RCC_CSR_SFTRSTF_Pos                      (28)
#define  RCC_CSR_SFTRSTF_Msk                      (0x01U << RCC_CSR_SFTRSTF_Pos)  /*!<*/
#define  RCC_CSR_IWDGRSTF_Pos                     (29)
#define  RCC_CSR_IWDGRSTF_Msk                     (0x01U << RCC_CSR_IWDGRSTF_Pos) /*!<*/
#define  RCC_CSR_WWDGRSTF_Pos                     (30)
#define  RCC_CSR_WWDGRSTF_Msk                     (0x01U << RCC_CSR_WWDGRSTF_Pos) /*!<*/
#define  RCC_CSR_LPWRRSTF_Pos                     (31)
#define  RCC_CSR_LPWRRSTF_Msk                     (0x01U << RCC_CSR_LPWRRSTF_Pos) /*!<*/

/**
  * @brief RCC_SYSCFG Register Bit Definition
  */
#define  RCC_SYSCFG_PROG_CHECK_EN_Pos             (0)
#define  RCC_SYSCFG_PROG_CHECK_EN_Msk             (0x01U << RCC_SYSCFG_PROG_CHECK_EN_Pos) /*!<*/
#define  RCC_SYSCFG_HSE_RFB_SEL_Pos               (8)
#define  RCC_SYSCFG_HSE_RFB_SEL_Msk               (0x03U << RCC_SYSCFG_HSE_RFB_SEL_Pos)   /*!<*/
#define  RCC_SYSCFG_HSELPFEN_Pos                  (14)
#define  RCC_SYSCFG_HSELPFEN_Msk                  (0x01U << RCC_SYSCFG_HSELPFEN_Pos)      /*!<*/

/**
  * @brief RCC_CFGR2 Register Bit Definition
  */
#define  RCC_CFGR2_TIMADV_CKSEL_Pos               (0)
#define  RCC_CFGR2_TIMADV_CKSEL_Msk               (0x01U << RCC_CFGR2_TIMADV_CKSEL_Pos)    /*!<*/
#define  RCC_CFGR2_TIMADV_PRE_Pos                 (1)
#define  RCC_CFGR2_TIMADV_PRE_Msk                 (0x07U << RCC_CFGR2_TIMADV_PRE_Pos)      /*!<*/
#define  RCC_CFGR2_APB1_CLK_HV_PRE_Pos            (16)
#define  RCC_CFGR2_APB1_CLK_HV_PRE_Msk            (0x0FU << RCC_CFGR2_APB1_CLK_HV_PRE_Pos) /*!<*/
#define  RCC_CFGR2_MCO_PRE_Pos                    (20)
#define  RCC_CFGR2_MCO_PRE_Msk                    (0x0FU << RCC_CFGR2_MCO_PRE_Pos)         /*!<*/
#define  RCC_CFGR2_LPUARTCLKSEL_Pos               (26)
#define  RCC_CFGR2_LPUARTCLKSEL_Msk               (0x03U << RCC_CFGR2_LPUARTCLKSEL_Pos)    /*!<*/
#define  RCC_CFGR2_LPTIMCLKSEL_Pos                (29)
#define  RCC_CFGR2_LPTIMCLKSEL_Msk                (0x03U << RCC_CFGR2_LPTIMCLKSEL_Pos)     /*!<*/

/**
  * @brief RCC_ICSCR Register Bit Definition
  */
#define  RCC_ICSCR_TRIM_CRS_SEL_Pos               (0)
#define  RCC_ICSCR_TRIM_CRS_SEL_Msk               (0x01U << RCC_ICSCR_TRIM_CRS_SEL_Pos) /*!<*/

/**
  * @brief RCC_PLL1CFGR Register Bit Definition
  */
#define  RCC_PLL1CFGR_PLL1SRC_Pos                 (0)
#define  RCC_PLL1CFGR_PLL1SRC_Msk                 (0x01U << RCC_PLL1CFGR_PLL1SRC_Pos)    /*!<*/
#define  RCC_PLL1CFGR_PLL1XTPRE_Pos               (1)
#define  RCC_PLL1CFGR_PLL1XTPRE_Msk               (0x01U << RCC_PLL1CFGR_PLL1XTPRE_Pos)  /*!<*/
#define  RCC_PLL1CFGR_PLL1_ICTRL_Pos              (2)
#define  RCC_PLL1CFGR_PLL1_ICTRL_Msk              (0x03U << RCC_PLL1CFGR_PLL1_ICTRL_Pos) /*!<*/
#define  RCC_PLL1CFGR_PLL1_LDS_Pos                (4)
#define  RCC_PLL1CFGR_PLL1_LDS_Msk                (0x07U << RCC_PLL1CFGR_PLL1_LDS_Pos)   /*!<*/
#define  RCC_PLL1CFGR_PLL1DIV_Pos                 (8)
#define  RCC_PLL1CFGR_PLL1DIV_Msk                 (0x07U << RCC_PLL1CFGR_PLL1DIV_Pos)    /*!<*/
#define  RCC_PLL1CFGR_PLL1MUL_Pos                 (16)
#define  RCC_PLL1CFGR_PLL1MUL_Msk                 (0x7FU << RCC_PLL1CFGR_PLL1MUL_Pos)    /*!<*/

/**
  * @brief RCC_PLL2CFGR Register Bit Definition
  */
#define  RCC_PLL2CFGR_PLL2SRC_Pos                 (0)
#define  RCC_PLL2CFGR_PLL2SRC_Msk                 (0x01U << RCC_PLL2CFGR_PLL2SRC_Pos)    /*!<*/
#define  RCC_PLL2CFGR_PLL2XTPRE_Pos               (1)
#define  RCC_PLL2CFGR_PLL2XTPRE_Msk               (0x01U << RCC_PLL2CFGR_PLL2XTPRE_Pos)  /*!<*/
#define  RCC_PLL2CFGR_PLL2_ICTRL_Pos              (2)
#define  RCC_PLL2CFGR_PLL2_ICTRL_Msk              (0x03U << RCC_PLL2CFGR_PLL2_ICTRL_Pos) /*!<*/
#define  RCC_PLL2CFGR_PLL2_LDS_Pos                (4)
#define  RCC_PLL2CFGR_PLL2_LDS_Msk                (0x07U << RCC_PLL2CFGR_PLL2_LDS_Pos)   /*!<*/
#define  RCC_PLL2CFGR_PLL2DIV_Pos                 (8)
#define  RCC_PLL2CFGR_PLL2DIV_Msk                 (0x07U << RCC_PLL2CFGR_PLL2DIV_Pos)    /*!<*/
#define  RCC_PLL2CFGR_PLL2MUL_Pos                 (16)
#define  RCC_PLL2CFGR_PLL2MUL_Msk                 (0xFFU << RCC_PLL2CFGR_PLL2MUL_Pos)    /*!<*/
#define  RCC_PLL2CFGR_PLL2PDIV_Pos                (24)
#define  RCC_PLL2CFGR_PLL2PDIV_Msk                (0x07U << RCC_PLL2CFGR_PLL2PDIV_Pos)   /*!<*/

/**
  * @brief RCC_ADC1CFGR Register Bit Definition
  */
#define  RCC_ADC1CFGR_PRE_Pos                     (0)
#define  RCC_ADC1CFGR_PRE_Msk                     (0x0FU << RCC_ADC1CFGR_PRE_Pos)      /*!<*/
#define  RCC_ADC1CFGR_PRECAL_Pos                  (8)
#define  RCC_ADC1CFGR_PRECAL_Msk                  (0x01FFU << RCC_ADC1CFGR_PRECAL_Pos) /*!<*/

/**
  * @brief RCC_ADC2CFGR Register Bit Definition
  */
#define  RCC_ADC2CFGR_PRE_Pos                     (0)
#define  RCC_ADC2CFGR_PRE_Msk                     (0x0FU << RCC_ADC2CFGR_PRE_Pos)      /*!<*/
#define  RCC_ADC2CFGR_PRECAL_Pos                  (8)
#define  RCC_ADC2CFGR_PRECAL_Msk                  (0x01FFU << RCC_ADC2CFGR_PRECAL_Pos) /*!<*/

/**
  * @brief RCC_DACCFGR Register Bit Definition
  */
#define  RCC_DACCFGR_PRE_Pos                      (0)
#define  RCC_DACCFGR_PRE_Msk                      (0x7FU << RCC_DACCFGR_PRE_Pos) /*!<*/

/**
  * @brief RCC_TPIUCFGR Register Bit Definition
  */
#define  RCC_TPIUCFGR_PRE_Pos                     (0)
#define  RCC_TPIUCFGR_PRE_Msk                     (0x03U << RCC_TPIUCFGR_PRE_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_rtc.h inlined. */
/***********************************************************************************************************************
    @file     reg_rtc.h
    @author   VV TEAM
    @brief    This flie contains all the RTC's register and its field definition.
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

#ifndef __REG_RTC_H
#define __REG_RTC_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief RTC Base Address Definition
  */
#define  RTC_BASE                                  0x40002800 /*!<Base Address: 0x40002800*/

/**
  * @brief RTC Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CRH;                 /*!<RTC RTC control register high                  offset: 0x00*/
    __IO uint32_t CRL;                 /*!<RTC RTC control register low                   offset: 0x04*/
    __IO uint32_t PRLH;                /*!<RTC RTC prescaler load register high           offset: 0x08*/
    __IO uint32_t PRLL;                /*!<RTC RTC prescaler load register low            offset: 0x0C*/
    __IO uint32_t DIVH;                /*!<RTC RTC prescaler divider register high        offset: 0x10*/
    __IO uint32_t DIVL;                /*!<RTC RTC prescaler divider register low         offset: 0x14*/
    __IO uint32_t CNTH;                /*!<RTC RTC counter register high                  offset: 0x18*/
    __IO uint32_t CNTL;                /*!<RTC RTC counter register low                   offset: 0x1C*/
    __IO uint32_t ALRH;                /*!<RTC RTC alarm register high                    offset: 0x20*/
    __IO uint32_t ALRL;                /*!<RTC RTC alarm register low                     offset: 0x24*/
    __IO uint32_t MSRH;                /*!<RTC RTC millisecond register high              offset: 0x28*/
    __IO uint32_t MSRL;                /*!<RTC RTC millisecond register low               offset: 0x2C*/
    __IO uint32_t RESERVED0x030[3];    /*!<                                               offset: 0x30~0x38*/
    __IO uint32_t LSE_CFG;             /*!<RTC RTC LSE configuration register             offset: 0x3C*/
} RTC_TypeDef;

/**
  * @brief RTC type pointer Definition
  */
#define RTC                                       ((RTC_TypeDef *)RTC_BASE)

/**
  * @brief RTC_CRH Register Bit Definition
  */
#define  RTC_CRH_SECIE_Pos                        (0)
#define  RTC_CRH_SECIE_Msk                        (0x01U << RTC_CRH_SECIE_Pos) /*!<*/
#define  RTC_CRH_ALRIE_Pos                        (1)
#define  RTC_CRH_ALRIE_Msk                        (0x01U << RTC_CRH_ALRIE_Pos) /*!<*/
#define  RTC_CRH_OWIE_Pos                         (2)
#define  RTC_CRH_OWIE_Msk                         (0x01U << RTC_CRH_OWIE_Pos)  /*!<*/

/**
  * @brief RTC_CRL Register Bit Definition
  */
#define  RTC_CRL_SECF_Pos                         (0)
#define  RTC_CRL_SECF_Msk                         (0x01U << RTC_CRL_SECF_Pos)  /*!<*/
#define  RTC_CRL_ALRF_Pos                         (1)
#define  RTC_CRL_ALRF_Msk                         (0x01U << RTC_CRL_ALRF_Pos)  /*!<*/
#define  RTC_CRL_OWF_Pos                          (2)
#define  RTC_CRL_OWF_Msk                          (0x01U << RTC_CRL_OWF_Pos)   /*!<*/
#define  RTC_CRL_RSF_Pos                          (3)
#define  RTC_CRL_RSF_Msk                          (0x01U << RTC_CRL_RSF_Pos)   /*!<*/
#define  RTC_CRL_CNF_Pos                          (4)
#define  RTC_CRL_CNF_Msk                          (0x01U << RTC_CRL_CNF_Pos)   /*!<*/
#define  RTC_CRL_RTOFF_Pos                        (5)
#define  RTC_CRL_RTOFF_Msk                        (0x01U << RTC_CRL_RTOFF_Pos) /*!<*/
#define  RTC_CRL_ALPEN_Pos                        (6)
#define  RTC_CRL_ALPEN_Msk                        (0x01U << RTC_CRL_ALPEN_Pos) /*!<*/

/**
  * @brief RTC_PRLH Register Bit Definition
  */
#define  RTC_PRLH_PRL_Pos                         (0)
#define  RTC_PRLH_PRL_Msk                         (0x0FU << RTC_PRLH_PRL_Pos) /*!<*/

/**
  * @brief RTC_PRLL Register Bit Definition
  */
#define  RTC_PRLL_PRL_Pos                         (0)
#define  RTC_PRLL_PRL_Msk                         (0xFFFFU << RTC_PRLL_PRL_Pos) /*!<*/

/**
  * @brief RTC_DIVH Register Bit Definition
  */
#define  RTC_DIVH_DIV_Pos                         (0)
#define  RTC_DIVH_DIV_Msk                         (0x0FU << RTC_DIVH_DIV_Pos) /*!<*/

/**
  * @brief RTC_DIVL Register Bit Definition
  */
#define  RTC_DIVL_DIV_Pos                         (0)
#define  RTC_DIVL_DIV_Msk                         (0xFFFFU << RTC_DIVL_DIV_Pos) /*!<*/

/**
  * @brief RTC_CNTH Register Bit Definition
  */
#define  RTC_CNTH_CNT_Pos                         (0)
#define  RTC_CNTH_CNT_Msk                         (0xFFFFU << RTC_CNTH_CNT_Pos) /*!<*/

/**
  * @brief RTC_CNTL Register Bit Definition
  */
#define  RTC_CNTL_CNT_Pos                         (0)
#define  RTC_CNTL_CNT_Msk                         (0xFFFFU << RTC_CNTL_CNT_Pos) /*!<*/

/**
  * @brief RTC_ALRH Register Bit Definition
  */
#define  RTC_ALRH_ALR_Pos                         (0)
#define  RTC_ALRH_ALR_Msk                         (0xFFFFU << RTC_ALRH_ALR_Pos) /*!<*/

/**
  * @brief RTC_ALRL Register Bit Definition
  */
#define  RTC_ALRL_ALR_Pos                         (0)
#define  RTC_ALRL_ALR_Msk                         (0xFFFFU << RTC_ALRL_ALR_Pos) /*!<*/

/**
  * @brief RTC_MSRH Register Bit Definition
  */
#define  RTC_MSRH_MSR_Pos                         (0)
#define  RTC_MSRH_MSR_Msk                         (0x0FU << RTC_MSRH_MSR_Pos) /*!<*/

/**
  * @brief RTC_MSRL Register Bit Definition
  */
#define  RTC_MSRL_MSR_Pos                         (0)
#define  RTC_MSRL_MSR_Msk                         (0xFFFFU << RTC_MSRL_MSR_Pos) /*!<*/

/**
  * @brief RTC_LSE_CFG Register Bit Definition
  */
#define  RTC_LSE_CFG_LSE_TC_Pos                   (0)
#define  RTC_LSE_CFG_LSE_TC_Msk                   (0x03U << RTC_LSE_CFG_LSE_TC_Pos)      /*!<*/
#define  RTC_LSE_CFG_LSE_OUTENH_Pos               (2)
#define  RTC_LSE_CFG_LSE_OUTENH_Msk               (0x01U << RTC_LSE_CFG_LSE_OUTENH_Pos)  /*!<*/
#define  RTC_LSE_CFG_LSE_DR_Pos                   (4)
#define  RTC_LSE_CFG_LSE_DR_Msk                   (0x03U << RTC_LSE_CFG_LSE_DR_Pos)      /*!<*/
#define  RTC_LSE_CFG_LSE_RFB_SEL_Pos              (6)
#define  RTC_LSE_CFG_LSE_RFB_SEL_Msk              (0x03U << RTC_LSE_CFG_LSE_RFB_SEL_Pos) /*!<*/
#define  RTC_LSE_CFG_LSE_IB_Pos                   (8)
#define  RTC_LSE_CFG_LSE_IB_Msk                   (0x03U << RTC_LSE_CFG_LSE_IB_Pos)      /*!<*/
#define  RTC_LSE_CFG_LSE_AAC_Pos                  (10)
#define  RTC_LSE_CFG_LSE_AAC_Msk                  (0x01U << RTC_LSE_CFG_LSE_AAC_Pos)     /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_spi.h inlined. */
/***********************************************************************************************************************
    @file     reg_spi.h
    @author   VV TEAM
    @brief    This flie contains all the SPI's register and its field definition.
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

#ifndef __REG_SPI_H
#define __REG_SPI_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief SPI Base Address Definition
  */
#define  SPI1_BASE                                 0x40013000 /*!<Base Address: 0x40013000*/
#define  SPI2_BASE                                 0x40003800 /*!<Base Address: 0x40003800*/
#define  SPI3_BASE                                 0x40003C00 /*!<Base Address: 0x40003C00*/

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
    @brief    This flie contains all the SYSCFG's register and its field definition.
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

#ifndef __REG_SYSCFG_H
#define __REG_SYSCFG_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief SYSCFG Base Address Definition
  */
#define  SYSCFG_BASE                               0x40010000 /*!<Base Address: 0x40010000*/

/**
  * @brief SYSCFG Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CFGR1;               /*!<SYSCFG SYSCFG configuration register 1         offset: 0x00*/
    __IO uint32_t RESERVED0x004[1];    /*!<                                               offset: 0x4*/
    __IO uint32_t EXTICR1;             /*!<SYSCFG SYSCFG external interrupt configuration register 1 offset: 0x08*/
    __IO uint32_t EXTICR2;             /*!<SYSCFG SYSCFG external interrupt configuration register 2 offset: 0x0C*/
    __IO uint32_t EXTICR3;             /*!<SYSCFG SYSCFG external interrupt configuration register 3 offset: 0x10*/
    __IO uint32_t EXTICR4;             /*!<SYSCFG SYSCFG external interrupt configuration register 4 offset: 0x14*/
    __IO uint32_t CFGR2;               /*!<SYSCFG SYSCFG configuration register 2         offset: 0x18*/
    __IO uint32_t PDETCSR;             /*!<SYSCFG SYSCFG power detection configuration status register offset: 0x1C*/
    __IO uint32_t VOSDLY;              /*!<SYSCFG SYSCFG voltage debugger output delay register offset: 0x20*/
    __IO uint32_t DMARMP;              /*!<SYSCFG SYSCFG DMA remap register               offset: 0x24*/
    __IO uint32_t BUS_PRI;             /*!<SYSCFG SYSCFG bus priority configuration register offset: 0x28*/
} SYSCFG_TypeDef;

/**
  * @brief SYSCFG type pointer Definition
  */
#define SYSCFG                                    ((SYSCFG_TypeDef *)SYSCFG_BASE)

/**
  * @brief SYSCFG_CFGR1 Register Bit Definition
  */
#define  SYSCFG_CFGR1_USB_FS_VBUS_OWDIS_Pos       (0)
#define  SYSCFG_CFGR1_USB_FS_VBUS_OWDIS_Msk       (0x01U << SYSCFG_CFGR1_USB_FS_VBUS_OWDIS_Pos) /*!<*/
#define  SYSCFG_CFGR1_USB_FS_IDOWDIS_Pos          (1)
#define  SYSCFG_CFGR1_USB_FS_IDOWDIS_Msk          (0x01U << SYSCFG_CFGR1_USB_FS_IDOWDIS_Pos)    /*!<*/
#define  SYSCFG_CFGR1_USB_FS_VBUS_OVR_Pos         (2)
#define  SYSCFG_CFGR1_USB_FS_VBUS_OVR_Msk         (0x01U << SYSCFG_CFGR1_USB_FS_VBUS_OVR_Pos)   /*!<*/
#define  SYSCFG_CFGR1_USB_FS_IDVOR_Pos            (3)
#define  SYSCFG_CFGR1_USB_FS_IDVOR_Msk            (0x01U << SYSCFG_CFGR1_USB_FS_IDVOR_Pos)      /*!<*/
#define  SYSCFG_CFGR1_CAN1_SPV_Pos                (16)
#define  SYSCFG_CFGR1_CAN1_SPV_Msk                (0x01U << SYSCFG_CFGR1_CAN1_SPV_Pos)          /*!<*/
#define  SYSCFG_CFGR1_CAN1_TEST_Pos               (17)
#define  SYSCFG_CFGR1_CAN1_TEST_Msk               (0x01U << SYSCFG_CFGR1_CAN1_TEST_Pos)         /*!<*/
#define  SYSCFG_CFGR1_CAN1_STOP_Pos               (18)
#define  SYSCFG_CFGR1_CAN1_STOP_Msk               (0x01U << SYSCFG_CFGR1_CAN1_STOP_Pos)         /*!<*/
#define  SYSCFG_CFGR1_CAN2_SPV_Pos                (19)
#define  SYSCFG_CFGR1_CAN2_SPV_Msk                (0x01U << SYSCFG_CFGR1_CAN2_SPV_Pos)          /*!<*/
#define  SYSCFG_CFGR1_CAN2_TEST_Pos               (20)
#define  SYSCFG_CFGR1_CAN2_TEST_Msk               (0x01U << SYSCFG_CFGR1_CAN2_TEST_Pos)         /*!<*/
#define  SYSCFG_CFGR1_CAN2_STOP_Pos               (21)
#define  SYSCFG_CFGR1_CAN2_STOP_Msk               (0x01U << SYSCFG_CFGR1_CAN2_STOP_Pos)         /*!<*/
#define  SYSCFG_CFGR1_FC_ODATAEN_Pos              (28)
#define  SYSCFG_CFGR1_FC_ODATAEN_Msk              (0x01U << SYSCFG_CFGR1_FC_ODATAEN_Pos)        /*!<*/
#define  SYSCFG_CFGR1_FC_MODESEL_Pos              (29)
#define  SYSCFG_CFGR1_FC_MODESEL_Msk              (0x03U << SYSCFG_CFGR1_FC_MODESEL_Pos)        /*!<*/

/**
  * @brief SYSCFG_EXTICR1 Register Bit Definition
  */
#define  SYSCFG_EXTICR1_EXTI0_Pos                 (0)
#define  SYSCFG_EXTICR1_EXTI0_Msk                 (0x0FU << SYSCFG_EXTICR1_EXTI0_Pos) /*!<*/
#define  SYSCFG_EXTICR1_EXTI1_Pos                 (4)
#define  SYSCFG_EXTICR1_EXTI1_Msk                 (0x0FU << SYSCFG_EXTICR1_EXTI1_Pos) /*!<*/
#define  SYSCFG_EXTICR1_EXTI2_Pos                 (8)
#define  SYSCFG_EXTICR1_EXTI2_Msk                 (0x0FU << SYSCFG_EXTICR1_EXTI2_Pos) /*!<*/
#define  SYSCFG_EXTICR1_EXTI3_Pos                 (12)
#define  SYSCFG_EXTICR1_EXTI3_Msk                 (0x0FU << SYSCFG_EXTICR1_EXTI3_Pos) /*!<*/

/**
  * @brief SYSCFG_EXTICR2 Register Bit Definition
  */
#define  SYSCFG_EXTICR2_EXTI4_Pos                 (0)
#define  SYSCFG_EXTICR2_EXTI4_Msk                 (0x0FU << SYSCFG_EXTICR2_EXTI4_Pos) /*!<*/
#define  SYSCFG_EXTICR2_EXTI5_Pos                 (4)
#define  SYSCFG_EXTICR2_EXTI5_Msk                 (0x0FU << SYSCFG_EXTICR2_EXTI5_Pos) /*!<*/
#define  SYSCFG_EXTICR2_EXTI6_Pos                 (8)
#define  SYSCFG_EXTICR2_EXTI6_Msk                 (0x0FU << SYSCFG_EXTICR2_EXTI6_Pos) /*!<*/
#define  SYSCFG_EXTICR2_EXTI7_Pos                 (12)
#define  SYSCFG_EXTICR2_EXTI7_Msk                 (0x0FU << SYSCFG_EXTICR2_EXTI7_Pos) /*!<*/

/**
  * @brief SYSCFG_EXTICR3 Register Bit Definition
  */
#define  SYSCFG_EXTICR3_EXTI8_Pos                 (0)
#define  SYSCFG_EXTICR3_EXTI8_Msk                 (0x0FU << SYSCFG_EXTICR3_EXTI8_Pos)  /*!<*/
#define  SYSCFG_EXTICR3_EXTI9_Pos                 (4)
#define  SYSCFG_EXTICR3_EXTI9_Msk                 (0x0FU << SYSCFG_EXTICR3_EXTI9_Pos)  /*!<*/
#define  SYSCFG_EXTICR3_EXTI10_Pos                (8)
#define  SYSCFG_EXTICR3_EXTI10_Msk                (0x0FU << SYSCFG_EXTICR3_EXTI10_Pos) /*!<*/
#define  SYSCFG_EXTICR3_EXTI11_Pos                (12)
#define  SYSCFG_EXTICR3_EXTI11_Msk                (0x0FU << SYSCFG_EXTICR3_EXTI11_Pos) /*!<*/

/**
  * @brief SYSCFG_EXTICR4 Register Bit Definition
  */
#define  SYSCFG_EXTICR4_EXTI12_Pos                (0)
#define  SYSCFG_EXTICR4_EXTI12_Msk                (0x0FU << SYSCFG_EXTICR4_EXTI12_Pos) /*!<*/
#define  SYSCFG_EXTICR4_EXTI13_Pos                (4)
#define  SYSCFG_EXTICR4_EXTI13_Msk                (0x0FU << SYSCFG_EXTICR4_EXTI13_Pos) /*!<*/
#define  SYSCFG_EXTICR4_EXTI14_Pos                (8)
#define  SYSCFG_EXTICR4_EXTI14_Msk                (0x0FU << SYSCFG_EXTICR4_EXTI14_Pos) /*!<*/
#define  SYSCFG_EXTICR4_EXTI15_Pos                (12)
#define  SYSCFG_EXTICR4_EXTI15_Msk                (0x0FU << SYSCFG_EXTICR4_EXTI15_Pos) /*!<*/

/**
  * @brief SYSCFG_CFGR2 Register Bit Definition
  */
#define  SYSCFG_CFGR2_I2C1_MODE_SEL_Pos           (16)
#define  SYSCFG_CFGR2_I2C1_MODE_SEL_Msk           (0x01U << SYSCFG_CFGR2_I2C1_MODE_SEL_Pos)     /*!<*/
#define  SYSCFG_CFGR2_I2C2_MODE_SEL_Pos           (17)
#define  SYSCFG_CFGR2_I2C2_MODE_SEL_Msk           (0x01U << SYSCFG_CFGR2_I2C2_MODE_SEL_Pos)     /*!<*/
#define  SYSCFG_CFGR2_ENET_MII_RMII_SEL_Pos       (20)
#define  SYSCFG_CFGR2_ENET_MII_RMII_SEL_Msk       (0x01U << SYSCFG_CFGR2_ENET_MII_RMII_SEL_Pos) /*!<*/
#define  SYSCFG_CFGR2_ENET_SPD_SEL_Pos            (21)
#define  SYSCFG_CFGR2_ENET_SPD_SEL_Msk            (0x01U << SYSCFG_CFGR2_ENET_SPD_SEL_Pos)      /*!<*/
#define  SYSCFG_CFGR2_QSPI_AUTOIDLE_EN_Pos        (25)
#define  SYSCFG_CFGR2_QSPI_AUTOIDLE_EN_Msk        (0x01U << SYSCFG_CFGR2_QSPI_AUTOIDLE_EN_Pos)  /*!<*/

/**
  * @brief SYSCFG_PDETCSR Register Bit Definition
  */
#define  SYSCFG_PDETCSR_PVDE_Pos                  (0)
#define  SYSCFG_PDETCSR_PVDE_Msk                  (0x01U << SYSCFG_PDETCSR_PVDE_Pos) /*!<*/
#define  SYSCFG_PDETCSR_PLS_Pos                   (1)
#define  SYSCFG_PDETCSR_PLS_Msk                   (0x0FU << SYSCFG_PDETCSR_PLS_Pos)  /*!<*/
#define  SYSCFG_PDETCSR_PVDO_Pos                  (5)
#define  SYSCFG_PDETCSR_PVDO_Msk                  (0x01U << SYSCFG_PDETCSR_PVDO_Pos) /*!<*/

/**
  * @brief SYSCFG_VOSDLY Register Bit Definition
  */
#define  SYSCFG_VOSDLY_VOSDLY_CNT_Pos             (0)
#define  SYSCFG_VOSDLY_VOSDLY_CNT_Msk             (0x03FFU << SYSCFG_VOSDLY_VOSDLY_CNT_Pos) /*!<*/

/**
  * @brief SYSCFG_DMARMP Register Bit Definition
  */
#define  SYSCFG_DMARMP_TIM1_TRIG_RMP_Pos          (0)
#define  SYSCFG_DMARMP_TIM1_TRIG_RMP_Msk          (0x01U << SYSCFG_DMARMP_TIM1_TRIG_RMP_Pos) /*!<*/
#define  SYSCFG_DMARMP_TIM1_COM_RMP_Pos           (1)
#define  SYSCFG_DMARMP_TIM1_COM_RMP_Msk           (0x01U << SYSCFG_DMARMP_TIM1_COM_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_TIM2_UP_RMP_Pos            (2)
#define  SYSCFG_DMARMP_TIM2_UP_RMP_Msk            (0x03U << SYSCFG_DMARMP_TIM2_UP_RMP_Pos)   /*!<*/
#define  SYSCFG_DMARMP_TIM2_CC3_RMP_Pos           (4)
#define  SYSCFG_DMARMP_TIM2_CC3_RMP_Msk           (0x01U << SYSCFG_DMARMP_TIM2_CC3_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_TIM2_CC4_RMP_Pos           (5)
#define  SYSCFG_DMARMP_TIM2_CC4_RMP_Msk           (0x01U << SYSCFG_DMARMP_TIM2_CC4_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_TIM5_UP_RMP_Pos            (8)
#define  SYSCFG_DMARMP_TIM5_UP_RMP_Msk            (0x01U << SYSCFG_DMARMP_TIM5_UP_RMP_Pos)   /*!<*/
#define  SYSCFG_DMARMP_TIM6_UP_RMP_Pos            (10)
#define  SYSCFG_DMARMP_TIM6_UP_RMP_Msk            (0x01U << SYSCFG_DMARMP_TIM6_UP_RMP_Pos)   /*!<*/
#define  SYSCFG_DMARMP_TIM7_UP_RMP_Pos            (12)
#define  SYSCFG_DMARMP_TIM7_UP_RMP_Msk            (0x01U << SYSCFG_DMARMP_TIM7_UP_RMP_Pos)   /*!<*/
#define  SYSCFG_DMARMP_TIM8_TRIG_RMP_Pos          (13)
#define  SYSCFG_DMARMP_TIM8_TRIG_RMP_Msk          (0x01U << SYSCFG_DMARMP_TIM8_TRIG_RMP_Pos) /*!<*/
#define  SYSCFG_DMARMP_TIM8_UP_RMP_Pos            (14)
#define  SYSCFG_DMARMP_TIM8_UP_RMP_Msk            (0x01U << SYSCFG_DMARMP_TIM8_UP_RMP_Pos)   /*!<*/
#define  SYSCFG_DMARMP_TIM8_COM_RMP_Pos           (15)
#define  SYSCFG_DMARMP_TIM8_COM_RMP_Msk           (0x01U << SYSCFG_DMARMP_TIM8_COM_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_UART4_RX_RMP_Pos           (16)
#define  SYSCFG_DMARMP_UART4_RX_RMP_Msk           (0x01U << SYSCFG_DMARMP_UART4_RX_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_UART4_TX_RMP_Pos           (17)
#define  SYSCFG_DMARMP_UART4_TX_RMP_Msk           (0x01U << SYSCFG_DMARMP_UART4_TX_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_UART6_RX_RMP_Pos           (20)
#define  SYSCFG_DMARMP_UART6_RX_RMP_Msk           (0x01U << SYSCFG_DMARMP_UART6_RX_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_UART6_TX_RMP_Pos           (21)
#define  SYSCFG_DMARMP_UART6_TX_RMP_Msk           (0x01U << SYSCFG_DMARMP_UART6_TX_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_UART7_RX_TMP_Pos           (22)
#define  SYSCFG_DMARMP_UART7_RX_TMP_Msk           (0x01U << SYSCFG_DMARMP_UART7_RX_TMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_UART7_TX_RMP_Pos           (23)
#define  SYSCFG_DMARMP_UART7_TX_RMP_Msk           (0x01U << SYSCFG_DMARMP_UART7_TX_RMP_Pos)  /*!<*/
#define  SYSCFG_DMARMP_DAC_CH1_RMP_Pos            (28)
#define  SYSCFG_DMARMP_DAC_CH1_RMP_Msk            (0x01U << SYSCFG_DMARMP_DAC_CH1_RMP_Pos)   /*!<*/
#define  SYSCFG_DMARMP_DAC_CH2_RMP_Pos            (29)
#define  SYSCFG_DMARMP_DAC_CH2_RMP_Msk            (0x01U << SYSCFG_DMARMP_DAC_CH2_RMP_Pos)   /*!<*/

/**
  * @brief SYSCFG_BUS_PRI Register Bit Definition
  */
#define  SYSCFG_BUS_PRI_PRI_M1_Pos                (0)
#define  SYSCFG_BUS_PRI_PRI_M1_Msk                (0x07U << SYSCFG_BUS_PRI_PRI_M1_Pos) /*!<*/
#define  SYSCFG_BUS_PRI_PRI_M2_Pos                (3)
#define  SYSCFG_BUS_PRI_PRI_M2_Msk                (0x07U << SYSCFG_BUS_PRI_PRI_M2_Pos) /*!<*/
#define  SYSCFG_BUS_PRI_PRI_M3_Pos                (6)
#define  SYSCFG_BUS_PRI_PRI_M3_Msk                (0x07U << SYSCFG_BUS_PRI_PRI_M3_Pos) /*!<*/
#define  SYSCFG_BUS_PRI_PRI_M4_Pos                (9)
#define  SYSCFG_BUS_PRI_PRI_M4_Msk                (0x07U << SYSCFG_BUS_PRI_PRI_M4_Pos) /*!<*/
#define  SYSCFG_BUS_PRI_PRI_M5_Pos                (12)
#define  SYSCFG_BUS_PRI_PRI_M5_Msk                (0x07U << SYSCFG_BUS_PRI_PRI_M5_Pos) /*!<*/
#define  SYSCFG_BUS_PRI_PRI_M6_Pos                (15)
#define  SYSCFG_BUS_PRI_PRI_M6_Msk                (0x07U << SYSCFG_BUS_PRI_PRI_M6_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_tim.h inlined. */
/***********************************************************************************************************************
    @file     reg_tim.h
    @author   VV TEAM
    @brief    This flie contains all the TIM's register and its field definition.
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

#ifndef __REG_TIM_H
#define __REG_TIM_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief TIM Base Address Definition
  */
#define  TIM1_BASE                                 0x40012C00 /*!<Base Address: 0x40012C00*/
#define  TIM8_BASE                                 0x40013400 /*!<Base Address: 0x40013400*/
#define  TIM2_BASE                                 0x40000000 /*!<Base Address: 0x40000000*/
#define  TIM5_BASE                                 0x40000C00 /*!<Base Address: 0x40000C00*/
#define  TIM3_BASE                                 0x40000400 /*!<Base Address: 0x40000400*/
#define  TIM4_BASE                                 0x40000800 /*!<Base Address: 0x40000800*/
#define  TIM6_BASE                                 0x40001000 /*!<Base Address: 0x40001000*/
#define  TIM7_BASE                                 0x40001400 /*!<Base Address: 0x40001400*/

/**
  * @brief TIM Register Structure Definition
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
#define TIM1                                      ((TIM_TypeDef *)TIM1_BASE)
#define TIM8                                      ((TIM_TypeDef *)TIM8_BASE)
#define TIM2                                      ((TIM_TypeDef *)TIM2_BASE)
#define TIM5                                      ((TIM_TypeDef *)TIM5_BASE)
#define TIM3                                      ((TIM_TypeDef *)TIM3_BASE)
#define TIM4                                      ((TIM_TypeDef *)TIM4_BASE)
#define TIM6                                      ((TIM_TypeDef *)TIM6_BASE)
#define TIM7                                      ((TIM_TypeDef *)TIM7_BASE)

/**
  * @brief TIM_CR1 Register Bit Definition
  */
#define  TIM_CR1_CEN_Pos                          (0)
#define  TIM_CR1_CEN_Msk                          (0x01U << TIM_CR1_CEN_Pos)  /*!<*/
#define  TIM_CR1_UDIS_Pos                         (1)
#define  TIM_CR1_UDIS_Msk                         (0x01U << TIM_CR1_UDIS_Pos) /*!<*/
#define  TIM_CR1_URS_Pos                          (2)
#define  TIM_CR1_URS_Msk                          (0x01U << TIM_CR1_URS_Pos)  /*!<*/
#define  TIM_CR1_OPM_Pos                          (3)
#define  TIM_CR1_OPM_Msk                          (0x01U << TIM_CR1_OPM_Pos)  /*!<*/
#define  TIM_CR1_DIR_Pos                          (4)
#define  TIM_CR1_DIR_Msk                          (0x01U << TIM_CR1_DIR_Pos)  /*!<*/
#define  TIM_CR1_CMS_Pos                          (5)
#define  TIM_CR1_CMS_Msk                          (0x03U << TIM_CR1_CMS_Pos)  /*!<*/
#define  TIM_CR1_APRE_Pos                         (7)
#define  TIM_CR1_APRE_Msk                         (0x01U << TIM_CR1_APRE_Pos) /*!<*/
#define  TIM_CR1_CKD_Pos                          (8)
#define  TIM_CR1_CKD_Msk                          (0x03U << TIM_CR1_CKD_Pos)  /*!<*/

/**
  * @brief TIM_CR2 Register Bit Definition
  */
#define  TIM_CR2_CCPC_Pos                         (0)
#define  TIM_CR2_CCPC_Msk                         (0x01U << TIM_CR2_CCPC_Pos)  /*!<*/
#define  TIM_CR2_CCUS_Pos                         (2)
#define  TIM_CR2_CCUS_Msk                         (0x01U << TIM_CR2_CCUS_Pos)  /*!<*/
#define  TIM_CR2_CCDS_Pos                         (3)
#define  TIM_CR2_CCDS_Msk                         (0x01U << TIM_CR2_CCDS_Pos)  /*!<*/
#define  TIM_CR2_MMS_Pos                          (4)
#define  TIM_CR2_MMS_Msk                          (0x07U << TIM_CR2_MMS_Pos)   /*!<*/
#define  TIM_CR2_TI1S_Pos                         (7)
#define  TIM_CR2_TI1S_Msk                         (0x01U << TIM_CR2_TI1S_Pos)  /*!<*/
#define  TIM_CR2_OIS1_Pos                         (8)
#define  TIM_CR2_OIS1_Msk                         (0x01U << TIM_CR2_OIS1_Pos)  /*!<*/
#define  TIM_CR2_OIS1N_Pos                        (9)
#define  TIM_CR2_OIS1N_Msk                        (0x01U << TIM_CR2_OIS1N_Pos) /*!<*/
#define  TIM_CR2_OIS2_Pos                         (10)
#define  TIM_CR2_OIS2_Msk                         (0x01U << TIM_CR2_OIS2_Pos)  /*!<*/
#define  TIM_CR2_OIS2N_Pos                        (11)
#define  TIM_CR2_OIS2N_Msk                        (0x01U << TIM_CR2_OIS2N_Pos) /*!<*/
#define  TIM_CR2_OIS3_Pos                         (12)
#define  TIM_CR2_OIS3_Msk                         (0x01U << TIM_CR2_OIS3_Pos)  /*!<*/
#define  TIM_CR2_OIS3N_Pos                        (13)
#define  TIM_CR2_OIS3N_Msk                        (0x01U << TIM_CR2_OIS3N_Pos) /*!<*/
#define  TIM_CR2_OIS4_Pos                         (14)
#define  TIM_CR2_OIS4_Msk                         (0x01U << TIM_CR2_OIS4_Pos)  /*!<*/
#define  TIM_CR2_OIS4N_Pos                        (15)
#define  TIM_CR2_OIS4N_Msk                        (0x01U << TIM_CR2_OIS4N_Pos) /*!<*/

/**
  * @brief TIM_SMCR Register Bit Definition
  */
#define  TIM_SMCR_SMS_Pos                         (0)
#define  TIM_SMCR_SMS_Msk                         (0x07U << TIM_SMCR_SMS_Pos)  /*!<*/
#define  TIM_SMCR_OCCS_Pos                        (3)
#define  TIM_SMCR_OCCS_Msk                        (0x01U << TIM_SMCR_OCCS_Pos) /*!<*/
#define  TIM_SMCR_TS_Pos                          (4)
#define  TIM_SMCR_TS_Msk                          (0x07U << TIM_SMCR_TS_Pos)   /*!<*/
#define  TIM_SMCR_MSM_Pos                         (7)
#define  TIM_SMCR_MSM_Msk                         (0x01U << TIM_SMCR_MSM_Pos)  /*!<*/
#define  TIM_SMCR_ETF_Pos                         (8)
#define  TIM_SMCR_ETF_Msk                         (0x0FU << TIM_SMCR_ETF_Pos)  /*!<*/
#define  TIM_SMCR_ETPS_Pos                        (12)
#define  TIM_SMCR_ETPS_Msk                        (0x03U << TIM_SMCR_ETPS_Pos) /*!<*/
#define  TIM_SMCR_ECE_Pos                         (14)
#define  TIM_SMCR_ECE_Msk                         (0x01U << TIM_SMCR_ECE_Pos)  /*!<*/
#define  TIM_SMCR_ETP_Pos                         (15)
#define  TIM_SMCR_ETP_Msk                         (0x01U << TIM_SMCR_ETP_Pos)  /*!<*/

/**
  * @brief TIM_DIER Register Bit Definition
  */
#define  TIM_DIER_UIE_Pos                         (0)
#define  TIM_DIER_UIE_Msk                         (0x01U << TIM_DIER_UIE_Pos)   /*!<*/
#define  TIM_DIER_CC1IE_Pos                       (1)
#define  TIM_DIER_CC1IE_Msk                       (0x01U << TIM_DIER_CC1IE_Pos) /*!<*/
#define  TIM_DIER_CC2IE_Pos                       (2)
#define  TIM_DIER_CC2IE_Msk                       (0x01U << TIM_DIER_CC2IE_Pos) /*!<*/
#define  TIM_DIER_CC3IE_Pos                       (3)
#define  TIM_DIER_CC3IE_Msk                       (0x01U << TIM_DIER_CC3IE_Pos) /*!<*/
#define  TIM_DIER_CC4IE_Pos                       (4)
#define  TIM_DIER_CC4IE_Msk                       (0x01U << TIM_DIER_CC4IE_Pos) /*!<*/
#define  TIM_DIER_COMIE_Pos                       (5)
#define  TIM_DIER_COMIE_Msk                       (0x01U << TIM_DIER_COMIE_Pos) /*!<*/
#define  TIM_DIER_TIE_Pos                         (6)
#define  TIM_DIER_TIE_Msk                         (0x01U << TIM_DIER_TIE_Pos)   /*!<*/
#define  TIM_DIER_BIE_Pos                         (7)
#define  TIM_DIER_BIE_Msk                         (0x01U << TIM_DIER_BIE_Pos)   /*!<*/
#define  TIM_DIER_UDE_Pos                         (8)
#define  TIM_DIER_UDE_Msk                         (0x01U << TIM_DIER_UDE_Pos)   /*!<*/
#define  TIM_DIER_CC1DE_Pos                       (9)
#define  TIM_DIER_CC1DE_Msk                       (0x01U << TIM_DIER_CC1DE_Pos) /*!<*/
#define  TIM_DIER_CC2DE_Pos                       (10)
#define  TIM_DIER_CC2DE_Msk                       (0x01U << TIM_DIER_CC2DE_Pos) /*!<*/
#define  TIM_DIER_CC3DE_Pos                       (11)
#define  TIM_DIER_CC3DE_Msk                       (0x01U << TIM_DIER_CC3DE_Pos) /*!<*/
#define  TIM_DIER_CC4DE_Pos                       (12)
#define  TIM_DIER_CC4DE_Msk                       (0x01U << TIM_DIER_CC4DE_Pos) /*!<*/
#define  TIM_DIER_COMDE_Pos                       (13)
#define  TIM_DIER_COMDE_Msk                       (0x01U << TIM_DIER_COMDE_Pos) /*!<*/
#define  TIM_DIER_TDE_Pos                         (14)
#define  TIM_DIER_TDE_Msk                         (0x01U << TIM_DIER_TDE_Pos)   /*!<*/
#define  TIM_DIER_CC5IE_Pos                       (16)
#define  TIM_DIER_CC5IE_Msk                       (0x01U << TIM_DIER_CC5IE_Pos) /*!<*/
#define  TIM_DIER_CC5DE_Pos                       (17)
#define  TIM_DIER_CC5DE_Msk                       (0x01U << TIM_DIER_CC5DE_Pos) /*!<*/

/**
  * @brief TIM_SR Register Bit Definition
  */
#define  TIM_SR_UIF_Pos                           (0)
#define  TIM_SR_UIF_Msk                           (0x01U << TIM_SR_UIF_Pos)   /*!<*/
#define  TIM_SR_CC1IF_Pos                         (1)
#define  TIM_SR_CC1IF_Msk                         (0x01U << TIM_SR_CC1IF_Pos) /*!<*/
#define  TIM_SR_CC2IF_Pos                         (2)
#define  TIM_SR_CC2IF_Msk                         (0x01U << TIM_SR_CC2IF_Pos) /*!<*/
#define  TIM_SR_CC3IF_Pos                         (3)
#define  TIM_SR_CC3IF_Msk                         (0x01U << TIM_SR_CC3IF_Pos) /*!<*/
#define  TIM_SR_CC4IF_Pos                         (4)
#define  TIM_SR_CC4IF_Msk                         (0x01U << TIM_SR_CC4IF_Pos) /*!<*/
#define  TIM_SR_COMIF_Pos                         (5)
#define  TIM_SR_COMIF_Msk                         (0x01U << TIM_SR_COMIF_Pos) /*!<*/
#define  TIM_SR_TIF_Pos                           (6)
#define  TIM_SR_TIF_Msk                           (0x01U << TIM_SR_TIF_Pos)   /*!<*/
#define  TIM_SR_BIF_Pos                           (7)
#define  TIM_SR_BIF_Msk                           (0x01U << TIM_SR_BIF_Pos)   /*!<*/
#define  TIM_SR_CC1OF_Pos                         (9)
#define  TIM_SR_CC1OF_Msk                         (0x01U << TIM_SR_CC1OF_Pos) /*!<*/
#define  TIM_SR_CC2OF_Pos                         (10)
#define  TIM_SR_CC2OF_Msk                         (0x01U << TIM_SR_CC2OF_Pos) /*!<*/
#define  TIM_SR_CC3OF_Pos                         (11)
#define  TIM_SR_CC3OF_Msk                         (0x01U << TIM_SR_CC3OF_Pos) /*!<*/
#define  TIM_SR_CC4OF_Pos                         (12)
#define  TIM_SR_CC4OF_Msk                         (0x01U << TIM_SR_CC4OF_Pos) /*!<*/
#define  TIM_SR_CC5IF_Pos                         (16)
#define  TIM_SR_CC5IF_Msk                         (0x01U << TIM_SR_CC5IF_Pos) /*!<*/

/**
  * @brief TIM_EGR Register Bit Definition
  */
#define  TIM_EGR_UG_Pos                           (0)
#define  TIM_EGR_UG_Msk                           (0x01U << TIM_EGR_UG_Pos)   /*!<*/
#define  TIM_EGR_CC1G_Pos                         (1)
#define  TIM_EGR_CC1G_Msk                         (0x01U << TIM_EGR_CC1G_Pos) /*!<*/
#define  TIM_EGR_CC2G_Pos                         (2)
#define  TIM_EGR_CC2G_Msk                         (0x01U << TIM_EGR_CC2G_Pos) /*!<*/
#define  TIM_EGR_CC3G_Pos                         (3)
#define  TIM_EGR_CC3G_Msk                         (0x01U << TIM_EGR_CC3G_Pos) /*!<*/
#define  TIM_EGR_CC4G_Pos                         (4)
#define  TIM_EGR_CC4G_Msk                         (0x01U << TIM_EGR_CC4G_Pos) /*!<*/
#define  TIM_EGR_COMG_Pos                         (5)
#define  TIM_EGR_COMG_Msk                         (0x01U << TIM_EGR_COMG_Pos) /*!<*/
#define  TIM_EGR_TG_Pos                           (6)
#define  TIM_EGR_TG_Msk                           (0x01U << TIM_EGR_TG_Pos)   /*!<*/
#define  TIM_EGR_BG_Pos                           (7)
#define  TIM_EGR_BG_Msk                           (0x01U << TIM_EGR_BG_Pos)   /*!<*/
#define  TIM_EGR_CC5G_Pos                         (16)
#define  TIM_EGR_CC5G_Msk                         (0x01U << TIM_EGR_CC5G_Pos) /*!<*/

/**
  * @brief TIM_CCMR1 Register Bit Definition
  */
#define TIM_CCMR1_CC1S_Pos                        (0)
#define TIM_CCMR1_CC1S_Msk                        (0x03U << TIM_CCMR1_CC1S_Pos)   /*!< CC1S[1:0] bits (Capture/Compare 1 Selection) */
#define TIM_CCMR1_OC1FE_Pos                       (2)
#define TIM_CCMR1_OC1FE_Msk                       (0x01U << TIM_CCMR1_OC1FE_Pos)  /*!< Output Compare 1 Fast enable */
#define TIM_CCMR1_OC1PE_Pos                       (3)
#define TIM_CCMR1_OC1PE_Msk                       (0x01U << TIM_CCMR1_OC1PE_Pos)  /*!< Output Compare 1 Preload enable */
#define TIM_CCMR1_OC1M_Pos                        (4)
#define TIM_CCMR1_OC1M_Msk                        (0x07U << TIM_CCMR1_OC1M_Pos)   /*!< OC1M[2:0] bits (Output Compare 1 Mode) */
#define TIM_CCMR1_OC1CE_Pos                       (7)
#define TIM_CCMR1_OC1CE_Msk                       (0x01U << TIM_CCMR1_OC1CE_Pos)  /*!< Output Compare 1Clear Enable */
#define TIM_CCMR1_CC2S_Pos                        (8)
#define TIM_CCMR1_CC2S_Msk                        (0x03U << TIM_CCMR1_CC2S_Pos)   /*!< CC2S[1:0] bits (Capture/Compare 2 Selection) */
#define TIM_CCMR1_OC2FE_Pos                       (10)
#define TIM_CCMR1_OC2FE_Msk                       (0x01U << TIM_CCMR1_OC2FE_Pos)  /*!< Output Compare 2 Fast enable */
#define TIM_CCMR1_OC2PE_Pos                       (11)
#define TIM_CCMR1_OC2PE_Msk                       (0x01U << TIM_CCMR1_OC2PE_Pos)  /*!< Output Compare 2 Preload enable */
#define TIM_CCMR1_OC2M_Pos                        (12)
#define TIM_CCMR1_OC2M_Msk                        (0x07U << TIM_CCMR1_OC2M_Pos)   /*!< OC2M[2:0] bits (Output Compare 2 Mode) */
#define TIM_CCMR1_OC2CE_Pos                       (15)
#define TIM_CCMR1_OC2CE_Msk                       (0x01U << TIM_CCMR1_OC2CE_Pos)  /*!< Output Compare 2 Clear Enable */

#define TIM_CCMR1_IC1PSC_Pos                      (2)
#define TIM_CCMR1_IC1PSC_Msk                      (0x03U << TIM_CCMR1_IC1PSC_Pos) /*!< IC1PSC[1:0] bits (Input Capture 1 Prescaler) */
#define TIM_CCMR1_IC1F_Pos                        (4)
#define TIM_CCMR1_IC1F_Msk                        (0x0FU << TIM_CCMR1_IC1F_Pos)   /*!< IC1F[3:0] bits (Input Capture 1 Filter) */
#define TIM_CCMR1_IC2PSC_Pos                      (10)
#define TIM_CCMR1_IC2PSC_Msk                      (0x03U << TIM_CCMR1_IC2PSC_Pos) /*!< IC2PSC[1:0] bits (Input Capture 2 Prescaler) */
#define TIM_CCMR1_IC2F_Pos                        (12)
#define TIM_CCMR1_IC2F_Msk                        (0x0FU << TIM_CCMR1_IC2F_Pos)   /*!< IC2F[3:0] bits (Input Capture 2 Filter) */

/**
  * @brief TIM_CCMR2 Register Bit Definition
  */
#define TIM_CCMR2_CC3S_Pos                        (0)
#define TIM_CCMR2_CC3S_Msk                        (0x03U << TIM_CCMR2_CC3S_Pos)   /*!< CC3S[1:0] bits (Capture/Compare 3 Selection) */
#define TIM_CCMR2_OC3FE_Pos                       (2)
#define TIM_CCMR2_OC3FE_Msk                       (0x01U << TIM_CCMR2_OC3FE_Pos)  /*!< Output Compare 3 Fast enable */
#define TIM_CCMR2_OC3PE_Pos                       (3)
#define TIM_CCMR2_OC3PE_Msk                       (0x01U << TIM_CCMR2_OC3PE_Pos)  /*!< Output Compare 3 Preload enable */
#define TIM_CCMR2_OC3M_Pos                        (4)
#define TIM_CCMR2_OC3M_Msk                        (0x07U << TIM_CCMR2_OC3M_Pos)   /*!< OC3M[2:0] bits (Output Compare 3 Mode) */
#define TIM_CCMR2_OC3CE_Pos                       (7)
#define TIM_CCMR2_OC3CE_Msk                       (0x01U << TIM_CCMR2_OC3CE_Pos)  /*!< Output Compare 3 Clear Enable */
#define TIM_CCMR2_CC4S_Pos                        (8)
#define TIM_CCMR2_CC4S_Msk                        (0x03U << TIM_CCMR2_CC4S_Pos)   /*!< CC4S[1:0] bits (Capture/Compare 4 Selection) */
#define TIM_CCMR2_OC4FE_Pos                       (10)
#define TIM_CCMR2_OC4FE_Msk                       (0x01U << TIM_CCMR2_OC4FE_Pos)  /*!< Output Compare 4 Fast enable */
#define TIM_CCMR2_OC4PE_Pos                       (11)
#define TIM_CCMR2_OC4PE_Msk                       (0x01U << TIM_CCMR2_OC4PE_Pos)  /*!< Output Compare 4 Preload enable */
#define TIM_CCMR2_OC4M_Pos                        (12)
#define TIM_CCMR2_OC4M_Msk                        (0x07U << TIM_CCMR2_OC4M_Pos)   /*!< OC4M[2:0] bits (Output Compare 4 Mode) */
#define TIM_CCMR2_OC4CE_Pos                       (15)
#define TIM_CCMR2_OC4CE_Msk                       (0x01U << TIM_CCMR2_OC4CE_Pos)  /*!< Output Compare 4 Clear Enable */

#define TIM_CCMR2_IC3PSC_Pos                      (2)
#define TIM_CCMR2_IC3PSC_Msk                      (0x03U << TIM_CCMR2_IC3PSC_Pos) /*!< IC3PSC[1:0] bits (Input Capture 3 Prescaler) */
#define TIM_CCMR2_IC3F_Pos                        (4)
#define TIM_CCMR2_IC3F_Msk                        (0x0FU << TIM_CCMR2_IC3F_Pos)   /*!< IC3F[3:0] bits (Input Capture 3 Filter) */
#define TIM_CCMR2_IC4PSC_Pos                      (10)
#define TIM_CCMR2_IC4PSC_Msk                      (0x03U << TIM_CCMR2_IC4PSC_Pos) /*!< IC4PSC[1:0] bits (Input Capture 4 Prescaler) */
#define TIM_CCMR2_IC4F_Pos                        (12)
#define TIM_CCMR2_IC4F_Msk                        (0x0FU << TIM_CCMR2_IC4F_Pos)   /*!< IC4F[3:0] bits (Input Capture 4 Filter) */

/**
  * @brief TIM_CCER Register Bit Definition
  */
#define  TIM_CCER_CC1E_Pos                        (0)
#define  TIM_CCER_CC1E_Msk                        (0x01U << TIM_CCER_CC1E_Pos)  /*!<*/
#define  TIM_CCER_CC1P_Pos                        (1)
#define  TIM_CCER_CC1P_Msk                        (0x01U << TIM_CCER_CC1P_Pos)  /*!<*/
#define  TIM_CCER_CC1NE_Pos                       (2)
#define  TIM_CCER_CC1NE_Msk                       (0x01U << TIM_CCER_CC1NE_Pos) /*!<*/
#define  TIM_CCER_CC1NP_Pos                       (3)
#define  TIM_CCER_CC1NP_Msk                       (0x01U << TIM_CCER_CC1NP_Pos) /*!<*/
#define  TIM_CCER_CC2E_Pos                        (4)
#define  TIM_CCER_CC2E_Msk                        (0x01U << TIM_CCER_CC2E_Pos)  /*!<*/
#define  TIM_CCER_CC2P_Pos                        (5)
#define  TIM_CCER_CC2P_Msk                        (0x01U << TIM_CCER_CC2P_Pos)  /*!<*/
#define  TIM_CCER_CC2NE_Pos                       (6)
#define  TIM_CCER_CC2NE_Msk                       (0x01U << TIM_CCER_CC2NE_Pos) /*!<*/
#define  TIM_CCER_CC2NP_Pos                       (7)
#define  TIM_CCER_CC2NP_Msk                       (0x01U << TIM_CCER_CC2NP_Pos) /*!<*/
#define  TIM_CCER_CC3E_Pos                        (8)
#define  TIM_CCER_CC3E_Msk                        (0x01U << TIM_CCER_CC3E_Pos)  /*!<*/
#define  TIM_CCER_CC3P_Pos                        (9)
#define  TIM_CCER_CC3P_Msk                        (0x01U << TIM_CCER_CC3P_Pos)  /*!<*/
#define  TIM_CCER_CC3NE_Pos                       (10)
#define  TIM_CCER_CC3NE_Msk                       (0x01U << TIM_CCER_CC3NE_Pos) /*!<*/
#define  TIM_CCER_CC3NP_Pos                       (11)
#define  TIM_CCER_CC3NP_Msk                       (0x01U << TIM_CCER_CC3NP_Pos) /*!<*/
#define  TIM_CCER_CC4E_Pos                        (12)
#define  TIM_CCER_CC4E_Msk                        (0x01U << TIM_CCER_CC4E_Pos)  /*!<*/
#define  TIM_CCER_CC4P_Pos                        (13)
#define  TIM_CCER_CC4P_Msk                        (0x01U << TIM_CCER_CC4P_Pos)  /*!<*/
#define  TIM_CCER_CC4NE_Pos                       (14)
#define  TIM_CCER_CC4NE_Msk                       (0x01U << TIM_CCER_CC4NE_Pos) /*!<*/
#define  TIM_CCER_CC4NP_Pos                       (15)
#define  TIM_CCER_CC4NP_Msk                       (0x01U << TIM_CCER_CC4NP_Pos) /*!<*/

/**
  * @brief TIM_CNT Register Bit Definition
  */
#define  TIM_CNT_CNT_Pos                          (0)
#define  TIM_CNT_CNT_Msk                          (0xFFFFFFFFU << TIM_CNT_CNT_Pos) /*!<*/

/**
  * @brief TIM_PSC Register Bit Definition
  */
#define  TIM_PSC_PSC_Pos                          (0)
#define  TIM_PSC_PSC_Msk                          (0xFFFFU << TIM_PSC_PSC_Pos) /*!<*/

/**
  * @brief TIM_ARR Register Bit Definition
  */
#define  TIM_ARR_ARR_Pos                          (0)
#define  TIM_ARR_ARR_Msk                          (0xFFFFFFFFU << TIM_ARR_ARR_Pos) /*!<*/

/**
  * @brief TIM_RCR Register Bit Definition
  */
#define  TIM_RCR_REP_Pos                          (0)
#define  TIM_RCR_REP_Msk                          (0xFFU << TIM_RCR_REP_Pos)     /*!<*/
#define  TIM_RCR_REP_CNT_Pos                      (8)
#define  TIM_RCR_REP_CNT_Msk                      (0xFFU << TIM_RCR_REP_CNT_Pos) /*!<*/

/**
  * @brief TIM_CCR1 Register Bit Definition
  */
#define  TIM_CCR1_CCR1_Pos                        (0)
#define  TIM_CCR1_CCR1_Msk                        (0xFFFFFFFFU << TIM_CCR1_CCR1_Pos) /*!<*/

/**
  * @brief TIM_CCR2 Register Bit Definition
  */
#define  TIM_CCR2_CCR2_Pos                        (0)
#define  TIM_CCR2_CCR2_Msk                        (0xFFFFFFFFU << TIM_CCR2_CCR2_Pos) /*!<*/

/**
  * @brief TIM_CCR3 Register Bit Definition
  */
#define  TIM_CCR3_CCR3_Pos                        (0)
#define  TIM_CCR3_CCR3_Msk                        (0xFFFFFFFFU << TIM_CCR3_CCR3_Pos) /*!<*/

/**
  * @brief TIM_CCR4 Register Bit Definition
  */
#define  TIM_CCR4_CCR4_Pos                        (0)
#define  TIM_CCR4_CCR4_Msk                        (0xFFFFFFFFU << TIM_CCR4_CCR4_Pos) /*!<*/

/**
  * @brief TIM_BDTR Register Bit Definition
  */
#define  TIM_BDTR_DTG_Pos                         (0)
#define  TIM_BDTR_DTG_Msk                         (0xFFU << TIM_BDTR_DTG_Pos)  /*!<*/
#define  TIM_BDTR_LOCK_Pos                        (8)
#define  TIM_BDTR_LOCK_Msk                        (0x03U << TIM_BDTR_LOCK_Pos) /*!<*/
#define  TIM_BDTR_OSSI_Pos                        (10)
#define  TIM_BDTR_OSSI_Msk                        (0x01U << TIM_BDTR_OSSI_Pos) /*!<*/
#define  TIM_BDTR_OSSR_Pos                        (11)
#define  TIM_BDTR_OSSR_Msk                        (0x01U << TIM_BDTR_OSSR_Pos) /*!<*/
#define  TIM_BDTR_BKE_Pos                         (12)
#define  TIM_BDTR_BKE_Msk                         (0x01U << TIM_BDTR_BKE_Pos)  /*!<*/
#define  TIM_BDTR_BKP_Pos                         (13)
#define  TIM_BDTR_BKP_Msk                         (0x01U << TIM_BDTR_BKP_Pos)  /*!<*/
#define  TIM_BDTR_AOE_Pos                         (14)
#define  TIM_BDTR_AOE_Msk                         (0x01U << TIM_BDTR_AOE_Pos)  /*!<*/
#define  TIM_BDTR_MOE_Pos                         (15)
#define  TIM_BDTR_MOE_Msk                         (0x01U << TIM_BDTR_MOE_Pos)  /*!<*/
#define  TIM_BDTR_DOE_Pos                         (16)
#define  TIM_BDTR_DOE_Msk                         (0x01U << TIM_BDTR_DOE_Pos)  /*!<*/

/**
  * @brief TIM_DCR Register Bit Definition
  */
#define  TIM_DCR_DBA_Pos                          (0)
#define  TIM_DCR_DBA_Msk                          (0x1FU << TIM_DCR_DBA_Pos) /*!<*/
#define  TIM_DCR_DBL_Pos                          (8)
#define  TIM_DCR_DBL_Msk                          (0x1FU << TIM_DCR_DBL_Pos) /*!<*/

/**
  * @brief TIM_DMAR Register Bit Definition
  */
#define  TIM_DMAR_DMAB_Pos                        (0)
#define  TIM_DMAR_DMAB_Msk                        (0xFFFFU << TIM_DMAR_DMAB_Pos) /*!<*/

/**
  * @brief TIM_OR Register Bit Definition
  */
#define  TIM_OR_ETR_RMP_Pos                       (0)
#define  TIM_OR_ETR_RMP_Msk                       (0x03U << TIM_OR_ETR_RMP_Pos) /*!<*/
#define  TIM_OR_TI4_RMP_Pos                       (6)
#define  TIM_OR_TI4_RMP_Msk                       (0x03U << TIM_OR_TI4_RMP_Pos) /*!<*/

/**
  * @brief TIM_CCMR3 Register Bit Definition
  */
#define  TIM_CCMR3_OC5PE_Pos                      (3)
#define  TIM_CCMR3_OC5PE_Msk                      (0x01U << TIM_CCMR3_OC5PE_Pos) /*!<*/

/**
  * @brief TIM_CCR5 Register Bit Definition
  */
#define  TIM_CCR5_CCR5_Pos                        (0)
#define  TIM_CCR5_CCR5_Msk                        (0xFFFFU << TIM_CCR5_CCR5_Pos) /*!<*/

/**
  * @brief TIM_PDER Register Bit Definition
  */
#define  TIM_PDER_CCDREPE_Pos                     (0)
#define  TIM_PDER_CCDREPE_Msk                     (0x01U << TIM_PDER_CCDREPE_Pos)       /*!<*/
#define  TIM_PDER_CCR1_SHIFT_EN_Pos               (1)
#define  TIM_PDER_CCR1_SHIFT_EN_Msk               (0x01U << TIM_PDER_CCR1_SHIFT_EN_Pos) /*!<*/
#define  TIM_PDER_CCR2_SHIFT_EN_Pos               (2)
#define  TIM_PDER_CCR2_SHIFT_EN_Msk               (0x01U << TIM_PDER_CCR2_SHIFT_EN_Pos) /*!<*/
#define  TIM_PDER_CCR3_SHIFT_EN_Pos               (3)
#define  TIM_PDER_CCR3_SHIFT_EN_Msk               (0x01U << TIM_PDER_CCR3_SHIFT_EN_Pos) /*!<*/
#define  TIM_PDER_CCR4_SHIFT_EN_Pos               (4)
#define  TIM_PDER_CCR4_SHIFT_EN_Msk               (0x01U << TIM_PDER_CCR4_SHIFT_EN_Pos) /*!<*/
#define  TIM_PDER_CCR5_SHIFT_EN_Pos               (5)
#define  TIM_PDER_CCR5_SHIFT_EN_Msk               (0x01U << TIM_PDER_CCR5_SHIFT_EN_Pos) /*!<*/

/**
  * @brief TIM_CCRFALL Register Bit Definition
  */
#define TIM_CCR1FALL_CCR1FALL                     (0xFFFFU)                             /*!< Capture/compare value for ch1 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR2FALL Register Bit Definition
  */
#define TIM_CCR2FALL_CCR2FALL                     (0xFFFFU)                             /*!< Capture/compare value for ch2 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR3FALL Register Bit Definition
  */
#define TIM_CCR3FALL_CCR3FALL                     (0xFFFFU)                             /*!< Capture/compare value for ch3 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR4FALL Register Bit Definition
  */
#define TIM_CCR4FALL_CCR4FALL                     (0xFFFFU)                             /*!< Capture/compare value for ch4 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_CCR5FALL Register Bit Definition
  */
#define TIM_CCR5FALL_CCR5FALL                     (0xFFFFU)                             /*!< Capture/compare value for ch5 when counting down in PWM center-aligned mode */

/**
  * @brief TIM_BKINF Register Bit Definition
  */
#define  TIM_BKINF_BKINFE_Pos                     (0)
#define  TIM_BKINF_BKINFE_Msk                     (0x01U << TIM_BKINF_BKINFE_Pos)       /*!<*/
#define  TIM_BKINF_BKINF_Pos                      (1)
#define  TIM_BKINF_BKINF_Msk                      (0x0FU << TIM_BKINF_BKINF_Pos)        /*!<*/
#define  TIM_BKINF_CSSBKIN_SEL_Pos                (5)
#define  TIM_BKINF_CSSBKIN_SEL_Msk                (0x01U << TIM_BKINF_CSSBKIN_SEL_Pos)  /*!<*/
#define  TIM_BKINF_IOBKIN_SEL_Pos                 (6)
#define  TIM_BKINF_IOBKIN_SEL_Msk                 (0x0FU << TIM_BKINF_IOBKIN_SEL_Pos)   /*!<*/
#define  TIM_BKINF_COMPBKIN_SEL_Pos               (13)
#define  TIM_BKINF_COMPBKIN_SEL_Msk               (0x07U << TIM_BKINF_COMPBKIN_SEL_Pos) /*!<*/

#endif
/* Note: Changed for MikroE implementation: reg_uart.h inlined. */
/***********************************************************************************************************************
    @file     reg_uart.h
    @author   VV TEAM
    @brief    This flie contains all the UART's register and its field definition.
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

#ifndef __REG_UART_H
#define __REG_UART_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief UART Base Address Definition
  */
#define  UART1_BASE                                0x40013800 /*!<Base Address: 0x40013800*/
#define  UART2_BASE                                0x40004400 /*!<Base Address: 0x40004400*/
#define  UART3_BASE                                0x40004800 /*!<Base Address: 0x40004800*/
#define  UART4_BASE                                0x40004C00 /*!<Base Address: 0x40004C00*/
#define  UART5_BASE                                0x40005000 /*!<Base Address: 0x40005000*/
#define  UART6_BASE                                0x40013C00 /*!<Base Address: 0x40013C00*/
#define  UART7_BASE                                0x40007800 /*!<Base Address: 0x40007800*/

/**
  * @brief UART Register Structure Definition
  */
typedef struct
{
    __IO uint32_t TDR;                 /*!<UART UART Transmission Data Register           offset: 0x00*/
    __IO uint32_t RDR;                 /*!<UART UART Receipt Data Register                offset: 0x04*/
    __IO uint32_t CSR;                 /*!<UART UART Current Status Register              offset: 0x08*/
    __IO uint32_t ISR;                 /*!<UART UART Interrupt Status Register            offset: 0x0C*/
    __IO uint32_t IER;                 /*!<UART UART Interrupt Enable Register            offset: 0x10*/
    __IO uint32_t ICR;                 /*!<UART UART Interrupt Clear Register             offset: 0x14*/
    __IO uint32_t GCR;                 /*!<UART UART Global Control Register              offset: 0x18*/
    __IO uint32_t CCR;                 /*!<UART UART Universal Control Register           offset: 0x1C*/
    __IO uint32_t BRR;                 /*!<UART UART Baud Rate Register                   offset: 0x20*/
    __IO uint32_t FRA;                 /*!<UART UART Fraction Baud Rate Register          offset: 0x24*/
    __IO uint32_t RXADDR;              /*!<UART UART Receipt Address Register             offset: 0x28*/
    __IO uint32_t RXMASK;              /*!<UART UART Receipt Mask Register                offset: 0x2C*/
    __IO uint32_t SCR;                 /*!<UART UART SCR Register                         offset: 0x30*/
    __IO uint32_t IDLR;                /*!<UART UART Idle Data Length Register            offset: 0x34*/
    __IO uint32_t ABRCR;               /*!<UART UART Auto Baud Rate Control Register      offset: 0x38*/
    __IO uint32_t IRDA;                /*!<UART UART Infrared Function Control Register   offset: 0x3C*/
} UART_TypeDef;

/**
  * @brief UART type pointer Definition
  */
#define UART1                                     ((UART_TypeDef *)UART1_BASE)
#define UART2                                     ((UART_TypeDef *)UART2_BASE)
#define UART3                                     ((UART_TypeDef *)UART3_BASE)
#define UART4                                     ((UART_TypeDef *)UART4_BASE)
#define UART5                                     ((UART_TypeDef *)UART5_BASE)
#define UART6                                     ((UART_TypeDef *)UART6_BASE)
#define UART7                                     ((UART_TypeDef *)UART7_BASE)

/**
  * @brief UART_TDR Register Bit Definition
  */
#define  UART_TDR_TXREG_Pos                       (0)
#define  UART_TDR_TXREG_Msk                       (0x01FFU << UART_TDR_TXREG_Pos) /*!<*/

/**
  * @brief UART_RDR Register Bit Definition
  */
#define  UART_RDR_RXREG_Pos                       (0)
#define  UART_RDR_RXREG_Msk                       (0x01FFU << UART_RDR_RXREG_Pos) /*!<*/

/**
  * @brief UART_CSR Register Bit Definition
  */
#define  UART_CSR_TXC_Pos                         (0)
#define  UART_CSR_TXC_Msk                         (0x01U << UART_CSR_TXC_Pos)    /*!<*/
#define  UART_CSR_RXAVL_Pos                       (1)
#define  UART_CSR_RXAVL_Msk                       (0x01U << UART_CSR_RXAVL_Pos)  /*!<*/
#define  UART_CSR_TXFULL_Pos                      (2)
#define  UART_CSR_TXFULL_Msk                      (0x01U << UART_CSR_TXFULL_Pos) /*!<*/
#define  UART_CSR_TXEPT_Pos                       (3)
#define  UART_CSR_TXEPT_Msk                       (0x01U << UART_CSR_TXEPT_Pos)  /*!<*/

/**
  * @brief UART_ISR Register Bit Definition
  */
#define  UART_ISR_TX_INTF_Pos                     (0)
#define  UART_ISR_TX_INTF_Msk                     (0x01U << UART_ISR_TX_INTF_Pos)     /*!<*/
#define  UART_ISR_RX_INTF_Pos                     (1)
#define  UART_ISR_RX_INTF_Msk                     (0x01U << UART_ISR_RX_INTF_Pos)     /*!<*/
#define  UART_ISR_TXC_INTF_Pos                    (2)
#define  UART_ISR_TXC_INTF_Msk                    (0x01U << UART_ISR_TXC_INTF_Pos)    /*!<*/
#define  UART_ISR_RXOERR_INTF_Pos                 (3)
#define  UART_ISR_RXOERR_INTF_Msk                 (0x01U << UART_ISR_RXOERR_INTF_Pos) /*!<*/
#define  UART_ISR_RXPERR_INTF_Pos                 (4)
#define  UART_ISR_RXPERR_INTF_Msk                 (0x01U << UART_ISR_RXPERR_INTF_Pos) /*!<*/
#define  UART_ISR_RXFERR_INTF_Pos                 (5)
#define  UART_ISR_RXFERR_INTF_Msk                 (0x01U << UART_ISR_RXFERR_INTF_Pos) /*!<*/
#define  UART_ISR_RXBRK_INTF_Pos                  (6)
#define  UART_ISR_RXBRK_INTF_Msk                  (0x01U << UART_ISR_RXBRK_INTF_Pos)  /*!<*/
#define  UART_ISR_TXBRK_INTF_Pos                  (7)
#define  UART_ISR_TXBRK_INTF_Msk                  (0x01U << UART_ISR_TXBRK_INTF_Pos)  /*!<*/
#define  UART_ISR_RXB8_INTF_Pos                   (8)
#define  UART_ISR_RXB8_INTF_Msk                   (0x01U << UART_ISR_RXB8_INTF_Pos)   /*!<*/
#define  UART_ISR_RXIDLE_INTF_Pos                 (9)
#define  UART_ISR_RXIDLE_INTF_Msk                 (0x01U << UART_ISR_RXIDLE_INTF_Pos) /*!<*/
#define  UART_ISR_ABREND_INTF_Pos                 (10)
#define  UART_ISR_ABREND_INTF_Msk                 (0x01U << UART_ISR_ABREND_INTF_Pos) /*!<*/
#define  UART_ISR_ABRERR_INTF_Pos                 (11)
#define  UART_ISR_ABRERR_INTF_Msk                 (0x01U << UART_ISR_ABRERR_INTF_Pos) /*!<*/

/**
  * @brief UART_IER Register Bit Definition
  */
#define  UART_IER_TX_IEN_Pos                      (0)
#define  UART_IER_TX_IEN_Msk                      (0x01U << UART_IER_TX_IEN_Pos)     /*!<*/
#define  UART_IER_RX_IEN_Pos                      (1)
#define  UART_IER_RX_IEN_Msk                      (0x01U << UART_IER_RX_IEN_Pos)     /*!<*/
#define  UART_IER_TXC_IEN_Pos                     (2)
#define  UART_IER_TXC_IEN_Msk                     (0x01U << UART_IER_TXC_IEN_Pos)    /*!<*/
#define  UART_IER_RXOERR_IEN_Pos                  (3)
#define  UART_IER_RXOERR_IEN_Msk                  (0x01U << UART_IER_RXOERR_IEN_Pos) /*!<*/
#define  UART_IER_RXPERR_IEN_Pos                  (4)
#define  UART_IER_RXPERR_IEN_Msk                  (0x01U << UART_IER_RXPERR_IEN_Pos) /*!<*/
#define  UART_IER_RXFERR_IEN_Pos                  (5)
#define  UART_IER_RXFERR_IEN_Msk                  (0x01U << UART_IER_RXFERR_IEN_Pos) /*!<*/
#define  UART_IER_RXBRK_IEN_Pos                   (6)
#define  UART_IER_RXBRK_IEN_Msk                   (0x01U << UART_IER_RXBRK_IEN_Pos)  /*!<*/
#define  UART_IER_TXBRK_IEN_Pos                   (7)
#define  UART_IER_TXBRK_IEN_Msk                   (0x01U << UART_IER_TXBRK_IEN_Pos)  /*!<*/
#define  UART_IER_RXB8_IEN_Pos                    (8)
#define  UART_IER_RXB8_IEN_Msk                    (0x01U << UART_IER_RXB8_IEN_Pos)   /*!<*/
#define  UART_IER_RXIDLE_IEN_Pos                  (9)
#define  UART_IER_RXIDLE_IEN_Msk                  (0x01U << UART_IER_RXIDLE_IEN_Pos) /*!<*/
#define  UART_IER_ABREND_IEN_Pos                  (10)
#define  UART_IER_ABREND_IEN_Msk                  (0x01U << UART_IER_ABREND_IEN_Pos) /*!<*/
#define  UART_IER_ABRERR_IEN_Pos                  (11)
#define  UART_IER_ABRERR_IEN_Msk                  (0x01U << UART_IER_ABRERR_IEN_Pos) /*!<*/

/**
  * @brief UART_ICR Register Bit Definition
  */
#define  UART_ICR_TX_ICLR_Pos                     (0)
#define  UART_ICR_TX_ICLR_Msk                     (0x01U << UART_ICR_TX_ICLR_Pos)     /*!<*/
#define  UART_ICR_RX_ICLR_Pos                     (1)
#define  UART_ICR_RX_ICLR_Msk                     (0x01U << UART_ICR_RX_ICLR_Pos)     /*!<*/
#define  UART_ICR_TXC_ICLR_Pos                    (2)
#define  UART_ICR_TXC_ICLR_Msk                    (0x01U << UART_ICR_TXC_ICLR_Pos)    /*!<*/
#define  UART_ICR_RXOERR_ICLR_Pos                 (3)
#define  UART_ICR_RXOERR_ICLR_Msk                 (0x01U << UART_ICR_RXOERR_ICLR_Pos) /*!<*/
#define  UART_ICR_RXPERR_ICLR_Pos                 (4)
#define  UART_ICR_RXPERR_ICLR_Msk                 (0x01U << UART_ICR_RXPERR_ICLR_Pos) /*!<*/
#define  UART_ICR_RXFERR_ICLR_Pos                 (5)
#define  UART_ICR_RXFERR_ICLR_Msk                 (0x01U << UART_ICR_RXFERR_ICLR_Pos) /*!<*/
#define  UART_ICR_RXBRK_ICLR_Pos                  (6)
#define  UART_ICR_RXBRK_ICLR_Msk                  (0x01U << UART_ICR_RXBRK_ICLR_Pos)  /*!<*/
#define  UART_ICR_TXBRK_ICLR_Pos                  (7)
#define  UART_ICR_TXBRK_ICLR_Msk                  (0x01U << UART_ICR_TXBRK_ICLR_Pos)  /*!<*/
#define  UART_ICR_RXB8_ICLR_Pos                   (8)
#define  UART_ICR_RXB8_ICLR_Msk                   (0x01U << UART_ICR_RXB8_ICLR_Pos)   /*!<*/
#define  UART_ICR_RXIDLE_ICLR_Pos                 (9)
#define  UART_ICR_RXIDLE_ICLR_Msk                 (0x01U << UART_ICR_RXIDLE_ICLR_Pos) /*!<*/
#define  UART_ICR_ABREND_ICLR_Pos                 (10)
#define  UART_ICR_ABREND_ICLR_Msk                 (0x01U << UART_ICR_ABREND_ICLR_Pos) /*!<*/
#define  UART_ICR_ABRERR_ICLR_Pos                 (11)
#define  UART_ICR_ABRERR_ICLR_Msk                 (0x01U << UART_ICR_ABRERR_ICLR_Pos) /*!<*/

/**
  * @brief UART_GCR Register Bit Definition
  */
#define  UART_GCR_UARTEN_Pos                      (0)
#define  UART_GCR_UARTEN_Msk                      (0x01U << UART_GCR_UARTEN_Pos)     /*!<*/
#define  UART_GCR_DMAMODE_Pos                     (1)
#define  UART_GCR_DMAMODE_Msk                     (0x01U << UART_GCR_DMAMODE_Pos)    /*!<*/
#define  UART_GCR_AUTOFLOWEN_Pos                  (2)
#define  UART_GCR_AUTOFLOWEN_Msk                  (0x01U << UART_GCR_AUTOFLOWEN_Pos) /*!<*/
#define  UART_GCR_RXEN_Pos                        (3)
#define  UART_GCR_RXEN_Msk                        (0x01U << UART_GCR_RXEN_Pos)       /*!<*/
#define  UART_GCR_TXEN_Pos                        (4)
#define  UART_GCR_TXEN_Msk                        (0x01U << UART_GCR_TXEN_Pos)       /*!<*/
#define  UART_GCR_SELB8_Pos                       (7)
#define  UART_GCR_SELB8_Msk                       (0x01U << UART_GCR_SELB8_Pos)      /*!<*/
#define  UART_GCR_SWAP_Pos                        (8)
#define  UART_GCR_SWAP_Msk                        (0x01U << UART_GCR_SWAP_Pos)       /*!<*/
#define  UART_GCR_RXTOG_Pos                       (9)
#define  UART_GCR_RXTOG_Msk                       (0x01U << UART_GCR_RXTOG_Pos)      /*!<*/
#define  UART_GCR_TXTOG_Pos                       (10)
#define  UART_GCR_TXTOG_Msk                       (0x01U << UART_GCR_TXTOG_Pos)      /*!<*/

/**
  * @brief UART_CCR Register Bit Definition
  */
#define  UART_CCR_PEN_Pos                         (0)
#define  UART_CCR_PEN_Msk                         (0x01U << UART_CCR_PEN_Pos)   /*!<*/
#define  UART_CCR_PSEL_Pos                        (1)
#define  UART_CCR_PSEL_Msk                        (0x01U << UART_CCR_PSEL_Pos)  /*!<*/
#define  UART_CCR_SPB0_Pos                        (2)
#define  UART_CCR_SPB0_Msk                        (0x01U << UART_CCR_SPB0_Pos)  /*!<*/
#define  UART_CCR_BRK_Pos                         (3)
#define  UART_CCR_BRK_Msk                         (0x01U << UART_CCR_BRK_Pos)   /*!<*/
#define  UART_CCR_CHAR_Pos                        (4)
#define  UART_CCR_CHAR_Msk                        (0x03U << UART_CCR_CHAR_Pos)  /*!<*/
#define  UART_CCR_SPB1_Pos                        (6)
#define  UART_CCR_SPB1_Msk                        (0x01U << UART_CCR_SPB1_Pos)  /*!<*/
#define  UART_CCR_B8RXD_Pos                       (7)
#define  UART_CCR_B8RXD_Msk                       (0x01U << UART_CCR_B8RXD_Pos) /*!<*/
#define  UART_CCR_B8TXD_Pos                       (8)
#define  UART_CCR_B8TXD_Msk                       (0x01U << UART_CCR_B8TXD_Pos) /*!<*/
#define  UART_CCR_B8POL_Pos                       (9)
#define  UART_CCR_B8POL_Msk                       (0x01U << UART_CCR_B8POL_Pos) /*!<*/
#define  UART_CCR_B8TOG_Pos                       (10)
#define  UART_CCR_B8TOG_Msk                       (0x01U << UART_CCR_B8TOG_Pos) /*!<*/
#define  UART_CCR_B8EN_Pos                        (11)
#define  UART_CCR_B8EN_Msk                        (0x01U << UART_CCR_B8EN_Pos)  /*!<*/
#define  UART_CCR_RWU_Pos                         (12)
#define  UART_CCR_RWU_Msk                         (0x01U << UART_CCR_RWU_Pos)   /*!<*/
#define  UART_CCR_WAKE_Pos                        (13)
#define  UART_CCR_WAKE_Msk                        (0x01U << UART_CCR_WAKE_Pos)  /*!<*/
#define  UART_CCR_LIN_Pos                         (14)
#define  UART_CCR_LIN_Msk                         (0x01U << UART_CCR_LIN_Pos)   /*!<*/

/**
  * @brief UART_BRR Register Bit Definition
  */
#define  UART_BRR_DIV_MANTISSA_Pos                (0)
#define  UART_BRR_DIV_MANTISSA_Msk                (0xFFFFU << UART_BRR_DIV_MANTISSA_Pos) /*!<*/

/**
  * @brief UART_FRA Register Bit Definition
  */
#define  UART_FRA_DIV_FRACTION_Pos                (0)
#define  UART_FRA_DIV_FRACTION_Msk                (0x0FU << UART_FRA_DIV_FRACTION_Pos) /*!<*/

/**
  * @brief UART_RXADDR Register Bit Definition
  */
#define  UART_RXADDR_RXADDR_Pos                   (0)
#define  UART_RXADDR_RXADDR_Msk                   (0xFFU << UART_RXADDR_RXADDR_Pos) /*!<*/

/**
  * @brief UART_RXMASK Register Bit Definition
  */
#define  UART_RXMASK_RXMASK_Pos                   (0)
#define  UART_RXMASK_RXMASK_Msk                   (0xFFU << UART_RXMASK_RXMASK_Pos) /*!<*/

/**
  * @brief UART_SCR Register Bit Definition
  */
#define  UART_SCR_SCEN_Pos                        (0)
#define  UART_SCR_SCEN_Msk                        (0x01U << UART_SCR_SCEN_Pos)   /*!<*/
#define  UART_SCR_SCAEN_Pos                       (1)
#define  UART_SCR_SCAEN_Msk                       (0x01U << UART_SCR_SCAEN_Pos)  /*!<*/
#define  UART_SCR_NACK_Pos                        (2)
#define  UART_SCR_NACK_Msk                        (0x01U << UART_SCR_NACK_Pos)   /*!<*/
#define  UART_SCR_SCFCNT_Pos                      (4)
#define  UART_SCR_SCFCNT_Msk                      (0xFFU << UART_SCR_SCFCNT_Pos) /*!<*/
#define  UART_SCR_HDSEL_Pos                       (12)
#define  UART_SCR_HDSEL_Msk                       (0x01U << UART_SCR_HDSEL_Pos)  /*!<*/

/**
  * @brief UART_IDLR Register Bit Definition
  */
#define  UART_IDLR_IDLR_Pos                       (0)
#define  UART_IDLR_IDLR_Msk                       (0xFFFFU << UART_IDLR_IDLR_Pos) /*!<*/

/**
  * @brief UART_ABRCR Register Bit Definition
  */
#define  UART_ABRCR_ABREN_Pos                     (0)
#define  UART_ABRCR_ABREN_Msk                     (0x01U << UART_ABRCR_ABREN_Pos)       /*!<*/
#define  UART_ABRCR_ABR_BITCNT_Pos                (1)
#define  UART_ABRCR_ABR_BITCNT_Msk                (0x03U << UART_ABRCR_ABR_BITCNT_Pos)  /*!<*/
#define  UART_ABRCR_FORMER_EDGE_Pos               (3)
#define  UART_ABRCR_FORMER_EDGE_Msk               (0x01U << UART_ABRCR_FORMER_EDGE_Pos) /*!<*/
#define  UART_ABRCR_LATTER_EDGE_Pos               (4)
#define  UART_ABRCR_LATTER_EDGE_Msk               (0x01U << UART_ABRCR_LATTER_EDGE_Pos) /*!<*/

/**
  * @brief UART_IRDA Register Bit Definition
  */
#define  UART_IRDA_SIREN_Pos                      (0)
#define  UART_IRDA_SIREN_Msk                      (0x01U << UART_IRDA_SIREN_Pos)   /*!<*/
#define  UART_IRDA_SIRLP_Pos                      (1)
#define  UART_IRDA_SIRLP_Msk                      (0x01U << UART_IRDA_SIRLP_Pos)   /*!<*/
#define  UART_IRDA_PSC_REG_Pos                    (8)
#define  UART_IRDA_PSC_REG_Msk                    (0xFFU << UART_IRDA_PSC_REG_Pos) /*!<*/

#endif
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
/* Note: Changed for MikroE implementation: reg_wwdg.h inlined. */
/***********************************************************************************************************************
    @file     reg_wwdg.h
    @author   VV TEAM
    @brief    This flie contains all the WWDG's register and its field definition.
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

#ifndef __REG_WWDG_H
#define __REG_WWDG_H

/* Files includes ----------------------------------------------------------------------------------------------------*/


/**
  * @brief WWDG Base Address Definition
  */
#define  WWDG_BASE                                 0x40002C00 /*!<Base Address: 0x40002C00*/

/**
  * @brief WWDG Register Structure Definition
  */
typedef struct
{
    __IO uint32_t CR;                  /*!<WWDG Control register                          offset: 0x00*/
    __IO uint32_t CFGR;                /*!<WWDG Configuration register                    offset: 0x04*/
    __IO uint32_t SR;                  /*!<WWDG Status register                           offset: 0x08*/
} WWDG_TypeDef;

/**
  * @brief WWDG type pointer Definition
  */
#define WWDG                                      ((WWDG_TypeDef *)WWDG_BASE)

/**
  * @brief WWDG_CR Register Bit Definition
  */
#define  WWDG_CR_T_Pos                            (0)
#define  WWDG_CR_T_Msk                            (0x7FU << WWDG_CR_T_Pos)    /*!<*/
#define  WWDG_CR_WDGA_Pos                         (7)
#define  WWDG_CR_WDGA_Msk                         (0x01U << WWDG_CR_WDGA_Pos) /*!<*/

/**
  * @brief WWDG_CFGR Register Bit Definition
  */
#define  WWDG_CFGR_W_Pos                          (0)
#define  WWDG_CFGR_W_Msk                          (0x7FU << WWDG_CFGR_W_Pos)     /*!<*/
#define  WWDG_CFGR_WDGTB_Pos                      (7)
#define  WWDG_CFGR_WDGTB_Msk                      (0x03U << WWDG_CFGR_WDGTB_Pos) /*!<*/
#define  WWDG_CFGR_EWI_Pos                        (9)
#define  WWDG_CFGR_EWI_Msk                        (0x01U << WWDG_CFGR_EWI_Pos)   /*!<*/

/**
  * @brief WWDG_SR Register Bit Definition
  */
#define  WWDG_SR_EWIF_Pos                         (0)
#define  WWDG_SR_EWIF_Msk                         (0x01U << WWDG_SR_EWIF_Pos) /*!<*/

#endif

#ifdef USE_STDPERIPH_DRIVER
/* Note: Changed for MikroE implementation: hal_conf.h (MindMotion HAL) not included. */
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

#ifdef __cplusplus
}
#endif

/** --------------------------------------------------------------------------*/
#endif
/** --------------------------------------------------------------------------*/
