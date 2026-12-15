/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** Commercial License Usage
**
** Licensees holding valid commercial NECTO compilers AI licenses may use this
** file in accordance with the commercial license agreement provided with the
** Software or, alternatively, in accordance with the terms contained in
** a written agreement between you and The MikroElektronika Company.
** For licensing terms and conditions see
** https://www.mikroe.com/legal/software-license-agreement.
** For further information use the contact form at
** https://www.mikroe.com/contact.
**
**
** GNU Lesser General Public License Usage
**
** Alternatively, this file may be used for
** non-commercial projects under the terms of the GNU Lesser
** General Public License version 3 as published by the Free Software
** Foundation: https://www.gnu.org/licenses/lgpl-3.0.html.
**
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
** OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
 * @file  init_clock.c
 * @brief Mikroe clock initialization API for the Renesas RA6B1 group.
 *
 * Power, cache and clock start-up follow the Renesas FSP for RA Wireless (RAFW) 2.2.1 BSP
 * (system.c, bsp_init.c, bsp_clocks.c, bsp_preferred_reg_values.c):
 * Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include <string.h>
#include "mcu.h"
#include "delays.h"
#include "core_header.h"

// Note: Must match BSP_CFG_STACK_MAIN_BYTES of the startup file.
#define BSP_CFG_STACK_MAIN_BYTES            (0x400)
#define BSP_PRV_STACK_LIMIT                 ((uint32_t) __Vectors[0] - BSP_CFG_STACK_MAIN_BYTES)

#define BSP_ICU_VECTOR_MAX_ENTRIES          (60U)
#define BSP_WEAK_REFERENCE                  __attribute__((weak))
#define BSP_PLACE_CODE_IN_RAM               __attribute__((noinline, section(".RamFunc")))

// CRG_TOP CLK_CTRL_REG.SYS_CLK_SEL values.
#define RA6B1_SYS_CLK_RCHS                  (0UL)
#define RA6B1_SYS_CLK_XTAL32M               (1UL)
#define RA6B1_SYS_CLK_XTAL64M               (2UL)
#define RA6B1_SYS_CLK_PLL                   (3UL)

// CRG_TOP CLK_CTRL_REG.LP_CLK_SEL values.
#define RA6B1_LP_CLK_RCLP                   (0UL)
#define RA6B1_LP_CLK_RCX                    (1UL)
#define RA6B1_LP_CLK_XTAL32K                (2UL)

// Clock source frequencies.
#define RA6B1_RCHS_HZ                       (32000000UL)
#define RA6B1_XTAL32M_HZ                    (32000000UL)
#define RA6B1_PLL_HZ                        (128000000UL)
#define RA6B1_RCLP_HZ                       (512000UL)
#define RA6B1_RCX_HZ                        (32000UL)
#define RA6B1_XTAL32K_HZ                    (32768UL)

// XTAL32M clock buffer outputs (XTAL32M_ENABLE_REG.EN_XTAL_CLK_BUFFER).
#define RA6B1_XTAL32M_BUFFER_DIGITAL        (0U)
#define RA6B1_XTAL32M_BUFFER_SYSPLL         (4U)
#define RA6B1_XTAL32M_BUFFER(idx)           (((1UL << (idx)) << XTAL32M_XTAL32M_ENABLE_REG_EN_XTAL_CLK_BUFFER_Pos) & \
                                             XTAL32M_XTAL32M_ENABLE_REG_EN_XTAL_CLK_BUFFER_Msk)

// Start-up times (FSP defaults: RCX 5 ms, XTAL32K 1000 ms).
#define RA6B1_RCX_STARTUP_MS                (5UL)
#define RA6B1_XTAL32K_STARTUP_MS            (1000UL)

#define RA6B1_SET_MASKED(reg, mask, value)  ((reg) = (((reg) & ~(mask)) | ((value) & (mask))))

extern void * __Vectors[];

