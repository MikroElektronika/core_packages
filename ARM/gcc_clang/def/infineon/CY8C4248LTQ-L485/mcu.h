/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
* @brief CY8C4248LTQ-L485 device header.
*
* Written by MikroElektronika from the Infineon documents of the PSoC 4200L family:
* architecture TRM 001-97952 (interrupts, memory map), registers TRM 001-98126 Rev. *E,
* data sheets 001-91686 Rev. *L, 002-35633 Rev. *B (memory sizes, CPU speed).
*/

#ifndef _CY8C4248LTQ_L485_H_
#define _CY8C4248LTQ_L485_H_

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>

/* Interrupt numbers */
typedef enum {
    NonMaskableInt_IRQn          = -14,
    HardFault_IRQn               = -13,
    SVCall_IRQn                  =  -5,
    PendSV_IRQn                  =  -2,
    SysTick_IRQn                 =  -1,
    GPIO_PRT0_IRQn               =   0,
    GPIO_PRT1_IRQn               =   1,
    GPIO_PRT2_IRQn               =   2,
    GPIO_PRT3_IRQn               =   3,
    GPIO_PRT4_IRQn               =   4,
    GPIO_PRT13_USB_WAKEUP_IRQn   =   5,
    GPIO_ALL_IRQn                =   6,
    LPCOMP_IRQn                  =   7,
    WDT_IRQn                     =   8,
    SCB0_IRQn                    =   9,
    SCB1_IRQn                    =  10,
    SCB2_IRQn                    =  11,
    SCB3_IRQn                    =  12,
    CTBM_IRQn                    =  13,
    DMA_IRQn                     =  14,
    SPCIF_IRQn                   =  15,
    LVD_IRQn                     =  16,
    SAR_IRQn                     =  17,
    CSD0_IRQn                    =  18,
    CSD1_IRQn                    =  19,
    TCPWM0_IRQn                  =  20,
    TCPWM1_IRQn                  =  21,
    TCPWM2_IRQn                  =  22,
    TCPWM3_IRQn                  =  23,
    TCPWM4_IRQn                  =  24,
    TCPWM5_IRQn                  =  25,
    TCPWM6_IRQn                  =  26,
    TCPWM7_IRQn                  =  27,
    CAN0_IRQn                    =  28,
    CAN1_IRQn                    =  29,
    USB_SOF_IRQn                 =  30,
    USB_EP_IRQn                  =  31,
} IRQn_Type;

/* Configuration of the Cortex-M0 core */
#define __CM0_REV                       0x0000U
#define __NVIC_PRIO_BITS                2U
#define __Vendor_SysTickConfig          0U

#include "core_cm0.h"

extern uint32_t SystemCoreClock;
void SystemInit(void);
void SystemCoreClockUpdate(void);

/* Memories */
#define FLASH_BASE_ADDRESS              0x00000000UL
#define FLASH_SIZE_BYTES                0x00040000UL
#define SRAM_BASE_ADDRESS               0x20000000UL
#define SRAM_SIZE_BYTES                 0x00008000UL

/* Maximum CPU (SYSCLK) frequency in Hz */
#define SYSCLK_MAX_HZ                   48000000UL

#include "psoc4200l_registers.h"

#ifdef __cplusplus
}
#endif

#endif // _CY8C4248LTQ_L485_H_
// ------------------------------------------------------------------------- END
