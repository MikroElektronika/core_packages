/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
/**
 * @file  bluenrg-248.s
 * @brief BLUENRG-248 startup: vector table, C runtime initialization, clock configuration, main.
 * @note  Vector table generated from the IRQ numbers of the device SVD file.
 */

.syntax unified
.cpu cortex-m0
.thumb

.global g_pfnVectors
.global Default_Handler

  .section .text.Reset_Handler,"ax",%progbits
  .weak Reset_Handler
  .type Reset_Handler, %function
Reset_Handler:
  ldr   r0, =_estack
  mov   sp, r0          /* set stack pointer */

/* The vector table at address 0 belongs to the boot ROM (the Cortex-M0 has no VTOR): map the flash table there, FLASH->CONFIG.PREMAP. */
  ldr   r0, =0x40100004
  ldr   r1, [r0]
  movs  r2, #8
  orrs  r1, r1, r2
  str   r1, [r0]
  dsb
  isb

/* Copy the data segment initializers (and .RamFunc) to RAM. */
  ldr   r0, =_sdata
  ldr   r1, =_edata
  ldr   r2, =_sidata
  movs  r3, #0
  b     LoopCopyDataInit

CopyDataInit:
  ldr   r4, [r2, r3]
  str   r4, [r0, r3]
  adds  r3, r3, #4

LoopCopyDataInit:
  adds  r4, r0, r3
  cmp   r4, r1
  bcc   CopyDataInit

/* Zero _sbss to _ebss. */
  ldr   r2, =_sbss
  ldr   r4, =_ebss
  movs  r3, #0
  b     LoopFillZero0

FillZero0:
  str   r3, [r2]
  adds  r2, r2, #4

LoopFillZero0:
  cmp   r2, r4
  bcc   FillZero0

/* Call static constructors. */
  bl    __libc_init_array
/* Call the clock system initialization function. */
  bl    clockConfig
/* Call the application's entry point. */
  bl    main

LoopForever:
  b     LoopForever

  .size Reset_Handler, .-Reset_Handler

/* Unexpected interrupts end here, the system state is kept for the debugger. */
  .section .text.Default_Handler,"ax",%progbits
  .type Default_Handler, %function
Default_Handler:
Infinite_Loop:
  b     Infinite_Loop
  .size Default_Handler, .-Default_Handler

  .section .isr_vector,"a",%progbits
  .type g_pfnVectors, %object

g_pfnVectors:
  .word _estack
  .word Reset_Handler
  .word NMI_Handler
  .word HardFault_Handler
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word SVC_Handler
  .word 0
  .word 0
  .word PendSV_Handler
  .word SysTick_Handler
  .word GPIO_IRQHandler
  .word NVM_IRQHandler
  .word 0
  .word 0
  .word UART_IRQHandler
  .word SPI_IRQHandler
  .word BLUE_CTRL_IRQHandler
  .word WDG_IRQHandler
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word ADC_IRQHandler
  .word I2C2_IRQHandler
  .word I2C1_IRQHandler
  .word 0
  .word MFT1A_IRQHandler
  .word MFT1B_IRQHandler
  .word MFT2A_IRQHandler
  .word MFT2B_IRQHandler
  .word RTC_IRQHandler
  .word PKA_IRQHandler
  .word DMA_IRQHandler
  .size g_pfnVectors, .-g_pfnVectors

  .weak NMI_Handler
  .thumb_set NMI_Handler,Default_Handler

  .weak HardFault_Handler
  .thumb_set HardFault_Handler,Default_Handler

  .weak SVC_Handler
  .thumb_set SVC_Handler,Default_Handler

  .weak PendSV_Handler
  .thumb_set PendSV_Handler,Default_Handler

  .weak SysTick_Handler
  .thumb_set SysTick_Handler,Default_Handler

  .weak GPIO_IRQHandler
  .thumb_set GPIO_IRQHandler,Default_Handler

  .weak NVM_IRQHandler
  .thumb_set NVM_IRQHandler,Default_Handler

  .weak UART_IRQHandler
  .thumb_set UART_IRQHandler,Default_Handler

  .weak SPI_IRQHandler
  .thumb_set SPI_IRQHandler,Default_Handler

  .weak BLUE_CTRL_IRQHandler
  .thumb_set BLUE_CTRL_IRQHandler,Default_Handler

  .weak WDG_IRQHandler
  .thumb_set WDG_IRQHandler,Default_Handler

  .weak ADC_IRQHandler
  .thumb_set ADC_IRQHandler,Default_Handler

  .weak I2C2_IRQHandler
  .thumb_set I2C2_IRQHandler,Default_Handler

  .weak I2C1_IRQHandler
  .thumb_set I2C1_IRQHandler,Default_Handler

  .weak MFT1A_IRQHandler
  .thumb_set MFT1A_IRQHandler,Default_Handler

  .weak MFT1B_IRQHandler
  .thumb_set MFT1B_IRQHandler,Default_Handler

  .weak MFT2A_IRQHandler
  .thumb_set MFT2A_IRQHandler,Default_Handler

  .weak MFT2B_IRQHandler
  .thumb_set MFT2B_IRQHandler,Default_Handler

  .weak RTC_IRQHandler
  .thumb_set RTC_IRQHandler,Default_Handler

  .weak PKA_IRQHandler
  .thumb_set PKA_IRQHandler,Default_Handler

  .weak DMA_IRQHandler
  .thumb_set DMA_IRQHandler,Default_Handler