extern uint32_t __ram_code_from_flash$$Load;
extern uint32_t __ram_code_from_flash$$Base;
extern uint32_t __ram_code_from_flash$$Limit;
extern uint32_t __ram_from_flash$$Load;
extern uint32_t __ram_from_flash$$Base;
extern uint32_t __ram_from_flash$$Limit;
extern uint32_t __ram_zero$$Base;
extern uint32_t __ram_zero$$Limit;
extern uint32_t __ddsc_FLASH_END;

extern void (* __init_array_start[])(void);
extern void (* __init_array_end[])(void);

typedef struct
{
    uint32_t SYS_CLK_Frequency; // System clock (sys_clk) frequency in Hz
    uint32_t HCLK_Frequency;    // AHB clock (HCLK, CPU) frequency in Hz
    uint32_t PCLK_Frequency;    // APB clock (PCLK) frequency in Hz
    uint32_t LP_CLK_Frequency;  // Low power clock (lp_clk) frequency in Hz
} SYSTEM_ClocksTypeDef;

/* Interrupt event link (ICU IELSRn) table. A non-zero entry links the event to NVIC IRQn. */
const uint32_t g_interrupt_event_link_select[BSP_ICU_VECTOR_MAX_ENTRIES] BSP_WEAK_REFERENCE =
{
    0
};

static uint8_t ClockPrescTable[ 5 ] = { 1, 2, 4, 8, 16 };

// -----------------------------------------------------------------------------------------

/**
 * @brief Sets the system clock based on user preferences.
 *
 * Configures the system clock source and dividers according to preferences
 * stored internally by the library. This function is called during system
 * initialization and is not intended for direct use by application code.
 *
 * @return None
 *
 * @note This function is `static` and only available within this source file.
 */
static void system_clock_configuration( void );

// -----------------------------------------------------------------------------------------

/**
 * @brief Gets the system clock values.
 *
 * Calculates configured clock frequency for system clocks which are used by different
 * MCU modules.
 *
 * @return None
 */
void SYSTEM_GetClocksFrequency( SYSTEM_ClocksTypeDef * SYSTEM_Clocks )
{
    uint32_t hclk_div = ( VALUE_CRG_TOP_CLK_AMBA_REG & CRG_TOP_CLK_AMBA_REG_HCLK_DIV_Msk ) >> CRG_TOP_CLK_AMBA_REG_HCLK_DIV_Pos;
    uint32_t pclk_div = ( VALUE_CRG_TOP_CLK_AMBA_REG & CRG_TOP_CLK_AMBA_REG_PCLK_DIV_Msk ) >> CRG_TOP_CLK_AMBA_REG_PCLK_DIV_Pos;
    uint32_t lp_sel = ( VALUE_CRG_TOP_CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Msk ) >> CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Pos;

    if ( 4 < hclk_div ) {
        hclk_div = 4;
    }

    // HCLK is the configured core clock, sys_clk = HCLK * HCLK divider, PCLK = HCLK / PCLK divider (cascaded).
    SYSTEM_Clocks->HCLK_Frequency = FOSC_KHZ_VALUE * 1000UL;
    SYSTEM_Clocks->SYS_CLK_Frequency = SYSTEM_Clocks->HCLK_Frequency * ClockPrescTable[ hclk_div ];
    SYSTEM_Clocks->PCLK_Frequency = SYSTEM_Clocks->HCLK_Frequency / ClockPrescTable[ pclk_div ];

    if ( RA6B1_LP_CLK_RCX == lp_sel ) {
        SYSTEM_Clocks->LP_CLK_Frequency = RA6B1_RCX_HZ;
    } else if ( RA6B1_LP_CLK_XTAL32K == lp_sel ) {
        SYSTEM_Clocks->LP_CLK_Frequency = RA6B1_XTAL32K_HZ;
    } else {
        SYSTEM_Clocks->LP_CLK_Frequency = RA6B1_RCLP_HZ;
    }
}

/**
 * @brief Sets the maximum cacheable eNVM address and hands the cache RAM to the cache controller.
 *
 * Runs from RAM because it changes the cache that code fetched from eNVM goes through.
 */
