/*
******************************************************************************
**
** @file        : psc3p6fds2ahq1.S
** @author      : MikroElektronika
** @brief       : Startup file for PSC3P6FDS2AHQ1 Device
**                Core: ARM Cortex-M33 (FPU, DSP, secure state)
**                Interrupt vector table generated from the device header IRQn_Type.
**
**  Target      : INFINEON PSC3P6FDS2AHQ1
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
                .long    ioss_interrupts_gpio_10_IRQHandler /*  10 ioss_interrupts_gpio_10 */
                .long    ioss_interrupts_gpio_11_IRQHandler /*  11 ioss_interrupts_gpio_11 */
                .long    ioss_interrupts_gpio_12_IRQHandler /*  12 ioss_interrupts_gpio_12 */
                .long    ioss_interrupts_gpio_13_IRQHandler /*  13 ioss_interrupts_gpio_13 */
                .long    ioss_interrupts_sec_gpio_0_IRQHandler/*  14 ioss_interrupts_sec_gpio_0 */
                .long    ioss_interrupts_sec_gpio_1_IRQHandler/*  15 ioss_interrupts_sec_gpio_1 */
                .long    ioss_interrupts_sec_gpio_2_IRQHandler/*  16 ioss_interrupts_sec_gpio_2 */
                .long    ioss_interrupts_sec_gpio_3_IRQHandler/*  17 ioss_interrupts_sec_gpio_3 */
                .long    ioss_interrupts_sec_gpio_4_IRQHandler/*  18 ioss_interrupts_sec_gpio_4 */
                .long    ioss_interrupts_sec_gpio_5_IRQHandler/*  19 ioss_interrupts_sec_gpio_5 */
                .long    ioss_interrupts_sec_gpio_6_IRQHandler/*  20 ioss_interrupts_sec_gpio_6 */
                .long    ioss_interrupts_sec_gpio_7_IRQHandler/*  21 ioss_interrupts_sec_gpio_7 */
                .long    ioss_interrupts_sec_gpio_8_IRQHandler/*  22 ioss_interrupts_sec_gpio_8 */
                .long    ioss_interrupts_sec_gpio_9_IRQHandler/*  23 ioss_interrupts_sec_gpio_9 */
                .long    ioss_interrupts_sec_gpio_10_IRQHandler/*  24 ioss_interrupts_sec_gpio_10 */
                .long    ioss_interrupts_sec_gpio_11_IRQHandler/*  25 ioss_interrupts_sec_gpio_11 */
                .long    ioss_interrupts_sec_gpio_12_IRQHandler/*  26 ioss_interrupts_sec_gpio_12 */
                .long    ioss_interrupts_sec_gpio_13_IRQHandler/*  27 ioss_interrupts_sec_gpio_13 */
                .long    ioss_interrupt_vdd_IRQHandler      /*  28 ioss_interrupt_vdd */
                .long    ioss_interrupt_gpio_IRQHandler     /*  29 ioss_interrupt_gpio */
                .long    ioss_interrupt_sec_gpio_IRQHandler /*  30 ioss_interrupt_sec_gpio */
                .long    scb_0_interrupt_IRQHandler         /*  31 scb_0_interrupt */
                .long    srss_interrupt_mcwdt_0_IRQHandler  /*  32 srss_interrupt_mcwdt_0 */
                .long    srss_interrupt_backup_IRQHandler   /*  33 srss_interrupt_backup */
                .long    cpuss_interrupts_ipc_dpslp_0_IRQHandler/*  34 cpuss_interrupts_ipc_dpslp_0 */
                .long    cpuss_interrupts_ipc_dpslp_1_IRQHandler/*  35 cpuss_interrupts_ipc_dpslp_1 */
                .long    srss_interrupt_wdt_IRQHandler      /*  36 srss_interrupt_wdt */
                .long    lpcomp_interrupt_IRQHandler        /*  37 lpcomp_interrupt */
                .long    srss_interrupt_IRQHandler          /*  38 srss_interrupt */
                .long    scb_1_interrupt_IRQHandler         /*  39 scb_1_interrupt */
                .long    scb_2_interrupt_IRQHandler         /*  40 scb_2_interrupt */
                .long    scb_3_interrupt_IRQHandler         /*  41 scb_3_interrupt */
                .long    scb_4_interrupt_IRQHandler         /*  42 scb_4_interrupt */
                .long    scb_5_interrupt_IRQHandler         /*  43 scb_5_interrupt */
                .long    i3c_0_interrupt_IRQHandler         /*  44 i3c_0_interrupt */
                .long    cpuss_interrupt_fm_cbus_IRQHandler /*  45 cpuss_interrupt_fm_cbus */
                .long    cpuss_interrupts_dw0_0_IRQHandler  /*  46 cpuss_interrupts_dw0_0 */
                .long    cpuss_interrupts_dw0_1_IRQHandler  /*  47 cpuss_interrupts_dw0_1 */
                .long    cpuss_interrupts_dw0_2_IRQHandler  /*  48 cpuss_interrupts_dw0_2 */
                .long    cpuss_interrupts_dw0_3_IRQHandler  /*  49 cpuss_interrupts_dw0_3 */
                .long    cpuss_interrupts_dw0_4_IRQHandler  /*  50 cpuss_interrupts_dw0_4 */
                .long    cpuss_interrupts_dw0_5_IRQHandler  /*  51 cpuss_interrupts_dw0_5 */
                .long    cpuss_interrupts_dw0_6_IRQHandler  /*  52 cpuss_interrupts_dw0_6 */
                .long    cpuss_interrupts_dw0_7_IRQHandler  /*  53 cpuss_interrupts_dw0_7 */
                .long    cpuss_interrupts_dw0_8_IRQHandler  /*  54 cpuss_interrupts_dw0_8 */
                .long    cpuss_interrupts_dw0_9_IRQHandler  /*  55 cpuss_interrupts_dw0_9 */
                .long    cpuss_interrupts_dw0_10_IRQHandler /*  56 cpuss_interrupts_dw0_10 */
                .long    cpuss_interrupts_dw0_11_IRQHandler /*  57 cpuss_interrupts_dw0_11 */
                .long    cpuss_interrupts_dw0_12_IRQHandler /*  58 cpuss_interrupts_dw0_12 */
                .long    cpuss_interrupts_dw0_13_IRQHandler /*  59 cpuss_interrupts_dw0_13 */
                .long    cpuss_interrupts_dw0_14_IRQHandler /*  60 cpuss_interrupts_dw0_14 */
                .long    cpuss_interrupts_dw0_15_IRQHandler /*  61 cpuss_interrupts_dw0_15 */
                .long    cpuss_interrupts_dw1_0_IRQHandler  /*  62 cpuss_interrupts_dw1_0 */
                .long    cpuss_interrupts_dw1_1_IRQHandler  /*  63 cpuss_interrupts_dw1_1 */
                .long    cpuss_interrupts_dw1_2_IRQHandler  /*  64 cpuss_interrupts_dw1_2 */
                .long    cpuss_interrupts_dw1_3_IRQHandler  /*  65 cpuss_interrupts_dw1_3 */
                .long    cpuss_interrupts_dw1_4_IRQHandler  /*  66 cpuss_interrupts_dw1_4 */
                .long    cpuss_interrupts_dw1_5_IRQHandler  /*  67 cpuss_interrupts_dw1_5 */
                .long    cpuss_interrupts_dw1_6_IRQHandler  /*  68 cpuss_interrupts_dw1_6 */
                .long    cpuss_interrupts_dw1_7_IRQHandler  /*  69 cpuss_interrupts_dw1_7 */
                .long    cpuss_interrupts_dw1_8_IRQHandler  /*  70 cpuss_interrupts_dw1_8 */
                .long    cpuss_interrupts_dw1_9_IRQHandler  /*  71 cpuss_interrupts_dw1_9 */
                .long    cpuss_interrupts_dw1_10_IRQHandler /*  72 cpuss_interrupts_dw1_10 */
                .long    cpuss_interrupts_dw1_11_IRQHandler /*  73 cpuss_interrupts_dw1_11 */
                .long    cpuss_interrupts_dw1_12_IRQHandler /*  74 cpuss_interrupts_dw1_12 */
                .long    cpuss_interrupts_dw1_13_IRQHandler /*  75 cpuss_interrupts_dw1_13 */
                .long    cpuss_interrupts_dw1_14_IRQHandler /*  76 cpuss_interrupts_dw1_14 */
                .long    cpuss_interrupts_dw1_15_IRQHandler /*  77 cpuss_interrupts_dw1_15 */
                .long    cpuss_interrupt_ppu_sramc0_IRQHandler/*  78 cpuss_interrupt_ppu_sramc0 */
                .long    cpuss_interrupt_ppu_sramc1_IRQHandler/*  79 cpuss_interrupt_ppu_sramc1 */
                .long    cpuss_interrupt_cm33_0_fp_IRQHandler/*  80 cpuss_interrupt_cm33_0_fp */
                .long    cpuss_interrupts_cm33_0_cti_0_IRQHandler/*  81 cpuss_interrupts_cm33_0_cti_0 */
                .long    cpuss_interrupts_cm33_0_cti_1_IRQHandler/*  82 cpuss_interrupts_cm33_0_cti_1 */
                .long    cpuss_interrupts_fault_0_IRQHandler/*  83 cpuss_interrupts_fault_0 */
                .long    cpuss_interrupt_ppu_cpuss_IRQHandler/*  84 cpuss_interrupt_ppu_cpuss */
                .long    cpuss_interrupt_msc_IRQHandler     /*  85 cpuss_interrupt_msc */
                .long    tcpwm_0_interrupts_0_IRQHandler    /*  86 tcpwm_0_interrupts_0 */
                .long    tcpwm_0_interrupts_1_IRQHandler    /*  87 tcpwm_0_interrupts_1 */
                .long    tcpwm_0_interrupts_2_IRQHandler    /*  88 tcpwm_0_interrupts_2 */
                .long    tcpwm_0_interrupts_3_IRQHandler    /*  89 tcpwm_0_interrupts_3 */
                .long    tcpwm_0_interrupts_4_IRQHandler    /*  90 tcpwm_0_interrupts_4 */
                .long    tcpwm_0_interrupts_5_IRQHandler    /*  91 tcpwm_0_interrupts_5 */
                .long    tcpwm_0_interrupts_6_IRQHandler    /*  92 tcpwm_0_interrupts_6 */
                .long    tcpwm_0_interrupts_7_IRQHandler    /*  93 tcpwm_0_interrupts_7 */
                .long    tcpwm_0_interrupts_256_IRQHandler  /*  94 tcpwm_0_interrupts_256 */
                .long    tcpwm_0_interrupts_257_IRQHandler  /*  95 tcpwm_0_interrupts_257 */
                .long    tcpwm_0_interrupts_258_IRQHandler  /*  96 tcpwm_0_interrupts_258 */
                .long    tcpwm_0_interrupts_259_IRQHandler  /*  97 tcpwm_0_interrupts_259 */
                .long    tcpwm_0_interrupts_260_IRQHandler  /*  98 tcpwm_0_interrupts_260 */
                .long    tcpwm_0_interrupts_261_IRQHandler  /*  99 tcpwm_0_interrupts_261 */
                .long    tcpwm_0_interrupts_262_IRQHandler  /* 100 tcpwm_0_interrupts_262 */
                .long    tcpwm_0_interrupts_263_IRQHandler  /* 101 tcpwm_0_interrupts_263 */
                .long    tcpwm_0_interrupts_512_IRQHandler  /* 102 tcpwm_0_interrupts_512 */
                .long    tcpwm_0_interrupts_513_IRQHandler  /* 103 tcpwm_0_interrupts_513 */
                .long    tcpwm_0_interrupts_514_IRQHandler  /* 104 tcpwm_0_interrupts_514 */
                .long    tcpwm_0_interrupts_515_IRQHandler  /* 105 tcpwm_0_interrupts_515 */
                .long    tcpwm_0_interrupts_516_IRQHandler  /* 106 tcpwm_0_interrupts_516 */
                .long    tcpwm_0_interrupts_517_IRQHandler  /* 107 tcpwm_0_interrupts_517 */
                .long    tcpwm_0_interrupts_518_IRQHandler  /* 108 tcpwm_0_interrupts_518 */
                .long    tcpwm_0_interrupts_519_IRQHandler  /* 109 tcpwm_0_interrupts_519 */
                .long    srss_interrupt_main_ppu_IRQHandler /* 110 srss_interrupt_main_ppu */
                .long    cryptolite_interrupt_error_IRQHandler/* 111 cryptolite_interrupt_error */
                .long    cryptolite_interrupt_trng_IRQHandler/* 112 cryptolite_interrupt_trng */
                .long    canfd_0_interrupts0_0_IRQHandler   /* 113 canfd_0_interrupts0_0 */
                .long    canfd_0_interrupts1_0_IRQHandler   /* 114 canfd_0_interrupts1_0 */
                .long    canfd_0_interrupts0_1_IRQHandler   /* 115 canfd_0_interrupts0_1 */
                .long    canfd_0_interrupts1_1_IRQHandler   /* 116 canfd_0_interrupts1_1 */
                .long    canfd_0_interrupt0_IRQHandler      /* 117 canfd_0_interrupt0 */
                .long    canfd_0_interrupt1_IRQHandler      /* 118 canfd_0_interrupt1 */
                .long    cordic_interrupt_mxcordic_IRQHandler/* 119 cordic_interrupt_mxcordic */
                .long    tcpwm_0_motif_interrupt_64_IRQHandler/* 120 tcpwm_0_motif_interrupt_64 */
                .long    tcpwm_0_motif_interrupt_65_IRQHandler/* 121 tcpwm_0_motif_interrupt_65 */
                .long    tcpwm_0_motif_interrupt_128_IRQHandler/* 122 tcpwm_0_motif_interrupt_128 */
                .long    tcpwm_0_motif_interrupt_129_IRQHandler/* 123 tcpwm_0_motif_interrupt_129 */
                .long    pass_interrupt_mcpass_IRQHandler   /* 124 pass_interrupt_mcpass */
                .long    pass_interrupt_sar_results_IRQHandler/* 125 pass_interrupt_sar_results */
                .long    pass_interrupt_sar_entry_done_0_IRQHandler/* 126 pass_interrupt_sar_entry_done_0 */
                .long    pass_interrupt_sar_entry_done_1_IRQHandler/* 127 pass_interrupt_sar_entry_done_1 */
                .long    pass_interrupt_sar_entry_done_2_IRQHandler/* 128 pass_interrupt_sar_entry_done_2 */
                .long    pass_interrupt_sar_entry_done_3_IRQHandler/* 129 pass_interrupt_sar_entry_done_3 */
                .long    pass_interrupt_sar_entry_done_4_IRQHandler/* 130 pass_interrupt_sar_entry_done_4 */
                .long    pass_interrupt_sar_entry_done_5_IRQHandler/* 131 pass_interrupt_sar_entry_done_5 */
                .long    pass_interrupt_sar_entry_done_6_IRQHandler/* 132 pass_interrupt_sar_entry_done_6 */
                .long    pass_interrupt_sar_entry_done_7_IRQHandler/* 133 pass_interrupt_sar_entry_done_7 */
                .long    pass_interrupt_sar_fir_done_0_IRQHandler/* 134 pass_interrupt_sar_fir_done_0 */
                .long    pass_interrupt_sar_fir_done_1_IRQHandler/* 135 pass_interrupt_sar_fir_done_1 */
                .long    pass_interrupt_sar_ranges_IRQHandler/* 136 pass_interrupt_sar_ranges */
                .long    pass_interrupt_sar_range_0_IRQHandler/* 137 pass_interrupt_sar_range_0 */
                .long    pass_interrupt_sar_range_1_IRQHandler/* 138 pass_interrupt_sar_range_1 */
                .long    pass_interrupt_sar_range_2_IRQHandler/* 139 pass_interrupt_sar_range_2 */
                .long    pass_interrupt_sar_range_3_IRQHandler/* 140 pass_interrupt_sar_range_3 */
                .long    pass_interrupt_sar_range_4_IRQHandler/* 141 pass_interrupt_sar_range_4 */
                .long    pass_interrupt_sar_range_5_IRQHandler/* 142 pass_interrupt_sar_range_5 */
                .long    pass_interrupt_sar_range_6_IRQHandler/* 143 pass_interrupt_sar_range_6 */
                .long    pass_interrupt_sar_range_7_IRQHandler/* 144 pass_interrupt_sar_range_7 */
                .long    pass_interrupt_csg_dacs_IRQHandler /* 145 pass_interrupt_csg_dacs */
                .long    pass_interrupt_csg_dac_0_IRQHandler/* 146 pass_interrupt_csg_dac_0 */
                .long    pass_interrupt_csg_dac_1_IRQHandler/* 147 pass_interrupt_csg_dac_1 */
                .long    pass_interrupt_csg_dac_2_IRQHandler/* 148 pass_interrupt_csg_dac_2 */
                .long    pass_interrupt_csg_dac_3_IRQHandler/* 149 pass_interrupt_csg_dac_3 */
                .long    pass_interrupt_csg_dac_4_IRQHandler/* 150 pass_interrupt_csg_dac_4 */
                .long    pass_interrupt_csg_dac_5_IRQHandler/* 151 pass_interrupt_csg_dac_5 */
                .long    pass_interrupt_csg_dac_6_IRQHandler/* 152 pass_interrupt_csg_dac_6 */
                .long    pass_interrupt_csg_dac_7_IRQHandler/* 153 pass_interrupt_csg_dac_7 */
                .long    pass_interrupt_csg_dac_8_IRQHandler/* 154 pass_interrupt_csg_dac_8 */
                .long    pass_interrupt_csg_cmps_IRQHandler /* 155 pass_interrupt_csg_cmps */
                .long    pass_interrupt_fifos_IRQHandler    /* 156 pass_interrupt_fifos */
                .long    pass_interrupt_hwfilt3p3z_done_0_IRQHandler/* 157 pass_interrupt_hwfilt3p3z_done_0 */
                .long    pass_interrupt_hwfilt3p3z_done_1_IRQHandler/* 158 pass_interrupt_hwfilt3p3z_done_1 */
                .long    pass_interrupt_hwfilt3p3z_done_2_IRQHandler/* 159 pass_interrupt_hwfilt3p3z_done_2 */
                .long    pass_interrupt_dac_buffer_0_IRQHandler/* 160 pass_interrupt_dac_buffer_0 */
                .long    pass_interrupt_dac_buffer_1_IRQHandler/* 161 pass_interrupt_dac_buffer_1 */
                .long    svgs_interrupt_IRQHandler          /* 162 svgs_interrupt */
                .long    mxaes_mxaes_level_int_IRQHandler   /* 163 mxaes_mxaes_level_int */
                .long    usb_0_interrupt_hi_IRQHandler      /* 164 usb_0_interrupt_hi */
                .long    usb_0_interrupt_med_IRQHandler     /* 165 usb_0_interrupt_med */
                .long    usb_0_interrupt_lo_IRQHandler      /* 166 usb_0_interrupt_lo */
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
                Set_Default_Handler  ioss_interrupts_gpio_10_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_11_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_12_IRQHandler
                Set_Default_Handler  ioss_interrupts_gpio_13_IRQHandler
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
                Set_Default_Handler  ioss_interrupts_sec_gpio_10_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_11_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_12_IRQHandler
                Set_Default_Handler  ioss_interrupts_sec_gpio_13_IRQHandler
                Set_Default_Handler  ioss_interrupt_vdd_IRQHandler
                Set_Default_Handler  ioss_interrupt_gpio_IRQHandler
                Set_Default_Handler  ioss_interrupt_sec_gpio_IRQHandler
                Set_Default_Handler  scb_0_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_mcwdt_0_IRQHandler
                Set_Default_Handler  srss_interrupt_backup_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_dpslp_1_IRQHandler
                Set_Default_Handler  srss_interrupt_wdt_IRQHandler
                Set_Default_Handler  lpcomp_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_IRQHandler
                Set_Default_Handler  scb_1_interrupt_IRQHandler
                Set_Default_Handler  scb_2_interrupt_IRQHandler
                Set_Default_Handler  scb_3_interrupt_IRQHandler
                Set_Default_Handler  scb_4_interrupt_IRQHandler
                Set_Default_Handler  scb_5_interrupt_IRQHandler
                Set_Default_Handler  i3c_0_interrupt_IRQHandler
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
                Set_Default_Handler  cpuss_interrupts_dw1_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_2_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_3_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_4_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_5_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_6_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_7_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_8_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_9_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_10_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_11_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_12_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_13_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_14_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_15_IRQHandler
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
                Set_Default_Handler  tcpwm_0_interrupts_2_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_3_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_4_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_5_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_6_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_7_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_256_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_257_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_258_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_259_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_260_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_261_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_262_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_263_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_512_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_513_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_514_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_515_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_516_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_517_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_518_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_519_IRQHandler
                Set_Default_Handler  srss_interrupt_main_ppu_IRQHandler
                Set_Default_Handler  cryptolite_interrupt_error_IRQHandler
                Set_Default_Handler  cryptolite_interrupt_trng_IRQHandler
                Set_Default_Handler  canfd_0_interrupts0_0_IRQHandler
                Set_Default_Handler  canfd_0_interrupts1_0_IRQHandler
                Set_Default_Handler  canfd_0_interrupts0_1_IRQHandler
                Set_Default_Handler  canfd_0_interrupts1_1_IRQHandler
                Set_Default_Handler  canfd_0_interrupt0_IRQHandler
                Set_Default_Handler  canfd_0_interrupt1_IRQHandler
                Set_Default_Handler  cordic_interrupt_mxcordic_IRQHandler
                Set_Default_Handler  tcpwm_0_motif_interrupt_64_IRQHandler
                Set_Default_Handler  tcpwm_0_motif_interrupt_65_IRQHandler
                Set_Default_Handler  tcpwm_0_motif_interrupt_128_IRQHandler
                Set_Default_Handler  tcpwm_0_motif_interrupt_129_IRQHandler
                Set_Default_Handler  pass_interrupt_mcpass_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_results_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_0_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_1_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_2_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_3_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_4_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_5_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_6_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_entry_done_7_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_fir_done_0_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_fir_done_1_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_ranges_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_0_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_1_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_2_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_3_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_4_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_5_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_6_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_range_7_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dacs_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_0_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_1_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_2_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_3_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_4_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_5_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_6_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_7_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_dac_8_IRQHandler
                Set_Default_Handler  pass_interrupt_csg_cmps_IRQHandler
                Set_Default_Handler  pass_interrupt_fifos_IRQHandler
                Set_Default_Handler  pass_interrupt_hwfilt3p3z_done_0_IRQHandler
                Set_Default_Handler  pass_interrupt_hwfilt3p3z_done_1_IRQHandler
                Set_Default_Handler  pass_interrupt_hwfilt3p3z_done_2_IRQHandler
                Set_Default_Handler  pass_interrupt_dac_buffer_0_IRQHandler
                Set_Default_Handler  pass_interrupt_dac_buffer_1_IRQHandler
                Set_Default_Handler  svgs_interrupt_IRQHandler
                Set_Default_Handler  mxaes_mxaes_level_int_IRQHandler
                Set_Default_Handler  usb_0_interrupt_hi_IRQHandler
                Set_Default_Handler  usb_0_interrupt_med_IRQHandler
                Set_Default_Handler  usb_0_interrupt_lo_IRQHandler

                .end
