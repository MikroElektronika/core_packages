/*
******************************************************************************
**
** @file        : tmpm068fwxbg.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM068FWXBG Device
**                Core: ARM Cortex-M0
**
**  Target      : TOSHIBA TMPM068FWXBG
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
                .long    INTRX0_Handler                       /*   6 INTRX0 */
                .long    INTTX0_Handler                       /*   7 INTTX0 */
                .long    INTRX1_Handler                       /*   8 INTRX1 */
                .long    INTTX1_Handler                       /*   9 INTTX1 */
                .long    INTSPIRX_Handler                     /*  10 INTSPIRX */
                .long    INTSPITX_Handler                     /*  11 INTSPITX */
                .long    INTSPIERR_Handler                    /*  12 INTSPIERR */
                .long    INTI2C0_Handler                      /*  13 INTI2C0 */
                .long    INTI2C1_Handler                      /*  14 INTI2C1 */
                .long    INTDMA_Handler                       /*  15 INTDMA */
                .long    INT16A0_Handler                      /*  16 INT16A0 */
                .long    INT16A1_Handler                      /*  17 INT16A1 */
                .long    INTTB0_Handler                       /*  18 INTTB0 */
                .long    INTTB1_Handler                       /*  19 INTTB1 */
                .long    INTTB2_Handler                       /*  20 INTTB2 */
                .long    INTTB3_Handler                       /*  21 INTTB3 */
                .long    INTTB4_Handler                       /*  22 INTTB4 */
                .long    INTTB5_Handler                       /*  23 INTTB5 */
                .long    INTTB6_Handler                       /*  24 INTTB6 */
                .long    INTTB7_Handler                       /*  25 INTTB7 */
                .long    INTI2CS_Handler                      /*  26 INTI2CS */
                .long    INTTMRD_Handler                      /*  27 INTTMRD */
                .long    INTUSB_Handler                       /*  28 INTUSB */
                .long    INTUSBWKUP_Handler                   /*  29 INTUSBWKUP */
                .long    INTADHP_Handler                      /*  30 INTADHP */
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
                Set_Default_Handler  INTRX0_Handler
                Set_Default_Handler  INTTX0_Handler
                Set_Default_Handler  INTRX1_Handler
                Set_Default_Handler  INTTX1_Handler
                Set_Default_Handler  INTSPIRX_Handler
                Set_Default_Handler  INTSPITX_Handler
                Set_Default_Handler  INTSPIERR_Handler
                Set_Default_Handler  INTI2C0_Handler
                Set_Default_Handler  INTI2C1_Handler
                Set_Default_Handler  INTDMA_Handler
                Set_Default_Handler  INT16A0_Handler
                Set_Default_Handler  INT16A1_Handler
                Set_Default_Handler  INTTB0_Handler
                Set_Default_Handler  INTTB1_Handler
                Set_Default_Handler  INTTB2_Handler
                Set_Default_Handler  INTTB3_Handler
                Set_Default_Handler  INTTB4_Handler
                Set_Default_Handler  INTTB5_Handler
                Set_Default_Handler  INTTB6_Handler
                Set_Default_Handler  INTTB7_Handler
                Set_Default_Handler  INTI2CS_Handler
                Set_Default_Handler  INTTMRD_Handler
                Set_Default_Handler  INTUSB_Handler
                Set_Default_Handler  INTUSBWKUP_Handler
                Set_Default_Handler  INTADHP_Handler
                Set_Default_Handler  INTAD_Handler


                .end
