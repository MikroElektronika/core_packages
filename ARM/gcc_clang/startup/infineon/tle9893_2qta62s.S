/*
******************************************************************************
**
** @file        : tle9893_2qta62s.S
** @author      : MikroElektronika
** @brief       : Startup file for TLE9893_2QTA62S Device
**                Core: ARM Cortex-M3
**                CPU max 60 MHz.
**
**  Target      : INFINEON TLE9893_2QTA62S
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
                .arch    armv7-m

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
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    0                                  /*     Reserved */
                .long    SVC_Handler                        /* -5 SVC Handler */
                .long    DebugMon_Handler                   /* -4 DebugMon Handler */
                .long    0                                  /*     Reserved */
                .long    PendSV_Handler                     /* -2 PendSV Handler */
                .long    SysTick_Handler                    /* -1 SysTick Handler */

                /* Interrupts */
                .long    WARN_INP0_NVIC_IRQHandler          /*   0 WARN_INP0_NVIC */
                .long    WARN_INP1_NVIC_IRQHandler          /*   1 WARN_INP1_NVIC */
                .long    CCU7_INP0_NVIC_IRQHandler          /*   2 CCU7_INP0_NVIC */
                .long    CCU7_INP1_NVIC_IRQHandler          /*   3 CCU7_INP1_NVIC */
                .long    CCU7_INP2_NVIC_IRQHandler          /*   4 CCU7_INP2_NVIC */
                .long    CCU7_INP3_NVIC_IRQHandler          /*   5 CCU7_INP3_NVIC */
                .long    0x000000C1                         /*   6 NVM: handler of the BootROM */
                .long    GPT_INP0_NVIC_IRQHandler           /*   7 GPT_INP0_NVIC */
                .long    GPT_INP1_NVIC_IRQHandler           /*   8 GPT_INP1_NVIC */
                .long    T20_INP0_NVIC_IRQHandler           /*   9 T20_INP0_NVIC */
                .long    ADC2_INP0_NVIC_IRQHandler          /*  10 ADC2_INP0_NVIC */
                .long    ADC2_INP1_NVIC_IRQHandler          /*  11 ADC2_INP1_NVIC */
                .long    MON_INP0_NVIC_IRQHandler           /*  12 MON_INP0_NVIC */
                .long    MON_INP1_NVIC_IRQHandler           /*  13 MON_INP1_NVIC */
                .long    ADC1_INP0_NVIC_IRQHandler          /*  14 ADC1_INP0_NVIC */
                .long    ADC1_INP1_NVIC_IRQHandler          /*  15 ADC1_INP1_NVIC */
                .long    ADC1_INP2_NVIC_IRQHandler          /*  16 ADC1_INP2_NVIC */
                .long    ADC1_INP3_NVIC_IRQHandler          /*  17 ADC1_INP3_NVIC */
                .long    BEMF_SDADC_INP0_NVIC_IRQHandler    /*  18 BEMF_SDADC_INP0_NVIC */
                .long    BEMF_SDADC_INP1_NVIC_IRQHandler    /*  19 BEMF_SDADC_INP1_NVIC */
                .long    EXT_INP0_NVIC_IRQHandler           /*  20 EXT_INP0_NVIC */
                .long    EXT_INP1_NVIC_IRQHandler           /*  21 EXT_INP1_NVIC */
                .long    UART_INP0_NVIC_IRQHandler          /*  22 UART_INP0_NVIC */
                .long    UART_INP1_NVIC_IRQHandler          /*  23 UART_INP1_NVIC */
                .long    SSC_INP0_NVIC_IRQHandler           /*  24 SSC_INP0_NVIC */
                .long    SSC_INP1_NVIC_IRQHandler           /*  25 SSC_INP1_NVIC */
                .long    MCAN_INP0_NVIC_IRQHandler          /*  26 MCAN_INP0_NVIC */
                .long    MCAN_INP1_NVIC_IRQHandler          /*  27 MCAN_INP1_NVIC */
                .long    MCAN_INP2_NVIC_IRQHandler          /*  28 MCAN_INP2_NVIC */
                .long    DMA_INP0_NVIC_IRQHandler           /*  29 DMA_INP0_NVIC */
                .long    DMA_INP1_NVIC_IRQHandler           /*  30 DMA_INP1_NVIC */
                .long    T21_INP0_NVIC_IRQHandler           /*  31 T21_INP0_NVIC */
