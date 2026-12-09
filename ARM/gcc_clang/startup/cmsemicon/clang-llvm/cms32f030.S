/* Note: MikroE GCC startup for CMS32F030 (CMS32F03): CMSIS 5 GCC startup with the vector table and the reset sequence of the CMSemicon
 * vector table from the device header IRQn list, generated for MikroE implementation (gen_cms).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv6-m

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000200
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
	.long	GPIO0_IRQHandler          /*  16 */
	.long	GPIO1_IRQHandler          /*  17 */
	.long	GPIO2_IRQHandler          /*  18 */
	.long	GPIO3_IRQHandler          /*  19 */
	.long	GPIO4_IRQHandler          /*  20 */
	.long	Reserved0_IRQHandler      /*  21 */
	.long	PWM_IRQHandler            /*  22 */
	.long	ADC_IRQHandler            /*  23 */
	.long	EPWM_IRQHandler           /*  24 */
	.long	WWDT_IRQHandler           /*  25 */
	.long	Reserved3_IRQHandler      /*  26 */
	.long	Reserved4_IRQHandler      /*  27 */
	.long	Reserved5_IRQHandler      /*  28 */
	.long	Reserved6_IRQHandler      /*  29 */
	.long	Reserved7_IRQHandler      /*  30 */
	.long	UART0_IRQHandler          /*  31 */
	.long	UART1_IRQHandler          /*  32 */
	.long	Reserved8_IRQHandler      /*  33 */
	.long	Reserved9_IRQHandler      /*  34 */
	.long	TIMER0_IRQHandler         /*  35 */
	.long	TIMER1_IRQHandler         /*  36 */
	.long	Reserved10_IRQHandler     /*  37 */
	.long	Reserved11_IRQHandler     /*  38 */
	.long	WDT_IRQHandler            /*  39 */
	.long	I2C0_IRQHandler           /*  40 */
	.long	Reserved12_IRQHandler     /*  41 */
	.long	SSP0_IRQHandler           /*  42 */
	.long	Reserved13_IRQHandler     /*  43 */
	.long	Reserved14_IRQHandler     /*  44 */
	.long	Reserved15_IRQHandler     /*  45 */
	.long	SYS_CLK_ERR_IRQHandler    /*  46 */
	.long	Reserved16_IRQHandler     /*  47 */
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
	.set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	GPIO0_IRQHandler
	def_irq_handler	GPIO1_IRQHandler
	def_irq_handler	GPIO2_IRQHandler
	def_irq_handler	GPIO3_IRQHandler
	def_irq_handler	GPIO4_IRQHandler
	def_irq_handler	Reserved0_IRQHandler
	def_irq_handler	PWM_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	EPWM_IRQHandler
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	Reserved3_IRQHandler
	def_irq_handler	Reserved4_IRQHandler
	def_irq_handler	Reserved5_IRQHandler
	def_irq_handler	Reserved6_IRQHandler
	def_irq_handler	Reserved7_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	Reserved8_IRQHandler
	def_irq_handler	Reserved9_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	Reserved10_IRQHandler
	def_irq_handler	Reserved11_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	Reserved12_IRQHandler
	def_irq_handler	SSP0_IRQHandler
	def_irq_handler	Reserved13_IRQHandler
	def_irq_handler	Reserved14_IRQHandler
	def_irq_handler	Reserved15_IRQHandler
	def_irq_handler	SYS_CLK_ERR_IRQHandler
	def_irq_handler	Reserved16_IRQHandler

	.end
