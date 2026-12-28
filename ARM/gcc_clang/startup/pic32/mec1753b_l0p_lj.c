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
 * @file  mec1753b_l0p_lj.c
 * @brief Startup code of MEC1753B_L0P_LJ: vector table, reset handler (GCC and Clang).
 *        Vector table from the device header of the Microchip device family pack.
 */

#include <stdint.h>
#include "mcu.h"

/* Linker script symbols. */
extern uint32_t _estack;
extern uint32_t _sfixed;
extern uint32_t _etext;
extern uint32_t _srelocate;
extern uint32_t _erelocate;
extern uint32_t _szero;
extern uint32_t _ezero;
extern uint32_t __tls_base;

extern int main(void);
extern void __libc_init_array(void);
extern void SystemInit(void);

/* Optional application hooks. */
extern void __attribute__((weak)) _on_reset(void);
extern void __attribute__((weak)) _on_bootstrap(void);
/* picolibc (Clang) only: thread pointer of errno and other thread local data. */
extern void __attribute__((weak)) _set_tls(void *tls);

void __attribute__((weak, naked, used)) Reset_Handler(void);
void __attribute__((weak, used)) Dummy_Handler(void);

/* Exception and interrupt handlers. */
void NonMaskableInt_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HardFault_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MemMgnt_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BusFault_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UsageFault_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SVCall_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DebugMonitor_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PendSV_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SysTick_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ08_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ09_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ10_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ11_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ12_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ13_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ14_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ15_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ16_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ17_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ18_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ19_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ20_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ21_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ23_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ24_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ25_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ26_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH00_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH01_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH02_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH03_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH04_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH05_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH06_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH07_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH08_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH09_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH10_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH11_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH12_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH13_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH14_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH15_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC0_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC0_OBE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC1_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC1_OBE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC2_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC2_OBE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC3_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC3_OBE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC4_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AEC4_OBE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void APM1_CTL_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void APM1_EN_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void APM1_STS_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KBC_OBE_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KBC_IBF_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MBOX_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void P80CAP0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ASIF_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PKE_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RNG_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AES_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PECI_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_0_STALL_Handler ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_0_SPIN_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_1_STALL_Handler ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_1_SPIN_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_SNGL_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_RPT_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RC_ID0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RC_ID1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RC_ID2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED3_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PHOT_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void POWERGUARD_0_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void POWERGUARD_1_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI_TRGT_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QMSPI_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GPSPI0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GPSPI1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BCM_ERR_0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BCM_BUSY_CLR_0_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0_ACT_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_PC_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_BM1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_BM2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_LTR_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_OOB_UP_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_OOB_DOWN_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void INTR_FLASH_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ESPI_RESET_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTMR_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTMR0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTMR1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WK_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WKSUB_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WKSEC_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WKSUBSEC_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SYSPWR_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_ALARM_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_OVRD_IN_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN4_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN5_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VCI_IN6_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0A_WAKE_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0B_WAKE_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_1B_WAKE_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KEYSCAN_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_1_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_2_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_3_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER32_0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER32_1_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNTR_TMR0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNTR_TMR1_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNTR_TMR2_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNTR_TMR3_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP3_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP4_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP5_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CMP0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CMP1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EEPROM_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ESPI_VWIRE_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB4_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH3_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SAF_DONE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SAF_ERR_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WDT_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PCR_GLUE_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OTP_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CLK_MON_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC_INT0_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC_INT1_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC_INT2_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC_INT3_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC_INT4_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPI_PM1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I3C_HOST_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I3C_SCNDRY_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART3_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BROM_TMR_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH16_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH17_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH18_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH19_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

