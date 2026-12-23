/* Note: MikroE GCC startup for APM32F003F4 (APM32F003): CMSIS 5 GCC startup with the vector table and the reset sequence of the Geehy
 * Keil startup (startup_apm32f00x.s), generated for MikroE implementation (gen_geehy).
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
	.long	0                         /*  16 */
	.long	WUPT_IRQHandler           /*  17 */
	.long	RCM_IRQHandler            /*  18 */
	.long	EINTA_IRQHandler          /*  19 */
	.long	EINTB_IRQHandler          /*  20 */
	.long	EINTC_IRQHandler          /*  21 */
	.long	EINTD_IRQHandler          /*  22 */
	.long	0                         /*  23 */
	.long	0                         /*  24 */
	.long	0                         /*  25 */
	.long	SPI_IRQHandler            /*  26 */
	.long	TMR1_UT_IRQHandler        /*  27 */
	.long	TMR1_CC_IRQHandler        /*  28 */
	.long	TMR2_UO_IRQHandler        /*  29 */
	.long	TMR2_CC_IRQHandler        /*  30 */
	.long	0                         /*  31 */
	.long	0                         /*  32 */
	.long	USART1_TX_IRQHandler      /*  33 */
	.long	USART1_RX_IRQHandler      /*  34 */
	.long	IIC_IRQHandler            /*  35 */
	.long	0                         /*  36 */
	.long	0                         /*  37 */
	.long	ADC_IRQHandler            /*  38 */
	.long	TMR4_IRQHandler           /*  39 */
	.long	FLASH_IRQHandler          /*  40 */
	.long	USART3_TX_IRQHandler      /*  41 */
	.long	USART3_RX_IRQHandler      /*  42 */
	.long	USART2_TX_IRQHandler      /*  43 */
	.long	USART2_RX_IRQHandler      /*  44 */
	.long	TMR1A_UT_IRQHandler       /*  45 */
	.long	TMR1A_CC_IRQHandler       /*  46 */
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
	def_irq_handler	WUPT_IRQHandler
	def_irq_handler	RCM_IRQHandler
	def_irq_handler	EINTA_IRQHandler
	def_irq_handler	EINTB_IRQHandler
	def_irq_handler	EINTC_IRQHandler
	def_irq_handler	EINTD_IRQHandler
	def_irq_handler	SPI_IRQHandler
	def_irq_handler	TMR1_UT_IRQHandler
	def_irq_handler	TMR1_CC_IRQHandler
	def_irq_handler	TMR2_UO_IRQHandler
	def_irq_handler	TMR2_CC_IRQHandler
	def_irq_handler	USART1_TX_IRQHandler
	def_irq_handler	USART1_RX_IRQHandler
	def_irq_handler	IIC_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	USART3_TX_IRQHandler
	def_irq_handler	USART3_RX_IRQHandler
	def_irq_handler	USART2_TX_IRQHandler
	def_irq_handler	USART2_RX_IRQHandler
	def_irq_handler	TMR1A_UT_IRQHandler
	def_irq_handler	TMR1A_CC_IRQHandler

	.end
