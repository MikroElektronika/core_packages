/* Note: MikroE GCC startup for APM32A103RE (APM32A103): CMSIS 5 GCC startup with the vector table and the reset sequence of the Geehy
 * Keil startup (startup_apm32a10x_hd.s), generated for MikroE implementation (gen_geehy).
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

	.section .vectors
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
	.long	TAMPER_IRQHandler         /*  18 */
	.long	RTC_IRQHandler            /*  19 */
	.long	FLASH_IRQHandler          /*  20 */
	.long	RCM_IRQHandler            /*  21 */
	.long	EINT0_IRQHandler          /*  22 */
	.long	EINT1_IRQHandler          /*  23 */
	.long	EINT2_IRQHandler          /*  24 */
	.long	EINT3_IRQHandler          /*  25 */
	.long	EINT4_IRQHandler          /*  26 */
	.long	DMA1_Channel1_IRQHandler  /*  27 */
	.long	DMA1_Channel2_IRQHandler  /*  28 */
	.long	DMA1_Channel3_IRQHandler  /*  29 */
	.long	DMA1_Channel4_IRQHandler  /*  30 */
	.long	DMA1_Channel5_IRQHandler  /*  31 */
	.long	DMA1_Channel6_IRQHandler  /*  32 */
	.long	DMA1_Channel7_IRQHandler  /*  33 */
	.long	ADC1_2_IRQHandler         /*  34 */
	.long	USBD1_HP_CAN1_TX_IRQHandler /*  35 */
	.long	USBD1_LP_CAN1_RX0_IRQHandler /*  36 */
	.long	CAN1_RX1_IRQHandler       /*  37 */
	.long	CAN1_SCE_IRQHandler       /*  38 */
	.long	EINT9_5_IRQHandler        /*  39 */
	.long	TMR1_BRK_IRQHandler       /*  40 */
	.long	TMR1_UP_IRQHandler        /*  41 */
	.long	TMR1_TRG_COM_IRQHandler   /*  42 */
	.long	TMR1_CC_IRQHandler        /*  43 */
	.long	TMR2_IRQHandler           /*  44 */
	.long	TMR3_IRQHandler           /*  45 */
	.long	TMR4_IRQHandler           /*  46 */
	.long	I2C1_EV_IRQHandler        /*  47 */
	.long	I2C1_ER_IRQHandler        /*  48 */
	.long	I2C2_EV_IRQHandler        /*  49 */
	.long	I2C2_ER_IRQHandler        /*  50 */
	.long	SPI1_IRQHandler           /*  51 */
	.long	SPI2_IRQHandler           /*  52 */
	.long	USART1_IRQHandler         /*  53 */
	.long	USART2_IRQHandler         /*  54 */
	.long	USART3_IRQHandler         /*  55 */
	.long	EINT15_10_IRQHandler      /*  56 */
	.long	RTCAlarm_IRQHandler       /*  57 */
	.long	USBDWakeUp_IRQHandler     /*  58 */
	.long	TMR8_BRK_IRQHandler       /*  59 */
	.long	TMR8_UP_IRQHandler        /*  60 */
	.long	TMR8_TRG_COM_IRQHandler   /*  61 */
	.long	TMR8_CC_IRQHandler        /*  62 */
	.long	ADC3_IRQHandler           /*  63 */
	.long	EMMC_IRQHandler           /*  64 */
	.long	SDIO_IRQHandler           /*  65 */
	.long	TMR5_IRQHandler           /*  66 */
	.long	SPI3_IRQHandler           /*  67 */
	.long	UART4_IRQHandler          /*  68 */
	.long	UART5_IRQHandler          /*  69 */
	.long	TMR6_IRQHandler           /*  70 */
	.long	TMR7_IRQHandler           /*  71 */
	.long	DMA2_Channel1_IRQHandler  /*  72 */
	.long	DMA2_Channel2_IRQHandler  /*  73 */
	.long	DMA2_Channel3_IRQHandler  /*  74 */
	.long	DMA2_Channel4_5_IRQHandler /*  75 */
	.long	0                         /*  76 */
	.long	USBD2_HP_CAN2_TX_IRQHandler /*  77 */
	.long	USBD2_LP_CAN2_RX0_IRQHandler /*  78 */
	.long	CAN2_RX1_IRQHandler       /*  79 */
	.long	CAN2_SCE_IRQHandler       /*  80 */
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

	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	NMI_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	PVD_IRQHandler
	def_irq_handler	TAMPER_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	RCM_IRQHandler
	def_irq_handler	EINT0_IRQHandler
	def_irq_handler	EINT1_IRQHandler
	def_irq_handler	EINT2_IRQHandler
	def_irq_handler	EINT3_IRQHandler
	def_irq_handler	EINT4_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	DMA1_Channel5_IRQHandler
	def_irq_handler	DMA1_Channel6_IRQHandler
	def_irq_handler	DMA1_Channel7_IRQHandler
	def_irq_handler	ADC1_2_IRQHandler
	def_irq_handler	USBD1_HP_CAN1_TX_IRQHandler
	def_irq_handler	USBD1_LP_CAN1_RX0_IRQHandler
	def_irq_handler	CAN1_RX1_IRQHandler
	def_irq_handler	CAN1_SCE_IRQHandler
	def_irq_handler	EINT9_5_IRQHandler
	def_irq_handler	TMR1_BRK_IRQHandler
	def_irq_handler	TMR1_UP_IRQHandler
	def_irq_handler	TMR1_TRG_COM_IRQHandler
	def_irq_handler	TMR1_CC_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	I2C2_EV_IRQHandler
	def_irq_handler	I2C2_ER_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	USART3_IRQHandler
	def_irq_handler	EINT15_10_IRQHandler
	def_irq_handler	RTCAlarm_IRQHandler
	def_irq_handler	USBDWakeUp_IRQHandler
	def_irq_handler	TMR8_BRK_IRQHandler
	def_irq_handler	TMR8_UP_IRQHandler
	def_irq_handler	TMR8_TRG_COM_IRQHandler
	def_irq_handler	TMR8_CC_IRQHandler
	def_irq_handler	ADC3_IRQHandler
	def_irq_handler	EMMC_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	TMR5_IRQHandler
	def_irq_handler	SPI3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	UART5_IRQHandler
	def_irq_handler	TMR6_IRQHandler
	def_irq_handler	TMR7_IRQHandler
	def_irq_handler	DMA2_Channel1_IRQHandler
	def_irq_handler	DMA2_Channel2_IRQHandler
	def_irq_handler	DMA2_Channel3_IRQHandler
	def_irq_handler	DMA2_Channel4_5_IRQHandler
	def_irq_handler	USBD2_HP_CAN2_TX_IRQHandler
	def_irq_handler	USBD2_LP_CAN2_RX0_IRQHandler
	def_irq_handler	CAN2_RX1_IRQHandler
	def_irq_handler	CAN2_SCE_IRQHandler

	.end
