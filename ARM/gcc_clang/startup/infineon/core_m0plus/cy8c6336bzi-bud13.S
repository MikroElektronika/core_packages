/*
******************************************************************************
**
** @file        : cy8c6336bzi-bud13.S
** @author      : MikroElektronika
** @brief       : Startup file for CY8C6336BZI-BUD13 Device
**                Core: ARM Cortex-M0+ (started by the boot code of the Cortex-M4 image)
**                Interrupt vector table generated from the device header IRQn_Type.
**
**  Target      : INFINEON CY8C6336BZI-BUD13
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
                .long    __StackTop                 /*     Top of Stack */
                .long    Reset_Handler                      /*     Reset Handler */
                .long    0x0000000D                         /* -14 NMI: SROM system calls */
                .long    HardFault_Handler                  /* -13 HardFault Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    SVC_Handler                        /* -5 SVC Handler */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    PendSV_Handler                     /* -2 PendSV Handler */
                .long    SysTick_Handler                    /* -1 SysTick Handler */

                /* Interrupts */
                .long    NvicMux0_IRQHandler                /*   0 NvicMux0 */
                .long    NvicMux1_IRQHandler                /*   1 NvicMux1 */
                .long    NvicMux2_IRQHandler                /*   2 NvicMux2 */
                .long    NvicMux3_IRQHandler                /*   3 NvicMux3 */
                .long    NvicMux4_IRQHandler                /*   4 NvicMux4 */
                .long    NvicMux5_IRQHandler                /*   5 NvicMux5 */
                .long    NvicMux6_IRQHandler                /*   6 NvicMux6 */
                .long    NvicMux7_IRQHandler                /*   7 NvicMux7 */
                .long    NvicMux8_IRQHandler                /*   8 NvicMux8 */
                .long    NvicMux9_IRQHandler                /*   9 NvicMux9 */
                .long    NvicMux10_IRQHandler               /*  10 NvicMux10 */
                .long    NvicMux11_IRQHandler               /*  11 NvicMux11 */
                .long    NvicMux12_IRQHandler               /*  12 NvicMux12 */
                .long    NvicMux13_IRQHandler               /*  13 NvicMux13 */
                .long    NvicMux14_IRQHandler               /*  14 NvicMux14 */
                .long    NvicMux15_IRQHandler               /*  15 NvicMux15 */
                .long    NvicMux16_IRQHandler               /*  16 NvicMux16 */
                .long    NvicMux17_IRQHandler               /*  17 NvicMux17 */
                .long    NvicMux18_IRQHandler               /*  18 NvicMux18 */
                .long    NvicMux19_IRQHandler               /*  19 NvicMux19 */
                .long    NvicMux20_IRQHandler               /*  20 NvicMux20 */
                .long    NvicMux21_IRQHandler               /*  21 NvicMux21 */
                .long    NvicMux22_IRQHandler               /*  22 NvicMux22 */
                .long    NvicMux23_IRQHandler               /*  23 NvicMux23 */
                .long    NvicMux24_IRQHandler               /*  24 NvicMux24 */
                .long    NvicMux25_IRQHandler               /*  25 NvicMux25 */
                .long    NvicMux26_IRQHandler               /*  26 NvicMux26 */
                .long    NvicMux27_IRQHandler               /*  27 NvicMux27 */
                .long    NvicMux28_IRQHandler               /*  28 NvicMux28 */
                .long    NvicMux29_IRQHandler               /*  29 NvicMux29 */
                .long    NvicMux30_IRQHandler               /*  30 NvicMux30 */
                .long    NvicMux31_IRQHandler               /*  31 NvicMux31 */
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
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  SysTick_Handler
                Set_Default_Handler  NvicMux0_IRQHandler
                Set_Default_Handler  NvicMux1_IRQHandler
                Set_Default_Handler  NvicMux2_IRQHandler
                Set_Default_Handler  NvicMux3_IRQHandler
                Set_Default_Handler  NvicMux4_IRQHandler
                Set_Default_Handler  NvicMux5_IRQHandler
                Set_Default_Handler  NvicMux6_IRQHandler
                Set_Default_Handler  NvicMux7_IRQHandler
                Set_Default_Handler  NvicMux8_IRQHandler
                Set_Default_Handler  NvicMux9_IRQHandler
                Set_Default_Handler  NvicMux10_IRQHandler
                Set_Default_Handler  NvicMux11_IRQHandler
                Set_Default_Handler  NvicMux12_IRQHandler
                Set_Default_Handler  NvicMux13_IRQHandler
                Set_Default_Handler  NvicMux14_IRQHandler
                Set_Default_Handler  NvicMux15_IRQHandler
                Set_Default_Handler  NvicMux16_IRQHandler
                Set_Default_Handler  NvicMux17_IRQHandler
                Set_Default_Handler  NvicMux18_IRQHandler
                Set_Default_Handler  NvicMux19_IRQHandler
                Set_Default_Handler  NvicMux20_IRQHandler
                Set_Default_Handler  NvicMux21_IRQHandler
                Set_Default_Handler  NvicMux22_IRQHandler
                Set_Default_Handler  NvicMux23_IRQHandler
                Set_Default_Handler  NvicMux24_IRQHandler
                Set_Default_Handler  NvicMux25_IRQHandler
                Set_Default_Handler  NvicMux26_IRQHandler
                Set_Default_Handler  NvicMux27_IRQHandler
                Set_Default_Handler  NvicMux28_IRQHandler
                Set_Default_Handler  NvicMux29_IRQHandler
                Set_Default_Handler  NvicMux30_IRQHandler
                Set_Default_Handler  NvicMux31_IRQHandler

                .end
