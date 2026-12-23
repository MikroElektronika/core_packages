/* Note: MikroE GCC startup for A31L214RL (A31L21x): CMSIS 5 GCC startup with the vector table of the ABOV
 * A31L21x device header (IRQn), generated for MikroE implementation (gen_abov). */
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
	.equ	Heap_Size, 0x00000200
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

	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 */
	.long	Reset_Handler             /*   1 */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	0                         /*   4 */
	.long	0                         /*   5 */
	.long	0                         /*   6 */
	.long	0                         /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	0                         /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	LVI_IRQHandler            /*  16 */
	.long	WUT_IRQHandler            /*  17 */
	.long	WDT_IRQHandler            /*  18 */
	.long	EINT0_IRQHandler          /*  19 */
	.long	EINT1_IRQHandler          /*  20 */
	.long	EINT2_IRQHandler          /*  21 */
	.long	EINT3_IRQHandler          /*  22 */
	.long	TIMER40_IRQHandler        /*  23 */
	.long	TIMER41_IRQHandler        /*  24 */
	.long	TIMER42_IRQHandler        /*  25 */
	.long	I2C0_IRQHandler           /*  26 */
	.long	USART1n_IRQHandler        /*  27 */
	.long	SPI0_1_IRQHandler         /*  28 */
	.long	SPI2_3_IRQHandler         /*  29 */
	.long	I2C1_IRQHandler           /*  30 */
	.long	TIMER50_IRQHandler        /*  31 */
	.long	SC0_IRQHandler            /*  32 */
	.long	DS1WK_IRQHandler          /*  33 */
	.long	ADC_IRQHandler            /*  34 */
	.long	UART0_IRQHandler          /*  35 */
	.long	TS_IRQHandler             /*  36 */
	.long	TIMER43_IRQHandler        /*  37 */
	.long	CMPn_IRQHandler           /*  38 */
	.long	DMAC0_1_2_3_IRQHandler    /*  39 */
	.long	DMAC4_5_6_IRQHandler      /*  40 */
	.long	LPUARTn_IRQHandler        /*  41 */
	.long	TIMER10_11_IRQHandler     /*  42 */
	.long	TIMER12_13_IRQHandler     /*  43 */
	.long	RTCC_TIMER60_IRQHandler   /*  44 */
	.long	I2C2_IRQHandler           /*  45 */
	.long	AES_IRQHandler            /*  46 */
	.long	RNG_IRQHandler            /*  47 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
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
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
	/* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked;
	 * .data/.tdata and .bss/.tbss are initialized above, so set the TLS
	 * pointer, run static constructors and call main directly. */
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
	.set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	LVI_IRQHandler
	def_irq_handler	WUT_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	EINT0_IRQHandler
	def_irq_handler	EINT1_IRQHandler
	def_irq_handler	EINT2_IRQHandler
	def_irq_handler	EINT3_IRQHandler
	def_irq_handler	TIMER40_IRQHandler
	def_irq_handler	TIMER41_IRQHandler
	def_irq_handler	TIMER42_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	USART1n_IRQHandler
	def_irq_handler	SPI0_1_IRQHandler
	def_irq_handler	SPI2_3_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	TIMER50_IRQHandler
	def_irq_handler	SC0_IRQHandler
	def_irq_handler	DS1WK_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	TS_IRQHandler
	def_irq_handler	TIMER43_IRQHandler
	def_irq_handler	CMPn_IRQHandler
	def_irq_handler	DMAC0_1_2_3_IRQHandler
	def_irq_handler	DMAC4_5_6_IRQHandler
	def_irq_handler	LPUARTn_IRQHandler
	def_irq_handler	TIMER10_11_IRQHandler
	def_irq_handler	TIMER12_13_IRQHandler
	def_irq_handler	RTCC_TIMER60_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	AES_IRQHandler
	def_irq_handler	RNG_IRQHandler

	.end
