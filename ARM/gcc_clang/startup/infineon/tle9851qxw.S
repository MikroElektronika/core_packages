/*
******************************************************************************
**
** @file        : tle9851qxw.S
** @author      : MikroElektronika
** @brief       : Startup file for TLE9851QXW Device
**                Core: ARM Cortex-M0
**                CPU max 40 MHz.
**
**  Target      : INFINEON TLE9851QXW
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
                .long    GPT1_IRQHandler                    /*   0 GPT1 */
                .long    GPT2_IRQHandler                    /*   1 GPT2 */
                .long    ADC2_IRQHandler                    /*   2 ADC2 */
                .long    ADC1_IRQHandler                    /*   3 ADC1 */
                .long    CCU6SR0_IRQHandler                 /*   4 CCU6SR0 */
                .long    CCU6SR1_IRQHandler                 /*   5 CCU6SR1 */
                .long    CCU6SR2_IRQHandler                 /*   6 CCU6SR2 */
                .long    CCU6SR3_IRQHandler                 /*   7 CCU6SR3 */
                .long    SSC1_IRQHandler                    /*   8 SSC1 */
                .long    SSC2_IRQHandler                    /*   9 SSC2 */
                .long    UART1_IRQHandler                   /*  10 UART1 */
                .long    UART2_IRQHandler                   /*  11 UART2 */
                .long    EXINT0_IRQHandler                  /*  12 EXINT0 */
                .long    EXINT1_IRQHandler                  /*  13 EXINT1 */
                .long    WAKEUP_IRQHandler                  /*  14 WAKEUP */
                .long    DIV_IRQHandler                     /*  15 DIV */
                .long    0                                  /*  16 Reserved */
                .long    CP_IRQHandler                      /*  17 CP */
                .long    BDRV_IRQHandler                    /*  18 BDRV */
                .long    HS_IRQHandler                      /*  19 HS */
                .long    CSA_IRQHandler                     /*  20 CSA */
                .long    DU1_IRQHandler                     /*  21 DU1 */
                .long    MONx_IRQHandler                    /*  22 MONx */
                .long    PORT2_IRQHandler                   /*  23 PORT2 */
__Vectors_End:
                .equ     __Vectors_Size, __Vectors_End - __Vectors
                .size    __Vectors, . - __Vectors

/* NAC/NAD word evaluated by the BootROM: without a valid value the device stays in the
 * boot strap loader. Value of the vendor configuration. */
                .section .nac_nad, "a", %progbits
                .align   2
                .long    0x80080000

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
                .weak    SysTick_Handler      /* implemented in init_clock.c (WDT1 service) */
                Set_Default_Handler  NMI_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  GPT1_IRQHandler
                Set_Default_Handler  GPT2_IRQHandler
                Set_Default_Handler  ADC2_IRQHandler
                Set_Default_Handler  ADC1_IRQHandler
                Set_Default_Handler  CCU6SR0_IRQHandler
                Set_Default_Handler  CCU6SR1_IRQHandler
                Set_Default_Handler  CCU6SR2_IRQHandler
                Set_Default_Handler  CCU6SR3_IRQHandler
                Set_Default_Handler  SSC1_IRQHandler
                Set_Default_Handler  SSC2_IRQHandler
                Set_Default_Handler  UART1_IRQHandler
                Set_Default_Handler  UART2_IRQHandler
                Set_Default_Handler  EXINT0_IRQHandler
                Set_Default_Handler  EXINT1_IRQHandler
                Set_Default_Handler  WAKEUP_IRQHandler
                Set_Default_Handler  DIV_IRQHandler
                Set_Default_Handler  CP_IRQHandler
                Set_Default_Handler  BDRV_IRQHandler
                Set_Default_Handler  HS_IRQHandler
                Set_Default_Handler  CSA_IRQHandler
                Set_Default_Handler  DU1_IRQHandler
                Set_Default_Handler  MONx_IRQHandler
                Set_Default_Handler  PORT2_IRQHandler

                .end
