/*
******************************************************************************
**
** @file        : tmpm462f10xbg.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM462F10XBG Device
**                Core: ARM Cortex-M4
**
**  Target      : TOSHIBA TMPM462F10XBG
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
                .long    INTRX4_Handler                       /*  24 INTRX4 */
                .long    INTTX4_Handler                       /*  25 INTTX4 */
                .long    INTRX5_Handler                       /*  26 INTRX5 */
                .long    INTTX5_Handler                       /*  27 INTTX5 */
                .long    INTUART0_Handler                     /*  28 INTUART0 */
                .long    INTUART1_Handler                     /*  29 INTUART1 */
                .long    INTI2C0_Handler                      /*  30 INTI2C0 */
                .long    INTI2C1_Handler                      /*  31 INTI2C1 */
                .long    INTI2C2_Handler                      /*  32 INTI2C2 */
                .long    INTI2C3_Handler                      /*  33 INTI2C3 */
                .long    INTI2C4_Handler                      /*  34 INTI2C4 */
                .long    INTSSP0_Handler                      /*  35 INTSSP0 */
                .long    INTSSP1_Handler                      /*  36 INTSSP1 */
                .long    INTSSP2_Handler                      /*  37 INTSSP2 */
                .long    INTCECRX_Handler                     /*  38 INTCECRX */
                .long    INTCECTX_Handler                     /*  39 INTCECTX */
                .long    INTRMCRX0_Handler                    /*  40 INTRMCRX0 */
                .long    INTADHP_Handler                      /*  41 INTADHP */
                .long    INTADM0_Handler                      /*  42 INTADM0 */
                .long    INTADM1_Handler                      /*  43 INTADM1 */
                .long    INTAD_Handler                        /*  44 INTAD */
                .long    INTRTC_Handler                       /*  45 INTRTC */
                .long    INTMTEMG0_Handler                    /*  46 INTMTEMG0 */
                .long    INTMTPTB00_Handler                   /*  47 INTMTPTB00 */
                .long    INTMTPTB01_Handler                   /*  48 INTMTPTB01 */
                .long    INTMTCAP00_Handler                   /*  49 INTMTCAP00 */
                .long    INTMTCAP01_Handler                   /*  50 INTMTCAP01 */
                .long    INTMTEMG1_Handler                    /*  51 INTMTEMG1 */
                .long    INTMTPTB10_Handler                   /*  52 INTMTPTB10 */
                .long    INTMTPTB11_Handler                   /*  53 INTMTPTB11 */
                .long    INTMTCAP10_Handler                   /*  54 INTMTCAP10 */
                .long    INTMTCAP11_Handler                   /*  55 INTMTCAP11 */
                .long    INTTB0_Handler                       /*  56 INTTB0 */
                .long    INTTB1_Handler                       /*  57 INTTB1 */
                .long    INTTB2_Handler                       /*  58 INTTB2 */
                .long    INTTB3_Handler                       /*  59 INTTB3 */
                .long    INTTB4_Handler                       /*  60 INTTB4 */
                .long    INTTB5_Handler                       /*  61 INTTB5 */
                .long    INTTB6_Handler                       /*  62 INTTB6 */
                .long    INTTB7_Handler                       /*  63 INTTB7 */
                .long    INTTB8_Handler                       /*  64 INTTB8 */
                .long    INTTB9_Handler                       /*  65 INTTB9 */
                .long    INTTBA_Handler                       /*  66 INTTBA */
                .long    INTTBB_Handler                       /*  67 INTTBB */
                .long    INTTBC_Handler                       /*  68 INTTBC */
                .long    INTTBD_Handler                       /*  69 INTTBD */
                .long    INTTBE_Handler                       /*  70 INTTBE */
                .long    INTTBF_Handler                       /*  71 INTTBF */
                .long    INTCAP00_Handler                     /*  72 INTCAP00 */
                .long    INTCAP01_Handler                     /*  73 INTCAP01 */
                .long    INTCAP10_Handler                     /*  74 INTCAP10 */
                .long    INTCAP11_Handler                     /*  75 INTCAP11 */
                .long    INTCAP20_Handler                     /*  76 INTCAP20 */
                .long    INTCAP21_Handler                     /*  77 INTCAP21 */
                .long    INTCAP30_Handler                     /*  78 INTCAP30 */
                .long    INTCAP31_Handler                     /*  79 INTCAP31 */
                .long    INTCAP40_Handler                     /*  80 INTCAP40 */
                .long    INTCAP41_Handler                     /*  81 INTCAP41 */
                .long    INTCAP50_Handler                     /*  82 INTCAP50 */
                .long    INTCAP51_Handler                     /*  83 INTCAP51 */
                .long    INTCAP60_Handler                     /*  84 INTCAP60 */
                .long    INTCAP61_Handler                     /*  85 INTCAP61 */
                .long    INTCAP70_Handler                     /*  86 INTCAP70 */
                .long    INTCAP71_Handler                     /*  87 INTCAP71 */
                .long    INTCAP80_Handler                     /*  88 INTCAP80 */
                .long    INTCAP81_Handler                     /*  89 INTCAP81 */
                .long    INTCAP90_Handler                     /*  90 INTCAP90 */
                .long    INTCAP91_Handler                     /*  91 INTCAP91 */
                .long    INTCAPA0_Handler                     /*  92 INTCAPA0 */
                .long    INTCAPA1_Handler                     /*  93 INTCAPA1 */
                .long    INTCAPB0_Handler                     /*  94 INTCAPB0 */
                .long    INTCAPB1_Handler                     /*  95 INTCAPB1 */
                .long    INTCAPC0_Handler                     /*  96 INTCAPC0 */
                .long    INTCAPC1_Handler                     /*  97 INTCAPC1 */
                .long    INTCAPD0_Handler                     /*  98 INTCAPD0 */
                .long    INTCAPD1_Handler                     /*  99 INTCAPD1 */
                .long    INTCAPE0_Handler                     /* 100 INTCAPE0 */
                .long    INTCAPE1_Handler                     /* 101 INTCAPE1 */
                .long    INTCAPF0_Handler                     /* 102 INTCAPF0 */
                .long    INTCAPF1_Handler                     /* 103 INTCAPF1 */
                .long    INTDMAA_Handler                      /* 104 INTDMAA */
                .long    INTDMAB_Handler                      /* 105 INTDMAB */
                .long    INTDMAC_Handler                      /* 106 INTDMAC */
                .long    INTDMAAERR_Handler                   /* 107 INTDMAAERR */
                .long    INTDMABERR_Handler                   /* 108 INTDMABERR */
                .long    INTDMACERR_Handler                   /* 109 INTDMACERR */
                .long    INTFLRDY_Handler                     /* 110 INTFLRDY */
                .long    INTRX6_Handler                       /* 111 INTRX6 */
                .long    INTTX6_Handler                       /* 112 INTTX6 */
                .long    INTRX7_Handler                       /* 113 INTRX7 */
                .long    INTTX7_Handler                       /* 114 INTTX7 */
                .long    INTRX8_Handler                       /* 115 INTRX8 */
                .long    INTTX8_Handler                       /* 116 INTTX8 */
                .long    INTRX9_Handler                       /* 117 INTRX9 */
                .long    INTTX9_Handler                       /* 118 INTTX9 */
                .long    INTRMCRX1_Handler                    /* 119 INTRMCRX1 */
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
                Set_Default_Handler  INTRX4_Handler
                Set_Default_Handler  INTTX4_Handler
                Set_Default_Handler  INTRX5_Handler
                Set_Default_Handler  INTTX5_Handler
                Set_Default_Handler  INTUART0_Handler
                Set_Default_Handler  INTUART1_Handler
                Set_Default_Handler  INTI2C0_Handler
                Set_Default_Handler  INTI2C1_Handler
                Set_Default_Handler  INTI2C2_Handler
                Set_Default_Handler  INTI2C3_Handler
                Set_Default_Handler  INTI2C4_Handler
                Set_Default_Handler  INTSSP0_Handler
                Set_Default_Handler  INTSSP1_Handler
                Set_Default_Handler  INTSSP2_Handler
                Set_Default_Handler  INTCECRX_Handler
                Set_Default_Handler  INTCECTX_Handler
                Set_Default_Handler  INTRMCRX0_Handler
                Set_Default_Handler  INTADHP_Handler
                Set_Default_Handler  INTADM0_Handler
                Set_Default_Handler  INTADM1_Handler
                Set_Default_Handler  INTAD_Handler
                Set_Default_Handler  INTRTC_Handler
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
                Set_Default_Handler  INTTB0_Handler
                Set_Default_Handler  INTTB1_Handler
                Set_Default_Handler  INTTB2_Handler
                Set_Default_Handler  INTTB3_Handler
                Set_Default_Handler  INTTB4_Handler
                Set_Default_Handler  INTTB5_Handler
                Set_Default_Handler  INTTB6_Handler
                Set_Default_Handler  INTTB7_Handler
                Set_Default_Handler  INTTB8_Handler
                Set_Default_Handler  INTTB9_Handler
                Set_Default_Handler  INTTBA_Handler
                Set_Default_Handler  INTTBB_Handler
                Set_Default_Handler  INTTBC_Handler
                Set_Default_Handler  INTTBD_Handler
                Set_Default_Handler  INTTBE_Handler
                Set_Default_Handler  INTTBF_Handler
                Set_Default_Handler  INTCAP00_Handler
                Set_Default_Handler  INTCAP01_Handler
                Set_Default_Handler  INTCAP10_Handler
                Set_Default_Handler  INTCAP11_Handler
                Set_Default_Handler  INTCAP20_Handler
                Set_Default_Handler  INTCAP21_Handler
                Set_Default_Handler  INTCAP30_Handler
                Set_Default_Handler  INTCAP31_Handler
                Set_Default_Handler  INTCAP40_Handler
                Set_Default_Handler  INTCAP41_Handler
                Set_Default_Handler  INTCAP50_Handler
                Set_Default_Handler  INTCAP51_Handler
                Set_Default_Handler  INTCAP60_Handler
                Set_Default_Handler  INTCAP61_Handler
                Set_Default_Handler  INTCAP70_Handler
                Set_Default_Handler  INTCAP71_Handler
                Set_Default_Handler  INTCAP80_Handler
                Set_Default_Handler  INTCAP81_Handler
                Set_Default_Handler  INTCAP90_Handler
                Set_Default_Handler  INTCAP91_Handler
                Set_Default_Handler  INTCAPA0_Handler
                Set_Default_Handler  INTCAPA1_Handler
                Set_Default_Handler  INTCAPB0_Handler
                Set_Default_Handler  INTCAPB1_Handler
                Set_Default_Handler  INTCAPC0_Handler
                Set_Default_Handler  INTCAPC1_Handler
                Set_Default_Handler  INTCAPD0_Handler
                Set_Default_Handler  INTCAPD1_Handler
                Set_Default_Handler  INTCAPE0_Handler
                Set_Default_Handler  INTCAPE1_Handler
                Set_Default_Handler  INTCAPF0_Handler
                Set_Default_Handler  INTCAPF1_Handler
                Set_Default_Handler  INTDMAA_Handler
                Set_Default_Handler  INTDMAB_Handler
                Set_Default_Handler  INTDMAC_Handler
                Set_Default_Handler  INTDMAAERR_Handler
                Set_Default_Handler  INTDMABERR_Handler
                Set_Default_Handler  INTDMACERR_Handler
                Set_Default_Handler  INTFLRDY_Handler
                Set_Default_Handler  INTRX6_Handler
                Set_Default_Handler  INTTX6_Handler
                Set_Default_Handler  INTRX7_Handler
                Set_Default_Handler  INTTX7_Handler
                Set_Default_Handler  INTRX8_Handler
                Set_Default_Handler  INTTX8_Handler
                Set_Default_Handler  INTRX9_Handler
                Set_Default_Handler  INTTX9_Handler
                Set_Default_Handler  INTRMCRX1_Handler


                .end
