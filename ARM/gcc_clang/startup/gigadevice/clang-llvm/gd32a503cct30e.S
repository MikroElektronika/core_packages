/* Note: MikroE startup for GD32A503CCT30E: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32a50x.s), generated for MikroE implementation (gen_gigadevice).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.main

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
	.long	0                         /*  18 Reserved */
	.long	RTC_IRQHandler            /*  19 RTC */
	.long	FMC_IRQHandler            /*  20 FMC */
	.long	RCU_IRQHandler            /*  21 RCU */
	.long	EXTI0_IRQHandler          /*  22 EXTI Line 0 */
	.long	EXTI1_IRQHandler          /*  23 EXTI Line 1 */
	.long	EXTI2_IRQHandler          /*  24 EXTI Line 2 */
	.long	EXTI3_IRQHandler          /*  25 EXTI Line 3 */
	.long	EXTI4_IRQHandler          /*  26 EXTI Line 4 */
	.long	DMA0_Channel0_IRQHandler  /*  27 DMA0 Channel0 */
	.long	DMA0_Channel1_IRQHandler  /*  28 DMA0 Channel1 */
	.long	DMA0_Channel2_IRQHandler  /*  29 DMA0 Channel2 */
	.long	DMA0_Channel3_IRQHandler  /*  30 DMA0 Channel3 */
	.long	DMA0_Channel4_IRQHandler  /*  31 DMA0 Channel4 */
	.long	DMA0_Channel5_IRQHandler  /*  32 DMA0 Channel5 */
	.long	DMA0_Channel6_IRQHandler  /*  33 DMA0 Channel6 */
	.long	ADC0_1_IRQHandler         /*  34 ADC0 and ADC1 */
	.long	CAN0_Message_IRQHandler   /*  35 CAN0 Interrupt for message buffer */
	.long	CAN0_Busoff_IRQHandler    /*  36 CAN0 Interrupt for bus off/bus off done */
	.long	CAN0_Error_IRQHandler     /*  37 CAN0 Interrupt for error */
	.long	CAN0_FastError_IRQHandler /*  38 CAN0 Interrupt for error in fast transmission */
	.long	CAN0_TEC_IRQHandler       /*  39 CAN0 Interrupt for transmit warning */
	.long	CAN0_REC_IRQHandler       /*  40 CAN0 Interrupt for receive warning */
	.long	CAN0_WKUP_IRQHandler      /*  41 CAN0 wakeup through EXTI Line detection interrupt */
	.long	TIMER0_BRK_UP_TRG_CMT_IRQHandler /*  42 TIMER0 Break Update Trigger and Commutation */
	.long	TIMER0_Channel_IRQHandler /*  43 TIMER0 Channel Capture Compare */
	.long	TIMER1_IRQHandler         /*  44 TIMER1 */
	.long	TIMER19_BRK_UP_TRG_CMT_IRQHandler /*  45 TIMER19 Break Update Trigger and Commutation */
	.long	TIMER19_Channel_IRQHandler /*  46 TIMER19 Channel Capture Compare */
	.long	I2C0_EV_IRQHandler        /*  47 I2C0 Event */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 Error */
	.long	I2C1_EV_IRQHandler        /*  49 I2C1 Event */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 Error */
	.long	SPI0_IRQHandler           /*  51 SPI0 */
	.long	SPI1_IRQHandler           /*  52 SPI1 */
	.long	USART0_IRQHandler         /*  53 USART0 */
	.long	USART1_IRQHandler         /*  54 USART1 */
	.long	USART2_IRQHandler         /*  55 USART2 */
	.long	EXTI10_15_IRQHandler      /*  56 EXTI Line10-15 */
	.long	EXTI5_9_IRQHandler        /*  57 EXTI Line5-9 */
	.long	TAMPER_IRQHandler         /*  58 BKP Tamper */
	.long	TIMER20_BRK_UP_TRG_CMT_IRQHandler /*  59 TIMER20 Break Update Trigger and Commutation */
	.long	TIMER20_Channel_IRQHandler /*  60 TIMER20 Channel Capture Compare */
	.long	TIMER7_BRK_UP_TRG_CMT_IRQHandler /*  61 TIMER7 Break Update Trigger and Commutation */
	.long	TIMER7_Channel_IRQHandler /*  62 TIMER7 Channel Capture Compare */
	.long	DMAMUX_IRQHandler         /*  63 DMANUX */
	.long	SRAMC_ECCSE_IRQHandler    /*  64 Syscfg interrupt(sramc eccse) */
	.long	CMP_IRQHandler            /*  65 CMP through EXTI Line */
	.long	0                         /*  66 Reserved */
	.long	OVD_IRQHandler            /*  67 OVD */
	.long	0                         /*  68 Reserved */
	.long	0                         /*  69 Reserved */
	.long	TIMER5_DAC_IRQHandler     /*  70 TIMER5 and DAC */
	.long	TIMER6_IRQHandler         /*  71 TIMER6 */
	.long	DMA1_Channel0_IRQHandler  /*  72 DMA1 Channel0 */
	.long	DMA1_Channel1_IRQHandler  /*  73 DMA1 Channel1 */
	.long	DMA1_Channel2_IRQHandler  /*  74 DMA1 Channel2 */
	.long	DMA1_Channel3_IRQHandler  /*  75 DMA1 Channel3 */
	.long	DMA1_Channel4_IRQHandler  /*  76 DMA1 Channel4 */
	.long	0                         /*  77 Reserved */
	.long	CAN1_WKUP_IRQHandler      /*  78 CAN1 wakeup through EXTI Line detection interrupt */
	.long	CAN1_Message_IRQHandler   /*  79 CAN1 Interrupt for message buffer */
	.long	CAN1_Busoff_IRQHandler    /*  80 CAN1 Interrupt for bus off/bus off done */
	.long	CAN1_Error_IRQHandler     /*  81 CAN1 Interrupt for error */
	.long	CAN1_FastError_IRQHandler /*  82 CAN1 Interrupt for error in fast transmission */
	.long	CAN1_TEC_IRQHandler       /*  83 CAN1 Interrupt for transmit warning */
	.long	CAN1_REC_IRQHandler       /*  84 CAN1 Interrupt for receive warning */
	.long	FPU_IRQHandler            /*  85 FPU */
	.long	MFCOM_IRQHandler          /*  86 MFCOM */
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
	ldr	r1, =0x20008000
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
	def_irq_handler	RCU_IRQHandler
	def_irq_handler	EXTI0_IRQHandler
	def_irq_handler	EXTI1_IRQHandler
	def_irq_handler	EXTI2_IRQHandler
	def_irq_handler	EXTI3_IRQHandler
	def_irq_handler	EXTI4_IRQHandler
	def_irq_handler	DMA0_Channel0_IRQHandler
	def_irq_handler	DMA0_Channel1_IRQHandler
	def_irq_handler	DMA0_Channel2_IRQHandler
	def_irq_handler	DMA0_Channel3_IRQHandler
	def_irq_handler	DMA0_Channel4_IRQHandler
	def_irq_handler	DMA0_Channel5_IRQHandler
	def_irq_handler	DMA0_Channel6_IRQHandler
	def_irq_handler	ADC0_1_IRQHandler
	def_irq_handler	CAN0_Message_IRQHandler
	def_irq_handler	CAN0_Busoff_IRQHandler
	def_irq_handler	CAN0_Error_IRQHandler
	def_irq_handler	CAN0_FastError_IRQHandler
	def_irq_handler	CAN0_TEC_IRQHandler
	def_irq_handler	CAN0_REC_IRQHandler
	def_irq_handler	CAN0_WKUP_IRQHandler
	def_irq_handler	TIMER0_BRK_UP_TRG_CMT_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER19_BRK_UP_TRG_CMT_IRQHandler
	def_irq_handler	TIMER19_Channel_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	EXTI5_9_IRQHandler
	def_irq_handler	TAMPER_IRQHandler
	def_irq_handler	TIMER20_BRK_UP_TRG_CMT_IRQHandler
	def_irq_handler	TIMER20_Channel_IRQHandler
	def_irq_handler	TIMER7_BRK_UP_TRG_CMT_IRQHandler
	def_irq_handler	TIMER7_Channel_IRQHandler
	def_irq_handler	DMAMUX_IRQHandler
	def_irq_handler	SRAMC_ECCSE_IRQHandler
	def_irq_handler	CMP_IRQHandler
	def_irq_handler	OVD_IRQHandler
	def_irq_handler	TIMER5_DAC_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	CAN1_WKUP_IRQHandler
	def_irq_handler	CAN1_Message_IRQHandler
	def_irq_handler	CAN1_Busoff_IRQHandler
	def_irq_handler	CAN1_Error_IRQHandler
	def_irq_handler	CAN1_FastError_IRQHandler
	def_irq_handler	CAN1_TEC_IRQHandler
	def_irq_handler	CAN1_REC_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	MFCOM_IRQHandler

	.end
