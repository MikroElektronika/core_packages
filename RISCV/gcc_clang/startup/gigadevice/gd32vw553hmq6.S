/*
 * GD32VW553 startup code (Nuclei N307 core, ECLIC interrupt controller).
 *
 * Vector table and start-up sequence follow the GigaDevice GD32VW55x firmware
 * library (Firmware/RISCV/env_Eclipse/start.S, entry.S, init.c):
 *   Copyright (c) 2019 Nuclei Limited. All rights reserved.
 *   Copyright (c) 2026, GigaDevice Semiconductor Inc.
 *   SPDX-License-Identifier: Apache-2.0 (www.apache.org/licenses/LICENSE-2.0)
 *
 * Interrupts: interrupt_enable() selects vectored mode, the core then jumps to
 * the vector table entry directly, so <NAME>_IRQHandler has to be declared with
 * __attribute__((interrupt)). All handlers are weak. A non-vectored interrupt
 * enters irq_entry, which saves the context and calls the same table entry
 * (plain C function). Exceptions and NMI enter exc_entry, which calls
 * Exception_Handler(mcause, sp).
 *
 * Note: Changed for MikroE implementation.
 */

#define CSR_MCACHE_CTL      0x7CA
#define CSR_MTVT            0x307
#define CSR_MCOUNTINHIBIT   0x320
#define CSR_MSUBM           0x7C4
#define CSR_MMISC_CTL       0x7D0
#define CSR_PUSHMSUBM       0x7EB
#define CSR_MTVT2           0x7EC
#define CSR_JALMNXTI        0x7ED
#define CSR_PUSHMCAUSE      0x7EE
#define CSR_PUSHMEPC        0x7EF

#define MCACHE_CTL_IC_EN    0x1
#define MMISC_NMI_CAUSE_FFF 0x200
#define MSTATUS_MIE         0x8
#define MSTATUS_FS          0x6000

#define ECLIC_BASE          0xD2000000
#define ECLIC_CLICCFG       0x0
#define ECLIC_MTH           0xB
#define ECLIC_NLBITS_2      0x4                     /* 2 level bits, 2 priority bits */

/* Trap frame: 20 words, then the FPU caller-saved registers */
#define FRAME_INT           80
#if defined(__riscv_flen) && (__riscv_flen == 64)
#define FREGBYTES           8
#define FSTORE              fsd
#define FLOAD               fld
#define FRAME_SIZE          256
#elif defined(__riscv_flen)
#define FREGBYTES           4
#define FSTORE              fsw
#define FLOAD               flw
#define FRAME_SIZE          176
#else
#define FRAME_SIZE          80
#endif

    .section .init, "ax"
    .option push
    .option norvc

    .globl vector_base
    .type vector_base, @object
    .align 9
