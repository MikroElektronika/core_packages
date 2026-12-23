/* Note: MikroE GCC startup for MM32L073NT: CMSIS 5 GCC startup with the vector table and the reset sequence of the MindMotion
 * Keil startup (startup_MM32L0xx.s), generated for MikroE implementation (gen_mm).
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
	.long	WWDG_IRQHandler           /*  16 */
	.long	PVD_IRQHandler            /*  17 */
	.long	RTC_IRQHandler            /*  18 */
	.long	FLASH_IRQHandler          /*  19 */
	.long	RCC_CRS_IRQHandler        /*  20 */
	.long	EXTI0_1_IRQHandler        /*  21 */
	.long	EXTI2_3_IRQHandler        /*  22 */
	.long	EXTI4_15_IRQHandler       /*  23 */
	.long	0                         /*  24 */
	.long	DMA1_Channel1_IRQHandler  /*  25 */
	.long	DMA1_Channel2_3_IRQHandler /*  26 */
	.long	DMA1_Channel4_5_IRQHandler /*  27 */
	.long	ADC_COMP_IRQHandler       /*  28 */
	.long	TIM1_BRK_UP_TRG_COM_IRQHandler /*  29 */
	.long	TIM1_CC_IRQHandler        /*  30 */
	.long	TIM2_IRQHandler           /*  31 */
	.long	TIM3_IRQHandler           /*  32 */
	.long	0                         /*  33 */
	.long	0                         /*  34 */
	.long	TIM14_IRQHandler          /*  35 */
	.long	0                         /*  36 */
	.long	TIM16_IRQHandler          /*  37 */
	.long	TIM17_IRQHandler          /*  38 */
	.long	I2C1_IRQHandler           /*  39 */
	.long	0                         /*  40 */
	.long	SPI1_IRQHandler           /*  41 */
	.long	SPI2_IRQHandler           /*  42 */
	.long	UART1_IRQHandler          /*  43 */
	.long	UART2_IRQHandler          /*  44 */
	.long	AES_IRQHandler            /*  45 */
	.long	CAN_IRQHandler            /*  46 */
	.long	USB_IRQHandler            /*  47 */
	.long	0                         /*  48 */
	.long	0                         /*  49 */
	.long	0                         /*  50 */
	.long	0                         /*  51 */
	.long	0                         /*  52 */
	.long	0                         /*  53 */
	.long	0                         /*  54 */
	.long	0                         /*  55 */
	.long	0                         /*  56 */
	.long	0                         /*  57 */
	.long	0                         /*  58 */
	.long	0                         /*  59 */
	.long	0                         /*  60 */
	.long	0                         /*  61 */
	.long	0                         /*  62 */
	.long	0                         /*  63 */
	.long	0                         /*  64 */
	.long	0                         /*  65 */
	.long	0                         /*  66 */
	.long	0                         /*  67 */
	.long	0                         /*  68 */
	.long	0                         /*  69 */
	.long	0                         /*  70 */
	.long	0                         /*  71 */
	.long	0                         /*  72 */
	.long	0                         /*  73 */
	.long	0                         /*  74 */
	.long	0                         /*  75 */
	.long	0                         /*  76 */
	.long	0                         /*  77 */
	.long	0                         /*  78 */
	.long	0                         /*  79 */
	.long	COMP1_2_IRQHandler        /*  80 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* Reset sequence of the MindMotion Keil startup (startup_MM32L0xx.s) */
	ldr	r0, =0x00000004
	ldr	r1, [r0]
	lsrs	r1, r1, #24
	ldr	r2, =0x1F
	cmp	r1, r2
	bne	.L_ApplicationStart
	ldr	r0, =0x40021018
	ldr	r1, =0x00000001
	str	r1, [r0]
	ldr	r0, =0x40010000
	ldr	r1, =0x00000000
	str	r1, [r0]
.L_ApplicationStart:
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
	def_irq_handler	WWDG_IRQHandler
	def_irq_handler	PVD_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	RCC_CRS_IRQHandler
	def_irq_handler	EXTI0_1_IRQHandler
	def_irq_handler	EXTI2_3_IRQHandler
	def_irq_handler	EXTI4_15_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_3_IRQHandler
	def_irq_handler	DMA1_Channel4_5_IRQHandler
	def_irq_handler	ADC_COMP_IRQHandler
	def_irq_handler	TIM1_BRK_UP_TRG_COM_IRQHandler
	def_irq_handler	TIM1_CC_IRQHandler
	def_irq_handler	TIM2_IRQHandler
	def_irq_handler	TIM3_IRQHandler
	def_irq_handler	TIM14_IRQHandler
	def_irq_handler	TIM16_IRQHandler
	def_irq_handler	TIM17_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	AES_IRQHandler
	def_irq_handler	CAN_IRQHandler
	def_irq_handler	USB_IRQHandler
	def_irq_handler	COMP1_2_IRQHandler

	.end
