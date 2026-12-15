/* Note: MikroE startup for MCXA166VLQ: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.MCXA166_DFP.25.03.00/devices/MCXA166/gcc/startup_MCXA166.S), generated for MikroE implementation (gen_nxp).
 * ECC RAM initialization as the NXP startup.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.main

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000400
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
	.equ	Heap_Size, 0x00000100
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
	.long	SecureFault_Handler       /*   7 */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	Reserved16_IRQHandler     /*  16 */
	.long	CMC_IRQHandler            /*  17 */
	.long	DMA_CH0_IRQHandler        /*  18 */
	.long	DMA_CH1_IRQHandler        /*  19 */
	.long	DMA_CH2_IRQHandler        /*  20 */
	.long	DMA_CH3_IRQHandler        /*  21 */
	.long	DMA_CH4_IRQHandler        /*  22 */
	.long	DMA_CH5_IRQHandler        /*  23 */
	.long	DMA_CH6_IRQHandler        /*  24 */
	.long	DMA_CH7_IRQHandler        /*  25 */
	.long	ERM0_SINGLE_BIT_IRQHandler /*  26 */
	.long	ERM0_MULTI_BIT_IRQHandler /*  27 */
	.long	FMU0_IRQHandler           /*  28 */
	.long	GLIKEY0_IRQHandler        /*  29 */
	.long	MBC0_IRQHandler           /*  30 */
	.long	SCG0_IRQHandler           /*  31 */
	.long	SPC0_IRQHandler           /*  32 */
	.long	Reserved33_IRQHandler     /*  33 */
	.long	WUU0_IRQHandler           /*  34 */
	.long	CAN0_IRQHandler           /*  35 */
	.long	Reserved36_IRQHandler     /*  36 */
	.long	Reserved37_IRQHandler     /*  37 */
	.long	Reserved38_IRQHandler     /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	Reserved40_IRQHandler     /*  40 */
	.long	Reserved41_IRQHandler     /*  41 */
	.long	LPI2C0_IRQHandler         /*  42 */
	.long	LPI2C1_IRQHandler         /*  43 */
	.long	LPSPI0_IRQHandler         /*  44 */
	.long	LPSPI1_IRQHandler         /*  45 */
	.long	Reserved46_IRQHandler     /*  46 */
	.long	LPUART0_IRQHandler        /*  47 */
	.long	LPUART1_IRQHandler        /*  48 */
	.long	LPUART2_IRQHandler        /*  49 */
	.long	LPUART3_IRQHandler        /*  50 */
	.long	LPUART4_IRQHandler        /*  51 */
	.long	Reserved52_IRQHandler     /*  52 */
	.long	Reserved53_IRQHandler     /*  53 */
	.long	CDOG0_IRQHandler          /*  54 */
	.long	CTIMER0_IRQHandler        /*  55 */
	.long	CTIMER1_IRQHandler        /*  56 */
	.long	CTIMER2_IRQHandler        /*  57 */
	.long	CTIMER3_IRQHandler        /*  58 */
	.long	CTIMER4_IRQHandler        /*  59 */
	.long	FLEXPWM0_RELOAD_ERROR_IRQHandler /*  60 */
	.long	FLEXPWM0_FAULT_IRQHandler /*  61 */
	.long	FLEXPWM0_SUBMODULE0_IRQHandler /*  62 */
	.long	FLEXPWM0_SUBMODULE1_IRQHandler /*  63 */
	.long	FLEXPWM0_SUBMODULE2_IRQHandler /*  64 */
	.long	FLEXPWM0_SUBMODULE3_IRQHandler /*  65 */
	.long	EQDC0_COMPARE_IRQHandler  /*  66 */
	.long	EQDC0_HOME_IRQHandler     /*  67 */
	.long	EQDC0_WATCHDOG_IRQHandler /*  68 */
	.long	EQDC0_INDEX_IRQHandler    /*  69 */
	.long	FREQME0_IRQHandler        /*  70 */
	.long	LPTMR0_IRQHandler         /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	OS_EVENT_IRQHandler       /*  73 */
	.long	WAKETIMER0_IRQHandler     /*  74 */
	.long	UTICK0_IRQHandler         /*  75 */
	.long	WWDT0_IRQHandler          /*  76 */
	.long	Reserved77_IRQHandler     /*  77 */
	.long	ADC0_IRQHandler           /*  78 */
	.long	ADC1_IRQHandler           /*  79 */
	.long	CMP0_IRQHandler           /*  80 */
	.long	CMP1_IRQHandler           /*  81 */
	.long	CMP2_IRQHandler           /*  82 */
	.long	DAC0_IRQHandler           /*  83 */
	.long	Reserved84_IRQHandler     /*  84 */
	.long	Reserved85_IRQHandler     /*  85 */
	.long	Reserved86_IRQHandler     /*  86 */
	.long	GPIO0_IRQHandler          /*  87 */
	.long	GPIO1_IRQHandler          /*  88 */
	.long	GPIO2_IRQHandler          /*  89 */
	.long	GPIO3_IRQHandler          /*  90 */
	.long	GPIO4_IRQHandler          /*  91 */
	.long	Reserved92_IRQHandler     /*  92 */
	.long	LPI2C2_IRQHandler         /*  93 */
	.long	LPI2C3_IRQHandler         /*  94 */
	.long	FLEXPWM1_RELOAD_ERROR_IRQHandler /*  95 */
	.long	FLEXPWM1_FAULT_IRQHandler /*  96 */
	.long	FLEXPWM1_SUBMODULE0_IRQHandler /*  97 */
	.long	FLEXPWM1_SUBMODULE1_IRQHandler /*  98 */
	.long	FLEXPWM1_SUBMODULE2_IRQHandler /*  99 */
	.long	FLEXPWM1_SUBMODULE3_IRQHandler /* 100 */
	.long	EQDC1_COMPARE_IRQHandler  /* 101 */
	.long	EQDC1_HOME_IRQHandler     /* 102 */
	.long	EQDC1_WATCHDOG_IRQHandler /* 103 */
	.long	EQDC1_INDEX_IRQHandler    /* 104 */
	.long	Reserved105_IRQHandler    /* 105 */
	.long	Reserved106_IRQHandler    /* 106 */
	.long	Reserved107_IRQHandler    /* 107 */
	.long	Reserved108_IRQHandler    /* 108 */
	.long	Reserved109_IRQHandler    /* 109 */
	.long	Reserved110_IRQHandler    /* 110 */
	.long	LPUART5_IRQHandler        /* 111 */
	.long	Reserved112_IRQHandler    /* 112 */
	.long	Reserved113_IRQHandler    /* 113 */
	.long	Reserved114_IRQHandler    /* 114 */
	.long	Reserved115_IRQHandler    /* 115 */
	.long	Reserved116_IRQHandler    /* 116 */
	.long	Reserved117_IRQHandler    /* 117 */
	.long	Reserved118_IRQHandler    /* 118 */
	.long	Reserved119_IRQHandler    /* 119 */
	.long	Reserved120_IRQHandler    /* 120 */
	.long	Reserved121_IRQHandler    /* 121 */
	.long	Reserved122_IRQHandler    /* 122 */
	.long	MAU_IRQHandler            /* 123 */
	.long	SMARTDMA_IRQHandler       /* 124 */
	.long	Reserved125_IRQHandler    /* 125 */
	.long	Reserved126_IRQHandler    /* 126 */
	.long	Reserved127_IRQHandler    /* 127 */
	.long	Reserved128_IRQHandler    /* 128 */
	.long	Reserved129_IRQHandler    /* 129 */
	.long	Reserved130_IRQHandler    /* 130 */
	.long	Reserved131_IRQHandler    /* 131 */
	.long	ADC2_IRQHandler           /* 132 */
	.long	ADC3_IRQHandler           /* 133 */
	.long	Reserved134_IRQHandler    /* 134 */
	.long	RTC_IRQHandler            /* 135 */
	.long	RTC_1HZ_IRQHandler        /* 136 */
	.long	Reserved137_IRQHandler    /* 137 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
	ldr	r0, =__StackLimit
	msr	msplim, r0
/* ECC RAM initialization (NXP startup): every ECC-protected RAM word is written once before use */
#if !defined(BYPASS_ECC_RAM_INIT)
	mov	r1, pc
	ldr	r2, =0x01000000
	cmp	r1, r2
	bcs	.L_ecc_skip
	ldr	r0, =0x20000000
	ldr	r1, =0x20002000
	movs	r2, #0
	movs	r3, #0
	movs	r4, #0
	movs	r5, #0