BSP_PLACE_CODE_IN_RAM static void configure_cache( void )
{
    uint32_t nvm_haddr = ( (uint32_t) &__ddsc_FLASH_END ) & 0xFFFFE000UL;

    if ( ( (uint32_t) &__ddsc_FLASH_END ) & 0x1FFFUL ) {
        nvm_haddr += 0x2000UL;
    }

    CACHE->CACHE_NVM_MAX_CACHEABLE_ADDR = nvm_haddr;
    CRG_TOP->SYS_CTRL_REG_b.CACHERAM_MUX = 1;

    // Retain the system cache block configuration when the associated domain is off.
    CRG_TOP->PMU_CTRL_REG_b.RETAIN_CACHE = 1;
}

/**
 * @brief Enables the power rails, the power domains and the Renesas preferred analog settings.
 */
static void power_configuration( void )
{
    uint32_t is_up = CRG_TOP_SYS_STAT_REG_PER_IS_UP_Msk | CRG_TOP_SYS_STAT_REG_TIM_IS_UP_Msk |
                     CRG_TOP_SYS_STAT_REG_COM_IS_UP_Msk | CRG_TOP_SYS_STAT_REG_MEM_IS_UP_Msk |
                     CRG_TOP_SYS_STAT_REG_SYS_IS_UP_Msk;

    // Keep the system power domain active.
    CRG_TOP->PMU_CTRL_REG_b.SYS_SLEEP = 0;

    // Rails (V18EXT stays off: it supplies only an external QSPI memory).
    PMU_ANA->POWER_CTRL_REG_b.V18_ENABLE = 0x1;
    PMU_ANA->POWER_CTRL_REG_b.VDD_ENABLE = 0x2;
    PMU_ANA->POWER_CTRL_REG_b.V10_ENABLE = 0x2;
    PMU_ANA->POWER_CTRL_REG_b.LDO_ANA_ENABLE = 0x1;

    // Power up the peripheral, radio, timer, communication, audio and RTC domains.
    CRG_TOP->PMU_CTRL_REG &= ~( CRG_TOP_PMU_CTRL_REG_PERIPH_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_RADIO_SLEEP_Msk |
                                CRG_TOP_PMU_CTRL_REG_TIM_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_COM_SLEEP_Msk |
                                CRG_TOP_PMU_CTRL_REG_AUD_SLEEP_Msk );
    CRG_AON->PMU_AON_CTRL_REG &= ~CRG_AON_PMU_AON_CTRL_REG_RTC_SLEEP_Msk;

    while ( ( CRG_TOP->SYS_STAT_REG & is_up ) != is_up ) {
        // Wait for the power domains.
    }

    // Preferred register values (bsp_set_preferred_reg_values), in power domain order.
    RA6B1_SET_MASKED( CRG_AON->CLK_XTAL32K_REG, 0x000000FEUL, 0x00014042UL );        // PD_AON
    RA6B1_SET_MASKED( XTAL32M->XTAL32M_CFG_REG, 0x0007C000UL, 0x00205803UL );        // PD_MEM
    RA6B1_SET_MASKED( XTAL32M->XTAL32M_OSC_REG, 0xF0000000UL, 0xF5272028UL );        // PD_MEM
    RA6B1_SET_MASKED( ADC->ADC_CTRL_REG, 0x0001FE00UL, 0x0021FF00UL );               // PD_PER
    RA6B1_SET_MASKED( *(volatile uint32_t *) 0x40400264UL, 0x00003801UL, 0x00003801UL ); // PD_PER
    RA6B1_SET_MASKED( PMU_ANA->BIAS_VREF_SEL_REG, 0x000000F0UL, 0x0000009AUL );      // PD_SLP
    RA6B1_SET_MASKED( PMU_ANA->TEMPSENSE_CTRL2_REG, 0x002003C7UL, 0x003F1103UL );    // PD_SLP

    // Retain all RAM cells in sleep.
    CRG_TOP->RAM_RETAIN_REG = UINT32_MAX;
}

/**
 * @brief Writes the system clock selection and waits until the clock switch is done.
 */
