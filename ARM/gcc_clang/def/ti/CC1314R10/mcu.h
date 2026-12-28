/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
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
 * @file  mcu.h
 * @brief CC1314R10 device header: interrupt numbers and core configuration (from the hw_ints.h of the
 *        Texas Instruments SDK) and the register definitions of the SDK.
 */

#ifndef _MCU_H_
#define _MCU_H_

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum
{
    NonMaskableInt_IRQn              = -14,
    HardFault_IRQn                   = -13,
    MemoryManagement_IRQn            = -12,
    BusFault_IRQn                    = -11,
    UsageFault_IRQn                  = -10,
    SecureFault_IRQn                 = -9,
    SVCall_IRQn                      = -5,
    DebugMonitor_IRQn                = -4,
    PendSV_IRQn                      = -2,
    SysTick_IRQn                     = -1,
    AON_GPIO_EDGE_IRQn               = 0,
    I2C_IRQ_IRQn                     = 1,
    RFC_CPE_1_IRQn                   = 2,
    PKA_IRQ_IRQn                     = 3,
    AON_RTC_COMB_IRQn                = 4,
    UART0_COMB_IRQn                  = 5,
    AUX_SWEV0_IRQn                   = 6,
    SPI0_COMB_IRQn                   = 7,
    SPI1_COMB_IRQn                   = 8,
    RFC_CPE_0_IRQn                   = 9,
    RFC_HW_COMB_IRQn                 = 10,
    RFC_CMD_ACK_IRQn                 = 11,
    I2S_IRQ_IRQn                     = 12,
    AUX_SWEV1_IRQn                   = 13,
    WDT_IRQ_IRQn                     = 14,
    GPT0A_IRQn                       = 15,
    GPT0B_IRQn                       = 16,
    GPT1A_IRQn                       = 17,
    GPT1B_IRQn                       = 18,
    GPT2A_IRQn                       = 19,
    GPT2B_IRQn                       = 20,
    GPT3A_IRQn                       = 21,
    GPT3B_IRQn                       = 22,
    CRYPTO_RESULT_AVAIL_IRQ_IRQn     = 23,
    DMA_DONE_COMB_IRQn               = 24,
    DMA_ERR_IRQn                     = 25,
    FLASH_IRQn                       = 26,
    SWEV0_IRQn                       = 27,
    AUX_COMB_IRQn                    = 28,
    AON_PROG0_IRQn                   = 29,
    PROG0_IRQn                       = 30,
    AUX_COMPA_IRQn                   = 31,
    AUX_ADC_IRQ_IRQn                 = 32,
    TRNG_IRQ_IRQn                    = 33,
    OSC_COMB_IRQn                    = 34,
    AUX_TIMER2_EV0_IRQn              = 35,
    UART1_COMB_IRQn                  = 36,
    BATMON_COMB_IRQn                 = 37,
    SPI2_COMB_IRQn                   = 38,
    SPI3_COMB_IRQn                   = 39,
    UART2_COMB_IRQn                  = 40,
    UART3_COMB_IRQn                  = 41,
    I2C1_IRQ_IRQn                    = 42,
    SWEV1_IRQn                       = 43,
    SWEV2_IRQn                       = 44,
    SWEV3_IRQn                       = 45,
    SWEV4_IRQn                       = 46,
} IRQn_Type;

#define __CM33_REV             0x0001U
#define __MPU_PRESENT          1U
#define __FPU_PRESENT          1U
#define __DSP_PRESENT          1U
#define __SAUREGION_PRESENT    1U
#define __VTOR_PRESENT         1U
#define __NVIC_PRIO_BITS       3U
#define __Vendor_SysTickConfig 0U

#include "core_cm33.h"

#ifdef __cplusplus
}
#endif

/* Registers: HWREG( <module>_BASE + <module>_O_<register> ). */
#include "inc/hw_types.h"
#include "inc/hw_memmap.h"
#include "inc/hw_ints.h"
#include "inc/hw_adi.h"
#include "inc/hw_adi_2_refsys.h"
#include "inc/hw_adi_3_refsys.h"
#include "inc/hw_adi_4_aux.h"
#include "inc/hw_aon_batmon.h"
#include "inc/hw_aon_event.h"
#include "inc/hw_aon_ioc.h"
#include "inc/hw_aon_pmctl.h"
#include "inc/hw_aon_rtc.h"
#include "inc/hw_aux_aiodio.h"
#include "inc/hw_aux_anaif.h"
#include "inc/hw_aux_evctl.h"
#include "inc/hw_aux_mac.h"
#include "inc/hw_aux_ram.h"
#include "inc/hw_aux_sce.h"
#include "inc/hw_aux_smph.h"
#include "inc/hw_aux_spim.h"
#include "inc/hw_aux_sysif.h"
#include "inc/hw_aux_tdc.h"
#include "inc/hw_aux_timer01.h"
#include "inc/hw_aux_timer2.h"
#include "inc/hw_ccfg.h"
#include "inc/hw_ccfg_simple_struct.h"
#include "inc/hw_chip_def.h"
#include "inc/hw_crypto.h"
#include "inc/hw_ddi.h"
#include "inc/hw_ddi_0_osc.h"
#include "inc/hw_event.h"
#include "inc/hw_fcfg1.h"
#include "inc/hw_fcfg2.h"
#include "inc/hw_flash.h"
#include "inc/hw_gpio.h"
#include "inc/hw_gpram.h"
#include "inc/hw_gpt.h"
#include "inc/hw_i2c.h"
#include "inc/hw_i2s.h"
#include "inc/hw_ioc.h"
#include "inc/hw_memmap_common.h"
#include "inc/hw_nvmnw.h"
#include "inc/hw_pka.h"
#include "inc/hw_pka_int.h"
#include "inc/hw_pka_ram.h"
#include "inc/hw_prcm.h"
#include "inc/hw_rfc_dbell.h"
#include "inc/hw_rfc_pwr.h"
#include "inc/hw_rfc_rat.h"
#include "inc/hw_rfc_ullram.h"
#include "inc/hw_smph.h"
#include "inc/hw_spi.h"
#include "inc/hw_sram_mmr.h"
#include "inc/hw_sysctl.h"
#include "inc/hw_trng.h"
#include "inc/hw_uart.h"
#include "inc/hw_udma.h"
#include "inc/hw_vims.h"
#include "inc/hw_wdt.h"

#endif // _MCU_H_
// ------------------------------------------------------------------------- END