/* Vector table. */
__attribute__((section(".vectors"), used))
void * const exception_table[] =
{
        (void *) &_estack,
        (void *) Reset_Handler,              /*   1 system */
        (void *) NonMaskableInt_Handler,     /*   2 system */
        (void *) HardFault_Handler,          /*   3 system */
        (void *) MemMgnt_Handler,            /*   4 system */
        (void *) BusFault_Handler,           /*   5 system */
        (void *) UsageFault_Handler,         /*   6 system */
        (void *) 0,                          /*   7 system */
        (void *) 0,                          /*   8 system */
        (void *) 0,                          /*   9 system */
        (void *) 0,                          /*  10 system */
        (void *) SVCall_Handler,             /*  11 system */
        (void *) DebugMonitor_Handler,       /*  12 system */
        (void *) 0,                          /*  13 system */
        (void *) PendSV_Handler,             /*  14 system */
        (void *) SysTick_Handler,            /*  15 system */
        (void *) GIRQ08_Handler,             /*  16 IRQ 0 */
        (void *) GIRQ09_Handler,             /*  17 IRQ 1 */
        (void *) GIRQ10_Handler,             /*  18 IRQ 2 */
        (void *) GIRQ11_Handler,             /*  19 IRQ 3 */
        (void *) GIRQ12_Handler,             /*  20 IRQ 4 */
        (void *) GIRQ13_Handler,             /*  21 IRQ 5 */
        (void *) GIRQ14_Handler,             /*  22 IRQ 6 */
        (void *) GIRQ15_Handler,             /*  23 IRQ 7 */
        (void *) GIRQ16_Handler,             /*  24 IRQ 8 */
        (void *) GIRQ17_Handler,             /*  25 IRQ 9 */
        (void *) GIRQ18_Handler,             /*  26 IRQ 10 */
        (void *) GIRQ19_Handler,             /*  27 IRQ 11 */
        (void *) GIRQ20_Handler,             /*  28 IRQ 12 */
        (void *) GIRQ21_Handler,             /*  29 IRQ 13 */
        (void *) GIRQ23_Handler,             /*  30 IRQ 14 */
        (void *) GIRQ24_Handler,             /*  31 IRQ 15 */
        (void *) GIRQ25_Handler,             /*  32 IRQ 16 */
        (void *) GIRQ26_Handler,             /*  33 IRQ 17 */
        (void *) 0,                          /*  34 IRQ 18 */
        (void *) 0,                          /*  35 IRQ 19 */
        (void *) I2CSMB0_Handler,            /*  36 IRQ 20 */
        (void *) I2CSMB1_Handler,            /*  37 IRQ 21 */
        (void *) I2CSMB2_Handler,            /*  38 IRQ 22 */
        (void *) I2CSMB3_Handler,            /*  39 IRQ 23 */
        (void *) DMA_CH00_Handler,           /*  40 IRQ 24 */
        (void *) DMA_CH01_Handler,           /*  41 IRQ 25 */
        (void *) DMA_CH02_Handler,           /*  42 IRQ 26 */
        (void *) DMA_CH03_Handler,           /*  43 IRQ 27 */
        (void *) DMA_CH04_Handler,           /*  44 IRQ 28 */
        (void *) DMA_CH05_Handler,           /*  45 IRQ 29 */
        (void *) DMA_CH06_Handler,           /*  46 IRQ 30 */
        (void *) DMA_CH07_Handler,           /*  47 IRQ 31 */
        (void *) DMA_CH08_Handler,           /*  48 IRQ 32 */
        (void *) DMA_CH09_Handler,           /*  49 IRQ 33 */
        (void *) DMA_CH10_Handler,           /*  50 IRQ 34 */
        (void *) DMA_CH11_Handler,           /*  51 IRQ 35 */
        (void *) DMA_CH12_Handler,           /*  52 IRQ 36 */
        (void *) DMA_CH13_Handler,           /*  53 IRQ 37 */
        (void *) DMA_CH14_Handler,           /*  54 IRQ 38 */
        (void *) DMA_CH15_Handler,           /*  55 IRQ 39 */
        (void *) UART0_Handler,              /*  56 IRQ 40 */
        (void *) UART1_Handler,              /*  57 IRQ 41 */
        (void *) EMI0_Handler,               /*  58 IRQ 42 */
        (void *) EMI1_Handler,               /*  59 IRQ 43 */
        (void *) EMI2_Handler,               /*  60 IRQ 44 */
        (void *) AEC0_IBF_Handler,           /*  61 IRQ 45 */
        (void *) AEC0_OBE_Handler,           /*  62 IRQ 46 */
        (void *) AEC1_IBF_Handler,           /*  63 IRQ 47 */
        (void *) AEC1_OBE_Handler,           /*  64 IRQ 48 */
        (void *) AEC2_IBF_Handler,           /*  65 IRQ 49 */
        (void *) AEC2_OBE_Handler,           /*  66 IRQ 50 */
        (void *) AEC3_IBF_Handler,           /*  67 IRQ 51 */
        (void *) AEC3_OBE_Handler,           /*  68 IRQ 52 */
        (void *) AEC4_IBF_Handler,           /*  69 IRQ 53 */
        (void *) AEC4_OBE_Handler,           /*  70 IRQ 54 */
        (void *) APM1_CTL_Handler,           /*  71 IRQ 55 */
        (void *) APM1_EN_Handler,            /*  72 IRQ 56 */
        (void *) APM1_STS_Handler,           /*  73 IRQ 57 */
        (void *) KBC_OBE_Handler,            /*  74 IRQ 58 */
        (void *) KBC_IBF_Handler,            /*  75 IRQ 59 */
        (void *) MBOX_Handler,               /*  76 IRQ 60 */
        (void *) 0,                          /*  77 IRQ 61 */
        (void *) P80CAP0_Handler,            /*  78 IRQ 62 */
        (void *) 0,                          /*  79 IRQ 63 */
        (void *) ASIF_Handler,               /*  80 IRQ 64 */
        (void *) PKE_Handler,                /*  81 IRQ 65 */
        (void *) 0,                          /*  82 IRQ 66 */
        (void *) RNG_Handler,                /*  83 IRQ 67 */
        (void *) AES_Handler,                /*  84 IRQ 68 */
        (void *) 0,                          /*  85 IRQ 69 */
        (void *) PECI_Handler,               /*  86 IRQ 70 */
        (void *) TACH0_Handler,              /*  87 IRQ 71 */
        (void *) TACH1_Handler,              /*  88 IRQ 72 */
        (void *) TACH2_Handler,              /*  89 IRQ 73 */
        (void *) RPM2PWM_0_STALL_Handler,    /*  90 IRQ 74 */
        (void *) RPM2PWM_0_SPIN_Handler,     /*  91 IRQ 75 */
        (void *) RPM2PWM_1_STALL_Handler,    /*  92 IRQ 76 */
        (void *) RPM2PWM_1_SPIN_Handler,     /*  93 IRQ 77 */
        (void *) ADC_SNGL_Handler,           /*  94 IRQ 78 */
        (void *) ADC_RPT_Handler,            /*  95 IRQ 79 */
        (void *) RC_ID0_Handler,             /*  96 IRQ 80 */
        (void *) RC_ID1_Handler,             /*  97 IRQ 81 */
        (void *) RC_ID2_Handler,             /*  98 IRQ 82 */
        (void *) LED0_Handler,               /*  99 IRQ 83 */
        (void *) LED1_Handler,               /* 100 IRQ 84 */
        (void *) LED2_Handler,               /* 101 IRQ 85 */
        (void *) LED3_Handler,               /* 102 IRQ 86 */
        (void *) PHOT_Handler,               /* 103 IRQ 87 */
        (void *) POWERGUARD_0_Handler,       /* 104 IRQ 88 */
        (void *) POWERGUARD_1_Handler,       /* 105 IRQ 89 */
        (void *) SPI_TRGT_Handler,           /* 106 IRQ 90 */
        (void *) QMSPI_Handler,              /* 107 IRQ 91 */
        (void *) GPSPI0_Handler,             /* 108 IRQ 92 */
        (void *) 0,                          /* 109 IRQ 93 */
        (void *) GPSPI1_Handler,             /* 110 IRQ 94 */
        (void *) 0,                          /* 111 IRQ 95 */
        (void *) BCM_ERR_0_Handler,          /* 112 IRQ 96 */
        (void *) BCM_BUSY_CLR_0_Handler,     /* 113 IRQ 97 */
        (void *) 0,                          /* 114 IRQ 98 */
        (void *) 0,                          /* 115 IRQ 99 */
        (void *) PS2_0_ACT_Handler,          /* 116 IRQ 100 */
        (void *) 0,                          /* 117 IRQ 101 */
        (void *) 0,                          /* 118 IRQ 102 */
        (void *) INTR_PC_Handler,            /* 119 IRQ 103 */
        (void *) INTR_BM1_Handler,           /* 120 IRQ 104 */
        (void *) INTR_BM2_Handler,           /* 121 IRQ 105 */
        (void *) INTR_LTR_Handler,           /* 122 IRQ 106 */
        (void *) INTR_OOB_UP_Handler,        /* 123 IRQ 107 */
        (void *) INTR_OOB_DOWN_Handler,      /* 124 IRQ 108 */
        (void *) INTR_FLASH_Handler,         /* 125 IRQ 109 */
        (void *) ESPI_RESET_Handler,         /* 126 IRQ 110 */
        (void *) RTMR_Handler,               /* 127 IRQ 111 */
        (void *) HTMR0_Handler,              /* 128 IRQ 112 */
        (void *) HTMR1_Handler,              /* 129 IRQ 113 */
        (void *) WK_Handler,                 /* 130 IRQ 114 */
        (void *) WKSUB_Handler,              /* 131 IRQ 115 */
        (void *) WKSEC_Handler,              /* 132 IRQ 116 */
        (void *) WKSUBSEC_Handler,           /* 133 IRQ 117 */
        (void *) SYSPWR_Handler,             /* 134 IRQ 118 */
        (void *) RTC_Handler,                /* 135 IRQ 119 */
        (void *) RTC_ALARM_Handler,          /* 136 IRQ 120 */
        (void *) VCI_OVRD_IN_Handler,        /* 137 IRQ 121 */
        (void *) VCI_IN0_Handler,            /* 138 IRQ 122 */
        (void *) VCI_IN1_Handler,            /* 139 IRQ 123 */
        (void *) VCI_IN2_Handler,            /* 140 IRQ 124 */
        (void *) VCI_IN3_Handler,            /* 141 IRQ 125 */
        (void *) VCI_IN4_Handler,            /* 142 IRQ 126 */
        (void *) VCI_IN5_Handler,            /* 143 IRQ 127 */
        (void *) VCI_IN6_Handler,            /* 144 IRQ 128 */
        (void *) PS2_0A_WAKE_Handler,        /* 145 IRQ 129 */
        (void *) PS2_0B_WAKE_Handler,        /* 146 IRQ 130 */
        (void *) 0,                          /* 147 IRQ 131 */
        (void *) PS2_1B_WAKE_Handler,        /* 148 IRQ 132 */
        (void *) 0,                          /* 149 IRQ 133 */
        (void *) 0,                          /* 150 IRQ 134 */
        (void *) KEYSCAN_Handler,            /* 151 IRQ 135 */
        (void *) TIMER16_0_Handler,          /* 152 IRQ 136 */
        (void *) TIMER16_1_Handler,          /* 153 IRQ 137 */
        (void *) TIMER16_2_Handler,          /* 154 IRQ 138 */
        (void *) TIMER16_3_Handler,          /* 155 IRQ 139 */
        (void *) TIMER32_0_Handler,          /* 156 IRQ 140 */
        (void *) TIMER32_1_Handler,          /* 157 IRQ 141 */
        (void *) CNTR_TMR0_Handler,          /* 158 IRQ 142 */
        (void *) CNTR_TMR1_Handler,          /* 159 IRQ 143 */
        (void *) CNTR_TMR2_Handler,          /* 160 IRQ 144 */
        (void *) CNTR_TMR3_Handler,          /* 161 IRQ 145 */
        (void *) CCT_Handler,                /* 162 IRQ 146 */
        (void *) CCT_CAP0_Handler,           /* 163 IRQ 147 */
        (void *) CCT_CAP1_Handler,           /* 164 IRQ 148 */
        (void *) CCT_CAP2_Handler,           /* 165 IRQ 149 */
        (void *) CCT_CAP3_Handler,           /* 166 IRQ 150 */
        (void *) CCT_CAP4_Handler,           /* 167 IRQ 151 */
        (void *) CCT_CAP5_Handler,           /* 168 IRQ 152 */
        (void *) CCT_CMP0_Handler,           /* 169 IRQ 153 */
        (void *) CCT_CMP1_Handler,           /* 170 IRQ 154 */
        (void *) EEPROM_Handler,             /* 171 IRQ 155 */
        (void *) ESPI_VWIRE_Handler,         /* 172 IRQ 156 */
        (void *) 0,                          /* 173 IRQ 157 */
        (void *) I2CSMB4_Handler,            /* 174 IRQ 158 */
        (void *) TACH3_Handler,              /* 175 IRQ 159 */
        (void *) 0,                          /* 176 IRQ 160 */
        (void *) 0,                          /* 177 IRQ 161 */
        (void *) 0,                          /* 178 IRQ 162 */
        (void *) 0,                          /* 179 IRQ 163 */
        (void *) 0,                          /* 180 IRQ 164 */
        (void *) 0,                          /* 181 IRQ 165 */
        (void *) SAF_DONE_Handler,           /* 182 IRQ 166 */
        (void *) SAF_ERR_Handler,            /* 183 IRQ 167 */
        (void *) 0,                          /* 184 IRQ 168 */
        (void *) 0,                          /* 185 IRQ 169 */
        (void *) 0,                          /* 186 IRQ 170 */
        (void *) WDT_Handler,                /* 187 IRQ 171 */
        (void *) PCR_GLUE_Handler,           /* 188 IRQ 172 */
        (void *) OTP_Handler,                /* 189 IRQ 173 */
        (void *) CLK_MON_Handler,            /* 190 IRQ 174 */
        (void *) ACPIEC_INT0_Handler,        /* 191 IRQ 175 */
        (void *) ACPIEC_INT1_Handler,        /* 192 IRQ 176 */
        (void *) ACPIEC_INT2_Handler,        /* 193 IRQ 177 */
        (void *) ACPIEC_INT3_Handler,        /* 194 IRQ 178 */
        (void *) ACPIEC_INT4_Handler,        /* 195 IRQ 179 */
        (void *) ACPI_PM1_Handler,           /* 196 IRQ 180 */
        (void *) I3C_HOST_Handler,           /* 197 IRQ 181 */
        (void *) I3C_SCNDRY_Handler,         /* 198 IRQ 182 */
        (void *) UART2_Handler,              /* 199 IRQ 183 */
        (void *) UART3_Handler,              /* 200 IRQ 184 */
        (void *) 0,                          /* 201 IRQ 185 */
        (void *) 0,                          /* 202 IRQ 186 */
        (void *) 0,                          /* 203 IRQ 187 */
        (void *) 0,                          /* 204 IRQ 188 */
        (void *) 0,                          /* 205 IRQ 189 */
        (void *) 0,                          /* 206 IRQ 190 */
        (void *) 0,                          /* 207 IRQ 191 */
        (void *) 0,                          /* 208 IRQ 192 */
        (void *) BROM_TMR_Handler,           /* 209 IRQ 193 */
        (void *) DMA_CH16_Handler,           /* 210 IRQ 194 */
        (void *) DMA_CH17_Handler,           /* 211 IRQ 195 */
        (void *) DMA_CH18_Handler,           /* 212 IRQ 196 */
        (void *) DMA_CH19_Handler,           /* 213 IRQ 197 */
};

