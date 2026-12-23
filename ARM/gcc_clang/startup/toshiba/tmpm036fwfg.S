/*
******************************************************************************
**
** @file        : tmpm036fwfg.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM036FWFG Device
**                Core: ARM Cortex-M0
**
**  Target      : TOSHIBA TMPM036FWFG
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
                .long    INT0_Handler                         /*   0 INT0 */
                .long    INT1_Handler                         /*   1 INT1 */
                .long    INT2_Handler                         /*   2 INT2 */
                .long    INT3_Handler                         /*   3 INT3 */
                .long    INT4_Handler                         /*   4 INT4 */
                .long    INT5_Handler                         /*   5 INT5 */
                .long    INTRX01_Handler                      /*   6 INTRX01 */
                .long    INTT16A2_Handler                     /*   7 INTT16A2 */
                .long    INTTX01_Handler                      /*   8 INTTX01 */
                .long    INTT16A3_Handler                     /*   9 INTT16A3 */
                .long    INTDMACB_Handler                     /*  10 INTDMACB */
                .long    INTI2C1_Handler                      /*  11 INTI2C1 */
                .long    INTI2C0_Handler                      /*  12 INTI2C0 */
                .long    INTDMACA_Handler                     /*  13 INTDMACA */
                .long    INTT16A0_Handler                     /*  14 INTT16A0 */
                .long    INTT16A1_Handler                     /*  15 INTT16A1 */
                .long    INTTMRB0_Handler                     /*  16 INTTMRB0 */
                .long    INTTMRB1_Handler                     /*  17 INTTMRB1 */
                .long    INTTMRB2_Handler                     /*  18 INTTMRB2 */
                .long    INTTMRB3_Handler                     /*  19 INTTMRB3 */
                .long    INTTMRB4_Handler                     /*  20 INTTMRB4 */
                .long    INTTMRB5_Handler                     /*  21 INTTMRB5 */
                .long    INTTMRB6_Handler                     /*  22 INTTMRB6 */
                .long    INTTMRB7_Handler                     /*  23 INTTMRB7 */
                .long    INTRX235_Handler                     /*  24 INTRX235 */
                .long    INTTMRB8_Handler                     /*  25 INTTMRB8 */
                .long    INTTX235_Handler                     /*  26 INTTX235 */
                .long    INTTMRB9_Handler                     /*  27 INTTMRB9 */
                .long    INTRX4_Handler                       /*  28 INTRX4 */
                .long    INTTX4_Handler                       /*  29 INTTX4 */
                .long    INTADC_Handler                       /*  30 INTADC */
                .long    INTAD_Handler                        /*  31 INTAD */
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

                Set_Default_Handler  INT0_Handler
                Set_Default_Handler  INT1_Handler
                Set_Default_Handler  INT2_Handler
                Set_Default_Handler  INT3_Handler
                Set_Default_Handler  INT4_Handler
                Set_Default_Handler  INT5_Handler
                Set_Default_Handler  INTRX01_Handler
                Set_Default_Handler  INTT16A2_Handler
                Set_Default_Handler  INTTX01_Handler
                Set_Default_Handler  INTT16A3_Handler
                Set_Default_Handler  INTDMACB_Handler
                Set_Default_Handler  INTI2C1_Handler
                Set_Default_Handler  INTI2C0_Handler
                Set_Default_Handler  INTDMACA_Handler
                Set_Default_Handler  INTT16A0_Handler
                Set_Default_Handler  INTT16A1_Handler
                Set_Default_Handler  INTTMRB0_Handler
                Set_Default_Handler  INTTMRB1_Handler
                Set_Default_Handler  INTTMRB2_Handler
                Set_Default_Handler  INTTMRB3_Handler
                Set_Default_Handler  INTTMRB4_Handler
                Set_Default_Handler  INTTMRB5_Handler
                Set_Default_Handler  INTTMRB6_Handler
                Set_Default_Handler  INTTMRB7_Handler
                Set_Default_Handler  INTRX235_Handler
                Set_Default_Handler  INTTMRB8_Handler
                Set_Default_Handler  INTTX235_Handler
                Set_Default_Handler  INTTMRB9_Handler
                Set_Default_Handler  INTRX4_Handler
                Set_Default_Handler  INTTX4_Handler
                Set_Default_Handler  INTADC_Handler
                Set_Default_Handler  INTAD_Handler


                .end
