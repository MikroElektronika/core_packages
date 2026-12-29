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
 * @file  cc2745p10-q1.c
 * @brief CC2745P10-Q1 startup code and vector table.
 *        Vector table and boot order from the Texas Instruments SDK (startup_gcc.c).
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

void ADC0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AESIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AONLPCMPIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AONRTCIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void APUIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CKMDIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ16IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ17IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ2IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ3IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CPUIRQ4IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HSMNonSecIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HSMOtpIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HSMSecIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2S0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void IOCIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LGPT0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LGPT1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LGPT2IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LGPT3IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LRF0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LRF1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MCANIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PMUIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SW0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SW1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SecureFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void uDMAIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

/* Factory trim of the device. */
extern void SetupTrimDevice( void );

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 51 ] = {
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
    CPUIRQ0IntHandler,                          // IRQ 0
    CPUIRQ1IntHandler,                          // IRQ 1
    CPUIRQ2IntHandler,                          // IRQ 2
    CPUIRQ3IntHandler,                          // IRQ 3
    CPUIRQ4IntHandler,                          // IRQ 4
    GPIOIntHandler,                             // IRQ 5
    LRF0IntHandler,                             // IRQ 6
    LRF1IntHandler,                             // IRQ 7
    uDMAIntHandler,                             // IRQ 8
    AESIntHandler,                              // IRQ 9
    SPI0IntHandler,                             // IRQ 10
    UART0IntHandler,                            // IRQ 11
    I2C0IntHandler,                             // IRQ 12
    LGPT0IntHandler,                            // IRQ 13
    LGPT1IntHandler,                            // IRQ 14
    ADC0IntHandler,                             // IRQ 15
    CPUIRQ16IntHandler,                         // IRQ 16
    CPUIRQ17IntHandler,                         // IRQ 17
    LGPT2IntHandler,                            // IRQ 18
    LGPT3IntHandler,                            // IRQ 19
    I2S0IntHandler,                             // IRQ 20
    MCANIntHandler,                             // IRQ 21
    UART1IntHandler,                            // IRQ 22
    SPI1IntHandler,                             // IRQ 23
    APUIntHandler,                              // IRQ 24
    HSMSecIntHandler,                           // IRQ 25
    HSMNonSecIntHandler,                        // IRQ 26
    HSMOtpIntHandler,                           // IRQ 27
    PMUIntHandler,                              // IRQ 28
    CKMDIntHandler,                             // IRQ 29
    AONRTCIntHandler,                           // IRQ 30
    AONLPCMPIntHandler,                         // IRQ 31
    IOCIntHandler,                              // IRQ 32
    SW0IntHandler,                              // IRQ 33
    SW1IntHandler,                              // IRQ 34
};

/* Runs on the fresh stack, before .data and .bss are valid: no global variables until they are set up. */
__attribute__(( used, noreturn, noinline )) static void reset_c( void )
{
    uint32_t *source;
    uint32_t *destination;

    // The factory trim has to run before anything else, as in the vendor start-up code.
    SetupTrimDevice();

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
