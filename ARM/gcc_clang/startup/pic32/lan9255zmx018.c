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
 * @file  lan9255zmx018.c
 * @brief Startup code of LAN9255ZMX018: vector table, reset handler (GCC and Clang).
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
void NonMaskableInt_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HardFault_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MemoryManagement_Handler ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BusFault_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UsageFault_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SVCall_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DebugMonitor_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PendSV_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SysTick_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PM_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCLK_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_XOSC0_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_XOSC1_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_DFLL_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_DPLL0_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSCCTRL_DPLL1_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OSC32KCTRL_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SUPC_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SUPC_BODDET_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WDT_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_0_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_1_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_2_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_3_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_4_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_5_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_6_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_7_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_8_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_9_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_10_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_11_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_12_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_13_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_14_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_15_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FREQM_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void NVMCTRL_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void NVMCTRL_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_3_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_3_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_OTHER_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PAC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RAMECC_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_OTHER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_OTHER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_OTHER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_OTHER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_OTHER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_OTHER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_OTHER_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_SOF_HSOF_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_TRCPT0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_TRCPT1_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC4_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_MC5_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_MC0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_MC1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_MC2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_MC3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_MC0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_MC1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_MC2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_MC0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_MC1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_MC0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC4_MC1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PDEC_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PDEC_MC0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PDEC_MC1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC0_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC0_RESRDY_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC1_OTHER_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC1_RESRDY_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AC_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_OTHER_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_EMPTY_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_EMPTY_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_RESRDY_0_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_RESRDY_1_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2S_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PCC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AES_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TRNG_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ICM_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PUKCC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QSPI_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SDHC0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

