/* Note: MikroE startup for GD32F503RCO7: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32f50x.s), generated for MikroE implementation (gen_gigadevice).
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
	.long	WWDGT_IRQHandler          /*  16 window watchdog timer interrupt */
	.long	LVD_VAVD_IRQHandler       /*  17 LVD/VAVD through EXTI Line detect interrupt */
	.long	TAMPER_IRQHandler         /*  18 Tamper through EXTI Line detect interrupt */
	.long	RTC_IRQHandler            /*  19 RTC global interrupt */
	.long	FMC_IRQHandler            /*  20 FMC global interrupt */
	.long	RCU_CTC_IRQHandler        /*  21 RCU and CTC interrupt */
	.long	EXTI0_IRQHandler          /*  22 EXTI Line 0 interrupt */
	.long	EXTI1_IRQHandler          /*  23 EXTI Line 1 interrupt */
	.long	EXTI2_IRQHandler          /*  24 EXTI Line 2 interrupt */
	.long	EXTI3_IRQHandler          /*  25 EXTI Line 3 interrupt */
	.long	EXTI4_IRQHandler          /*  26 EXTI Line 4 interrupt */
	.long	DMA0_Channel0_IRQHandler  /*  27 DMA0 Channel0 global interrupt */
	.long	DMA0_Channel1_IRQHandler  /*  28 DMA0 Channel1 global interrupt */
	.long	DMA0_Channel2_IRQHandler  /*  29 DMA0 Channel2 global interrupt */
	.long	DMA0_Channel3_IRQHandler  /*  30 DMA0 Channel3 global interrupt */
	.long	DMA0_Channel4_IRQHandler  /*  31 DMA0 Channel4 global interrupt */
	.long	DMA0_Channel5_IRQHandler  /*  32 DMA0 Channel5 global interrupt */
	.long	DMA0_Channel6_IRQHandler  /*  33 DMA0 Channel6 global interrupt */
	.long	ADC0_1_IRQHandler         /*  34 ADC0 and ADC1 global interrupt */
	.long	CAN0_TX_IRQHandler        /*  35 CAN0 TX interrupt */
	.long	CAN0_RX0_IRQHandler       /*  36 CAN0 RX0 interrupt */
	.long	CAN0_RX1_IRQHandler       /*  37 CAN0 RX1 interrupt */
	.long	CAN0_EWMC_IRQHandler      /*  38 CAN0 EWMC interrupt */
	.long	EXTI5_9_IRQHandler        /*  39 EXTI line5-9 interrupt */
	.long	TIMER0_BRK_IRQHandler     /*  40 TIMER0 break interrupt */
	.long	TIMER0_UP_IRQHandler      /*  41 TIMER0 update interrupt */
	.long	TIMER0_TRG_CMT_IRQHandler /*  42 TIMER0 trigger and channel commutation interrupt */
	.long	TIMER0_Channel_IRQHandler /*  43 TIMER0 channel capture compare interrupt */
	.long	TIMER1_IRQHandler         /*  44 TIMER1 global interrupt */
	.long	TIMER2_IRQHandler         /*  45 TIMER2 global interrupt */
	.long	TIMER3_IRQHandler         /*  46 TIMER3 global interrupt */
	.long	I2C0_EV_IRQHandler        /*  47 I2C0 event interrupt */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 error interrupt */
	.long	I2C1_EV_IRQHandler        /*  49 I2C1 event interrupt */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 error interrupt */
	.long	SPI0_IRQHandler           /*  51 SPI0 global interrupt */
	.long	SPI1_IRQHandler           /*  52 SPI1 global interrupt */
	.long	USART0_IRQHandler         /*  53 USART0 global interrupt */
	.long	USART1_IRQHandler         /*  54 USART1 global interrupt */
	.long	USART2_IRQHandler         /*  55 USART2 global interrupt */
	.long	EXTI10_15_IRQHandler      /*  56 EXTI line10-15 interrupt */
	.long	RTC_Alarm_IRQHandler      /*  57 RTC alarm from EXTI interrupt */
	.long	USBFS_WKUP_IRQHandler     /*  58 USBFS wakeup from EXTI interrupt */
	.long	TIMER7_BRK_IRQHandler     /*  59 TIMER7 break interrupt */
	.long	TIMER7_UP_IRQHandler      /*  60 TIMER7 update interrupt */
	.long	TIMER7_TRG_CMT_IRQHandler /*  61 TIMER7 trigger and channel commutation interrupt */
	.long	TIMER7_Channel_IRQHandler /*  62 TIMER7 channel capture compare interrupt */
	.long	ADC2_IRQHandler           /*  63 ADC2 global interrupt */
	.long	0                         /*  64 Reserved */
	.long	RCU_CKFM_IRQHandler       /*  65 RCU clock frequency monitor interrupt */
	.long	CMP_WAKEUP_IRQHandler     /*  66 CMP from EXTI interrupt */
	.long	SPI2_IRQHandler           /*  67 SPI2 global interrupt */
	.long	UART3_IRQHandler          /*  68 UART3 global interrupt */
	.long	UART4_IRQHandler          /*  69 UART4 global interrupt */
	.long	TIMER5_IRQHandler         /*  70 TIMER5 global interrupt */
	.long	TIMER6_IRQHandler         /*  71 TIMER6 global interrupt */
	.long	DMA1_Channel0_IRQHandler  /*  72 DMA1 Channel0 global interrupt */
	.long	DMA1_Channel1_IRQHandler  /*  73 DMA1 Channel1 global interrupt */
	.long	DMA1_Channel2_IRQHandler  /*  74 DMA1 Channel2 global interrupt */
	.long	DMA1_Channel3_IRQHandler  /*  75 DMA1 Channel3 global interrupt */
	.long	DMA1_Channel4_IRQHandler  /*  76 DMA1 Channel4 global interrupt */
	.long	DAC_IRQHandler            /*  77 DAC global interrupt */
	.long	VUVD_VOVD_IRQHandler      /*  78 VOVD and VUVD through exti line detection interrupt */
	.long	CAN1_TX_IRQHandler        /*  79 CAN1 TX interrupt */
	.long	CAN1_RX0_IRQHandler       /*  80 CAN1 RX0 interrupt */
	.long	CAN1_RX1_IRQHandler       /*  81 CAN1 RX1 interrupt */
	.long	CAN1_EWMC_IRQHandler      /*  82 CAN1 EWMC interrupt */
	.long	SRAM_ECC_IRQHandler       /*  83 SRAM ECC interrupt */
	.long	FPU_IRQHandler            /*  84 FPU interrupt */
	.long	CMP_IRQHandler            /*  85 CMP interrupt */
	.long	DMAMUX_IRQHandler         /*  86 DMAMUX interrupt */
	.long	CAU_IRQHandler            /*  87 CAU interrupt */
	.long	HAU_IRQHandler            /*  88 HAU interrupt */
	.long	TRNG_IRQHandler           /*  89 TRNG interrupt */
	.long	USBFS_IRQHandler          /*  90 USBFS interrupt */
	.long	TIMER4_IRQHandler         /*  91 Timer4 interrupt */
	.long	TIMER15_IRQHandler        /*  92 Timer15 interrupt */
	.long	TIMER16_IRQHandler        /*  93 Timer16 interrupt */
	.long	TIMER0_BRK_Channel_IRQHandler /*  94 Timer0 channel break interrupt */
	.long	TIMER7_BRK_Channel_IRQHandler /*  95 Timer7 channel break interrupt */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* ECC SRAM: when the option bytes (0x1FFFF802 bits 3:2 = 3) enable SRAM ECC, write the first 32 KB before use
 * (GigaDevice startup) */
	ldr	r0, =0x1FFFF802
	ldr	r0, [r0]
	lsrs	r0, r0, #2
	movs	r1, #3
	ands	r0, r1
	cmp	r0, #3
	bne	.L_ecc_done
	ldr	r0, =0x20000000
	ldr	r1, =0x20008000
	movs	r2, #0
