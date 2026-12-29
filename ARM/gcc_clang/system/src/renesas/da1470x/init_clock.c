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
 * @brief Renesas SmartBond DA1470x system initialization, for the Cortex-M33 and for the Cortex-M0+ of the sensor node controller (SNC).
 *        Registers and clock tree: data sheet DA1470x Revision 3.2.
 */

#include <stdint.h>
#include "mcu.h"
#include "core_header.h"

#ifdef CORE_CM0PLUS

/**
 * @brief The Cortex-M33 configures the clocks and starts this core with 32 MHz. Called by the startup code before the initialization of the variables.
 */
void SystemInit( void )
{
    GPREG->SET_FREEZE_REG = GPREG_SET_FREEZE_REG_FRZ_SNC_WDOG_Msk;       // The watchdog is stopped until the application configures it.
}

#else

#define BOOT                    __attribute__(( section( ".boot" ), used, noinline ))
#define WAIT_FOR( condition )   while ( !( condition ) ) { }

#define SYS_CLK_SEL             ( VALUE_CRG_TOP_CLK_CTRL_REG & 3UL )
#define SYS_CLK_XTAL32M         ( 0UL )
#define SYS_CLK_RCHS            ( 1UL )
#define LP_CLK_SEL              ( ( VALUE_CRG_TOP_CLK_CTRL_REG >> 2 ) & 3UL )
#define CLK_AMBA_DIVIDERS       ( 0x0C1FUL )            // OQSPIF_DIV, PCLK_DIV, HCLK_DIV
#define RCHS_SPEED              ( CRG_TOP_CLK_RCHS_REG_RCHS_SPEED_Msk )

#define FLASH_REGION_8M         ( 5UL )
#define REMAP_ADR0_OQSPI        ( 2UL )
#define VECTOR_RAM              ( ( volatile uint32_t * )0x0F000000UL )

#define SNC_IMAGE               ( ( const uint32_t * )0x187F0000UL )      // Program of the Cortex-M0+ in the flash
#define SNC_CODE_RAM            ( ( volatile uint32_t * )0x20000000UL )         // Address 0 of the Cortex-M0+
#define SNC_CODE_SIZE           ( 0x8000UL )

extern const uint32_t __Vectors[];

/* The boot ROM leaves a cached flash region of 512 KB at address 0x18000000. Open the whole flash: the setting is kept over the software reset
 * that it needs to become active. */
BOOT void flash_region_init( void )
{
    if ( ( CACHE->CACHE_FLASH_REG & 0xFUL ) != FLASH_REGION_8M )
    {
        CACHE->CACHE_CTRL2_REG &= ~CACHE_CACHE_CTRL2_REG_CACHE_LEN_Msk;
        CACHE->CACHE_FLASH_REG = ( CACHE->CACHE_FLASH_REG & ~0xFUL ) | FLASH_REGION_8M;
        CACHE->CACHE_CTRL2_REG |= 128UL << CACHE_CACHE_CTRL2_REG_CACHE_LEN_Pos;      // 128 x 64 KB
        for ( uint32_t n = 0UL; n < 69UL; n++ )
        {
            VECTOR_RAM[ n ] = __Vectors[ n ];
        }
        CRG_TOP->SYS_CTRL_REG = ( CRG_TOP->SYS_CTRL_REG & ~CRG_TOP_SYS_CTRL_REG_REMAP_ADR0_Msk ) |
                                CRG_TOP_SYS_CTRL_REG_CACHERAM_MUX_Msk | CRG_TOP_SYS_CTRL_REG_REMAP_INTVECT_Msk | REMAP_ADR0_OQSPI;
        __DSB();
        CRG_TOP->SYS_CTRL_REG |= CRG_TOP_SYS_CTRL_REG_SW_RESET_Msk;
        for ( ;; ) { }
    }
}

static void delay_us( uint32_t us )                     // At 96 MHz or less
{
    for ( uint32_t n = us * 32UL; n != 0UL; n-- ) { __NOP(); }
}

/* The crystal is started by a request in the power domain controller (PDC): software trigger, master Cortex-M33. */
static void xtal32m_start( void )
{
    PDC->PDC_CTRL0_REG = PDC_PDC_CTRL0_REG_TRIG_SELECT_SW | PDC_PDC_CTRL0_REG_EN_XTAL_Msk | ( 1UL << PDC_PDC_CTRL0_REG_PDC_MASTER_Pos );
    PDC->PDC_SET_PENDING_REG = 0UL;
    PDC->PDC_ACKNOWLEDGE_REG = 0UL;
    WAIT_FOR( ( CRG_XTAL->XTAL32M_STAT0_REG & CRG_XTAL_XTAL32M_STAT0_REG_XTAL32M_READY_Msk ) != 0UL );
}

