/* Note: MikroE startup for MIMXRT1011CAE4A (M7, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT1011_DFP (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv7e-m

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00001000
#endif
	.globl	__StackTop
	.globl	__StackLimit
__StackLimit:
	.space	Stack_Size
	.size	__StackLimit, . - __StackLimit
__StackTop:
	.size	__StackTop, . - __StackTop

	.section .heap
	.align	3
#ifdef __HEAP_SIZE
	.equ	Heap_Size, __HEAP_SIZE
#else
	.equ	Heap_Size, 0x00001000
#endif
	.globl	__HeapBase
	.globl	__HeapLimit
__HeapBase:
	.if	Heap_Size
	.space	Heap_Size
	.endif
	.size	__HeapBase, . - __HeapBase
__HeapLimit:
	.size	__HeapLimit, . - __HeapLimit

	.section .isr_vector, "a"
	.align	2
	.globl	__Vectors
	.globl	__isr_vector
__Vectors:
__isr_vector:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	DMA0_IRQHandler           /*  16 */
	.long	DMA1_IRQHandler           /*  17 */
	.long	DMA2_IRQHandler           /*  18 */
	.long	DMA3_IRQHandler           /*  19 */
	.long	DMA4_IRQHandler           /*  20 */
	.long	DMA5_IRQHandler           /*  21 */
	.long	DMA6_IRQHandler           /*  22 */
	.long	DMA7_IRQHandler           /*  23 */
	.long	DMA8_IRQHandler           /*  24 */
	.long	DMA9_IRQHandler           /*  25 */
	.long	DMA10_IRQHandler          /*  26 */
	.long	DMA11_IRQHandler          /*  27 */
	.long	DMA12_IRQHandler          /*  28 */
	.long	DMA13_IRQHandler          /*  29 */
	.long	DMA14_IRQHandler          /*  30 */
	.long	DMA15_IRQHandler          /*  31 */
	.long	DMA_ERROR_IRQHandler      /*  32 */
	.long	CTI0_ERROR_IRQHandler     /*  33 */
	.long	CTI1_ERROR_IRQHandler     /*  34 */
	.long	CORE_IRQHandler           /*  35 */
	.long	LPUART1_IRQHandler        /*  36 */
	.long	LPUART2_IRQHandler        /*  37 */
	.long	LPUART3_IRQHandler        /*  38 */
	.long	LPUART4_IRQHandler        /*  39 */
	.long	PIT_IRQHandler            /*  40 */
	.long	USB_OTG1_IRQHandler       /*  41 */
	.long	FLEXSPI_IRQHandler        /*  42 */
	.long	FLEXRAM_IRQHandler        /*  43 */
	.long	LPI2C1_IRQHandler         /*  44 */
	.long	LPI2C2_IRQHandler         /*  45 */
	.long	GPT1_IRQHandler           /*  46 */
	.long	GPT2_IRQHandler           /*  47 */
	.long	LPSPI1_IRQHandler         /*  48 */
	.long	LPSPI2_IRQHandler         /*  49 */
	.long	PWM1_0_IRQHandler         /*  50 */
	.long	PWM1_1_IRQHandler         /*  51 */
	.long	PWM1_2_IRQHandler         /*  52 */
	.long	PWM1_3_IRQHandler         /*  53 */
	.long	PWM1_FAULT_IRQHandler     /*  54 */
	.long	KPP_IRQHandler            /*  55 */
	.long	SRC_IRQHandler            /*  56 */
	.long	GPR_IRQ_IRQHandler        /*  57 */
	.long	CCM_1_IRQHandler          /*  58 */
	.long	CCM_2_IRQHandler          /*  59 */
	.long	EWM_IRQHandler            /*  60 */
	.long	WDOG2_IRQHandler          /*  61 */
	.long	SNVS_HP_WRAPPER_IRQHandler/*  62 */
	.long	SNVS_HP_WRAPPER_TZ_IRQHandler/*  63 */
	.long	SNVS_LP_WRAPPER_IRQHandler/*  64 */
	.long	CSU_IRQHandler            /*  65 */
	.long	DCP_IRQHandler            /*  66 */
	.long	DCP_VMI_IRQHandler        /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	TRNG_IRQHandler           /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	Reserved71_IRQHandler     /*  71 */
	.long	SAI1_IRQHandler           /*  72 */
	.long	RTWDOG_IRQHandler         /*  73 */
	.long	SAI3_RX_IRQHandler        /*  74 */
	.long	SAI3_TX_IRQHandler        /*  75 */
	.long	SPDIF_IRQHandler          /*  76 */
	.long	PMU_IRQHandler            /*  77 */
	.long	XBAR1_IRQ_0_1_2_3_IRQHandler/*  78 */
	.long	TEMP_LOW_HIGH_IRQHandler  /*  79 */
	.long	TEMP_PANIC_IRQHandler     /*  80 */
	.long	USB_PHY_IRQHandler        /*  81 */
	.long	GPC_IRQHandler            /*  82 */
	.long	ADC1_IRQHandler           /*  83 */
	.long	FLEXIO1_IRQHandler        /*  84 */
	.long	DCDC_IRQHandler           /*  85 */
	.long	GPIO1_Combined_0_15_IRQHandler/*  86 */
	.long	GPIO1_Combined_16_31_IRQHandler/*  87 */
	.long	GPIO2_Combined_0_15_IRQHandler/*  88 */
	.long	GPIO5_Combined_0_15_IRQHandler/*  89 */
	.long	WDOG1_IRQHandler          /*  90 */
	.long	ADC_ETC_IRQ0_IRQHandler   /*  91 */
	.long	ADC_ETC_IRQ1_IRQHandler   /*  92 */
	.long	ADC_ETC_IRQ2_IRQHandler   /*  93 */
	.long	ADC_ETC_IRQ3_IRQHandler   /*  94 */
	.long	ADC_ETC_ERROR_IRQ_IRQHandler/*  95 */
	.size	__Vectors, . - __Vectors

