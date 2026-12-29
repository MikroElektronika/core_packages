/* Note: MikroE startup for MCXL253VLL (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP SDK 26.12 (MCXL253) (generated for MikroE implementation). */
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
	.long	DMA0_CH0_IRQHandler       /*  18 */
	.long	DMA0_CH1_IRQHandler       /*  19 */
	.long	DMA0_CH2_IRQHandler       /*  20 */
	.long	DMA0_CH3_IRQHandler       /*  21 */
	.long	0x00000000                /*  22 Reserved */
	.long	0x00000000                /*  23 Reserved */
	.long	0x00000000                /*  24 Reserved */
	.long	0x00000000                /*  25 Reserved */
	.long	ERM0_IRQHandler           /*  26 */
	.long	0x00000000                /*  27 Reserved */
	.long	FMU0_IRQHandler           /*  28 */
	.long	GLIKEY0_IRQHandler        /*  29 */
	.long	MBC0_IRQHandler           /*  30 */
	.long	SCG0_IRQHandler           /*  31 */
	.long	0x00000000                /*  32 Reserved */
	.long	0x00000000                /*  33 Reserved */
	.long	WUU0_IRQHandler           /*  34 */
	.long	0x00000000                /*  35 Reserved */
	.long	0x00000000                /*  36 Reserved */
	.long	0x00000000                /*  37 Reserved */
	.long	0x00000000                /*  38 Reserved */
	.long	0x00000000                /*  39 Reserved */
	.long	0x00000000                /*  40 Reserved */
	.long	0x00000000                /*  41 Reserved */
	.long	LPI2C0_IRQHandler         /*  42 */
	.long	LPI2C1_IRQHandler         /*  43 */
	.long	LPSPI0_IRQHandler         /*  44 */
	.long	LPSPI1_IRQHandler         /*  45 */
	.long	0x00000000                /*  46 Reserved */
	.long	LPUART0_IRQHandler        /*  47 */
	.long	LPUART1_IRQHandler        /*  48 */
	.long	0x00000000                /*  49 Reserved */
	.long	0x00000000                /*  50 Reserved */
	.long	0x00000000                /*  51 Reserved */
	.long	0x00000000                /*  52 Reserved */
	.long	0x00000000                /*  53 Reserved */
	.long	CDOG0_IRQHandler          /*  54 */
	.long	CTIMER0_IRQHandler        /*  55 */
	.long	CTIMER1_IRQHandler        /*  56 */
	.long	CTIMER2_IRQHandler        /*  57 */
	.long	0x00000000                /*  58 Reserved */
	.long	0x00000000                /*  59 Reserved */
	.long	0x00000000                /*  60 Reserved */
	.long	0x00000000                /*  61 Reserved */
	.long	0x00000000                /*  62 Reserved */
	.long	0x00000000                /*  63 Reserved */
	.long	0x00000000                /*  64 Reserved */
	.long	0x00000000                /*  65 Reserved */
	.long	0x00000000                /*  66 Reserved */
	.long	0x00000000                /*  67 Reserved */
	.long	0x00000000                /*  68 Reserved */
	.long	0x00000000                /*  69 Reserved */
	.long	FREQME0_IRQHandler        /*  70 */
	.long	0x00000000                /*  71 Reserved */
	.long	0x00000000                /*  72 Reserved */
	.long	OS_EVENT_IRQHandler       /*  73 */
	.long	0x00000000                /*  74 Reserved */
	.long	UTICK0_IRQHandler         /*  75 */
	.long	WWDT0_IRQHandler          /*  76 */
	.long	0x00000000                /*  77 Reserved */
	.long	ADC0_IRQHandler           /*  78 */
	.long	0x00000000                /*  79 Reserved */
	.long	ACMP0_IRQHandler          /*  80 */
	.long	0x00000000                /*  81 Reserved */
	.long	0x00000000                /*  82 Reserved */
	.long	0x00000000                /*  83 Reserved */
	.long	0x00000000                /*  84 Reserved */
	.long	0x00000000                /*  85 Reserved */
	.long	0x00000000                /*  86 Reserved */
	.long	GPIO10_IRQHandler         /*  87 */
	.long	GPIO11_IRQHandler         /*  88 */
	.long	GPIO20_IRQHandler         /*  89 */
	.long	GPIO21_IRQHandler         /*  90 */
	.long	GPIO30_IRQHandler         /*  91 */
	.long	GPIO31_IRQHandler         /*  92 */
	.long	0x00000000                /*  93 Reserved */
	.long	0x00000000                /*  94 Reserved */
	.long	0x00000000                /*  95 Reserved */
	.long	MU_A_TX_IRQHandler        /*  96 */
	.long	MU_A_RX_IRQHandler        /*  97 */
	.long	MU_A_INT_IRQHandler       /*  98 */
	.long	CDOG1_IRQHandler          /*  99 */
	.long	0x00000000                /* 100 Reserved */
	.long	0x00000000                /* 101 Reserved */
	.long	0x00000000                /* 102 Reserved */
	.long	0x00000000                /* 103 Reserved */
	.long	0x00000000                /* 104 Reserved */
	.long	0x00000000                /* 105 Reserved */
	.long	0x00000000                /* 106 Reserved */
	.long	0x00000000                /* 107 Reserved */
	.long	0x00000000                /* 108 Reserved */
	.long	0x00000000                /* 109 Reserved */
	.long	0x00000000                /* 110 Reserved */
	.long	0x00000000                /* 111 Reserved */
	.long	DMA1_CH0_IRQHandler       /* 112 */
	.long	DMA1_CH1_IRQHandler       /* 113 */
	.long	DMA1_CH2_IRQHandler       /* 114 */
	.long	DMA1_CH3_IRQHandler       /* 115 */
	.long	0x00000000                /* 116 Reserved */
	.long	0x00000000                /* 117 Reserved */
	.long	0x00000000                /* 118 Reserved */
	.long	0x00000000                /* 119 Reserved */
	.long	0x00000000                /* 120 Reserved */
	.long	0x00000000                /* 121 Reserved */
	.long	0x00000000                /* 122 Reserved */
	.long	0x00000000                /* 123 Reserved */
	.long	0x00000000                /* 124 Reserved */
	.long	0x00000000                /* 125 Reserved */
	.long	PKC_IRQHandler            /* 126 */
	.long	SGI_IRQHandler            /* 127 */
	.long	TRNG_IRQHandler           /* 128 */
	.long	ERR_SGI_UDF_TRNG_PKC_IRQHandler/* 129 */
	.long	HYPERVISOR_IRQHandler     /* 130 */
	.long	0x00000000                /* 131 Reserved */
	.long	0x00000000                /* 132 Reserved */
	.long	0x00000000                /* 133 Reserved */
	.long	0x00000000                /* 134 Reserved */
	.long	0x00000000                /* 135 Reserved */
	.long	0x00000000                /* 136 Reserved */
	.long	0x00000000                /* 137 Reserved */
	.long	0x00000000                /* 138 Reserved */
	.long	0x00000000                /* 139 Reserved */
	.long	0x00000000                /* 140 Reserved */
	.long	0x00000000                /* 141 Reserved */
	.long	0x00000000                /* 142 Reserved */
	.long	0x00000000                /* 143 Reserved */
	.long	LPI2C0_AON_IRQHandler     /* 144 */
	.long	0x00000000                /* 145 Reserved */
	.long	LPUART0_AON_IRQHandler    /* 146 */
	.long	0x00000000                /* 147 Reserved */
	.long	GPIO00_AON_IRQHandler     /* 148 */
	.long	GPIO01_AON_IRQHandler     /* 149 */
	.long	0x00000000                /* 150 Reserved */
	.long	0x00000000                /* 151 Reserved */
	.long	0x00000000                /* 152 Reserved */
	.long	0x00000000                /* 153 Reserved */
	.long	0x00000000                /* 154 Reserved */
	.long	LPCMP_IRQHandler          /* 155 */
	.long	RTC_ALARM0_IRQHandler     /* 156 */
	.long	RTC_ALARM1_IRQHandler     /* 157 */
	.long	RTC_ALARM2_IRQHandler     /* 158 */
	.long	RTC_WDT_IRQHandler        /* 159 */
	.long	RTC_XTAL_IRQHandler       /* 160 */
	.long	0x00000000                /* 161 Reserved */
	.long	0x00000000                /* 162 Reserved */
	.long	0x00000000                /* 163 Reserved */
	.long	KPP_IRQHandler            /* 164 */
	.long	LPADC_AON_IRQHandler      /* 165 */
	.long	0x00000000                /* 166 Reserved */
	.long	TMR0_AON_IRQHandler       /* 167 */
	.long	TMR1_AON_IRQHandler       /* 168 */
	.long	0x00000000                /* 169 Reserved */
	.long	LCSENSE_IRQHandler        /* 170 */
	.long	LPTMR_AON_IRQHandler      /* 171 */
	.long	0x00000000                /* 172 Reserved */
	.long	ACMP0_AON_IRQHandler      /* 173 */
	.long	ADVC_IRQHandler           /* 174 */
	.long	0x00000000                /* 175 Reserved */
	.long	SLCD_FRAME_AON_IRQHandler /* 176 */
	.long	SLCD_FFAULT_AON_IRQHandler/* 177 */
	.size	__Vectors, . - __Vectors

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
	ldr	r0, =__StackLimit
	msr	msplim, r0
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
	def_irq_handler	SecureFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	Reserved16_IRQHandler
	def_irq_handler	CMC_IRQHandler
	def_irq_handler	DMA0_CH0_IRQHandler
	def_irq_handler	DMA0_CH1_IRQHandler
	def_irq_handler	DMA0_CH2_IRQHandler
	def_irq_handler	DMA0_CH3_IRQHandler
	def_irq_handler	ERM0_IRQHandler
	def_irq_handler	FMU0_IRQHandler
	def_irq_handler	GLIKEY0_IRQHandler
	def_irq_handler	MBC0_IRQHandler
	def_irq_handler	SCG0_IRQHandler
	def_irq_handler	WUU0_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	CDOG0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	FREQME0_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	WWDT0_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ACMP0_IRQHandler
	def_irq_handler	GPIO10_IRQHandler
	def_irq_handler	GPIO11_IRQHandler
	def_irq_handler	GPIO20_IRQHandler
	def_irq_handler	GPIO21_IRQHandler
	def_irq_handler	GPIO30_IRQHandler
	def_irq_handler	GPIO31_IRQHandler
	def_irq_handler	MU_A_TX_IRQHandler
	def_irq_handler	MU_A_RX_IRQHandler
	def_irq_handler	MU_A_INT_IRQHandler
	def_irq_handler	CDOG1_IRQHandler
	def_irq_handler	DMA1_CH0_IRQHandler
	def_irq_handler	DMA1_CH1_IRQHandler
	def_irq_handler	DMA1_CH2_IRQHandler
	def_irq_handler	DMA1_CH3_IRQHandler
	def_irq_handler	PKC_IRQHandler
	def_irq_handler	SGI_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	ERR_SGI_UDF_TRNG_PKC_IRQHandler
	def_irq_handler	HYPERVISOR_IRQHandler
	def_irq_handler	LPI2C0_AON_IRQHandler
	def_irq_handler	LPUART0_AON_IRQHandler
	def_irq_handler	GPIO00_AON_IRQHandler
	def_irq_handler	GPIO01_AON_IRQHandler
	def_irq_handler	LPCMP_IRQHandler
	def_irq_handler	RTC_ALARM0_IRQHandler
	def_irq_handler	RTC_ALARM1_IRQHandler
	def_irq_handler	RTC_ALARM2_IRQHandler
	def_irq_handler	RTC_WDT_IRQHandler
	def_irq_handler	RTC_XTAL_IRQHandler
	def_irq_handler	KPP_IRQHandler
	def_irq_handler	LPADC_AON_IRQHandler
	def_irq_handler	TMR0_AON_IRQHandler
	def_irq_handler	TMR1_AON_IRQHandler
	def_irq_handler	LCSENSE_IRQHandler
	def_irq_handler	LPTMR_AON_IRQHandler
	def_irq_handler	ACMP0_AON_IRQHandler
	def_irq_handler	ADVC_IRQHandler
	def_irq_handler	SLCD_FRAME_AON_IRQHandler
	def_irq_handler	SLCD_FFAULT_AON_IRQHandler

	.end