.L_ecc_loop:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc_loop
.L_ecc_skip:
#endif

/* As the NXP startup: SystemInit (watchdog disable) runs before .data/.bss are initialized */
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
	movs	r0, 0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
	cpsie	i
/* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked; .data/.tdata and .bss/.tbss are
 * initialized above, so set the TLS pointer, run the static constructors and call main directly. */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START
	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

	.align	1
	.thumb_func
	.weak	HardFault_Handler
	.type	HardFault_Handler, %function
HardFault_Handler:
	b	.
	.size	HardFault_Handler, . - HardFault_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SecureFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	Reserved16_IRQHandler
	def_irq_handler	CMC_IRQHandler
	def_irq_handler	DMA_CH0_IRQHandler
	def_irq_handler	DMA_CH1_IRQHandler
	def_irq_handler	DMA_CH2_IRQHandler
	def_irq_handler	DMA_CH3_IRQHandler
	def_irq_handler	DMA_CH4_IRQHandler
	def_irq_handler	DMA_CH5_IRQHandler
	def_irq_handler	DMA_CH6_IRQHandler
	def_irq_handler	DMA_CH7_IRQHandler
	def_irq_handler	ERM0_SINGLE_BIT_IRQHandler
	def_irq_handler	ERM0_MULTI_BIT_IRQHandler
	def_irq_handler	FMU0_IRQHandler
	def_irq_handler	GLIKEY0_IRQHandler
	def_irq_handler	MBC0_IRQHandler
	def_irq_handler	SCG0_IRQHandler
	def_irq_handler	SPC0_IRQHandler
	def_irq_handler	Reserved33_IRQHandler
	def_irq_handler	WUU0_IRQHandler
	def_irq_handler	CAN0_IRQHandler
	def_irq_handler	Reserved36_IRQHandler
	def_irq_handler	Reserved37_IRQHandler
	def_irq_handler	Reserved38_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	Reserved40_IRQHandler
	def_irq_handler	Reserved41_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	Reserved46_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	LPUART4_IRQHandler
	def_irq_handler	Reserved52_IRQHandler
	def_irq_handler	Reserved53_IRQHandler
	def_irq_handler	CDOG0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	FLEXPWM0_RELOAD_ERROR_IRQHandler
	def_irq_handler	FLEXPWM0_FAULT_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE0_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE1_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE2_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE3_IRQHandler
	def_irq_handler	EQDC0_COMPARE_IRQHandler
	def_irq_handler	EQDC0_HOME_IRQHandler
	def_irq_handler	EQDC0_WATCHDOG_IRQHandler
	def_irq_handler	EQDC0_INDEX_IRQHandler
	def_irq_handler	FREQME0_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	WAKETIMER0_IRQHandler
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	WWDT0_IRQHandler
	def_irq_handler	Reserved77_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	CMP2_IRQHandler
	def_irq_handler	DAC0_IRQHandler
	def_irq_handler	Reserved84_IRQHandler
	def_irq_handler	Reserved85_IRQHandler
	def_irq_handler	Reserved86_IRQHandler
	def_irq_handler	GPIO0_IRQHandler
	def_irq_handler	GPIO1_IRQHandler
	def_irq_handler	GPIO2_IRQHandler
	def_irq_handler	GPIO3_IRQHandler
	def_irq_handler	GPIO4_IRQHandler
	def_irq_handler	Reserved92_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	LPI2C3_IRQHandler
	def_irq_handler	FLEXPWM1_RELOAD_ERROR_IRQHandler
	def_irq_handler	FLEXPWM1_FAULT_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE0_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE1_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE2_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE3_IRQHandler
	def_irq_handler	EQDC1_COMPARE_IRQHandler
	def_irq_handler	EQDC1_HOME_IRQHandler
	def_irq_handler	EQDC1_WATCHDOG_IRQHandler
	def_irq_handler	EQDC1_INDEX_IRQHandler
	def_irq_handler	Reserved105_IRQHandler
	def_irq_handler	Reserved106_IRQHandler
	def_irq_handler	Reserved107_IRQHandler
	def_irq_handler	Reserved108_IRQHandler
	def_irq_handler	Reserved109_IRQHandler
	def_irq_handler	Reserved110_IRQHandler
	def_irq_handler	LPUART5_IRQHandler
	def_irq_handler	Reserved112_IRQHandler
	def_irq_handler	Reserved113_IRQHandler
	def_irq_handler	Reserved114_IRQHandler
	def_irq_handler	Reserved115_IRQHandler
	def_irq_handler	Reserved116_IRQHandler
	def_irq_handler	Reserved117_IRQHandler
	def_irq_handler	Reserved118_IRQHandler
	def_irq_handler	Reserved119_IRQHandler
	def_irq_handler	Reserved120_IRQHandler
	def_irq_handler	Reserved121_IRQHandler
	def_irq_handler	Reserved122_IRQHandler
	def_irq_handler	MAU_IRQHandler
	def_irq_handler	SMARTDMA_IRQHandler
	def_irq_handler	Reserved125_IRQHandler
	def_irq_handler	Reserved126_IRQHandler
	def_irq_handler	Reserved127_IRQHandler
	def_irq_handler	Reserved128_IRQHandler
	def_irq_handler	Reserved129_IRQHandler
	def_irq_handler	Reserved130_IRQHandler
	def_irq_handler	Reserved131_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	ADC3_IRQHandler
	def_irq_handler	Reserved134_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_1HZ_IRQHandler
	def_irq_handler	Reserved137_IRQHandler

	.end