/* FlexSPI NOR configuration block, read by the boot ROM to access the flash of the board. It fits the flash of the NXP evaluation board.
 * A board with an other flash needs its own block: replace these 512 bytes.
 * Source: NXP evkmimxrt1010_flexspi_nor_config.c of evkmimxrt1010
 *
 * Copyright 2019-2020 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
	.section .flash_conf, "a"
	.align	2
	.long	0x42464346, 0x56010400, 0x00000000, 0x00030301    /* 0x000 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x010 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x020 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x030 */
	.long	0x00000000, 0x00070401, 0x00000000, 0x00000000    /* 0x040 */
	.long	0x01000000, 0x00000000, 0x00000000, 0x00000000    /* 0x050 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x060 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x070 */
	.long	0x0A1804EB, 0x26043206, 0x00000000, 0x00000000    /* 0x080 */
	.long	0x24040405, 0x00000000, 0x00000000, 0x00000000    /* 0x090 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0A0 */
	.long	0x00000406, 0x00000000, 0x00000000, 0x00000000    /* 0x0B0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0C0 */
	.long	0x08180420, 0x00000000, 0x00000000, 0x00000000    /* 0x0D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0F0 */
	.long	0x081804D8, 0x00000000, 0x00000000, 0x00000000    /* 0x100 */
	.long	0x08180402, 0x00002004, 0x00000000, 0x00000000    /* 0x110 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x120 */
	.long	0x00000460, 0x00000000, 0x00000000, 0x00000000    /* 0x130 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x140 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x150 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x160 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x170 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x180 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x190 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1A0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1B0 */
	.long	0x00000100, 0x00001000, 0x00000001, 0x00000000    /* 0x1C0 */
	.long	0x00010000, 0x00000000, 0x00000000, 0x00000000    /* 0x1D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1F0 */

/* Image vector table (IVT) and boot data of the boot ROM */
	.section .boot_ivt, "a"
	.align	2
__boot_ivt:
	.long	0x412000D1                /* header: tag 0xD1, length 0x20, version 0x41 */
	.long	__Vectors                 /* entry: vector table of the application */
	.long	0
	.long	0                         /* no device configuration data (DCD) */
	.long	__boot_data
	.long	__boot_ivt
	.long	0                         /* no command sequence file (unsigned image) */
	.long	0
__boot_data:
	.long	0x60000000                /* start of the image in the flash */
	.long	0x01000000                /* size */
	.long	0                         /* no plugin */
	.long	0xFFFFFFFF

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* Stack pointer and vector table of this image (also right when a boot loader starts it) */
	ldr	r0, =__StackTop
	msr	msp, r0
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
	dsb
#if defined(__ARM_FP)
/* FPU: CP10 and CP11 full access before any compiled code runs */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	ldr	r2, =0x00F00000
	orrs	r1, r2
	str	r1, [r0]
	dsb
	isb
#endif
/* SystemInit (clocks, watchdog) runs before .data / .bss are initialized: it writes no variables */
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
/* Copy .data from flash to RAM (__etext -> __data_start__ .. __data_end__) */
	ldr	r1, =__etext
	ldr	r2, =__data_start__
	ldr	r3, =__data_end__
	subs	r3, r2
	ble	.L_copy_done
