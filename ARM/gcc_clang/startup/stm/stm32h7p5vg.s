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
 * @file  stm32h7p5vg.s
 * @brief STM32H7P5VG startup: vector table, C runtime initialization, clock configuration, main.
 * @note  Vector table generated from the IRQ numbers of the ST device header.
 */

.syntax unified
.cpu cortex-m7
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
  .word 0
  .word 0
  .word 0
  .word 0
  .word SVC_Handler
  .word DebugMon_Handler
  .word 0
  .word PendSV_Handler
  .word SysTick_Handler
  .word PWR_PVD_AVD_IRQHandler
  .word 0
  .word DTS_IRQHandler
  .word IWDG_IRQHandler
  .word WWDG_IRQHandler
  .word RCC_IRQHandler
  .word 0
  .word 0
  .word FLASH_IRQHandler
  .word RAMECC_IRQHandler
  .word FPU_IRQHandler
  .word 0
  .word LSECSS_IRQHandler
  .word TAMP_IRQHandler
  .word CTI0_IRQHandler
  .word CTI1_IRQHandler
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
  .word RTC_IRQHandler
  .word 0
  .word ADC2_IRQHandler
  .word ADC4_IRQHandler
  .word HASH_IRQHandler
  .word RNG_IRQHandler
  .word ADC1_IRQHandler
  .word GPDMA1_CH0_IRQHandler
  .word GPDMA1_CH1_IRQHandler
  .word GPDMA1_CH2_IRQHandler
  .word GPDMA1_CH3_IRQHandler
  .word GPDMA1_CH4_IRQHandler
  .word GPDMA1_CH5_IRQHandler
  .word GPDMA1_CH6_IRQHandler
  .word GPDMA1_CH7_IRQHandler
  .word TIM1_BRK_TERR_IERR_IRQHandler
  .word TIM1_UPD_IRQHandler
  .word TIM1_TRGI_COM_DIR_IDX_IRQHandler
  .word TIM1_CC_IRQHandler
  .word TIM2_IRQHandler
  .word TIM3_IRQHandler
  .word TIM4_IRQHandler
  .word TIM5_IRQHandler
  .word TIM6_IRQHandler
  .word TIM7_IRQHandler
  .word TIM9_IRQHandler
  .word SPI1_IRQHandler
  .word SPI2_IRQHandler
  .word SPI3_IRQHandler
  .word SPI4_IRQHandler
  .word SPI5_IRQHandler
  .word SPI6_IRQHandler
  .word HPDMA1_CH0_IRQHandler
  .word HPDMA1_CH1_IRQHandler
  .word HPDMA1_CH2_IRQHandler
  .word HPDMA1_CH3_IRQHandler
  .word HPDMA1_CH4_IRQHandler
  .word HPDMA1_CH5_IRQHandler
  .word HPDMA1_CH6_IRQHandler
  .word HPDMA1_CH7_IRQHandler
  .word TIM8_BRK_TERR_IERR_IRQHandler
  .word TIM8_UPD_IRQHandler
  .word TIM8_TRGI_COM_DIR_IDX_IRQHandler
  .word TIM8_CC_IRQHandler
  .word I2C1_EV_IRQHandler
  .word I2C1_ERR_IRQHandler
  .word I2C2_EV_IRQHandler
  .word I2C2_ERR_IRQHandler
  .word I2C3_EV_IRQHandler
  .word I2C3_ERR_IRQHandler
  .word UART1_IRQHandler
  .word UART2_IRQHandler
  .word UART3_IRQHandler
  .word UART4_IRQHandler
  .word UART5_IRQHandler
  .word UART7_IRQHandler
  .word UART8_IRQHandler
  .word I3C1_EV_IRQHandler
  .word I3C1_ERR_IRQHandler
  .word 0
  .word FMAC1_IRQHandler
  .word CORDIC_IRQHandler
  .word ADC3_IRQHandler
  .word TIM20_BRK_TERR_IERR_IRQHandler
  .word TIM20_UPD_IRQHandler
  .word TIM20_TRGI_COM_DIR_IDX_IRQHandler
  .word TIM20_CC_IRQHandler
  .word TIM10_IRQHandler
  .word TIM11_IRQHandler
  .word I3C1_WKUP_IRQHandler
  .word NPU_IT0_IRQHandler
  .word NPU_IT1_IRQHandler
  .word NPU_IT2_IRQHandler
  .word XSPI1_IRQHandler
  .word HSP1_IRQHandler
  .word FMC_IRQHandler
  .word SDMMC1_IRQHandler
  .word HSP1_ERR_IRQHandler
  .word HSP1_EVT_IRQHandler
  .word HSP1_FWEVT_IRQHandler
  .word USB_OTG_FS_IRQHandler
  .word TIM12_IRQHandler
  .word TIM13_IRQHandler
  .word TIM14_IRQHandler
  .word TIM15_IRQHandler
  .word TIM16_IRQHandler
  .word TIM17_IRQHandler
  .word LPTIM1_IRQHandler
  .word LPTIM2_IRQHandler
  .word LPTIM3_IRQHandler
  .word LPTIM4_IRQHandler
  .word LPTIM5_IRQHandler
  .word UART9_IRQHandler
  .word UART10_IRQHandler
  .word ADF1_FLT0_IRQHandler
  .word CRS_IRQHandler
  .word UCPD1_IRQHandler
  .word WKUP5_8_IRQHandler
  .word UART6_IRQHandler
  .word LPUART1_IRQHandler
  .word WKUP1_4_IRQHandler
  .word GPDMA1_CH8_IRQHandler
  .word GPDMA1_CH9_IRQHandler
  .word GPDMA1_CH10_IRQHandler
  .word GPDMA1_CH11_IRQHandler
  .word GPDMA1_CH12_IRQHandler
  .word GPDMA1_CH13_IRQHandler
  .word GPDMA1_CH14_IRQHandler
  .word GPDMA1_CH15_IRQHandler
  .word HPDMA1_CH8_IRQHandler
  .word HPDMA1_CH9_IRQHandler
  .word HPDMA1_CH10_IRQHandler
  .word HPDMA1_CH11_IRQHandler
  .word HPDMA1_CH12_IRQHandler
  .word HPDMA1_CH13_IRQHandler
  .word HPDMA1_CH14_IRQHandler
  .word HPDMA1_CH15_IRQHandler
  .word 0
  .word FDCAN3_IT0_IRQHandler
  .word FDCAN3_IT1_IRQHandler
  .word FDCAN1_IT0_IRQHandler
  .word FDCAN1_IT1_IRQHandler
  .word FDCAN2_IT0_IRQHandler
  .word FDCAN2_IT1_IRQHandler
  .word DAC1_IRQHandler
  .word DAC2_IRQHandler
  .word DAC3_IRQHandler
  .word DAC4_IRQHandler
  .word COMP1_IRQHandler
  .word COMP2_IRQHandler
  .word COMP3_IRQHandler
  .word COMP4_IRQHandler
  .word HRTIM1_M_IRQHandler
  .word HRTIM1_TIMA_IRQHandler
  .word HRTIM1_TIMB_IRQHandler
  .word HRTIM1_TIMC_IRQHandler
  .word HRTIM1_TIMD_IRQHandler
  .word HRTIM1_TIME_IRQHandler
  .word HRTIM1_TIMF_IRQHandler
  .word HRTIM1_FLT_IRQHandler
  .word HRTIM2_M_IRQHandler
  .word HRTIM2_TIMA_IRQHandler
  .word HRTIM2_TIMB_IRQHandler
  .word HRTIM2_TIMC_IRQHandler
  .word HRTIM2_TIMD_IRQHandler
  .word HRTIM2_TIME_IRQHandler
  .word HRTIM2_TIMF_IRQHandler
  .word HRTIM2_FLT_IRQHandler
  .word COMP5_IRQHandler
  .word COMP6_IRQHandler
  .word COMP7_IRQHandler
  .word COMP8_IRQHandler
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

  .weak SVC_Handler
  .thumb_set SVC_Handler,Default_Handler

  .weak DebugMon_Handler
  .thumb_set DebugMon_Handler,Default_Handler

  .weak PendSV_Handler
  .thumb_set PendSV_Handler,Default_Handler

  .weak SysTick_Handler
  .thumb_set SysTick_Handler,Default_Handler

  .weak PWR_PVD_AVD_IRQHandler
  .thumb_set PWR_PVD_AVD_IRQHandler,Default_Handler

  .weak DTS_IRQHandler
  .thumb_set DTS_IRQHandler,Default_Handler

  .weak IWDG_IRQHandler
  .thumb_set IWDG_IRQHandler,Default_Handler

  .weak WWDG_IRQHandler
  .thumb_set WWDG_IRQHandler,Default_Handler

  .weak RCC_IRQHandler
  .thumb_set RCC_IRQHandler,Default_Handler

  .weak FLASH_IRQHandler
  .thumb_set FLASH_IRQHandler,Default_Handler

  .weak RAMECC_IRQHandler
  .thumb_set RAMECC_IRQHandler,Default_Handler

  .weak FPU_IRQHandler
  .thumb_set FPU_IRQHandler,Default_Handler

  .weak LSECSS_IRQHandler
  .thumb_set LSECSS_IRQHandler,Default_Handler

  .weak TAMP_IRQHandler
  .thumb_set TAMP_IRQHandler,Default_Handler

  .weak CTI0_IRQHandler
  .thumb_set CTI0_IRQHandler,Default_Handler

  .weak CTI1_IRQHandler
  .thumb_set CTI1_IRQHandler,Default_Handler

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

  .weak RTC_IRQHandler
  .thumb_set RTC_IRQHandler,Default_Handler

  .weak ADC2_IRQHandler
  .thumb_set ADC2_IRQHandler,Default_Handler

  .weak ADC4_IRQHandler
  .thumb_set ADC4_IRQHandler,Default_Handler

  .weak HASH_IRQHandler
  .thumb_set HASH_IRQHandler,Default_Handler

  .weak RNG_IRQHandler
  .thumb_set RNG_IRQHandler,Default_Handler

  .weak ADC1_IRQHandler
  .thumb_set ADC1_IRQHandler,Default_Handler

  .weak GPDMA1_CH0_IRQHandler
  .thumb_set GPDMA1_CH0_IRQHandler,Default_Handler

  .weak GPDMA1_CH1_IRQHandler
  .thumb_set GPDMA1_CH1_IRQHandler,Default_Handler

  .weak GPDMA1_CH2_IRQHandler
  .thumb_set GPDMA1_CH2_IRQHandler,Default_Handler

  .weak GPDMA1_CH3_IRQHandler
  .thumb_set GPDMA1_CH3_IRQHandler,Default_Handler

  .weak GPDMA1_CH4_IRQHandler
  .thumb_set GPDMA1_CH4_IRQHandler,Default_Handler

  .weak GPDMA1_CH5_IRQHandler
  .thumb_set GPDMA1_CH5_IRQHandler,Default_Handler

  .weak GPDMA1_CH6_IRQHandler
  .thumb_set GPDMA1_CH6_IRQHandler,Default_Handler

  .weak GPDMA1_CH7_IRQHandler
  .thumb_set GPDMA1_CH7_IRQHandler,Default_Handler

  .weak TIM1_BRK_TERR_IERR_IRQHandler
  .thumb_set TIM1_BRK_TERR_IERR_IRQHandler,Default_Handler

  .weak TIM1_UPD_IRQHandler
  .thumb_set TIM1_UPD_IRQHandler,Default_Handler

  .weak TIM1_TRGI_COM_DIR_IDX_IRQHandler
  .thumb_set TIM1_TRGI_COM_DIR_IDX_IRQHandler,Default_Handler

  .weak TIM1_CC_IRQHandler
  .thumb_set TIM1_CC_IRQHandler,Default_Handler

  .weak TIM2_IRQHandler
  .thumb_set TIM2_IRQHandler,Default_Handler

  .weak TIM3_IRQHandler
  .thumb_set TIM3_IRQHandler,Default_Handler

  .weak TIM4_IRQHandler
  .thumb_set TIM4_IRQHandler,Default_Handler

  .weak TIM5_IRQHandler
  .thumb_set TIM5_IRQHandler,Default_Handler

  .weak TIM6_IRQHandler
  .thumb_set TIM6_IRQHandler,Default_Handler

  .weak TIM7_IRQHandler
  .thumb_set TIM7_IRQHandler,Default_Handler

  .weak TIM9_IRQHandler
  .thumb_set TIM9_IRQHandler,Default_Handler

  .weak SPI1_IRQHandler
  .thumb_set SPI1_IRQHandler,Default_Handler

  .weak SPI2_IRQHandler
  .thumb_set SPI2_IRQHandler,Default_Handler

  .weak SPI3_IRQHandler
  .thumb_set SPI3_IRQHandler,Default_Handler

  .weak SPI4_IRQHandler
  .thumb_set SPI4_IRQHandler,Default_Handler

  .weak SPI5_IRQHandler
  .thumb_set SPI5_IRQHandler,Default_Handler

  .weak SPI6_IRQHandler
  .thumb_set SPI6_IRQHandler,Default_Handler

  .weak HPDMA1_CH0_IRQHandler
  .thumb_set HPDMA1_CH0_IRQHandler,Default_Handler

  .weak HPDMA1_CH1_IRQHandler
  .thumb_set HPDMA1_CH1_IRQHandler,Default_Handler

  .weak HPDMA1_CH2_IRQHandler
  .thumb_set HPDMA1_CH2_IRQHandler,Default_Handler

  .weak HPDMA1_CH3_IRQHandler
  .thumb_set HPDMA1_CH3_IRQHandler,Default_Handler

  .weak HPDMA1_CH4_IRQHandler
  .thumb_set HPDMA1_CH4_IRQHandler,Default_Handler

  .weak HPDMA1_CH5_IRQHandler
  .thumb_set HPDMA1_CH5_IRQHandler,Default_Handler

  .weak HPDMA1_CH6_IRQHandler
  .thumb_set HPDMA1_CH6_IRQHandler,Default_Handler

  .weak HPDMA1_CH7_IRQHandler
  .thumb_set HPDMA1_CH7_IRQHandler,Default_Handler

  .weak TIM8_BRK_TERR_IERR_IRQHandler
  .thumb_set TIM8_BRK_TERR_IERR_IRQHandler,Default_Handler

  .weak TIM8_UPD_IRQHandler
  .thumb_set TIM8_UPD_IRQHandler,Default_Handler

  .weak TIM8_TRGI_COM_DIR_IDX_IRQHandler
  .thumb_set TIM8_TRGI_COM_DIR_IDX_IRQHandler,Default_Handler

  .weak TIM8_CC_IRQHandler
  .thumb_set TIM8_CC_IRQHandler,Default_Handler

  .weak I2C1_EV_IRQHandler
  .thumb_set I2C1_EV_IRQHandler,Default_Handler

  .weak I2C1_ERR_IRQHandler
  .thumb_set I2C1_ERR_IRQHandler,Default_Handler

  .weak I2C2_EV_IRQHandler
  .thumb_set I2C2_EV_IRQHandler,Default_Handler

  .weak I2C2_ERR_IRQHandler
  .thumb_set I2C2_ERR_IRQHandler,Default_Handler

  .weak I2C3_EV_IRQHandler
  .thumb_set I2C3_EV_IRQHandler,Default_Handler

  .weak I2C3_ERR_IRQHandler
  .thumb_set I2C3_ERR_IRQHandler,Default_Handler

  .weak UART1_IRQHandler
  .thumb_set UART1_IRQHandler,Default_Handler

  .weak UART2_IRQHandler
  .thumb_set UART2_IRQHandler,Default_Handler

  .weak UART3_IRQHandler
  .thumb_set UART3_IRQHandler,Default_Handler

  .weak UART4_IRQHandler
  .thumb_set UART4_IRQHandler,Default_Handler

  .weak UART5_IRQHandler
  .thumb_set UART5_IRQHandler,Default_Handler

  .weak UART7_IRQHandler
  .thumb_set UART7_IRQHandler,Default_Handler

  .weak UART8_IRQHandler
  .thumb_set UART8_IRQHandler,Default_Handler

  .weak I3C1_EV_IRQHandler
  .thumb_set I3C1_EV_IRQHandler,Default_Handler

  .weak I3C1_ERR_IRQHandler
  .thumb_set I3C1_ERR_IRQHandler,Default_Handler

  .weak FMAC1_IRQHandler
  .thumb_set FMAC1_IRQHandler,Default_Handler

  .weak CORDIC_IRQHandler
  .thumb_set CORDIC_IRQHandler,Default_Handler

  .weak ADC3_IRQHandler
  .thumb_set ADC3_IRQHandler,Default_Handler

  .weak TIM20_BRK_TERR_IERR_IRQHandler
  .thumb_set TIM20_BRK_TERR_IERR_IRQHandler,Default_Handler

  .weak TIM20_UPD_IRQHandler
  .thumb_set TIM20_UPD_IRQHandler,Default_Handler

  .weak TIM20_TRGI_COM_DIR_IDX_IRQHandler
  .thumb_set TIM20_TRGI_COM_DIR_IDX_IRQHandler,Default_Handler

  .weak TIM20_CC_IRQHandler
  .thumb_set TIM20_CC_IRQHandler,Default_Handler

  .weak TIM10_IRQHandler
  .thumb_set TIM10_IRQHandler,Default_Handler

  .weak TIM11_IRQHandler
  .thumb_set TIM11_IRQHandler,Default_Handler

  .weak I3C1_WKUP_IRQHandler
  .thumb_set I3C1_WKUP_IRQHandler,Default_Handler

  .weak NPU_IT0_IRQHandler
  .thumb_set NPU_IT0_IRQHandler,Default_Handler

  .weak NPU_IT1_IRQHandler
  .thumb_set NPU_IT1_IRQHandler,Default_Handler

  .weak NPU_IT2_IRQHandler
  .thumb_set NPU_IT2_IRQHandler,Default_Handler

  .weak XSPI1_IRQHandler
  .thumb_set XSPI1_IRQHandler,Default_Handler

  .weak HSP1_IRQHandler
  .thumb_set HSP1_IRQHandler,Default_Handler

  .weak FMC_IRQHandler
  .thumb_set FMC_IRQHandler,Default_Handler

  .weak SDMMC1_IRQHandler
  .thumb_set SDMMC1_IRQHandler,Default_Handler

  .weak HSP1_ERR_IRQHandler
  .thumb_set HSP1_ERR_IRQHandler,Default_Handler

  .weak HSP1_EVT_IRQHandler
  .thumb_set HSP1_EVT_IRQHandler,Default_Handler

  .weak HSP1_FWEVT_IRQHandler
  .thumb_set HSP1_FWEVT_IRQHandler,Default_Handler

  .weak USB_OTG_FS_IRQHandler
  .thumb_set USB_OTG_FS_IRQHandler,Default_Handler

  .weak TIM12_IRQHandler
  .thumb_set TIM12_IRQHandler,Default_Handler

  .weak TIM13_IRQHandler
  .thumb_set TIM13_IRQHandler,Default_Handler

  .weak TIM14_IRQHandler
  .thumb_set TIM14_IRQHandler,Default_Handler

  .weak TIM15_IRQHandler
  .thumb_set TIM15_IRQHandler,Default_Handler

  .weak TIM16_IRQHandler
  .thumb_set TIM16_IRQHandler,Default_Handler

  .weak TIM17_IRQHandler
  .thumb_set TIM17_IRQHandler,Default_Handler

  .weak LPTIM1_IRQHandler
  .thumb_set LPTIM1_IRQHandler,Default_Handler

  .weak LPTIM2_IRQHandler
  .thumb_set LPTIM2_IRQHandler,Default_Handler

  .weak LPTIM3_IRQHandler
  .thumb_set LPTIM3_IRQHandler,Default_Handler

  .weak LPTIM4_IRQHandler
  .thumb_set LPTIM4_IRQHandler,Default_Handler

  .weak LPTIM5_IRQHandler
  .thumb_set LPTIM5_IRQHandler,Default_Handler

  .weak UART9_IRQHandler
  .thumb_set UART9_IRQHandler,Default_Handler

  .weak UART10_IRQHandler
  .thumb_set UART10_IRQHandler,Default_Handler

  .weak ADF1_FLT0_IRQHandler
  .thumb_set ADF1_FLT0_IRQHandler,Default_Handler

  .weak CRS_IRQHandler
  .thumb_set CRS_IRQHandler,Default_Handler

  .weak UCPD1_IRQHandler
  .thumb_set UCPD1_IRQHandler,Default_Handler

  .weak WKUP5_8_IRQHandler
  .thumb_set WKUP5_8_IRQHandler,Default_Handler

  .weak UART6_IRQHandler
  .thumb_set UART6_IRQHandler,Default_Handler

  .weak LPUART1_IRQHandler
  .thumb_set LPUART1_IRQHandler,Default_Handler

  .weak WKUP1_4_IRQHandler
  .thumb_set WKUP1_4_IRQHandler,Default_Handler

  .weak GPDMA1_CH8_IRQHandler
  .thumb_set GPDMA1_CH8_IRQHandler,Default_Handler

  .weak GPDMA1_CH9_IRQHandler
  .thumb_set GPDMA1_CH9_IRQHandler,Default_Handler

  .weak GPDMA1_CH10_IRQHandler
  .thumb_set GPDMA1_CH10_IRQHandler,Default_Handler

  .weak GPDMA1_CH11_IRQHandler
  .thumb_set GPDMA1_CH11_IRQHandler,Default_Handler

  .weak GPDMA1_CH12_IRQHandler
  .thumb_set GPDMA1_CH12_IRQHandler,Default_Handler

  .weak GPDMA1_CH13_IRQHandler
  .thumb_set GPDMA1_CH13_IRQHandler,Default_Handler

  .weak GPDMA1_CH14_IRQHandler
  .thumb_set GPDMA1_CH14_IRQHandler,Default_Handler

  .weak GPDMA1_CH15_IRQHandler
  .thumb_set GPDMA1_CH15_IRQHandler,Default_Handler

  .weak HPDMA1_CH8_IRQHandler
  .thumb_set HPDMA1_CH8_IRQHandler,Default_Handler

  .weak HPDMA1_CH9_IRQHandler
  .thumb_set HPDMA1_CH9_IRQHandler,Default_Handler

  .weak HPDMA1_CH10_IRQHandler
  .thumb_set HPDMA1_CH10_IRQHandler,Default_Handler

  .weak HPDMA1_CH11_IRQHandler
  .thumb_set HPDMA1_CH11_IRQHandler,Default_Handler

  .weak HPDMA1_CH12_IRQHandler
  .thumb_set HPDMA1_CH12_IRQHandler,Default_Handler

  .weak HPDMA1_CH13_IRQHandler
  .thumb_set HPDMA1_CH13_IRQHandler,Default_Handler

  .weak HPDMA1_CH14_IRQHandler
  .thumb_set HPDMA1_CH14_IRQHandler,Default_Handler

  .weak HPDMA1_CH15_IRQHandler
  .thumb_set HPDMA1_CH15_IRQHandler,Default_Handler

  .weak FDCAN3_IT0_IRQHandler
  .thumb_set FDCAN3_IT0_IRQHandler,Default_Handler

  .weak FDCAN3_IT1_IRQHandler
  .thumb_set FDCAN3_IT1_IRQHandler,Default_Handler

  .weak FDCAN1_IT0_IRQHandler
  .thumb_set FDCAN1_IT0_IRQHandler,Default_Handler

  .weak FDCAN1_IT1_IRQHandler
  .thumb_set FDCAN1_IT1_IRQHandler,Default_Handler

  .weak FDCAN2_IT0_IRQHandler
  .thumb_set FDCAN2_IT0_IRQHandler,Default_Handler

  .weak FDCAN2_IT1_IRQHandler
  .thumb_set FDCAN2_IT1_IRQHandler,Default_Handler

  .weak DAC1_IRQHandler
  .thumb_set DAC1_IRQHandler,Default_Handler

  .weak DAC2_IRQHandler
  .thumb_set DAC2_IRQHandler,Default_Handler

  .weak DAC3_IRQHandler
  .thumb_set DAC3_IRQHandler,Default_Handler

  .weak DAC4_IRQHandler
  .thumb_set DAC4_IRQHandler,Default_Handler

  .weak COMP1_IRQHandler
  .thumb_set COMP1_IRQHandler,Default_Handler

  .weak COMP2_IRQHandler
  .thumb_set COMP2_IRQHandler,Default_Handler

  .weak COMP3_IRQHandler
  .thumb_set COMP3_IRQHandler,Default_Handler

  .weak COMP4_IRQHandler
  .thumb_set COMP4_IRQHandler,Default_Handler

  .weak HRTIM1_M_IRQHandler
  .thumb_set HRTIM1_M_IRQHandler,Default_Handler

  .weak HRTIM1_TIMA_IRQHandler
  .thumb_set HRTIM1_TIMA_IRQHandler,Default_Handler

  .weak HRTIM1_TIMB_IRQHandler
  .thumb_set HRTIM1_TIMB_IRQHandler,Default_Handler

  .weak HRTIM1_TIMC_IRQHandler
  .thumb_set HRTIM1_TIMC_IRQHandler,Default_Handler

  .weak HRTIM1_TIMD_IRQHandler
  .thumb_set HRTIM1_TIMD_IRQHandler,Default_Handler

  .weak HRTIM1_TIME_IRQHandler
  .thumb_set HRTIM1_TIME_IRQHandler,Default_Handler

  .weak HRTIM1_TIMF_IRQHandler
  .thumb_set HRTIM1_TIMF_IRQHandler,Default_Handler

  .weak HRTIM1_FLT_IRQHandler
  .thumb_set HRTIM1_FLT_IRQHandler,Default_Handler

  .weak HRTIM2_M_IRQHandler
  .thumb_set HRTIM2_M_IRQHandler,Default_Handler

  .weak HRTIM2_TIMA_IRQHandler
  .thumb_set HRTIM2_TIMA_IRQHandler,Default_Handler

  .weak HRTIM2_TIMB_IRQHandler
  .thumb_set HRTIM2_TIMB_IRQHandler,Default_Handler

  .weak HRTIM2_TIMC_IRQHandler
  .thumb_set HRTIM2_TIMC_IRQHandler,Default_Handler

  .weak HRTIM2_TIMD_IRQHandler
  .thumb_set HRTIM2_TIMD_IRQHandler,Default_Handler

  .weak HRTIM2_TIME_IRQHandler
  .thumb_set HRTIM2_TIME_IRQHandler,Default_Handler

  .weak HRTIM2_TIMF_IRQHandler
  .thumb_set HRTIM2_TIMF_IRQHandler,Default_Handler

  .weak HRTIM2_FLT_IRQHandler
  .thumb_set HRTIM2_FLT_IRQHandler,Default_Handler

  .weak COMP5_IRQHandler
  .thumb_set COMP5_IRQHandler,Default_Handler

  .weak COMP6_IRQHandler
  .thumb_set COMP6_IRQHandler,Default_Handler

  .weak COMP7_IRQHandler
  .thumb_set COMP7_IRQHandler,Default_Handler

  .weak COMP8_IRQHandler
  .thumb_set COMP8_IRQHandler,Default_Handler
