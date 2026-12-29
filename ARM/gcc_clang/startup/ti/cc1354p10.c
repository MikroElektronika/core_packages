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
 * @file  cc1354p10.c
 * @brief CC1354P10 startup code and vector table.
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

void AONProgIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AONRTCIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AUXADCIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AUXCombEventIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AUXCompAIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AUXSWEvent0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AUXSWEvent1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AUXTimer2IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BatMonIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CryptoIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DynProgIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FlashIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2SIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void OSCIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PKAIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RFCCPE0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RFCCPE1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RFCCmdAckIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RFCHardwareIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI2IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI3IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SWEV1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SWEV2IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SWEV3IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SWEV4IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SWEvent0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SecureFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TRNGIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer0AIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer0BIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer1AIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer1BIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer2AIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer2BIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer3AIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Timer3BIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART0IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART2IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART3IntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WatchdogIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void uDMAErrIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void uDMAIntHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

/* Factory trim of the device: driverlib, setup.c. */
extern void NOROM_SetupTrimDevice( void );

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 63 ] = {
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
    GPIOIntHandler,                             // IRQ 0
    I2C0IntHandler,                             // IRQ 1
    RFCCPE1IntHandler,                          // IRQ 2
    PKAIntHandler,                              // IRQ 3
    AONRTCIntHandler,                           // IRQ 4
    UART0IntHandler,                            // IRQ 5
    AUXSWEvent0IntHandler,                      // IRQ 6
    SSI0IntHandler,                             // IRQ 7
    SSI1IntHandler,                             // IRQ 8
    RFCCPE0IntHandler,                          // IRQ 9
    RFCHardwareIntHandler,                      // IRQ 10
    RFCCmdAckIntHandler,                        // IRQ 11
    I2SIntHandler,                              // IRQ 12
    AUXSWEvent1IntHandler,                      // IRQ 13
    WatchdogIntHandler,                         // IRQ 14
    Timer0AIntHandler,                          // IRQ 15
    Timer0BIntHandler,                          // IRQ 16
    Timer1AIntHandler,                          // IRQ 17
    Timer1BIntHandler,                          // IRQ 18
    Timer2AIntHandler,                          // IRQ 19
    Timer2BIntHandler,                          // IRQ 20
    Timer3AIntHandler,                          // IRQ 21
    Timer3BIntHandler,                          // IRQ 22
    CryptoIntHandler,                           // IRQ 23
    uDMAIntHandler,                             // IRQ 24
    uDMAErrIntHandler,                          // IRQ 25
    FlashIntHandler,                            // IRQ 26
    SWEvent0IntHandler,                         // IRQ 27
    AUXCombEventIntHandler,                     // IRQ 28
    AONProgIntHandler,                          // IRQ 29
    DynProgIntHandler,                          // IRQ 30
    AUXCompAIntHandler,                         // IRQ 31
    AUXADCIntHandler,                           // IRQ 32
    TRNGIntHandler,                             // IRQ 33
    OSCIntHandler,                              // IRQ 34
    AUXTimer2IntHandler,                        // IRQ 35
    UART1IntHandler,                            // IRQ 36
    BatMonIntHandler,                           // IRQ 37
    SSI2IntHandler,                             // IRQ 38
    SSI3IntHandler,                             // IRQ 39
    UART2IntHandler,                            // IRQ 40
    UART3IntHandler,                            // IRQ 41
    I2C1IntHandler,                             // IRQ 42
    SWEV1IntHandler,                            // IRQ 43
    SWEV2IntHandler,                            // IRQ 44
    SWEV3IntHandler,                            // IRQ 45
    SWEV4IntHandler,                            // IRQ 46
};

/* Runs on the fresh stack, before .data and .bss are valid: no global variables until they are set up. */
__attribute__(( used, noreturn, noinline )) static void reset_c( void )
{
    uint32_t *source;
    uint32_t *destination;

    // SetupTrimDevice(): the factory trim has to run before anything else, as in the vendor start-up code.
    NOROM_SetupTrimDevice();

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
