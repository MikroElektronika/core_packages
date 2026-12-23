/* Note: MikroE startup for GD32L235K8Q6P: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32l235.s), generated for MikroE implementation (gen_gigadevice).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.base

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
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 NMI Handler */
	.long	HardFault_Handler         /*   3 Hard Fault Handler */
	.long	0                         /*   4 Reserved */
	.long	0                         /*   5 Reserved */
	.long	0                         /*   6 Reserved */
	.long	0                         /*   7 Reserved */
	.long	0                         /*   8 Reserved */
	.long	0                         /*   9 Reserved */
	.long	0                         /*  10 Reserved */
	.long	SVC_Handler               /*  11 SVCall Handler */
	.long	0                         /*  12 Reserved */
	.long	0                         /*  13 Reserved */
	.long	PendSV_Handler            /*  14 PendSV Handler */
	.long	SysTick_Handler           /*  15 SysTick Handler */
	.long	WWDGT_IRQHandler          /*  16 Window Watchdog Timer */
	.long	LVD_IRQHandler            /*  17 LVD through EXTI Line detect */
	.long	TAMPER_STAMP_IRQHandler   /*  18 RTC Tamper and TimeStamp through EXTI Line detect */
	.long	RTC_WKUP_IRQHandler       /*  19 RTC Wakeup from EXTI interrupt */
	.long	FMC_IRQHandler            /*  20 FMC global interrupt */
	.long	RCU_CTC_IRQHandler        /*  21 RCU or CTC global interrupt */
	.long	EXTI0_IRQHandler          /*  22 EXTI Line 0 */
	.long	EXTI1_IRQHandler          /*  23 EXTI Line 1 */
	.long	EXTI2_IRQHandler          /*  24 EXTI Line 2 */
	.long	EXTI3_IRQHandler          /*  25 EXTI Line 3 */
	.long	EXTI4_IRQHandler          /*  26 EXTI Line 4 */
	.long	DMA_Channel0_IRQHandler   /*  27 DMA Channel 0 */
	.long	DMA_Channel1_IRQHandler   /*  28 DMA Channel 1 */
	.long	DMA_Channel2_IRQHandler   /*  29 DMA Channel 2 */
	.long	DMA_Channel3_IRQHandler   /*  30 DMA Channel 3 */
	.long	DMA_Channel4_IRQHandler   /*  31 DMA Channel 4 */
	.long	DMA_Channel5_IRQHandler   /*  32 DMA Channel 5 */
	.long	DMA_Channel6_IRQHandler   /*  33 DMA Channel 6 */
	.long	ADC_IRQHandler            /*  34 ADC interrupt */
	.long	USBD_HP_CAN_TX_IRQHandler /*  35 USBD High Priority or CAN TX interrupt */
	.long	USBD_LP_CAN_RX0_IRQHandler /*  36 USBD Low Priority or CAN RX0 interrupt */
	.long	TIMER1_IRQHandler         /*  37 TIMER1 */
	.long	TIMER2_IRQHandler         /*  38 TIMER2 */
	.long	TIMER8_IRQHandler         /*  39 TIMER8 */
	.long	TIMER11_IRQHandler        /*  40 TIMER11 */
	.long	TIMER5_IRQHandler         /*  41 TIMER5 */
	.long	TIMER6_IRQHandler         /*  42 TIMER6 */
	.long	USART0_IRQHandler         /*  43 USART0 */
	.long	USART1_IRQHandler         /*  44 USART1 */
	.long	UART3_IRQHandler          /*  45 UART3 */
	.long	UART4_IRQHandler          /*  46 UART4 */
	.long	I2C0_EV_IRQHandler        /*  47 I2C0 Event */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 Error */
	.long	I2C1_EV_IRQHandler        /*  49 I2C1 Event */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 Error */
	.long	SPI0_IRQHandler           /*  51 SPI0 */
	.long	SPI1_IRQHandler           /*  52 SPI1 */
	.long	DAC_IRQHandler            /*  53 DAC */
	.long	0                         /*  54 Reserved */
	.long	I2C2_EV_IRQHandler        /*  55 I2C2 Event */
	.long	I2C2_ER_IRQHandler        /*  56 I2C2 Error */
	.long	RTC_Alarm_IRQHandler      /*  57 RTC Alarm through EXTI Line detect */
	.long	USBD_WKUP_IRQHandler      /*  58 USBD wakeup through EXTI Line detect */
	.long	EXTI5_9_IRQHandler        /*  59 EXTI5 to EXTI9 */
	.long	TIMER0_TRG_CMT_UP_BRK_IRQHandler /*  60 TIMER0 trigger and Channel commutation or update or break interrupt */
	.long	TIMER0_Channel_IRQHandler /*  61 TIMER0 capture compare interrupt */
	.long	TIMER14_IRQHandler        /*  62 TIMER14 interrupt */
	.long	EXTI10_15_IRQHandler      /*  63 EXTI10 to EXT15 */
	.long	TIMER40_IRQHandler        /*  64 TIMER40 interrupt */
	.long	CAN_RX1_IRQHandler        /*  65 CAN RX1 interrupt */
	.long	CAN_EWMC_IRQHandler       /*  66 CAN EWMC interrupt */
	.long	0                         /*  67 Reserved */
	.long	0                         /*  68 Reserved */
	.long	0                         /*  69 Reserved */
	.long	0                         /*  70 Reserved */
	.long	DMAMUX_IRQHandler         /*  71 */
	.long	CMP0_IRQHandler           /*  72 Comparator 0 interrupt through EXTI Line detect */
	.long	CMP1_IRQHandler           /*  73 Comparator 1 interrupt through EXTI Line detect */
	.long	I2C0_WKUP_IRQHandler      /*  74 I2C0 Wakeup interrupt through EXTI Line detect */
	.long	I2C2_WKUP_IRQHandler      /*  75 I2C2 Wakeup interrupt through EXTI Line detect */
	.long	USART0_WKUP_IRQHandler    /*  76 USART0 Wakeup interrupt through EXTI Line detect */
	.long	LPUART0_IRQHandler        /*  77 LPUART0 global interrupt */
	.long	CAU_IRQHandler            /*  78 CAU */
	.long	TRNG_IRQHandler           /*  79 TRNG */
	.long	SLCD_IRQHandler           /*  80 SLCD */
	.long	USART1_WKUP_IRQHandler    /*  81 USART1 Wakeup interrupt through EXTI Line detect */
	.long	I2C1_WKUP_IRQHandler      /*  82 I2C1 Wakeup interrupt through EXTI Line detect */
	.long	LPUART0_WKUP_IRQHandler   /*  83 LPUART0 Wakeup interrupt through EXTI Line detect */
	.long	LPTIMER0_IRQHandler       /*  84 LPTIMER0 interrupt */
	.long	LPUART1_WKUP_IRQHandler   /*  85 LPUART1 Wakeup interrupt through EXTI Line detect */
	.long	LPTIMER1_IRQHandler       /*  86 LPTIMER1 interrupt */
	.long	LPUART1_IRQHandler        /*  87 LPUART1 global interrupt */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* ECC SRAM: write the RAM before the first read or partial write (GigaDevice startup). No stack use before
 * this point. */
	ldr	r0, =0x20000000
	ldr	r1, =0x20003000
	movs	r2, #0
