/*
******************************************************************************
**
** @file        : tmpm4l1fwug.s
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM4L1FWUG Device
**                Core: ARM Cortex-M4
**
**  Target      : TOSHIBA TMPM4L1FWUG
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
                .arch    armv7e-m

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
                .long    BusFault_Handler                   /* -11 Bus Fault Handler */
                .long    UsageFault_Handler                 /* -10 Usage Fault Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    SVC_Handler                        /*  -5 SVCall Handler */
                .long    DebugMon_Handler                   /*  -4 Debug Monitor Handler */
                .long    0                                  /*     Reserved */
                .long    PendSV_Handler                     /*  -2 PendSV Handler */
                .long    SysTick_Handler                    /*  -1 SysTick Handler */

                /* Interrupts */
                .long    INT00_Handler                        /*   0 INT00 */
                .long    INT01_Handler                        /*   1 INT01 */
                .long    INT02_Handler                        /*   2 INT02 */
                .long    INT03_Handler                        /*   3 INT03 */
                .long    INT04_Handler                        /*   4 INT04 */
                .long    INT05_Handler                        /*   5 INT05 */
                .long    INT06_Handler                        /*   6 INT06 */
                .long    Interrupt7_Handler                   /*   7 Reserved */
                .long    INTT32A00_AT_CT_Handler              /*   8 INTT32A00_AT_CT */
                .long    INTT32A00_A01_C0_Handler             /*   9 INTT32A00_A01_C0 */
                .long    INTT32A00_BT_C1_Handler              /*  10 INTT32A00_BT_C1 */
                .long    INTT32A00_B01_Handler                /*  11 INTT32A00_B01 */
                .long    INTT32A01_AT_CT_Handler              /*  12 INTT32A01_AT_CT */
                .long    INTT32A01_A01_C0_Handler             /*  13 INTT32A01_A01_C0 */
                .long    INTT32A01_BT_C1_Handler              /*  14 INTT32A01_BT_C1 */
                .long    INTT32A01_B01_Handler                /*  15 INTT32A01_B01 */
                .long    INTT32A02_AT_CT_Handler              /*  16 INTT32A02_AT_CT */
                .long    INTT32A02_A01_C0_Handler             /*  17 INTT32A02_A01_C0 */
                .long    INTT32A02_BT_C1_Handler              /*  18 INTT32A02_BT_C1 */
                .long    INTT32A02_B01_Handler                /*  19 INTT32A02_B01 */
                .long    INTT32A03_AT_CT_Handler              /*  20 INTT32A03_AT_CT */
                .long    INTT32A03_A01_C0_Handler             /*  21 INTT32A03_A01_C0 */
                .long    INTT32A03_BT_C1_Handler              /*  22 INTT32A03_BT_C1 */
                .long    INTT32A03_B01_Handler                /*  23 INTT32A03_B01 */
                .long    INTVCN0_Handler                      /*  24 INTVCN0 */
                .long    INTVCT0_Handler                      /*  25 INTVCT0 */
                .long    INTEMG0_Handler                      /*  26 INTEMG0 */
                .long    INTOVV0_Handler                      /*  27 INTOVV0 */
                .long    INTPWM0_Handler                      /*  28 INTPWM0 */
                .long    INTENC00_Handler                     /*  29 INTENC00 */
                .long    INTENC01_Handler                     /*  30 INTENC01 */
                .long    Interrupt31_Handler                  /*  31 Reserved */
                .long    INTADAPDA_Handler                    /*  32 INTADAPDA */
                .long    INTADAPDB_Handler                    /*  33 INTADAPDB */
                .long    INTADACP0_Handler                    /*  34 INTADACP0 */
                .long    INTADACP1_Handler                    /*  35 INTADACP1 */
                .long    INTADATRG_Handler                    /*  36 INTADATRG */
                .long    INTADASGL_Handler                    /*  37 INTADASGL */
                .long    INTADACNT_Handler                    /*  38 INTADACNT */
                .long    INTT0RX_Handler                      /*  39 INTT0RX */
                .long    INTT0TX_Handler                      /*  40 INTT0TX */
                .long    INTT0ERR_Handler                     /*  41 INTT0ERR */
                .long    INTT1RX_Handler                      /*  42 INTT1RX */
                .long    INTT1TX_Handler                      /*  43 INTT1TX */
                .long    INTT1ERR_Handler                     /*  44 INTT1ERR */
                .long    INTT2RX_Handler                      /*  45 INTT2RX */
                .long    INTT2TX_Handler                      /*  46 INTT2TX */
                .long    INTT2ERR_Handler                     /*  47 INTT2ERR */
                .long    INTUART0RX_Handler                   /*  48 INTUART0RX */
                .long    INTUART0TX_Handler                   /*  49 INTUART0TX */
                .long    INTUART0ERR_Handler                  /*  50 INTUART0ERR */
                .long    INTUART1RX_Handler                   /*  51 INTUART1RX */
                .long    INTUART1TX_Handler                   /*  52 INTUART1TX */
                .long    INTUART1ERR_Handler                  /*  53 INTUART1ERR */
                .long    INTUART2RX_Handler                   /*  54 INTUART2RX */
                .long    INTUART2TX_Handler                   /*  55 INTUART2TX */
                .long    INTUART2ERR_Handler                  /*  56 INTUART2ERR */
                .long    INTPARI0_Handler                     /*  57 INTPARI0 */
                .long    INTFLCRDY_Handler                    /*  58 INTFLCRDY */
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
                ittt     ge
                ldrge    r0, [r1, r3]
                strge    r0, [r2, r3]
                bge      .L_loop0_0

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
                itt      ge
                strge    r0, [r1, r2]
                bge      .L_loop2_0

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
                Set_Default_Handler  BusFault_Handler
                Set_Default_Handler  UsageFault_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  DebugMon_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  SysTick_Handler

                Set_Default_Handler  INT00_Handler
                Set_Default_Handler  INT01_Handler
                Set_Default_Handler  INT02_Handler
                Set_Default_Handler  INT03_Handler
                Set_Default_Handler  INT04_Handler
                Set_Default_Handler  INT05_Handler
                Set_Default_Handler  INT06_Handler
                Set_Default_Handler  Interrupt7_Handler
                Set_Default_Handler  INTT32A00_AT_CT_Handler
                Set_Default_Handler  INTT32A00_A01_C0_Handler
                Set_Default_Handler  INTT32A00_BT_C1_Handler
                Set_Default_Handler  INTT32A00_B01_Handler
                Set_Default_Handler  INTT32A01_AT_CT_Handler
                Set_Default_Handler  INTT32A01_A01_C0_Handler
                Set_Default_Handler  INTT32A01_BT_C1_Handler
                Set_Default_Handler  INTT32A01_B01_Handler
                Set_Default_Handler  INTT32A02_AT_CT_Handler
                Set_Default_Handler  INTT32A02_A01_C0_Handler
                Set_Default_Handler  INTT32A02_BT_C1_Handler
                Set_Default_Handler  INTT32A02_B01_Handler
                Set_Default_Handler  INTT32A03_AT_CT_Handler
                Set_Default_Handler  INTT32A03_A01_C0_Handler
                Set_Default_Handler  INTT32A03_BT_C1_Handler
                Set_Default_Handler  INTT32A03_B01_Handler
                Set_Default_Handler  INTVCN0_Handler
                Set_Default_Handler  INTVCT0_Handler
                Set_Default_Handler  INTEMG0_Handler
                Set_Default_Handler  INTOVV0_Handler
                Set_Default_Handler  INTPWM0_Handler
                Set_Default_Handler  INTENC00_Handler
                Set_Default_Handler  INTENC01_Handler
                Set_Default_Handler  Interrupt31_Handler
                Set_Default_Handler  INTADAPDA_Handler
                Set_Default_Handler  INTADAPDB_Handler
                Set_Default_Handler  INTADACP0_Handler
                Set_Default_Handler  INTADACP1_Handler
                Set_Default_Handler  INTADATRG_Handler
                Set_Default_Handler  INTADASGL_Handler
                Set_Default_Handler  INTADACNT_Handler
                Set_Default_Handler  INTT0RX_Handler
                Set_Default_Handler  INTT0TX_Handler
                Set_Default_Handler  INTT0ERR_Handler
                Set_Default_Handler  INTT1RX_Handler
                Set_Default_Handler  INTT1TX_Handler
                Set_Default_Handler  INTT1ERR_Handler
                Set_Default_Handler  INTT2RX_Handler
                Set_Default_Handler  INTT2TX_Handler
                Set_Default_Handler  INTT2ERR_Handler
                Set_Default_Handler  INTUART0RX_Handler
                Set_Default_Handler  INTUART0TX_Handler
                Set_Default_Handler  INTUART0ERR_Handler
                Set_Default_Handler  INTUART1RX_Handler
                Set_Default_Handler  INTUART1TX_Handler
                Set_Default_Handler  INTUART1ERR_Handler
                Set_Default_Handler  INTUART2RX_Handler
                Set_Default_Handler  INTUART2TX_Handler
                Set_Default_Handler  INTUART2ERR_Handler
                Set_Default_Handler  INTPARI0_Handler
                Set_Default_Handler  INTFLCRDY_Handler


                .end
