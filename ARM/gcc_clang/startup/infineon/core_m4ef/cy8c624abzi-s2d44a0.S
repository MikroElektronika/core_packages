/*
******************************************************************************
**
** @file        : cy8c624abzi-s2d44a0.S
** @author      : MikroElektronika
** @brief       : Startup file for CY8C624ABZI-S2D44A0 Device
**                Core: ARM Cortex-M4F, with the boot code of the Cortex-M0+
**                Interrupt vector table generated from the device header IRQn_Type.
**
**  Target      : INFINEON CY8C624ABZI-S2D44A0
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
                .long    ioss_interrupts_gpio_14_IRQHandler /*  14 ioss_interrupts_gpio_14 */
                .long    ioss_interrupt_gpio_IRQHandler     /*  15 ioss_interrupt_gpio */
                .long    ioss_interrupt_vdd_IRQHandler      /*  16 ioss_interrupt_vdd */
                .long    lpcomp_interrupt_IRQHandler        /*  17 lpcomp_interrupt */
                .long    scb_8_interrupt_IRQHandler         /*  18 scb_8_interrupt */
                .long    srss_interrupt_mcwdt_0_IRQHandler  /*  19 srss_interrupt_mcwdt_0 */
                .long    srss_interrupt_mcwdt_1_IRQHandler  /*  20 srss_interrupt_mcwdt_1 */
                .long    srss_interrupt_backup_IRQHandler   /*  21 srss_interrupt_backup */
                .long    srss_interrupt_IRQHandler          /*  22 srss_interrupt */
                .long    cpuss_interrupts_ipc_0_IRQHandler  /*  23 cpuss_interrupts_ipc_0 */
                .long    cpuss_interrupts_ipc_1_IRQHandler  /*  24 cpuss_interrupts_ipc_1 */
                .long    cpuss_interrupts_ipc_2_IRQHandler  /*  25 cpuss_interrupts_ipc_2 */
                .long    cpuss_interrupts_ipc_3_IRQHandler  /*  26 cpuss_interrupts_ipc_3 */
                .long    cpuss_interrupts_ipc_4_IRQHandler  /*  27 cpuss_interrupts_ipc_4 */
                .long    cpuss_interrupts_ipc_5_IRQHandler  /*  28 cpuss_interrupts_ipc_5 */
                .long    cpuss_interrupts_ipc_6_IRQHandler  /*  29 cpuss_interrupts_ipc_6 */
                .long    cpuss_interrupts_ipc_7_IRQHandler  /*  30 cpuss_interrupts_ipc_7 */
                .long    cpuss_interrupts_ipc_8_IRQHandler  /*  31 cpuss_interrupts_ipc_8 */
                .long    cpuss_interrupts_ipc_9_IRQHandler  /*  32 cpuss_interrupts_ipc_9 */
                .long    cpuss_interrupts_ipc_10_IRQHandler /*  33 cpuss_interrupts_ipc_10 */
                .long    cpuss_interrupts_ipc_11_IRQHandler /*  34 cpuss_interrupts_ipc_11 */
                .long    cpuss_interrupts_ipc_12_IRQHandler /*  35 cpuss_interrupts_ipc_12 */
                .long    cpuss_interrupts_ipc_13_IRQHandler /*  36 cpuss_interrupts_ipc_13 */
                .long    cpuss_interrupts_ipc_14_IRQHandler /*  37 cpuss_interrupts_ipc_14 */
                .long    cpuss_interrupts_ipc_15_IRQHandler /*  38 cpuss_interrupts_ipc_15 */
                .long    scb_0_interrupt_IRQHandler         /*  39 scb_0_interrupt */
                .long    scb_1_interrupt_IRQHandler         /*  40 scb_1_interrupt */
                .long    scb_2_interrupt_IRQHandler         /*  41 scb_2_interrupt */
                .long    scb_3_interrupt_IRQHandler         /*  42 scb_3_interrupt */
                .long    scb_4_interrupt_IRQHandler         /*  43 scb_4_interrupt */
                .long    scb_5_interrupt_IRQHandler         /*  44 scb_5_interrupt */
                .long    scb_6_interrupt_IRQHandler         /*  45 scb_6_interrupt */
                .long    scb_7_interrupt_IRQHandler         /*  46 scb_7_interrupt */
                .long    scb_9_interrupt_IRQHandler         /*  47 scb_9_interrupt */
                .long    scb_10_interrupt_IRQHandler        /*  48 scb_10_interrupt */
                .long    scb_11_interrupt_IRQHandler        /*  49 scb_11_interrupt */
                .long    scb_12_interrupt_IRQHandler        /*  50 scb_12_interrupt */
                .long    csd_interrupt_IRQHandler           /*  51 csd_interrupt */
                .long    cpuss_interrupts_dmac_0_IRQHandler /*  52 cpuss_interrupts_dmac_0 */
                .long    cpuss_interrupts_dmac_1_IRQHandler /*  53 cpuss_interrupts_dmac_1 */
                .long    cpuss_interrupts_dmac_2_IRQHandler /*  54 cpuss_interrupts_dmac_2 */
                .long    cpuss_interrupts_dmac_3_IRQHandler /*  55 cpuss_interrupts_dmac_3 */
                .long    cpuss_interrupts_dw0_0_IRQHandler  /*  56 cpuss_interrupts_dw0_0 */
                .long    cpuss_interrupts_dw0_1_IRQHandler  /*  57 cpuss_interrupts_dw0_1 */
                .long    cpuss_interrupts_dw0_2_IRQHandler  /*  58 cpuss_interrupts_dw0_2 */
                .long    cpuss_interrupts_dw0_3_IRQHandler  /*  59 cpuss_interrupts_dw0_3 */
                .long    cpuss_interrupts_dw0_4_IRQHandler  /*  60 cpuss_interrupts_dw0_4 */
                .long    cpuss_interrupts_dw0_5_IRQHandler  /*  61 cpuss_interrupts_dw0_5 */
                .long    cpuss_interrupts_dw0_6_IRQHandler  /*  62 cpuss_interrupts_dw0_6 */
                .long    cpuss_interrupts_dw0_7_IRQHandler  /*  63 cpuss_interrupts_dw0_7 */
                .long    cpuss_interrupts_dw0_8_IRQHandler  /*  64 cpuss_interrupts_dw0_8 */
                .long    cpuss_interrupts_dw0_9_IRQHandler  /*  65 cpuss_interrupts_dw0_9 */
                .long    cpuss_interrupts_dw0_10_IRQHandler /*  66 cpuss_interrupts_dw0_10 */
                .long    cpuss_interrupts_dw0_11_IRQHandler /*  67 cpuss_interrupts_dw0_11 */
                .long    cpuss_interrupts_dw0_12_IRQHandler /*  68 cpuss_interrupts_dw0_12 */
                .long    cpuss_interrupts_dw0_13_IRQHandler /*  69 cpuss_interrupts_dw0_13 */
                .long    cpuss_interrupts_dw0_14_IRQHandler /*  70 cpuss_interrupts_dw0_14 */
                .long    cpuss_interrupts_dw0_15_IRQHandler /*  71 cpuss_interrupts_dw0_15 */
                .long    cpuss_interrupts_dw0_16_IRQHandler /*  72 cpuss_interrupts_dw0_16 */
                .long    cpuss_interrupts_dw0_17_IRQHandler /*  73 cpuss_interrupts_dw0_17 */
                .long    cpuss_interrupts_dw0_18_IRQHandler /*  74 cpuss_interrupts_dw0_18 */
                .long    cpuss_interrupts_dw0_19_IRQHandler /*  75 cpuss_interrupts_dw0_19 */
                .long    cpuss_interrupts_dw0_20_IRQHandler /*  76 cpuss_interrupts_dw0_20 */
                .long    cpuss_interrupts_dw0_21_IRQHandler /*  77 cpuss_interrupts_dw0_21 */
                .long    cpuss_interrupts_dw0_22_IRQHandler /*  78 cpuss_interrupts_dw0_22 */
                .long    cpuss_interrupts_dw0_23_IRQHandler /*  79 cpuss_interrupts_dw0_23 */
                .long    cpuss_interrupts_dw0_24_IRQHandler /*  80 cpuss_interrupts_dw0_24 */
                .long    cpuss_interrupts_dw0_25_IRQHandler /*  81 cpuss_interrupts_dw0_25 */
                .long    cpuss_interrupts_dw0_26_IRQHandler /*  82 cpuss_interrupts_dw0_26 */
                .long    cpuss_interrupts_dw0_27_IRQHandler /*  83 cpuss_interrupts_dw0_27 */
                .long    cpuss_interrupts_dw0_28_IRQHandler /*  84 cpuss_interrupts_dw0_28 */
                .long    cpuss_interrupts_dw1_0_IRQHandler  /*  85 cpuss_interrupts_dw1_0 */
                .long    cpuss_interrupts_dw1_1_IRQHandler  /*  86 cpuss_interrupts_dw1_1 */
                .long    cpuss_interrupts_dw1_2_IRQHandler  /*  87 cpuss_interrupts_dw1_2 */
                .long    cpuss_interrupts_dw1_3_IRQHandler  /*  88 cpuss_interrupts_dw1_3 */
                .long    cpuss_interrupts_dw1_4_IRQHandler  /*  89 cpuss_interrupts_dw1_4 */
                .long    cpuss_interrupts_dw1_5_IRQHandler  /*  90 cpuss_interrupts_dw1_5 */
                .long    cpuss_interrupts_dw1_6_IRQHandler  /*  91 cpuss_interrupts_dw1_6 */
                .long    cpuss_interrupts_dw1_7_IRQHandler  /*  92 cpuss_interrupts_dw1_7 */
                .long    cpuss_interrupts_dw1_8_IRQHandler  /*  93 cpuss_interrupts_dw1_8 */
                .long    cpuss_interrupts_dw1_9_IRQHandler  /*  94 cpuss_interrupts_dw1_9 */
                .long    cpuss_interrupts_dw1_10_IRQHandler /*  95 cpuss_interrupts_dw1_10 */
                .long    cpuss_interrupts_dw1_11_IRQHandler /*  96 cpuss_interrupts_dw1_11 */
                .long    cpuss_interrupts_dw1_12_IRQHandler /*  97 cpuss_interrupts_dw1_12 */
                .long    cpuss_interrupts_dw1_13_IRQHandler /*  98 cpuss_interrupts_dw1_13 */
                .long    cpuss_interrupts_dw1_14_IRQHandler /*  99 cpuss_interrupts_dw1_14 */
                .long    cpuss_interrupts_dw1_15_IRQHandler /* 100 cpuss_interrupts_dw1_15 */
                .long    cpuss_interrupts_dw1_16_IRQHandler /* 101 cpuss_interrupts_dw1_16 */
                .long    cpuss_interrupts_dw1_17_IRQHandler /* 102 cpuss_interrupts_dw1_17 */
                .long    cpuss_interrupts_dw1_18_IRQHandler /* 103 cpuss_interrupts_dw1_18 */
                .long    cpuss_interrupts_dw1_19_IRQHandler /* 104 cpuss_interrupts_dw1_19 */
                .long    cpuss_interrupts_dw1_20_IRQHandler /* 105 cpuss_interrupts_dw1_20 */
                .long    cpuss_interrupts_dw1_21_IRQHandler /* 106 cpuss_interrupts_dw1_21 */
                .long    cpuss_interrupts_dw1_22_IRQHandler /* 107 cpuss_interrupts_dw1_22 */
                .long    cpuss_interrupts_dw1_23_IRQHandler /* 108 cpuss_interrupts_dw1_23 */
                .long    cpuss_interrupts_dw1_24_IRQHandler /* 109 cpuss_interrupts_dw1_24 */
                .long    cpuss_interrupts_dw1_25_IRQHandler /* 110 cpuss_interrupts_dw1_25 */
                .long    cpuss_interrupts_dw1_26_IRQHandler /* 111 cpuss_interrupts_dw1_26 */
                .long    cpuss_interrupts_dw1_27_IRQHandler /* 112 cpuss_interrupts_dw1_27 */
                .long    cpuss_interrupts_dw1_28_IRQHandler /* 113 cpuss_interrupts_dw1_28 */
                .long    cpuss_interrupts_fault_0_IRQHandler/* 114 cpuss_interrupts_fault_0 */
                .long    cpuss_interrupts_fault_1_IRQHandler/* 115 cpuss_interrupts_fault_1 */
                .long    cpuss_interrupt_crypto_IRQHandler  /* 116 cpuss_interrupt_crypto */
                .long    cpuss_interrupt_fm_IRQHandler      /* 117 cpuss_interrupt_fm */
                .long    cpuss_interrupts_cm4_fp_IRQHandler /* 118 cpuss_interrupts_cm4_fp */
                .long    cpuss_interrupts_cm0_cti_0_IRQHandler/* 119 cpuss_interrupts_cm0_cti_0 */
                .long    cpuss_interrupts_cm0_cti_1_IRQHandler/* 120 cpuss_interrupts_cm0_cti_1 */
                .long    cpuss_interrupts_cm4_cti_0_IRQHandler/* 121 cpuss_interrupts_cm4_cti_0 */
                .long    cpuss_interrupts_cm4_cti_1_IRQHandler/* 122 cpuss_interrupts_cm4_cti_1 */
                .long    tcpwm_0_interrupts_0_IRQHandler    /* 123 tcpwm_0_interrupts_0 */
                .long    tcpwm_0_interrupts_1_IRQHandler    /* 124 tcpwm_0_interrupts_1 */
                .long    tcpwm_0_interrupts_2_IRQHandler    /* 125 tcpwm_0_interrupts_2 */
                .long    tcpwm_0_interrupts_3_IRQHandler    /* 126 tcpwm_0_interrupts_3 */
                .long    tcpwm_0_interrupts_4_IRQHandler    /* 127 tcpwm_0_interrupts_4 */
                .long    tcpwm_0_interrupts_5_IRQHandler    /* 128 tcpwm_0_interrupts_5 */
                .long    tcpwm_0_interrupts_6_IRQHandler    /* 129 tcpwm_0_interrupts_6 */
                .long    tcpwm_0_interrupts_7_IRQHandler    /* 130 tcpwm_0_interrupts_7 */
                .long    tcpwm_1_interrupts_0_IRQHandler    /* 131 tcpwm_1_interrupts_0 */
                .long    tcpwm_1_interrupts_1_IRQHandler    /* 132 tcpwm_1_interrupts_1 */
                .long    tcpwm_1_interrupts_2_IRQHandler    /* 133 tcpwm_1_interrupts_2 */
                .long    tcpwm_1_interrupts_3_IRQHandler    /* 134 tcpwm_1_interrupts_3 */
                .long    tcpwm_1_interrupts_4_IRQHandler    /* 135 tcpwm_1_interrupts_4 */
                .long    tcpwm_1_interrupts_5_IRQHandler    /* 136 tcpwm_1_interrupts_5 */
                .long    tcpwm_1_interrupts_6_IRQHandler    /* 137 tcpwm_1_interrupts_6 */
                .long    tcpwm_1_interrupts_7_IRQHandler    /* 138 tcpwm_1_interrupts_7 */
                .long    tcpwm_1_interrupts_8_IRQHandler    /* 139 tcpwm_1_interrupts_8 */
                .long    tcpwm_1_interrupts_9_IRQHandler    /* 140 tcpwm_1_interrupts_9 */
                .long    tcpwm_1_interrupts_10_IRQHandler   /* 141 tcpwm_1_interrupts_10 */
                .long    tcpwm_1_interrupts_11_IRQHandler   /* 142 tcpwm_1_interrupts_11 */
                .long    tcpwm_1_interrupts_12_IRQHandler   /* 143 tcpwm_1_interrupts_12 */
                .long    tcpwm_1_interrupts_13_IRQHandler   /* 144 tcpwm_1_interrupts_13 */
                .long    tcpwm_1_interrupts_14_IRQHandler   /* 145 tcpwm_1_interrupts_14 */
                .long    tcpwm_1_interrupts_15_IRQHandler   /* 146 tcpwm_1_interrupts_15 */
                .long    tcpwm_1_interrupts_16_IRQHandler   /* 147 tcpwm_1_interrupts_16 */
                .long    tcpwm_1_interrupts_17_IRQHandler   /* 148 tcpwm_1_interrupts_17 */
                .long    tcpwm_1_interrupts_18_IRQHandler   /* 149 tcpwm_1_interrupts_18 */
                .long    tcpwm_1_interrupts_19_IRQHandler   /* 150 tcpwm_1_interrupts_19 */
                .long    tcpwm_1_interrupts_20_IRQHandler   /* 151 tcpwm_1_interrupts_20 */
                .long    tcpwm_1_interrupts_21_IRQHandler   /* 152 tcpwm_1_interrupts_21 */
                .long    tcpwm_1_interrupts_22_IRQHandler   /* 153 tcpwm_1_interrupts_22 */
                .long    tcpwm_1_interrupts_23_IRQHandler   /* 154 tcpwm_1_interrupts_23 */
                .long    pass_interrupt_sar_IRQHandler      /* 155 pass_interrupt_sar */
                .long    audioss_0_interrupt_i2s_IRQHandler /* 156 audioss_0_interrupt_i2s */
                .long    audioss_0_interrupt_pdm_IRQHandler /* 157 audioss_0_interrupt_pdm */
                .long    audioss_1_interrupt_i2s_IRQHandler /* 158 audioss_1_interrupt_i2s */
                .long    profile_interrupt_IRQHandler       /* 159 profile_interrupt */
                .long    smif_interrupt_IRQHandler          /* 160 smif_interrupt */
                .long    usb_interrupt_hi_IRQHandler        /* 161 usb_interrupt_hi */
                .long    usb_interrupt_med_IRQHandler       /* 162 usb_interrupt_med */
                .long    usb_interrupt_lo_IRQHandler        /* 163 usb_interrupt_lo */
                .long    sdhc_0_interrupt_wakeup_IRQHandler /* 164 sdhc_0_interrupt_wakeup */
                .long    sdhc_0_interrupt_general_IRQHandler/* 165 sdhc_0_interrupt_general */
                .long    sdhc_1_interrupt_wakeup_IRQHandler /* 166 sdhc_1_interrupt_wakeup */
                .long    sdhc_1_interrupt_general_IRQHandler/* 167 sdhc_1_interrupt_general */