vector_base:
    j _start                                        /* 0: executed on reset */
    .word 0                                    /* 1 */
    .word 0                                    /* 2 */
    .word eclic_msip_handler                   /* 3 */
    .word 0                                    /* 4 */
    .word 0                                    /* 5 */
    .word 0                                    /* 6 */
    .word eclic_mtip_handler                   /* 7 */
    .word 0                                    /* 8 */
    .word 0                                    /* 9 */
    .word 0                                    /* 10 */
    .word 0                                    /* 11 */
    .word 0                                    /* 12 */
    .word 0                                    /* 13 */
    .word 0                                    /* 14 */
    .word 0                                    /* 15 */
    .word 0                                    /* 16 */
    .word 0                                    /* 17 */
    .word 0                                    /* 18 */
    .word WWDGT_IRQHandler                     /* 19 */
    .word LVD_IRQHandler                       /* 20 */
    .word TAMPER_STAMP_IRQHandler              /* 21 */
    .word RTC_WKUP_IRQHandler                  /* 22 */
    .word FMC_IRQHandler                       /* 23 */
    .word RCU_IRQHandler                       /* 24 */
    .word EXTI0_IRQHandler                     /* 25 */
    .word EXTI1_IRQHandler                     /* 26 */
    .word EXTI2_IRQHandler                     /* 27 */
    .word EXTI3_IRQHandler                     /* 28 */
    .word EXTI4_IRQHandler                     /* 29 */
    .word DMA_Channel0_IRQHandler              /* 30 */
    .word DMA_Channel1_IRQHandler              /* 31 */
    .word DMA_Channel2_IRQHandler              /* 32 */
    .word DMA_Channel3_IRQHandler              /* 33 */
    .word DMA_Channel4_IRQHandler              /* 34 */
    .word DMA_Channel5_IRQHandler              /* 35 */
    .word DMA_Channel6_IRQHandler              /* 36 */
    .word DMA_Channel7_IRQHandler              /* 37 */
    .word ADC_IRQHandler                       /* 38 */
    .word 0                                    /* 39 */
    .word 0                                    /* 40 */
    .word 0                                    /* 41 */
    .word EXTI5_9_IRQHandler                   /* 42 */
    .word TIMER0_BRK_IRQHandler                /* 43 */
    .word TIMER0_UP_IRQHandler                 /* 44 */
    .word TIMER0_CMT_IRQHandler                /* 45 */
    .word TIMER0_Channel_IRQHandler            /* 46 */
    .word TIMER1_IRQHandler                    /* 47 */
    .word TIMER2_IRQHandler                    /* 48 */
    .word 0                                    /* 49 */
    .word I2C0_EV_IRQHandler                   /* 50 */
    .word I2C0_ER_IRQHandler                   /* 51 */
    .word I2C1_EV_IRQHandler                   /* 52 */
    .word I2C1_ER_IRQHandler                   /* 53 */
    .word SPI_IRQHandler                       /* 54 */
    .word 0                                    /* 55 */
    .word USART0_IRQHandler                    /* 56 */
    .word UART1_IRQHandler                     /* 57 */
    .word UART2_IRQHandler                     /* 58 */
    .word EXTI10_15_IRQHandler                 /* 59 */
    .word RTC_Alarm_IRQHandler                 /* 60 */
    .word VLVDF_IRQHandler                     /* 61 */
    .word 0                                    /* 62 */
    .word TIMER15_IRQHandler                   /* 63 */
    .word TIMER16_IRQHandler                   /* 64 */
    .word 0                                    /* 65 */
    .word 0                                    /* 66 */
    .word 0                                    /* 67 */
    .word 0                                    /* 68 */
    .word 0                                    /* 69 */
    .word I2C0_WKUP_IRQHandler                 /* 70 */
    .word USART0_WKUP_IRQHandler               /* 71 */
    .word 0                                    /* 72 */
    .word TIMER5_IRQHandler                    /* 73 */
    .word WIFI_TRIGGER_IRQHandler              /* 74 */
    .word WIFI_MAC_IRQHandler                  /* 75 */
    .word WIFI_TX_IRQHandler                   /* 76 */
    .word WIFI_RX_IRQHandler                   /* 77 */
    .word 0                                    /* 78 */
    .word 0                                    /* 79 */
    .word 0                                    /* 80 */
    .word 0                                    /* 81 */
    .word 0                                    /* 82 */
    .word LA_IRQHandler                        /* 83 */
    .word WIFI_WKUP_IRQHandler                 /* 84 */
    .word BLE_WKUP_IRQHandler                  /* 85 */
    .word PLATFORM_WAKE_IRQHandler             /* 86 */
    .word ISO_BT_STAMP0_IRQHandler             /* 87 */
    .word ISO_BT_STAMP1_IRQHandler             /* 88 */
    .word ISO_BT_STAMP2_IRQHandler             /* 89 */
    .word ISO_BT_STAMP3_IRQHandler             /* 90 */
    .word ISO_BT_STAMP4_IRQHandler             /* 91 */
    .word ISO_BT_STAMP5_IRQHandler             /* 92 */
    .word ISO_BT_STAMP6_IRQHandler             /* 93 */
    .word ISO_BT_STAMP7_IRQHandler             /* 94 */
    .word PMU_IRQHandler                       /* 95 */
    .word 0                                    /* 96 */
    .word 0                                    /* 97 */
    .word CAU_IRQHandler                       /* 98 */
    .word HAU_TRNG_IRQHandler                  /* 99 */
    .word 0                                    /* 100 */
    .word WIFI_INT_IRQHandler                  /* 101 */
    .word WIFI_SW_TRIG_IRQHandler              /* 102 */
    .word WIFI_FINE_TIMER_TARGET_IRQHandler    /* 103 */
    .word WIFI_STAMP_TARGET1_IRQHandler        /* 104 */
    .word WIFI_STAMP_TARGET2_IRQHandler        /* 105 */
    .word WIFI_STAMP_TARGET3_IRQHandler        /* 106 */
    .word WIFI_ENCRYPTION_ENGINE_IRQHandler    /* 107 */
    .word WIFI_SLEEP_MODE_IRQHandler           /* 108 */
    .word WIFI_HALF_SLOT_IRQHandler            /* 109 */
    .word WIFI_FIFO_ACTIVITY_IRQHandler        /* 110 */
    .word WIFI_ERROR_IRQHandler                /* 111 */
    .word WIFI_FREQ_SELECT_IRQHandler          /* 112 */
    .word EFUSE_IRQHandler                     /* 113 */
    .word QSPI_IRQHandler                      /* 114 */
    .word PKCAU_IRQHandler                     /* 115 */
    .size vector_base, . - vector_base
    .option pop