/**
 * \brief Start of the C part of the startup code. Runs on the main stack.
 */
__attribute__((used, noreturn)) static void _startup(void)
{
        uint32_t *src = &_etext;
        uint32_t *dst;

        /* Initialized data, thread local data and RAM functions. */
        for (dst = &_srelocate; dst < &_erelocate;) {
                *dst++ = *src++;
        }

        /* Zero initialized data. */
        for (dst = &_szero; dst < &_ezero;) {
                *dst++ = 0;
        }

        /* Set the vector table base address. */
        SCB->VTOR = (uint32_t) &_sfixed;
        __DSB();

        if (_set_tls) {
                _set_tls(&__tls_base);
        }

        if (_on_reset) {
                _on_reset();
        }

        /* Initialize the C library and run the static constructors. */
        __libc_init_array();

        /* Initialize the system clock. */
        SystemInit();

        if (_on_bootstrap) {
                _on_bootstrap();
        }

        (void) main();

        while (1) {
        }
}

/**
 * \brief Reset handler. Sets, before any C code runs, the stack pointer (a bootloader or debugger may enter with another one), the FPU access.
 */
void Reset_Handler(void)
{
        __asm volatile (
                ".syntax unified\n"
                "ldr   r0, =_estack\n"
                "mov   sp, r0\n"
                "ldr   r0, =0xE000ED88\n"
                "ldr   r1, [r0]\n"
                "ldr   r2, =0x00F00000\n"
                "orrs  r1, r1, r2\n"
                "str   r1, [r0]\n"
                "dsb\n"
                "isb\n"
                "ldr   r0, =_startup\n"
                "bx    r0\n"
                ".pool\n"
        );
}

/**
 * \brief Default interrupt handler for unused IRQs.
 */
void Dummy_Handler(void)
{
        while (1) {
        }
}
