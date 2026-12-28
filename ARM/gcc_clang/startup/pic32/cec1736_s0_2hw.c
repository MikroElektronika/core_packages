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
 * @file  cec1736_s0_2hw.c
 * @brief Startup code of CEC1736_S0_2HW: vector table, reset handler (GCC and Clang).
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
void GIRQ13_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ14_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ15_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ16_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ17_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ18_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ20_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ21_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ23_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ24_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ26_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB3_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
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
void UART0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PKE_ERR_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PKE_END_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RNG_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AES_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HASH_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LED1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPT0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QMSPI0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QMSPI1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTMR_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTMR0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTMR1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER32_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER32_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP4_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CAP5_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CMP0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCT_CMP1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2CSMB4_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WDT_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CLK_MON_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SWI0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SWI1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SWI2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SWI3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IMSPI_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPT1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPIMON0_VLTN_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPIMON0_MTMON_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPIMON0_LTMON_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPIMON1_VLTN_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPIMON1_MTMON_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPIMON1_LTMON_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VTR1_PAD_MON_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void VTR2_PAD_MON_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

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
        (void *) GIRQ13_Handler,              /*  21 IRQ 5 */
        (void *) GIRQ14_Handler,              /*  22 IRQ 6 */
        (void *) GIRQ15_Handler,              /*  23 IRQ 7 */
        (void *) GIRQ16_Handler,              /*  24 IRQ 8 */
        (void *) GIRQ17_Handler,              /*  25 IRQ 9 */
        (void *) GIRQ18_Handler,              /*  26 IRQ 10 */
        (void *) 0,                           /*  27 IRQ 11 */
        (void *) GIRQ20_Handler,              /*  28 IRQ 12 */
        (void *) GIRQ21_Handler,              /*  29 IRQ 13 */
        (void *) GIRQ23_Handler,              /*  30 IRQ 14 */
        (void *) GIRQ24_Handler,              /*  31 IRQ 15 */
        (void *) 0,                           /*  32 IRQ 16 */
        (void *) GIRQ26_Handler,              /*  33 IRQ 17 */
        (void *) 0,                           /*  34 IRQ 18 */
        (void *) 0,                           /*  35 IRQ 19 */
        (void *) I2CSMB0_Handler,             /*  36 IRQ 20 */
        (void *) I2CSMB1_Handler,             /*  37 IRQ 21 */
        (void *) I2CSMB2_Handler,             /*  38 IRQ 22 */
        (void *) I2CSMB3_Handler,             /*  39 IRQ 23 */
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
        (void *) 0,                           /*  50 IRQ 34 */
        (void *) 0,                           /*  51 IRQ 35 */
        (void *) 0,                           /*  52 IRQ 36 */
        (void *) 0,                           /*  53 IRQ 37 */
        (void *) 0,                           /*  54 IRQ 38 */
        (void *) 0,                           /*  55 IRQ 39 */
        (void *) UART0_Handler,               /*  56 IRQ 40 */
        (void *) 0,                           /*  57 IRQ 41 */
        (void *) 0,                           /*  58 IRQ 42 */
        (void *) 0,                           /*  59 IRQ 43 */
        (void *) 0,                           /*  60 IRQ 44 */
        (void *) 0,                           /*  61 IRQ 45 */
        (void *) 0,                           /*  62 IRQ 46 */
        (void *) 0,                           /*  63 IRQ 47 */
        (void *) 0,                           /*  64 IRQ 48 */
        (void *) 0,                           /*  65 IRQ 49 */
        (void *) 0,                           /*  66 IRQ 50 */
        (void *) 0,                           /*  67 IRQ 51 */
        (void *) 0,                           /*  68 IRQ 52 */
        (void *) 0,                           /*  69 IRQ 53 */
        (void *) 0,                           /*  70 IRQ 54 */
        (void *) 0,                           /*  71 IRQ 55 */
        (void *) 0,                           /*  72 IRQ 56 */
        (void *) 0,                           /*  73 IRQ 57 */
        (void *) 0,                           /*  74 IRQ 58 */
        (void *) 0,                           /*  75 IRQ 59 */
        (void *) 0,                           /*  76 IRQ 60 */
        (void *) 0,                           /*  77 IRQ 61 */
        (void *) 0,                           /*  78 IRQ 62 */
        (void *) 0,                           /*  79 IRQ 63 */
        (void *) 0,                           /*  80 IRQ 64 */
        (void *) PKE_ERR_Handler,             /*  81 IRQ 65 */
        (void *) PKE_END_Handler,             /*  82 IRQ 66 */
        (void *) RNG_Handler,                 /*  83 IRQ 67 */
        (void *) AES_Handler,                 /*  84 IRQ 68 */
        (void *) HASH_Handler,                /*  85 IRQ 69 */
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
        (void *) 0,                           /*  96 IRQ 80 */
        (void *) 0,                           /*  97 IRQ 81 */
        (void *) 0,                           /*  98 IRQ 82 */
        (void *) LED0_Handler,                /*  99 IRQ 83 */
        (void *) LED1_Handler,                /* 100 IRQ 84 */
        (void *) 0,                           /* 101 IRQ 85 */
        (void *) 0,                           /* 102 IRQ 86 */
        (void *) 0,                           /* 103 IRQ 87 */
        (void *) 0,                           /* 104 IRQ 88 */
        (void *) 0,                           /* 105 IRQ 89 */
        (void *) SPT0_Handler,                /* 106 IRQ 90 */
        (void *) QMSPI0_Handler,              /* 107 IRQ 91 */
        (void *) QMSPI1_Handler,              /* 108 IRQ 92 */
        (void *) 0,                           /* 109 IRQ 93 */
        (void *) 0,                           /* 110 IRQ 94 */
        (void *) 0,                           /* 111 IRQ 95 */
        (void *) 0,                           /* 112 IRQ 96 */
        (void *) 0,                           /* 113 IRQ 97 */
        (void *) 0,                           /* 114 IRQ 98 */
        (void *) 0,                           /* 115 IRQ 99 */
        (void *) 0,                           /* 116 IRQ 100 */
        (void *) 0,                           /* 117 IRQ 101 */
        (void *) 0,                           /* 118 IRQ 102 */
        (void *) 0,                           /* 119 IRQ 103 */
        (void *) 0,                           /* 120 IRQ 104 */
        (void *) 0,                           /* 121 IRQ 105 */
        (void *) 0,                           /* 122 IRQ 106 */
        (void *) 0,                           /* 123 IRQ 107 */
        (void *) 0,                           /* 124 IRQ 108 */
        (void *) 0,                           /* 125 IRQ 109 */
        (void *) 0,                           /* 126 IRQ 110 */
        (void *) RTMR_Handler,                /* 127 IRQ 111 */
        (void *) HTMR0_Handler,               /* 128 IRQ 112 */
        (void *) HTMR1_Handler,               /* 129 IRQ 113 */
        (void *) 0,                           /* 130 IRQ 114 */
        (void *) 0,                           /* 131 IRQ 115 */
        (void *) 0,                           /* 132 IRQ 116 */
        (void *) 0,                           /* 133 IRQ 117 */
        (void *) 0,                           /* 134 IRQ 118 */
        (void *) 0,                           /* 135 IRQ 119 */
        (void *) 0,                           /* 136 IRQ 120 */
        (void *) 0,                           /* 137 IRQ 121 */
        (void *) 0,                           /* 138 IRQ 122 */
        (void *) 0,                           /* 139 IRQ 123 */
        (void *) 0,                           /* 140 IRQ 124 */
        (void *) 0,                           /* 141 IRQ 125 */
        (void *) 0,                           /* 142 IRQ 126 */
        (void *) 0,                           /* 143 IRQ 127 */
        (void *) 0,                           /* 144 IRQ 128 */
        (void *) 0,                           /* 145 IRQ 129 */
        (void *) 0,                           /* 146 IRQ 130 */
        (void *) 0,                           /* 147 IRQ 131 */
        (void *) 0,                           /* 148 IRQ 132 */
        (void *) 0,                           /* 149 IRQ 133 */
        (void *) EMC_Handler,                 /* 150 IRQ 134 */
        (void *) 0,                           /* 151 IRQ 135 */
        (void *) 0,                           /* 152 IRQ 136 */
        (void *) 0,                           /* 153 IRQ 137 */
        (void *) 0,                           /* 154 IRQ 138 */
        (void *) 0,                           /* 155 IRQ 139 */
        (void *) TIMER32_0_Handler,           /* 156 IRQ 140 */
        (void *) TIMER32_1_Handler,           /* 157 IRQ 141 */
        (void *) 0,                           /* 158 IRQ 142 */
        (void *) 0,                           /* 159 IRQ 143 */
        (void *) 0,                           /* 160 IRQ 144 */
        (void *) 0,                           /* 161 IRQ 145 */
        (void *) CCT_Handler,                 /* 162 IRQ 146 */
        (void *) CCT_CAP0_Handler,            /* 163 IRQ 147 */
        (void *) CCT_CAP1_Handler,            /* 164 IRQ 148 */
        (void *) CCT_CAP2_Handler,            /* 165 IRQ 149 */
        (void *) CCT_CAP3_Handler,            /* 166 IRQ 150 */
        (void *) CCT_CAP4_Handler,            /* 167 IRQ 151 */
        (void *) CCT_CAP5_Handler,            /* 168 IRQ 152 */
        (void *) CCT_CMP0_Handler,            /* 169 IRQ 153 */
        (void *) CCT_CMP1_Handler,            /* 170 IRQ 154 */
        (void *) 0,                           /* 171 IRQ 155 */
        (void *) 0,                           /* 172 IRQ 156 */
        (void *) 0,                           /* 173 IRQ 157 */
        (void *) I2CSMB4_Handler,             /* 174 IRQ 158 */
        (void *) 0,                           /* 175 IRQ 159 */
        (void *) 0,                           /* 176 IRQ 160 */
        (void *) 0,                           /* 177 IRQ 161 */
        (void *) 0,                           /* 178 IRQ 162 */
        (void *) 0,                           /* 179 IRQ 163 */
        (void *) 0,                           /* 180 IRQ 164 */
        (void *) 0,                           /* 181 IRQ 165 */
        (void *) 0,                           /* 182 IRQ 166 */
        (void *) 0,                           /* 183 IRQ 167 */
        (void *) 0,                           /* 184 IRQ 168 */
        (void *) 0,                           /* 185 IRQ 169 */
        (void *) 0,                           /* 186 IRQ 170 */
        (void *) WDT_Handler,                 /* 187 IRQ 171 */
        (void *) 0,                           /* 188 IRQ 172 */
        (void *) 0,                           /* 189 IRQ 173 */
        (void *) CLK_MON_Handler,             /* 190 IRQ 174 */
        (void *) 0,                           /* 191 IRQ 175 */
        (void *) 0,                           /* 192 IRQ 176 */
        (void *) 0,                           /* 193 IRQ 177 */
        (void *) 0,                           /* 194 IRQ 178 */
        (void *) 0,                           /* 195 IRQ 179 */
        (void *) 0,                           /* 196 IRQ 180 */
        (void *) SWI0_Handler,                /* 197 IRQ 181 */
        (void *) SWI1_Handler,                /* 198 IRQ 182 */
        (void *) SWI2_Handler,                /* 199 IRQ 183 */
        (void *) SWI3_Handler,                /* 200 IRQ 184 */
        (void *) IMSPI_Handler,               /* 201 IRQ 185 */
        (void *) 0,                           /* 202 IRQ 186 */
        (void *) SPT1_Handler,                /* 203 IRQ 187 */
        (void *) SPIMON0_VLTN_Handler,        /* 204 IRQ 188 */
        (void *) SPIMON0_MTMON_Handler,       /* 205 IRQ 189 */
        (void *) SPIMON0_LTMON_Handler,       /* 206 IRQ 190 */
        (void *) SPIMON1_VLTN_Handler,        /* 207 IRQ 191 */
        (void *) SPIMON1_MTMON_Handler,       /* 208 IRQ 192 */
        (void *) SPIMON1_LTMON_Handler,       /* 209 IRQ 193 */
        (void *) VTR1_PAD_MON_Handler,        /* 210 IRQ 194 */
        (void *) VTR2_PAD_MON_Handler,        /* 211 IRQ 195 */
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