__Vectors_End:
                .equ     __Vectors_Size, __Vectors_End - __Vectors
                .size    __Vectors, . - __Vectors


/*
 * Cortex-M0+ boot code (ARMv6-M instructions only). The boot ROM starts the CM0+
 * at the start of the flash. This code disables the watchdog, starts the Cortex-M4
 * and waits for the word at __cm0p_mailbox__, which the CM4 writes after the clock
 * initialization (init_clock.c):
 *   vector table address: start the CM0+ application there (CM0+ project of the user)
 *   1:                    no CM0+ application, the CM0+ sleeps and serves SROM calls
 */
                .section .cm0p_boot, "ax", %progbits
                .align   2
__cm0p_vectors:
                .long    __cm0p_ram_end__                  /* CM0+ stack */
                .long    __cm0p_reset                      /* CM0+ reset handler */
                .long    0x0000000D                        /* NMI: SROM system calls */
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
                .long    __cm0p_hang                       
                .long    __cm0p_hang                       

                .thumb
                .thumb_func
                .type    __cm0p_reset, %function
__cm0p_reset:
                cpsid    i
                /* Watchdog: unlock with two writes to WDT_LOCK, then disable */
                ldr      r0, =0x40260180         /* SRSS WDT_CTL */
                ldr      r1, [r0]
                lsls     r1, r1, #2
                lsrs     r1, r1, #2
                movs     r2, #1
                lsls     r2, r2, #30
                orrs     r1, r2
                str      r1, [r0]
                ldr      r1, [r0]
                movs     r2, #1
                lsls     r2, r2, #31
                orrs     r1, r2
                str      r1, [r0]
                ldr      r1, [r0]
                movs     r2, #1
                bics     r1, r2                  /* WDT_EN = 0 */
                str      r1, [r0]

                ldr      r7, =__cm0p_mailbox__
                movs     r0, #0
                str      r0, [r7]
                dsb

                /* Cortex-M4: hold in reset if it already runs (debugger) */
                ldr      r4, =0x40201200         /* CPUSS CM4_PWR_CTL */
                ldr      r5, =0x40200004         /* CPUSS CM4_STATUS */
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
2:              ldr      r2, =0x40200200         /* CPUSS CM4_VECTOR_TABLE_BASE */
                ldr      r3, =__Vectors
                str      r3, [r2]
                orrs     r0, r1                  /* PWR_MODE = ENABLED */
                str      r0, [r4]
                bl       __cm0p_wait_power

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
                lsls     r2, r2, #27             /* CM4_STATUS.PWR_DONE */
                bpl      __cm0p_wait_power
                bx       lr

                .thumb_func
                .type    __cm0p_hang, %function
