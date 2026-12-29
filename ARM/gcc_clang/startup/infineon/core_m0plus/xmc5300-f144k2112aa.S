/*
******************************************************************************
**
** @file        : xmc5300-f144k2112aa.S
** @author      : MikroElektronika
** @brief       : Startup file for XMC5300-F144K2112AA Device
**                Core: ARM Cortex-M0+ (started by the boot code of the Cortex-M4 image)
**                Interrupt vector table generated from the device header IRQn_Type.
**
**  Target      : INFINEON XMC5300-F144K2112AA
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
                .long    NMI_Handler                        /* -14 NMI Handler */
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
                .long    Internal0_IRQHandler               /*   8 Internal0 */
                .long    Internal1_IRQHandler               /*   9 Internal1 */
                .long    Internal2_IRQHandler               /*  10 Internal2 */
                .long    Internal3_IRQHandler               /*  11 Internal3 */
                .long    Internal4_IRQHandler               /*  12 Internal4 */
                .long    Internal5_IRQHandler               /*  13 Internal5 */
                .long    Internal6_IRQHandler               /*  14 Internal6 */
                .long    Internal7_IRQHandler               /*  15 Internal7 */
__Vectors_End:
                .equ     __Vectors_Size, __Vectors_End - __Vectors
                .size    __Vectors, . - __Vectors


                /* SROM system calls: jump to the handlers of the SROM vector table */
                .thumb
                .section .text.srom_handlers, "ax", %progbits
                .align   2
                .thumb_func
                .type    NvicMux0_IRQHandler, %function
                .weak    NvicMux0_IRQHandler
NvicMux0_IRQHandler:
                movs     r0, #0x40
                ldr      r0, [r0]
                bx       r0

                .thumb_func
                .type    NvicMux1_IRQHandler, %function
                .weak    NvicMux1_IRQHandler
NvicMux1_IRQHandler:
                movs     r0, #0x44
                ldr      r0, [r0]
                bx       r0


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
                Set_Default_Handler  NMI_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  SysTick_Handler
                Set_Default_Handler  NvicMux2_IRQHandler
                Set_Default_Handler  NvicMux3_IRQHandler
                Set_Default_Handler  NvicMux4_IRQHandler
                Set_Default_Handler  NvicMux5_IRQHandler
                Set_Default_Handler  NvicMux6_IRQHandler
                Set_Default_Handler  NvicMux7_IRQHandler
                Set_Default_Handler  Internal0_IRQHandler
                Set_Default_Handler  Internal1_IRQHandler
                Set_Default_Handler  Internal2_IRQHandler
                Set_Default_Handler  Internal3_IRQHandler
                Set_Default_Handler  Internal4_IRQHandler
                Set_Default_Handler  Internal5_IRQHandler
                Set_Default_Handler  Internal6_IRQHandler
                Set_Default_Handler  Internal7_IRQHandler

                .end
