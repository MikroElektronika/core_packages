/* Note: MikroE GCC startup for APM32F072R8 (APM32F072): CMSIS 5 GCC startup with the vector table and the reset sequence of the Geehy
 * Keil startup (startup_apm32f072.s), generated for MikroE implementation (gen_geehy).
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
	.long	WWDT_IRQHandler           /*  16 */
	.long	PVD_VDDIO2_IRQHandler     /*  17 */
	.long	RTC_IRQHandler            /*  18 */
	.long	FLASH_IRQHandler          /*  19 */
	.long	RCM_CRS_IRQHandler        /*  20 */
	.long	EINT0_1_IRQHandler        /*  21 */
	.long	EINT2_3_IRQHandler        /*  22 */
	.long	EINT4_15_IRQHandler       /*  23 */
	.long	TSC_IRQHandler            /*  24 */
	.long	DMA1_CH1_IRQHandler       /*  25 */
	.long	DMA1_CH2_3_IRQHandler     /*  26 */
	.long	DMA1_CH4_5_6_7_IRQHandler /*  27 */
	.long	ADC1_COMP_IRQHandler      /*  28 */
	.long	TMR1_BRK_UP_TRG_COM_IRQHandler /*  29 */
	.long	TMR1_CC_IRQHandler        /*  30 */
	.long	TMR2_IRQHandler           /*  31 */
	.long	TMR3_IRQHandler           /*  32 */
	.long	TMR6_DAC_IRQHandler       /*  33 */
	.long	TMR7_IRQHandler           /*  34 */
	.long	TMR14_IRQHandler          /*  35 */
	.long	TMR15_IRQHandler          /*  36 */
	.long	TMR16_IRQHandler          /*  37 */
	.long	TMR17_IRQHandler          /*  38 */
	.long	I2C1_IRQHandler           /*  39 */
	.long	I2C2_IRQHandler           /*  40 */
	.long	SPI1_IRQHandler           /*  41 */
	.long	SPI2_IRQHandler           /*  42 */
	.long	USART1_IRQHandler         /*  43 */
	.long	USART2_IRQHandler         /*  44 */
	.long	USART3_4_IRQHandler       /*  45 */
	.long	CEC_CAN_IRQHandler        /*  46 */
	.long	USBD_IRQHandler           /*  47 */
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
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	PVD_VDDIO2_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	RCM_CRS_IRQHandler
	def_irq_handler	EINT0_1_IRQHandler
	def_irq_handler	EINT2_3_IRQHandler
	def_irq_handler	EINT4_15_IRQHandler
	def_irq_handler	TSC_IRQHandler
	def_irq_handler	DMA1_CH1_IRQHandler
	def_irq_handler	DMA1_CH2_3_IRQHandler
	def_irq_handler	DMA1_CH4_5_6_7_IRQHandler
	def_irq_handler	ADC1_COMP_IRQHandler
	def_irq_handler	TMR1_BRK_UP_TRG_COM_IRQHandler
	def_irq_handler	TMR1_CC_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	TMR6_DAC_IRQHandler
	def_irq_handler	TMR7_IRQHandler
	def_irq_handler	TMR14_IRQHandler
	def_irq_handler	TMR15_IRQHandler
	def_irq_handler	TMR16_IRQHandler
	def_irq_handler	TMR17_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	USART3_4_IRQHandler
	def_irq_handler	CEC_CAN_IRQHandler
	def_irq_handler	USBD_IRQHandler

	.end
