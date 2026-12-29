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
 * @brief CC3220MODASF registers. The interrupt numbers come from the Texas Instruments file hw_ints.h.
 */

#ifndef _CC3220MODASF_MCU_H_
#define _CC3220MODASF_MCU_H_

#ifdef __cplusplus
extern "C" {
#endif

typedef enum
{
    NonMaskableInt_IRQn     = -14,
    HardFault_IRQn          = -13,
    MemoryManagement_IRQn   = -12,
    BusFault_IRQn           = -11,
    UsageFault_IRQn         = -10,
    SVCall_IRQn             = -5,
    DebugMonitor_IRQn       = -4,
    PendSV_IRQn             = -2,
    SysTick_IRQn            = -1,
    GPIOA0_IRQn             = 0,
    GPIOA1_IRQn             = 1,
    GPIOA2_IRQn             = 2,
    GPIOA3_IRQn             = 3,
    UARTA0_IRQn             = 5,
    UARTA1_IRQn             = 6,
    I2CA0_IRQn              = 8,
    ADCCH0_IRQn             = 14,
    ADCCH1_IRQn             = 15,
    ADCCH2_IRQn             = 16,
    ADCCH3_IRQn             = 17,
    WDT_IRQn                = 18,
    TIMERA0A_IRQn           = 19,
    TIMERA0B_IRQn           = 20,
    TIMERA1A_IRQn           = 21,
    TIMERA1B_IRQn           = 22,
    TIMERA2A_IRQn           = 23,
    TIMERA2B_IRQn           = 24,
    FLASH_IRQn              = 29,
    TIMERA3A_IRQn           = 35,
    TIMERA3B_IRQn           = 36,
    UDMA_IRQn               = 46,
    UDMAERR_IRQn            = 47,
    SHA_IRQn                = 148,
    AES_IRQn                = 151,
    DES_IRQn                = 153,
    MMCHS_IRQn              = 159,
    I2S_IRQn                = 161,
    CAMERA_IRQn             = 163,
    NWPIC_IRQn              = 171,
    PRCM_IRQn               = 172,
    SSPI_IRQn               = 175,
    GSPI_IRQn               = 176,
    LSPI_IRQn               = 177
} IRQn_Type;

#define __CM4_REV              0x0001U /* Core revision r0p1. */
#define __MPU_PRESENT          0U
#define __FPU_PRESENT          0U
#define __VTOR_PRESENT         1U
#define __NVIC_PRIO_BITS       3U
#define __Vendor_SysTickConfig 0U

#include "core_cm4.h"

#include "inc/hw_types.h"
#include "inc/hw_memmap.h"
#include "inc/hw_ints.h"
#include "inc/hw_adc.h"
#include "inc/hw_aes.h"
#include "inc/hw_apps_config.h"
#include "inc/hw_apps_rcm.h"
#include "inc/hw_camera.h"
#include "inc/hw_common_reg.h"
#include "inc/hw_des.h"
#include "inc/hw_dthe.h"
#include "inc/hw_flash_ctrl.h"
#include "inc/hw_gpio.h"
#include "inc/hw_gprcm.h"
#include "inc/hw_hib1p2.h"
#include "inc/hw_hib3p3.h"
#include "inc/hw_i2c.h"
#include "inc/hw_mcasp.h"
#include "inc/hw_mcspi.h"
#include "inc/hw_mmchs.h"
#include "inc/hw_ocp_shared.h"
#include "inc/hw_shamd5.h"
#include "inc/hw_stack_die_ctrl.h"
#include "inc/hw_timer.h"
#include "inc/hw_uart.h"
#include "inc/hw_udma.h"
#include "inc/hw_wdt.h"

#ifdef __cplusplus
}
#endif

#endif /* _CC3220MODASF_MCU_H_ */
