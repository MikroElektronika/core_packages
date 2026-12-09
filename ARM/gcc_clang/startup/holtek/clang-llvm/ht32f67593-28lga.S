/* Note: MikroE startup for HT32F67593-28LGA: CMSIS 5 GCC startup with the vector table of the Holtek
 * GCC startup (startup_ARMCM0plus_gcc.s), generated for MikroE implementation (gen_holtek).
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

/* Vector table (Holtek GCC startup order) */
	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	0x00000000                /*   4 Reserved */
	.long	0x00000000                /*   5 Reserved */
	.long	0x00000000                /*   6 Reserved */
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	0x00000000                /*  12 Reserved */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	LLC_IRQ_Handler           /*  16 */
	.long	BEFORE_LLC_WAKEUP_IRQ_Handler /*  17 */
	.long	CPTO_IRQ_Handler          /*  18 */
	.long	PMU_IRQ_Handler           /*  19 */
	.long	DMA_IRQ0_Handler          /*  20 */
	.long	DMA_IRQ1_Handler          /*  21 */
	.long	DMA_IRQ2_Handler          /*  22 */
	.long	DMA_IRQ3_Handler          /*  23 */
	.long	DMA_IRQ4_Handler          /*  24 */
	.long	DMA_IRQ5_Handler          /*  25 */
	.long	DMA_IRQ6_Handler          /*  26 */
	.long	DMA_IRQ7_Handler          /*  27 */
	.long	GPIO_IRQ0_Handler         /*  28 */
	.long	GPIO_IRQ1_Handler         /*  29 */
	.long	GPIO_IRQ2_Handler         /*  30 */
	.long	GPADC_IRQ_Handler         /*  31 */
	.long	CIC_IRQ_Handler           /*  32 */
	.long	TRNG_RF_CAL_IRQ_Handler   /*  33 */
	.long	QSPI_IRQ_Handler          /*  34 */
	.long	SPI_IRQ_Handler           /*  35 */
	.long	UART0_IRQ_Handler         /*  36 */
	.long	UART1_IRQ_Handler         /*  37 */
	.long	I2C0_IRQ_Handler          /*  38 */
	.long	I2C1_IRQ_Handler          /*  39 */
	.long	I2S_IRQ_Handler           /*  40 */
	.long	QDEC_IRQ_Handler          /*  41 */
	.long	TIMER0_IRQ_Handler        /*  42 */
	.long	TIMER1_IRQ_Handler        /*  43 */
	.long	TIMER2_IRQ_Handler        /*  44 */
	.long	STIM_IRQ0_Handler         /*  45 */
	.long	STIM_IRQ1_Handler         /*  46 */
	.long	RTC_IRQ_Handler           /*  47 */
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
	def_irq_handler	LLC_IRQ_Handler
	def_irq_handler	BEFORE_LLC_WAKEUP_IRQ_Handler
	def_irq_handler	CPTO_IRQ_Handler
	def_irq_handler	PMU_IRQ_Handler
	def_irq_handler	DMA_IRQ0_Handler
	def_irq_handler	DMA_IRQ1_Handler
	def_irq_handler	DMA_IRQ2_Handler
	def_irq_handler	DMA_IRQ3_Handler
	def_irq_handler	DMA_IRQ4_Handler
	def_irq_handler	DMA_IRQ5_Handler
	def_irq_handler	DMA_IRQ6_Handler
	def_irq_handler	DMA_IRQ7_Handler
	def_irq_handler	GPIO_IRQ0_Handler
	def_irq_handler	GPIO_IRQ1_Handler
	def_irq_handler	GPIO_IRQ2_Handler
	def_irq_handler	GPADC_IRQ_Handler
	def_irq_handler	CIC_IRQ_Handler
	def_irq_handler	TRNG_RF_CAL_IRQ_Handler
	def_irq_handler	QSPI_IRQ_Handler
	def_irq_handler	SPI_IRQ_Handler
	def_irq_handler	UART0_IRQ_Handler
	def_irq_handler	UART1_IRQ_Handler
	def_irq_handler	I2C0_IRQ_Handler
	def_irq_handler	I2C1_IRQ_Handler
	def_irq_handler	I2S_IRQ_Handler
	def_irq_handler	QDEC_IRQ_Handler
	def_irq_handler	TIMER0_IRQ_Handler
	def_irq_handler	TIMER1_IRQ_Handler
	def_irq_handler	TIMER2_IRQ_Handler
	def_irq_handler	STIM_IRQ0_Handler
	def_irq_handler	STIM_IRQ1_Handler
	def_irq_handler	RTC_IRQ_Handler

	.end
