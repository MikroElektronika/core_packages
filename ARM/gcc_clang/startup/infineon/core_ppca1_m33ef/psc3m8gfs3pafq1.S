/*
******************************************************************************
**
** @file        : psc3m8gfs3pafq1.S
** @author      : MikroElektronika
** @brief       : Startup file for PSC3M8GFS3PAFQ1 Device
**                Core: ARM Cortex-M33 (PPCA core 1, started by the main core)
**                Interrupt vector table generated from the PPCA device header IRQn_Type.
**
**  Target      : INFINEON PSC3M8GFS3PAFQ1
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
                .arch    armv8-m.main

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
                .long    MemManage_Handler                  /* -12 MemManage Handler */
                .long    BusFault_Handler                   /* -11 BusFault Handler */
                .long    UsageFault_Handler                 /* -10 UsageFault Handler */
                .long    SecureFault_Handler            /*  -9 SecureFault Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    SVC_Handler                        /* -5 SVC Handler */
                .long    DebugMon_Handler                   /* -4 DebugMon Handler */
                .long    0                                  /*     Reserved */
                .long    PendSV_Handler                     /* -2 PendSV Handler */
                .long    SysTick_Handler                    /* -1 SysTick Handler */

                /* Interrupts */
                .long    0                                  /*   0 Reserved */
                .long    0                                  /*   1 Reserved */
                .long    0                                  /*   2 Reserved */
                .long    0                                  /*   3 Reserved */
                .long    0                                  /*   4 Reserved */
                .long    ppca_epu_0_IRQHandler              /*   5 ppca_epu_0 */
                .long    ppca_epu_1_IRQHandler              /*   6 ppca_epu_1 */
                .long    ppca_epu_2_IRQHandler              /*   7 ppca_epu_2 */
                .long    ppca_epu_3_IRQHandler              /*   8 ppca_epu_3 */
                .long    ppca_epu_4_IRQHandler              /*   9 ppca_epu_4 */
                .long    ppca_epu_5_IRQHandler              /*  10 ppca_epu_5 */
                .long    ppca_epu_6_IRQHandler              /*  11 ppca_epu_6 */
                .long    ppca_epu_7_IRQHandler              /*  12 ppca_epu_7 */
                .long    ppca_pwm_0_grp_0_cnt_0_IRQHandler  /*  13 ppca_pwm_0_grp_0_cnt_0 */
                .long    ppca_pwm_0_grp_0_cnt_1_IRQHandler  /*  14 ppca_pwm_0_grp_0_cnt_1 */
                .long    ppca_pwm_0_grp_0_cnt_2_IRQHandler  /*  15 ppca_pwm_0_grp_0_cnt_2 */
                .long    ppca_pwm_0_grp_0_cnt_3_IRQHandler  /*  16 ppca_pwm_0_grp_0_cnt_3 */
                .long    ppca_pwm_0_grp_1_cnt_0_IRQHandler  /*  17 ppca_pwm_0_grp_1_cnt_0 */
                .long    ppca_pwm_0_grp_1_cnt_1_IRQHandler  /*  18 ppca_pwm_0_grp_1_cnt_1 */
                .long    ppca_pwm_0_grp_1_cnt_2_IRQHandler  /*  19 ppca_pwm_0_grp_1_cnt_2 */
                .long    ppca_pwm_0_grp_1_cnt_3_IRQHandler  /*  20 ppca_pwm_0_grp_1_cnt_3 */
                .long    ppca_pwm_0_grp_2_cnt_0_IRQHandler  /*  21 ppca_pwm_0_grp_2_cnt_0 */
                .long    ppca_pwm_0_grp_2_cnt_1_IRQHandler  /*  22 ppca_pwm_0_grp_2_cnt_1 */
                .long    ppca_pwm_0_grp_2_cnt_2_IRQHandler  /*  23 ppca_pwm_0_grp_2_cnt_2 */
                .long    ppca_pwm_0_grp_2_cnt_3_IRQHandler  /*  24 ppca_pwm_0_grp_2_cnt_3 */
                .long    ppca_pwm_1_grp_0_cnt_0_IRQHandler  /*  25 ppca_pwm_1_grp_0_cnt_0 */
                .long    ppca_pwm_1_grp_0_cnt_1_IRQHandler  /*  26 ppca_pwm_1_grp_0_cnt_1 */
                .long    ppca_pwm_1_grp_1_cnt_0_IRQHandler  /*  27 ppca_pwm_1_grp_1_cnt_0 */
                .long    ppca_pwm_1_grp_1_cnt_1_IRQHandler  /*  28 ppca_pwm_1_grp_1_cnt_1 */
                .long    ppca_pwm_1_grp_2_cnt_0_IRQHandler  /*  29 ppca_pwm_1_grp_2_cnt_0 */
                .long    ppca_pwm_1_grp_2_cnt_1_IRQHandler  /*  30 ppca_pwm_1_grp_2_cnt_1 */
                .long    ppca_pwm_1_grp_2_cnt_2_IRQHandler  /*  31 ppca_pwm_1_grp_2_cnt_2 */
                .long    ppca_pwm_1_grp_2_cnt_3_IRQHandler  /*  32 ppca_pwm_1_grp_2_cnt_3 */
                .long    ppca_pwm_2_grp_0_cnt_0_IRQHandler  /*  33 ppca_pwm_2_grp_0_cnt_0 */
                .long    ppca_pwm_2_grp_0_cnt_1_IRQHandler  /*  34 ppca_pwm_2_grp_0_cnt_1 */
                .long    ppca_pwm_2_grp_0_cnt_2_IRQHandler  /*  35 ppca_pwm_2_grp_0_cnt_2 */
                .long    ppca_pwm_2_grp_0_cnt_3_IRQHandler  /*  36 ppca_pwm_2_grp_0_cnt_3 */
                .long    ppca_pwm_3_grp_0_cnt_0_IRQHandler  /*  37 ppca_pwm_3_grp_0_cnt_0 */
                .long    ppca_pwm_3_grp_0_cnt_1_IRQHandler  /*  38 ppca_pwm_3_grp_0_cnt_1 */
                .long    ppca_clb_IRQHandler                /*  39 ppca_clb */
                .long    ppca_atop_0_IRQHandler             /*  40 ppca_atop_0 */
                .long    ppca_atop_1_IRQHandler             /*  41 ppca_atop_1 */
                .long    ppca_atop_2_IRQHandler             /*  42 ppca_atop_2 */
                .long    ppca_atop_3_IRQHandler             /*  43 ppca_atop_3 */
                .long    ppca_cordic_0_IRQHandler           /*  44 ppca_cordic_0 */
                .long    ppca_cordic_1_IRQHandler           /*  45 ppca_cordic_1 */
                .long    0                                  /*  46 Reserved */
                .long    ppca_ipc_0_IRQHandler              /*  47 ppca_ipc_0 */
                .long    ppca_ipc_1_IRQHandler              /*  48 ppca_ipc_1 */
                .long    ppca_ipc_2_IRQHandler              /*  49 ppca_ipc_2 */
                .long    ppca_ipc_3_IRQHandler              /*  50 ppca_ipc_3 */
                .long    ppca_pwm_0_motif_0_IRQHandler      /*  51 ppca_pwm_0_motif_0 */
                .long    ppca_pwm_0_motif_1_IRQHandler      /*  52 ppca_pwm_0_motif_1 */
                .long    ppca_pwm_1_motif_0_IRQHandler      /*  53 ppca_pwm_1_motif_0 */
                .long    ppca_pwm_1_motif_1_IRQHandler      /*  54 ppca_pwm_1_motif_1 */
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
                cpsid    i
                ldr      r0, =__StackTop
                mov      sp, r0
                ldr      r0, =__StackLimit
                msr      msplim, r0
                ldr      r0, =0xE000ED08         /* SCB->VTOR */
                ldr      r1, =__Vectors
                str      r1, [r0]

                /* FPU: CP10/CP11 full access (SCB->CPACR) */
                ldr      r0, =0xE000ED88
                ldr      r1, [r0]
                orr      r1, r1, #0x00F00000
                str      r1, [r0]
                dsb
                isb
                cpsie    i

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
                Set_Default_Handler  MemManage_Handler
                Set_Default_Handler  BusFault_Handler
                Set_Default_Handler  UsageFault_Handler
                Set_Default_Handler  SecureFault_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  DebugMon_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  SysTick_Handler
                Set_Default_Handler  ppca_epu_0_IRQHandler
                Set_Default_Handler  ppca_epu_1_IRQHandler
                Set_Default_Handler  ppca_epu_2_IRQHandler
                Set_Default_Handler  ppca_epu_3_IRQHandler
                Set_Default_Handler  ppca_epu_4_IRQHandler
                Set_Default_Handler  ppca_epu_5_IRQHandler
                Set_Default_Handler  ppca_epu_6_IRQHandler
                Set_Default_Handler  ppca_epu_7_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_0_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_0_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_0_cnt_2_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_0_cnt_3_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_1_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_1_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_1_cnt_2_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_1_cnt_3_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_2_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_2_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_2_cnt_2_IRQHandler
                Set_Default_Handler  ppca_pwm_0_grp_2_cnt_3_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_0_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_0_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_1_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_1_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_2_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_2_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_2_cnt_2_IRQHandler
                Set_Default_Handler  ppca_pwm_1_grp_2_cnt_3_IRQHandler
                Set_Default_Handler  ppca_pwm_2_grp_0_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_2_grp_0_cnt_1_IRQHandler
                Set_Default_Handler  ppca_pwm_2_grp_0_cnt_2_IRQHandler
                Set_Default_Handler  ppca_pwm_2_grp_0_cnt_3_IRQHandler
                Set_Default_Handler  ppca_pwm_3_grp_0_cnt_0_IRQHandler
                Set_Default_Handler  ppca_pwm_3_grp_0_cnt_1_IRQHandler
                Set_Default_Handler  ppca_clb_IRQHandler
                Set_Default_Handler  ppca_atop_0_IRQHandler
                Set_Default_Handler  ppca_atop_1_IRQHandler
                Set_Default_Handler  ppca_atop_2_IRQHandler
                Set_Default_Handler  ppca_atop_3_IRQHandler
                Set_Default_Handler  ppca_cordic_0_IRQHandler
                Set_Default_Handler  ppca_cordic_1_IRQHandler
                Set_Default_Handler  ppca_ipc_0_IRQHandler
                Set_Default_Handler  ppca_ipc_1_IRQHandler
                Set_Default_Handler  ppca_ipc_2_IRQHandler
                Set_Default_Handler  ppca_ipc_3_IRQHandler
                Set_Default_Handler  ppca_pwm_0_motif_0_IRQHandler
                Set_Default_Handler  ppca_pwm_0_motif_1_IRQHandler
                Set_Default_Handler  ppca_pwm_1_motif_0_IRQHandler
                Set_Default_Handler  ppca_pwm_1_motif_1_IRQHandler

                .end
