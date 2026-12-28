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
 * @file  pic32cm5112sg00100.c
 * @brief Startup code of PIC32CM5112SG00100: vector table, reset handler (GCC and Clang).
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
void NonMaskableInt_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HardFault_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SVCall_Handler                 ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PendSV_Handler                 ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SysTick_Handler                ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FCR_Handler                    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FCW_Handler                    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PM_Handler                     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SUPC_Handler                   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_XOSCRDY_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_DFLLRDY_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_PLLLOCKR_0_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSC32KCTRL_XOSC32KRDY_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSC32KCTRL_XOSC32KFAIL_Handler ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCLK_Handler                   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FREQM_Handler                  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WDT_Handler                    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_TAMPER_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_OVF_Handler                ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_PER0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_CMP0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT3_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT4_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT5_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT6_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT7_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT8_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT9_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT10_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT11_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT12_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT13_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT14_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT15_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_NSCHK_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TRAM_Handler                   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCRAMC_Handler                 ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN0_INT0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN0_INT1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN0_BERR_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN1_INT0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN1_INT1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN1_BERR_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PORT_Handler                   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_TCMPL0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_TCMPL1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_TCMPL2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_TCMPL3_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_TCMPL4_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HMATRIX2_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD4_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD5_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD6_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD7_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD8_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD9_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD10_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_EVD11_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC5_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC5_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC5_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC5_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC6_DFS_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC6_CNT_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC6_MC0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC6_MC1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_REQ0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_REQ1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AC_Handler                     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PTC_Handler                    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_EORSMDNRSM_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_SOFHSOF_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_TRCPT00_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_TRCPT10_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AT_Handler                     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HSM_Handler                    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PUF_Handler                    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

