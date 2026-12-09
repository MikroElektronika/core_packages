/* Note: MikroE GCC startup for SN32F7951F (SN32F790): CMSIS 5 GCC startup with the vector table and the reset sequence of the Sonix
 * Keil startup (startup_SN32F790.s), generated for MikroE implementation (gen_sonix).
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
	.long	NDT_IRQHandler            /*  16 */
	.long	0                         /*  17 */
	.long	LCD_IRQHandler            /*  18 */
	.long	I2S0_IRQHandler           /*  19 */
	.long	I2S1_IRQHandler           /*  20 */
	.long	CMP3_IRQHandler           /*  21 */
	.long	SPI0_IRQHandler           /*  22 */
	.long	SPI1_IRQHandler           /*  23 */
	.long	UART2_IRQHandler          /*  24 */
	.long	UART3_IRQHandler          /*  25 */
	.long	I2C0_IRQHandler           /*  26 */
	.long	I2C1_IRQHandler           /*  27 */
	.long	CMP2_IRQHandler           /*  28 */
	.long	UART0_IRQHandler          /*  29 */
	.long	UART1_IRQHandler          /*  30 */
	.long	CT16B0_IRQHandler         /*  31 */
	.long	CT16B1_IRQHandler         /*  32 */
	.long	CT16B2_IRQHandler         /*  33 */
	.long	CMP1_IRQHandler           /*  34 */
	.long	CT16B3_IRQHandler         /*  35 */
	.long	CT16B4_IRQHandler         /*  36 */
	.long	CT16B5_IRQHandler         /*  37 */
	.long	EBI_IRQHandler            /*  38 */
	.long	RTC_IRQHandler            /*  39 */
	.long	ADC_IRQHandler            /*  40 */
	.long	WDT_IRQHandler            /*  41 */
	.long	LVD_IRQHandler            /*  42 */
	.long	CMP0_IRQHandler           /*  43 */
	.long	P3_IRQHandler             /*  44 */
	.long	P2_IRQHandler             /*  45 */
	.long	P1_IRQHandler             /*  46 */
	.long	P0_IRQHandler             /*  47 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* Sonix reset sequence (Keil startup) */
/* 0x40060018 = 0xC033 when the word at 0x1FFF2480 is erased (0xFFFFFFFF) */
	ldr r0, =0x1FFF2480
	ldr r2, [r0]
	adds r2, r2, #1
	bne .L_pre_skip
	ldr r0, =0x40060018
	ldr r1, =0x0000C033
	str r1, [r0]
.L_pre_skip:
/* FLASH LPCTRL = 0x5AFA0031 */
	ldr r0, =0x40062000
	ldr r1, =0x5AFA0031
	str r1, [r0]
/* SYS1 AHBCLKEN = 0x05000000, 0x40034000 = 0x2, SYS1 AHBCLKEN = 0x01000000 */
	ldr r0, =0x4005E000
	ldr r1, =0x05000000
	str r1, [r0]
	ldr r2, =0x40034000
	movs r3, #2
	str r3, [r2]
	ldr r1, =0x01000000
	str r1, [r0]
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
	def_irq_handler	NDT_IRQHandler
	def_irq_handler	LCD_IRQHandler
	def_irq_handler	I2S0_IRQHandler
	def_irq_handler	I2S1_IRQHandler
	def_irq_handler	CMP3_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	CMP2_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	CT16B0_IRQHandler
	def_irq_handler	CT16B1_IRQHandler
	def_irq_handler	CT16B2_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	CT16B3_IRQHandler
	def_irq_handler	CT16B4_IRQHandler
	def_irq_handler	CT16B5_IRQHandler
	def_irq_handler	EBI_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	LVD_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	P3_IRQHandler
	def_irq_handler	P2_IRQHandler
	def_irq_handler	P1_IRQHandler
	def_irq_handler	P0_IRQHandler

	.end
