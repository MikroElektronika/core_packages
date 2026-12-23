/*
******************************************************************************
**
** @file        : tmpm440f10xbg.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM440F10XBG Device
**                Core: ARM Cortex-M4
**
**  Target      : TOSHIBA TMPM440F10XBG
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
                .long    INT10_Handler                        /*  16 INT10 */
                .long    INT11_Handler                        /*  17 INT11 */
                .long    INT12_Handler                        /*  18 INT12 */
                .long    INT13_Handler                        /*  19 INT13 */
                .long    INT14_Handler                        /*  20 INT14 */
                .long    INT15_Handler                        /*  21 INT15 */
                .long    INTKWUPA_Handler                     /*  22 INTKWUPA */
                .long    INTKWUPB_Handler                     /*  23 INTKWUPB */
                .long    INTKSCAN_Handler                     /*  24 INTKSCAN */
                .long    INTRTC_Handler                       /*  25 INTRTC */
                .long    INT16_Handler                        /*  26 INT16 */
                .long    INT17_Handler                        /*  27 INT17 */
                .long    INTPSCSTOP_Handler                   /*  28 INTPSCSTOP */
                .long    INTPSCBRK_Handler                    /*  29 INTPSCBRK */
                .long    INTPSCSTEP_Handler                   /*  30 INTPSCSTEP */
                .long    INTPSCII_Handler                     /*  31 INTPSCII */
                .long    INTPSCIA_Handler                     /*  32 INTPSCIA */
                .long    INTE0RX_Handler                      /*  33 INTE0RX */
                .long    INTE0TX_Handler                      /*  34 INTE0TX */
                .long    INTE0ERR_Handler                     /*  35 INTE0ERR */
                .long    INTE1RX_Handler                      /*  36 INTE1RX */
                .long    INTE1TX_Handler                      /*  37 INTE1TX */
                .long    INTE1ERR_Handler                     /*  38 INTE1ERR */
                .long    INTE2RX_Handler                      /*  39 INTE2RX */
                .long    INTE2TX_Handler                      /*  40 INTE2TX */
                .long    INTE2ERR_Handler                     /*  41 INTE2ERR */
                .long    INTRX0_Handler                       /*  42 INTRX0 */
                .long    INTTX0_Handler                       /*  43 INTTX0 */
                .long    INTRX1_Handler                       /*  44 INTRX1 */
                .long    INTTX1_Handler                       /*  45 INTTX1 */
                .long    INTRX2_Handler                       /*  46 INTRX2 */
                .long    INTTX2_Handler                       /*  47 INTTX2 */
                .long    INTRX3_Handler                       /*  48 INTRX3 */
                .long    INTTX3_Handler                       /*  49 INTTX3 */
                .long    INTRX4_Handler                       /*  50 INTRX4 */
                .long    INTTX4_Handler                       /*  51 INTTX4 */
                .long    INTRX5_Handler                       /*  52 INTRX5 */
                .long    INTTX5_Handler                       /*  53 INTTX5 */
                .long    INTUART0_Handler                     /*  54 INTUART0 */
                .long    INTUART1_Handler                     /*  55 INTUART1 */
                .long    INTI2C_Handler                       /*  56 INTI2C */
                .long    INTADA_Handler                       /*  57 INTADA */
                .long    INTADB_Handler                       /*  58 INTADB */
                .long    INTADC_Handler                       /*  59 INTADC */
                .long    INTTB00_Handler                      /*  60 INTTB00 */
                .long    INTTB01_Handler                      /*  61 INTTB01 */
                .long    INTTB02_Handler                      /*  62 INTTB02 */
                .long    INTTB03_Handler                      /*  63 INTTB03 */
                .long    INTTB04_Handler                      /*  64 INTTB04 */
                .long    INTTB05_Handler                      /*  65 INTTB05 */
                .long    INTTB06_Handler                      /*  66 INTTB06 */
                .long    INTTB07_Handler                      /*  67 INTTB07 */
                .long    INTTB08_Handler                      /*  68 INTTB08 */
                .long    INTTB09_Handler                      /*  69 INTTB09 */
                .long    INTTB10_Handler                      /*  70 INTTB10 */
                .long    INTTB11_Handler                      /*  71 INTTB11 */
                .long    INTTB12_Handler                      /*  72 INTTB12 */
                .long    INTTB13_Handler                      /*  73 INTTB13 */
                .long    INTTB14_Handler                      /*  74 INTTB14 */
                .long    INTTB15_Handler                      /*  75 INTTB15 */
                .long    INTTB16_Handler                      /*  76 INTTB16 */
                .long    INTTB17_Handler                      /*  77 INTTB17 */
                .long    INTTB18_Handler                      /*  78 INTTB18 */
                .long    INTTB19_Handler                      /*  79 INTTB19 */
                .long    INTTCCMP0_Handler                    /*  80 INTTCCMP0 */
                .long    INTTCCMP1_Handler                    /*  81 INTTCCMP1 */
                .long    INTTCCMP2_Handler                    /*  82 INTTCCMP2 */
                .long    INTTCCMP3_Handler                    /*  83 INTTCCMP3 */
                .long    INTTCCMP4_Handler                    /*  84 INTTCCMP4 */
                .long    INTTCCMP5_Handler                    /*  85 INTTCCMP5 */
                .long    INTTCCMP6_Handler                    /*  86 INTTCCMP6 */
                .long    INTTCCMP7_Handler                    /*  87 INTTCCMP7 */
                .long    INTTCCAP0_Handler                    /*  88 INTTCCAP0 */
                .long    INTTCCAP1_Handler                    /*  89 INTTCCAP1 */
                .long    INTTCCAP2_Handler                    /*  90 INTTCCAP2 */
                .long    INTTCCAP3_Handler                    /*  91 INTTCCAP3 */
                .long    INTPHC00_Handler                     /*  92 INTPHC00 */
                .long    INTPHC01_Handler                     /*  93 INTPHC01 */
                .long    INTPHC0EVRY_Handler                  /*  94 INTPHC0EVRY */
                .long    INTPHC10_Handler                     /*  95 INTPHC10 */
                .long    INTPHC11_Handler                     /*  96 INTPHC11 */
                .long    INTPHC1EVRY_Handler                  /*  97 INTPHC1EVRY */
                .long    INTEPHC_Handler                      /*  98 INTEPHC */
                .long    INTPHCPOVF_Handler                   /*  99 INTPHCPOVF */
                .long    INTPHCPPHE_Handler                   /* 100 INTPHCPPHE */
                .long    INTPHCPCY0_Handler                   /* 101 INTPHCPCY0 */
                .long    INTPHCPCY1_Handler                   /* 102 INTPHCPCY1 */
                .long    INTPHCPCY2_Handler                   /* 103 INTPHCPCY2 */
                .long    INTPHCPCY3_Handler                   /* 104 INTPHCPCY3 */
                .long    INTTD0CMP0_Handler                   /* 105 INTTD0CMP0 */
                .long    INTTD0CMP1_Handler                   /* 106 INTTD0CMP1 */
                .long    INTTD0CMP2_Handler                   /* 107 INTTD0CMP2 */
                .long    INTTD0CMP3_Handler                   /* 108 INTTD0CMP3 */
                .long    INTTD0CMP4_Handler                   /* 109 INTTD0CMP4 */
                .long    INTTD1CMP0_Handler                   /* 110 INTTD1CMP0 */
                .long    INTTD1CMP1_Handler                   /* 111 INTTD1CMP1 */
                .long    INTTD1CMP2_Handler                   /* 112 INTTD1CMP2 */
                .long    INTTD1CMP3_Handler                   /* 113 INTTD1CMP3 */
                .long    INTTD1CMP4_Handler                   /* 114 INTTD1CMP4 */
                .long    INTADAHP_Handler                     /* 115 INTADAHP */
                .long    INTADBHP_Handler                     /* 116 INTADBHP */
                .long    INTADCHP_Handler                     /* 117 INTADCHP */
                .long    INTTB07CAP0_Handler                  /* 118 INTTB07CAP0 */
                .long    INTTB07CAP1_Handler                  /* 119 INTTB07CAP1 */
                .long    INTTB08CAP0_Handler                  /* 120 INTTB08CAP0 */
                .long    INTTB08CAP1_Handler                  /* 121 INTTB08CAP1 */
                .long    INTTB09CAP0_Handler                  /* 122 INTTB09CAP0 */
                .long    INTTB09CAP1_Handler                  /* 123 INTTB09CAP1 */
                .long    INTTB10CAP0_Handler                  /* 124 INTTB10CAP0 */
                .long    INTTB10CAP1_Handler                  /* 125 INTTB10CAP1 */
                .long    INTTB11CAP0_Handler                  /* 126 INTTB11CAP0 */
                .long    INTTB11CAP1_Handler                  /* 127 INTTB11CAP1 */
                .long    INTTB12CAP0_Handler                  /* 128 INTTB12CAP0 */
                .long    INTTB12CAP1_Handler                  /* 129 INTTB12CAP1 */
                .long    INTTB13CAP0_Handler                  /* 130 INTTB13CAP0 */
                .long    INTTB13CAP1_Handler                  /* 131 INTTB13CAP1 */
                .long    INTTB14CAP0_Handler                  /* 132 INTTB14CAP0 */
                .long    INTTB14CAP1_Handler                  /* 133 INTTB14CAP1 */
                .long    INTTB15CAP0_Handler                  /* 134 INTTB15CAP0 */
                .long    INTTB15CAP1_Handler                  /* 135 INTTB15CAP1 */
                .long    INTTB16CAP0_Handler                  /* 136 INTTB16CAP0 */
                .long    INTTB16CAP1_Handler                  /* 137 INTTB16CAP1 */
                .long    INTTB17CAP0_Handler                  /* 138 INTTB17CAP0 */
                .long    INTTB17CAP1_Handler                  /* 139 INTTB17CAP1 */
                .long    INTTB18CAP0_Handler                  /* 140 INTTB18CAP0 */
                .long    INTTB18CAP1_Handler                  /* 141 INTTB18CAP1 */
                .long    INTTB19CAP0_Handler                  /* 142 INTTB19CAP0 */
                .long    INTTB19CAP1_Handler                  /* 143 INTTB19CAP1 */
                .long    INTADAM0_Handler                     /* 144 INTADAM0 */
                .long    INTADAM1_Handler                     /* 145 INTADAM1 */
                .long    INTADBM0_Handler                     /* 146 INTADBM0 */
                .long    INTADBM1_Handler                     /* 147 INTADBM1 */
                .long    INTADCM0_Handler                     /* 148 INTADCM0 */
                .long    INTADCM1_Handler                     /* 149 INTADCM1 */
                .long    INTDMACATC_Handler                   /* 150 INTDMACATC */
                .long    INTDMACAERR_Handler                  /* 151 INTDMACAERR */
                .long    INTDMACBTC_Handler                   /* 152 INTDMACBTC */
                .long    INTDMACBERR_Handler                  /* 153 INTDMACBERR */
                .long    INTDMACCTC_Handler                   /* 154 INTDMACCTC */
                .long    INTDMACCERR_Handler                  /* 155 INTDMACCERR */
                .long    INTTCTBT_Handler                     /* 156 INTTCTBT */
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
                Set_Default_Handler  INT10_Handler
                Set_Default_Handler  INT11_Handler
                Set_Default_Handler  INT12_Handler
                Set_Default_Handler  INT13_Handler
                Set_Default_Handler  INT14_Handler
                Set_Default_Handler  INT15_Handler
                Set_Default_Handler  INTKWUPA_Handler
                Set_Default_Handler  INTKWUPB_Handler
                Set_Default_Handler  INTKSCAN_Handler
                Set_Default_Handler  INTRTC_Handler
                Set_Default_Handler  INT16_Handler
                Set_Default_Handler  INT17_Handler
                Set_Default_Handler  INTPSCSTOP_Handler
                Set_Default_Handler  INTPSCBRK_Handler
                Set_Default_Handler  INTPSCSTEP_Handler
                Set_Default_Handler  INTPSCII_Handler
                Set_Default_Handler  INTPSCIA_Handler
                Set_Default_Handler  INTE0RX_Handler
                Set_Default_Handler  INTE0TX_Handler
                Set_Default_Handler  INTE0ERR_Handler
                Set_Default_Handler  INTE1RX_Handler
                Set_Default_Handler  INTE1TX_Handler
                Set_Default_Handler  INTE1ERR_Handler
                Set_Default_Handler  INTE2RX_Handler
                Set_Default_Handler  INTE2TX_Handler
                Set_Default_Handler  INTE2ERR_Handler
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
                Set_Default_Handler  INTI2C_Handler
                Set_Default_Handler  INTADA_Handler
                Set_Default_Handler  INTADB_Handler
                Set_Default_Handler  INTADC_Handler
                Set_Default_Handler  INTTB00_Handler
                Set_Default_Handler  INTTB01_Handler
                Set_Default_Handler  INTTB02_Handler
                Set_Default_Handler  INTTB03_Handler
                Set_Default_Handler  INTTB04_Handler
                Set_Default_Handler  INTTB05_Handler
                Set_Default_Handler  INTTB06_Handler
                Set_Default_Handler  INTTB07_Handler
                Set_Default_Handler  INTTB08_Handler
                Set_Default_Handler  INTTB09_Handler
                Set_Default_Handler  INTTB10_Handler
                Set_Default_Handler  INTTB11_Handler
                Set_Default_Handler  INTTB12_Handler
                Set_Default_Handler  INTTB13_Handler
                Set_Default_Handler  INTTB14_Handler
                Set_Default_Handler  INTTB15_Handler
                Set_Default_Handler  INTTB16_Handler
                Set_Default_Handler  INTTB17_Handler
                Set_Default_Handler  INTTB18_Handler
                Set_Default_Handler  INTTB19_Handler
                Set_Default_Handler  INTTCCMP0_Handler
                Set_Default_Handler  INTTCCMP1_Handler
                Set_Default_Handler  INTTCCMP2_Handler
                Set_Default_Handler  INTTCCMP3_Handler
                Set_Default_Handler  INTTCCMP4_Handler
                Set_Default_Handler  INTTCCMP5_Handler
                Set_Default_Handler  INTTCCMP6_Handler
                Set_Default_Handler  INTTCCMP7_Handler
                Set_Default_Handler  INTTCCAP0_Handler
                Set_Default_Handler  INTTCCAP1_Handler
                Set_Default_Handler  INTTCCAP2_Handler
                Set_Default_Handler  INTTCCAP3_Handler
                Set_Default_Handler  INTPHC00_Handler
                Set_Default_Handler  INTPHC01_Handler
                Set_Default_Handler  INTPHC0EVRY_Handler
                Set_Default_Handler  INTPHC10_Handler
                Set_Default_Handler  INTPHC11_Handler
                Set_Default_Handler  INTPHC1EVRY_Handler
                Set_Default_Handler  INTEPHC_Handler
                Set_Default_Handler  INTPHCPOVF_Handler
                Set_Default_Handler  INTPHCPPHE_Handler
                Set_Default_Handler  INTPHCPCY0_Handler
                Set_Default_Handler  INTPHCPCY1_Handler
                Set_Default_Handler  INTPHCPCY2_Handler
                Set_Default_Handler  INTPHCPCY3_Handler
                Set_Default_Handler  INTTD0CMP0_Handler
                Set_Default_Handler  INTTD0CMP1_Handler
                Set_Default_Handler  INTTD0CMP2_Handler
                Set_Default_Handler  INTTD0CMP3_Handler
                Set_Default_Handler  INTTD0CMP4_Handler
                Set_Default_Handler  INTTD1CMP0_Handler
                Set_Default_Handler  INTTD1CMP1_Handler
                Set_Default_Handler  INTTD1CMP2_Handler
                Set_Default_Handler  INTTD1CMP3_Handler
                Set_Default_Handler  INTTD1CMP4_Handler
                Set_Default_Handler  INTADAHP_Handler
                Set_Default_Handler  INTADBHP_Handler
                Set_Default_Handler  INTADCHP_Handler
                Set_Default_Handler  INTTB07CAP0_Handler
                Set_Default_Handler  INTTB07CAP1_Handler
                Set_Default_Handler  INTTB08CAP0_Handler
                Set_Default_Handler  INTTB08CAP1_Handler
                Set_Default_Handler  INTTB09CAP0_Handler
                Set_Default_Handler  INTTB09CAP1_Handler
                Set_Default_Handler  INTTB10CAP0_Handler
                Set_Default_Handler  INTTB10CAP1_Handler
                Set_Default_Handler  INTTB11CAP0_Handler
                Set_Default_Handler  INTTB11CAP1_Handler
                Set_Default_Handler  INTTB12CAP0_Handler
                Set_Default_Handler  INTTB12CAP1_Handler
                Set_Default_Handler  INTTB13CAP0_Handler
                Set_Default_Handler  INTTB13CAP1_Handler
                Set_Default_Handler  INTTB14CAP0_Handler
                Set_Default_Handler  INTTB14CAP1_Handler
                Set_Default_Handler  INTTB15CAP0_Handler
                Set_Default_Handler  INTTB15CAP1_Handler
                Set_Default_Handler  INTTB16CAP0_Handler
                Set_Default_Handler  INTTB16CAP1_Handler
                Set_Default_Handler  INTTB17CAP0_Handler
                Set_Default_Handler  INTTB17CAP1_Handler
                Set_Default_Handler  INTTB18CAP0_Handler
                Set_Default_Handler  INTTB18CAP1_Handler
                Set_Default_Handler  INTTB19CAP0_Handler
                Set_Default_Handler  INTTB19CAP1_Handler
                Set_Default_Handler  INTADAM0_Handler
                Set_Default_Handler  INTADAM1_Handler
                Set_Default_Handler  INTADBM0_Handler
                Set_Default_Handler  INTADBM1_Handler
                Set_Default_Handler  INTADCM0_Handler
                Set_Default_Handler  INTADCM1_Handler
                Set_Default_Handler  INTDMACATC_Handler
                Set_Default_Handler  INTDMACAERR_Handler
                Set_Default_Handler  INTDMACBTC_Handler
                Set_Default_Handler  INTDMACBERR_Handler
                Set_Default_Handler  INTDMACCTC_Handler
                Set_Default_Handler  INTDMACCERR_Handler
                Set_Default_Handler  INTTCTBT_Handler


                .end
