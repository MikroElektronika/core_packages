/*
******************************************************************************
**
** @file        : psc3m8fes2plhq1.S
** @author      : MikroElektronika
** @brief       : Startup file for PSC3M8FES2PLHQ1 Device
**                Core: ARM Cortex-M33 (FPU, DSP, secure state)
**                Interrupt vector table generated from the device header IRQn_Type.
**
**  Target      : INFINEON PSC3M8FES2PLHQ1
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
                .long    ioss_interrupts_gpio_0_IRQHandler  /*   0 ioss_interrupts_gpio_0 */
                .long    ioss_interrupts_gpio_1_IRQHandler  /*   1 ioss_interrupts_gpio_1 */
                .long    ioss_interrupts_gpio_2_IRQHandler  /*   2 ioss_interrupts_gpio_2 */
                .long    ioss_interrupts_gpio_3_IRQHandler  /*   3 ioss_interrupts_gpio_3 */
                .long    ioss_interrupts_gpio_4_IRQHandler  /*   4 ioss_interrupts_gpio_4 */
                .long    ioss_interrupts_gpio_5_IRQHandler  /*   5 ioss_interrupts_gpio_5 */
                .long    ioss_interrupts_gpio_6_IRQHandler  /*   6 ioss_interrupts_gpio_6 */
                .long    ioss_interrupts_gpio_7_IRQHandler  /*   7 ioss_interrupts_gpio_7 */
                .long    ioss_interrupts_gpio_8_IRQHandler  /*   8 ioss_interrupts_gpio_8 */
                .long    ioss_interrupts_gpio_9_IRQHandler  /*   9 ioss_interrupts_gpio_9 */
                .long    ioss_interrupts_sec_gpio_0_IRQHandler/*  10 ioss_interrupts_sec_gpio_0 */
                .long    ioss_interrupts_sec_gpio_1_IRQHandler/*  11 ioss_interrupts_sec_gpio_1 */
                .long    ioss_interrupts_sec_gpio_2_IRQHandler/*  12 ioss_interrupts_sec_gpio_2 */
                .long    ioss_interrupts_sec_gpio_3_IRQHandler/*  13 ioss_interrupts_sec_gpio_3 */
                .long    ioss_interrupts_sec_gpio_4_IRQHandler/*  14 ioss_interrupts_sec_gpio_4 */
                .long    ioss_interrupts_sec_gpio_5_IRQHandler/*  15 ioss_interrupts_sec_gpio_5 */
                .long    ioss_interrupts_sec_gpio_6_IRQHandler/*  16 ioss_interrupts_sec_gpio_6 */
                .long    ioss_interrupts_sec_gpio_7_IRQHandler/*  17 ioss_interrupts_sec_gpio_7 */
                .long    ioss_interrupts_sec_gpio_8_IRQHandler/*  18 ioss_interrupts_sec_gpio_8 */
                .long    ioss_interrupts_sec_gpio_9_IRQHandler/*  19 ioss_interrupts_sec_gpio_9 */
                .long    ioss_interrupt_vdd_IRQHandler      /*  20 ioss_interrupt_vdd */
                .long    ioss_interrupt_gpio_IRQHandler     /*  21 ioss_interrupt_gpio */
                .long    ioss_interrupt_sec_gpio_IRQHandler /*  22 ioss_interrupt_sec_gpio */
                .long    scb_0_interrupt_IRQHandler         /*  23 scb_0_interrupt */
                .long    srss_interrupt_mcwdt_0_IRQHandler  /*  24 srss_interrupt_mcwdt_0 */
                .long    srss_interrupt_backup_IRQHandler   /*  25 srss_interrupt_backup */
                .long    cpuss_interrupts_ipc_dpslp_0_IRQHandler/*  26 cpuss_interrupts_ipc_dpslp_0 */
                .long    cpuss_interrupts_ipc_dpslp_1_IRQHandler/*  27 cpuss_interrupts_ipc_dpslp_1 */
                .long    cpuss_interrupts_ipc_dpslp_2_IRQHandler/*  28 cpuss_interrupts_ipc_dpslp_2 */
                .long    cpuss_interrupts_ipc_dpslp_3_IRQHandler/*  29 cpuss_interrupts_ipc_dpslp_3 */
                .long    srss_interrupt_wdt_IRQHandler      /*  30 srss_interrupt_wdt */
                .long    lpcomp_interrupt_IRQHandler        /*  31 lpcomp_interrupt */
                .long    srss_interrupt_IRQHandler          /*  32 srss_interrupt */
                .long    scb_1_interrupt_IRQHandler         /*  33 scb_1_interrupt */
                .long    scb_2_interrupt_IRQHandler         /*  34 scb_2_interrupt */
                .long    scb_3_interrupt_IRQHandler         /*  35 scb_3_interrupt */
                .long    scb_4_interrupt_IRQHandler         /*  36 scb_4_interrupt */
                .long    scb_5_interrupt_IRQHandler         /*  37 scb_5_interrupt */
                .long    scb_6_interrupt_IRQHandler         /*  38 scb_6_interrupt */
                .long    cpuss_interrupt_fm_cbus_IRQHandler /*  39 cpuss_interrupt_fm_cbus */
                .long    cpuss_interrupts_dw0_0_IRQHandler  /*  40 cpuss_interrupts_dw0_0 */
                .long    cpuss_interrupts_dw0_1_IRQHandler  /*  41 cpuss_interrupts_dw0_1 */
                .long    cpuss_interrupts_dw0_2_IRQHandler  /*  42 cpuss_interrupts_dw0_2 */
                .long    cpuss_interrupts_dw0_3_IRQHandler  /*  43 cpuss_interrupts_dw0_3 */
                .long    cpuss_interrupts_dw0_4_IRQHandler  /*  44 cpuss_interrupts_dw0_4 */
                .long    cpuss_interrupts_dw0_5_IRQHandler  /*  45 cpuss_interrupts_dw0_5 */
                .long    cpuss_interrupts_dw0_6_IRQHandler  /*  46 cpuss_interrupts_dw0_6 */
                .long    cpuss_interrupts_dw0_7_IRQHandler  /*  47 cpuss_interrupts_dw0_7 */
                .long    cpuss_interrupts_dw0_8_IRQHandler  /*  48 cpuss_interrupts_dw0_8 */
                .long    cpuss_interrupts_dw0_9_IRQHandler  /*  49 cpuss_interrupts_dw0_9 */
                .long    cpuss_interrupts_dw0_10_IRQHandler /*  50 cpuss_interrupts_dw0_10 */
                .long    cpuss_interrupts_dw0_11_IRQHandler /*  51 cpuss_interrupts_dw0_11 */
                .long    cpuss_interrupts_dw0_12_IRQHandler /*  52 cpuss_interrupts_dw0_12 */
                .long    cpuss_interrupts_dw0_13_IRQHandler /*  53 cpuss_interrupts_dw0_13 */
                .long    cpuss_interrupts_dw0_14_IRQHandler /*  54 cpuss_interrupts_dw0_14 */
                .long    cpuss_interrupts_dw0_15_IRQHandler /*  55 cpuss_interrupts_dw0_15 */
                .long    cpuss_interrupt_ppu_sramc0_IRQHandler/*  56 cpuss_interrupt_ppu_sramc0 */
                .long    cpuss_interrupt_ppu_sramc1_IRQHandler/*  57 cpuss_interrupt_ppu_sramc1 */
                .long    cpuss_interrupt_cm33_0_fp_IRQHandler/*  58 cpuss_interrupt_cm33_0_fp */
                .long    cpuss_interrupts_cm33_0_cti_0_IRQHandler/*  59 cpuss_interrupts_cm33_0_cti_0 */
                .long    cpuss_interrupts_cm33_0_cti_1_IRQHandler/*  60 cpuss_interrupts_cm33_0_cti_1 */
                .long    cpuss_interrupts_fault_0_IRQHandler/*  61 cpuss_interrupts_fault_0 */
                .long    cpuss_interrupt_ppu_cpuss_IRQHandler/*  62 cpuss_interrupt_ppu_cpuss */
                .long    cpuss_interrupt_msc_IRQHandler     /*  63 cpuss_interrupt_msc */
                .long    tcpwm_0_interrupts_0_IRQHandler    /*  64 tcpwm_0_interrupts_0 */
                .long    tcpwm_0_interrupts_1_IRQHandler    /*  65 tcpwm_0_interrupts_1 */
                .long    tcpwm_0_interrupts_256_IRQHandler  /*  66 tcpwm_0_interrupts_256 */
                .long    tcpwm_0_interrupts_257_IRQHandler  /*  67 tcpwm_0_interrupts_257 */
                .long    srss_interrupt_main_ppu_IRQHandler /*  68 srss_interrupt_main_ppu */
                .long    cryptolite_interrupt_error_IRQHandler/*  69 cryptolite_interrupt_error */
                .long    cryptolite_interrupt_trng_IRQHandler/*  70 cryptolite_interrupt_trng */
                .long    canfd_0_interrupts0_0_IRQHandler   /*  71 canfd_0_interrupts0_0 */
                .long    canfd_0_interrupts1_0_IRQHandler   /*  72 canfd_0_interrupts1_0 */
                .long    canfd_0_interrupts0_1_IRQHandler   /*  73 canfd_0_interrupts0_1 */
                .long    canfd_0_interrupts1_1_IRQHandler   /*  74 canfd_0_interrupts1_1 */
                .long    canfd_0_interrupt0_IRQHandler      /*  75 canfd_0_interrupt0 */
                .long    canfd_0_interrupt1_IRQHandler      /*  76 canfd_0_interrupt1 */
                .long    ppca_ppu_0_IRQHandler              /*  77 ppca_ppu_0 */
                .long    ppca_ppu_1_IRQHandler              /*  78 ppca_ppu_1 */
                .long    ppca_ppu_2_IRQHandler              /*  79 ppca_ppu_2 */
                .long    ppca_ppu_3_IRQHandler              /*  80 ppca_ppu_3 */
                .long    ppca_ppu_4_IRQHandler              /*  81 ppca_ppu_4 */
                .long    ppca_epu_0_IRQHandler              /*  82 ppca_epu_0 */
                .long    ppca_epu_1_IRQHandler              /*  83 ppca_epu_1 */
                .long    ppca_epu_2_IRQHandler              /*  84 ppca_epu_2 */
                .long    ppca_epu_3_IRQHandler              /*  85 ppca_epu_3 */
                .long    ppca_epu_4_IRQHandler              /*  86 ppca_epu_4 */
                .long    ppca_epu_5_IRQHandler              /*  87 ppca_epu_5 */
                .long    ppca_epu_6_IRQHandler              /*  88 ppca_epu_6 */
                .long    ppca_epu_7_IRQHandler              /*  89 ppca_epu_7 */
                .long    ppca_pwm_0_grp_0_cnt_0_IRQHandler  /*  90 ppca_pwm_0_grp_0_cnt_0 */
                .long    ppca_pwm_0_grp_0_cnt_1_IRQHandler  /*  91 ppca_pwm_0_grp_0_cnt_1 */
                .long    ppca_pwm_0_grp_0_cnt_2_IRQHandler  /*  92 ppca_pwm_0_grp_0_cnt_2 */
                .long    ppca_pwm_0_grp_0_cnt_3_IRQHandler  /*  93 ppca_pwm_0_grp_0_cnt_3 */
                .long    ppca_pwm_0_grp_1_cnt_0_IRQHandler  /*  94 ppca_pwm_0_grp_1_cnt_0 */
                .long    ppca_pwm_0_grp_1_cnt_1_IRQHandler  /*  95 ppca_pwm_0_grp_1_cnt_1 */
                .long    ppca_pwm_0_grp_1_cnt_2_IRQHandler  /*  96 ppca_pwm_0_grp_1_cnt_2 */
                .long    ppca_pwm_0_grp_1_cnt_3_IRQHandler  /*  97 ppca_pwm_0_grp_1_cnt_3 */
                .long    ppca_pwm_0_grp_2_cnt_0_IRQHandler  /*  98 ppca_pwm_0_grp_2_cnt_0 */
                .long    ppca_pwm_0_grp_2_cnt_1_IRQHandler  /*  99 ppca_pwm_0_grp_2_cnt_1 */
                .long    ppca_pwm_0_grp_2_cnt_2_IRQHandler  /* 100 ppca_pwm_0_grp_2_cnt_2 */
                .long    ppca_pwm_0_grp_2_cnt_3_IRQHandler  /* 101 ppca_pwm_0_grp_2_cnt_3 */
                .long    ppca_pwm_1_grp_0_cnt_0_IRQHandler  /* 102 ppca_pwm_1_grp_0_cnt_0 */
                .long    ppca_pwm_1_grp_0_cnt_1_IRQHandler  /* 103 ppca_pwm_1_grp_0_cnt_1 */
                .long    ppca_pwm_1_grp_1_cnt_0_IRQHandler  /* 104 ppca_pwm_1_grp_1_cnt_0 */
                .long    ppca_pwm_1_grp_1_cnt_1_IRQHandler  /* 105 ppca_pwm_1_grp_1_cnt_1 */
                .long    ppca_pwm_1_grp_2_cnt_0_IRQHandler  /* 106 ppca_pwm_1_grp_2_cnt_0 */
                .long    ppca_pwm_1_grp_2_cnt_1_IRQHandler  /* 107 ppca_pwm_1_grp_2_cnt_1 */
                .long    ppca_pwm_1_grp_2_cnt_2_IRQHandler  /* 108 ppca_pwm_1_grp_2_cnt_2 */
                .long    ppca_pwm_1_grp_2_cnt_3_IRQHandler  /* 109 ppca_pwm_1_grp_2_cnt_3 */
                .long    ppca_pwm_2_grp_0_cnt_0_IRQHandler  /* 110 ppca_pwm_2_grp_0_cnt_0 */
                .long    ppca_pwm_2_grp_0_cnt_1_IRQHandler  /* 111 ppca_pwm_2_grp_0_cnt_1 */
                .long    ppca_pwm_2_grp_0_cnt_2_IRQHandler  /* 112 ppca_pwm_2_grp_0_cnt_2 */
                .long    ppca_pwm_2_grp_0_cnt_3_IRQHandler  /* 113 ppca_pwm_2_grp_0_cnt_3 */
                .long    ppca_pwm_3_grp_0_cnt_0_IRQHandler  /* 114 ppca_pwm_3_grp_0_cnt_0 */
                .long    ppca_pwm_3_grp_0_cnt_1_IRQHandler  /* 115 ppca_pwm_3_grp_0_cnt_1 */
                .long    ppca_clb_IRQHandler                /* 116 ppca_clb */
                .long    ppca_atop_0_IRQHandler             /* 117 ppca_atop_0 */
                .long    ppca_atop_1_IRQHandler             /* 118 ppca_atop_1 */
                .long    ppca_atop_2_IRQHandler             /* 119 ppca_atop_2 */
                .long    ppca_atop_3_IRQHandler             /* 120 ppca_atop_3 */
                .long    ppca_cordic_0_IRQHandler           /* 121 ppca_cordic_0 */
                .long    ppca_cordic_1_IRQHandler           /* 122 ppca_cordic_1 */
                .long    ppca_cnfg_rdy_for_dslp_IRQHandler  /* 123 ppca_cnfg_rdy_for_dslp */
                .long    ppca_ipc_0_IRQHandler              /* 124 ppca_ipc_0 */
                .long    ppca_ipc_1_IRQHandler              /* 125 ppca_ipc_1 */
                .long    ppca_ipc_2_IRQHandler              /* 126 ppca_ipc_2 */
                .long    ppca_ipc_3_IRQHandler              /* 127 ppca_ipc_3 */
                .long    ppca_pwm_0_motif_0_IRQHandler      /* 128 ppca_pwm_0_motif_0 */
                .long    ppca_pwm_0_motif_1_IRQHandler      /* 129 ppca_pwm_0_motif_1 */
                .long    ppca_pwm_1_motif_0_IRQHandler      /* 130 ppca_pwm_1_motif_0 */
                .long    ppca_pwm_1_motif_1_IRQHandler      /* 131 ppca_pwm_1_motif_1 */
                .long    ppca_cpu0_cti_0_IRQHandler         /* 132 ppca_cpu0_cti_0 */
                .long    ppca_cpu0_cti_1_IRQHandler         /* 133 ppca_cpu0_cti_1 */
                .long    ppca_cpu1_cti_0_IRQHandler         /* 134 ppca_cpu1_cti_0 */
                .long    ppca_cpu1_cti_1_IRQHandler         /* 135 ppca_cpu1_cti_1 */
                .long    ppca_cpu0_fp_IRQHandler            /* 136 ppca_cpu0_fp */
                .long    ppca_cpu1_fp_IRQHandler            /* 137 ppca_cpu1_fp */
                .long    ppca_irq_ppca_61_IRQHandler        /* 138 ppca_irq_ppca_61 */
                .long    ppca_irq_ppca_62_IRQHandler        /* 139 ppca_irq_ppca_62 */
                .long    ppca_irq_ppca_63_IRQHandler        /* 140 ppca_irq_ppca_63 */
                .long    svgs_interrupt_IRQHandler          /* 141 svgs_interrupt */
                .long    mxaes_mxaes_level_int_IRQHandler   /* 142 mxaes_mxaes_level_int */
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
                Set_Default_Handler  ioss_interrupts_gpio_0_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_1_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_2_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_3_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_4_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_5_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_6_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_7_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_8_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_9_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_0_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_1_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_2_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_3_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_4_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_5_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_6_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_7_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_8_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_9_IRQHandler
                Set_Default_Handler  ioss_interrupt_vdd_IRQHandler
                Set_Default_Handler  ioss_interrupt_gpio_IRQHandler
                Set_Default_Handler  ioss_interrupt_sec_gpio_IRQHandler
                Set_Default_Handler  scb_0_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_mcwdt_0_IRQHandler
                Set_Default_Handler  srss_interrupt_backup_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_2_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_3_IRQHandler
                Set_Default_Handler  srss_interrupt_wdt_IRQHandler
                Set_Default_Handler  lpcomp_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_IRQHandler
                Set_Default_Handler  scb_1_interrupt_IRQHandler
                Set_Default_Handler  scb_2_interrupt_IRQHandler
                Set_Default_Handler  scb_3_interrupt_IRQHandler
                Set_Default_Handler  scb_4_interrupt_IRQHandler
                Set_Default_Handler  scb_5_interrupt_IRQHandler
                Set_Default_Handler  scb_6_interrupt_IRQHandler
                Set_Default_Handler  cpuss_interrupt_fm_cbus_IRQHandler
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
                Set_Default_Handler  cpuss_interrupt_ppu_sramc0_IRQHandler
                Set_Default_Handler  cpuss_interrupt_ppu_sramc1_IRQHandler
                Set_Default_Handler  cpuss_interrupt_cm33_0_fp_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm33_0_cti_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm33_0_cti_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_fault_0_IRQHandler
                Set_Default_Handler  cpuss_interrupt_ppu_cpuss_IRQHandler
                Set_Default_Handler  cpuss_interrupt_msc_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_0_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_1_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_256_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_257_IRQHandler
                Set_Default_Handler  srss_interrupt_main_ppu_IRQHandler
                Set_Default_Handler  cryptolite_interrupt_error_IRQHandler
                Set_Default_Handler  cryptolite_interrupt_trng_IRQHandler
                Set_Default_Handler  canfd_0_interrupts0_0_IRQHandler
                Set_Default_Handler  canfd_0_interrupts1_0_IRQHandler
                Set_Default_Handler  canfd_0_interrupts0_1_IRQHandler
                Set_Default_Handler  canfd_0_interrupts1_1_IRQHandler
                Set_Default_Handler  canfd_0_interrupt0_IRQHandler
                Set_Default_Handler  canfd_0_interrupt1_IRQHandler
                Set_Default_Handler  ppca_ppu_0_IRQHandler
                Set_Default_Handler  ppca_ppu_1_IRQHandler
                Set_Default_Handler  ppca_ppu_2_IRQHandler
                Set_Default_Handler  ppca_ppu_3_IRQHandler
                Set_Default_Handler  ppca_ppu_4_IRQHandler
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
                Set_Default_Handler  ppca_cnfg_rdy_for_dslp_IRQHandler
                Set_Default_Handler  ppca_ipc_0_IRQHandler
                Set_Default_Handler  ppca_ipc_1_IRQHandler
                Set_Default_Handler  ppca_ipc_2_IRQHandler
                Set_Default_Handler  ppca_ipc_3_IRQHandler
                Set_Default_Handler  ppca_pwm_0_motif_0_IRQHandler
                Set_Default_Handler  ppca_pwm_0_motif_1_IRQHandler
                Set_Default_Handler  ppca_pwm_1_motif_0_IRQHandler
                Set_Default_Handler  ppca_pwm_1_motif_1_IRQHandler
                Set_Default_Handler  ppca_cpu0_cti_0_IRQHandler
                Set_Default_Handler  ppca_cpu0_cti_1_IRQHandler
                Set_Default_Handler  ppca_cpu1_cti_0_IRQHandler
                Set_Default_Handler  ppca_cpu1_cti_1_IRQHandler
                Set_Default_Handler  ppca_cpu0_fp_IRQHandler
                Set_Default_Handler  ppca_cpu1_fp_IRQHandler
                Set_Default_Handler  ppca_irq_ppca_61_IRQHandler
                Set_Default_Handler  ppca_irq_ppca_62_IRQHandler
                Set_Default_Handler  ppca_irq_ppca_63_IRQHandler
                Set_Default_Handler  svgs_interrupt_IRQHandler
                Set_Default_Handler  mxaes_mxaes_level_int_IRQHandler

                .end
