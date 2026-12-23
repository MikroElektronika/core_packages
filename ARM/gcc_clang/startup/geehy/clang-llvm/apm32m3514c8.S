/* Note: MikroE GCC startup for APM32M3514C8 (APM32M3514): CMSIS 5 GCC startup with the vector table and the reset sequence of the Geehy
 * Keil startup (startup_apm32m35xx.s), generated for MikroE implementation (gen_geehy).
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
	.long	PVD_IRQHandler            /*  17 */
	.long	RTC_IRQHandler            /*  18 */
	.long	FLASH_IRQHandler          /*  19 */
	.long	RCM_IRQHandler            /*  20 */
	.long	EINT0_1_IRQHandler        /*  21 */
	.long	EINT2_3_IRQHandler        /*  22 */
	.long	EINT4_15_IRQHandler       /*  23 */
	.long	M0CP_IRQHandler           /*  24 */
	.long	DMA_CH1_IRQHandler        /*  25 */
	.long	DMA_CH2_3_IRQHandler      /*  26 */
	.long	DMA_CH4_7_IRQHandler      /*  27 */
	.long	ADC_COMP_IRQHandler       /*  28 */
	.long	TMR1_BRK_UP_TRG_COM_IRQHandler /*  29 */
	.long	TMR1_CC_IRQHandler        /*  30 */
	.long	TMR2_IRQHandler           /*  31 */
	.long	TMR3_IRQHandler           /*  32 */
	.long	TMR6_IRQHandler           /*  33 */
	.long	0                         /*  34 */
	.long	TMR4_IRQHandler           /*  35 */
	.long	TMR7_IRQHandler           /*  36 */
	.long	0                         /*  37 */
	.long	0                         /*  38 */
	.long	I2C_IRQHandler            /*  39 */
	.long	0                         /*  40 */
	.long	SPI_IRQHandler            /*  41 */
	.long	0                         /*  42 */
	.long	USART1_IRQHandler         /*  43 */
	.long	USART2_IRQHandler         /*  44 */
	.long	0                         /*  45 */
	.long	CAN_IRQHandler            /*  46 */

/* M0CP (coprocessor) program words after the vector table, as the Geehy startups (143 words). */
	.long	0x010001b7
	.long	0x00008437
	.long	0xfff40413
	.long	0x00400073
	.long	0x0000185b
	.long	0x0000205b
	.long	0x0000285b
	.long	0x80005c5b
	.long	0x8000645b
	.long	0x80006c5b
	.long	0x0000405b
	.long	0x0000485b
	.long	0x0000505b
	.long	0x00400073
	.long	0x0000105b
	.long	0x9000005b
	.long	0x897200db
	.long	0x84fd815b
	.long	0x828881db
	.long	0x8145825b
	.long	0x80a302db
	.long	0x8051835b
	.long	0x802883db
	.long	0x8014845b
	.long	0x800a04db
	.long	0x8005055b
	.long	0x800285db
	.long	0x8001865b
	.long	0x800086db
	.long	0x8000875b
	.long	0x8000585b
	.long	0x8000605b
	.long	0x0000405b
	.long	0x0000485b
	.long	0x00400073
	.long	0x04050763
	.long	0x04060263
	.long	0x9000085b
	.long	0x897208db
	.long	0x84fd895b
	.long	0x828889db
	.long	0x81458a5b
	.long	0x80a30adb
	.long	0x80518b5b
	.long	0x80288bdb
	.long	0x80148c5b
	.long	0x800a0cdb
	.long	0x80050d5b
	.long	0x80028ddb
	.long	0x80018e5b
	.long	0x80008edb
	.long	0x80008f5b
	.long	0x00400073
	.long	0x00014681
	.long	0x0001a801
	.long	0x00064463
	.long	0xa0196691
	.long	0xffffc6b7
	.long	0x00010001
	.long	0x00010001
	.long	0x00010001
	.long	0x00010001
	.long	0x00730001
	.long	0x00000040
	.long	0x0000705b
	.long	0x00010001
	.long	0x00010001
	.long	0x00010001
	.long	0x00010001
	.long	0x00400073
	.long	0x0000305b
	.long	0x00010001
	.long	0x00010001
	.long	0x00010001
	.long	0x00400073
	.long	0x0000385b
	.long	0x00010001
	.long	0x00010001
	.long	0x00010001
	.long	0x00400073
	.long	0x08055d63
	.long	0x0001a073
	.long	0x04065563
	.long	0x9000085b
	.long	0x897208db
	.long	0x84fd895b
	.long	0x828889db
	.long	0x81458a5b
	.long	0x80a30adb
	.long	0x80518b5b
	.long	0x80288bdb
	.long	0x80148c5b
	.long	0x800a0cdb
	.long	0x80050d5b
	.long	0x80028ddb
	.long	0x80018e5b
	.long	0x80008edb
	.long	0x80008f5b
	.long	0x10738e81
	.long	0x00730000
	.long	0xce510040
	.long	0x9000085b
	.long	0x897208db
	.long	0x84fd895b
	.long	0x828889db
	.long	0x81458a5b
	.long	0x80a30adb
	.long	0x80518b5b
	.long	0x80288bdb
	.long	0x80148c5b
	.long	0x800a0cdb
	.long	0x80050d5b
	.long	0x80028ddb
	.long	0x80018e5b
	.long	0x80008edb
	.long	0x80008f5b
	.long	0x107396a2
	.long	0x00730000
	.long	0xce310040
	.long	0x085bc129
	.long	0x08db9000
	.long	0x895b8972
	.long	0x89db84fd
	.long	0x8a5b8288
	.long	0x0adb8145
	.long	0x8b5b80a3
	.long	0x8bdb8051
	.long	0x8c5b8028
	.long	0x0cdb8014
	.long	0x0d5b800a
	.long	0x8ddb8005
	.long	0x8e5b8002
	.long	0x8edb8001
	.long	0x8f5b8000
	.long	0x00738000
	.long	0x66910040
	.long	0x00064463
	.long	0x40d006b3
	.long	0x40d006b3
	.long	0x86a2a031
	.long	0x00001073
	.long	0x8e95a011
	.long	0x00400073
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
	def_irq_handler	PVD_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	RCM_IRQHandler
	def_irq_handler	EINT0_1_IRQHandler
	def_irq_handler	EINT2_3_IRQHandler
	def_irq_handler	EINT4_15_IRQHandler
	def_irq_handler	M0CP_IRQHandler
	def_irq_handler	DMA_CH1_IRQHandler
	def_irq_handler	DMA_CH2_3_IRQHandler
	def_irq_handler	DMA_CH4_7_IRQHandler
	def_irq_handler	ADC_COMP_IRQHandler
	def_irq_handler	TMR1_BRK_UP_TRG_COM_IRQHandler
	def_irq_handler	TMR1_CC_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	TMR6_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	TMR7_IRQHandler
	def_irq_handler	I2C_IRQHandler
	def_irq_handler	SPI_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	CAN_IRQHandler

	.end
