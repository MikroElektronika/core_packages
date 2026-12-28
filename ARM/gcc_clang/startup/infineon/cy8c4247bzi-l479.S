/*
******************************************************************************
**
** @file        : cy8c4247bzi-l479.S
** @author      : MikroElektronika
** @brief       : Startup file for CY8C4247BZI-L479 Device
**                Core: ARM Cortex-M0
**                Interrupt vector table from the architecture TRM 001-97952.
**                PSoC 4200L, CPU max 48 MHz.
**
**  Target      : INFINEON CY8C4247BZI-L479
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
                .long    GPIO_PRT13_USB_WAKEUP_IRQHandler   /*   5 GPIO_PRT13_USB_WAKEUP */
                .long    GPIO_ALL_IRQHandler                /*   6 GPIO_ALL */
                .long    LPCOMP_IRQHandler                  /*   7 LPCOMP */
                .long    WDT_IRQHandler                     /*   8 WDT */
                .long    SCB0_IRQHandler                    /*   9 SCB0 */
                .long    SCB1_IRQHandler                    /*  10 SCB1 */
                .long    SCB2_IRQHandler                    /*  11 SCB2 */
                .long    SCB3_IRQHandler                    /*  12 SCB3 */
                .long    CTBM_IRQHandler                    /*  13 CTBM */
                .long    DMA_IRQHandler                     /*  14 DMA */
                .long    SPCIF_IRQHandler                   /*  15 SPCIF */
                .long    LVD_IRQHandler                     /*  16 LVD */
                .long    SAR_IRQHandler                     /*  17 SAR */
                .long    CSD0_IRQHandler                    /*  18 CSD0 */
                .long    CSD1_IRQHandler                    /*  19 CSD1 */
                .long    TCPWM0_IRQHandler                  /*  20 TCPWM0 */
                .long    TCPWM1_IRQHandler                  /*  21 TCPWM1 */
                .long    TCPWM2_IRQHandler                  /*  22 TCPWM2 */
                .long    TCPWM3_IRQHandler                  /*  23 TCPWM3 */
                .long    TCPWM4_IRQHandler                  /*  24 TCPWM4 */
                .long    TCPWM5_IRQHandler                  /*  25 TCPWM5 */
                .long    TCPWM6_IRQHandler                  /*  26 TCPWM6 */
                .long    TCPWM7_IRQHandler                  /*  27 TCPWM7 */
                .long    CAN0_IRQHandler                    /*  28 CAN0 */
                .long    CAN1_IRQHandler                    /*  29 CAN1 */
                .long    USB_SOF_IRQHandler                 /*  30 USB_SOF */
                .long    USB_EP_IRQHandler                  /*  31 USB_EP */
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
                Set_Default_Handler  GPIO_PRT13_USB_WAKEUP_IRQHandler
                Set_Default_Handler  GPIO_ALL_IRQHandler
                Set_Default_Handler  LPCOMP_IRQHandler
                Set_Default_Handler  WDT_IRQHandler
                Set_Default_Handler  SCB0_IRQHandler
                Set_Default_Handler  SCB1_IRQHandler
                Set_Default_Handler  SCB2_IRQHandler
                Set_Default_Handler  SCB3_IRQHandler
                Set_Default_Handler  CTBM_IRQHandler
                Set_Default_Handler  DMA_IRQHandler
                Set_Default_Handler  SPCIF_IRQHandler
                Set_Default_Handler  LVD_IRQHandler
                Set_Default_Handler  SAR_IRQHandler
                Set_Default_Handler  CSD0_IRQHandler
                Set_Default_Handler  CSD1_IRQHandler
                Set_Default_Handler  TCPWM0_IRQHandler
                Set_Default_Handler  TCPWM1_IRQHandler
                Set_Default_Handler  TCPWM2_IRQHandler
                Set_Default_Handler  TCPWM3_IRQHandler
                Set_Default_Handler  TCPWM4_IRQHandler
                Set_Default_Handler  TCPWM5_IRQHandler
                Set_Default_Handler  TCPWM6_IRQHandler
                Set_Default_Handler  TCPWM7_IRQHandler
                Set_Default_Handler  CAN0_IRQHandler
                Set_Default_Handler  CAN1_IRQHandler
                Set_Default_Handler  USB_SOF_IRQHandler
                Set_Default_Handler  USB_EP_IRQHandler

                .end