static void sys_clock_select( uint32_t sel )
{
    uint32_t running;

    // CLK_CTRL_REG[31:16] must be written as 0 (write enable).
    CRG_TOP->CLK_CTRL_REG = ( CRG_TOP->CLK_CTRL_REG &
                              ~( CRG_TOP_CLK_CTRL_REG_CLK_CTRL_WEN_Msk | CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk ) ) |
                            ( sel << CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Pos );

    if ( RA6B1_SYS_CLK_PLL == sel ) {
        running = CRG_TOP_CLK_CTRL_REG_RUNNING_AT_PLL_Msk;
    } else if ( RA6B1_SYS_CLK_XTAL64M == sel ) {
        running = CRG_TOP_CLK_CTRL_REG_RUNNING_AT_XTAL64M_Msk;
    } else if ( RA6B1_SYS_CLK_XTAL32M == sel ) {
        running = CRG_TOP_CLK_CTRL_REG_RUNNING_AT_XTAL32M_Msk;
    } else {
        running = CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RCHS_Msk;
    }

    while ( !( CRG_TOP->CLK_CTRL_REG & running ) ) {
        // Wait for the clock switch.
    }
}

/**
 * @brief Starts the 32 MHz crystal oscillator (manual procedure of the FSP BSP).
 */
static void xtal32m_start( void )
{
    if ( CRG_TOP->CLK_CTRL_REG_b.RUNNING_AT_XTAL32M ) {
        return;
    }

    XTAL32M->XTAL32M_OSC_REG_b.XTAL_WAIT_FOR_LDO = 0;
    XTAL32M->XTAL32M_SET_ENABLE_REG = XTAL32M_XTAL32M_ENABLE_REG_LDOXTAL_EN_Msk |
                                      XTAL32M_XTAL32M_ENABLE_REG_EN_XTAL_BIAS_Msk |
                                      RA6B1_XTAL32M_BUFFER( RA6B1_XTAL32M_BUFFER_DIGITAL );

    // Let the bias circuit settle, continue even if the LDO is not reported ready.
    for ( volatile uint32_t i = 0; i < 80; i++ ) {
        if ( XTAL32M->XTAL32M_STATUS_REG_b.XTAL_LDO_OK ) {
            break;
        }
    }

    XTAL32M->XTAL32M_SET_ENABLE_REG = XTAL32M_XTAL32M_ENABLE_REG_EN_XTAL_OSC_Msk;

    while ( !XTAL32M->XTAL32M_STATUS_REG_b.XTAL_OSC_OK ) {
        // Wait for XTAL32M to settle.
    }
}

/**
 * @brief Initializes the microcontroller system.
 *
 * Performs essential setup, including clock configuration and core-level
 * initialization. This function should be called once at startup before
 * using any other peripherals or system services.
 *
 * @return None
 */
void SystemInit( void )
{
    // The system watchdog runs out of reset: freeze it.
    GPREG->SET_FREEZE_REG = GPREG_SET_FREEZE_REG_FRZ_SYS_WDOG_Msk;

    // Keep the SWD debugger connected.
    CRG_TOP->SYS_CTRL_REG |= CRG_TOP_SYS_CTRL_REG_DEBUGGER_ENABLE_Msk;

    // Set-up FPU settings
    SCB->CPACR |= ( ( 3UL << ( 10 * 2 ) ) | ( 3UL << ( 11 * 2 ) ) );
    SCB->VTOR = (uint32_t) &__Vectors;
    __DSB();
    __ISB();

    // AHB / APB dividers before any clock switch.
    RA6B1_SET_MASKED( CRG_TOP->CLK_AMBA_REG,
                      CRG_TOP_CLK_AMBA_REG_HCLK_DIV_Msk | CRG_TOP_CLK_AMBA_REG_PCLK_DIV_Msk,
                      VALUE_CRG_TOP_CLK_AMBA_REG );

    // Code executed from RAM (C-bus alias of SYSRAM), initialized data and zeroed data.
    memcpy(
        &__ram_code_from_flash$$Base,
        &__ram_code_from_flash$$Load,
        (uint32_t)&__ram_code_from_flash$$Limit - (uint32_t)&__ram_code_from_flash$$Base
    );

    memcpy(
        &__ram_from_flash$$Base,
        &__ram_from_flash$$Load,
        (uint32_t)&__ram_from_flash$$Limit - (uint32_t)&__ram_from_flash$$Base
    );

    memset(
        &__ram_zero$$Base,
        0,
        (uint32_t)&__ram_zero$$Limit - (uint32_t)&__ram_zero$$Base
    );

    power_configuration();

    configure_cache();

    // Clock setting
    system_clock_configuration();

    // Keep the radio core (CMAC) in reset.
    CRG_TOP->CLK_RADIO_REG_b.CMAC_SYNCH_RESET = 1;

    __set_MSPLIM( BSP_PRV_STACK_LIMIT );

    for ( uint32_t i = 0U; i < BSP_ICU_VECTOR_MAX_ENTRIES; i++ ) {
        if ( 0U != g_interrupt_event_link_select[ i ] ) {
            ( &( ICU->ICU_IELSR0_REG ) )[ i ] = g_interrupt_event_link_select[ i ];
        }
    }

    int32_t count = __init_array_end - __init_array_start;
    for ( int32_t i = 0; i < count; i++ ) {
        __init_array_start[ i ]();
    }
}

