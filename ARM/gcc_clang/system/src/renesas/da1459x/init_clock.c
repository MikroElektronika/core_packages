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
 * @brief Renesas SmartBond DA1459x system initialization.
 *        Registers, voltages and clock tree: data sheet DA1459x Revision 3.2.
 */

#include <stdint.h>
#include "mcu.h"
#include "core_header.h"

#define WAIT_FOR( condition )   while ( !( condition ) ) { }

#define SYS_CLK_SEL             ( VALUE_CRG_TOP_CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk )
#define SYS_CLK_XTAL32M         ( 0UL )
#define SYS_CLK_RC32M           ( 1UL )
#define SYS_CLK_DBLR64M         ( 3UL )
#define LP_CLK_SEL              ( VALUE_CRG_TOP_CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Msk )
#define LP_CLK_RCX              ( 1UL << CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Pos )
#define LP_CLK_XTAL32K          ( 2UL << CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Pos )
#define CLK_AMBA_DIVIDERS       ( CRG_TOP_CLK_AMBA_REG_HCLK_DIV_Msk | CRG_TOP_CLK_AMBA_REG_PCLK_DIV_Msk | CRG_TOP_CLK_AMBA_REG_QSPI_DIV_Msk )

#define VDCDC_1V4               ( 6UL )
#define VDD_1V2                 ( 6UL )

extern const uint32_t __Vectors[];

static void delay_us( uint32_t us )                     // At 32 MHz or less
{
    for ( uint32_t n = us * 11UL; n != 0UL; n-- ) { __NOP(); }
}

static void modify( volatile uint32_t * address, uint32_t mask, uint32_t value )
{
    *address = ( *address & ~mask ) | ( value & mask );
}

static void rc32m_select( void )
{
    CRG_TOP->CLK_RC32M_REG |= CRG_TOP_CLK_RC32M_REG_RC32M_ENABLE_Msk;
    delay_us( 10UL );
    modify( &CRG_TOP->CLK_CTRL_REG, CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk, SYS_CLK_RC32M );
    WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RC32M_Msk ) != 0UL );
}

/* The crystal is started by a request in the power domain controller (PDC): software trigger, master Cortex-M33. */
static void xtal32m_select( void )
{
    CRG_TOP->CLK_CTRL_REG &= ~CRG_TOP_CLK_CTRL_REG_XTAL32M_DISABLE_Msk;
    PDC->PDC_CTRL0_REG = ( 2UL << PDC_PDC_CTRL0_REG_TRIG_SELECT_Pos ) | ( 15UL << PDC_PDC_CTRL0_REG_TRIG_ID_Pos ) |
                         ( 1UL << PDC_PDC_CTRL0_REG_PDC_MASTER_Pos ) | PDC_PDC_CTRL0_REG_EN_XTAL_Msk;
    PDC->PDC_SET_PENDING_REG = 0UL;
    PDC->PDC_ACKNOWLEDGE_REG = 0UL;
    WAIT_FOR( ( CRG_XTAL->XTAL32M_STAT0_REG & CRG_XTAL_XTAL32M_STAT0_REG_XTAL32M_READY_Msk ) != 0UL );
    CRG_TOP->CLK_SWITCH2XTAL_REG = CRG_TOP_CLK_SWITCH2XTAL_REG_SWITCH2XTAL_Msk;
    WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_XTAL32M_Msk ) != 0UL );
}

/* The 64 MHz clock doubler needs the high performance mode: VDCDC 1.4 V, VDD 1.2 V and 1 wait cycle of the flash. */
static void doubler_select( void )
{
    modify( &CRG_TOP->POWER_LEVEL_REG, CRG_TOP_POWER_LEVEL_REG_VDCDC_LEVEL_Msk, VDCDC_1V4 << CRG_TOP_POWER_LEVEL_REG_VDCDC_LEVEL_Pos );
    delay_us( 200UL );
    modify( &CRG_TOP->POWER_LEVEL_REG, CRG_TOP_POWER_LEVEL_REG_VDD_LEVEL_ACTIVE_Msk, VDD_1V2 << CRG_TOP_POWER_LEVEL_REG_VDD_LEVEL_ACTIVE_Pos );
    delay_us( 200UL );
    modify( &FCU->FLASH_CTRL_REG, FCU_FLASH_CTRL_REG_WAIT_CYCLES_Msk, 1UL << FCU_FLASH_CTRL_REG_WAIT_CYCLES_Pos );
    CRG_XTAL->CLKDBLR_CTRL1_REG |= CRG_XTAL_CLKDBLR_CTRL1_REG_RESET_N_Msk | CRG_XTAL_CLKDBLR_CTRL1_REG_ENABLE_Msk;
    WAIT_FOR( ( CRG_XTAL->CLKDBLR_STATUS_REG & CRG_XTAL_CLKDBLR_STATUS_REG_OUTPUT_READY_Msk ) != 0UL );
    modify( &CRG_TOP->CLK_CTRL_REG, CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk, SYS_CLK_DBLR64M );
    WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_DBLR64M_Msk ) != 0UL );
}

/**
 * @brief Initializes the microcontroller system, called by the startup code before the initialization of the variables.
 */
void SystemInit( void )
{
    // Vector table in the flash instead of the copy that the boot ROM makes at the start of the RAM.
    SCB->VTOR = ( uint32_t )__Vectors;
    __DSB();

    // The watchdog runs after reset: stop it until the application configures it.
    GPREG->SET_FREEZE_REG = GPREG_SET_FREEZE_REG_FRZ_SYS_WDOG_Msk;
    SYS_WDOG->WATCHDOG_REG = SYS_WDOG_WATCHDOG_REG_WDOG_VAL_Msk;

    // Switch on the power domains of the system, timers, peripherals and communication interfaces (GPIO).
    CRG_TOP->PMU_CTRL_REG &= ~( CRG_TOP_PMU_CTRL_REG_SYS_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_TIM_SLEEP_Msk |
                                CRG_TOP_PMU_CTRL_REG_PERIPH_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_COM_SLEEP_Msk );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_TIM_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_PER_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_COM_IS_UP_Msk ) != 0UL );

    // Known state: the boot ROM and a software reset can leave another clock.
    if ( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RC32M_Msk ) == 0UL )
    {
        rc32m_select();
    }

    // Low power clock
    if ( LP_CLK_SEL == LP_CLK_RCX )
    {
        CRG_TOP->CLK_RCX_REG |= CRG_TOP_CLK_RCX_REG_RCX_ENABLE_Msk;
        delay_us( 1000UL );
    }
    else if ( LP_CLK_SEL == LP_CLK_XTAL32K )
    {
        CRG_TOP->CLK_XTAL32K_REG |= CRG_TOP_CLK_XTAL32K_REG_XTAL32K_ENABLE_Msk;
        delay_us( 1000000UL );                          // The crystal has no stabilization flag
    }
    modify( &CRG_TOP->CLK_CTRL_REG, CRG_TOP_CLK_CTRL_REG_LP_CLK_SEL_Msk, LP_CLK_SEL );

    // Dividers of the core, of the peripheral and of the QSPI clock, then the system clock.
    modify( &CRG_TOP->CLK_AMBA_REG, CLK_AMBA_DIVIDERS, VALUE_CRG_TOP_CLK_AMBA_REG );
    if ( SYS_CLK_SEL != SYS_CLK_RC32M )
    {
        xtal32m_select();
        if ( SYS_CLK_SEL == SYS_CLK_DBLR64M )
        {
            doubler_select();
        }
    }
}

// ------------------------------------------------------------------------- END
