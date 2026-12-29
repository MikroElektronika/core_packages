/*
******************************************************************************
**
** @file        : xmc7200d-f176k8384.S
** @author      : MikroElektronika
** @brief       : Startup file for XMC7200D-F176K8384 Device
**                Core: ARM Cortex-M7F, with the boot code of the Cortex-M0+
**                Interrupt vector table generated from the device header IRQn_Type.
**
**  Target      : INFINEON XMC7200D-F176K8384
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


/*
 * Cortex-M0+ boot code (ARMv6-M instructions only). The boot ROM starts the CM0+
 * at the start of the flash. This code disables the watchdog, starts the Cortex-M7 (core 0)
 * and waits for the word at __cm0p_mailbox__, which the CM7 writes after the clock
 * initialization (init_clock.c):
 *   vector table address: start the CM0+ application there (CM0+ project of the user)
 *   1:                    no CM0+ application, the CM0+ sleeps and serves SROM calls
 */
                .section .cm0p_boot, "ax", %progbits
                .align   2
__cm0p_vectors:
                .long    __cm0p_ram_end__                  /* CM0+ stack */
                .long    __cm0p_reset                      /* CM0+ reset handler */
                .long    __cm0p_hang                       /* NMI */
                .long    __cm0p_hang                       /* HardFault */
                .long    0                                 
                .long    0                                 
                .long    0                                 
                .long    0                                 
                .long    0                                 
                .long    0                                 
                .long    0                                 
                .long    __cm0p_hang                       /* SVCall */
                .long    0                                 
                .long    0                                 
                .long    __cm0p_hang                       /* PendSV */
                .long    __cm0p_hang                       /* SysTick */
                .long    __cm0p_srom_irq0                  
                .long    __cm0p_srom_irq1                  
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       

                .thumb
                .thumb_func
                .type    __cm0p_reset, %function
__cm0p_reset:
                cpsid    i
                /* SRAM has ECC: checking is switched off until every word was written.
                   The CM7 startup clears its own SRAM and switches checking on again. */
                movs     r1, #1
                lsls     r1, r1, #19             /* RAMx_CTL0.ECC_CHECK_DIS */
                ldr      r0, =0x40201300         /* CPUSS RAM0_CTL0 */
                ldr      r2, [r0]
                orrs     r2, r1
                str      r2, [r0]
                ldr      r0, =0x40201380         /* CPUSS RAM1_CTL0 */
                ldr      r2, [r0]
                orrs     r2, r1
                str      r2, [r0]
                ldr      r0, =0x402013A0         /* CPUSS RAM2_CTL0 */
                ldr      r2, [r0]
                orrs     r2, r1
                str      r2, [r0]
                ldr      r0, =__cm0p_ram_start__
                ldr      r1, =__cm0p_ram_end__
                movs     r2, #0
                movs     r3, #0
1:              stmia    r0!, {r2, r3}
                cmp      r0, r1
                blo      1b
                dsb

                /* Watchdog: unlock with two writes to WDT LOCK, then disable */
                ldr      r0, =0x4026C040         /* SRSS WDT LOCK */
                ldr      r1, [r0]
                movs     r2, #3
                bics     r1, r2
                movs     r2, #1
                orrs     r1, r2
                str      r1, [r0]
                ldr      r1, [r0]
                movs     r2, #2
                orrs     r1, r2
                str      r1, [r0]
                ldr      r0, =0x4026C000         /* SRSS WDT CTL */
                ldr      r1, [r0]
                lsls     r1, r1, #1
                lsrs     r1, r1, #1              /* ENABLE = 0 */
                str      r1, [r0]

                ldr      r7, =__cm0p_mailbox__
                movs     r0, #0
                str      r0, [r7]
                dsb

                /* System calls (e.g. flash programming) are served by the SROM through
                   the CM0+ interrupts 0 (priority 1) and 1 (priority 0). */
                ldr      r0, =0xE000E400         /* NVIC IPR0 */
                movs     r1, #0x40
                str      r1, [r0]
                ldr      r0, =0xE000E100         /* NVIC ISER */
                movs     r1, #3
                str      r1, [r0]
                cpsie    i

                /* CLK_HF1 (Cortex-M7 clock) is off after reset */
                ldr      r0, =0x40261244         /* SRSS CLK_ROOT_SELECT[1] */
                ldr      r1, [r0]
                movs     r2, #1
                lsls     r2, r2, #31
                orrs     r1, r2
                str      r1, [r0]

                /* Cortex-M7 (core 0): hold in reset if it already runs (debugger) */
                ldr      r4, =0x40201200         /* CPUSS CM7_0_PWR_CTL */
                ldr      r5, =0x40200004         /* CPUSS CM7_0_STATUS */
                ldr      r6, =0x05FA0000         /* write key */
                ldr      r0, [r4]
                uxth     r0, r0
                movs     r1, #3
                mov      r2, r0
                ands     r2, r1
                bics     r0, r1                  /* PWR_MODE = 0 */
                orrs     r0, r6
                cmp      r2, #3
                bne      2f
                movs     r2, #1                  /* PWR_MODE = RESET */
                orrs     r2, r0
                str      r2, [r4]
                bl       __cm0p_wait_power
