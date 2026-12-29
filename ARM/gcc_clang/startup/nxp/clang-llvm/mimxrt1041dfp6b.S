/* Note: MikroE startup for MIMXRT1041DFP6B (M7, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT1041_DFP (generated for MikroE implementation). */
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
	.long	DMA0_DMA16_IRQHandler     /*  16 */
	.long	DMA1_DMA17_IRQHandler     /*  17 */
	.long	DMA2_DMA18_IRQHandler     /*  18 */
	.long	DMA3_DMA19_IRQHandler     /*  19 */
	.long	DMA4_DMA20_IRQHandler     /*  20 */
	.long	DMA5_DMA21_IRQHandler     /*  21 */
	.long	DMA6_DMA22_IRQHandler     /*  22 */
	.long	DMA7_DMA23_IRQHandler     /*  23 */
	.long	DMA8_DMA24_IRQHandler     /*  24 */
	.long	DMA9_DMA25_IRQHandler     /*  25 */
	.long	DMA10_DMA26_IRQHandler    /*  26 */
	.long	DMA11_DMA27_IRQHandler    /*  27 */
	.long	DMA12_DMA28_IRQHandler    /*  28 */
	.long	DMA13_DMA29_IRQHandler    /*  29 */
	.long	DMA14_DMA30_IRQHandler    /*  30 */
	.long	DMA15_DMA31_IRQHandler    /*  31 */
	.long	DMA_ERROR_IRQHandler      /*  32 */
	.long	CTI0_ERROR_IRQHandler     /*  33 */
	.long	CTI1_ERROR_IRQHandler     /*  34 */
	.long	CORE_IRQHandler           /*  35 */
	.long	LPUART1_IRQHandler        /*  36 */
	.long	LPUART2_IRQHandler        /*  37 */
	.long	LPUART3_IRQHandler        /*  38 */
	.long	LPUART4_IRQHandler        /*  39 */
	.long	LPUART5_IRQHandler        /*  40 */
	.long	LPUART6_IRQHandler        /*  41 */
	.long	LPUART7_IRQHandler        /*  42 */
	.long	LPUART8_IRQHandler        /*  43 */
	.long	LPI2C1_IRQHandler         /*  44 */
	.long	LPI2C2_IRQHandler         /*  45 */
	.long	LPI2C3_IRQHandler         /*  46 */
	.long	LPI2C4_IRQHandler         /*  47 */
	.long	LPSPI1_IRQHandler         /*  48 */
	.long	LPSPI2_IRQHandler         /*  49 */
	.long	Reserved50_IRQHandler     /*  50 */
	.long	LPSPI3_IRQHandler         /*  51 */
	.long	CAN1_IRQHandler           /*  52 */
	.long	CAN2_IRQHandler           /*  53 */
	.long	FLEXRAM_IRQHandler        /*  54 */
	.long	Reserved55_IRQHandler     /*  55 */
	.long	Reserved56_IRQHandler     /*  56 */
	.long	GPR_IRQ_IRQHandler        /*  57 */
	.long	Reserved58_IRQHandler     /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	Reserved60_IRQHandler     /*  60 */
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
	.long	BEE_IRQHandler            /*  71 */
	.long	SAI1_IRQHandler           /*  72 */
	.long	SAI2_IRQHandler           /*  73 */
	.long	SAI3_RX_IRQHandler        /*  74 */
	.long	SAI3_TX_IRQHandler        /*  75 */
	.long	SPDIF_IRQHandler          /*  76 */
	.long	PMU_EVENT_IRQHandler      /*  77 */
	.long	Reserved78_IRQHandler     /*  78 */
	.long	TEMP_LOW_HIGH_IRQHandler  /*  79 */
	.long	TEMP_PANIC_IRQHandler     /*  80 */
	.long	USB_PHY_IRQHandler        /*  81 */
	.long	Reserved82_IRQHandler     /*  82 */
	.long	ADC1_IRQHandler           /*  83 */
	.long	ADC2_IRQHandler           /*  84 */
	.long	DCDC_IRQHandler           /*  85 */
	.long	Reserved86_IRQHandler     /*  86 */
	.long	Reserved87_IRQHandler     /*  87 */
	.long	GPIO1_INT0_IRQHandler     /*  88 */
	.long	GPIO1_INT1_IRQHandler     /*  89 */
	.long	GPIO1_INT2_IRQHandler     /*  90 */
	.long	GPIO1_INT3_IRQHandler     /*  91 */
	.long	GPIO1_INT4_IRQHandler     /*  92 */
	.long	GPIO1_INT5_IRQHandler     /*  93 */
	.long	GPIO1_INT6_IRQHandler     /*  94 */
	.long	GPIO1_INT7_IRQHandler     /*  95 */
	.long	GPIO1_Combined_0_15_IRQHandler/*  96 */
	.long	GPIO1_Combined_16_31_IRQHandler/*  97 */
	.long	GPIO2_Combined_0_15_IRQHandler/*  98 */
	.long	GPIO2_Combined_16_31_IRQHandler/*  99 */
	.long	GPIO3_Combined_0_15_IRQHandler/* 100 */
	.long	GPIO3_Combined_16_31_IRQHandler/* 101 */
	.long	GPIO4_Combined_0_15_IRQHandler/* 102 */
	.long	GPIO4_Combined_16_31_IRQHandler/* 103 */
	.long	GPIO5_Combined_0_15_IRQHandler/* 104 */
	.long	GPIO5_Combined_16_31_IRQHandler/* 105 */
	.long	FLEXIO1_IRQHandler        /* 106 */
	.long	FLEXIO2_IRQHandler        /* 107 */
	.long	WDOG1_IRQHandler          /* 108 */
	.long	RTWDOG_IRQHandler         /* 109 */
	.long	EWM_IRQHandler            /* 110 */
	.long	CCM_1_IRQHandler          /* 111 */
	.long	CCM_2_IRQHandler          /* 112 */
	.long	GPC_IRQHandler            /* 113 */
	.long	SRC_IRQHandler            /* 114 */
	.long	Reserved115_IRQHandler    /* 115 */
	.long	GPT1_IRQHandler           /* 116 */
	.long	GPT2_IRQHandler           /* 117 */
	.long	PWM1_0_IRQHandler         /* 118 */
	.long	PWM1_1_IRQHandler         /* 119 */
	.long	PWM1_2_IRQHandler         /* 120 */
	.long	PWM1_3_IRQHandler         /* 121 */
	.long	PWM1_FAULT_IRQHandler     /* 122 */
	.long	FLEXSPI2_IRQHandler       /* 123 */
	.long	FLEXSPI_IRQHandler        /* 124 */
	.long	SEMC_IRQHandler           /* 125 */
	.long	USDHC1_IRQHandler         /* 126 */
	.long	USDHC2_IRQHandler         /* 127 */
	.long	Reserved112_IRQHandler    /* 128 */
	.long	USB_OTG_IRQHandler        /* 129 */
	.long	ENET_IRQHandler           /* 130 */
	.long	ENET_1588_Timer_IRQHandler/* 131 */
	.long	XBAR1_IRQ_0_1_IRQHandler  /* 132 */
	.long	XBAR1_IRQ_2_3_IRQHandler  /* 133 */
	.long	ADC_ETC_IRQ0_IRQHandler   /* 134 */
	.long	ADC_ETC_IRQ1_IRQHandler   /* 135 */
	.long	ADC_ETC_IRQ2_IRQHandler   /* 136 */
	.long	ADC_ETC_ERROR_IRQ_IRQHandler/* 137 */
	.long	PIT_IRQHandler            /* 138 */
	.long	ACMP1_IRQHandler          /* 139 */
	.long	ACMP2_IRQHandler          /* 140 */
	.long	ACMP3_IRQHandler          /* 141 */
	.long	ACMP4_IRQHandler          /* 142 */
	.long	Reserved143_IRQHandler    /* 143 */
	.long	Reserved144_IRQHandler    /* 144 */
	.long	ENC1_IRQHandler           /* 145 */
	.long	ENC2_IRQHandler           /* 146 */
	.long	ENC3_IRQHandler           /* 147 */
	.long	ENC4_IRQHandler           /* 148 */
	.long	TMR1_IRQHandler           /* 149 */
	.long	TMR2_IRQHandler           /* 150 */
	.long	TMR3_IRQHandler           /* 151 */
	.long	TMR4_IRQHandler           /* 152 */
	.long	PWM2_0_IRQHandler         /* 153 */
	.long	PWM2_1_IRQHandler         /* 154 */
	.long	PWM2_2_IRQHandler         /* 155 */
	.long	PWM2_3_IRQHandler         /* 156 */
	.long	PWM2_FAULT_IRQHandler     /* 157 */
	.long	PWM3_0_IRQHandler         /* 158 */
	.long	PWM3_1_IRQHandler         /* 159 */
	.long	PWM3_2_IRQHandler         /* 160 */
	.long	PWM3_3_IRQHandler         /* 161 */
	.long	PWM3_FAULT_IRQHandler     /* 162 */
	.long	PWM4_0_IRQHandler         /* 163 */
	.long	PWM4_1_IRQHandler         /* 164 */
	.long	PWM4_2_IRQHandler         /* 165 */
	.long	PWM4_3_IRQHandler         /* 166 */
	.long	PWM4_FAULT_IRQHandler     /* 167 */
	.long	Reserved168_IRQHandler    /* 168 */
	.long	Reserved169_IRQHandler    /* 169 */
	.long	CAN3_IRQHandler           /* 170 */
	.long	Reserved171_IRQHandler    /* 171 */
	.long	FLEXIO3_IRQHandler        /* 172 */
	.long	GPIO6_7_8_9_IRQHandler    /* 173 */
	.size	__Vectors, . - __Vectors