// -----------------------------------------------------------------------------------------

static void system_clock_configuration( void )
{
    uint32_t sys_sel = ( VALUE_CRG_TOP_CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk ) >> CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Pos;
    uint32_t lp_sel = ( VALUE_CRG_TOP_CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Msk ) >> CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Pos;

    if ( RA6B1_SYS_CLK_RCHS == sys_sel ) {
        // RCHS 32 MHz (reset clock).
        CRG_TOP->CLK_RCHS_REG_b.RCHS_ENABLE = 1;
        sys_clock_select( RA6B1_SYS_CLK_RCHS );
    } else {
        // XTAL32M feeds the doubler and the PLL: run from it first.
        xtal32m_start();
        sys_clock_select( RA6B1_SYS_CLK_XTAL32M );

        if ( RA6B1_SYS_CLK_XTAL64M == sys_sel ) {
            XTAL32M->XTAL32M_ENABLE_REG_b.EN_XTAL_CLK_64MHZ = 1;
            sys_clock_select( RA6B1_SYS_CLK_XTAL64M );
        } else if ( RA6B1_SYS_CLK_PLL == sys_sel ) {
            XTAL32M->XTAL32M_SET_ENABLE_REG = RA6B1_XTAL32M_BUFFER( RA6B1_XTAL32M_BUFFER_SYSPLL );
            PLLSYS->PLL_CFG1_REG_b.ENABLE_PLL = 1;

            while ( !PLLSYS->PLL_STATUS_REG_b.PLL_PLL_OK ) {
                // Wait for the PLL lock.
            }

            while ( !CRG_TOP->SYS_STAT_REG_b.POWER_IS_UP ) {
                // Wait until the power regulation is in order.
            }

            sys_clock_select( RA6B1_SYS_CLK_PLL );
        }
    }

    // Low power clock (sleep clock, RTC, timers).
    if ( RA6B1_LP_CLK_RCX == lp_sel ) {
        CRG_AON->AON_OSC_EN_REG_b.RCX_ENABLE = 1;
        Delay_ms( RA6B1_RCX_STARTUP_MS );
    } else if ( RA6B1_LP_CLK_XTAL32K == lp_sel ) {
        CRG_AON->AON_OSC_EN_REG_b.XTAL32K_ENABLE = 1;
        Delay_ms( RA6B1_XTAL32K_STARTUP_MS );
    } else {
        CRG_TOP->CLK_RCLP_REG_b.RCLP_DISABLE = 0;
    }

    CRG_TOP->CLK_CTRL_REG = ( CRG_TOP->CLK_CTRL_REG &
                              ~( CRG_TOP_CLK_CTRL_REG_CLK_CTRL_WEN_Msk | CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Msk ) ) |
                            ( lp_sel << CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Pos );
}
