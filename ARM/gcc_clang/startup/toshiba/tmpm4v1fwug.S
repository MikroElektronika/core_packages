/*
******************************************************************************
**
** @file        : tmpm4v1fwug.S
** @author      : Ivan Ruzavin (MikroE)
** @brief       : Startup file for TMPM4V1FWUG Device
**                Core: ARM Cortex-M4
**
**  Target      : TOSHIBA TMPM4V1FWUG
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
                .long    INT07_Handler                        /*   7 INT07 */
                .long    INT08_Handler                        /*   8 INT08 */
                .long    Interrupt9_Handler                   /*   9 Reserved */
                .long    Interrupt10_Handler                  /*  10 Reserved */
                .long    Interrupt11_Handler                  /*  11 Reserved */
                .long    Interrupt12_Handler                  /*  12 Reserved */
                .long    Interrupt13_Handler                  /*  13 Reserved */
                .long    Interrupt14_Handler                  /*  14 Reserved */
                .long    Interrupt15_Handler                  /*  15 Reserved */
                .long    Interrupt16_Handler                  /*  16 Reserved */
                .long    Interrupt17_Handler                  /*  17 Reserved */
                .long    Interrupt18_Handler                  /*  18 Reserved */
                .long    Interrupt19_Handler                  /*  19 Reserved */
                .long    Interrupt20_Handler                  /*  20 Reserved */
                .long    INTT32A00ACCAP_Handler               /*  21 INTT32A00ACCAP */
                .long    INTT32A00BCAP_Handler                /*  22 INTT32A00BCAP */
                .long    INTT32A01ACCAP_Handler               /*  23 INTT32A01ACCAP */
                .long    INTT32A01BCAP_Handler                /*  24 INTT32A01BCAP */
                .long    INTT32A02ACCAP_Handler               /*  25 INTT32A02ACCAP */
                .long    INTT32A02BCAP_Handler                /*  26 INTT32A02BCAP */
                .long    INTT32A03ACCAP_Handler               /*  27 INTT32A03ACCAP */
                .long    INTT32A03BCAP_Handler                /*  28 INTT32A03BCAP */
                .long    INTT32A04ACCAP_Handler               /*  29 INTT32A04ACCAP */
                .long    INTT32A04BCAP_Handler                /*  30 INTT32A04BCAP */
                .long    INTDMAATC_Handler                    /*  31 INTDMAATC */
                .long    Interrupt32_Handler                  /*  32 Reserved */
                .long    Interrupt33_Handler                  /*  33 Reserved */
                .long    INTEMG0_Handler                      /*  34 INTEMG0 */
                .long    INTOVV0_Handler                      /*  35 INTOVV0 */
                .long    INTPWM0_Handler                      /*  36 INTPWM0 */
                .long    Interrupt37_Handler                  /*  37 Reserved */
                .long    Interrupt38_Handler                  /*  38 Reserved */
                .long    Interrupt39_Handler                  /*  39 Reserved */
                .long    Interrupt40_Handler                  /*  40 Reserved */
                .long    Interrupt41_Handler                  /*  41 Reserved */
                .long    Interrupt42_Handler                  /*  42 Reserved */
                .long    Interrupt43_Handler                  /*  43 Reserved */
                .long    Interrupt44_Handler                  /*  44 Reserved */
                .long    INTADAPDA_Handler                    /*  45 INTADAPDA */
                .long    INTADAPDB_Handler                    /*  46 INTADAPDB */
                .long    INTADACP0_Handler                    /*  47 INTADACP0 */
                .long    INTADACP1_Handler                    /*  48 INTADACP1 */
                .long    INTADATRG_Handler                    /*  49 INTADATRG */
                .long    INTADASGL_Handler                    /*  50 INTADASGL */
                .long    INTADACNT_Handler                    /*  51 INTADACNT */
                .long    Interrupt52_Handler                  /*  52 Reserved */
                .long    Interrupt53_Handler                  /*  53 Reserved */
                .long    Interrupt54_Handler                  /*  54 Reserved */
                .long    Interrupt55_Handler                  /*  55 Reserved */
                .long    Interrupt56_Handler                  /*  56 Reserved */
                .long    Interrupt57_Handler                  /*  57 Reserved */
                .long    Interrupt58_Handler                  /*  58 Reserved */
                .long    Interrupt59_Handler                  /*  59 Reserved */
                .long    Interrupt60_Handler                  /*  60 Reserved */
                .long    Interrupt61_Handler                  /*  61 Reserved */
                .long    INTT1RX_Handler                      /*  62 INTT1RX */
                .long    INTT1TX_Handler                      /*  63 INTT1TX */
                .long    INTT1ERR_Handler                     /*  64 INTT1ERR */
                .long    INTT2RX_Handler                      /*  65 INTT2RX */
                .long    INTT2TX_Handler                      /*  66 INTT2TX */
                .long    INTT2ERR_Handler                     /*  67 INTT2ERR */
                .long    INTUART0RX_Handler                   /*  68 INTUART0RX */
                .long    INTUART0TX_Handler                   /*  69 INTUART0TX */
                .long    INTUART0ERR_Handler                  /*  70 INTUART0ERR */
                .long    INTUART1RX_Handler                   /*  71 INTUART1RX */
                .long    INTUART1TX_Handler                   /*  72 INTUART1TX */
                .long    INTUART1ERR_Handler                  /*  73 INTUART1ERR */
                .long    INTUART2RX_Handler                   /*  74 INTUART2RX */
                .long    INTUART2TX_Handler                   /*  75 INTUART2TX */
                .long    INTUART2ERR_Handler                  /*  76 INTUART2ERR */
                .long    INTUART3RX_Handler                   /*  77 INTUART3RX */
                .long    INTUART3TX_Handler                   /*  78 INTUART3TX */
                .long    INTUART3ERR_Handler                  /*  79 INTUART3ERR */
                .long    Interrupt80_Handler                  /*  80 Reserved */
                .long    Interrupt81_Handler                  /*  81 Reserved */
                .long    Interrupt82_Handler                  /*  82 Reserved */
                .long    Interrupt83_Handler                  /*  83 Reserved */
                .long    Interrupt84_Handler                  /*  84 Reserved */
                .long    Interrupt85_Handler                  /*  85 Reserved */
                .long    INTSMI0_Handler                      /*  86 INTSMI0 */
                .long    INTI2C0BF_Handler                    /*  87 INTI2C0BF */
                .long    INTI2C0AL_Handler                    /*  88 INTI2C0AL */
                .long    INTI2C0_Handler                      /*  89 INTI2C0 */
                .long    Interrupt90_Handler                  /*  90 Reserved */
                .long    Interrupt91_Handler                  /*  91 Reserved */
                .long    Interrupt92_Handler                  /*  92 Reserved */
                .long    INTT32A00AC_Handler                  /*  93 INTT32A00AC */
                .long    INTT32A00B_Handler                   /*  94 INTT32A00B */
                .long    INTT32A01AC_Handler                  /*  95 INTT32A01AC */
                .long    INTT32A01B_Handler                   /*  96 INTT32A01B */
                .long    INTT32A02AC_Handler                  /*  97 INTT32A02AC */
                .long    INTT32A02B_Handler                   /*  98 INTT32A02B */
                .long    INTT32A03AC_Handler                  /*  99 INTT32A03AC */
                .long    INTT32A03B_Handler                   /* 100 INTT32A03B */
                .long    INTT32A04AC_Handler                  /* 101 INTT32A04AC */
                .long    INTT32A04B_Handler                   /* 102 INTT32A04B */
                .long    INTPARI_Handler                      /* 103 INTPARI */
                .long    INTDMAAERR_Handler                   /* 104 INTDMAAERR */
                .long    INTFLCRDY_Handler                    /* 105 INTFLCRDY */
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
                Set_Default_Handler  INT07_Handler
                Set_Default_Handler  INT08_Handler
                Set_Default_Handler  Interrupt9_Handler
                Set_Default_Handler  Interrupt10_Handler
                Set_Default_Handler  Interrupt11_Handler
                Set_Default_Handler  Interrupt12_Handler
                Set_Default_Handler  Interrupt13_Handler
                Set_Default_Handler  Interrupt14_Handler
                Set_Default_Handler  Interrupt15_Handler
                Set_Default_Handler  Interrupt16_Handler
                Set_Default_Handler  Interrupt17_Handler
                Set_Default_Handler  Interrupt18_Handler
                Set_Default_Handler  Interrupt19_Handler
                Set_Default_Handler  Interrupt20_Handler
                Set_Default_Handler  INTT32A00ACCAP_Handler
                Set_Default_Handler  INTT32A00BCAP_Handler
                Set_Default_Handler  INTT32A01ACCAP_Handler
                Set_Default_Handler  INTT32A01BCAP_Handler
                Set_Default_Handler  INTT32A02ACCAP_Handler
                Set_Default_Handler  INTT32A02BCAP_Handler
                Set_Default_Handler  INTT32A03ACCAP_Handler
                Set_Default_Handler  INTT32A03BCAP_Handler
                Set_Default_Handler  INTT32A04ACCAP_Handler
                Set_Default_Handler  INTT32A04BCAP_Handler
                Set_Default_Handler  INTDMAATC_Handler
                Set_Default_Handler  Interrupt32_Handler
                Set_Default_Handler  Interrupt33_Handler
                Set_Default_Handler  INTEMG0_Handler
                Set_Default_Handler  INTOVV0_Handler
                Set_Default_Handler  INTPWM0_Handler
                Set_Default_Handler  Interrupt37_Handler
                Set_Default_Handler  Interrupt38_Handler
                Set_Default_Handler  Interrupt39_Handler
                Set_Default_Handler  Interrupt40_Handler
                Set_Default_Handler  Interrupt41_Handler
                Set_Default_Handler  Interrupt42_Handler
                Set_Default_Handler  Interrupt43_Handler
                Set_Default_Handler  Interrupt44_Handler
                Set_Default_Handler  INTADAPDA_Handler
                Set_Default_Handler  INTADAPDB_Handler
                Set_Default_Handler  INTADACP0_Handler
                Set_Default_Handler  INTADACP1_Handler
                Set_Default_Handler  INTADATRG_Handler
                Set_Default_Handler  INTADASGL_Handler
                Set_Default_Handler  INTADACNT_Handler
                Set_Default_Handler  Interrupt52_Handler
                Set_Default_Handler  Interrupt53_Handler
                Set_Default_Handler  Interrupt54_Handler
                Set_Default_Handler  Interrupt55_Handler
                Set_Default_Handler  Interrupt56_Handler
                Set_Default_Handler  Interrupt57_Handler
                Set_Default_Handler  Interrupt58_Handler
                Set_Default_Handler  Interrupt59_Handler
                Set_Default_Handler  Interrupt60_Handler
                Set_Default_Handler  Interrupt61_Handler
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
                Set_Default_Handler  INTUART3RX_Handler
                Set_Default_Handler  INTUART3TX_Handler
                Set_Default_Handler  INTUART3ERR_Handler
                Set_Default_Handler  Interrupt80_Handler
                Set_Default_Handler  Interrupt81_Handler
                Set_Default_Handler  Interrupt82_Handler
                Set_Default_Handler  Interrupt83_Handler
                Set_Default_Handler  Interrupt84_Handler
                Set_Default_Handler  Interrupt85_Handler
                Set_Default_Handler  INTSMI0_Handler
                Set_Default_Handler  INTI2C0BF_Handler
                Set_Default_Handler  INTI2C0AL_Handler
                Set_Default_Handler  INTI2C0_Handler
                Set_Default_Handler  Interrupt90_Handler
                Set_Default_Handler  Interrupt91_Handler
                Set_Default_Handler  Interrupt92_Handler
                Set_Default_Handler  INTT32A00AC_Handler
                Set_Default_Handler  INTT32A00B_Handler
                Set_Default_Handler  INTT32A01AC_Handler
                Set_Default_Handler  INTT32A01B_Handler
                Set_Default_Handler  INTT32A02AC_Handler
                Set_Default_Handler  INTT32A02B_Handler
                Set_Default_Handler  INTT32A03AC_Handler
                Set_Default_Handler  INTT32A03B_Handler
                Set_Default_Handler  INTT32A04AC_Handler
                Set_Default_Handler  INTT32A04B_Handler
                Set_Default_Handler  INTPARI_Handler
                Set_Default_Handler  INTDMAAERR_Handler
                Set_Default_Handler  INTFLCRDY_Handler


                .end
