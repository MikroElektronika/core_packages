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
 * @brief Renesas SmartBond DA1469x system initialization.
 *        Power domains, trim values and clocks follow the DA1469x HAL of the Apache Mynewt project and Renesas (Apache-2.0),
 *        https://github.com/zephyrproject-rtos/hal_renesas, smartbond/da1469x_hal.
 */

#include <stdint.h>
#include "mcu.h"
#include "core_header.h"

#define BOOT                    __attribute__(( section( ".boot" ), used, noinline ))
#define WAIT_FOR( condition )   while ( !( condition ) ) { }

#define SYS_CLK_SEL             ( VALUE_CRG_TOP_CLK_CTRL_REG & 3UL )
#define SYS_CLK_XTAL32M         ( 0UL )
#define SYS_CLK_RC32M           ( 1UL )
#define SYS_CLK_PLL96M          ( 3UL )
#define LP_CLK_SEL              ( ( VALUE_CRG_TOP_CLK_CTRL_REG >> 2 ) & 3UL )
#define CLK_CTRL_FIELDS         ( 0x1CUL )              // USB_CLK_SRC, LP_CLK_SEL
#define CLK_AMBA_DIVIDERS       ( 0x0C37UL )            // QSPI_DIV, PCLK_DIV, HCLK_DIV

#define FLASH_REGION_4M         ( 3UL )
#define REMAP_ADR0_QSPI         ( 2UL )
#define OTP_CS                  ( ( volatile const uint32_t * )0x10080C00UL )       // Configuration script, 1 KB
#define OTP_CS_WORDS            ( 256UL )
#define OTP_MODE_DSTBY          ( 1UL )
#define OTP_MODE_READ           ( 3UL )

extern const uint32_t __Vectors[];

/* The boot ROM leaves a cached flash region of 512 KB at address 0x16000000. Open the whole flash: the setting is kept over the software reset
 * that it needs to become active. */
BOOT void flash_region_init( void )
{
    if ( ( CACHE->CACHE_FLASH_REG & CACHE_CACHE_FLASH_REG_FLASH_REGION_SIZE_Msk ) != FLASH_REGION_4M )
    {
        volatile uint32_t * ram = ( volatile uint32_t * )0x20000000UL;

        CACHE->CACHE_CTRL2_REG = 0UL;
        CACHE->CACHE_FLASH_REG = ( CACHE->CACHE_FLASH_REG & ~CACHE_CACHE_FLASH_REG_FLASH_REGION_SIZE_Msk ) | FLASH_REGION_4M;
        CACHE->CACHE_CTRL2_REG = 64UL << CACHE_CACHE_CTRL2_REG_CACHE_LEN_Pos;        // 64 x 64 KB
        // The core reads address 0 to 0x1FF from the start of the RAM.
        for ( uint32_t n = 0UL; n < 56UL; n++ )
        {
            ram[ n ] = __Vectors[ n ];
        }
        CRG_TOP->SYS_CTRL_REG = ( CRG_TOP->SYS_CTRL_REG & ~CRG_TOP_SYS_CTRL_REG_REMAP_ADR0_Msk ) |
                                CRG_TOP_SYS_CTRL_REG_CACHERAM_MUX_Msk | CRG_TOP_SYS_CTRL_REG_REMAP_INTVECT_Msk | REMAP_ADR0_QSPI;
        __DSB();
        CRG_TOP->SYS_CTRL_REG |= CRG_TOP_SYS_CTRL_REG_SW_RESET_Msk;
        for ( ;; ) { }
    }
}

static void delay_us( uint32_t us )                     // At 32 MHz or less
{
    for ( uint32_t n = us * 11UL; n != 0UL; n-- ) { __NOP(); }
}

static void modify( volatile uint32_t * address, uint32_t mask, uint32_t value )
{
    *address = ( *address & ~mask ) | ( value & mask );
}