/* ----------------------------------------------------------------- RESET */

    .globl _start
    .type _start, @function
_start:
    csrc mstatus, MSTATUS_MIE

    .option push
    .option norelax
    la gp, __global_pointer$
    .option pop
    la sp, _sp

    /* NMI shares the exception entry */
    li t0, MMISC_NMI_CAUSE_FFF
    csrs CSR_MMISC_CTL, t0

    /* Vector table, non-vectored interrupt entry, exception entry; ECLIC mode */
    la t0, vector_base
    csrw CSR_MTVT, t0
    la t0, irq_entry
    csrw CSR_MTVT2, t0
    csrsi CSR_MTVT2, 0x1
    la t0, exc_entry
    ori t0, t0, 0x3
    csrw mtvec, t0

#ifdef __riscv_flen
    li t0, MSTATUS_FS
    csrs mstatus, t0
    csrw fcsr, zero
#endif

    /* Run the cycle counter (used by the delay functions) and the instruction counter */
    csrci CSR_MCOUNTINHIBIT, 0x5

    /* Copy .data from flash */
    la a0, _data_lma
    la a1, _data
    la a2, _edata
    bgeu a1, a2, 2f
1:
    lw t0, 0(a0)
    sw t0, 0(a1)
    addi a0, a0, 4
    addi a1, a1, 4
    bltu a1, a2, 1b
2:
    /* Clear .bss */
    la a0, __bss_start
    la a1, _end
    bgeu a0, a1, 2f
1:
    sw zero, 0(a0)
    addi a0, a0, 4
    bltu a0, a1, 1b
2:
    /* Instruction cache */
    csrsi CSR_MCACHE_CTL, MCACHE_CTL_IC_EN

    /* Clock tree, from the MCU definition */
    call SystemInit

    /* ECLIC: threshold 0, 2 level bits */
    li t0, ECLIC_BASE
    sb zero, ECLIC_MTH(t0)
    li t1, ECLIC_NLBITS_2
    sb t1, ECLIC_CLICCFG(t0)

    /* Global constructors */
    call __libc_init_array

    li a0, 0
    li a1, 0
    call main

3:
    j 3b
    .size _start, . - _start

/* ----------------------------------------------------------------- TRAPS */

    .macro SAVE_CONTEXT
    addi sp, sp, -FRAME_SIZE
    sw ra,   0(sp)
    sw tp,   4(sp)
    sw t0,   8(sp)
    sw t1,  12(sp)
    sw t2,  16(sp)
    sw a0,  20(sp)
    sw a1,  24(sp)
    sw a2,  28(sp)
    sw a3,  32(sp)
    sw a4,  36(sp)
    sw a5,  40(sp)
    sw a6,  56(sp)
    sw a7,  60(sp)
    sw t3,  64(sp)
    sw t4,  68(sp)
    sw t5,  72(sp)
    sw t6,  76(sp)
    csrrwi zero, CSR_PUSHMCAUSE, 11                 /* 44(sp) */
    csrrwi zero, CSR_PUSHMEPC, 12                   /* 48(sp) */
    csrrwi zero, CSR_PUSHMSUBM, 13                  /* 52(sp) */
