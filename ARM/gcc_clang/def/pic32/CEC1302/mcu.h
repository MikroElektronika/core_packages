/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
 * @file  mcu.h
 * @brief Interrupt numbers and core configuration of CEC1302.
 */

#ifndef _CEC1302_MCU_H_
#define _CEC1302_MCU_H_

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Interrupts connected directly to their vectors, NVIC_EN in the interrupt control register has to be 1. */
typedef enum IRQn
{
    Reset_IRQn                = -15,
    NonMaskableInt_IRQn       = -14,
    HardFault_IRQn            = -13,
    MemoryManagement_IRQn     = -12,
    BusFault_IRQn             = -11,
    UsageFault_IRQn           = -10,
    SVCall_IRQn               =  -5,
    DebugMonitor_IRQn         =  -4,
    PendSV_IRQn               =  -2,
    SysTick_IRQn              =  -1,
    I2C0_IRQn                 =   0,
    I2C1_IRQn                 =   1,
    I2C2_IRQn                 =   2,
    I2C3_IRQn                 =   3,
    DMA0_IRQn                 =   4,
    DMA1_IRQn                 =   5,
    DMA2_IRQn                 =   6,
    DMA3_IRQn                 =   7,
    DMA4_IRQn                 =   8,
    DMA5_IRQn                 =   9,
    DMA6_IRQn                 =  10,
    DMA7_IRQn                 =  11,
    LPC_IRQn                  =  12,
    UART0_IRQn                =  13,
    EMI_0_IRQn                =  14,
    ACPIEC0_IBF_IRQn          =  15,
    ACPIEC0_OBF_IRQn          =  16,
    ACPIEC1_IBF_IRQn          =  17,
    ACPIEC1_OBF_IRQn          =  18,
    ACPIPM1_CTL_IRQn          =  19,
    ACPIPM1_EN_IRQn           =  20,
    ACPIPM1_STS_IRQn          =  21,
    KBC8042_OBF_IRQn          =  22,
    KBC8042_IBF_IRQn          =  23,
    MAILBOX_IRQn              =  24,
    PECIHOST_IRQn             =  25,
    TACH_0_IRQn               =  26,
    TACH_1_IRQn               =  27,
    ADC_SNGL_IRQn             =  28,
    ADC_RPT_IRQn              =  29,
    ADC2PWM_N1_IRQn           =  30,
    ADC2PWM_N2_IRQn           =  31,
    PS2_0_IRQn                =  32,
    PS2_1_IRQn                =  33,
    PS2_2_IRQn                =  34,
    PS2_3_IRQn                =  35,
    SPI0_TX_IRQn              =  36,
    SPI0_RX_IRQn              =  37,
    HTIMER_IRQn               =  38,
    KSC_INT_IRQn              =  39,
    MAILBOX_DATA_IRQn         =  40,
    RPM_STALL_IRQn            =  41,
    RPM_SPIN_IRQn             =  42,
    PFR_STS_IRQn              =  43,
    PWM_WDT0_IRQn             =  44,
    PWM_WDT1_IRQn             =  45,
    PWM_WDT2_IRQn             =  46,
    BCM_ERR_IRQn              =  47,
    BCM_BUSY_IRQn             =  48,
    TIMER0_IRQn               =  49,
    TIMER1_IRQn               =  50,
    TIMER2_IRQn               =  51,
    TIMER3_IRQn               =  52,
    TIMER4_IRQn               =  53,
    TIMER5_IRQn               =  54,
    SPI1_TX_IRQn              =  55,
    SPI1_RX_IRQn              =  56,
    GIRQ08_IRQn               =  57,
    GIRQ09_IRQn               =  58,
    GIRQ10_IRQn               =  59,
    GIRQ11_IRQn               =  60,
    GIRQ12_IRQn               =  61,
    GIRQ13_IRQn               =  62,
    GIRQ14_IRQn               =  63,
    GIRQ15_IRQn               =  64,
    GIRQ16_IRQn               =  65,
    GIRQ17_IRQn               =  66,
    GIRQ18_IRQn               =  67,
    GIRQ19_IRQn               =  68,
    GIRQ20_IRQn               =  69,
    GIRQ21_IRQn               =  70,
    GIRQ22_IRQn               =  71,
    GIRQ23_IRQn               =  72,
    DMA8_IRQn                 =  81,
    DMA9_IRQn                 =  82,
    DMA10_IRQn                =  83,
    DMA11_IRQn                =  84,
    PWM_WDT3_IRQn             =  85,
    RTC_IRQn                  =  91,
    RTC_ALARM_IRQn            =  92
} IRQn_Type;

#define __CM4_REV              0x0001
#define __MPU_PRESENT          1
#define __NVIC_PRIO_BITS       3
#define __Vendor_SysTickConfig 0
#define __FPU_PRESENT          1

#include "core_cm4.h"

#ifdef __cplusplus
}
#endif

#endif /* _CEC1302_MCU_H_ */