static void otp_mode( uint32_t mode )
{
    OTPC->OTPC_MODE_REG = ( OTPC->OTPC_MODE_REG & ~OTPC_OTPC_MODE_REG_OTPC_MODE_MODE_Msk ) | mode;
    WAIT_FOR( ( OTPC->OTPC_STAT_REG & OTPC_OTPC_STAT_REG_OTPC_STAT_MRDY_Msk ) != 0UL );
}

/* Register values that the factory stored in the configuration script for the power domains SYS (1), COM (2), TIM (4) and PER (5). The boot ROM leaves them to the
 * software because they are lost when a domain is switched off. */
static void trim_values_from_otp( void )
{
    CRG_TOP->CLK_AMBA_REG |= CRG_TOP_CLK_AMBA_REG_OTP_ENABLE_Msk;
    otp_mode( OTP_MODE_READ );
    if ( OTP_CS[ 0 ] == 0xA5A5A5A5UL )
    {
        uint32_t index = 1UL;
        while ( index < OTP_CS_WORDS )
        {
            uint32_t word = OTP_CS[ index++ ];
            if ( ( word == 0UL ) || ( word == 0xFFFFFFFFUL ) )
            {
                break;
            }
            if ( ( word >> 28 ) < 6UL )                 // Register and value, applied by the boot ROM
            {
                index++;
            }
            else if ( ( word >> 28 ) == 9UL )           // Group of register and value pairs
            {
                uint32_t group = word & 0xFFUL;
                uint32_t end = index + ( ( word >> 8 ) & 0xFFUL );
                if ( ( group == 1UL ) || ( group == 2UL ) || ( group == 4UL ) || ( group == 5UL ) )
                {
                    for ( uint32_t n = index; ( n + 1UL ) < end; n += 2UL )
                    {
                        *( volatile uint32_t * )OTP_CS[ n ] = OTP_CS[ n + 1UL ];
                    }
                }
                index = end;
            }
        }
    }
    otp_mode( OTP_MODE_DSTBY );
    CRG_TOP->CLK_AMBA_REG &= ~CRG_TOP_CLK_AMBA_REG_OTP_ENABLE_Msk;
}

/* Values that Renesas recommends for the two chip variants. */
static void preferred_values( void )
{
    // CHIP_ID "2522" in ASCII: the TSMC variant
    uint32_t tsmc = ( ( CHIP_VERSION->CHIP_ID1_REG & 0xFFUL ) == 0x32UL ) ? 1UL : 0UL;

    if ( tsmc != 0UL )
    {
        if ( CRG_TOP->PMU_TRIM_REG == 0x00008800UL )
        {
            CRG_TOP->PMU_TRIM_REG = 0x00007700UL;
        }
    }
    else
    {
        modify( &CRG_TOP->CLK_RCX_REG, 0x00000F00UL, 0x00000DFCUL );
        modify( &CRG_TOP->CLK_XTAL32K_REG, 0x0000007EUL, 0x00000024UL );
    }
    modify( &CRG_TOP->BANDGAP_REG, 0x00001000UL, 0x00001020UL );
    CRG_TOP->BIAS_VREF_SEL_REG = 0x000000CAUL;
    modify( &CRG_TOP->BOD_LVL_CTRL0_REG, 0x0003FFFFUL, 0x041E6EF4UL );
    modify( &CHARGER->CHARGER_CTRL_REG, 0x00000C00UL, 0x003F6A78UL );
    modify( &CHARGER->CHARGER_PWR_UP_TIMER_REG, 0x000003FFUL, 0x00000002UL );
    modify( &CRG_XTAL->CLK_FREQ_TRIM_REG, 0x3FF00000UL, 0x000AFD70UL );
    modify( &CRG_XTAL->TRIM_CTRL_REG, 0x000000C0UL, 0x00000562UL );
    if ( tsmc != 0UL )
    {
        modify( &CRG_XTAL->XTAL32M_CTRL0_REG, 0x03C38002UL, 0x0801E6B6UL );
        modify( &CRG_XTAL->XTAL32M_CTRL1_REG, 0x007FFF00UL, 0x7500A1A4UL );
    }
    else
    {
        modify( &CRG_XTAL->XTAL32M_CTRL0_REG, 0x1FC38002UL, 0x0C01E6B6UL );
        modify( &CRG_XTAL->XTAL32M_CTRL1_REG, 0x707FFF00UL, 0x0500A1A4UL );
    }
    modify( &CRG_XTAL->XTAL32M_CTRL2_REG, 0x00000FFFUL, 0x001E45C4UL );
    modify( &CRG_XTAL->XTAL32M_CTRL3_REG, 0x40000000UL, 0x40096255UL );
    modify( ( volatile uint32_t * )0x50010040UL, 0x00C00000UL, 0x00C00000UL );
    modify( &CRG_XTAL->XTALRDY_CTRL_REG, 0x000000FFUL, 0x00000180UL );
}

