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
 * @file  stm32wba62pi.s
 * @brief STM32WBA62PI startup: vector table, C runtime initialization, clock configuration, main.
 * @note  Vector table generated from the IRQ numbers of the ST device header.
 */

.syntax unified
.cpu cortex-m33
.thumb

.global g_pfnVectors
.global Default_Handler

  .section .text.Reset_Handler,"ax",%progbits
  .weak Reset_Handler
  .type Reset_Handler, %function
Reset_Handler:
  ldr   r0, =_estack
  mov   sp, r0          /* set stack pointer */

/* Enable the FPU (CP10 and CP11 full access) before any compiled code runs. */
  ldr   r0, =0xE000ED88
  ldr   r1, [r0]
  ldr   r2, =(0xF << 20)
  orrs  r1, r1, r2
  str   r1, [r0]
  dsb
  isb

/* Vector table location (SCB->VTOR). */
  ldr   r0, =0xE000ED08
  ldr   r1, =g_pfnVectors
  str   r1, [r0]
  dsb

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
  .word MemManage_Handler
  .word BusFault_Handler
  .word UsageFault_Handler
  .word SecureFault_Handler
  .word 0
  .word 0
  .word 0
  .word SVC_Handler
  .word DebugMon_Handler
  .word 0
  .word PendSV_Handler
  .word SysTick_Handler
  .word WWDG_IRQHandler
  .word PVD_IRQHandler
  .word RTC_IRQHandler
  .word RTC_S_IRQHandler
  .word TAMP_IRQHandler
  .word RAMCFG_IRQHandler
  .word FLASH_IRQHandler
  .word FLASH_S_IRQHandler
  .word GTZC_IRQHandler
  .word RCC_IRQHandler
  .word RCC_S_IRQHandler
  .word EXTI0_IRQHandler
  .word EXTI1_IRQHandler
  .word EXTI2_IRQHandler
  .word EXTI3_IRQHandler
  .word EXTI4_IRQHandler
  .word EXTI5_IRQHandler
  .word EXTI6_IRQHandler
  .word EXTI7_IRQHandler
  .word EXTI8_IRQHandler
  .word EXTI9_IRQHandler
  .word EXTI10_IRQHandler
  .word EXTI11_IRQHandler
  .word EXTI12_IRQHandler
  .word EXTI13_IRQHandler
  .word EXTI14_IRQHandler
  .word EXTI15_IRQHandler
  .word IWDG_IRQHandler
  .word SAES_IRQHandler
  .word GPDMA1_Channel0_IRQHandler
  .word GPDMA1_Channel1_IRQHandler
  .word GPDMA1_Channel2_IRQHandler
  .word GPDMA1_Channel3_IRQHandler
  .word GPDMA1_Channel4_IRQHandler
  .word GPDMA1_Channel5_IRQHandler
  .word GPDMA1_Channel6_IRQHandler
  .word GPDMA1_Channel7_IRQHandler
  .word TIM1_BRK_IRQHandler
  .word TIM1_UP_IRQHandler
  .word TIM1_TRG_COM_IRQHandler
  .word TIM1_CC_IRQHandler
  .word TIM2_IRQHandler
  .word TIM3_IRQHandler
  .word I2C1_EV_IRQHandler
  .word I2C1_ER_IRQHandler
  .word SPI1_IRQHandler
  .word UART1_IRQHandler
  .word UART2_IRQHandler
  .word LPUART1_IRQHandler
  .word LPTIM1_IRQHandler
  .word LPTIM2_IRQHandler
  .word TIM16_IRQHandler
  .word TIM17_IRQHandler
  .word COMP_IRQHandler
  .word I2C3_EV_IRQHandler
  .word I2C3_ER_IRQHandler
  .word SAI1_IRQHandler
  .word TSC_IRQHandler
  .word AES_IRQHandler
  .word RNG_IRQHandler
  .word FPU_IRQHandler
  .word HASH_IRQHandler
  .word PKA_IRQHandler
  .word SPI3_IRQHandler
  .word ICACHE_IRQHandler
  .word ADC4_IRQHandler
  .word RADIO_IRQHandler
  .word WKUP_IRQHandler
  .word HSEM_IRQHandler
  .word HSEM_S_IRQHandler
  .word WKUP_S_IRQHandler
  .word RCC_AUDIOSYNC_IRQHandler
  .word TIM4_IRQHandler
  .word I2C2_EV_IRQHandler
  .word I2C2_ER_IRQHandler
  .word SPI2_IRQHandler
  .word USB_OTG_HS_IRQHandler
  .word I2C4_EV_IRQHandler
  .word I2C4_ER_IRQHandler
  .word UART3_IRQHandler
  .word EXTI19_RADIO_IO_IRQHandler
  .word EXTI20_RADIO_IO_IRQHandler
  .size g_pfnVectors, .-g_pfnVectors

  .weak NMI_Handler
  .thumb_set NMI_Handler,Default_Handler

  .weak HardFault_Handler
  .thumb_set HardFault_Handler,Default_Handler

  .weak MemManage_Handler
  .thumb_set MemManage_Handler,Default_Handler

  .weak BusFault_Handler
  .thumb_set BusFault_Handler,Default_Handler

  .weak UsageFault_Handler
  .thumb_set UsageFault_Handler,Default_Handler

  .weak SecureFault_Handler
  .thumb_set SecureFault_Handler,Default_Handler

  .weak SVC_Handler
  .thumb_set SVC_Handler,Default_Handler

  .weak DebugMon_Handler
  .thumb_set DebugMon_Handler,Default_Handler

  .weak PendSV_Handler
  .thumb_set PendSV_Handler,Default_Handler

  .weak SysTick_Handler
  .thumb_set SysTick_Handler,Default_Handler

  .weak WWDG_IRQHandler
  .thumb_set WWDG_IRQHandler,Default_Handler

  .weak PVD_IRQHandler
  .thumb_set PVD_IRQHandler,Default_Handler

  .weak RTC_IRQHandler
  .thumb_set RTC_IRQHandler,Default_Handler

  .weak RTC_S_IRQHandler
  .thumb_set RTC_S_IRQHandler,Default_Handler

  .weak TAMP_IRQHandler
  .thumb_set TAMP_IRQHandler,Default_Handler

  .weak RAMCFG_IRQHandler
  .thumb_set RAMCFG_IRQHandler,Default_Handler

  .weak FLASH_IRQHandler
  .thumb_set FLASH_IRQHandler,Default_Handler

  .weak FLASH_S_IRQHandler
  .thumb_set FLASH_S_IRQHandler,Default_Handler

  .weak GTZC_IRQHandler
  .thumb_set GTZC_IRQHandler,Default_Handler

  .weak RCC_IRQHandler
  .thumb_set RCC_IRQHandler,Default_Handler

  .weak RCC_S_IRQHandler
  .thumb_set RCC_S_IRQHandler,Default_Handler

  .weak EXTI0_IRQHandler
  .thumb_set EXTI0_IRQHandler,Default_Handler

  .weak EXTI1_IRQHandler
  .thumb_set EXTI1_IRQHandler,Default_Handler

  .weak EXTI2_IRQHandler
  .thumb_set EXTI2_IRQHandler,Default_Handler

  .weak EXTI3_IRQHandler
  .thumb_set EXTI3_IRQHandler,Default_Handler

  .weak EXTI4_IRQHandler
  .thumb_set EXTI4_IRQHandler,Default_Handler

  .weak EXTI5_IRQHandler
  .thumb_set EXTI5_IRQHandler,Default_Handler

  .weak EXTI6_IRQHandler
  .thumb_set EXTI6_IRQHandler,Default_Handler

  .weak EXTI7_IRQHandler
  .thumb_set EXTI7_IRQHandler,Default_Handler

  .weak EXTI8_IRQHandler
  .thumb_set EXTI8_IRQHandler,Default_Handler

  .weak EXTI9_IRQHandler
  .thumb_set EXTI9_IRQHandler,Default_Handler

  .weak EXTI10_IRQHandler
  .thumb_set EXTI10_IRQHandler,Default_Handler

  .weak EXTI11_IRQHandler
  .thumb_set EXTI11_IRQHandler,Default_Handler

  .weak EXTI12_IRQHandler
  .thumb_set EXTI12_IRQHandler,Default_Handler

  .weak EXTI13_IRQHandler
  .thumb_set EXTI13_IRQHandler,Default_Handler

  .weak EXTI14_IRQHandler
  .thumb_set EXTI14_IRQHandler,Default_Handler

  .weak EXTI15_IRQHandler
  .thumb_set EXTI15_IRQHandler,Default_Handler

  .weak IWDG_IRQHandler
  .thumb_set IWDG_IRQHandler,Default_Handler

  .weak SAES_IRQHandler
  .thumb_set SAES_IRQHandler,Default_Handler

  .weak GPDMA1_Channel0_IRQHandler
  .thumb_set GPDMA1_Channel0_IRQHandler,Default_Handler

  .weak GPDMA1_Channel1_IRQHandler
  .thumb_set GPDMA1_Channel1_IRQHandler,Default_Handler

  .weak GPDMA1_Channel2_IRQHandler
  .thumb_set GPDMA1_Channel2_IRQHandler,Default_Handler

  .weak GPDMA1_Channel3_IRQHandler
  .thumb_set GPDMA1_Channel3_IRQHandler,Default_Handler

  .weak GPDMA1_Channel4_IRQHandler
  .thumb_set GPDMA1_Channel4_IRQHandler,Default_Handler

  .weak GPDMA1_Channel5_IRQHandler
  .thumb_set GPDMA1_Channel5_IRQHandler,Default_Handler

  .weak GPDMA1_Channel6_IRQHandler
  .thumb_set GPDMA1_Channel6_IRQHandler,Default_Handler

  .weak GPDMA1_Channel7_IRQHandler
  .thumb_set GPDMA1_Channel7_IRQHandler,Default_Handler

  .weak TIM1_BRK_IRQHandler
  .thumb_set TIM1_BRK_IRQHandler,Default_Handler

  .weak TIM1_UP_IRQHandler
  .thumb_set TIM1_UP_IRQHandler,Default_Handler

  .weak TIM1_TRG_COM_IRQHandler
  .thumb_set TIM1_TRG_COM_IRQHandler,Default_Handler

  .weak TIM1_CC_IRQHandler
  .thumb_set TIM1_CC_IRQHandler,Default_Handler

  .weak TIM2_IRQHandler
  .thumb_set TIM2_IRQHandler,Default_Handler

  .weak TIM3_IRQHandler
  .thumb_set TIM3_IRQHandler,Default_Handler

  .weak I2C1_EV_IRQHandler
  .thumb_set I2C1_EV_IRQHandler,Default_Handler

  .weak I2C1_ER_IRQHandler
  .thumb_set I2C1_ER_IRQHandler,Default_Handler

  .weak SPI1_IRQHandler
  .thumb_set SPI1_IRQHandler,Default_Handler

  .weak UART1_IRQHandler
  .thumb_set UART1_IRQHandler,Default_Handler

  .weak UART2_IRQHandler
  .thumb_set UART2_IRQHandler,Default_Handler

  .weak LPUART1_IRQHandler
  .thumb_set LPUART1_IRQHandler,Default_Handler

  .weak LPTIM1_IRQHandler
  .thumb_set LPTIM1_IRQHandler,Default_Handler

  .weak LPTIM2_IRQHandler
  .thumb_set LPTIM2_IRQHandler,Default_Handler

  .weak TIM16_IRQHandler
  .thumb_set TIM16_IRQHandler,Default_Handler

  .weak TIM17_IRQHandler
  .thumb_set TIM17_IRQHandler,Default_Handler

  .weak COMP_IRQHandler
  .thumb_set COMP_IRQHandler,Default_Handler

  .weak I2C3_EV_IRQHandler
  .thumb_set I2C3_EV_IRQHandler,Default_Handler

  .weak I2C3_ER_IRQHandler
  .thumb_set I2C3_ER_IRQHandler,Default_Handler

  .weak SAI1_IRQHandler
  .thumb_set SAI1_IRQHandler,Default_Handler

  .weak TSC_IRQHandler
  .thumb_set TSC_IRQHandler,Default_Handler

  .weak AES_IRQHandler
  .thumb_set AES_IRQHandler,Default_Handler

  .weak RNG_IRQHandler
  .thumb_set RNG_IRQHandler,Default_Handler

  .weak FPU_IRQHandler
  .thumb_set FPU_IRQHandler,Default_Handler

  .weak HASH_IRQHandler
  .thumb_set HASH_IRQHandler,Default_Handler

  .weak PKA_IRQHandler
  .thumb_set PKA_IRQHandler,Default_Handler

  .weak SPI3_IRQHandler
  .thumb_set SPI3_IRQHandler,Default_Handler

  .weak ICACHE_IRQHandler
  .thumb_set ICACHE_IRQHandler,Default_Handler

  .weak ADC4_IRQHandler
  .thumb_set ADC4_IRQHandler,Default_Handler

  .weak RADIO_IRQHandler
  .thumb_set RADIO_IRQHandler,Default_Handler

  .weak WKUP_IRQHandler
  .thumb_set WKUP_IRQHandler,Default_Handler

  .weak HSEM_IRQHandler
  .thumb_set HSEM_IRQHandler,Default_Handler

  .weak HSEM_S_IRQHandler
  .thumb_set HSEM_S_IRQHandler,Default_Handler

  .weak WKUP_S_IRQHandler
  .thumb_set WKUP_S_IRQHandler,Default_Handler

  .weak RCC_AUDIOSYNC_IRQHandler
  .thumb_set RCC_AUDIOSYNC_IRQHandler,Default_Handler

  .weak TIM4_IRQHandler
  .thumb_set TIM4_IRQHandler,Default_Handler

  .weak I2C2_EV_IRQHandler
  .thumb_set I2C2_EV_IRQHandler,Default_Handler

  .weak I2C2_ER_IRQHandler
  .thumb_set I2C2_ER_IRQHandler,Default_Handler

  .weak SPI2_IRQHandler
  .thumb_set SPI2_IRQHandler,Default_Handler

  .weak USB_OTG_HS_IRQHandler
  .thumb_set USB_OTG_HS_IRQHandler,Default_Handler

  .weak I2C4_EV_IRQHandler
  .thumb_set I2C4_EV_IRQHandler,Default_Handler

  .weak I2C4_ER_IRQHandler
  .thumb_set I2C4_ER_IRQHandler,Default_Handler

  .weak UART3_IRQHandler
  .thumb_set UART3_IRQHandler,Default_Handler

  .weak EXTI19_RADIO_IO_IRQHandler
  .thumb_set EXTI19_RADIO_IO_IRQHandler,Default_Handler

  .weak EXTI20_RADIO_IO_IRQHandler
  .thumb_set EXTI20_RADIO_IO_IRQHandler,Default_Handler
