/*
******************************************************************************
**
** @file        : cyw20829b0lkml.S
** @author      : MikroElektronika
** @brief       : Startup file for CYW20829B0LKML.
**                The boot ROM loads the application from external QSPI flash to SRAM.
**
**  Target      : INFINEON CYW20829B0LKML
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
                .long    ioss_interrupts_gpio_0_IRQHandler  /*   0 ioss_interrupts_gpio_0 */
                .long    ioss_interrupts_gpio_1_IRQHandler  /*   1 ioss_interrupts_gpio_1 */
                .long    ioss_interrupts_gpio_2_IRQHandler  /*   2 ioss_interrupts_gpio_2 */
                .long    ioss_interrupts_gpio_3_IRQHandler  /*   3 ioss_interrupts_gpio_3 */
                .long    ioss_interrupts_gpio_4_IRQHandler  /*   4 ioss_interrupts_gpio_4 */
                .long    ioss_interrupts_gpio_5_IRQHandler  /*   5 ioss_interrupts_gpio_5 */
                .long    ioss_interrupt_vdd_IRQHandler      /*   6 ioss_interrupt_vdd */
                .long    ioss_interrupt_gpio_IRQHandler     /*   7 ioss_interrupt_gpio */
                .long    scb_0_interrupt_IRQHandler         /*   8 scb_0_interrupt */
                .long    srss_interrupt_mcwdt_0_IRQHandler  /*   9 srss_interrupt_mcwdt_0 */
                .long    srss_interrupt_backup_IRQHandler   /*  10 srss_interrupt_backup */
                .long    srss_interrupt_IRQHandler          /*  11 srss_interrupt */
                .long    cpuss_interrupts_ipc_dpslp_0_IRQHandler/*  12 cpuss_interrupts_ipc_dpslp_0 */
                .long    cpuss_interrupts_ipc_dpslp_1_IRQHandler/*  13 cpuss_interrupts_ipc_dpslp_1 */
                .long    keyscan_interrupt_IRQHandler       /*  14 keyscan_interrupt */
                .long    srss_interrupt_wdt_IRQHandler      /*  15 srss_interrupt_wdt */
                .long    btss_interrupt_btss_ipc_IRQHandler /*  16 btss_interrupt_btss_ipc */
                .long    scb_1_interrupt_IRQHandler         /*  17 scb_1_interrupt */
                .long    scb_2_interrupt_IRQHandler         /*  18 scb_2_interrupt */
                .long    cpuss_interrupts_dw0_0_IRQHandler  /*  19 cpuss_interrupts_dw0_0 */
                .long    cpuss_interrupts_dw0_1_IRQHandler  /*  20 cpuss_interrupts_dw0_1 */
                .long    cpuss_interrupts_dw0_2_IRQHandler  /*  21 cpuss_interrupts_dw0_2 */
                .long    cpuss_interrupts_dw0_3_IRQHandler  /*  22 cpuss_interrupts_dw0_3 */
                .long    cpuss_interrupts_dw0_4_IRQHandler  /*  23 cpuss_interrupts_dw0_4 */
                .long    cpuss_interrupts_dw0_5_IRQHandler  /*  24 cpuss_interrupts_dw0_5 */
                .long    cpuss_interrupts_dw0_6_IRQHandler  /*  25 cpuss_interrupts_dw0_6 */
                .long    cpuss_interrupts_dw0_7_IRQHandler  /*  26 cpuss_interrupts_dw0_7 */
                .long    cpuss_interrupts_dw0_8_IRQHandler  /*  27 cpuss_interrupts_dw0_8 */
                .long    cpuss_interrupts_dw0_9_IRQHandler  /*  28 cpuss_interrupts_dw0_9 */
                .long    cpuss_interrupts_dw0_10_IRQHandler /*  29 cpuss_interrupts_dw0_10 */
                .long    cpuss_interrupts_dw0_11_IRQHandler /*  30 cpuss_interrupts_dw0_11 */
                .long    cpuss_interrupts_dw0_12_IRQHandler /*  31 cpuss_interrupts_dw0_12 */
                .long    cpuss_interrupts_dw0_13_IRQHandler /*  32 cpuss_interrupts_dw0_13 */
                .long    cpuss_interrupts_dw0_14_IRQHandler /*  33 cpuss_interrupts_dw0_14 */
                .long    cpuss_interrupts_dw0_15_IRQHandler /*  34 cpuss_interrupts_dw0_15 */
                .long    cpuss_interrupt_mpc_promc_IRQHandler/*  35 cpuss_interrupt_mpc_promc */
                .long    cpuss_interrupt_ppu_sramc0_IRQHandler/*  36 cpuss_interrupt_ppu_sramc0 */
                .long    cpuss_interrupt_mpc_sramc0_IRQHandler/*  37 cpuss_interrupt_mpc_sramc0 */
                .long    cpuss_interrupt_cm33_0_fp_IRQHandler/*  38 cpuss_interrupt_cm33_0_fp */
                .long    cpuss_interrupts_cm33_0_cti_0_IRQHandler/*  39 cpuss_interrupts_cm33_0_cti_0 */
                .long    cpuss_interrupts_cm33_0_cti_1_IRQHandler/*  40 cpuss_interrupts_cm33_0_cti_1 */
                .long    cpuss_interrupt_exp_br_ahb_error_IRQHandler/*  41 cpuss_interrupt_exp_br_ahb_error */
                .long    tcpwm_0_interrupts_0_IRQHandler    /*  42 tcpwm_0_interrupts_0 */
                .long    tcpwm_0_interrupts_1_IRQHandler    /*  43 tcpwm_0_interrupts_1 */
                .long    tcpwm_0_interrupts_256_IRQHandler  /*  44 tcpwm_0_interrupts_256 */
                .long    tcpwm_0_interrupts_257_IRQHandler  /*  45 tcpwm_0_interrupts_257 */
                .long    tcpwm_0_interrupts_258_IRQHandler  /*  46 tcpwm_0_interrupts_258 */
                .long    tcpwm_0_interrupts_259_IRQHandler  /*  47 tcpwm_0_interrupts_259 */
                .long    tcpwm_0_interrupts_260_IRQHandler  /*  48 tcpwm_0_interrupts_260 */
                .long    tcpwm_0_interrupts_261_IRQHandler  /*  49 tcpwm_0_interrupts_261 */
                .long    tcpwm_0_interrupts_262_IRQHandler  /*  50 tcpwm_0_interrupts_262 */
                .long    smif_interrupt_normal_IRQHandler   /*  51 smif_interrupt_normal */
                .long    smif_interrupt_mpc_IRQHandler      /*  52 smif_interrupt_mpc */
                .long    tdm_0_interrupts_rx_0_IRQHandler   /*  53 tdm_0_interrupts_rx_0 */
                .long    tdm_0_interrupts_tx_0_IRQHandler   /*  54 tdm_0_interrupts_tx_0 */
                .long    pdm_0_interrupts_0_IRQHandler      /*  55 pdm_0_interrupts_0 */
                .long    pdm_0_interrupts_1_IRQHandler      /*  56 pdm_0_interrupts_1 */
                .long    srss_interrupt_main_ppu_IRQHandler /*  57 srss_interrupt_main_ppu */
                .long    peri_interrupt_ppc_IRQHandler      /*  58 peri_interrupt_ppc */
                .long    peri_interrupt_ahb_error_IRQHandler/*  59 peri_interrupt_ahb_error */
                .long    lin_0_interrupts_0_IRQHandler      /*  60 lin_0_interrupts_0 */
                .long    lin_0_interrupts_1_IRQHandler      /*  61 lin_0_interrupts_1 */
                .long    crypto_interrupt_error_IRQHandler  /*  62 crypto_interrupt_error */
                .long    cpuss_interrupt_ppu_cpuss_IRQHandler/*  63 cpuss_interrupt_ppu_cpuss */
                .long    canfd_0_interrupts0_0_IRQHandler   /*  64 canfd_0_interrupts0_0 */
                .long    canfd_0_interrupts1_0_IRQHandler   /*  65 canfd_0_interrupts1_0 */
                .long    canfd_0_interrupt0_IRQHandler      /*  66 canfd_0_interrupt0 */
                .long    adcmic_interrupt_adcmic_IRQHandler /*  67 adcmic_interrupt_adcmic */
                .long    btss_interrupt_btss_exception_IRQHandler/*  68 btss_interrupt_btss_exception */
                .long    crypto_interrupt_trng_IRQHandler   /*  69 crypto_interrupt_trng */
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
                /* State left by the boot ROM: interrupts off, own vector table and stack */
                cpsid    i
                movs     r0, #0
                msr      control, r0
                msr      msplim, r0
                ldr      r0, =__StackTop
                msr      msp, r0
                ldr      r0, =0xE000ED08
                ldr      r1, =__Vectors
                str      r1, [r0]
                dsb
                isb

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
                Set_Default_Handler  ioss_interrupts_gpio_0_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_1_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_2_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_3_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_4_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_5_IRQHandler
                Set_Default_Handler  ioss_interrupt_vdd_IRQHandler
                Set_Default_Handler  ioss_interrupt_gpio_IRQHandler
                Set_Default_Handler  scb_0_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_mcwdt_0_IRQHandler
                Set_Default_Handler  srss_interrupt_backup_IRQHandler
                Set_Default_Handler  srss_interrupt_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_1_IRQHandler
                Set_Default_Handler  keyscan_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_wdt_IRQHandler
                Set_Default_Handler  btss_interrupt_btss_ipc_IRQHandler
                Set_Default_Handler  scb_1_interrupt_IRQHandler
                Set_Default_Handler  scb_2_interrupt_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_2_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_3_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_4_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_5_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_6_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_7_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_8_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_9_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_10_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_11_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_12_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_13_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_14_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_15_IRQHandler
                Set_Default_Handler  cpuss_interrupt_mpc_promc_IRQHandler
                Set_Default_Handler  cpuss_interrupt_ppu_sramc0_IRQHandler
                Set_Default_Handler  cpuss_interrupt_mpc_sramc0_IRQHandler
                Set_Default_Handler  cpuss_interrupt_cm33_0_fp_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm33_0_cti_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm33_0_cti_1_IRQHandler
                Set_Default_Handler  cpuss_interrupt_exp_br_ahb_error_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_0_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_1_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_256_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_257_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_258_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_259_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_260_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_261_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_262_IRQHandler
                Set_Default_Handler  smif_interrupt_normal_IRQHandler
                Set_Default_Handler  smif_interrupt_mpc_IRQHandler
                Set_Default_Handler  tdm_0_interrupts_rx_0_IRQHandler
                Set_Default_Handler  tdm_0_interrupts_tx_0_IRQHandler
                Set_Default_Handler  pdm_0_interrupts_0_IRQHandler
                Set_Default_Handler  pdm_0_interrupts_1_IRQHandler
                Set_Default_Handler  srss_interrupt_main_ppu_IRQHandler
                Set_Default_Handler  peri_interrupt_ppc_IRQHandler
                Set_Default_Handler  peri_interrupt_ahb_error_IRQHandler
                Set_Default_Handler  lin_0_interrupts_0_IRQHandler
                Set_Default_Handler  lin_0_interrupts_1_IRQHandler
                Set_Default_Handler  crypto_interrupt_error_IRQHandler
                Set_Default_Handler  cpuss_interrupt_ppu_cpuss_IRQHandler
                Set_Default_Handler  canfd_0_interrupts0_0_IRQHandler
                Set_Default_Handler  canfd_0_interrupts1_0_IRQHandler
                Set_Default_Handler  canfd_0_interrupt0_IRQHandler
                Set_Default_Handler  adcmic_interrupt_adcmic_IRQHandler
                Set_Default_Handler  btss_interrupt_btss_exception_IRQHandler
                Set_Default_Handler  crypto_interrupt_trng_IRQHandler

                .end
