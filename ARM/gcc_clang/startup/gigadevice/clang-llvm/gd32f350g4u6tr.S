/* Note: MikroE startup for GD32F350G4U6TR: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32f3x0.s), generated for MikroE implementation (gen_gigadevice).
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

	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 NMI Handler */
	.long	HardFault_Handler         /*   3 Hard Fault Handler */
	.long	MemManage_Handler         /*   4 MPU Fault Handler */
	.long	BusFault_Handler          /*   5 Bus Fault Handler */
	.long	UsageFault_Handler        /*   6 Usage Fault Handler */
	.long	0                         /*   7 Reserved */
	.long	0                         /*   8 Reserved */
	.long	0                         /*   9 Reserved */
	.long	0                         /*  10 Reserved */
	.long	SVC_Handler               /*  11 SVCall Handler */
	.long	DebugMon_Handler          /*  12 Debug Monitor Handler */
	.long	0                         /*  13 Reserved */
	.long	PendSV_Handler            /*  14 PendSV Handler */
	.long	SysTick_Handler           /*  15 SysTick Handler */
	.long	WWDGT_IRQHandler          /*  16 Window Watchdog Timer */
	.long	LVD_IRQHandler            /*  17 LVD through EXTI Line detect */
	.long	RTC_IRQHandler            /*  18 RTC through EXTI Line */
	.long	FMC_IRQHandler            /*  19 FMC */
	.long	RCU_CTC_IRQHandler        /*  20 RCU and CTC */
	.long	EXTI0_1_IRQHandler        /*  21 EXTI Line 0 and EXTI Line 1 */
	.long	EXTI2_3_IRQHandler        /*  22 EXTI Line 2 and EXTI Line 3 */
	.long	EXTI4_15_IRQHandler       /*  23 EXTI Line 4 to EXTI Line 15 */
	.long	TSI_IRQHandler            /*  24 TSI */
	.long	DMA_Channel0_IRQHandler   /*  25 DMA Channel 0 */
	.long	DMA_Channel1_2_IRQHandler /*  26 DMA Channel 1 and DMA Channel 2 */
	.long	DMA_Channel3_4_IRQHandler /*  27 DMA Channel 3 and DMA Channel 4 */
	.long	ADC_CMP_IRQHandler        /*  28 ADC and Comparator 0-1 */
	.long	TIMER0_BRK_UP_TRG_COM_IRQHandler /*  29 TIMER0 Break,Update,Trigger and Commutation */
	.long	TIMER0_Channel_IRQHandler /*  30 TIMER0 Channel Capture Compare */
	.long	TIMER1_IRQHandler         /*  31 TIMER1 */
	.long	TIMER2_IRQHandler         /*  32 TIMER2 */
	.long	TIMER5_DAC_IRQHandler     /*  33 TIMER5 and DAC */
	.long	0                         /*  34 Reserved */
	.long	TIMER13_IRQHandler        /*  35 TIMER13 */
	.long	TIMER14_IRQHandler        /*  36 TIMER14 */
	.long	TIMER15_IRQHandler        /*  37 TIMER15 */
	.long	TIMER16_IRQHandler        /*  38 TIMER16 */
	.long	I2C0_EV_IRQHandler        /*  39 I2C0 Event */
	.long	I2C1_EV_IRQHandler        /*  40 I2C1 Event */
	.long	SPI0_IRQHandler           /*  41 SPI0 */
	.long	SPI1_IRQHandler           /*  42 SPI1 */
	.long	USART0_IRQHandler         /*  43 USART0 */
	.long	USART1_IRQHandler         /*  44 USART1 */
	.long	0                         /*  45 Reserved */
	.long	CEC_IRQHandler            /*  46 CEC */
	.long	0                         /*  47 Reserved */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 Error */
	.long	0                         /*  49 Reserved */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 Error */
	.long	0                         /*  51 Reserved */
	.long	0                         /*  52 Reserved */
	.long	0                         /*  53 Reserved */
	.long	0                         /*  54 Reserved */
	.long	0                         /*  55 Reserved */
	.long	0                         /*  56 Reserved */
	.long	0                         /*  57 Reserved */
	.long	USBFS_WKUP_IRQHandler     /*  58 USBFS Wakeup */
	.long	0                         /*  59 Reserved */
	.long	0                         /*  60 Reserved */
	.long	0                         /*  61 Reserved */
	.long	0                         /*  62 Reserved */
	.long	0                         /*  63 Reserved */
	.long	DMA_Channel5_6_IRQHandler /*  64 DMA Channel5 and Channel6 */
	.long	0                         /*  65 Reserved */
	.long	0                         /*  66 Reserved */
	.long	0                         /*  67 Reserved */
	.long	0                         /*  68 Reserved */
	.long	0                         /*  69 Reserved */
	.long	0                         /*  70 Reserved */
	.long	0                         /*  71 Reserved */
	.long	0                         /*  72 Reserved */
	.long	0                         /*  73 Reserved */
	.long	0                         /*  74 Reserved */
	.long	0                         /*  75 Reserved */
	.long	0                         /*  76 Reserved */
	.long	0                         /*  77 Reserved */
	.long	0                         /*  78 Reserved */
	.long	0                         /*  79 Reserved */
	.long	0                         /*  80 Reserved */
	.long	0                         /*  81 Reserved */
	.long	0                         /*  82 Reserved */
	.long	USBFS_IRQHandler          /*  83 USBFS */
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
	def_irq_handler	WWDGT_IRQHandler
	def_irq_handler	LVD_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FMC_IRQHandler
	def_irq_handler	RCU_CTC_IRQHandler
	def_irq_handler	EXTI0_1_IRQHandler
	def_irq_handler	EXTI2_3_IRQHandler
	def_irq_handler	EXTI4_15_IRQHandler
	def_irq_handler	TSI_IRQHandler
	def_irq_handler	DMA_Channel0_IRQHandler
	def_irq_handler	DMA_Channel1_2_IRQHandler
	def_irq_handler	DMA_Channel3_4_IRQHandler
	def_irq_handler	ADC_CMP_IRQHandler
	def_irq_handler	TIMER0_BRK_UP_TRG_COM_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER5_DAC_IRQHandler
	def_irq_handler	TIMER13_IRQHandler
	def_irq_handler	TIMER14_IRQHandler
	def_irq_handler	TIMER15_IRQHandler
	def_irq_handler	TIMER16_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	CEC_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	USBFS_WKUP_IRQHandler
	def_irq_handler	DMA_Channel5_6_IRQHandler
	def_irq_handler	USBFS_IRQHandler

	.end
