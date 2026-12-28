/* Note: MikroE startup for G32M4115H8: CMSIS 5 GCC startup with the vector table of
 * the Geehy Keil startup (startup_g32f401xx.s), generated for MikroE implementation.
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
	.equ	Heap_Size, 0x00000200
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

	.section .vectors, "a"
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 */
	.long	Reset_Handler             /*   1 */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0                         /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	WWDT_IRQHandler           /*  16 */
	.long	PVD_IRQHandler            /*  17 */
	.long	0                         /*  18 */
	.long	RTC_WAKEUP_IRQHandler     /*  19 */
	.long	FLASH_IRQHandler          /*  20 */
	.long	RCC_IRQHandler            /*  21 */
	.long	EINT0_IRQHandler          /*  22 */
	.long	EINT1_IRQHandler          /*  23 */
	.long	EINT2_IRQHandler          /*  24 */
	.long	EINT3_IRQHandler          /*  25 */
	.long	EINT4_IRQHandler          /*  26 */
	.long	DMA_CH0_IRQHandler        /*  27 */
	.long	DMA_CH1_IRQHandler        /*  28 */
	.long	DMA_CH2_IRQHandler        /*  29 */
	.long	DMA_CH3_IRQHandler        /*  30 */
	.long	DMA_CH4_IRQHandler        /*  31 */
	.long	ADC_SEQ1_IRQHandler       /*  32 */
	.long	ADC_SEQ2_IRQHandler       /*  33 */
	.long	ADC_SEQ3_IRQHandler       /*  34 */
	.long	ADC_IRQHandler            /*  35 */
	.long	CAN_TX_IRQHandler         /*  36 */
	.long	CAN_RX0_IRQHandler        /*  37 */
	.long	CAN_RX1_IRQHandler        /*  38 */
	.long	CAN_SCE_IRQHandler        /*  39 */
	.long	EINT9_5_IRQHandler        /*  40 */
	.long	ATMR_BRK_IRQHandler       /*  41 */
	.long	ATMR_UP_IRQHandler        /*  42 */
	.long	ATMR_TRG_COM_IRQHandler   /*  43 */
	.long	ATMR_CC_IRQHandler        /*  44 */
	.long	GTMR0_IRQHandler          /*  45 */
	.long	GTMR1_IRQHandler          /*  46 */
	.long	GTMR2_IRQHandler          /*  47 */
	.long	GTMR3_IRQHandler          /*  48 */
	.long	BTMR0_IRQHandler          /*  49 */
	.long	BTMR1_IRQHandler          /*  50 */
	.long	I2C0_EV_IRQHandler        /*  51 */
	.long	I2C0_ER_IRQHandler        /*  52 */
	.long	I2C1_EV_IRQHandler        /*  53 */
	.long	I2C1_ER_IRQHandler        /*  54 */
	.long	SPI0_IRQHandler           /*  55 */
	.long	SPI1_IRQHandler           /*  56 */
	.long	USART0_IRQHandler         /*  57 */
	.long	USART1_IRQHandler         /*  58 */
	.long	EINT15_10_IRQHandler      /*  59 */
	.long	RTC_ALARM_IRQHandler      /*  60 */
	.long	UART0_IRQHandler          /*  61 */
	.long	UART1_IRQHandler          /*  62 */
	.long	COMP0_IRQHandler          /*  63 */
	.long	COMP1_IRQHandler          /*  64 */
	.long	COMP2_IRQHandler          /*  65 */
	.long	COMP3_IRQHandler          /*  66 */
	.long	FPU_IRQHandler            /*  67 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	ldr	r0, =__StackTop
	msr	msp, r0
/* Enable the FPU (CP10 and CP11 full access) before any compiled code runs. */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	orr	r1, r1, #(0xF << 20)
	str	r1, [r0]
	dsb
	isb
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	PVD_IRQHandler
	def_irq_handler	RTC_WAKEUP_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	RCC_IRQHandler
	def_irq_handler	EINT0_IRQHandler
	def_irq_handler	EINT1_IRQHandler
	def_irq_handler	EINT2_IRQHandler
	def_irq_handler	EINT3_IRQHandler
	def_irq_handler	EINT4_IRQHandler
	def_irq_handler	DMA_CH0_IRQHandler
	def_irq_handler	DMA_CH1_IRQHandler
	def_irq_handler	DMA_CH2_IRQHandler
	def_irq_handler	DMA_CH3_IRQHandler
	def_irq_handler	DMA_CH4_IRQHandler
	def_irq_handler	ADC_SEQ1_IRQHandler
	def_irq_handler	ADC_SEQ2_IRQHandler
	def_irq_handler	ADC_SEQ3_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	CAN_TX_IRQHandler
	def_irq_handler	CAN_RX0_IRQHandler
	def_irq_handler	CAN_RX1_IRQHandler
	def_irq_handler	CAN_SCE_IRQHandler
	def_irq_handler	EINT9_5_IRQHandler
	def_irq_handler	ATMR_BRK_IRQHandler
	def_irq_handler	ATMR_UP_IRQHandler
	def_irq_handler	ATMR_TRG_COM_IRQHandler
	def_irq_handler	ATMR_CC_IRQHandler
	def_irq_handler	GTMR0_IRQHandler
	def_irq_handler	GTMR1_IRQHandler
	def_irq_handler	GTMR2_IRQHandler
	def_irq_handler	GTMR3_IRQHandler
	def_irq_handler	BTMR0_IRQHandler
	def_irq_handler	BTMR1_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	EINT15_10_IRQHandler
	def_irq_handler	RTC_ALARM_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	COMP0_IRQHandler
	def_irq_handler	COMP1_IRQHandler
	def_irq_handler	COMP2_IRQHandler
	def_irq_handler	COMP3_IRQHandler
	def_irq_handler	FPU_IRQHandler

	.end
