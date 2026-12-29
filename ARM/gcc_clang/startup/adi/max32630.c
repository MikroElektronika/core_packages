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
 * @file  max32630.c
 * @brief MAX32630 startup code and vector table.
 *        Vector table from the Maxim Integrated device files.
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

void AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AFE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CLKMAN_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P6_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P7_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_P8_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2CM0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2CM1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2CM2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2CS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MAA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void OWM_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PMU_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWRMAN_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RTC0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RTC1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RTC2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RTC3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPIB_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPIM0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPIM1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPIM2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPIS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR0_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR0_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR1_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR1_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR2_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR2_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR3_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR3_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR4_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR4_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR5_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR5_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void USB_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT0_P_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT1_P_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 68 ] = {
    ( vector_t )&__StackTop,
    Reset_Handler,
    NMI_Handler,
    HardFault_Handler,
    MemManage_Handler,
    BusFault_Handler,
    UsageFault_Handler,
    0,
    0,
    0,
    0,
    SVC_Handler,
    DebugMon_Handler,
    0,
    PendSV_Handler,
    SysTick_Handler,
    CLKMAN_IRQHandler,                          // IRQ 0
    PWRMAN_IRQHandler,                          // IRQ 1
    FLC_IRQHandler,                             // IRQ 2
    RTC0_IRQHandler,                            // IRQ 3
    RTC1_IRQHandler,                            // IRQ 4
    RTC2_IRQHandler,                            // IRQ 5
    RTC3_IRQHandler,                            // IRQ 6
    PMU_IRQHandler,                             // IRQ 7
    USB_IRQHandler,                             // IRQ 8
    AES_IRQHandler,                             // IRQ 9
    MAA_IRQHandler,                             // IRQ 10
    WDT0_IRQHandler,                            // IRQ 11
    WDT0_P_IRQHandler,                          // IRQ 12
    WDT1_IRQHandler,                            // IRQ 13
    WDT1_P_IRQHandler,                          // IRQ 14
    GPIO_P0_IRQHandler,                         // IRQ 15
    GPIO_P1_IRQHandler,                         // IRQ 16
    GPIO_P2_IRQHandler,                         // IRQ 17
    GPIO_P3_IRQHandler,                         // IRQ 18
    GPIO_P4_IRQHandler,                         // IRQ 19
    GPIO_P5_IRQHandler,                         // IRQ 20
    GPIO_P6_IRQHandler,                         // IRQ 21
    TMR0_0_IRQHandler,                          // IRQ 22
    TMR0_1_IRQHandler,                          // IRQ 23
    TMR1_0_IRQHandler,                          // IRQ 24
    TMR1_1_IRQHandler,                          // IRQ 25
    TMR2_0_IRQHandler,                          // IRQ 26
    TMR2_1_IRQHandler,                          // IRQ 27
    TMR3_0_IRQHandler,                          // IRQ 28
    TMR3_1_IRQHandler,                          // IRQ 29
    TMR4_0_IRQHandler,                          // IRQ 30
    TMR4_1_IRQHandler,                          // IRQ 31
    TMR5_0_IRQHandler,                          // IRQ 32
    TMR5_1_IRQHandler,                          // IRQ 33
    UART0_IRQHandler,                           // IRQ 34
    UART1_IRQHandler,                           // IRQ 35
    UART2_IRQHandler,                           // IRQ 36
    UART3_IRQHandler,                           // IRQ 37
    PT_IRQHandler,                              // IRQ 38
    I2CM0_IRQHandler,                           // IRQ 39
    I2CM1_IRQHandler,                           // IRQ 40
    I2CM2_IRQHandler,                           // IRQ 41
    I2CS_IRQHandler,                            // IRQ 42
    SPIM0_IRQHandler,                           // IRQ 43
    SPIM1_IRQHandler,                           // IRQ 44
    SPIM2_IRQHandler,                           // IRQ 45
    SPIB_IRQHandler,                            // IRQ 46
    OWM_IRQHandler,                             // IRQ 47
    AFE_IRQHandler,                             // IRQ 48
    SPIS_IRQHandler,                            // IRQ 49
    GPIO_P7_IRQHandler,                         // IRQ 50
    GPIO_P8_IRQHandler,                         // IRQ 51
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
