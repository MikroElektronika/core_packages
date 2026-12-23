/* Note: MikroE GCC startup for A33G539MM (A33G53x): CMSIS 5 GCC startup with the vector table of the ABOV
 * A33G53x device header (IRQn), generated for MikroE implementation (gen_abov). */
	.syntax	unified
	.arch	armv7-m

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
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0                         /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	LVDDETECT_IRQHandler      /*  16 */
	.long	SCLKFAIL_IRQHandler       /*  17 */
	.long	MXOSCFAIL_IRQHandler      /*  18 */
	.long	WDT_IRQHandler            /*  19 */
	.long	FRT_IRQHandler            /*  20 */
	.long	TIMER0_IRQHandler         /*  21 */
	.long	TIMER1_IRQHandler         /*  22 */
	.long	TIMER2_IRQHandler         /*  23 */
	.long	TIMER3_IRQHandler         /*  24 */
	.long	TIMER4_IRQHandler         /*  25 */
	.long	TIMER5_IRQHandler         /*  26 */
	.long	TIMER6_IRQHandler         /*  27 */
	.long	TIMER7_IRQHandler         /*  28 */
	.long	TIMER8_IRQHandler         /*  29 */
	.long	TIMER9_IRQHandler         /*  30 */
	.long	MCKFAIL_IRQHandler        /*  31 */
	.long	GPIOA_IRQHandler          /*  32 */
	.long	GPIOB_IRQHandler          /*  33 */
	.long	GPIOC_IRQHandler          /*  34 */
	.long	GPIOD_IRQHandler          /*  35 */
	.long	GPIOE_IRQHandler          /*  36 */
	.long	GPIOF_IRQHandler          /*  37 */
	.long	0                         /*  38 */
	.long	0                         /*  39 */
	.long	PWM0_IRQHandler           /*  40 */
	.long	PWM1_IRQHandler           /*  41 */
	.long	PWM2_IRQHandler           /*  42 */
	.long	PWM3_IRQHandler           /*  43 */
	.long	PWM4_IRQHandler           /*  44 */
	.long	PWM5_IRQHandler           /*  45 */
	.long	PWM6_IRQHandler           /*  46 */
	.long	PWM7_IRQHandler           /*  47 */
	.long	SPI0_IRQHandler           /*  48 */
	.long	SPI1_IRQHandler           /*  49 */
	.long	0                         /*  50 */
	.long	0                         /*  51 */
	.long	I2C0_IRQHandler           /*  52 */
	.long	I2C1_IRQHandler           /*  53 */
	.long	UART0_IRQHandler          /*  54 */
	.long	UART1_IRQHandler          /*  55 */
	.long	UART2_IRQHandler          /*  56 */
	.long	UART3_IRQHandler          /*  57 */
	.long	0                         /*  58 */
	.long	ADC_IRQHandler            /*  59 */
	.long	FMC_IRQHandler            /*  60 */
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	LVDDETECT_IRQHandler
	def_irq_handler	SCLKFAIL_IRQHandler
	def_irq_handler	MXOSCFAIL_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	FRT_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	TIMER5_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	TIMER7_IRQHandler
	def_irq_handler	TIMER8_IRQHandler
	def_irq_handler	TIMER9_IRQHandler
	def_irq_handler	MCKFAIL_IRQHandler
	def_irq_handler	GPIOA_IRQHandler
	def_irq_handler	GPIOB_IRQHandler
	def_irq_handler	GPIOC_IRQHandler
	def_irq_handler	GPIOD_IRQHandler
	def_irq_handler	GPIOE_IRQHandler
	def_irq_handler	GPIOF_IRQHandler
	def_irq_handler	PWM0_IRQHandler
	def_irq_handler	PWM1_IRQHandler
	def_irq_handler	PWM2_IRQHandler
	def_irq_handler	PWM3_IRQHandler
	def_irq_handler	PWM4_IRQHandler
	def_irq_handler	PWM5_IRQHandler
	def_irq_handler	PWM6_IRQHandler
	def_irq_handler	PWM7_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	FMC_IRQHandler

	.end
