/*
******************************************************************************
**
** @file        : tmpm074fsug.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM074FSUG Device
**                Core: ARM Cortex-M0
**
**  Target      : TOSHIBA TMPM074FSUG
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
                .long    __StackTop                         /*     Top of Stack */
                .long    Reset_Handler                      /*     Reset Handler */
                .long    NMI_Handler                        /* -14 NMI Handler */
                .long    HardFault_Handler                  /* -13 Hard Fault Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    SVC_Handler                        /*  -5 SVCall Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    PendSV_Handler                     /*  -2 PendSV Handler */
                .long    SysTick_Handler                    /*  -1 SysTick Handler */

                /* Interrupts */
                .long    Interrupt0_Handler                   /*   0 Reserved */
                .long    Interrupt1_Handler                   /*   1 Reserved */
                .long    INT5_Handler                         /*   2 INT5 */
                .long    INT6_Handler                         /*   3 INT6 */
                .long    INT7_Handler                         /*   4 INT7 */
                .long    Interrupt5_Handler                   /*   5 Reserved */
                .long    INTC_Handler                         /*   6 INTC */
                .long    INTD_Handler                         /*   7 INTD */
                .long    INTE_Handler                         /*   8 INTE */
                .long    INTF_Handler                         /*   9 INTF */
                .long    INTENC1_Handler                      /*  10 INTENC1 */
                .long    INTVCNB_Handler                      /*  11 INTVCNB */
                .long    INTPMD1S_Handler                     /*  12 INTPMD1S */
                .long    INTSIO0_Handler                      /*  13 INTSIO0 */
                .long    INTSIO1_Handler                      /*  14 INTSIO1 */
                .long    Interrupt15_Handler                  /*  15 Reserved */
                .long    INTSIO3_Handler                      /*  16 INTSIO3 */
                .long    INTADBPDB_Handler                    /*  17 INTADBPDB */
                .long    INTADBTS_Handler                     /*  18 INTADBTS */
                .long    INTADBCP0_Handler                    /*  19 INTADBCP0 */
                .long    INTADBCP1_Handler                    /*  20 INTADBCP1 */
                .long    INTTMRB0_Handler                     /*  21 INTTMRB0 */
                .long    INTTMRB1_Handler                     /*  22 INTTMRB1 */
                .long    INTTMRB2_Handler                     /*  23 INTTMRB2 */
                .long    INTTMRB3_Handler                     /*  24 INTTMRB3 */
                .long    INTTMRB4_Handler                     /*  25 INTTMRB4 */
                .long    INTTMRB5_Handler                     /*  26 INTTMRB5 */
                .long    INTTMRB6_Handler                     /*  27 INTTMRB6 */
                .long    INTTMRB7_Handler                     /*  28 INTTMRB7 */
                .long    INTTMRB8_Handler                     /*  29 INTTMRB8 */
                .long    INTTMRB9_Handler                     /*  30 INTTMRB9 */
                .long    INTDMACAS_Handler                    /*  31 INTDMACAS */
__Vectors_End:
                .equ     __Vectors_Size, __Vectors_End - __Vectors
                .size    __Vectors, . - __Vectors


                .thumb
                .section .text
                .align   2

                .thumb_func
                .type    Reset_Handler, %function
                .globl   Reset_Handler
                .fnstart
Reset_Handler:
                bl       SystemInit

                ldr      r4, =__copy_table_start__
                ldr      r5, =__copy_table_end__

.L_loop0:
                cmp      r4, r5
                bge      .L_loop0_done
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

                ldr      r3, =__zero_table_start__
                ldr      r4, =__zero_table_end__

.L_loop2:
                cmp      r3, r4
                bge      .L_loop2_done
                ldr      r1, [r3]
                ldr      r2, [r3, #4]
                movs     r0, 0

.L_loop2_0:
                subs     r2, #4
                blt      .L_loop2_0_done
                str      r0, [r1, r2]
                b        .L_loop2_0

.L_loop2_0_done:
                adds     r3, #8
                b        .L_loop2
.L_loop2_done:

                bl       main

                .fnend
                .size    Reset_Handler, . - Reset_Handler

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

                Set_Default_Handler  Interrupt0_Handler
                Set_Default_Handler  Interrupt1_Handler
                Set_Default_Handler  INT5_Handler
                Set_Default_Handler  INT6_Handler
                Set_Default_Handler  INT7_Handler
                Set_Default_Handler  Interrupt5_Handler
                Set_Default_Handler  INTC_Handler
                Set_Default_Handler  INTD_Handler
                Set_Default_Handler  INTE_Handler
                Set_Default_Handler  INTF_Handler
                Set_Default_Handler  INTENC1_Handler
                Set_Default_Handler  INTVCNB_Handler
                Set_Default_Handler  INTPMD1S_Handler
                Set_Default_Handler  INTSIO0_Handler
                Set_Default_Handler  INTSIO1_Handler
                Set_Default_Handler  Interrupt15_Handler
                Set_Default_Handler  INTSIO3_Handler
                Set_Default_Handler  INTADBPDB_Handler
                Set_Default_Handler  INTADBTS_Handler
                Set_Default_Handler  INTADBCP0_Handler
                Set_Default_Handler  INTADBCP1_Handler
                Set_Default_Handler  INTTMRB0_Handler
                Set_Default_Handler  INTTMRB1_Handler
                Set_Default_Handler  INTTMRB2_Handler
                Set_Default_Handler  INTTMRB3_Handler
                Set_Default_Handler  INTTMRB4_Handler
                Set_Default_Handler  INTTMRB5_Handler
                Set_Default_Handler  INTTMRB6_Handler
                Set_Default_Handler  INTTMRB7_Handler
                Set_Default_Handler  INTTMRB8_Handler
                Set_Default_Handler  INTTMRB9_Handler
                Set_Default_Handler  INTDMACAS_Handler


                .end