/* Vector table. */
__attribute__((section(".vectors"), used))
void * const exception_table[] =
{
        (void *) &_estack,
        (void *) Reset_Handler,               /*   1 system */
        (void *) NonMaskableInt_Handler,      /*   2 system */
        (void *) HardFault_Handler,           /*   3 system */
        (void *) MemoryManagement_Handler,    /*   4 system */
        (void *) BusFault_Handler,            /*   5 system */
        (void *) UsageFault_Handler,          /*   6 system */
        (void *) 0,                           /*   7 system */
        (void *) 0,                           /*   8 system */
        (void *) 0,                           /*   9 system */
        (void *) 0,                           /*  10 system */
        (void *) SVCall_Handler,              /*  11 system */
        (void *) DebugMonitor_Handler,        /*  12 system */
        (void *) 0,                           /*  13 system */
        (void *) PendSV_Handler,              /*  14 system */
        (void *) SysTick_Handler,             /*  15 system */
        (void *) PM_Handler,                  /*  16 IRQ 0 */
        (void *) MCLK_Handler,                /*  17 IRQ 1 */
        (void *) OSCCTRL_XOSC0_Handler,       /*  18 IRQ 2 */
        (void *) OSCCTRL_XOSC1_Handler,       /*  19 IRQ 3 */
        (void *) OSCCTRL_DFLL_Handler,        /*  20 IRQ 4 */
        (void *) OSCCTRL_DPLL0_Handler,       /*  21 IRQ 5 */
        (void *) OSCCTRL_DPLL1_Handler,       /*  22 IRQ 6 */
        (void *) OSC32KCTRL_Handler,          /*  23 IRQ 7 */
        (void *) SUPC_OTHER_Handler,          /*  24 IRQ 8 */
        (void *) SUPC_BODDET_Handler,         /*  25 IRQ 9 */
        (void *) WDT_Handler,                 /*  26 IRQ 10 */
        (void *) RTC_Handler,                 /*  27 IRQ 11 */
        (void *) EIC_EXTINT_0_Handler,        /*  28 IRQ 12 */
        (void *) EIC_EXTINT_1_Handler,        /*  29 IRQ 13 */
        (void *) EIC_EXTINT_2_Handler,        /*  30 IRQ 14 */
        (void *) EIC_EXTINT_3_Handler,        /*  31 IRQ 15 */
        (void *) EIC_EXTINT_4_Handler,        /*  32 IRQ 16 */
        (void *) EIC_EXTINT_5_Handler,        /*  33 IRQ 17 */
        (void *) EIC_EXTINT_6_Handler,        /*  34 IRQ 18 */
        (void *) EIC_EXTINT_7_Handler,        /*  35 IRQ 19 */
        (void *) EIC_EXTINT_8_Handler,        /*  36 IRQ 20 */
        (void *) EIC_EXTINT_9_Handler,        /*  37 IRQ 21 */
        (void *) EIC_EXTINT_10_Handler,       /*  38 IRQ 22 */
        (void *) EIC_EXTINT_11_Handler,       /*  39 IRQ 23 */
        (void *) EIC_EXTINT_12_Handler,       /*  40 IRQ 24 */
        (void *) EIC_EXTINT_13_Handler,       /*  41 IRQ 25 */
        (void *) EIC_EXTINT_14_Handler,       /*  42 IRQ 26 */
        (void *) EIC_EXTINT_15_Handler,       /*  43 IRQ 27 */
        (void *) FREQM_Handler,               /*  44 IRQ 28 */
        (void *) NVMCTRL_0_Handler,           /*  45 IRQ 29 */
        (void *) NVMCTRL_1_Handler,           /*  46 IRQ 30 */
        (void *) DMAC_0_Handler,              /*  47 IRQ 31 */
        (void *) DMAC_1_Handler,              /*  48 IRQ 32 */
        (void *) DMAC_2_Handler,              /*  49 IRQ 33 */
        (void *) DMAC_3_Handler,              /*  50 IRQ 34 */
        (void *) DMAC_OTHER_Handler,          /*  51 IRQ 35 */
        (void *) EVSYS_0_Handler,             /*  52 IRQ 36 */
        (void *) EVSYS_1_Handler,             /*  53 IRQ 37 */
        (void *) EVSYS_2_Handler,             /*  54 IRQ 38 */
        (void *) EVSYS_3_Handler,             /*  55 IRQ 39 */
        (void *) EVSYS_OTHER_Handler,         /*  56 IRQ 40 */
        (void *) PAC_Handler,                 /*  57 IRQ 41 */
        (void *) 0,                           /*  58 IRQ 42 */
        (void *) 0,                           /*  59 IRQ 43 */
        (void *) 0,                           /*  60 IRQ 44 */
        (void *) RAMECC_Handler,              /*  61 IRQ 45 */
        (void *) SERCOM0_0_Handler,           /*  62 IRQ 46 */
        (void *) SERCOM0_1_Handler,           /*  63 IRQ 47 */
        (void *) SERCOM0_2_Handler,           /*  64 IRQ 48 */
        (void *) SERCOM0_OTHER_Handler,       /*  65 IRQ 49 */
        (void *) SERCOM1_0_Handler,           /*  66 IRQ 50 */
        (void *) SERCOM1_1_Handler,           /*  67 IRQ 51 */
        (void *) SERCOM1_2_Handler,           /*  68 IRQ 52 */
        (void *) SERCOM1_OTHER_Handler,       /*  69 IRQ 53 */
        (void *) SERCOM2_0_Handler,           /*  70 IRQ 54 */
        (void *) SERCOM2_1_Handler,           /*  71 IRQ 55 */
        (void *) SERCOM2_2_Handler,           /*  72 IRQ 56 */
        (void *) SERCOM2_OTHER_Handler,       /*  73 IRQ 57 */
        (void *) SERCOM3_0_Handler,           /*  74 IRQ 58 */
        (void *) SERCOM3_1_Handler,           /*  75 IRQ 59 */
        (void *) SERCOM3_2_Handler,           /*  76 IRQ 60 */
        (void *) SERCOM3_OTHER_Handler,       /*  77 IRQ 61 */
        (void *) SERCOM4_0_Handler,           /*  78 IRQ 62 */
        (void *) SERCOM4_1_Handler,           /*  79 IRQ 63 */
        (void *) SERCOM4_2_Handler,           /*  80 IRQ 64 */
        (void *) SERCOM4_OTHER_Handler,       /*  81 IRQ 65 */
        (void *) SERCOM5_0_Handler,           /*  82 IRQ 66 */
        (void *) SERCOM5_1_Handler,           /*  83 IRQ 67 */
        (void *) SERCOM5_2_Handler,           /*  84 IRQ 68 */
        (void *) SERCOM5_OTHER_Handler,       /*  85 IRQ 69 */
        (void *) 0,                           /*  86 IRQ 70 */
        (void *) 0,                           /*  87 IRQ 71 */
        (void *) 0,                           /*  88 IRQ 72 */
        (void *) 0,                           /*  89 IRQ 73 */
        (void *) 0,                           /*  90 IRQ 74 */
        (void *) 0,                           /*  91 IRQ 75 */
        (void *) 0,                           /*  92 IRQ 76 */
        (void *) 0,                           /*  93 IRQ 77 */
        (void *) 0,                           /*  94 IRQ 78 */
        (void *) 0,                           /*  95 IRQ 79 */
        (void *) USB_OTHER_Handler,           /*  96 IRQ 80 */
        (void *) USB_SOF_HSOF_Handler,        /*  97 IRQ 81 */
        (void *) USB_TRCPT0_Handler,          /*  98 IRQ 82 */
        (void *) USB_TRCPT1_Handler,          /*  99 IRQ 83 */
        (void *) GMAC_Handler,                /* 100 IRQ 84 */
        (void *) TCC0_OTHER_Handler,          /* 101 IRQ 85 */
        (void *) TCC0_MC0_Handler,            /* 102 IRQ 86 */
        (void *) TCC0_MC1_Handler,            /* 103 IRQ 87 */
        (void *) TCC0_MC2_Handler,            /* 104 IRQ 88 */
        (void *) TCC0_MC3_Handler,            /* 105 IRQ 89 */
        (void *) TCC0_MC4_Handler,            /* 106 IRQ 90 */
        (void *) TCC0_MC5_Handler,            /* 107 IRQ 91 */
        (void *) TCC1_OTHER_Handler,          /* 108 IRQ 92 */
        (void *) TCC1_MC0_Handler,            /* 109 IRQ 93 */
        (void *) TCC1_MC1_Handler,            /* 110 IRQ 94 */
        (void *) TCC1_MC2_Handler,            /* 111 IRQ 95 */
        (void *) TCC1_MC3_Handler,            /* 112 IRQ 96 */
        (void *) TCC2_OTHER_Handler,          /* 113 IRQ 97 */
        (void *) TCC2_MC0_Handler,            /* 114 IRQ 98 */
        (void *) TCC2_MC1_Handler,            /* 115 IRQ 99 */
        (void *) TCC2_MC2_Handler,            /* 116 IRQ 100 */
        (void *) TCC3_OTHER_Handler,          /* 117 IRQ 101 */
        (void *) TCC3_MC0_Handler,            /* 118 IRQ 102 */
        (void *) TCC3_MC1_Handler,            /* 119 IRQ 103 */
        (void *) TCC4_OTHER_Handler,          /* 120 IRQ 104 */
        (void *) TCC4_MC0_Handler,            /* 121 IRQ 105 */
        (void *) TCC4_MC1_Handler,            /* 122 IRQ 106 */
        (void *) TC0_Handler,                 /* 123 IRQ 107 */
        (void *) TC1_Handler,                 /* 124 IRQ 108 */
        (void *) TC2_Handler,                 /* 125 IRQ 109 */
        (void *) TC3_Handler,                 /* 126 IRQ 110 */
        (void *) TC4_Handler,                 /* 127 IRQ 111 */
        (void *) TC5_Handler,                 /* 128 IRQ 112 */
        (void *) 0,                           /* 129 IRQ 113 */
        (void *) 0,                           /* 130 IRQ 114 */
        (void *) PDEC_OTHER_Handler,          /* 131 IRQ 115 */
        (void *) PDEC_MC0_Handler,            /* 132 IRQ 116 */
        (void *) PDEC_MC1_Handler,            /* 133 IRQ 117 */
        (void *) ADC0_OTHER_Handler,          /* 134 IRQ 118 */
        (void *) ADC0_RESRDY_Handler,         /* 135 IRQ 119 */
        (void *) ADC1_OTHER_Handler,          /* 136 IRQ 120 */
        (void *) ADC1_RESRDY_Handler,         /* 137 IRQ 121 */
        (void *) AC_Handler,                  /* 138 IRQ 122 */
        (void *) DAC_OTHER_Handler,           /* 139 IRQ 123 */
        (void *) DAC_EMPTY_0_Handler,         /* 140 IRQ 124 */
        (void *) DAC_EMPTY_1_Handler,         /* 141 IRQ 125 */
        (void *) DAC_RESRDY_0_Handler,        /* 142 IRQ 126 */
        (void *) DAC_RESRDY_1_Handler,        /* 143 IRQ 127 */
        (void *) I2S_Handler,                 /* 144 IRQ 128 */
        (void *) PCC_Handler,                 /* 145 IRQ 129 */
        (void *) AES_Handler,                 /* 146 IRQ 130 */
        (void *) TRNG_Handler,                /* 147 IRQ 131 */
        (void *) ICM_Handler,                 /* 148 IRQ 132 */
        (void *) PUKCC_Handler,               /* 149 IRQ 133 */
        (void *) QSPI_Handler,                /* 150 IRQ 134 */
        (void *) SDHC0_Handler,               /* 151 IRQ 135 */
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
