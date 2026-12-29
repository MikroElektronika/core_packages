/*
******************************************************************************
**
** @file        : cy8c4147lde-hv704.S
** @author      : MikroElektronika
** @brief       : Startup file for CY8C4147LDE-HV704 Device
**                Core: ARM Cortex-M0+
**                Interrupt vector table generated from the device header IRQn_Type.
**                PSOC 4 HV PA SPM 1.0, CPU max 49.152 MHz.
**
**  Target      : INFINEON CY8C4147LDE-HV704
**
**  Distribution: The file is distributed as is, without any warranty
**                of any kind.
**
******************************************************************************
** @attention
**
** Copyright (c) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika.
** All rights reserved.
**
** This software is licensed under terms that can be found in the LICENSE file
** in the root directory of this software component.
** If no LICENSE file comes with this software, it is provided AS-IS.
**
******************************************************************************
*/
                .syntax  unified
                .arch    armv6-m

                .section .vectors, "a", %progbits
                .align   2
                .globl   __Vectors
                .globl   __Vectors_End
                .globl   __Vectors_Size
__Vectors:
                .long    __StackTop                 /*     Top of Stack */
                .long    Reset_Handler                      /*     Reset Handler */
                .long    NMI_Handler                        /* -14 NMI Handler */
                .long    HardFault_Handler                  /* -13 HardFault Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    SVC_Handler                        /* -5 SVC Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    PendSV_Handler                     /* -2 PendSV Handler */
                .long    SysTick_Handler                    /* -1 SysTick Handler */

                /* Interrupts */
                .long    srss_interrupt_srss_IRQHandler     /*   0 srss_interrupt_srss */
                .long    srss_wdt_irq_IRQHandler            /*   1 srss_wdt_irq */
                .long    ioss_interrupt_gpio_IRQHandler     /*   2 ioss_interrupt_gpio */
                .long    ioss_interrupts_gpio_0_IRQHandler  /*   3 ioss_interrupts_gpio_0 */
                .long    ioss_interrupts_gpio_2_IRQHandler  /*   4 ioss_interrupts_gpio_2 */
                .long    ioss_interrupts_gpio_3_IRQHandler  /*   5 ioss_interrupts_gpio_3 */
                .long    hvss_interrupt_hvss_IRQHandler     /*   6 hvss_interrupt_hvss */
                .long    scb_0_interrupt_IRQHandler         /*   7 scb_0_interrupt */
                .long    scb_1_interrupt_IRQHandler         /*   8 scb_1_interrupt */
                .long    isouart_interrupt_IRQHandler       /*   9 isouart_interrupt */
                .long    cpuss_interrupt_dma_IRQHandler     /*  10 cpuss_interrupt_dma */
                .long    cpuss_interrupt_spcif_IRQHandler   /*  11 cpuss_interrupt_spcif */
                .long    cpuss_interrupt_spcif1_IRQHandler  /*  12 cpuss_interrupt_spcif1 */
                .long    cpuss_interrupt_fault_0_IRQHandler /*  13 cpuss_interrupt_fault_0 */
                .long    cpuss_interrupt_fault_1_IRQHandler /*  14 cpuss_interrupt_fault_1 */
                .long    tcpwm_interrupts_0_IRQHandler      /*  15 tcpwm_interrupts_0 */
                .long    tcpwm_interrupts_1_IRQHandler      /*  16 tcpwm_interrupts_1 */
                .long    tcpwm_interrupts_2_IRQHandler      /*  17 tcpwm_interrupts_2 */
                .long    tcpwm_interrupts_3_IRQHandler      /*  18 tcpwm_interrupts_3 */
                .long    tcpwm_interrupts_4_IRQHandler      /*  19 tcpwm_interrupts_4 */
                .long    pacss_interrupt_IRQHandler         /*  20 pacss_interrupt */
                .long    pacss_interrupts_dch_0_IRQHandler  /*  21 pacss_interrupts_dch_0 */
                .long    pacss_interrupts_dch_1_IRQHandler  /*  22 pacss_interrupts_dch_1 */
                .long    pacss_interrupts_dch_2_IRQHandler  /*  23 pacss_interrupts_dch_2 */
                .long    pacss_interrupts_dch_3_IRQHandler  /*  24 pacss_interrupts_dch_3 */
                .long    pacss_interrupt_mmio_IRQHandler    /*  25 pacss_interrupt_mmio */
                .long    crypto_interrupt_IRQHandler        /*  26 crypto_interrupt */
                .long    exco_interrupt_IRQHandler          /*  27 exco_interrupt */
                .long    canfd_interrupts0_0_IRQHandler     /*  28 canfd_interrupts0_0 */
                .long    canfd_interrupts1_0_IRQHandler     /*  29 canfd_interrupts1_0 */
                .long    lin_interrupts_0_IRQHandler        /*  30 lin_interrupts_0 */
                .long    lin_interrupts_1_IRQHandler        /*  31 lin_interrupts_1 */
__Vectors_End:
                .equ     __Vectors_Size, __Vectors_End - __Vectors
                .size    __Vectors, . - __Vectors


                .thumb
                .section .text.Reset_Handler, "ax", %progbits
                .align   2

                .thumb_func
                .type    Reset_Handler, %function
                .globl   Reset_Handler
                .fnstart
