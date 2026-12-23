/* Note: MikroE startup for HT32F66256-64LQFP: CMSIS 5 GCC startup with the vector table of the Holtek
 * GCC startup (startup_ht32f5xxxx_gcc_16.s, USE_HT32_CHIP=43), generated for MikroE implementation (gen_holtek).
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

/* Vector table (Holtek: reserved entries 0xFFFFFFFF, entry 8 = firmware ID _HT32FWID) */
	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	0xFFFFFFFF                /*   4 Reserved */
	.long	0xFFFFFFFF                /*   5 Reserved */
	.long	0xFFFFFFFF                /*   6 Reserved */
	.long	0xFFFFFFFF                /*   7 Reserved */
	.long	0x00066256                /*   8 Reserved */
	.long	0xFFFFFFFF                /*   9 Reserved */
	.long	0xFFFFFFFF                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	0xFFFFFFFF                /*  12 Reserved */
	.long	0xFFFFFFFF                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	LVD_BOD_IRQHandler        /*  16 */
	.long	RTC_IRQHandler            /*  17 */
	.long	FLASH_IRQHandler          /*  18 */
	.long	EVWUP_IRQHandler          /*  19 */
	.long	EXTI0_7_IRQHandler        /*  20 */
	.long	EXTI8_15_IRQHandler       /*  21 */
	.long	CORDIC_IRQHandler         /*  22 */
	.long	CAN0_IRQHandler           /*  23 */
	.long	ADC0_IRQHandler           /*  24 */
	.long	ADC1_IRQHandler           /*  25 */
	.long	MCTM0_1_BRK_IRQHandler    /*  26 */
	.long	MCTM0_1_UP_IRQHandler     /*  27 */
	.long	MCTM0_1_TR_UP2_IRQHandler /*  28 */
	.long	MCTM0_1_CC_IRQHandler     /*  29 */
	.long	GPTM0_G_IRQHandler        /*  30 */
	.long	GPTM0_1_VCLK_IRQHandler   /*  31 */
	.long	BFTM0_IRQHandler          /*  32 */
	.long	BFTM1_2_IRQHandler        /*  33 */
	.long	CMP0_1_IRQHandler         /*  34 */
	.long	CMP2_3_IRQHandler         /*  35 */
	.long	PID0_IRQHandler           /*  36 */
	.long	I2C0_1_IRQHandler         /*  37 */
	.long	SPI0_1_IRQHandler         /*  38 */
	.long	USART0_IRQHandler         /*  39 */
	.long	UART0_1_IRQHandler        /*  40 */
	.long	GPTM1_G_IRQHandler        /*  41 */
	.long	PDMA_CH0_2_IRQHandler     /*  42 */
	.long	PDMA_CH3_5_IRQHandler     /*  43 */
	.long	SCTM0_IRQHandler          /*  44 */
	.long	SCTM1_IRQHandler          /*  45 */
	.long	SCTM2_IRQHandler          /*  46 */
	.long	SCTM3_IRQHandler          /*  47 */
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
	def_irq_handler	LVD_BOD_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	EVWUP_IRQHandler
	def_irq_handler	EXTI0_7_IRQHandler
	def_irq_handler	EXTI8_15_IRQHandler
	def_irq_handler	CORDIC_IRQHandler
	def_irq_handler	CAN0_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	MCTM0_1_BRK_IRQHandler
	def_irq_handler	MCTM0_1_UP_IRQHandler
	def_irq_handler	MCTM0_1_TR_UP2_IRQHandler
	def_irq_handler	MCTM0_1_CC_IRQHandler
	def_irq_handler	GPTM0_G_IRQHandler
	def_irq_handler	GPTM0_1_VCLK_IRQHandler
	def_irq_handler	BFTM0_IRQHandler
	def_irq_handler	BFTM1_2_IRQHandler
	def_irq_handler	CMP0_1_IRQHandler
	def_irq_handler	CMP2_3_IRQHandler
	def_irq_handler	PID0_IRQHandler
	def_irq_handler	I2C0_1_IRQHandler
	def_irq_handler	SPI0_1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	UART0_1_IRQHandler
	def_irq_handler	GPTM1_G_IRQHandler
	def_irq_handler	PDMA_CH0_2_IRQHandler
	def_irq_handler	PDMA_CH3_5_IRQHandler
	def_irq_handler	SCTM0_IRQHandler
	def_irq_handler	SCTM1_IRQHandler
	def_irq_handler	SCTM2_IRQHandler
	def_irq_handler	SCTM3_IRQHandler

	.end