2:              ldr      r2, =0x40200200         /* CPUSS CM7_0_VECTOR_TABLE_BASE */
                ldr      r3, =__Vectors
                str      r3, [r2]
                orrs     r0, r1                  /* PWR_MODE = ENABLED */
                str      r0, [r4]
                bl       __cm0p_wait_power
                ldr      r2, =0x4020000C         /* CPUSS CM7_0_CTL.CPU_WAIT = 0 */
                ldr      r3, [r2]
                movs     r1, #0x10
                bics     r3, r1
                str      r3, [r2]

3:              ldr      r0, [r7]
                cmp      r0, #0
                beq      3b
                cmp      r0, #1
                beq      4f

                /* CM0+ application: VTOR, stack pointer, reset handler */
                cpsid    i
                ldr      r1, =0xE000ED08
                str      r0, [r1]
                dsb
                ldr      r1, [r0]
                msr      msp, r1
                isb
                ldr      r1, [r0, #4]
                cpsie    i
                bx       r1

4:              ldr      r1, =0xE000ED10         /* SCR.SLEEPDEEP */
                ldr      r2, [r1]
                movs     r3, #4
                orrs     r2, r3
                str      r2, [r1]
5:              dsb
                wfi
                b        5b

                .thumb_func
                .type    __cm0p_wait_power, %function
__cm0p_wait_power:
                ldr      r2, [r5]
                lsls     r2, r2, #27             /* CM7_0_STATUS.PWR_DONE */
                bpl      __cm0p_wait_power
                bx       lr

                .thumb_func
                .type    __cm0p_hang, %function
__cm0p_hang:
                b        __cm0p_hang

                .thumb_func
                .type    __cm0p_srom_irq0, %function
__cm0p_srom_irq0:
                movs     r0, #0x40               /* SROM vector table, IRQ0 */
                ldr      r0, [r0]
                bx       r0

                .thumb_func
                .type    __cm0p_srom_irq1, %function
__cm0p_srom_irq1:
                movs     r0, #0x44               /* SROM vector table, IRQ1 */
                ldr      r0, [r0]
                bx       r0

                .align   2
                .ltorg

                .text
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

                /* Tightly coupled memories: access without wait states, read-modify-write (ECC) on.
                   Every TCM word must be written before it is read (ECC). */
                ldr      r0, =0x4020000C         /* CPUSS CM7_0_CTL */
                ldr      r1, [r0]
                bic      r1, r1, #0xB
                str      r1, [r0]
                dsb
                isb
                ldr      r2, =0xE000EF90         /* SCB ITCMCR, DTCMCR: EN, RMW, RETEN */
                ldr      r1, [r2]
                orr      r1, r1, #7
                str      r1, [r2]
                ldr      r1, [r2, #4]
                orr      r1, r1, #7
                str      r1, [r2, #4]
                ldr      r1, [r0]
                orr      r1, r1, #0xB00          /* INIT_TCM_EN, INIT_RMW_EN */
                str      r1, [r0]
                dsb
                isb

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

                /* SRAM has ECC: write the SRAM of all Cortex-M7 cores, then switch checking on
                   (RAMx_CTL0.ECC_CHECK_DIS = 0, set by the CM0+ boot code) */
                ldr      r0, =0x28004000
                ldr      r1, =0x28100000
                movs     r2, #0
                movs     r3, #0
.L_sram_init:
                strd     r2, r3, [r0], #8
                cmp      r0, r1
                blo      .L_sram_init
                dsb
                ldr      r0, =0x40201300         /* CPUSS RAM0_CTL0 */
                ldr      r1, [r0]
                bic      r1, r1, #0x00080000
                str      r1, [r0]
                ldr      r0, =0x40201380         /* CPUSS RAM1_CTL0 */
                ldr      r1, [r0]
                bic      r1, r1, #0x00080000
                str      r1, [r0]
                ldr      r0, =0x402013A0         /* CPUSS RAM2_CTL0 */
                ldr      r1, [r0]
                bic      r1, r1, #0x00080000
                str      r1, [r0]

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
                Set_Default_Handler  SVC_Handler
                Set_Default_Handler  DebugMon_Handler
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
                Set_Default_Handler  Internal0_IRQHandler
                Set_Default_Handler  Internal1_IRQHandler
                Set_Default_Handler  Internal2_IRQHandler
                Set_Default_Handler  Internal3_IRQHandler
                Set_Default_Handler  Internal4_IRQHandler
                Set_Default_Handler  Internal5_IRQHandler
                Set_Default_Handler  Internal6_IRQHandler
                Set_Default_Handler  Internal7_IRQHandler

                .end
