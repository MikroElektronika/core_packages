/* Note: MikroE startup for HT32F1655-100LQFP: CMSIS 5 GCC startup with the vector table of the Holtek
 * GCC startup (startup_ht32f1xxxx_gcc_01.s, USE_HT32_CHIP=1), generated for MikroE implementation (gen_holtek).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7-m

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
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0xFFFFFFFF                /*   7 Reserved */
	.long	0xFFFFFFFF                /*   8 Reserved */
	.long	0xFFFFFFFF                /*   9 Reserved */
	.long	0xFFFFFFFF                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0xFFFFFFFF                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	CKRDY_IRQHandler          /*  16 */
	.long	LVD_IRQHandler            /*  17 */
	.long	BOD_IRQHandler            /*  18 */
	.long	WDT_IRQHandler            /*  19 */
	.long	RTC_IRQHandler            /*  20 */
	.long	FLASH_IRQHandler          /*  21 */
	.long	EVWUP_IRQHandler          /*  22 */
	.long	LPWUP_IRQHandler          /*  23 */
	.long	EXTI0_IRQHandler          /*  24 */
	.long	EXTI1_IRQHandler          /*  25 */
	.long	EXTI2_IRQHandler          /*  26 */
	.long	EXTI3_IRQHandler          /*  27 */
	.long	EXTI4_IRQHandler          /*  28 */
	.long	EXTI5_IRQHandler          /*  29 */
	.long	EXTI6_IRQHandler          /*  30 */
	.long	EXTI7_IRQHandler          /*  31 */
	.long	EXTI8_IRQHandler          /*  32 */
	.long	EXTI9_IRQHandler          /*  33 */
	.long	EXTI10_IRQHandler         /*  34 */
	.long	EXTI11_IRQHandler         /*  35 */
	.long	EXTI12_IRQHandler         /*  36 */
	.long	EXTI13_IRQHandler         /*  37 */
	.long	EXTI14_IRQHandler         /*  38 */
	.long	EXTI15_IRQHandler         /*  39 */
	.long	COMP_IRQHandler           /*  40 */
	.long	ADC_IRQHandler            /*  41 */
	.long	0xFFFFFFFF                /*  42 Reserved */
	.long	MCTM0_BRK_IRQHandler      /*  43 */
	.long	MCTM0_UP_IRQHandler       /*  44 */
	.long	MCTM0_TR_IRQHandler       /*  45 */
	.long	MCTM0_CC_IRQHandler       /*  46 */
	.long	MCTM1_BRK_IRQHandler      /*  47 */
	.long	MCTM1_UP_IRQHandler       /*  48 */
	.long	MCTM1_TR_IRQHandler       /*  49 */
	.long	MCTM1_CC_IRQHandler       /*  50 */
	.long	GPTM0_IRQHandler          /*  51 */
	.long	GPTM1_IRQHandler          /*  52 */
	.long	0xFFFFFFFF                /*  53 Reserved */
	.long	0xFFFFFFFF                /*  54 Reserved */
	.long	0xFFFFFFFF                /*  55 Reserved */
	.long	0xFFFFFFFF                /*  56 Reserved */
	.long	BFTM0_IRQHandler          /*  57 */
	.long	BFTM1_IRQHandler          /*  58 */
	.long	I2C0_IRQHandler           /*  59 */
	.long	I2C1_IRQHandler           /*  60 */
	.long	SPI0_IRQHandler           /*  61 */
	.long	SPI1_IRQHandler           /*  62 */
	.long	USART0_IRQHandler         /*  63 */
	.long	USART1_IRQHandler         /*  64 */
	.long	UART0_IRQHandler          /*  65 */
	.long	UART1_IRQHandler          /*  66 */
	.long	SCI_IRQHandler            /*  67 */
	.long	I2S_IRQHandler            /*  68 */
	.long	USB_IRQHandler            /*  69 */
	.long	0xFFFFFFFF                /*  70 Reserved */
	.long	PDMA_CH0_IRQHandler       /*  71 */
	.long	PDMA_CH1_IRQHandler       /*  72 */
	.long	PDMA_CH2_IRQHandler       /*  73 */
	.long	PDMA_CH3_IRQHandler       /*  74 */
	.long	PDMA_CH4_IRQHandler       /*  75 */
	.long	PDMA_CH5_IRQHandler       /*  76 */
	.long	PDMA_CH6_IRQHandler       /*  77 */
	.long	PDMA_CH7_IRQHandler       /*  78 */
	.long	0xFFFFFFFF                /*  79 Reserved */
	.long	0xFFFFFFFF                /*  80 Reserved */
	.long	0xFFFFFFFF                /*  81 Reserved */
	.long	0xFFFFFFFF                /*  82 Reserved */
	.long	0xFFFFFFFF                /*  83 Reserved */
	.long	EBI_IRQHandler            /*  84 */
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	CKRDY_IRQHandler
	def_irq_handler	LVD_IRQHandler
	def_irq_handler	BOD_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	EVWUP_IRQHandler
	def_irq_handler	LPWUP_IRQHandler
	def_irq_handler	EXTI0_IRQHandler
	def_irq_handler	EXTI1_IRQHandler
	def_irq_handler	EXTI2_IRQHandler
	def_irq_handler	EXTI3_IRQHandler
	def_irq_handler	EXTI4_IRQHandler
	def_irq_handler	EXTI5_IRQHandler
	def_irq_handler	EXTI6_IRQHandler
	def_irq_handler	EXTI7_IRQHandler
	def_irq_handler	EXTI8_IRQHandler
	def_irq_handler	EXTI9_IRQHandler
	def_irq_handler	EXTI10_IRQHandler
	def_irq_handler	EXTI11_IRQHandler
	def_irq_handler	EXTI12_IRQHandler
	def_irq_handler	EXTI13_IRQHandler
	def_irq_handler	EXTI14_IRQHandler
	def_irq_handler	EXTI15_IRQHandler
	def_irq_handler	COMP_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	MCTM0_BRK_IRQHandler
	def_irq_handler	MCTM0_UP_IRQHandler
	def_irq_handler	MCTM0_TR_IRQHandler
	def_irq_handler	MCTM0_CC_IRQHandler
	def_irq_handler	MCTM1_BRK_IRQHandler
	def_irq_handler	MCTM1_UP_IRQHandler
	def_irq_handler	MCTM1_TR_IRQHandler
	def_irq_handler	MCTM1_CC_IRQHandler
	def_irq_handler	GPTM0_IRQHandler
	def_irq_handler	GPTM1_IRQHandler
	def_irq_handler	BFTM0_IRQHandler
	def_irq_handler	BFTM1_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	SCI_IRQHandler
	def_irq_handler	I2S_IRQHandler
	def_irq_handler	USB_IRQHandler
	def_irq_handler	PDMA_CH0_IRQHandler
	def_irq_handler	PDMA_CH1_IRQHandler
	def_irq_handler	PDMA_CH2_IRQHandler
	def_irq_handler	PDMA_CH3_IRQHandler
	def_irq_handler	PDMA_CH4_IRQHandler
	def_irq_handler	PDMA_CH5_IRQHandler
	def_irq_handler	PDMA_CH6_IRQHandler
	def_irq_handler	PDMA_CH7_IRQHandler
	def_irq_handler	EBI_IRQHandler

	.end
