/* Note: MikroE startup for HT32F42386-100LQFP: CMSIS 5 GCC startup with the vector table of the Holtek
 * GCC startup (startup_ht32f4xxxx_gcc_01.s, USE_HT32_CHIP=36), generated for MikroE implementation (gen_holtek).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7e-m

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
	.long	0xFFFFFFFF                /*  19 Reserved */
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
	.long	COMP_DAC_IRQHandler       /*  40 */
	.long	ADC0_IRQHandler           /*  41 */
	.long	QSPI_IRQHandler           /*  42 */
	.long	MCTM0_BRK_IRQHandler      /*  43 */
	.long	MCTM0_UP_IRQHandler       /*  44 */
	.long	MCTM0_TR_UP2_IRQHandler   /*  45 */
	.long	MCTM0_CC_IRQHandler       /*  46 */
	.long	MCTM1_BRK_IRQHandler      /*  47 */
	.long	MCTM1_UP_IRQHandler       /*  48 */
	.long	MCTM1_TR_UP2_IRQHandler   /*  49 */
	.long	MCTM1_CC_IRQHandler       /*  50 */
	.long	GPTM0_G_IRQHandler        /*  51 */
	.long	GPTM0_VCLK_IRQHandler     /*  52 */
	.long	SCTM0_IRQHandler          /*  53 */
	.long	SCTM1_IRQHandler          /*  54 */
	.long	SCTM2_IRQHandler          /*  55 */
	.long	SCTM3_IRQHandler          /*  56 */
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
	.long	I2S0_IRQHandler           /*  68 */
	.long	USB_IRQHandler            /*  69 */
	.long	SDIO_IRQHandler           /*  70 */
	.long	EPDMA_CH0_IRQHandler      /*  71 */
	.long	EPDMA_CH1_IRQHandler      /*  72 */
	.long	EPDMA_CH2_IRQHandler      /*  73 */
	.long	EPDMA_CH3_IRQHandler      /*  74 */
	.long	EPDMA_CH4_IRQHandler      /*  75 */
	.long	EPDMA_CH5_IRQHandler      /*  76 */
	.long	PDMA_CH0_IRQHandler       /*  77 */
	.long	PDMA_CH1_IRQHandler       /*  78 */
	.long	PDMA_CH2_IRQHandler       /*  79 */
	.long	PDMA_CH3_IRQHandler       /*  80 */
	.long	PDMA_CH4_IRQHandler       /*  81 */
	.long	PDMA_CH5_IRQHandler       /*  82 */
	.long	CSIF_IRQHandler           /*  83 */
	.long	EBI_IRQHandler            /*  84 */
	.long	AES_IRQHandler            /*  85 */
	.long	I2C2_IRQHandler           /*  86 */
	.long	UART2_IRQHandler          /*  87 */
	.long	UART3_IRQHandler          /*  88 */
	.long	RNG_IRQHandler            /*  89 */
	.long	CAN0_IRQHandler           /*  90 */
	.long	CAN1_IRQHandler           /*  91 */
	.long	ADC1_IRQHandler           /*  92 */
	.long	GPTM1_G_IRQHandler        /*  93 */
	.long	GPTM1_VCLK_IRQHandler     /*  94 */
	.long	CORDIC_IRQHandler         /*  95 */
	.long	PID0_IRQHandler           /*  96 */
	.long	FPRA_IRQHandler           /*  97 */
	.long	I2S1_IRQHandler           /*  98 */
	.long	PID1_IRQHandler           /*  99 */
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
	def_irq_handler	COMP_DAC_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	QSPI_IRQHandler
	def_irq_handler	MCTM0_BRK_IRQHandler
	def_irq_handler	MCTM0_UP_IRQHandler
	def_irq_handler	MCTM0_TR_UP2_IRQHandler
	def_irq_handler	MCTM0_CC_IRQHandler
	def_irq_handler	MCTM1_BRK_IRQHandler
	def_irq_handler	MCTM1_UP_IRQHandler
	def_irq_handler	MCTM1_TR_UP2_IRQHandler
	def_irq_handler	MCTM1_CC_IRQHandler
	def_irq_handler	GPTM0_G_IRQHandler
	def_irq_handler	GPTM0_VCLK_IRQHandler
	def_irq_handler	SCTM0_IRQHandler
	def_irq_handler	SCTM1_IRQHandler
	def_irq_handler	SCTM2_IRQHandler
	def_irq_handler	SCTM3_IRQHandler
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
	def_irq_handler	I2S0_IRQHandler
	def_irq_handler	USB_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	EPDMA_CH0_IRQHandler
	def_irq_handler	EPDMA_CH1_IRQHandler
	def_irq_handler	EPDMA_CH2_IRQHandler
	def_irq_handler	EPDMA_CH3_IRQHandler
	def_irq_handler	EPDMA_CH4_IRQHandler
	def_irq_handler	EPDMA_CH5_IRQHandler
	def_irq_handler	PDMA_CH0_IRQHandler
	def_irq_handler	PDMA_CH1_IRQHandler
	def_irq_handler	PDMA_CH2_IRQHandler
	def_irq_handler	PDMA_CH3_IRQHandler
	def_irq_handler	PDMA_CH4_IRQHandler
	def_irq_handler	PDMA_CH5_IRQHandler
	def_irq_handler	CSIF_IRQHandler
	def_irq_handler	EBI_IRQHandler
	def_irq_handler	AES_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	RNG_IRQHandler
	def_irq_handler	CAN0_IRQHandler
	def_irq_handler	CAN1_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	GPTM1_G_IRQHandler
	def_irq_handler	GPTM1_VCLK_IRQHandler
	def_irq_handler	CORDIC_IRQHandler
	def_irq_handler	PID0_IRQHandler
	def_irq_handler	FPRA_IRQHandler
	def_irq_handler	I2S1_IRQHandler
	def_irq_handler	PID1_IRQHandler

	.end
