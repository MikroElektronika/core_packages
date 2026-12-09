/* Note: MikroE GCC startup for HC32M140KA (HC32M14): CMSIS 5 GCC startup with the vector table and the reset sequence of the HDSC
 * Keil startup (startup_hc32f_m14.s), generated for MikroE implementation (gen_hdsc).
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
	.long	CSV_IRQHandler            /*  16 */
	.long	SWWDT_IRQHandler          /*  17 */
	.long	LVD_IRQHandler            /*  18 */
	.long	TIM4PWM_EMI_IRQHandler    /*  19 */
	.long	EXTI07_IRQHandler         /*  20 */
	.long	EXTI815_IRQHandler        /*  21 */
	.long	DTIM_IRQHandler           /*  22 */
	.long	0                         /*  23 */
	.long	0                         /*  24 */
	.long	0                         /*  25 */
	.long	0                         /*  26 */
	.long	0                         /*  27 */
	.long	0                         /*  28 */
	.long	0                         /*  29 */
	.long	0                         /*  30 */
	.long	MSC4RX_IRQHandler         /*  31 */
	.long	MSC4TX_IRQHandler         /*  32 */
	.long	MSC5RX_IRQHandler         /*  33 */
	.long	MSC5TX_IRQHandler         /*  34 */
	.long	MSC6RX_DMAC0_IRQHandler   /*  35 */
	.long	MSC6TX_DMAC1_IRQHandler   /*  36 */
	.long	0                         /*  37 */
	.long	0                         /*  38 */
	.long	0                         /*  39 */
	.long	OSC_CC_WU_RP_IRQHandler   /*  40 */
	.long	ADC_IRQHandler            /*  41 */
	.long	VC_IRQHandler             /*  42 */
	.long	0                         /*  43 */
	.long	TIM4CNT_IRQHandler        /*  44 */
	.long	0                         /*  45 */
	.long	TIM4OCO_IRQHandler        /*  46 */
	.long	CTIM03_FLASH_IRQHandler   /*  47 */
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
	def_irq_handler	CSV_IRQHandler
	def_irq_handler	SWWDT_IRQHandler
	def_irq_handler	LVD_IRQHandler
	def_irq_handler	TIM4PWM_EMI_IRQHandler
	def_irq_handler	EXTI07_IRQHandler
	def_irq_handler	EXTI815_IRQHandler
	def_irq_handler	DTIM_IRQHandler
	def_irq_handler	MSC4RX_IRQHandler
	def_irq_handler	MSC4TX_IRQHandler
	def_irq_handler	MSC5RX_IRQHandler
	def_irq_handler	MSC5TX_IRQHandler
	def_irq_handler	MSC6RX_DMAC0_IRQHandler
	def_irq_handler	MSC6TX_DMAC1_IRQHandler
	def_irq_handler	OSC_CC_WU_RP_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	VC_IRQHandler
	def_irq_handler	TIM4CNT_IRQHandler
	def_irq_handler	TIM4OCO_IRQHandler
	def_irq_handler	CTIM03_FLASH_IRQHandler

	.end