#ifdef __riscv_flen
    FSTORE f0, FRAME_INT + 0 * FREGBYTES(sp)
    FSTORE f1, FRAME_INT + 1 * FREGBYTES(sp)
    FSTORE f2, FRAME_INT + 2 * FREGBYTES(sp)
    FSTORE f3, FRAME_INT + 3 * FREGBYTES(sp)
    FSTORE f4, FRAME_INT + 4 * FREGBYTES(sp)
    FSTORE f5, FRAME_INT + 5 * FREGBYTES(sp)
    FSTORE f6, FRAME_INT + 6 * FREGBYTES(sp)
    FSTORE f7, FRAME_INT + 7 * FREGBYTES(sp)
    FSTORE f10, FRAME_INT + 8 * FREGBYTES(sp)
    FSTORE f11, FRAME_INT + 9 * FREGBYTES(sp)
    FSTORE f12, FRAME_INT + 10 * FREGBYTES(sp)
    FSTORE f13, FRAME_INT + 11 * FREGBYTES(sp)
    FSTORE f14, FRAME_INT + 12 * FREGBYTES(sp)
    FSTORE f15, FRAME_INT + 13 * FREGBYTES(sp)
    FSTORE f16, FRAME_INT + 14 * FREGBYTES(sp)
    FSTORE f17, FRAME_INT + 15 * FREGBYTES(sp)
    FSTORE f28, FRAME_INT + 16 * FREGBYTES(sp)
    FSTORE f29, FRAME_INT + 17 * FREGBYTES(sp)
    FSTORE f30, FRAME_INT + 18 * FREGBYTES(sp)
    FSTORE f31, FRAME_INT + 19 * FREGBYTES(sp)
    frcsr t0
    sw t0, FRAME_SIZE - 4(sp)
#endif
    .endm

    .macro RESTORE_CONTEXT
#ifdef __riscv_flen
    lw t0, FRAME_SIZE - 4(sp)
    fscsr t0
    FLOAD f0, FRAME_INT + 0 * FREGBYTES(sp)
    FLOAD f1, FRAME_INT + 1 * FREGBYTES(sp)
    FLOAD f2, FRAME_INT + 2 * FREGBYTES(sp)
    FLOAD f3, FRAME_INT + 3 * FREGBYTES(sp)
    FLOAD f4, FRAME_INT + 4 * FREGBYTES(sp)
    FLOAD f5, FRAME_INT + 5 * FREGBYTES(sp)
    FLOAD f6, FRAME_INT + 6 * FREGBYTES(sp)
    FLOAD f7, FRAME_INT + 7 * FREGBYTES(sp)
    FLOAD f10, FRAME_INT + 8 * FREGBYTES(sp)
    FLOAD f11, FRAME_INT + 9 * FREGBYTES(sp)
    FLOAD f12, FRAME_INT + 10 * FREGBYTES(sp)
    FLOAD f13, FRAME_INT + 11 * FREGBYTES(sp)
    FLOAD f14, FRAME_INT + 12 * FREGBYTES(sp)
    FLOAD f15, FRAME_INT + 13 * FREGBYTES(sp)
    FLOAD f16, FRAME_INT + 14 * FREGBYTES(sp)
    FLOAD f17, FRAME_INT + 15 * FREGBYTES(sp)
    FLOAD f28, FRAME_INT + 16 * FREGBYTES(sp)
    FLOAD f29, FRAME_INT + 17 * FREGBYTES(sp)
    FLOAD f30, FRAME_INT + 18 * FREGBYTES(sp)
    FLOAD f31, FRAME_INT + 19 * FREGBYTES(sp)
#endif
    lw t0,  52(sp)
    csrw CSR_MSUBM, t0
    lw t0,  48(sp)
    csrw mepc, t0
    lw t0,  44(sp)
    csrw mcause, t0
    lw ra,   0(sp)
    lw tp,   4(sp)
    lw t0,   8(sp)
    lw t1,  12(sp)
    lw t2,  16(sp)
    lw a0,  20(sp)
    lw a1,  24(sp)
    lw a2,  28(sp)
    lw a3,  32(sp)
    lw a4,  36(sp)
    lw a5,  40(sp)
    lw a6,  56(sp)
    lw a7,  60(sp)
    lw t3,  64(sp)
    lw t4,  68(sp)
    lw t5,  72(sp)
    lw t6,  76(sp)
    addi sp, sp, FRAME_SIZE
    .endm

    .section .text.exc_entry, "ax"
    .align 6
    .globl exc_entry
    .type exc_entry, @function
exc_entry:
    SAVE_CONTEXT
    csrr a0, mcause
    mv a1, sp
    call Exception_Handler
    RESTORE_CONTEXT
    mret
    .size exc_entry, . - exc_entry

    .section .text.irq_entry, "ax"
    .align 2
    .globl irq_entry
    .type irq_entry, @function
irq_entry:
    SAVE_CONTEXT
    csrrw ra, CSR_JALMNXTI, ra                      /* claim, enable MIE and call the vector table entry until none is pending */
    csrc mstatus, MSTATUS_MIE
    RESTORE_CONTEXT
    mret
    .size irq_entry, . - irq_entry

