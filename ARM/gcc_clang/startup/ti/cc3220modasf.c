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
 * @file  cc3220modasf.c
 * @brief CC3220MODASF startup code and vector table.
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

void ADCCH0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADCCH1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADCCH2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADCCH3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CAMERA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLASH_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOA0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOA1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOA2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOA3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GSPI_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2CA0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2S_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LSPI_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MMCHS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NWPIC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PRCM_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SHA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSPI_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA0A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA0B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA1A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA1B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA2A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA2B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA3A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMERA3B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UARTA0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UARTA1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UDMAERR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UDMA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
/*
 * Debug header at the start of the flash. It tells the ROM boot loader to start the image at 0x01000800 without the
 * integrity check, which is needed for an image programmed over JTAG or SWD. The device has to be in development
 * mode. Production images are signed and written with the serial flash programming tool of Texas Instruments.
 */
__attribute__(( used, section( ".dbghdr" ) ))
const uint32_t __debug_header[ 3 ] = { 0x5AA5A55AUL, 0x000FF800UL, 0xEFA3247DUL };

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 195 ] = {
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
    GPIOA0_IRQHandler,                          // IRQ 0
    GPIOA1_IRQHandler,                          // IRQ 1
    GPIOA2_IRQHandler,                          // IRQ 2
    GPIOA3_IRQHandler,                          // IRQ 3
    0,                                          // IRQ 4
    UARTA0_IRQHandler,                          // IRQ 5
    UARTA1_IRQHandler,                          // IRQ 6
    0,                                          // IRQ 7
    I2CA0_IRQHandler,                           // IRQ 8
    0,                                          // IRQ 9
    0,                                          // IRQ 10
    0,                                          // IRQ 11
    0,                                          // IRQ 12
    0,                                          // IRQ 13
    ADCCH0_IRQHandler,                          // IRQ 14
    ADCCH1_IRQHandler,                          // IRQ 15
    ADCCH2_IRQHandler,                          // IRQ 16
    ADCCH3_IRQHandler,                          // IRQ 17
    WDT_IRQHandler,                             // IRQ 18
    TIMERA0A_IRQHandler,                        // IRQ 19
    TIMERA0B_IRQHandler,                        // IRQ 20
    TIMERA1A_IRQHandler,                        // IRQ 21
    TIMERA1B_IRQHandler,                        // IRQ 22
    TIMERA2A_IRQHandler,                        // IRQ 23
    TIMERA2B_IRQHandler,                        // IRQ 24
    0,                                          // IRQ 25
    0,                                          // IRQ 26
    0,                                          // IRQ 27
    0,                                          // IRQ 28
    FLASH_IRQHandler,                           // IRQ 29
    0,                                          // IRQ 30
    0,                                          // IRQ 31
    0,                                          // IRQ 32
    0,                                          // IRQ 33
    0,                                          // IRQ 34
    TIMERA3A_IRQHandler,                        // IRQ 35
    TIMERA3B_IRQHandler,                        // IRQ 36
    0,                                          // IRQ 37
    0,                                          // IRQ 38
    0,                                          // IRQ 39
    0,                                          // IRQ 40
    0,                                          // IRQ 41
    0,                                          // IRQ 42
    0,                                          // IRQ 43
    0,                                          // IRQ 44
    0,                                          // IRQ 45
    UDMA_IRQHandler,                            // IRQ 46
    UDMAERR_IRQHandler,                         // IRQ 47
    0,                                          // IRQ 48
    0,                                          // IRQ 49
    0,                                          // IRQ 50
    0,                                          // IRQ 51
    0,                                          // IRQ 52
    0,                                          // IRQ 53
    0,                                          // IRQ 54
    0,                                          // IRQ 55
    0,                                          // IRQ 56
    0,                                          // IRQ 57
    0,                                          // IRQ 58
    0,                                          // IRQ 59
    0,                                          // IRQ 60
    0,                                          // IRQ 61
    0,                                          // IRQ 62
    0,                                          // IRQ 63
    0,                                          // IRQ 64
    0,                                          // IRQ 65
    0,                                          // IRQ 66
    0,                                          // IRQ 67
    0,                                          // IRQ 68
    0,                                          // IRQ 69
    0,                                          // IRQ 70
    0,                                          // IRQ 71
    0,                                          // IRQ 72
    0,                                          // IRQ 73
    0,                                          // IRQ 74
    0,                                          // IRQ 75
    0,                                          // IRQ 76
    0,                                          // IRQ 77
    0,                                          // IRQ 78
    0,                                          // IRQ 79
    0,                                          // IRQ 80
    0,                                          // IRQ 81
    0,                                          // IRQ 82
    0,                                          // IRQ 83
    0,                                          // IRQ 84
    0,                                          // IRQ 85
    0,                                          // IRQ 86
    0,                                          // IRQ 87
    0,                                          // IRQ 88
    0,                                          // IRQ 89
    0,                                          // IRQ 90
    0,                                          // IRQ 91
    0,                                          // IRQ 92
    0,                                          // IRQ 93
    0,                                          // IRQ 94
    0,                                          // IRQ 95
    0,                                          // IRQ 96
    0,                                          // IRQ 97
    0,                                          // IRQ 98
    0,                                          // IRQ 99
    0,                                          // IRQ 100
    0,                                          // IRQ 101
    0,                                          // IRQ 102
    0,                                          // IRQ 103
    0,                                          // IRQ 104
    0,                                          // IRQ 105
    0,                                          // IRQ 106
    0,                                          // IRQ 107
    0,                                          // IRQ 108
    0,                                          // IRQ 109
    0,                                          // IRQ 110
    0,                                          // IRQ 111
    0,                                          // IRQ 112
    0,                                          // IRQ 113
    0,                                          // IRQ 114
    0,                                          // IRQ 115
    0,                                          // IRQ 116
    0,                                          // IRQ 117
    0,                                          // IRQ 118
    0,                                          // IRQ 119
    0,                                          // IRQ 120
    0,                                          // IRQ 121
    0,                                          // IRQ 122
    0,                                          // IRQ 123
    0,                                          // IRQ 124
    0,                                          // IRQ 125
    0,                                          // IRQ 126
    0,                                          // IRQ 127
    0,                                          // IRQ 128
    0,                                          // IRQ 129
    0,                                          // IRQ 130
    0,                                          // IRQ 131
    0,                                          // IRQ 132
    0,                                          // IRQ 133
    0,                                          // IRQ 134
    0,                                          // IRQ 135
    0,                                          // IRQ 136
    0,                                          // IRQ 137
    0,                                          // IRQ 138
    0,                                          // IRQ 139
    0,                                          // IRQ 140
    0,                                          // IRQ 141
    0,                                          // IRQ 142
    0,                                          // IRQ 143
    0,                                          // IRQ 144
    0,                                          // IRQ 145
    0,                                          // IRQ 146
    0,                                          // IRQ 147
    SHA_IRQHandler,                             // IRQ 148
    0,                                          // IRQ 149
    0,                                          // IRQ 150
    AES_IRQHandler,                             // IRQ 151
    0,                                          // IRQ 152
    DES_IRQHandler,                             // IRQ 153
    0,                                          // IRQ 154
    0,                                          // IRQ 155
    0,                                          // IRQ 156
    0,                                          // IRQ 157
    0,                                          // IRQ 158
    MMCHS_IRQHandler,                           // IRQ 159
    0,                                          // IRQ 160
    I2S_IRQHandler,                             // IRQ 161
    0,                                          // IRQ 162
    CAMERA_IRQHandler,                          // IRQ 163
    0,                                          // IRQ 164
    0,                                          // IRQ 165
    0,                                          // IRQ 166
    0,                                          // IRQ 167
    0,                                          // IRQ 168
    0,                                          // IRQ 169
    0,                                          // IRQ 170
    NWPIC_IRQHandler,                           // IRQ 171
    PRCM_IRQHandler,                            // IRQ 172
    0,                                          // IRQ 173
    0,                                          // IRQ 174
    SSPI_IRQHandler,                            // IRQ 175
    GSPI_IRQHandler,                            // IRQ 176
    LSPI_IRQHandler,                            // IRQ 177
    0,                                          // IRQ 178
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