/* FlexSPI NOR configuration block, read by the boot ROM to access the flash of the board. It fits the flash of the NXP evaluation board.
 * A board with an other flash needs its own block: replace these 512 bytes.
 * Source: NXP evkmimxrt1040_flexspi_nor_config.c of evkmimxrt1040
 *
 * Copyright 2021 NXP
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
	.long	0x00000000, 0x00060400, 0x00000000, 0x00000000    /* 0x040 */
	.long	0x00800000, 0x00000000, 0x00000000, 0x00000000    /* 0x050 */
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
	.long	0x00000100, 0x00001000, 0x00000000, 0x00000000    /* 0x1C0 */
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
	.long	0x00800000                /* size */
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
	def_irq_handler	DMA0_DMA16_IRQHandler
	def_irq_handler	DMA1_DMA17_IRQHandler
	def_irq_handler	DMA2_DMA18_IRQHandler
	def_irq_handler	DMA3_DMA19_IRQHandler
	def_irq_handler	DMA4_DMA20_IRQHandler
	def_irq_handler	DMA5_DMA21_IRQHandler
	def_irq_handler	DMA6_DMA22_IRQHandler
	def_irq_handler	DMA7_DMA23_IRQHandler
	def_irq_handler	DMA8_DMA24_IRQHandler
	def_irq_handler	DMA9_DMA25_IRQHandler
	def_irq_handler	DMA10_DMA26_IRQHandler
	def_irq_handler	DMA11_DMA27_IRQHandler
	def_irq_handler	DMA12_DMA28_IRQHandler
	def_irq_handler	DMA13_DMA29_IRQHandler
	def_irq_handler	DMA14_DMA30_IRQHandler
	def_irq_handler	DMA15_DMA31_IRQHandler
	def_irq_handler	DMA_ERROR_IRQHandler
	def_irq_handler	CTI0_ERROR_IRQHandler
	def_irq_handler	CTI1_ERROR_IRQHandler
	def_irq_handler	CORE_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	LPUART4_IRQHandler
	def_irq_handler	LPUART5_IRQHandler
	def_irq_handler	LPUART6_IRQHandler
	def_irq_handler	LPUART7_IRQHandler
	def_irq_handler	LPUART8_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	LPI2C3_IRQHandler
	def_irq_handler	LPI2C4_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	Reserved50_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	CAN1_IRQHandler
	def_irq_handler	CAN2_IRQHandler
	def_irq_handler	FLEXRAM_IRQHandler
	def_irq_handler	Reserved55_IRQHandler
	def_irq_handler	Reserved56_IRQHandler
	def_irq_handler	GPR_IRQ_IRQHandler
	def_irq_handler	Reserved58_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	Reserved60_IRQHandler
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
	def_irq_handler	BEE_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	SAI2_IRQHandler
	def_irq_handler	SAI3_RX_IRQHandler
	def_irq_handler	SAI3_TX_IRQHandler
	def_irq_handler	SPDIF_IRQHandler
	def_irq_handler	PMU_EVENT_IRQHandler
	def_irq_handler	Reserved78_IRQHandler
	def_irq_handler	TEMP_LOW_HIGH_IRQHandler
	def_irq_handler	TEMP_PANIC_IRQHandler
	def_irq_handler	USB_PHY_IRQHandler
	def_irq_handler	Reserved82_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	DCDC_IRQHandler
	def_irq_handler	Reserved86_IRQHandler
	def_irq_handler	Reserved87_IRQHandler
	def_irq_handler	GPIO1_INT0_IRQHandler
	def_irq_handler	GPIO1_INT1_IRQHandler
	def_irq_handler	GPIO1_INT2_IRQHandler
	def_irq_handler	GPIO1_INT3_IRQHandler
	def_irq_handler	GPIO1_INT4_IRQHandler
	def_irq_handler	GPIO1_INT5_IRQHandler
	def_irq_handler	GPIO1_INT6_IRQHandler
	def_irq_handler	GPIO1_INT7_IRQHandler
	def_irq_handler	GPIO1_Combined_0_15_IRQHandler
	def_irq_handler	GPIO1_Combined_16_31_IRQHandler
	def_irq_handler	GPIO2_Combined_0_15_IRQHandler
	def_irq_handler	GPIO2_Combined_16_31_IRQHandler
	def_irq_handler	GPIO3_Combined_0_15_IRQHandler
	def_irq_handler	GPIO3_Combined_16_31_IRQHandler
	def_irq_handler	GPIO4_Combined_0_15_IRQHandler
	def_irq_handler	GPIO4_Combined_16_31_IRQHandler
	def_irq_handler	GPIO5_Combined_0_15_IRQHandler
	def_irq_handler	GPIO5_Combined_16_31_IRQHandler
	def_irq_handler	FLEXIO1_IRQHandler
	def_irq_handler	FLEXIO2_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	RTWDOG_IRQHandler
	def_irq_handler	EWM_IRQHandler
	def_irq_handler	CCM_1_IRQHandler
	def_irq_handler	CCM_2_IRQHandler
	def_irq_handler	GPC_IRQHandler
	def_irq_handler	SRC_IRQHandler
	def_irq_handler	Reserved115_IRQHandler
	def_irq_handler	GPT1_IRQHandler
	def_irq_handler	GPT2_IRQHandler
	def_irq_handler	PWM1_0_IRQHandler
	def_irq_handler	PWM1_1_IRQHandler
	def_irq_handler	PWM1_2_IRQHandler
	def_irq_handler	PWM1_3_IRQHandler
	def_irq_handler	PWM1_FAULT_IRQHandler
	def_irq_handler	FLEXSPI2_IRQHandler
	def_irq_handler	FLEXSPI_IRQHandler
	def_irq_handler	SEMC_IRQHandler
	def_irq_handler	USDHC1_IRQHandler
	def_irq_handler	USDHC2_IRQHandler
	def_irq_handler	Reserved112_IRQHandler
	def_irq_handler	USB_OTG_IRQHandler
	def_irq_handler	ENET_IRQHandler
	def_irq_handler	ENET_1588_Timer_IRQHandler
	def_irq_handler	XBAR1_IRQ_0_1_IRQHandler
	def_irq_handler	XBAR1_IRQ_2_3_IRQHandler
	def_irq_handler	ADC_ETC_IRQ0_IRQHandler
	def_irq_handler	ADC_ETC_IRQ1_IRQHandler
	def_irq_handler	ADC_ETC_IRQ2_IRQHandler
	def_irq_handler	ADC_ETC_ERROR_IRQ_IRQHandler
	def_irq_handler	PIT_IRQHandler
	def_irq_handler	ACMP1_IRQHandler
	def_irq_handler	ACMP2_IRQHandler
	def_irq_handler	ACMP3_IRQHandler
	def_irq_handler	ACMP4_IRQHandler
	def_irq_handler	Reserved143_IRQHandler
	def_irq_handler	Reserved144_IRQHandler
	def_irq_handler	ENC1_IRQHandler
	def_irq_handler	ENC2_IRQHandler
	def_irq_handler	ENC3_IRQHandler
	def_irq_handler	ENC4_IRQHandler
	def_irq_handler	TMR1_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	PWM2_0_IRQHandler
	def_irq_handler	PWM2_1_IRQHandler
	def_irq_handler	PWM2_2_IRQHandler
	def_irq_handler	PWM2_3_IRQHandler
	def_irq_handler	PWM2_FAULT_IRQHandler
	def_irq_handler	PWM3_0_IRQHandler
	def_irq_handler	PWM3_1_IRQHandler
	def_irq_handler	PWM3_2_IRQHandler
	def_irq_handler	PWM3_3_IRQHandler
	def_irq_handler	PWM3_FAULT_IRQHandler
	def_irq_handler	PWM4_0_IRQHandler
	def_irq_handler	PWM4_1_IRQHandler
	def_irq_handler	PWM4_2_IRQHandler
	def_irq_handler	PWM4_3_IRQHandler
	def_irq_handler	PWM4_FAULT_IRQHandler
	def_irq_handler	Reserved168_IRQHandler
	def_irq_handler	Reserved169_IRQHandler
	def_irq_handler	CAN3_IRQHandler
	def_irq_handler	Reserved171_IRQHandler
	def_irq_handler	FLEXIO3_IRQHandler
	def_irq_handler	GPIO6_7_8_9_IRQHandler

	.end
