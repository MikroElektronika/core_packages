/*
******************************************************************************
**
** @file        : cy8c4124pvi-442.S
** @author      : MikroElektronika
** @brief       : Startup file for CY8C4124PVI-442 Device
**                Core: ARM Cortex-M0
**                Interrupt vector table from the architecture TRM 001-85634.
**                PSoC 4100, PSoC 4200, CPU max 24 MHz.
**
**  Target      : INFINEON CY8C4124PVI-442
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
                .long    GPIO_PRT0_IRQHandler               /*   0 GPIO_PRT0 */
                .long    GPIO_PRT1_IRQHandler               /*   1 GPIO_PRT1 */
                .long    GPIO_PRT2_IRQHandler               /*   2 GPIO_PRT2 */
                .long    GPIO_PRT3_IRQHandler               /*   3 GPIO_PRT3 */
                .long    GPIO_PRT4_IRQHandler               /*   4 GPIO_PRT4 */
                .long    DSI5_IRQHandler                    /*   5 DSI5 */
                .long    DSI6_IRQHandler                    /*   6 DSI6 */
                .long    DSI7_IRQHandler                    /*   7 DSI7 */
                .long    LPCOMP_IRQHandler                  /*   8 LPCOMP */
                .long    WDT_IRQHandler                     /*   9 WDT */
                .long    SCB0_IRQHandler                    /*  10 SCB0 */
                .long    SCB1_IRQHandler                    /*  11 SCB1 */
                .long    SPC_IRQHandler                     /*  12 SPC */
                .long    PWR_IRQHandler                     /*  13 PWR */
                .long    SAR_IRQHandler                     /*  14 SAR */
                .long    CSD_IRQHandler                     /*  15 CSD */
                .long    TCPWM0_IRQHandler                  /*  16 TCPWM0 */
                .long    TCPWM1_IRQHandler                  /*  17 TCPWM1 */
                .long    TCPWM2_IRQHandler                  /*  18 TCPWM2 */
                .long    TCPWM3_IRQHandler                  /*  19 TCPWM3 */
                .long    DSI20_IRQHandler                   /*  20 DSI20 */
                .long    DSI21_IRQHandler                   /*  21 DSI21 */
                .long    DSI22_IRQHandler                   /*  22 DSI22 */
                .long    DSI23_IRQHandler                   /*  23 DSI23 */
                .long    DSI24_IRQHandler                   /*  24 DSI24 */
                .long    DSI25_IRQHandler                   /*  25 DSI25 */
                .long    DSI26_IRQHandler                   /*  26 DSI26 */
                .long    DSI27_IRQHandler                   /*  27 DSI27 */
                .long    DSI28_IRQHandler                   /*  28 DSI28 */
                .long    DSI29_IRQHandler                   /*  29 DSI29 */
                .long    DSI30_IRQHandler                   /*  30 DSI30 */
                .long    DSI31_IRQHandler                   /*  31 DSI31 */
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
                Set_Default_Handler  GPIO_PRT0_IRQHandler
                Set_Default_Handler  GPIO_PRT1_IRQHandler
                Set_Default_Handler  GPIO_PRT2_IRQHandler
                Set_Default_Handler  GPIO_PRT3_IRQHandler
                Set_Default_Handler  GPIO_PRT4_IRQHandler
                Set_Default_Handler  DSI5_IRQHandler
                Set_Default_Handler  DSI6_IRQHandler
                Set_Default_Handler  DSI7_IRQHandler
                Set_Default_Handler  LPCOMP_IRQHandler
                Set_Default_Handler  WDT_IRQHandler
                Set_Default_Handler  SCB0_IRQHandler
                Set_Default_Handler  SCB1_IRQHandler
                Set_Default_Handler  SPC_IRQHandler
                Set_Default_Handler  PWR_IRQHandler
                Set_Default_Handler  SAR_IRQHandler
                Set_Default_Handler  CSD_IRQHandler
                Set_Default_Handler  TCPWM0_IRQHandler
                Set_Default_Handler  TCPWM1_IRQHandler
                Set_Default_Handler  TCPWM2_IRQHandler
                Set_Default_Handler  TCPWM3_IRQHandler
                Set_Default_Handler  DSI20_IRQHandler
                Set_Default_Handler  DSI21_IRQHandler
                Set_Default_Handler  DSI22_IRQHandler
                Set_Default_Handler  DSI23_IRQHandler
                Set_Default_Handler  DSI24_IRQHandler
                Set_Default_Handler  DSI25_IRQHandler
                Set_Default_Handler  DSI26_IRQHandler
                Set_Default_Handler  DSI27_IRQHandler
                Set_Default_Handler  DSI28_IRQHandler
                Set_Default_Handler  DSI29_IRQHandler
                Set_Default_Handler  DSI30_IRQHandler
                Set_Default_Handler  DSI31_IRQHandler

                .end
