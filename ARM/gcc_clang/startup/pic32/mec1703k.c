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
 * @file  mec1703k.c
 * @brief Startup code of MEC1703K: vector table, reset handler (GCC and Clang).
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
void GIRQ08_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ09_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ10_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ11_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ12_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ26_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SMB0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SMB1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SMB2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SMB3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH00_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH01_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH02_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH03_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH04_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH05_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH06_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH07_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH08_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH09_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH10_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH11_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH12_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA_CH13_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IBF0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OBE0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IBF1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OBE1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IBF2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OBE2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IBF3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OBE3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IBF4_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OBE4_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIPM1_CTL_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIPM1_EN_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIPM1_STS_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KBC8042_OBE_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KBC8042_IBF_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MBX_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PECI_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_0_FAIL_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_0_STALL_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_1_FAIL_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM2PWM_1_STALL_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SNGL_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPT_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RC_ID0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RC_ID1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RC_ID2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QMSPI_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TX0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RX0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TX1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RX1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0_ACT_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_1_ACT_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_2_ACT_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTM0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTM1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ALARM_INT_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WKSUB_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WKSEC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WKSUBSEC_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SYSPWR_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_ALARM_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void OVRD_IN_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IN6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0A_WK_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0B_WK_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_1A_WK_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_1B_WK_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_2_WK_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KMS_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER16_3_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER32_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER32_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNT_TMR0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNT_TMR1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNT_TMR2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CNT_TMR3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_TIMER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_3_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_4_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAPTURE_5_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void COMPARE_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void COMPARE_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EEPROM_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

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
        (void *) GIRQ08_Handler,              /*  16 IRQ 0 */
        (void *) GIRQ09_Handler,              /*  17 IRQ 1 */
        (void *) GIRQ10_Handler,              /*  18 IRQ 2 */
        (void *) GIRQ11_Handler,              /*  19 IRQ 3 */
        (void *) GIRQ12_Handler,              /*  20 IRQ 4 */
        (void *) 0,                           /*  21 IRQ 5 */
        (void *) 0,                           /*  22 IRQ 6 */
        (void *) 0,                           /*  23 IRQ 7 */
        (void *) 0,                           /*  24 IRQ 8 */
        (void *) 0,                           /*  25 IRQ 9 */
        (void *) 0,                           /*  26 IRQ 10 */
        (void *) 0,                           /*  27 IRQ 11 */
        (void *) 0,                           /*  28 IRQ 12 */
        (void *) 0,                           /*  29 IRQ 13 */
        (void *) 0,                           /*  30 IRQ 14 */
        (void *) 0,                           /*  31 IRQ 15 */
        (void *) 0,                           /*  32 IRQ 16 */
        (void *) GIRQ26_Handler,              /*  33 IRQ 17 */
        (void *) 0,                           /*  34 IRQ 18 */
        (void *) 0,                           /*  35 IRQ 19 */
        (void *) SMB0_Handler,                /*  36 IRQ 20 */
        (void *) SMB1_Handler,                /*  37 IRQ 21 */
        (void *) SMB2_Handler,                /*  38 IRQ 22 */
        (void *) SMB3_Handler,                /*  39 IRQ 23 */
        (void *) DMA_CH00_Handler,            /*  40 IRQ 24 */
        (void *) DMA_CH01_Handler,            /*  41 IRQ 25 */
        (void *) DMA_CH02_Handler,            /*  42 IRQ 26 */
        (void *) DMA_CH03_Handler,            /*  43 IRQ 27 */
        (void *) DMA_CH04_Handler,            /*  44 IRQ 28 */
        (void *) DMA_CH05_Handler,            /*  45 IRQ 29 */
        (void *) DMA_CH06_Handler,            /*  46 IRQ 30 */
        (void *) DMA_CH07_Handler,            /*  47 IRQ 31 */
        (void *) DMA_CH08_Handler,            /*  48 IRQ 32 */
        (void *) DMA_CH09_Handler,            /*  49 IRQ 33 */
        (void *) DMA_CH10_Handler,            /*  50 IRQ 34 */
        (void *) DMA_CH11_Handler,            /*  51 IRQ 35 */
        (void *) DMA_CH12_Handler,            /*  52 IRQ 36 */
        (void *) DMA_CH13_Handler,            /*  53 IRQ 37 */
        (void *) 0,                           /*  54 IRQ 38 */
        (void *) 0,                           /*  55 IRQ 39 */
        (void *) UART0_Handler,               /*  56 IRQ 40 */
        (void *) UART1_Handler,               /*  57 IRQ 41 */
        (void *) EMI0_Handler,                /*  58 IRQ 42 */
        (void *) EMI1_Handler,                /*  59 IRQ 43 */
        (void *) EMI2_Handler,                /*  60 IRQ 44 */
        (void *) IBF0_Handler,                /*  61 IRQ 45 */
        (void *) OBE0_Handler,                /*  62 IRQ 46 */
        (void *) IBF1_Handler,                /*  63 IRQ 47 */
        (void *) OBE1_Handler,                /*  64 IRQ 48 */
        (void *) IBF2_Handler,                /*  65 IRQ 49 */
        (void *) OBE2_Handler,                /*  66 IRQ 50 */
        (void *) IBF3_Handler,                /*  67 IRQ 51 */
        (void *) OBE3_Handler,                /*  68 IRQ 52 */
        (void *) IBF4_Handler,                /*  69 IRQ 53 */
        (void *) OBE4_Handler,                /*  70 IRQ 54 */
        (void *) ACPIPM1_CTL_Handler,         /*  71 IRQ 55 */
        (void *) ACPIPM1_EN_Handler,          /*  72 IRQ 56 */
        (void *) ACPIPM1_STS_Handler,         /*  73 IRQ 57 */
        (void *) KBC8042_OBE_Handler,         /*  74 IRQ 58 */
        (void *) KBC8042_IBF_Handler,         /*  75 IRQ 59 */
        (void *) MBX_Handler,                 /*  76 IRQ 60 */
        (void *) 0,                           /*  77 IRQ 61 */
        (void *) 0,                           /*  78 IRQ 62 */
        (void *) 0,                           /*  79 IRQ 63 */
        (void *) 0,                           /*  80 IRQ 64 */
        (void *) 0,                           /*  81 IRQ 65 */
        (void *) 0,                           /*  82 IRQ 66 */
        (void *) 0,                           /*  83 IRQ 67 */
        (void *) 0,                           /*  84 IRQ 68 */
        (void *) 0,                           /*  85 IRQ 69 */
        (void *) PECI_Handler,                /*  86 IRQ 70 */
        (void *) TACH0_Handler,               /*  87 IRQ 71 */
        (void *) TACH1_Handler,               /*  88 IRQ 72 */
        (void *) TACH2_Handler,               /*  89 IRQ 73 */
        (void *) RPM2PWM_0_FAIL_Handler,      /*  90 IRQ 74 */
        (void *) RPM2PWM_0_STALL_Handler,     /*  91 IRQ 75 */
        (void *) RPM2PWM_1_FAIL_Handler,      /*  92 IRQ 76 */
        (void *) RPM2PWM_1_STALL_Handler,     /*  93 IRQ 77 */
        (void *) SNGL_Handler,                /*  94 IRQ 78 */
        (void *) RPT_Handler,                 /*  95 IRQ 79 */
        (void *) RC_ID0_Handler,              /*  96 IRQ 80 */
        (void *) RC_ID1_Handler,              /*  97 IRQ 81 */
        (void *) RC_ID2_Handler,              /*  98 IRQ 82 */
        (void *) LED0_Handler,                /*  99 IRQ 83 */
        (void *) LED1_Handler,                /* 100 IRQ 84 */
        (void *) LED2_Handler,                /* 101 IRQ 85 */
        (void *) LED3_Handler,                /* 102 IRQ 86 */
        (void *) 0,                           /* 103 IRQ 87 */
        (void *) 0,                           /* 104 IRQ 88 */
        (void *) 0,                           /* 105 IRQ 89 */
        (void *) 0,                           /* 106 IRQ 90 */
        (void *) QMSPI_Handler,               /* 107 IRQ 91 */
        (void *) TX0_Handler,                 /* 108 IRQ 92 */
        (void *) RX0_Handler,                 /* 109 IRQ 93 */
        (void *) TX1_Handler,                 /* 110 IRQ 94 */
        (void *) RX1_Handler,                 /* 111 IRQ 95 */
        (void *) 0,                           /* 112 IRQ 96 */
        (void *) 0,                           /* 113 IRQ 97 */
        (void *) 0,                           /* 114 IRQ 98 */
        (void *) 0,                           /* 115 IRQ 99 */
        (void *) PS2_0_ACT_Handler,           /* 116 IRQ 100 */
        (void *) PS2_1_ACT_Handler,           /* 117 IRQ 101 */
        (void *) PS2_2_ACT_Handler,           /* 118 IRQ 102 */
        (void *) 0,                           /* 119 IRQ 103 */
        (void *) 0,                           /* 120 IRQ 104 */
        (void *) 0,                           /* 121 IRQ 105 */
        (void *) 0,                           /* 122 IRQ 106 */
        (void *) 0,                           /* 123 IRQ 107 */
        (void *) 0,                           /* 124 IRQ 108 */
        (void *) 0,                           /* 125 IRQ 109 */
        (void *) 0,                           /* 126 IRQ 110 */
        (void *) TIMER_Handler,               /* 127 IRQ 111 */
        (void *) HTM0_Handler,                /* 128 IRQ 112 */
        (void *) HTM1_Handler,                /* 129 IRQ 113 */
        (void *) ALARM_INT_Handler,           /* 130 IRQ 114 */
        (void *) WKSUB_Handler,               /* 131 IRQ 115 */
        (void *) WKSEC_Handler,               /* 132 IRQ 116 */
        (void *) WKSUBSEC_Handler,            /* 133 IRQ 117 */
        (void *) SYSPWR_Handler,              /* 134 IRQ 118 */
        (void *) RTC_Handler,                 /* 135 IRQ 119 */
        (void *) RTC_ALARM_Handler,           /* 136 IRQ 120 */
        (void *) OVRD_IN_Handler,             /* 137 IRQ 121 */
        (void *) IN0_Handler,                 /* 138 IRQ 122 */
        (void *) IN1_Handler,                 /* 139 IRQ 123 */
        (void *) IN2_Handler,                 /* 140 IRQ 124 */
        (void *) IN3_Handler,                 /* 141 IRQ 125 */
        (void *) IN4_Handler,                 /* 142 IRQ 126 */
        (void *) IN5_Handler,                 /* 143 IRQ 127 */
        (void *) IN6_Handler,                 /* 144 IRQ 128 */
        (void *) PS2_0A_WK_Handler,           /* 145 IRQ 129 */
        (void *) PS2_0B_WK_Handler,           /* 146 IRQ 130 */
        (void *) PS2_1A_WK_Handler,           /* 147 IRQ 131 */
        (void *) PS2_1B_WK_Handler,           /* 148 IRQ 132 */
        (void *) PS2_2_WK_Handler,            /* 149 IRQ 133 */
        (void *) 0,                           /* 150 IRQ 134 */
        (void *) KMS_Handler,                 /* 151 IRQ 135 */
        (void *) TIMER16_0_Handler,           /* 152 IRQ 136 */
        (void *) TIMER16_1_Handler,           /* 153 IRQ 137 */
        (void *) TIMER16_2_Handler,           /* 154 IRQ 138 */
        (void *) TIMER16_3_Handler,           /* 155 IRQ 139 */
        (void *) TIMER32_0_Handler,           /* 156 IRQ 140 */
        (void *) TIMER32_1_Handler,           /* 157 IRQ 141 */
        (void *) CNT_TMR0_Handler,            /* 158 IRQ 142 */
        (void *) CNT_TMR1_Handler,            /* 159 IRQ 143 */
        (void *) CNT_TMR2_Handler,            /* 160 IRQ 144 */
        (void *) CNT_TMR3_Handler,            /* 161 IRQ 145 */
        (void *) CAPTURE_TIMER_Handler,       /* 162 IRQ 146 */
        (void *) CAPTURE_0_Handler,           /* 163 IRQ 147 */
        (void *) CAPTURE_1_Handler,           /* 164 IRQ 148 */
        (void *) CAPTURE_2_Handler,           /* 165 IRQ 149 */
        (void *) CAPTURE_3_Handler,           /* 166 IRQ 150 */
        (void *) CAPTURE_4_Handler,           /* 167 IRQ 151 */
        (void *) CAPTURE_5_Handler,           /* 168 IRQ 152 */
        (void *) COMPARE_0_Handler,           /* 169 IRQ 153 */
        (void *) COMPARE_1_Handler,           /* 170 IRQ 154 */
        (void *) EEPROM_Handler,              /* 171 IRQ 155 */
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