/* The crystal is started by a request in the power domain controller (PDC). */
static void xtal32m_start( void )
{
    PDC->PDC_CTRL0_REG = ( 2UL << PDC_PDC_CTRL0_REG_TRIG_SELECT_Pos ) | ( 15UL << PDC_PDC_CTRL0_REG_TRIG_ID_Pos ) |
                         ( 1UL << PDC_PDC_CTRL0_REG_PDC_MASTER_Pos ) | PDC_PDC_CTRL0_REG_EN_XTAL_Msk;
    PDC->PDC_SET_PENDING_REG = 0UL;
    PDC->PDC_ACKNOWLEDGE_REG = 0UL;
    CRG_XTAL->XTAL32M_CTRL1_REG &= ~CRG_XTAL_XTAL32M_CTRL1_REG_XTAL32M_XTAL_ENABLE_Msk;
    WAIT_FOR( ( ( CRG_XTAL->XTALRDY_STAT_REG & CRG_XTAL_XTALRDY_STAT_REG_XTALRDY_COUNT_Msk ) == 0UL ) &&
              ( ( CRG_XTAL->XTAL32M_STAT1_REG & CRG_XTAL_XTAL32M_STAT1_REG_XTAL32M_STATE_Msk ) == 8UL ) );
}

static void xtal32m_select( void )
{
    if ( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RC32M_Msk ) != 0UL )
    {
        CRG_TOP->CLK_SWITCH2XTAL_REG = CRG_TOP_CLK_SWITCH2XTAL_REG_SWITCH2XTAL_Msk;
    }
    else
    {
        CRG_TOP->CLK_CTRL_REG &= ~CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk;
    }
    WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_XTAL32M_Msk ) != 0UL );
}

static void pll_start( void )
{
    if ( ( CRG_XTAL->PLL_SYS_STATUS_REG & CRG_XTAL_PLL_SYS_STATUS_REG_LDO_PLL_OK_Msk ) == 0UL )
    {
        CRG_XTAL->PLL_SYS_CTRL1_REG |= CRG_XTAL_PLL_SYS_CTRL1_REG_LDO_PLL_ENABLE_Msk;
        delay_us( 20UL );
    }
    if ( ( CRG_XTAL->PLL_SYS_STATUS_REG & CRG_XTAL_PLL_SYS_STATUS_REG_PLL_LOCK_FINE_Msk ) == 0UL )
    {
        CRG_XTAL->XTAL32M_CTRL0_REG |= CRG_XTAL_XTAL32M_CTRL0_REG_XTAL32M_DXTAL_SYSPLL_ENABLE_Msk;
        CRG_XTAL->PLL_SYS_CTRL1_REG |= CRG_XTAL_PLL_SYS_CTRL1_REG_PLL_SEL_MIN_CUR_INT_Msk;
        CRG_XTAL->PLL_SYS_CTRL2_REG |= CRG_XTAL_PLL_SYS_CTRL2_REG_PLL_RECALIB_Msk;
        CRG_XTAL->PLL_SYS_CTRL1_REG |= CRG_XTAL_PLL_SYS_CTRL1_REG_PLL_EN_Msk;
        delay_us( 10UL );
        CRG_XTAL->PLL_SYS_CTRL2_REG &= ~CRG_XTAL_PLL_SYS_CTRL2_REG_PLL_RECALIB_Msk;
        delay_us( 5UL );
        CRG_XTAL->PLL_SYS_CTRL1_REG &= ~CRG_XTAL_PLL_SYS_CTRL1_REG_PLL_SEL_MIN_CUR_INT_Msk;
    }
    WAIT_FOR( ( CRG_XTAL->PLL_SYS_STATUS_REG & CRG_XTAL_PLL_SYS_STATUS_REG_PLL_LOCK_FINE_Msk ) != 0UL );
}

