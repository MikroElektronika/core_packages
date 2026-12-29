/* Note: MikroE startup for K32L3A60VPJ1A (M4EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP MCUXpresso SDK 26.12 (K32L3A60) (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv7e-m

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
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	CTI0_MCM0_IRQHandler      /*  16 */
	.long	DMA0_IRQHandler           /*  17 */
	.long	DMA1_IRQHandler           /*  18 */
	.long	DMA2_IRQHandler           /*  19 */
	.long	DMA3_IRQHandler           /*  20 */
	.long	DMA4_IRQHandler           /*  21 */
	.long	DMA5_IRQHandler           /*  22 */
	.long	DMA6_IRQHandler           /*  23 */
	.long	DMA7_IRQHandler           /*  24 */
	.long	DMA8_IRQHandler           /*  25 */
	.long	DMA9_IRQHandler           /*  26 */
	.long	DMA10_IRQHandler          /*  27 */
	.long	DMA11_IRQHandler          /*  28 */
	.long	DMA12_IRQHandler          /*  29 */
	.long	DMA13_IRQHandler          /*  30 */
	.long	DMA14_IRQHandler          /*  31 */
	.long	DMA15_IRQHandler          /*  32 */
	.long	DMA0_Error_IRQHandler     /*  33 */
	.long	MSMC_IRQHandler           /*  34 */
	.long	EWM_IRQHandler            /*  35 */
	.long	FTFE_Command_Complete_IRQHandler/*  36 */
	.long	FTFE_Read_Collision_IRQHandler/*  37 */
	.long	LLWU0_IRQHandler          /*  38 */
	.long	MUA_IRQHandler            /*  39 */
	.long	SPM_IRQHandler            /*  40 */
	.long	WDOG0_IRQHandler          /*  41 */
	.long	SCG_IRQHandler            /*  42 */
	.long	LPIT0_IRQHandler          /*  43 */
	.long	RTC_IRQHandler            /*  44 */
	.long	LPTMR0_IRQHandler         /*  45 */
	.long	LPTMR1_IRQHandler         /*  46 */
	.long	TPM0_IRQHandler           /*  47 */
	.long	TPM1_IRQHandler           /*  48 */
	.long	TPM2_IRQHandler           /*  49 */
	.long	EMVSIM0_IRQHandler        /*  50 */
	.long	FLEXIO0_IRQHandler        /*  51 */
	.long	LPI2C0_IRQHandler         /*  52 */
	.long	LPI2C1_IRQHandler         /*  53 */
	.long	LPI2C2_IRQHandler         /*  54 */
	.long	I2S0_IRQHandler           /*  55 */
	.long	USDHC0_IRQHandler         /*  56 */
	.long	LPSPI0_IRQHandler         /*  57 */
	.long	LPSPI1_IRQHandler         /*  58 */
	.long	LPSPI2_IRQHandler         /*  59 */
	.long	LPUART0_IRQHandler        /*  60 */
	.long	LPUART1_IRQHandler        /*  61 */
	.long	LPUART2_IRQHandler        /*  62 */
	.long	USB0_IRQHandler           /*  63 */
	.long	PORTA_IRQHandler          /*  64 */
	.long	PORTB_IRQHandler          /*  65 */
	.long	PORTC_IRQHandler          /*  66 */
	.long	PORTD_IRQHandler          /*  67 */
	.long	LPADC0_IRQHandler         /*  68 */
	.long	LPCMP0_IRQHandler         /*  69 */
	.long	LPDAC0_IRQHandler         /*  70 */
	.long	CAU3_Task_Complete_IRQHandler/*  71 */
	.long	CAU3_Security_Violation_IRQHandler/*  72 */
	.long	TRNG_IRQHandler           /*  73 */
	.long	LPIT1_IRQHandler          /*  74 */
	.long	LPTMR2_IRQHandler         /*  75 */
	.long	TPM3_IRQHandler           /*  76 */
	.long	LPI2C3_IRQHandler         /*  77 */
	.long	LPSPI3_IRQHandler         /*  78 */
	.long	LPUART3_IRQHandler        /*  79 */
	.long	PORTE_IRQHandler          /*  80 */
	.long	LPCMP1_IRQHandler         /*  81 */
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
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	CTI0_MCM0_IRQHandler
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
	def_irq_handler	DMA0_Error_IRQHandler
	def_irq_handler	MSMC_IRQHandler
	def_irq_handler	EWM_IRQHandler
	def_irq_handler	FTFE_Command_Complete_IRQHandler
	def_irq_handler	FTFE_Read_Collision_IRQHandler
	def_irq_handler	LLWU0_IRQHandler
	def_irq_handler	MUA_IRQHandler
	def_irq_handler	SPM_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	SCG_IRQHandler
	def_irq_handler	LPIT0_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	TPM0_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	TPM2_IRQHandler
	def_irq_handler	EMVSIM0_IRQHandler
	def_irq_handler	FLEXIO0_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	I2S0_IRQHandler
	def_irq_handler	USDHC0_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	PORTA_IRQHandler
	def_irq_handler	PORTB_IRQHandler
	def_irq_handler	PORTC_IRQHandler
	def_irq_handler	PORTD_IRQHandler
	def_irq_handler	LPADC0_IRQHandler
	def_irq_handler	LPCMP0_IRQHandler
	def_irq_handler	LPDAC0_IRQHandler
	def_irq_handler	CAU3_Task_Complete_IRQHandler
	def_irq_handler	CAU3_Security_Violation_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	LPIT1_IRQHandler
	def_irq_handler	LPTMR2_IRQHandler
	def_irq_handler	TPM3_IRQHandler
	def_irq_handler	LPI2C3_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	PORTE_IRQHandler
	def_irq_handler	LPCMP1_IRQHandler

	.end