.L_copy:
	subs	r3, #4
	ldr	r0, [r1, r3]
	str	r0, [r2, r3]
	bgt	.L_copy
.L_copy_done:
/* Clear .bss */
	ldr	r1, =__bss_start__
	ldr	r2, =__bss_end__
	movs	r0, #0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
/* Copy the RAM functions to the ITCM */
	ldr	r1, =__ramfunc_load__
	ldr	r2, =__ramfunc_start__
	ldr	r3, =__ramfunc_end__
	subs	r3, r2
	ble	.L_ramfunc_done
.L_ramfunc:
	subs	r3, #4
	ldr	r0, [r1, r3]
	str	r0, [r2, r3]
	bgt	.L_ramfunc
.L_ramfunc_done:
	dsb
	isb
	cpsie	i
/* clang-llvm: picolibc crt0 (_start) is not linked; set the TLS pointer, run the static constructors, call main */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START
	b	.
	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	HardFault_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	DMA1_IRQHandler
	def_irq_handler	DMA2_IRQHandler
	def_irq_handler	DMA3_IRQHandler
	def_irq_handler	DMA4_IRQHandler
	def_irq_handler	DMA5_IRQHandler
	def_irq_handler	DMA6_IRQHandler
	def_irq_handler	DMA7_IRQHandler
	def_irq_handler	DMA8_IRQHandler
	def_irq_handler	DMA9_IRQHandler
	def_irq_handler	DMA10_IRQHandler
	def_irq_handler	DMA11_IRQHandler
	def_irq_handler	DMA12_IRQHandler
	def_irq_handler	DMA13_IRQHandler
	def_irq_handler	DMA14_IRQHandler
	def_irq_handler	DMA15_IRQHandler
	def_irq_handler	DMA_ERROR_IRQHandler
	def_irq_handler	CTI0_ERROR_IRQHandler
	def_irq_handler	CTI1_ERROR_IRQHandler
	def_irq_handler	CORE_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	LPUART4_IRQHandler
	def_irq_handler	PIT_IRQHandler
	def_irq_handler	USB_OTG1_IRQHandler
	def_irq_handler	FLEXSPI_IRQHandler
	def_irq_handler	FLEXRAM_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	GPT1_IRQHandler
	def_irq_handler	GPT2_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	PWM1_0_IRQHandler
	def_irq_handler	PWM1_1_IRQHandler
	def_irq_handler	PWM1_2_IRQHandler
	def_irq_handler	PWM1_3_IRQHandler
	def_irq_handler	PWM1_FAULT_IRQHandler
	def_irq_handler	KPP_IRQHandler
	def_irq_handler	SRC_IRQHandler
	def_irq_handler	GPR_IRQ_IRQHandler
	def_irq_handler	CCM_1_IRQHandler
	def_irq_handler	CCM_2_IRQHandler
	def_irq_handler	EWM_IRQHandler
	def_irq_handler	WDOG2_IRQHandler
	def_irq_handler	SNVS_HP_WRAPPER_IRQHandler
	def_irq_handler	SNVS_HP_WRAPPER_TZ_IRQHandler
	def_irq_handler	SNVS_LP_WRAPPER_IRQHandler
	def_irq_handler	CSU_IRQHandler
	def_irq_handler	DCP_IRQHandler
	def_irq_handler	DCP_VMI_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	Reserved71_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	RTWDOG_IRQHandler
	def_irq_handler	SAI3_RX_IRQHandler
	def_irq_handler	SAI3_TX_IRQHandler
	def_irq_handler	SPDIF_IRQHandler
	def_irq_handler	PMU_IRQHandler
	def_irq_handler	XBAR1_IRQ_0_1_2_3_IRQHandler
	def_irq_handler	TEMP_LOW_HIGH_IRQHandler
	def_irq_handler	TEMP_PANIC_IRQHandler
	def_irq_handler	USB_PHY_IRQHandler
	def_irq_handler	GPC_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	FLEXIO1_IRQHandler
	def_irq_handler	DCDC_IRQHandler
	def_irq_handler	GPIO1_Combined_0_15_IRQHandler
	def_irq_handler	GPIO1_Combined_16_31_IRQHandler
	def_irq_handler	GPIO2_Combined_0_15_IRQHandler
	def_irq_handler	GPIO5_Combined_0_15_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	ADC_ETC_IRQ0_IRQHandler
	def_irq_handler	ADC_ETC_IRQ1_IRQHandler
	def_irq_handler	ADC_ETC_IRQ2_IRQHandler
	def_irq_handler	ADC_ETC_IRQ3_IRQHandler
	def_irq_handler	ADC_ETC_ERROR_IRQ_IRQHandler

	.end
