/*
******************************************************************************
**
** @file        : tmpm061fwfg.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM061FWFG Device
**                Core: ARM Cortex-M0
**
**  Target      : TOSHIBA TMPM061FWFG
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
                .long    MemManage_Handler                  /* -12 MPU Fault Handler */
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
                .long    INTPCE_Handler                       /*   0 INTPCE */
                .long    INTDSAD0_Handler                     /*   1 INTDSAD0 */
                .long    INTDSAD1_Handler                     /*   2 INTDSAD1 */
                .long    INTDSAD2_Handler                     /*   3 INTDSAD2 */
                .long    INTLVD_Handler                       /*   4 INTLVD */
                .long    INT0_Handler                         /*   5 INT0 */
                .long    INT1_Handler                         /*   6 INT1 */
                .long    INT2_Handler                         /*   7 INT2 */
                .long    INT3_Handler                         /*   8 INT3 */
                .long    INTRX0_Handler                       /*   9 INTRX0 */
                .long    INTTX0_Handler                       /*  10 INTTX0 */
                .long    INTRX1_Handler                       /*  11 INTRX1 */
                .long    INTTX1_Handler                       /*  12 INTTX1 */
                .long    INTRX2_Handler                       /*  13 INTRX2 */
                .long    INTTX2_Handler                       /*  14 INTTX2 */
                .long    INTRX3_Handler                       /*  15 INTRX3 */
                .long    INTTX3_Handler                       /*  16 INTTX3 */
                .long    INTSBI_Handler                       /*  17 INTSBI */
                .long    INTTB0_Handler                       /*  18 INTTB0 */
                .long    INTTB1_Handler                       /*  19 INTTB1 */
                .long    INTCAP00_Handler                     /*  20 INTCAP00 */
                .long    INTCAP01_Handler                     /*  21 INTCAP01 */
                .long    INTCAP10_Handler                     /*  22 INTCAP10 */
                .long    INTCAP11_Handler                     /*  23 INTCAP11 */
                .long    INTT16A0_Handler                     /*  24 INTT16A0 */
                .long    INTT16A1_Handler                     /*  25 INTT16A1 */
                .long    INTT16A2_Handler                     /*  26 INTT16A2 */
                .long    INTT16A3_Handler                     /*  27 INTT16A3 */
                .long    INTT16A5_Handler                     /*  28 INTT16A5 */
                .long    INTT16A6_Handler                     /*  29 INTT16A6 */
                .long    INTRTC_Handler                       /*  30 INTRTC */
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
                Set_Default_Handler  MemManage_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  SysTick_Handler

                Set_Default_Handler  INTPCE_Handler
                Set_Default_Handler  INTDSAD0_Handler
                Set_Default_Handler  INTDSAD1_Handler
                Set_Default_Handler  INTDSAD2_Handler
                Set_Default_Handler  INTLVD_Handler
                Set_Default_Handler  INT0_Handler
                Set_Default_Handler  INT1_Handler
                Set_Default_Handler  INT2_Handler
                Set_Default_Handler  INT3_Handler
                Set_Default_Handler  INTRX0_Handler
                Set_Default_Handler  INTTX0_Handler
                Set_Default_Handler  INTRX1_Handler
                Set_Default_Handler  INTTX1_Handler
                Set_Default_Handler  INTRX2_Handler
                Set_Default_Handler  INTTX2_Handler
                Set_Default_Handler  INTRX3_Handler
                Set_Default_Handler  INTTX3_Handler
                Set_Default_Handler  INTSBI_Handler
                Set_Default_Handler  INTTB0_Handler
                Set_Default_Handler  INTTB1_Handler
                Set_Default_Handler  INTCAP00_Handler
                Set_Default_Handler  INTCAP01_Handler
                Set_Default_Handler  INTCAP10_Handler
                Set_Default_Handler  INTCAP11_Handler
                Set_Default_Handler  INTT16A0_Handler
                Set_Default_Handler  INTT16A1_Handler
                Set_Default_Handler  INTT16A2_Handler
                Set_Default_Handler  INTT16A3_Handler
                Set_Default_Handler  INTT16A5_Handler
                Set_Default_Handler  INTT16A6_Handler
                Set_Default_Handler  INTRTC_Handler
                Set_Default_Handler  INTAD_Handler


                .end
