/* Note: MikroE startup for MCXL255VLL (M0+, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP SDK 26.12 (MCXL255) (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv6-m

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
	.long	0x00000000                /*   4 Reserved */
	.long	0x00000000                /*   5 Reserved */
	.long	0x00000000                /*   6 Reserved */
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	0x00000000                /*  12 Reserved */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	0x00000000                /*  16 Reserved */
	.long	LPI2C0_AON_IRQHandler     /*  17 */
	.long	0x00000000                /*  18 Reserved */
	.long	LPUART0_AON_IRQHandler    /*  19 */
	.long	0x00000000                /*  20 Reserved */
	.long	GPIO00_AON_IRQHandler     /*  21 */
	.long	0x00000000                /*  22 Reserved */
	.long	MU_B_TX_IRQHandler        /*  23 */
	.long	MU_B_RX_IRQHandler        /*  24 */
	.long	MU_B_INT_IRQHandler       /*  25 */
	.long	SMM_IRQHandler            /*  26 */
	.long	0x00000000                /*  27 Reserved */
	.long	LPCMP_IRQHandler          /*  28 */
	.long	RTC_ALARM0_IRQHandler     /*  29 */
	.long	RTC_ALARM1_IRQHandler     /*  30 */
	.long	RTC_ALARM2_IRQHandler     /*  31 */
	.long	RTC_WDT_IRQHandler        /*  32 */
	.long	RTC_XTAL_IRQHandler       /*  33 */
	.long	SMM_EXT_IRQHandler        /*  34 */
	.long	CGU_IRQHandler            /*  35 */
	.long	PMU_IRQHandler            /*  36 */
	.long	KPP_IRQHandler            /*  37 */
	.long	LPADC_AON_IRQHandler      /*  38 */
	.long	SLCD_FRAME_AON_IRQHandler /*  39 */
	.long	TMR0_AON_IRQHandler       /*  40 */
	.long	TMR1_AON_IRQHandler       /*  41 */
	.long	0x00000000                /*  42 Reserved */
	.long	LCSENSE_IRQHandler        /*  43 */
	.long	LPTMR_AON_IRQHandler      /*  44 */
	.long	0x00000000                /*  45 Reserved */
	.long	ACMP0_AON_IRQHandler      /*  46 */
	.long	ADVC_IRQHandler           /*  47 */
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
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	LPI2C0_AON_IRQHandler
	def_irq_handler	LPUART0_AON_IRQHandler
	def_irq_handler	GPIO00_AON_IRQHandler
	def_irq_handler	MU_B_TX_IRQHandler
	def_irq_handler	MU_B_RX_IRQHandler
	def_irq_handler	MU_B_INT_IRQHandler
	def_irq_handler	SMM_IRQHandler
	def_irq_handler	LPCMP_IRQHandler
	def_irq_handler	RTC_ALARM0_IRQHandler
	def_irq_handler	RTC_ALARM1_IRQHandler
	def_irq_handler	RTC_ALARM2_IRQHandler
	def_irq_handler	RTC_WDT_IRQHandler
	def_irq_handler	RTC_XTAL_IRQHandler
	def_irq_handler	SMM_EXT_IRQHandler
	def_irq_handler	CGU_IRQHandler
	def_irq_handler	PMU_IRQHandler
	def_irq_handler	KPP_IRQHandler
	def_irq_handler	LPADC_AON_IRQHandler
	def_irq_handler	SLCD_FRAME_AON_IRQHandler
	def_irq_handler	TMR0_AON_IRQHandler
	def_irq_handler	TMR1_AON_IRQHandler
	def_irq_handler	LCSENSE_IRQHandler
	def_irq_handler	LPTMR_AON_IRQHandler
	def_irq_handler	ACMP0_AON_IRQHandler
	def_irq_handler	ADVC_IRQHandler

	.end
