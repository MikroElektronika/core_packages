/* Note: MikroE startup for KW47Z42082AFTB (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP MCUXpresso SDK 26.12 (KW47Z42082) (generated for MikroE implementation). */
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
	.long	CTI_IRQHandler            /*  16 */
	.long	CMC0_IRQHandler           /*  17 */
	.long	DMA0_CH0_IRQHandler       /*  18 */
	.long	DMA0_CH1_IRQHandler       /*  19 */
	.long	DMA0_CH2_IRQHandler       /*  20 */
	.long	DMA0_CH3_IRQHandler       /*  21 */
	.long	DMA0_CH4_IRQHandler       /*  22 */
	.long	DMA0_CH5_IRQHandler       /*  23 */
	.long	DMA0_CH6_IRQHandler       /*  24 */
	.long	DMA0_CH7_IRQHandler       /*  25 */
	.long	DMA0_CH8_IRQHandler       /*  26 */
	.long	DMA0_CH9_IRQHandler       /*  27 */
	.long	DMA0_CH10_IRQHandler      /*  28 */
	.long	DMA0_CH11_IRQHandler      /*  29 */
	.long	DMA0_CH12_IRQHandler      /*  30 */
	.long	DMA0_CH13_IRQHandler      /*  31 */
	.long	DMA0_CH14_IRQHandler      /*  32 */
	.long	DMA0_CH15_IRQHandler      /*  33 */
	.long	EWM0_IRQHandler           /*  34 */
	.long	MCM0_IRQHandler           /*  35 */
	.long	MSCM0_IRQHandler          /*  36 */
	.long	SPC0_IRQHandler           /*  37 */
	.long	WUU0_IRQHandler           /*  38 */
	.long	WDOG0_IRQHandler          /*  39 */
	.long	WDOG1_IRQHandler          /*  40 */
	.long	SCG0_IRQHandler           /*  41 */
	.long	SFA0_IRQHandler           /*  42 */
	.long	FMU0_IRQHandler           /*  43 */
	.long	ELE_CMD_IRQHandler        /*  44 */
	.long	ELE_SECURE_IRQHandler     /*  45 */
	.long	ELE_NONSECURE_IRQHandler  /*  46 */
	.long	TRDC0_IRQHandler          /*  47 */
	.long	RTC_Alarm_IRQHandler      /*  48 */
	.long	RTC_Seconds_IRQHandler    /*  49 */
	.long	LPTMR0_IRQHandler         /*  50 */
	.long	LPTMR1_IRQHandler         /*  51 */
	.long	LPIT0_IRQHandler          /*  52 */
	.long	TPM0_IRQHandler           /*  53 */
	.long	TPM1_IRQHandler           /*  54 */
	.long	LPI2C0_IRQHandler         /*  55 */
	.long	LPI2C1_IRQHandler         /*  56 */
	.long	I3C0_IRQHandler           /*  57 */
	.long	LPSPI0_IRQHandler         /*  58 */
	.long	LPSPI1_IRQHandler         /*  59 */
	.long	LPUART0_IRQHandler        /*  60 */
	.long	LPUART1_IRQHandler        /*  61 */
	.long	FLEXIO0_IRQHandler        /*  62 */
	.long	Reserved63_IRQHandler     /*  63 */
	.long	Reserved64_IRQHandler     /*  64 */
	.long	Reserved65_IRQHandler     /*  65 */
	.long	Reserved66_IRQHandler     /*  66 */
	.long	Reserved67_IRQHandler     /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	Reserved69_IRQHandler     /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	Reserved71_IRQHandler     /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	Reserved74_IRQHandler     /*  74 */
	.long	GPIOA_INT0_IRQHandler     /*  75 */
	.long	GPIOA_INT1_IRQHandler     /*  76 */
	.long	GPIOB_INT0_IRQHandler     /*  77 */
	.long	GPIOB_INT1_IRQHandler     /*  78 */
	.long	GPIOC_INT0_IRQHandler     /*  79 */
	.long	GPIOC_INT1_IRQHandler     /*  80 */
	.long	GPIOD_INT0_IRQHandler     /*  81 */
	.long	GPIOD_INT1_IRQHandler     /*  82 */
	.long	PORTA_EFT_IRQHandler      /*  83 */
	.long	PORTB_EFT_IRQHandler      /*  84 */
	.long	PORTC_EFT_IRQHandler      /*  85 */
	.long	PORTD_EFT_IRQHandler      /*  86 */
	.long	ADC0_IRQHandler           /*  87 */
	.long	LPCMP0_IRQHandler         /*  88 */
	.long	LPCMP1_IRQHandler         /*  89 */
	.long	VBAT_IRQHandler           /*  90 */
	.long	Reserved91_IRQHandler     /*  91 */
	.long	Reserved92_IRQHandler     /*  92 */
	.long	DSP_IRQHandler            /*  93 */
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
/* ECC RAM (NXP startup): every ECC protected word is written once before use */
	movs	r0, #0
	movs	r1, #0
	movs	r2, #0
	movs	r3, #0
	ldr	r4, =0x04000000
	ldr	r5, =0x04004000
