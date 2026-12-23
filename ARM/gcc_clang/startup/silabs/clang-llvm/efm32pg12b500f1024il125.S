/* Note: MikroE startup for EFM32PG12B500F1024IL125: CMSIS 5 GCC startup with the interrupt numbers of the Silicon Labs device header
 * (efm32pg12b500f1024il125.h), generated for MikroE implementation (gen_silabs).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7e-m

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

	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0                         /*   7 Reserved */
	.long	0                         /*   8 Reserved */
	.long	0                         /*   9 Reserved */
	.long	0                         /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	EMU_IRQHandler            /*  16 */
	.long	0                         /*  17 Reserved */
	.long	WDOG0_IRQHandler          /*  18 */
	.long	WDOG1_IRQHandler          /*  19 */
	.long	0                         /*  20 Reserved */
	.long	0                         /*  21 Reserved */
	.long	0                         /*  22 Reserved */
	.long	0                         /*  23 Reserved */
	.long	0                         /*  24 Reserved */
	.long	LDMA_IRQHandler           /*  25 */
	.long	GPIO_EVEN_IRQHandler      /*  26 */
	.long	TIMER0_IRQHandler         /*  27 */
	.long	USART0_RX_IRQHandler      /*  28 */
	.long	USART0_TX_IRQHandler      /*  29 */
	.long	ACMP0_IRQHandler          /*  30 */
	.long	ADC0_IRQHandler           /*  31 */
	.long	IDAC0_IRQHandler          /*  32 */
	.long	I2C0_IRQHandler           /*  33 */
	.long	GPIO_ODD_IRQHandler       /*  34 */
	.long	TIMER1_IRQHandler         /*  35 */
	.long	USART1_RX_IRQHandler      /*  36 */
	.long	USART1_TX_IRQHandler      /*  37 */
	.long	LEUART0_IRQHandler        /*  38 */
	.long	PCNT0_IRQHandler          /*  39 */
	.long	CMU_IRQHandler            /*  40 */
	.long	MSC_IRQHandler            /*  41 */
	.long	CRYPTO0_IRQHandler        /*  42 */
	.long	LETIMER0_IRQHandler       /*  43 */
	.long	0                         /*  44 Reserved */
	.long	0                         /*  45 Reserved */
	.long	RTCC_IRQHandler           /*  46 */
	.long	0                         /*  47 Reserved */
	.long	CRYOTIMER_IRQHandler      /*  48 */
	.long	0                         /*  49 Reserved */
	.long	FPUEH_IRQHandler          /*  50 */
	.long	SMU_IRQHandler            /*  51 */
	.long	WTIMER0_IRQHandler        /*  52 */
	.long	WTIMER1_IRQHandler        /*  53 */
	.long	PCNT1_IRQHandler          /*  54 */
	.long	PCNT2_IRQHandler          /*  55 */
	.long	USART2_RX_IRQHandler      /*  56 */
	.long	USART2_TX_IRQHandler      /*  57 */
	.long	I2C1_IRQHandler           /*  58 */
	.long	USART3_RX_IRQHandler      /*  59 */
	.long	USART3_TX_IRQHandler      /*  60 */
	.long	VDAC0_IRQHandler          /*  61 */
	.long	CSEN_IRQHandler           /*  62 */
	.long	LESENSE_IRQHandler        /*  63 */
	.long	CRYPTO1_IRQHandler        /*  64 */
	.long	TRNG0_IRQHandler          /*  65 */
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
	movs	r0, #0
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	EMU_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	LDMA_IRQHandler
	def_irq_handler	GPIO_EVEN_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	USART0_RX_IRQHandler
	def_irq_handler	USART0_TX_IRQHandler
	def_irq_handler	ACMP0_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	IDAC0_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	GPIO_ODD_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	USART1_RX_IRQHandler
	def_irq_handler	USART1_TX_IRQHandler
	def_irq_handler	LEUART0_IRQHandler
	def_irq_handler	PCNT0_IRQHandler
	def_irq_handler	CMU_IRQHandler
	def_irq_handler	MSC_IRQHandler
	def_irq_handler	CRYPTO0_IRQHandler
	def_irq_handler	LETIMER0_IRQHandler
	def_irq_handler	RTCC_IRQHandler
	def_irq_handler	CRYOTIMER_IRQHandler
	def_irq_handler	FPUEH_IRQHandler
	def_irq_handler	SMU_IRQHandler
	def_irq_handler	WTIMER0_IRQHandler
	def_irq_handler	WTIMER1_IRQHandler
	def_irq_handler	PCNT1_IRQHandler
	def_irq_handler	PCNT2_IRQHandler
	def_irq_handler	USART2_RX_IRQHandler
	def_irq_handler	USART2_TX_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	USART3_RX_IRQHandler
	def_irq_handler	USART3_TX_IRQHandler
	def_irq_handler	VDAC0_IRQHandler
	def_irq_handler	CSEN_IRQHandler
	def_irq_handler	LESENSE_IRQHandler
	def_irq_handler	CRYPTO1_IRQHandler
	def_irq_handler	TRNG0_IRQHandler

	.end