/* Exceptions and interrupts without a handler stop here. */
    .section .text.Default_Handler, "ax"
    .align 2
    .globl Default_Handler
    .type Default_Handler, @function
Default_Handler:
    j Default_Handler
    .size Default_Handler, . - Default_Handler

    .weak Exception_Handler
    .set Exception_Handler, Default_Handler

    .weak eclic_msip_handler
    .set eclic_msip_handler, Default_Handler

    .weak eclic_mtip_handler
    .set eclic_mtip_handler, Default_Handler

    .weak WWDGT_IRQHandler
    .set WWDGT_IRQHandler, Default_Handler

    .weak LVD_IRQHandler
    .set LVD_IRQHandler, Default_Handler

    .weak TAMPER_STAMP_IRQHandler
    .set TAMPER_STAMP_IRQHandler, Default_Handler

    .weak RTC_WKUP_IRQHandler
    .set RTC_WKUP_IRQHandler, Default_Handler

    .weak FMC_IRQHandler
    .set FMC_IRQHandler, Default_Handler

    .weak RCU_IRQHandler
    .set RCU_IRQHandler, Default_Handler

    .weak EXTI0_IRQHandler
    .set EXTI0_IRQHandler, Default_Handler

    .weak EXTI1_IRQHandler
    .set EXTI1_IRQHandler, Default_Handler

    .weak EXTI2_IRQHandler
    .set EXTI2_IRQHandler, Default_Handler

    .weak EXTI3_IRQHandler
    .set EXTI3_IRQHandler, Default_Handler

    .weak EXTI4_IRQHandler
    .set EXTI4_IRQHandler, Default_Handler

    .weak DMA_Channel0_IRQHandler
    .set DMA_Channel0_IRQHandler, Default_Handler

    .weak DMA_Channel1_IRQHandler
    .set DMA_Channel1_IRQHandler, Default_Handler

    .weak DMA_Channel2_IRQHandler
    .set DMA_Channel2_IRQHandler, Default_Handler

    .weak DMA_Channel3_IRQHandler
    .set DMA_Channel3_IRQHandler, Default_Handler

    .weak DMA_Channel4_IRQHandler
    .set DMA_Channel4_IRQHandler, Default_Handler

    .weak DMA_Channel5_IRQHandler
    .set DMA_Channel5_IRQHandler, Default_Handler

    .weak DMA_Channel6_IRQHandler
    .set DMA_Channel6_IRQHandler, Default_Handler

    .weak DMA_Channel7_IRQHandler
    .set DMA_Channel7_IRQHandler, Default_Handler

    .weak ADC_IRQHandler
    .set ADC_IRQHandler, Default_Handler

    .weak EXTI5_9_IRQHandler
    .set EXTI5_9_IRQHandler, Default_Handler

    .weak TIMER0_BRK_IRQHandler
    .set TIMER0_BRK_IRQHandler, Default_Handler

    .weak TIMER0_UP_IRQHandler
    .set TIMER0_UP_IRQHandler, Default_Handler

    .weak TIMER0_CMT_IRQHandler
    .set TIMER0_CMT_IRQHandler, Default_Handler

    .weak TIMER0_Channel_IRQHandler
    .set TIMER0_Channel_IRQHandler, Default_Handler

    .weak TIMER1_IRQHandler
    .set TIMER1_IRQHandler, Default_Handler

    .weak TIMER2_IRQHandler
    .set TIMER2_IRQHandler, Default_Handler

    .weak I2C0_EV_IRQHandler
    .set I2C0_EV_IRQHandler, Default_Handler

    .weak I2C0_ER_IRQHandler
    .set I2C0_ER_IRQHandler, Default_Handler

    .weak I2C1_EV_IRQHandler
    .set I2C1_EV_IRQHandler, Default_Handler

    .weak I2C1_ER_IRQHandler
    .set I2C1_ER_IRQHandler, Default_Handler

    .weak SPI_IRQHandler
    .set SPI_IRQHandler, Default_Handler

    .weak USART0_IRQHandler
    .set USART0_IRQHandler, Default_Handler

    .weak UART1_IRQHandler
    .set UART1_IRQHandler, Default_Handler

    .weak UART2_IRQHandler
    .set UART2_IRQHandler, Default_Handler

    .weak EXTI10_15_IRQHandler
    .set EXTI10_15_IRQHandler, Default_Handler

    .weak RTC_Alarm_IRQHandler
    .set RTC_Alarm_IRQHandler, Default_Handler

    .weak TIMER15_IRQHandler
    .set TIMER15_IRQHandler, Default_Handler

    .weak TIMER16_IRQHandler
    .set TIMER16_IRQHandler, Default_Handler

    .weak I2C0_WKUP_IRQHandler
    .set I2C0_WKUP_IRQHandler, Default_Handler

    .weak USART0_WKUP_IRQHandler
    .set USART0_WKUP_IRQHandler, Default_Handler

    .weak TIMER5_IRQHandler
    .set TIMER5_IRQHandler, Default_Handler

    .weak WIFI_TRIGGER_IRQHandler
    .set WIFI_TRIGGER_IRQHandler, Default_Handler

    .weak WIFI_MAC_IRQHandler
    .set WIFI_MAC_IRQHandler, Default_Handler

    .weak WIFI_TX_IRQHandler
    .set WIFI_TX_IRQHandler, Default_Handler

    .weak WIFI_RX_IRQHandler
    .set WIFI_RX_IRQHandler, Default_Handler

    .weak LA_IRQHandler
    .set LA_IRQHandler, Default_Handler

    .weak WIFI_WKUP_IRQHandler
    .set WIFI_WKUP_IRQHandler, Default_Handler

    .weak BLE_WKUP_IRQHandler
    .set BLE_WKUP_IRQHandler, Default_Handler

    .weak PLATFORM_WAKE_IRQHandler
    .set PLATFORM_WAKE_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP0_IRQHandler
    .set ISO_BT_STAMP0_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP1_IRQHandler
    .set ISO_BT_STAMP1_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP2_IRQHandler
    .set ISO_BT_STAMP2_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP3_IRQHandler
    .set ISO_BT_STAMP3_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP4_IRQHandler
    .set ISO_BT_STAMP4_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP5_IRQHandler
    .set ISO_BT_STAMP5_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP6_IRQHandler
    .set ISO_BT_STAMP6_IRQHandler, Default_Handler

    .weak ISO_BT_STAMP7_IRQHandler
    .set ISO_BT_STAMP7_IRQHandler, Default_Handler

    .weak PMU_IRQHandler
    .set PMU_IRQHandler, Default_Handler

    .weak CAU_IRQHandler
    .set CAU_IRQHandler, Default_Handler

    .weak HAU_TRNG_IRQHandler
    .set HAU_TRNG_IRQHandler, Default_Handler

    .weak WIFI_INT_IRQHandler
    .set WIFI_INT_IRQHandler, Default_Handler

    .weak WIFI_SW_TRIG_IRQHandler
    .set WIFI_SW_TRIG_IRQHandler, Default_Handler

    .weak WIFI_FINE_TIMER_TARGET_IRQHandler
    .set WIFI_FINE_TIMER_TARGET_IRQHandler, Default_Handler

    .weak WIFI_STAMP_TARGET1_IRQHandler
    .set WIFI_STAMP_TARGET1_IRQHandler, Default_Handler

    .weak WIFI_STAMP_TARGET2_IRQHandler
    .set WIFI_STAMP_TARGET2_IRQHandler, Default_Handler

    .weak WIFI_STAMP_TARGET3_IRQHandler
    .set WIFI_STAMP_TARGET3_IRQHandler, Default_Handler

    .weak WIFI_ENCRYPTION_ENGINE_IRQHandler
    .set WIFI_ENCRYPTION_ENGINE_IRQHandler, Default_Handler

    .weak WIFI_SLEEP_MODE_IRQHandler
    .set WIFI_SLEEP_MODE_IRQHandler, Default_Handler

    .weak WIFI_HALF_SLOT_IRQHandler
    .set WIFI_HALF_SLOT_IRQHandler, Default_Handler

    .weak WIFI_FIFO_ACTIVITY_IRQHandler
    .set WIFI_FIFO_ACTIVITY_IRQHandler, Default_Handler

    .weak WIFI_ERROR_IRQHandler
    .set WIFI_ERROR_IRQHandler, Default_Handler

    .weak WIFI_FREQ_SELECT_IRQHandler
    .set WIFI_FREQ_SELECT_IRQHandler, Default_Handler

    .weak EFUSE_IRQHandler
    .set EFUSE_IRQHandler, Default_Handler

    .weak QSPI_IRQHandler
    .set QSPI_IRQHandler, Default_Handler

    .weak PKCAU_IRQHandler
    .set PKCAU_IRQHandler, Default_Handler

    .weak VLVDF_IRQHandler
    .set VLVDF_IRQHandler, Default_Handler