.L_ecc0:
	stmia	r4!, {r0-r3}
	cmp	r4, r5
	bcc	.L_ecc0
	ldr	r4, =0x20000000
	ldr	r5, =0x20010000
.L_ecc1:
	stmia	r4!, {r0-r3}
	cmp	r4, r5
	bcc	.L_ecc1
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
	def_irq_handler	CTI_IRQHandler
	def_irq_handler	CMC0_IRQHandler
	def_irq_handler	DMA0_CH0_IRQHandler
	def_irq_handler	DMA0_CH1_IRQHandler
	def_irq_handler	DMA0_CH2_IRQHandler
	def_irq_handler	DMA0_CH3_IRQHandler
	def_irq_handler	DMA0_CH4_IRQHandler
	def_irq_handler	DMA0_CH5_IRQHandler
	def_irq_handler	DMA0_CH6_IRQHandler
	def_irq_handler	DMA0_CH7_IRQHandler
	def_irq_handler	DMA0_CH8_IRQHandler
	def_irq_handler	DMA0_CH9_IRQHandler
	def_irq_handler	DMA0_CH10_IRQHandler
	def_irq_handler	DMA0_CH11_IRQHandler
	def_irq_handler	DMA0_CH12_IRQHandler
	def_irq_handler	DMA0_CH13_IRQHandler
	def_irq_handler	DMA0_CH14_IRQHandler
	def_irq_handler	DMA0_CH15_IRQHandler
	def_irq_handler	EWM0_IRQHandler
	def_irq_handler	MCM0_IRQHandler
	def_irq_handler	MSCM0_IRQHandler
	def_irq_handler	SPC0_IRQHandler
	def_irq_handler	WUU0_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	SCG0_IRQHandler
	def_irq_handler	SFA0_IRQHandler
	def_irq_handler	FMU0_IRQHandler
	def_irq_handler	ELE_CMD_IRQHandler
	def_irq_handler	ELE_SECURE_IRQHandler
	def_irq_handler	ELE_NONSECURE_IRQHandler
	def_irq_handler	TRDC0_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	LPIT0_IRQHandler
	def_irq_handler	TPM0_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	FLEXIO0_IRQHandler
	def_irq_handler	Reserved63_IRQHandler
	def_irq_handler	Reserved64_IRQHandler
	def_irq_handler	Reserved65_IRQHandler
	def_irq_handler	Reserved66_IRQHandler
	def_irq_handler	Reserved67_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	Reserved69_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	Reserved71_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	Reserved74_IRQHandler
	def_irq_handler	GPIOA_INT0_IRQHandler
	def_irq_handler	GPIOA_INT1_IRQHandler
	def_irq_handler	GPIOB_INT0_IRQHandler
	def_irq_handler	GPIOB_INT1_IRQHandler
	def_irq_handler	GPIOC_INT0_IRQHandler
	def_irq_handler	GPIOC_INT1_IRQHandler
	def_irq_handler	GPIOD_INT0_IRQHandler
	def_irq_handler	GPIOD_INT1_IRQHandler
	def_irq_handler	PORTA_EFT_IRQHandler
	def_irq_handler	PORTB_EFT_IRQHandler
	def_irq_handler	PORTC_EFT_IRQHandler
	def_irq_handler	PORTD_EFT_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	LPCMP0_IRQHandler
	def_irq_handler	LPCMP1_IRQHandler
	def_irq_handler	VBAT_IRQHandler
	def_irq_handler	Reserved91_IRQHandler
	def_irq_handler	Reserved92_IRQHandler
	def_irq_handler	DSP_IRQHandler

	.end