__Vectors_End:
                .equ     __Vectors_Size, __Vectors_End - __Vectors
                .size    __Vectors, . - __Vectors

/* Startup page evaluated by the BootROM: NAC 0x04 and NAD 0x01 with their complements,
 * secure boot not used (all other fields erased). */
                .section .bootcfg, "a", %progbits
                .align   2
                .long    0xFE01FB04
                .fill    10, 4, 0xFFFFFFFF

/* Entry of the previous BootROM layout (kept by the vendor start-up code) */
                .section .bootentry, "a", %progbits
                .align   2
                .long    __StackTop
                .long    Reset_Handler

                .thumb
                .section .text.Reset_Handler, "ax", %progbits
                .align   2

                .thumb_func
                .type    Reset_Handler, %function
                .globl   Reset_Handler
                .fnstart
Reset_Handler:
                /* Device started in debug mode (TMS and P0.0 high at reset, SCU boot latch):
                 * wait until the debugger is connected, as the vendor debug handler does */
                ldr      r0, =0x480040BC
                ldr      r1, [r0]
                and      r1, r1, #3
                cmp      r1, #3
                bne      .L_user_mode
                ldr      r0, =0xE000EDF0
.L_wait_debugger:
                ldr      r1, [r0]
                lsls     r1, r1, #31
                beq      .L_wait_debugger
.L_user_mode:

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
                ldr      r0, =SystemInit
                blx      r0

                /* Static constructors */
                ldr      r0, =__libc_init_array
                blx      r0

                ldr      r0, =main
                blx      r0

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
                Set_Default_Handler  MemManage_Handler
                Set_Default_Handler  BusFault_Handler
                Set_Default_Handler  UsageFault_Handler
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  DebugMon_Handler
                Set_Default_Handler  PendSV_Handler
                Set_Default_Handler  WARN_INP0_NVIC_IRQHandler
                Set_Default_Handler  WARN_INP1_NVIC_IRQHandler
                Set_Default_Handler  CCU7_INP0_NVIC_IRQHandler
                Set_Default_Handler  CCU7_INP1_NVIC_IRQHandler
                Set_Default_Handler  CCU7_INP2_NVIC_IRQHandler
                Set_Default_Handler  CCU7_INP3_NVIC_IRQHandler
                Set_Default_Handler  GPT_INP0_NVIC_IRQHandler
                Set_Default_Handler  GPT_INP1_NVIC_IRQHandler
                Set_Default_Handler  T20_INP0_NVIC_IRQHandler
                Set_Default_Handler  ADC2_INP0_NVIC_IRQHandler
                Set_Default_Handler  ADC2_INP1_NVIC_IRQHandler
                Set_Default_Handler  MON_INP0_NVIC_IRQHandler
                Set_Default_Handler  MON_INP1_NVIC_IRQHandler
                Set_Default_Handler  ADC1_INP0_NVIC_IRQHandler
                Set_Default_Handler  ADC1_INP1_NVIC_IRQHandler
                Set_Default_Handler  ADC1_INP2_NVIC_IRQHandler
                Set_Default_Handler  ADC1_INP3_NVIC_IRQHandler
                Set_Default_Handler  BEMF_SDADC_INP0_NVIC_IRQHandler
                Set_Default_Handler  BEMF_SDADC_INP1_NVIC_IRQHandler
                Set_Default_Handler  EXT_INP0_NVIC_IRQHandler
                Set_Default_Handler  EXT_INP1_NVIC_IRQHandler
                Set_Default_Handler  UART_INP0_NVIC_IRQHandler
                Set_Default_Handler  UART_INP1_NVIC_IRQHandler
                Set_Default_Handler  SSC_INP0_NVIC_IRQHandler
                Set_Default_Handler  SSC_INP1_NVIC_IRQHandler
                Set_Default_Handler  MCAN_INP0_NVIC_IRQHandler
                Set_Default_Handler  MCAN_INP1_NVIC_IRQHandler
                Set_Default_Handler  MCAN_INP2_NVIC_IRQHandler
                Set_Default_Handler  DMA_INP0_NVIC_IRQHandler
                Set_Default_Handler  DMA_INP1_NVIC_IRQHandler
                Set_Default_Handler  T21_INP0_NVIC_IRQHandler

                .end