.L_ecc0:
	stmia	r0!, {r2}
	cmp	r0, r1
	bne	.L_ecc0
.L_ecc_done:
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
	def_irq_handler	LVD_VAVD_IRQHandler
	def_irq_handler	TAMPER_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FMC_IRQHandler
	def_irq_handler	RCU_CTC_IRQHandler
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
	def_irq_handler	CAN0_TX_IRQHandler
	def_irq_handler	CAN0_RX0_IRQHandler
	def_irq_handler	CAN0_RX1_IRQHandler
	def_irq_handler	CAN0_EWMC_IRQHandler
	def_irq_handler	EXTI5_9_IRQHandler
	def_irq_handler	TIMER0_BRK_IRQHandler
	def_irq_handler	TIMER0_UP_IRQHandler
	def_irq_handler	TIMER0_TRG_CMT_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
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
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	USBFS_WKUP_IRQHandler
	def_irq_handler	TIMER7_BRK_IRQHandler
	def_irq_handler	TIMER7_UP_IRQHandler
	def_irq_handler	TIMER7_TRG_CMT_IRQHandler
	def_irq_handler	TIMER7_Channel_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	RCU_CKFM_IRQHandler
	def_irq_handler	CMP_WAKEUP_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	TIMER5_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	DAC_IRQHandler
	def_irq_handler	VUVD_VOVD_IRQHandler
	def_irq_handler	CAN1_TX_IRQHandler
	def_irq_handler	CAN1_RX0_IRQHandler
	def_irq_handler	CAN1_RX1_IRQHandler
	def_irq_handler	CAN1_EWMC_IRQHandler
	def_irq_handler	SRAM_ECC_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	CMP_IRQHandler
	def_irq_handler	DMAMUX_IRQHandler
	def_irq_handler	CAU_IRQHandler
	def_irq_handler	HAU_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	USBFS_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	TIMER15_IRQHandler
	def_irq_handler	TIMER16_IRQHandler
	def_irq_handler	TIMER0_BRK_Channel_IRQHandler
	def_irq_handler	TIMER7_BRK_Channel_IRQHandler

	.end
