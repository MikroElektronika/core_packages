/* Note: MikroE startup for MIMXRT735SVGAWBR (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT735S_DFP (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv8-m.main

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
	.long	Reserved17_IRQHandler     /*  17 */
	.long	Reserved18_IRQHandler     /*  18 */
	.long	FRO2_IRQHandler           /*  19 */
	.long	GLIKEY4_IRQHandler        /*  20 */
	.long	UTICK1_IRQHandler         /*  21 */
	.long	MRT1_IRQHandler           /*  22 */
	.long	CTIMER5_IRQHandler        /*  23 */
	.long	CTIMER6_IRQHandler        /*  24 */
	.long	CTIMER7_IRQHandler        /*  25 */
	.long	LPI2C15_IRQHandler        /*  26 */
	.long	LP_FLEXCOMM17_IRQHandler  /*  27 */
	.long	LP_FLEXCOMM18_IRQHandler  /*  28 */
	.long	LP_FLEXCOMM19_IRQHandler  /*  29 */
	.long	LP_FLEXCOMM20_IRQHandler  /*  30 */
	.long	ADC_IRQHandler            /*  31 */
	.long	SDADC_IRQHandler          /*  32 */
	.long	GLIKEY1_IRQHandler        /*  33 */
	.long	ACMP_IRQHandler           /*  34 */
	.long	PDM_EVENT_IRQHandler      /*  35 */
	.long	HYPERVISOR_IRQHandler     /*  36 */
	.long	SECURE_VIOLATION_IRQHandler/*  37 */
	.long	PDM_HWVAD_EVENT_IRQHandler/*  38 */
	.long	RTC1_ALARM_IRQHandler     /*  39 */
	.long	RTC1_IRQHandler           /*  40 */
	.long	HIFI1_IRQHandler          /*  41 */
	.long	MU1_B_IRQHandler          /*  42 */
	.long	Reserved43_IRQHandler     /*  43 */
	.long	MU3_A_IRQHandler          /*  44 */
	.long	PMC_IRQHandler            /*  45 */
	.long	OS_EVENT_IRQHandler       /*  46 */
	.long	USDHC0_IRQHandler         /*  47 */
	.long	USDHC1_IRQHandler         /*  48 */
	.long	I3C2_IRQHandler           /*  49 */
	.long	USB0_IRQHandler           /*  50 */
	.long	USB1_IRQHandler           /*  51 */
	.long	WDT2_IRQHandler           /*  52 */
	.long	WDT3_IRQHandler           /*  53 */
	.long	USBPHY0_IRQHandler        /*  54 */
	.long	Reserved55_IRQHandler     /*  55 */
	.long	I3C3_IRQHandler           /*  56 */
	.long	FLEXIO_IRQHandler         /*  57 */
	.long	Reserved58_IRQHandler     /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	MIPI_IRQHandler           /*  60 */
	.long	EDMA2_CH0_IRQHandler      /*  61 */
	.long	EDMA2_CH1_IRQHandler      /*  62 */
	.long	EDMA2_CH2_IRQHandler      /*  63 */
	.long	EDMA2_CH3_IRQHandler      /*  64 */
	.long	EDMA2_CH4_IRQHandler      /*  65 */
	.long	EDMA2_CH5_IRQHandler      /*  66 */
	.long	EDMA2_CH6_IRQHandler      /*  67 */
	.long	EDMA2_CH7_IRQHandler      /*  68 */
	.long	EDMA3_CH0_IRQHandler      /*  69 */
	.long	EDMA3_CH1_IRQHandler      /*  70 */
	.long	EDMA3_CH2_IRQHandler      /*  71 */
	.long	EDMA3_CH3_IRQHandler      /*  72 */
	.long	EDMA3_CH4_IRQHandler      /*  73 */
	.long	EDMA3_CH5_IRQHandler      /*  74 */
	.long	EDMA3_CH6_IRQHandler      /*  75 */
	.long	EDMA3_CH7_IRQHandler      /*  76 */
	.long	GPIO80_IRQHandler         /*  77 */
	.long	GPIO81_IRQHandler         /*  78 */
	.long	GPIO90_IRQHandler         /*  79 */
	.long	GPIO91_IRQHandler         /*  80 */
	.long	GPIO100_IRQHandler        /*  81 */
	.long	GPIO101_IRQHandler        /*  82 */
	.long	Reserved83_IRQHandler     /*  83 */
	.long	Reserved84_IRQHandler     /*  84 */
	.long	PIN_INT0_IRQHandler       /*  85 */
	.long	PIN_INT1_IRQHandler       /*  86 */
	.long	PIN_INT2_IRQHandler       /*  87 */
	.long	PIN_INT3_IRQHandler       /*  88 */
	.long	SAI3_IRQHandler           /*  89 */
	.long	XSPI2_IRQHandler          /*  90 */
	.long	MMU2_IRQHandler           /*  91 */
	.long	Reserved92_IRQHandler     /*  92 */
	.long	GDET3_IRQHandler          /*  93 */
	.long	CDOG3_IRQHandler          /*  94 */
	.long	CDOG4_IRQHandler          /*  95 */
	.long	Reserved96_IRQHandler     /*  96 */
	.long	CPU1_IRQHandler           /*  97 */
	.long	Reserved98_IRQHandler     /*  98 */
	.long	Reserved99_IRQHandler     /*  99 */
	.long	Reserved100_IRQHandler    /* 100 */
	.long	TEMPDET0_IRQHandler       /* 101 */
	.long	TEMPDET1_IRQHandler       /* 102 */
	.long	EZHV_IRQHandler           /* 103 */
	.long	SLEEPCON1_IRQHandler      /* 104 */
	.long	PVTS1_CPU1_IRQHandler     /* 105 */
	.long	Reserved106_IRQHandler    /* 106 */
	.long	PVTS1_HIFI1_IRQHandler    /* 107 */
	.long	Reserved108_IRQHandler    /* 108 */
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
	def_irq_handler	Reserved17_IRQHandler
	def_irq_handler	Reserved18_IRQHandler
	def_irq_handler	FRO2_IRQHandler
	def_irq_handler	GLIKEY4_IRQHandler
	def_irq_handler	UTICK1_IRQHandler
	def_irq_handler	MRT1_IRQHandler
	def_irq_handler	CTIMER5_IRQHandler
	def_irq_handler	CTIMER6_IRQHandler
	def_irq_handler	CTIMER7_IRQHandler
	def_irq_handler	LPI2C15_IRQHandler
	def_irq_handler	LP_FLEXCOMM17_IRQHandler
	def_irq_handler	LP_FLEXCOMM18_IRQHandler
	def_irq_handler	LP_FLEXCOMM19_IRQHandler
	def_irq_handler	LP_FLEXCOMM20_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	SDADC_IRQHandler
	def_irq_handler	GLIKEY1_IRQHandler
	def_irq_handler	ACMP_IRQHandler
	def_irq_handler	PDM_EVENT_IRQHandler
	def_irq_handler	HYPERVISOR_IRQHandler
	def_irq_handler	SECURE_VIOLATION_IRQHandler
	def_irq_handler	PDM_HWVAD_EVENT_IRQHandler
	def_irq_handler	RTC1_ALARM_IRQHandler
	def_irq_handler	RTC1_IRQHandler
	def_irq_handler	HIFI1_IRQHandler
	def_irq_handler	MU1_B_IRQHandler
	def_irq_handler	Reserved43_IRQHandler
	def_irq_handler	MU3_A_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	USDHC0_IRQHandler
	def_irq_handler	USDHC1_IRQHandler
	def_irq_handler	I3C2_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	USB1_IRQHandler
	def_irq_handler	WDT2_IRQHandler
	def_irq_handler	WDT3_IRQHandler
	def_irq_handler	USBPHY0_IRQHandler
	def_irq_handler	Reserved55_IRQHandler
	def_irq_handler	I3C3_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	Reserved58_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	MIPI_IRQHandler
	def_irq_handler	EDMA2_CH0_IRQHandler
	def_irq_handler	EDMA2_CH1_IRQHandler
	def_irq_handler	EDMA2_CH2_IRQHandler
	def_irq_handler	EDMA2_CH3_IRQHandler
	def_irq_handler	EDMA2_CH4_IRQHandler
	def_irq_handler	EDMA2_CH5_IRQHandler
	def_irq_handler	EDMA2_CH6_IRQHandler
	def_irq_handler	EDMA2_CH7_IRQHandler
	def_irq_handler	EDMA3_CH0_IRQHandler
	def_irq_handler	EDMA3_CH1_IRQHandler
	def_irq_handler	EDMA3_CH2_IRQHandler
	def_irq_handler	EDMA3_CH3_IRQHandler
	def_irq_handler	EDMA3_CH4_IRQHandler
	def_irq_handler	EDMA3_CH5_IRQHandler
	def_irq_handler	EDMA3_CH6_IRQHandler
	def_irq_handler	EDMA3_CH7_IRQHandler
	def_irq_handler	GPIO80_IRQHandler
	def_irq_handler	GPIO81_IRQHandler
	def_irq_handler	GPIO90_IRQHandler
	def_irq_handler	GPIO91_IRQHandler
	def_irq_handler	GPIO100_IRQHandler
	def_irq_handler	GPIO101_IRQHandler
	def_irq_handler	Reserved83_IRQHandler
	def_irq_handler	Reserved84_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	SAI3_IRQHandler
	def_irq_handler	XSPI2_IRQHandler
	def_irq_handler	MMU2_IRQHandler
	def_irq_handler	Reserved92_IRQHandler
	def_irq_handler	GDET3_IRQHandler
	def_irq_handler	CDOG3_IRQHandler
	def_irq_handler	CDOG4_IRQHandler
	def_irq_handler	Reserved96_IRQHandler
	def_irq_handler	CPU1_IRQHandler
	def_irq_handler	Reserved98_IRQHandler
	def_irq_handler	Reserved99_IRQHandler
	def_irq_handler	Reserved100_IRQHandler
	def_irq_handler	TEMPDET0_IRQHandler
	def_irq_handler	TEMPDET1_IRQHandler
	def_irq_handler	EZHV_IRQHandler
	def_irq_handler	SLEEPCON1_IRQHandler
	def_irq_handler	PVTS1_CPU1_IRQHandler
	def_irq_handler	Reserved106_IRQHandler
	def_irq_handler	PVTS1_HIFI1_IRQHandler
	def_irq_handler	Reserved108_IRQHandler

	.end