.L_ecc0:
	stmia	r0!, {r2}
	cmp	r0, r1
	bne	.L_ecc0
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
	def_irq_handler	WWDGT_IRQHandler
	def_irq_handler	LVD_IRQHandler
	def_irq_handler	TAMPER_STAMP_IRQHandler
	def_irq_handler	RTC_WKUP_IRQHandler
	def_irq_handler	FMC_IRQHandler
	def_irq_handler	RCU_CTC_IRQHandler
	def_irq_handler	EXTI0_IRQHandler
	def_irq_handler	EXTI1_IRQHandler
	def_irq_handler	EXTI2_IRQHandler
	def_irq_handler	EXTI3_IRQHandler
	def_irq_handler	EXTI4_IRQHandler
	def_irq_handler	DMA_Channel0_IRQHandler
	def_irq_handler	DMA_Channel1_IRQHandler
	def_irq_handler	DMA_Channel2_IRQHandler
	def_irq_handler	DMA_Channel3_IRQHandler
	def_irq_handler	DMA_Channel4_IRQHandler
	def_irq_handler	DMA_Channel5_IRQHandler
	def_irq_handler	DMA_Channel6_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	USBD_HP_CAN_TX_IRQHandler
	def_irq_handler	USBD_LP_CAN_RX0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER8_IRQHandler
	def_irq_handler	TIMER11_IRQHandler
	def_irq_handler	TIMER5_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	DAC_IRQHandler
	def_irq_handler	I2C2_EV_IRQHandler
	def_irq_handler	I2C2_ER_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	USBD_WKUP_IRQHandler
	def_irq_handler	EXTI5_9_IRQHandler
	def_irq_handler	TIMER0_TRG_CMT_UP_BRK_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER14_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	TIMER40_IRQHandler
	def_irq_handler	CAN_RX1_IRQHandler
	def_irq_handler	CAN_EWMC_IRQHandler
	def_irq_handler	DMAMUX_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	I2C0_WKUP_IRQHandler
	def_irq_handler	I2C2_WKUP_IRQHandler
	def_irq_handler	USART0_WKUP_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	CAU_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	SLCD_IRQHandler
	def_irq_handler	USART1_WKUP_IRQHandler
	def_irq_handler	I2C1_WKUP_IRQHandler
	def_irq_handler	LPUART0_WKUP_IRQHandler
	def_irq_handler	LPTIMER0_IRQHandler
	def_irq_handler	LPUART1_WKUP_IRQHandler
	def_irq_handler	LPTIMER1_IRQHandler
	def_irq_handler	LPUART1_IRQHandler

	.end