/**
 * @brief Initializes the microcontroller system, called by the startup code before the initialization of the variables.
 */
BOOT void SystemInit( void )
{
    flash_region_init();

    // The watchdog runs after reset: stop it until the application configures it.
    GPREG->SET_FREEZE_REG = GPREG_SET_FREEZE_REG_FRZ_SYS_WDOG_Msk;
    SYS_WDOG->WATCHDOG_REG = SYS_WDOG_WATCHDOG_REG_WDOG_VAL_Msk;

    // Undivided bus clocks, needed for the change of the clock source.
    CRG_TOP->CLK_AMBA_REG &= ~( CRG_TOP_CLK_AMBA_REG_HCLK_DIV_Msk | CRG_TOP_CLK_AMBA_REG_PCLK_DIV_Msk );

    // Switch on the power domains of the system, timers, peripherals and communication interfaces.
    CRG_TOP->PMU_CTRL_REG &= ~( CRG_TOP_PMU_CTRL_REG_SYS_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_TIM_SLEEP_Msk |
                                CRG_TOP_PMU_CTRL_REG_PERIPH_SLEEP_Msk | CRG_TOP_PMU_CTRL_REG_COM_SLEEP_Msk );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_TIM_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_PER_IS_UP_Msk ) != 0UL );
    WAIT_FOR( ( CRG_TOP->SYS_STAT_REG & CRG_TOP_SYS_STAT_REG_COM_IS_UP_Msk ) != 0UL );
    trim_values_from_otp();
    preferred_values();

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
    CRG_TOP->CLK_CTRL_REG = ( CRG_TOP->CLK_CTRL_REG & ~CLK_CTRL_FIELDS ) | ( VALUE_CRG_TOP_CLK_CTRL_REG & CLK_CTRL_FIELDS );

    // System clock. The PLL is allowed with VDD 1.2 V (reset value) and only from the crystal oscillator.
    if ( SYS_CLK_SEL == SYS_CLK_RC32M )
    {
        CRG_TOP->CLK_RC32M_REG |= CRG_TOP_CLK_RC32M_REG_RC32M_ENABLE_Msk;
        delay_us( 10UL );
        CRG_TOP->CLK_CTRL_REG = ( CRG_TOP->CLK_CTRL_REG & ~CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk ) | SYS_CLK_RC32M;
        WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_RC32M_Msk ) != 0UL );
    }
    else
    {
        xtal32m_start();
        xtal32m_select();
        if ( SYS_CLK_SEL == SYS_CLK_PLL96M )
        {
            pll_start();
            modify( &CRG_TOP->CLK_AMBA_REG, CRG_TOP_CLK_AMBA_REG_QSPI_DIV_Msk, VALUE_CRG_TOP_CLK_AMBA_REG );
            CRG_TOP->CLK_CTRL_REG |= CRG_TOP_CLK_CTRL_REG_SYS_CLK_SEL_Msk;
            WAIT_FOR( ( CRG_TOP->CLK_CTRL_REG & CRG_TOP_CLK_CTRL_REG_RUNNING_AT_PLL96M_Msk ) != 0UL );
        }
    }
    if ( SYS_CLK_SEL != SYS_CLK_PLL96M )                // The bus dividers must stay at 1 with the PLL.
    {
        modify( &CRG_TOP->CLK_AMBA_REG, CLK_AMBA_DIVIDERS, VALUE_CRG_TOP_CLK_AMBA_REG );
    }
}

// ------------------------------------------------------------------------- END