__cm0p_hang:
                b        __cm0p_hang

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
                Set_Default_Handler  ioss_interrupts_gpio_14_IRQHandler
                Set_Default_Handler  ioss_interrupt_gpio_IRQHandler
                Set_Default_Handler  ioss_interrupt_vdd_IRQHandler
                Set_Default_Handler  lpcomp_interrupt_IRQHandler
                Set_Default_Handler  scb_8_interrupt_IRQHandler
                Set_Default_Handler  srss_interrupt_mcwdt_0_IRQHandler
                Set_Default_Handler  srss_interrupt_mcwdt_1_IRQHandler
                Set_Default_Handler  srss_interrupt_backup_IRQHandler
                Set_Default_Handler  srss_interrupt_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_2_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_3_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_4_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_5_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_6_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_7_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_8_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_9_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_10_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_11_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_12_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_13_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_14_IRQHandler
                Set_Default_Handler  cpuss_interrupts_ipc_15_IRQHandler
                Set_Default_Handler  scb_0_interrupt_IRQHandler
                Set_Default_Handler  scb_1_interrupt_IRQHandler
                Set_Default_Handler  scb_2_interrupt_IRQHandler
                Set_Default_Handler  scb_3_interrupt_IRQHandler
                Set_Default_Handler  scb_4_interrupt_IRQHandler
                Set_Default_Handler  scb_5_interrupt_IRQHandler
                Set_Default_Handler  scb_6_interrupt_IRQHandler
                Set_Default_Handler  scb_7_interrupt_IRQHandler
                Set_Default_Handler  scb_9_interrupt_IRQHandler
                Set_Default_Handler  scb_10_interrupt_IRQHandler
                Set_Default_Handler  scb_11_interrupt_IRQHandler
                Set_Default_Handler  scb_12_interrupt_IRQHandler
                Set_Default_Handler  csd_interrupt_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dmac_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dmac_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dmac_2_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dmac_3_IRQHandler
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
                Set_Default_Handler  cpuss_interrupts_dw0_16_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_17_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_18_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_19_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_20_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_21_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_22_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_23_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_24_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_25_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_26_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_27_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw0_28_IRQHandler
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
                Set_Default_Handler  cpuss_interrupts_dw1_16_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_17_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_18_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_19_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_20_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_21_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_22_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_23_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_24_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_25_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_26_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_27_IRQHandler
                Set_Default_Handler  cpuss_interrupts_dw1_28_IRQHandler
                Set_Default_Handler  cpuss_interrupts_fault_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_fault_1_IRQHandler
                Set_Default_Handler  cpuss_interrupt_crypto_IRQHandler
                Set_Default_Handler  cpuss_interrupt_fm_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm4_fp_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm0_cti_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm0_cti_1_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm4_cti_0_IRQHandler
                Set_Default_Handler  cpuss_interrupts_cm4_cti_1_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_0_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_1_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_2_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_3_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_4_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_5_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_6_IRQHandler
                Set_Default_Handler  tcpwm_0_interrupts_7_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_0_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_1_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_2_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_3_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_4_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_5_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_6_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_7_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_8_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_9_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_10_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_11_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_12_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_13_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_14_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_15_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_16_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_17_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_18_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_19_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_20_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_21_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_22_IRQHandler
                Set_Default_Handler  tcpwm_1_interrupts_23_IRQHandler
                Set_Default_Handler  pass_interrupt_sar_IRQHandler
                Set_Default_Handler  audioss_0_interrupt_i2s_IRQHandler
                Set_Default_Handler  audioss_0_interrupt_pdm_IRQHandler
                Set_Default_Handler  audioss_1_interrupt_i2s_IRQHandler
                Set_Default_Handler  profile_interrupt_IRQHandler
                Set_Default_Handler  smif_interrupt_IRQHandler
                Set_Default_Handler  usb_interrupt_hi_IRQHandler
                Set_Default_Handler  usb_interrupt_med_IRQHandler
                Set_Default_Handler  usb_interrupt_lo_IRQHandler
                Set_Default_Handler  sdhc_0_interrupt_wakeup_IRQHandler
                Set_Default_Handler  sdhc_0_interrupt_general_IRQHandler
                Set_Default_Handler  sdhc_1_interrupt_wakeup_IRQHandler
                Set_Default_Handler  sdhc_1_interrupt_general_IRQHandler

                .end