/* The program of the Cortex-M0+ runs from RAM1 and RAM2. Start the core only when the flash holds a program for it. */
static void snc_start( void )
{
    uint32_t stack = SNC_IMAGE[ 0 ];
    uint32_t reset = SNC_IMAGE[ 1 ];

    if ( ( stack > SNC_CODE_SIZE ) && ( stack <= 0x10000UL ) && ( ( stack & 7UL ) == 0UL ) && ( reset < SNC_CODE_SIZE ) && ( ( reset & 1UL ) != 0UL ) )
    {
        CRG_TOP->CLK_SNC_CTRL_REG = CRG_TOP_CLK_SNC_CTRL_REG_SNC_RESET_REQ_Msk;
        for ( uint32_t n = 0UL; n < ( SNC_CODE_SIZE / 4UL ); n++ )
        {
            SNC_CODE_RAM[ n ] = SNC_IMAGE[ n ];
        }
        __DSB();
        CRG_TOP->CLK_SNC_CTRL_REG = CRG_TOP_CLK_SNC_CTRL_REG_SNC_RESET_REQ_Msk | CRG_TOP_CLK_SNC_CTRL_REG_SNC_CLK_ENABLE_Msk;
        CRG_TOP->CLK_SNC_CTRL_REG = CRG_TOP_CLK_SNC_CTRL_REG_SNC_CLK_ENABLE_Msk;
    }
}

/**
 * @brief Initializes the microcontroller system, called by the startup code before the initialization of the variables.
 */
BOOT void SystemInit( void )
{
    uint32_t amba;

    flash_region_init();

    // The watchdogs run after reset: stop them until the application configures them.
    GPREG->SET_FREEZE_REG = GPREG_SET_FREEZE_REG_FRZ_SYS_WDOG_Msk | GPREG_SET_FREEZE_REG_FRZ_SNC_WDOG_Msk;
    SYS_WDOG->WATCHDOG_REG = SYS_WDOG_WATCHDOG_REG_WDOG_VAL_Msk;

    // Switch on the power domains of the timers, communication interfaces (SNC), memory controllers and audio.
    CRG_TOP->PMU_CTRL_REG &= ~( CRG_TOP_PMU_CTRL_REG_TIM_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_SNC_SLEEP_Msk |
                                CRG_TOP_PMU_CTRL_REG_CTRL_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_AUD_SLEEP_Msk );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_TIM_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_SNC_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_CTRL_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_AUD_IS_UP_Msk ) != 0UL );

    // Low power clock
    if ( LP_CLK_SEL == 1UL )
    {
        CRG_TOP->CLK_RCX_REG |= CRG_TOP_CLK_RCX_REG_RCX_ENABLE_Msk;
        delay_us( 1000UL );
    }
    else if ( LP_CLK_SEL == 2UL )
    {
        CRG_TOP->CLK_XTAL32K_REG |= CRG_TOP_CLK_XTAL32K_REG_XTAL32K_ENABLE_Msk;
        delay_us( 1000000UL );                          // The crystal has no stabilization flag
    }
    CRG_TOP->CLK_CTRL_REG = ( CRG_TOP->CLK_CTRL_REG & ~CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Msk ) | ( LP_CLK_SEL << 2 );

    // System clock, VDD is 1.2 V after reset.
    if ( SYS_CLK_SEL == SYS_CLK_RCHS )
    {
        CRG_TOP->CLK_RCHS_REG |= CRG_TOP_CLK_RCHS_REG_RCHS_ENABLE_Msk;
        delay_us( 10UL );
        CRG_TOP->CLK_CTRL_REG = ( CRG_TOP->CLK_CTRL_REG & ~CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk ) | SYS_CLK_RCHS;
        WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RCHS_Msk ) != 0UL );
        CRG_TOP->CLK_RCHS_REG = ( CRG_TOP->CLK_RCHS_REG & ~RCHS_SPEED ) | ( VALUE_CRG_TOP_CLK_RCHS_REG & RCHS_SPEED );
        delay_us( 200UL );                              // Settling time of the 64 MHz setting
    }
    else
    {
        xtal32m_start();
        if ( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RCHS_Msk ) != 0UL )
        {
            CRG_TOP->CLK_SWITCH2XTAL_REG = CRG_TOP_CLK_SWITCH2XTAL_REG_SWITCH2XTAL_Msk;
        }
        else
        {
            CRG_TOP->CLK_CTRL_REG &= ~CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk;
        }
        WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_XTAL32M_Msk ) != 0UL );
    }

    // Dividers, the slow APB and the Cortex-M0+ run with 32 MHz.
    amba = CRG_TOP->CLK_AMBA_REG & ~( CLK_AMBA_DIVIDERS | CRG_TOP_CLK_AMBA_REG_SLOW_PCLK_DIV_Msk );
    CRG_TOP->CLK_AMBA_REG = amba | ( VALUE_CRG_TOP_CLK_AMBA_REG & CLK_AMBA_DIVIDERS );

    snc_start();
}

#endif

// ------------------------------------------------------------------------- END
