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
 * @file  mspm33c321a-q1.c
 * @brief MSPM33C321A-Q1 startup code and vector table.
 *        Vector table from the Texas Instruments mspm33-sdk.
 */

#include <stdint.h>

typedef void ( *vector_t )( void );

extern uint32_t __StackTop;
extern uint32_t __etext, __data_start__, __data_end__;
extern uint32_t __ramfunc_load__, __ramfunc_start__, __ramfunc_end__;
extern uint32_t __bss_start__, __bss_end__;

extern int main( void );
extern void SystemInit( void );
extern void __libc_init_array( void );

void Reset_Handler( void );
void Default_Handler( void );

void ADC0_DCOMP_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0_SEQ0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0_SEQ1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0_SEQ2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0_SEQ3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1_DCOMP_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1_SEQ0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1_SEQ1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1_SEQ2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1_SEQ3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AESADV_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CANFD0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CANFD1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void COMP0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void COMP1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DEBUGSS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLASHCTL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOB_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2S0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2S1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LFSS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PKA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void QSPI_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SHAW_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SYSCTL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SecureFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMA0_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMA0_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG12_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG4_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG4_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG4_2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG4_3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG8_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMG8_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TRNG_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC12_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC13_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC13_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC13_2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC13_3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC14_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC15_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC15_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC1_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC1_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UC2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WWDT0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 69 ] = {
    ( vector_t )&__StackTop,
    Reset_Handler,
    NMI_Handler,
    HardFault_Handler,
    MemManage_Handler,
    BusFault_Handler,
    UsageFault_Handler,
    SecureFault_Handler,
    0,
    0,
    0,
    SVC_Handler,
    DebugMon_Handler,
    0,
    PendSV_Handler,
    SysTick_Handler,
    SYSCTL_IRQHandler,                          // IRQ 0
    DEBUGSS_IRQHandler,                         // IRQ 1
    FLASHCTL_IRQHandler,                        // IRQ 2
    WWDT0_IRQHandler,                           // IRQ 3
    0,                                          // IRQ 4
    0,                                          // IRQ 5
    GPIOA_IRQHandler,                           // IRQ 6
    GPIOB_IRQHandler,                           // IRQ 7
    GPIOC_IRQHandler,                           // IRQ 8
    ADC0_SEQ0_IRQHandler,                       // IRQ 9
    ADC0_SEQ1_IRQHandler,                       // IRQ 10
    ADC0_SEQ2_IRQHandler,                       // IRQ 11
    ADC0_SEQ3_IRQHandler,                       // IRQ 12
    ADC0_DCOMP_IRQHandler,                      // IRQ 13
    ADC1_SEQ0_IRQHandler,                       // IRQ 14
    ADC1_SEQ1_IRQHandler,                       // IRQ 15
    ADC1_SEQ2_IRQHandler,                       // IRQ 16
    ADC1_SEQ3_IRQHandler,                       // IRQ 17
    ADC1_DCOMP_IRQHandler,                      // IRQ 18
    CANFD0_IRQHandler,                          // IRQ 19
    TIMA0_0_IRQHandler,                         // IRQ 20
    TIMG4_0_IRQHandler,                         // IRQ 21
    TIMG4_1_IRQHandler,                         // IRQ 22
    TIMG8_0_IRQHandler,                         // IRQ 23
    TIMG12_0_IRQHandler,                        // IRQ 24
    UC1_0_IRQHandler,                           // IRQ 25
    UC1_1_IRQHandler,                           // IRQ 26
    UC2_IRQHandler,                             // IRQ 27
    UC15_0_IRQHandler,                          // IRQ 28
    UC15_1_IRQHandler,                          // IRQ 29
    UC12_IRQHandler,                            // IRQ 30
    UC13_0_IRQHandler,                          // IRQ 31
    UC14_IRQHandler,                            // IRQ 32
    CANFD1_IRQHandler,                          // IRQ 33
    TIMA0_1_IRQHandler,                         // IRQ 34
    TIMG4_2_IRQHandler,                         // IRQ 35
    TIMG4_3_IRQHandler,                         // IRQ 36
    TIMG8_1_IRQHandler,                         // IRQ 37
    COMP0_IRQHandler,                           // IRQ 38
    COMP1_IRQHandler,                           // IRQ 39
    TRNG_IRQHandler,                            // IRQ 40
    AESADV_IRQHandler,                          // IRQ 41
    LFSS_IRQHandler,                            // IRQ 42
    DMA0_IRQHandler,                            // IRQ 43
    DMA1_IRQHandler,                            // IRQ 44
    I2S0_IRQHandler,                            // IRQ 45
    I2S1_IRQHandler,                            // IRQ 46
    QSPI_IRQHandler,                            // IRQ 47
    SHAW_IRQHandler,                            // IRQ 48
    PKA_IRQHandler,                             // IRQ 49
    UC13_1_IRQHandler,                          // IRQ 50
    UC13_2_IRQHandler,                          // IRQ 51
    UC13_3_IRQHandler,                          // IRQ 52
};

/* Runs on the fresh stack, before .data and .bss are valid: no global variables until they are set up. */
__attribute__(( used, noreturn, noinline )) static void reset_c( void )
{
    uint32_t *source;
    uint32_t *destination;

    source = &__etext;
    for ( destination = &__data_start__; destination < &__data_end__; ) {
        *destination++ = *source++;
    }

    source = &__ramfunc_load__;
    for ( destination = &__ramfunc_start__; destination < &__ramfunc_end__; ) {
        *destination++ = *source++;
    }

    for ( destination = &__bss_start__; destination < &__bss_end__; ) {
        *destination++ = 0;
    }

    SystemInit();
    __libc_init_array();
    main();

    for ( ;; ) {
    }
}

__attribute__(( naked, noreturn, used )) void Reset_Handler( void )
{
    __asm volatile (
        ".syntax unified \n"
        "cpsid i \n"
        "ldr r0, =__StackTop \n"
        "msr msp, r0 \n"
        "ldr r0, =__StackLimit \n"
        "msr msplim, r0 \n"
        // Full access to CP10 and CP11 (FPU) before any compiled code runs.
        "ldr r0, =0xE000ED88 \n"
        "ldr r1, [r0] \n"
        "movs r2, #0xF \n"
        "lsls r2, r2, #20 \n"
        "orrs r1, r2 \n"
        "str r1, [r0] \n"
        "dsb \n"
        "isb \n"
        "cpsie i \n"
        "bl reset_c \n"
        ".ltorg \n"
    );
}

void Default_Handler( void )
{
    for ( ;; ) {
    }
}

void _init( void ) __attribute__(( weak ));
void _init( void )
{
}

void _fini( void ) __attribute__(( weak ));
void _fini( void )
{
}
