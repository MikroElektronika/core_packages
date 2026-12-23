/*
******************************************************************************
**
** @file        : tmpm46bf10fg.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM46BF10FG Device
**                Core: ARM Cortex-M4
**
**  Target      : TOSHIBA TMPM46BF10FG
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
                .long    INT0_Handler                         /*   0 INT0 */
                .long    INT1_Handler                         /*   1 INT1 */
                .long    INT2_Handler                         /*   2 INT2 */
                .long    INT3_Handler                         /*   3 INT3 */
                .long    INT4_Handler                         /*   4 INT4 */
                .long    INT5_Handler                         /*   5 INT5 */
                .long    INT6_Handler                         /*   6 INT6 */
                .long    INT7_Handler                         /*   7 INT7 */
                .long    INT8_Handler                         /*   8 INT8 */
                .long    INT9_Handler                         /*   9 INT9 */
                .long    INTA_Handler                         /*  10 INTA */
                .long    INTB_Handler                         /*  11 INTB */
                .long    INTC_Handler                         /*  12 INTC */
                .long    INTD_Handler                         /*  13 INTD */
                .long    INTE_Handler                         /*  14 INTE */
                .long    INTF_Handler                         /*  15 INTF */
                .long    INTRX0_Handler                       /*  16 INTRX0 */
                .long    INTTX0_Handler                       /*  17 INTTX0 */
                .long    INTRX1_Handler                       /*  18 INTRX1 */
                .long    INTTX1_Handler                       /*  19 INTTX1 */
                .long    INTRX2_Handler                       /*  20 INTRX2 */
                .long    INTTX2_Handler                       /*  21 INTTX2 */
                .long    INTRX3_Handler                       /*  22 INTRX3 */
                .long    INTTX3_Handler                       /*  23 INTTX3 */
                .long    INTUART0_Handler                     /*  24 INTUART0 */
                .long    INTUART1_Handler                     /*  25 INTUART1 */
                .long    INTI2C0_Handler                      /*  26 INTI2C0 */
                .long    INTI2C1_Handler                      /*  27 INTI2C1 */
                .long    INTI2C2_Handler                      /*  28 INTI2C2 */
                .long    INTSSP0_Handler                      /*  29 INTSSP0 */
                .long    INTSSP1_Handler                      /*  30 INTSSP1 */
                .long    INTSSP2_Handler                      /*  31 INTSSP2 */
                .long    INTADHP_Handler                      /*  32 INTADHP */
                .long    INTADM0_Handler                      /*  33 INTADM0 */
                .long    INTADM1_Handler                      /*  34 INTADM1 */
                .long    INTAD_Handler                        /*  35 INTAD */
                .long    INTAES_Handler                       /*  36 INTAES */
                .long    INTSHA_Handler                       /*  37 INTSHA */
                .long    INTMLA_Handler                       /*  38 INTMLA */
                .long    INTESG_Handler                       /*  39 INTESG */
                .long    INTSNFCSEQ_Handler                   /*  40 INTSNFCSEQ */
                .long    INTSNFCPRTAE_Handler                 /*  41 INTSNFCPRTAE */
                .long    INTSNFCPRTCE_Handler                 /*  42 INTSNFCPRTCE */
                .long    INTSNFCFAIL_Handler                  /*  43 INTSNFCFAIL */
                .long    INTMTEMG0_Handler                    /*  44 INTMTEMG0 */
                .long    INTMTPTB00_Handler                   /*  45 INTMTPTB00 */
                .long    INTMTPTB01_Handler                   /*  46 INTMTPTB01 */
                .long    INTMTCAP00_Handler                   /*  47 INTMTCAP00 */
                .long    INTMTCAP01_Handler                   /*  48 INTMTCAP01 */
                .long    INTMTEMG1_Handler                    /*  49 INTMTEMG1 */
                .long    INTMTPTB10_Handler                   /*  50 INTMTPTB10 */
                .long    INTMTPTB11_Handler                   /*  51 INTMTPTB11 */
                .long    INTMTCAP10_Handler                   /*  52 INTMTCAP10 */
                .long    INTMTCAP11_Handler                   /*  53 INTMTCAP11 */
                .long    INTMTEMG2_Handler                    /*  54 INTMTEMG2 */
                .long    INTMTPTB20_Handler                   /*  55 INTMTPTB20 */
                .long    INTMTTTB21_Handler                   /*  56 INTMTTTB21 */
                .long    INTMTCAP20_Handler                   /*  57 INTMTCAP20 */
                .long    INTMTCAP21_Handler                   /*  58 INTMTCAP21 */
                .long    INTMTEMG3_Handler                    /*  59 INTMTEMG3 */
                .long    INTMTPTB30_Handler                   /*  60 INTMTPTB30 */
                .long    INTMTTTB31_Handler                   /*  61 INTMTTTB31 */
                .long    INTMTCAP30_Handler                   /*  62 INTMTCAP30 */
                .long    INTMTCAP31_Handler                   /*  63 INTMTCAP31 */
                .long    INTTB0_Handler                       /*  64 INTTB0 */
                .long    INTCAP00_Handler                     /*  65 INTCAP00 */
                .long    INTCAP01_Handler                     /*  66 INTCAP01 */
                .long    INTTB1_Handler                       /*  67 INTTB1 */
                .long    INTCAP10_Handler                     /*  68 INTCAP10 */
                .long    INTCAP11_Handler                     /*  69 INTCAP11 */
                .long    INTTB2_Handler                       /*  70 INTTB2 */
                .long    INTCAP20_Handler                     /*  71 INTCAP20 */
                .long    INTCAP21_Handler                     /*  72 INTCAP21 */
                .long    INTTB3_Handler                       /*  73 INTTB3 */
                .long    INTCAP30_Handler                     /*  74 INTCAP30 */
                .long    INTCAP31_Handler                     /*  75 INTCAP31 */
                .long    INTTB4_Handler                       /*  76 INTTB4 */
                .long    INTCAP40_Handler                     /*  77 INTCAP40 */
                .long    INTCAP41_Handler                     /*  78 INTCAP41 */
                .long    INTTB5_Handler                       /*  79 INTTB5 */
                .long    INTCAP50_Handler                     /*  80 INTCAP50 */
                .long    INTCAP51_Handler                     /*  81 INTCAP51 */
                .long    INTTB6_Handler                       /*  82 INTTB6 */
                .long    INTCAP60_Handler                     /*  83 INTCAP60 */
                .long    INTCAP61_Handler                     /*  84 INTCAP61 */
                .long    INTTB7_Handler                       /*  85 INTTB7 */
                .long    INTCAP70_Handler                     /*  86 INTCAP70 */
                .long    INTCAP71_Handler                     /*  87 INTCAP71 */
                .long    INTRTC_Handler                       /*  88 INTRTC */
                .long    INTDMAA_Handler                      /*  89 INTDMAA */
                .long    INTDMAB_Handler                      /*  90 INTDMAB */
                .long    INTDMAC_Handler                      /*  91 INTDMAC */
                .long    INTDMACTC8_Handler                   /*  92 INTDMACTC8 */
                .long    INTDMACTC9_Handler                   /*  93 INTDMACTC9 */
                .long    INTDMACTC10_Handler                  /*  94 INTDMACTC10 */
                .long    INTDMACTC11_Handler                  /*  95 INTDMACTC11 */
                .long    INTDMAAERR_Handler                   /*  96 INTDMAAERR */
                .long    INTDMABERR_Handler                   /*  97 INTDMABERR */
                .long    INTDMACERR_Handler                   /*  98 INTDMACERR */
                .long    INTFLRDY_Handler                     /*  99 INTFLRDY */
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

                Set_Default_Handler  INT0_Handler
                Set_Default_Handler  INT1_Handler
                Set_Default_Handler  INT2_Handler
                Set_Default_Handler  INT3_Handler
                Set_Default_Handler  INT4_Handler
                Set_Default_Handler  INT5_Handler
                Set_Default_Handler  INT6_Handler
                Set_Default_Handler  INT7_Handler
                Set_Default_Handler  INT8_Handler
                Set_Default_Handler  INT9_Handler
                Set_Default_Handler  INTA_Handler
                Set_Default_Handler  INTB_Handler
                Set_Default_Handler  INTC_Handler
                Set_Default_Handler  INTD_Handler
                Set_Default_Handler  INTE_Handler
                Set_Default_Handler  INTF_Handler
                Set_Default_Handler  INTRX0_Handler
                Set_Default_Handler  INTTX0_Handler
                Set_Default_Handler  INTRX1_Handler
                Set_Default_Handler  INTTX1_Handler
                Set_Default_Handler  INTRX2_Handler
                Set_Default_Handler  INTTX2_Handler
                Set_Default_Handler  INTRX3_Handler
                Set_Default_Handler  INTTX3_Handler
                Set_Default_Handler  INTUART0_Handler
                Set_Default_Handler  INTUART1_Handler
                Set_Default_Handler  INTI2C0_Handler
                Set_Default_Handler  INTI2C1_Handler
                Set_Default_Handler  INTI2C2_Handler
                Set_Default_Handler  INTSSP0_Handler
                Set_Default_Handler  INTSSP1_Handler
                Set_Default_Handler  INTSSP2_Handler
                Set_Default_Handler  INTADHP_Handler
                Set_Default_Handler  INTADM0_Handler
                Set_Default_Handler  INTADM1_Handler
                Set_Default_Handler  INTAD_Handler
                Set_Default_Handler  INTAES_Handler
                Set_Default_Handler  INTSHA_Handler
                Set_Default_Handler  INTMLA_Handler
                Set_Default_Handler  INTESG_Handler
                Set_Default_Handler  INTSNFCSEQ_Handler
                Set_Default_Handler  INTSNFCPRTAE_Handler
                Set_Default_Handler  INTSNFCPRTCE_Handler
                Set_Default_Handler  INTSNFCFAIL_Handler
                Set_Default_Handler  INTMTEMG0_Handler
                Set_Default_Handler  INTMTPTB00_Handler
                Set_Default_Handler  INTMTPTB01_Handler
                Set_Default_Handler  INTMTCAP00_Handler
                Set_Default_Handler  INTMTCAP01_Handler
                Set_Default_Handler  INTMTEMG1_Handler
                Set_Default_Handler  INTMTPTB10_Handler
                Set_Default_Handler  INTMTPTB11_Handler
                Set_Default_Handler  INTMTCAP10_Handler
                Set_Default_Handler  INTMTCAP11_Handler
                Set_Default_Handler  INTMTEMG2_Handler
                Set_Default_Handler  INTMTPTB20_Handler
                Set_Default_Handler  INTMTTTB21_Handler
                Set_Default_Handler  INTMTCAP20_Handler
                Set_Default_Handler  INTMTCAP21_Handler
                Set_Default_Handler  INTMTEMG3_Handler
                Set_Default_Handler  INTMTPTB30_Handler
                Set_Default_Handler  INTMTTTB31_Handler
                Set_Default_Handler  INTMTCAP30_Handler
                Set_Default_Handler  INTMTCAP31_Handler
                Set_Default_Handler  INTTB0_Handler
                Set_Default_Handler  INTCAP00_Handler
                Set_Default_Handler  INTCAP01_Handler
                Set_Default_Handler  INTTB1_Handler
                Set_Default_Handler  INTCAP10_Handler
                Set_Default_Handler  INTCAP11_Handler
                Set_Default_Handler  INTTB2_Handler
                Set_Default_Handler  INTCAP20_Handler
                Set_Default_Handler  INTCAP21_Handler
                Set_Default_Handler  INTTB3_Handler
                Set_Default_Handler  INTCAP30_Handler
                Set_Default_Handler  INTCAP31_Handler
                Set_Default_Handler  INTTB4_Handler
                Set_Default_Handler  INTCAP40_Handler
                Set_Default_Handler  INTCAP41_Handler
                Set_Default_Handler  INTTB5_Handler
                Set_Default_Handler  INTCAP50_Handler
                Set_Default_Handler  INTCAP51_Handler
                Set_Default_Handler  INTTB6_Handler
                Set_Default_Handler  INTCAP60_Handler
                Set_Default_Handler  INTCAP61_Handler
                Set_Default_Handler  INTTB7_Handler
                Set_Default_Handler  INTCAP70_Handler
                Set_Default_Handler  INTCAP71_Handler
                Set_Default_Handler  INTRTC_Handler
                Set_Default_Handler  INTDMAA_Handler
                Set_Default_Handler  INTDMAB_Handler
                Set_Default_Handler  INTDMAC_Handler
                Set_Default_Handler  INTDMACTC8_Handler
                Set_Default_Handler  INTDMACTC9_Handler
                Set_Default_Handler  INTDMACTC10_Handler
                Set_Default_Handler  INTDMACTC11_Handler
                Set_Default_Handler  INTDMAAERR_Handler
                Set_Default_Handler  INTDMABERR_Handler
                Set_Default_Handler  INTDMACERR_Handler
                Set_Default_Handler  INTFLRDY_Handler


                .end