/* Vector table. */
__attribute__((section(".vectors"), used))
void * const exception_table[] =
{
        (void *) &_estack,
        (void *) Reset_Handler,                     /*   1 system */
        (void *) NonMaskableInt_Handler,            /*   2 system */
        (void *) HardFault_Handler,                 /*   3 system */
        (void *) 0,                                 /*   4 system */
        (void *) 0,                                 /*   5 system */
        (void *) 0,                                 /*   6 system */
        (void *) 0,                                 /*   7 system */
        (void *) 0,                                 /*   8 system */
        (void *) 0,                                 /*   9 system */
        (void *) 0,                                 /*  10 system */
        (void *) SVCall_Handler,                    /*  11 system */
        (void *) 0,                                 /*  12 system */
        (void *) 0,                                 /*  13 system */
        (void *) PendSV_Handler,                    /*  14 system */
        (void *) SysTick_Handler,                   /*  15 system */
        (void *) FCR_Handler,                       /*  16 IRQ 0 */
        (void *) FCW_Handler,                       /*  17 IRQ 1 */
        (void *) PM_Handler,                        /*  18 IRQ 2 */
        (void *) SUPC_Handler,                      /*  19 IRQ 3 */
        (void *) OSCCTRL_XOSCRDY_Handler,           /*  20 IRQ 4 */
        (void *) OSCCTRL_DFLLRDY_Handler,           /*  21 IRQ 5 */
        (void *) OSCCTRL_PLLLOCKR_0_Handler,        /*  22 IRQ 6 */
        (void *) OSC32KCTRL_XOSC32KRDY_Handler,     /*  23 IRQ 7 */
        (void *) OSC32KCTRL_XOSC32KFAIL_Handler,    /*  24 IRQ 8 */
        (void *) MCLK_Handler,                      /*  25 IRQ 9 */
        (void *) FREQM_Handler,                     /*  26 IRQ 10 */
        (void *) WDT_Handler,                       /*  27 IRQ 11 */
        (void *) RTC_TAMPER_Handler,                /*  28 IRQ 12 */
        (void *) RTC_OVF_Handler,                   /*  29 IRQ 13 */
        (void *) RTC_PER0_Handler,                  /*  30 IRQ 14 */
        (void *) RTC_CMP0_Handler,                  /*  31 IRQ 15 */
        (void *) EIC_EXTINT0_Handler,               /*  32 IRQ 16 */
        (void *) EIC_EXTINT1_Handler,               /*  33 IRQ 17 */
        (void *) EIC_EXTINT2_Handler,               /*  34 IRQ 18 */
        (void *) EIC_EXTINT3_Handler,               /*  35 IRQ 19 */
        (void *) EIC_EXTINT4_Handler,               /*  36 IRQ 20 */
        (void *) EIC_EXTINT5_Handler,               /*  37 IRQ 21 */
        (void *) EIC_EXTINT6_Handler,               /*  38 IRQ 22 */
        (void *) EIC_EXTINT7_Handler,               /*  39 IRQ 23 */
        (void *) EIC_EXTINT8_Handler,               /*  40 IRQ 24 */
        (void *) EIC_EXTINT9_Handler,               /*  41 IRQ 25 */
        (void *) EIC_EXTINT10_Handler,              /*  42 IRQ 26 */
        (void *) EIC_EXTINT11_Handler,              /*  43 IRQ 27 */
        (void *) EIC_EXTINT12_Handler,              /*  44 IRQ 28 */
        (void *) EIC_EXTINT13_Handler,              /*  45 IRQ 29 */
        (void *) EIC_EXTINT14_Handler,              /*  46 IRQ 30 */
        (void *) EIC_EXTINT15_Handler,              /*  47 IRQ 31 */
        (void *) EIC_NSCHK_Handler,                 /*  48 IRQ 32 */
        (void *) TRAM_Handler,                      /*  49 IRQ 33 */
        (void *) MCRAMC_Handler,                    /*  50 IRQ 34 */
        (void *) CAN0_INT0_Handler,                 /*  51 IRQ 35 */
        (void *) CAN0_INT1_Handler,                 /*  52 IRQ 36 */
        (void *) CAN0_BERR_Handler,                 /*  53 IRQ 37 */
        (void *) CAN1_INT0_Handler,                 /*  54 IRQ 38 */
        (void *) CAN1_INT1_Handler,                 /*  55 IRQ 39 */
        (void *) CAN1_BERR_Handler,                 /*  56 IRQ 40 */
        (void *) PORT_Handler,                      /*  57 IRQ 41 */
        (void *) DMAC_TCMPL0_Handler,               /*  58 IRQ 42 */
        (void *) DMAC_TCMPL1_Handler,               /*  59 IRQ 43 */
        (void *) DMAC_TCMPL2_Handler,               /*  60 IRQ 44 */
        (void *) DMAC_TCMPL3_Handler,               /*  61 IRQ 45 */
        (void *) DMAC_TCMPL4_Handler,               /*  62 IRQ 46 */
        (void *) HMATRIX2_Handler,                  /*  63 IRQ 47 */
        (void *) EVSYS_EVD0_Handler,                /*  64 IRQ 48 */
        (void *) EVSYS_EVD1_Handler,                /*  65 IRQ 49 */
        (void *) EVSYS_EVD2_Handler,                /*  66 IRQ 50 */
        (void *) EVSYS_EVD3_Handler,                /*  67 IRQ 51 */
        (void *) EVSYS_EVD4_Handler,                /*  68 IRQ 52 */
        (void *) EVSYS_EVD5_Handler,                /*  69 IRQ 53 */
        (void *) EVSYS_EVD6_Handler,                /*  70 IRQ 54 */
        (void *) EVSYS_EVD7_Handler,                /*  71 IRQ 55 */
        (void *) EVSYS_EVD8_Handler,                /*  72 IRQ 56 */
        (void *) EVSYS_EVD9_Handler,                /*  73 IRQ 57 */
        (void *) EVSYS_EVD10_Handler,               /*  74 IRQ 58 */
        (void *) EVSYS_EVD11_Handler,               /*  75 IRQ 59 */
        (void *) SERCOM0_6_Handler,                 /*  76 IRQ 60 */
        (void *) SERCOM0_5_Handler,                 /*  77 IRQ 61 */
        (void *) SERCOM0_0_Handler,                 /*  78 IRQ 62 */
        (void *) SERCOM0_1_Handler,                 /*  79 IRQ 63 */
        (void *) SERCOM0_2_Handler,                 /*  80 IRQ 64 */
        (void *) SERCOM0_3_Handler,                 /*  81 IRQ 65 */
        (void *) SERCOM0_4_Handler,                 /*  82 IRQ 66 */
        (void *) SERCOM1_6_Handler,                 /*  83 IRQ 67 */
        (void *) SERCOM1_5_Handler,                 /*  84 IRQ 68 */
        (void *) SERCOM1_0_Handler,                 /*  85 IRQ 69 */
        (void *) SERCOM1_1_Handler,                 /*  86 IRQ 70 */
        (void *) SERCOM1_2_Handler,                 /*  87 IRQ 71 */
        (void *) SERCOM1_3_Handler,                 /*  88 IRQ 72 */
        (void *) SERCOM1_4_Handler,                 /*  89 IRQ 73 */
        (void *) SERCOM2_6_Handler,                 /*  90 IRQ 74 */
        (void *) SERCOM2_5_Handler,                 /*  91 IRQ 75 */
        (void *) SERCOM2_0_Handler,                 /*  92 IRQ 76 */
        (void *) SERCOM2_1_Handler,                 /*  93 IRQ 77 */
        (void *) SERCOM2_2_Handler,                 /*  94 IRQ 78 */
        (void *) SERCOM2_3_Handler,                 /*  95 IRQ 79 */
        (void *) SERCOM2_4_Handler,                 /*  96 IRQ 80 */
        (void *) SERCOM3_6_Handler,                 /*  97 IRQ 81 */
        (void *) SERCOM3_5_Handler,                 /*  98 IRQ 82 */
        (void *) SERCOM3_0_Handler,                 /*  99 IRQ 83 */
        (void *) SERCOM3_1_Handler,                 /* 100 IRQ 84 */
        (void *) SERCOM3_2_Handler,                 /* 101 IRQ 85 */
        (void *) SERCOM3_3_Handler,                 /* 102 IRQ 86 */
        (void *) SERCOM3_4_Handler,                 /* 103 IRQ 87 */
        (void *) TCC0_DFS_Handler,                  /* 104 IRQ 88 */
        (void *) TCC0_CNT_Handler,                  /* 105 IRQ 89 */
        (void *) TCC0_MC0_Handler,                  /* 106 IRQ 90 */
        (void *) TCC0_MC1_Handler,                  /* 107 IRQ 91 */
        (void *) TCC1_DFS_Handler,                  /* 108 IRQ 92 */
        (void *) TCC1_CNT_Handler,                  /* 109 IRQ 93 */
        (void *) TCC1_MC0_Handler,                  /* 110 IRQ 94 */
        (void *) TCC1_MC1_Handler,                  /* 111 IRQ 95 */
        (void *) TCC2_DFS_Handler,                  /* 112 IRQ 96 */
        (void *) TCC2_CNT_Handler,                  /* 113 IRQ 97 */
        (void *) TCC2_MC0_Handler,                  /* 114 IRQ 98 */
        (void *) TCC2_MC1_Handler,                  /* 115 IRQ 99 */
        (void *) TCC3_DFS_Handler,                  /* 116 IRQ 100 */
        (void *) TCC3_CNT_Handler,                  /* 117 IRQ 101 */
        (void *) TCC3_MC0_Handler,                  /* 118 IRQ 102 */
        (void *) TCC3_MC1_Handler,                  /* 119 IRQ 103 */
        (void *) SERCOM4_6_Handler,                 /* 120 IRQ 104 */
        (void *) SERCOM4_5_Handler,                 /* 121 IRQ 105 */
        (void *) SERCOM4_0_Handler,                 /* 122 IRQ 106 */
        (void *) SERCOM4_1_Handler,                 /* 123 IRQ 107 */
        (void *) SERCOM4_2_Handler,                 /* 124 IRQ 108 */
        (void *) SERCOM4_3_Handler,                 /* 125 IRQ 109 */
        (void *) SERCOM4_4_Handler,                 /* 126 IRQ 110 */
        (void *) SERCOM5_6_Handler,                 /* 127 IRQ 111 */
        (void *) SERCOM5_5_Handler,                 /* 128 IRQ 112 */
        (void *) SERCOM5_0_Handler,                 /* 129 IRQ 113 */
        (void *) SERCOM5_1_Handler,                 /* 130 IRQ 114 */
        (void *) SERCOM5_2_Handler,                 /* 131 IRQ 115 */
        (void *) SERCOM5_3_Handler,                 /* 132 IRQ 116 */
        (void *) SERCOM5_4_Handler,                 /* 133 IRQ 117 */
        (void *) TCC4_DFS_Handler,                  /* 134 IRQ 118 */
        (void *) TCC4_CNT_Handler,                  /* 135 IRQ 119 */
        (void *) TCC4_MC0_Handler,                  /* 136 IRQ 120 */
        (void *) TCC4_MC1_Handler,                  /* 137 IRQ 121 */
        (void *) TCC5_DFS_Handler,                  /* 138 IRQ 122 */
        (void *) TCC5_CNT_Handler,                  /* 139 IRQ 123 */
        (void *) TCC5_MC0_Handler,                  /* 140 IRQ 124 */
        (void *) TCC5_MC1_Handler,                  /* 141 IRQ 125 */
        (void *) TCC6_DFS_Handler,                  /* 142 IRQ 126 */
        (void *) TCC6_CNT_Handler,                  /* 143 IRQ 127 */
        (void *) TCC6_MC0_Handler,                  /* 144 IRQ 128 */
        (void *) TCC6_MC1_Handler,                  /* 145 IRQ 129 */
        (void *) ADC_REQ0_Handler,                  /* 146 IRQ 130 */
        (void *) ADC_REQ1_Handler,                  /* 147 IRQ 131 */
        (void *) AC_Handler,                        /* 148 IRQ 132 */
        (void *) PTC_Handler,                       /* 149 IRQ 133 */
        (void *) USB_EORSMDNRSM_Handler,            /* 150 IRQ 134 */
        (void *) USB_SOFHSOF_Handler,               /* 151 IRQ 135 */
        (void *) USB_TRCPT00_Handler,               /* 152 IRQ 136 */
        (void *) USB_TRCPT10_Handler,               /* 153 IRQ 137 */
        (void *) AT_Handler,                        /* 154 IRQ 138 */
        (void *) HSM_Handler,                       /* 155 IRQ 139 */
        (void *) PUF_Handler,                       /* 156 IRQ 140 */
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
 * \brief Reset handler. Sets, before any C code runs, the stack pointer (a bootloader or debugger may enter with another one), the whole RAM: its ECC bits are random after power-up, so it is written once before it is read.
 */
void Reset_Handler(void)
{
        __asm volatile (
                ".syntax unified\n"
                "ldr   r0, =_estack\n"
                "mov   sp, r0\n"
                "ldr   r0, =_sram\n"
                "ldr   r1, =_eram\n"
                "movs  r2, #0\n"
                "1:\n"
                "str   r2, [r0]\n"
                "adds  r0, r0, #4\n"
                "cmp   r0, r1\n"
                "blo   1b\n"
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