Reset_Handler:
                /* SRAM has ECC: every SRAM word must be written before it is read
                 * (or partially written, which is a read-modify-write). Clear the
                 * whole SRAM before the stack and the RAM sections are used. */
                ldr      r0, =0x20000000
                ldr      r1, =0x20002000
                movs     r2, #0
.L_sram_init:
                str      r2, [r0]
                adds     r0, #4
                cmp      r0, r1
                blo      .L_sram_init

                /* Copy the initialized RAM sections (copy table of the linker script) */
                ldr      r4, =__copy_table_start__
                ldr      r5, =__copy_table_end__

.L_loop0:
                cmp      r4, r5
                bhs      .L_loop0_done
                ldr      r1, [r4]
                ldr      r2, [r4, #4]
                ldr      r3, [r4, #8]

.L_loop0_0:
                subs     r3, #4
                blt      .L_loop0_0_done
                ldr      r0, [r1, r3]
                str      r0, [r2, r3]
                b        .L_loop0_0
.L_loop0_0_done:

                adds     r4, #12
                b        .L_loop0
.L_loop0_done:

                /* Zero the .bss sections (zero table of the linker script) */
                ldr      r3, =__zero_table_start__
                ldr      r4, =__zero_table_end__

.L_loop2:
                cmp      r3, r4
                bhs      .L_loop2_done
                ldr      r1, [r3]
                ldr      r2, [r3, #4]
                movs     r0, #0

.L_loop2_0:
                subs     r2, #4
                blt      .L_loop2_0_done
                str      r0, [r1, r2]
                b        .L_loop2_0
.L_loop2_0_done:

                adds     r3, #8
                b        .L_loop2
.L_loop2_done:

                /* Clock system initialization (init_clock.c) */
                bl       SystemInit

                /* Static constructors */
                bl       __libc_init_array

                bl       main

.L_hang:
                b        .L_hang

                .pool
                .fnend
                .size    Reset_Handler, . - Reset_Handler

                .section .text.Default_Handler, "ax", %progbits
                .align   2
/* The default macro is not used for HardFault_Handler
 * because this results in a poor debug illusion.
 */
                .thumb_func
                .type    HardFault_Handler, %function
                .weak    HardFault_Handler
                .fnstart
HardFault_Handler:
                b        .
                .fnend
                .size    HardFault_Handler, . - HardFault_Handler

                .thumb_func
                .type    Default_Handler, %function
                .weak    Default_Handler
                .fnstart
Default_Handler:
                b        .
                .fnend
                .size    Default_Handler, . - Default_Handler

/* Macro to define default exception/interrupt handlers.
 * Default handler are weak symbols with an endless loop.
 * They can be overwritten by real handlers.
 */
                .macro   Set_Default_Handler  Handler_Name
                .weak    \Handler_Name
                .set     \Handler_Name, Default_Handler
                .endm


/* Default exception/interrupt handler */
                Set_Default_Handler  NMI_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  SysTick_Handler
                Set_Default_Handler  srss_interrupt_srss_IRQHandler
                Set_Default_Handler  srss_wdt_irq_IRQHandler
                Set_Default_Handler  ioss_interrupt_gpio_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_0_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_2_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_3_IRQHandler
                Set_Default_Handler  hvss_interrupt_hvss_IRQHandler
                Set_Default_Handler  scb_0_interrupt_IRQHandler
                Set_Default_Handler  scb_1_interrupt_IRQHandler
                Set_Default_Handler  isouart_interrupt_IRQHandler
                Set_Default_Handler  cpuss_interrupt_dma_IRQHandler
                Set_Default_Handler  cpuss_interrupt_spcif_IRQHandler
                Set_Default_Handler  cpuss_interrupt_spcif1_IRQHandler
                Set_Default_Handler  cpuss_interrupt_fault_0_IRQHandler
                Set_Default_Handler  cpuss_interrupt_fault_1_IRQHandler
                Set_Default_Handler  tcpwm_interrupts_0_IRQHandler
                Set_Default_Handler  tcpwm_interrupts_1_IRQHandler
                Set_Default_Handler  tcpwm_interrupts_2_IRQHandler
                Set_Default_Handler  tcpwm_interrupts_3_IRQHandler
                Set_Default_Handler  tcpwm_interrupts_4_IRQHandler
                Set_Default_Handler  pacss_interrupt_IRQHandler
                Set_Default_Handler  pacss_interrupts_dch_0_IRQHandler
                Set_Default_Handler  pacss_interrupts_dch_1_IRQHandler
                Set_Default_Handler  pacss_interrupts_dch_2_IRQHandler
                Set_Default_Handler  pacss_interrupts_dch_3_IRQHandler
                Set_Default_Handler  pacss_interrupt_mmio_IRQHandler
                Set_Default_Handler  crypto_interrupt_IRQHandler
                Set_Default_Handler  exco_interrupt_IRQHandler
                Set_Default_Handler  canfd_interrupts0_0_IRQHandler
                Set_Default_Handler  canfd_interrupts1_0_IRQHandler
                Set_Default_Handler  lin_interrupts_0_IRQHandler
                Set_Default_Handler  lin_interrupts_1_IRQHandler

                .end
