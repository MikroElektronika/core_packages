/* Note: MikroE startup for GD32M531RCT7T: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32m53x.s), generated for MikroE implementation (gen_gigadevice).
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
	.long	LVD1_IRQHandler           /*  17 LVD1 through EXTI Line 16 Detect */
	.long	LVD2_IRQHandler           /*  18 LVD2 through EXTI Line 17 Detect */
	.long	0                         /*  19 Reserved */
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
	.long	0                         /*  33 Reserved */
	.long	ADC0_IRQHandler           /*  34 ADC0 */
	.long	CAN_TX_IRQHandler         /*  35 CAN TX */
	.long	CAN_RX0_IRQHandler        /*  36 CAN RX0 */
	.long	CAN_RX1_IRQHandler        /*  37 CAN RX1 */
	.long	CAN_EWMC_IRQHandler       /*  38 CAN EWMC */
	.long	EXTI5_9_IRQHandler        /*  39 EXTI Line 5 to EXTI Line 9 */
	.long	TIMER0_BRK_IRQHandler     /*  40 TIMER0 Break */
	.long	TIMER0_UP_IRQHandler      /*  41 TIMER0 Update */
	.long	TIMER0_TRG_CMT_IRQHandler /*  42 TIMER0 Trigger and Commutation */
	.long	TIMER0_Channel_IRQHandler /*  43 TIMER0 Channel Capture Compare */
	.long	TIMER1_IRQHandler         /*  44 TIMER1 */
	.long	TIMER2_IRQHandler         /*  45 TIMER2 */
	.long	GPTIMER0_IRQHandler       /*  46 GPTIMER0 */
	.long	I2C_EV_IRQHandler         /*  47 I2C Event */
	.long	I2C_ER_IRQHandler         /*  48 I2C Error */
	.long	0                         /*  49 Reserved */
	.long	0                         /*  50 Reserved */
	.long	SPI_IRQHandler            /*  51 SPI */
	.long	0                         /*  52 Reserved */
	.long	UART0_IRQHandler          /*  53 UART0 */
	.long	UART1_IRQHandler          /*  54 UART1 */
	.long	0                         /*  55 Reserved */
	.long	EXTI10_15_IRQHandler      /*  56 EXTI Line 10 to EXTI Line 15 */
	.long	0                         /*  57 Reserved */
	.long	0                         /*  58 Reserved */
	.long	TIMER7_BRK_IRQHandler     /*  59 TIMER7 Break */
	.long	TIMER7_UP_IRQHandler      /*  60 TIMER7 Update */
	.long	TIMER7_TRG_CMT_IRQHandler /*  61 TIMER7 Trigger and Commutation */
	.long	TIMER7_Channel_IRQHandler /*  62 TIMER7 Channel Capture Compare */
	.long	TMU_IRQHandler            /*  63 TMU */
	.long	0                         /*  64 Reserved */
	.long	0                         /*  65 Reserved */
	.long	GPTIMER1_IRQHandler       /*  66 GPTIMER1 */
	.long	0                         /*  67 Reserved */
	.long	UART2_IRQHandler          /*  68 UART2 */
	.long	UART3_IRQHandler          /*  69 UART3 */
	.long	CPTIMER0_IRQHandler       /*  70 CPTIMER0 */
	.long	CPTIMER1_IRQHandler       /*  71 CPTIMER1 */
	.long	DMA1_Channel0_IRQHandler  /*  72 DMA1 Channel0 */
	.long	DMA1_Channel1_IRQHandler  /*  73 DMA1 Channel1 */
	.long	DMA1_Channel2_IRQHandler  /*  74 DMA1 Channel2 */
	.long	DMA1_Channel3_IRQHandler  /*  75 DMA1 Channel3 */
	.long	DMA1_Channel4_IRQHandler  /*  76 DMA1 Channel4 */
	.long	DMA1_Channel5_IRQHandler  /*  77 DMA1 Channel5 */
	.long	DMAMUX_OVERRUN_IRQHandler /*  78 DMAMUX Overrun */
	.long	CPTIMERW_IRQHandler       /*  79 CPTIMERW */
	.long	0                         /*  80 Reserved */
	.long	CFMU_IRQHandler           /*  81 CFMU */
	.long	I2C_WKUP_IRQHandler       /*  82 I2C Wakeup through EXTI Line 23 Detect */
	.long	FWDGT_IRQHandler          /*  83 FWDGT through EXTI Line 22 Detect */
	.long	0                         /*  84 Reserved */
	.long	0                         /*  85 Reserved */
	.long	CMP0_IRQHandler           /*  86 CMP0 */
	.long	CMP1_IRQHandler           /*  87 CMP1 */
	.long	CMP2_IRQHandler           /*  88 CMP2 */
	.long	CMP3_IRQHandler           /*  89 CMP3 */
	.long	0                         /*  90 Reserved */
	.long	ADC2_IRQHandler           /*  91 ADC2 */
	.long	0                         /*  92 Reserved */
	.long	POC_IRQHandler            /*  93 POC */
	.long	0                         /*  94 Reserved */
	.long	GTOC0_IRQHandler          /*  95 GTOC0 */
	.long	GTOC1_IRQHandler          /*  96 GTOC1 */
	.long	GTOC2_IRQHandler          /*  97 GTOC2 */
	.long	GTOC3_IRQHandler          /*  98 GTOC3 */
	.long	0                         /*  99 Reserved */
	.long	0                         /* 100 Reserved */
	.long	CMP0_EXTI_IRQHandler      /* 101 CMP0 through EXTI Line 18 Detect */
	.long	CMP1_EXTI_IRQHandler      /* 102 CMP1 through EXTI Line 19 Detect */
	.long	CMP2_EXTI_IRQHandler      /* 103 CMP2 through EXTI Line 20 Detect */
	.long	CMP3_EXTI_IRQHandler      /* 104 CMP3 through EXTI Line 21 Detect */
	.long	0                         /* 105 Reserved */
	.long	0                         /* 106 Reserved */
	.long	0                         /* 107 Reserved */
	.long	SRAMC_ECC_IRQHandler      /* 108 SRAMC ECC */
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
	def_irq_handler	LVD1_IRQHandler
	def_irq_handler	LVD2_IRQHandler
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
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	CAN_TX_IRQHandler
	def_irq_handler	CAN_RX0_IRQHandler
	def_irq_handler	CAN_RX1_IRQHandler
	def_irq_handler	CAN_EWMC_IRQHandler
	def_irq_handler	EXTI5_9_IRQHandler
	def_irq_handler	TIMER0_BRK_IRQHandler
	def_irq_handler	TIMER0_UP_IRQHandler
	def_irq_handler	TIMER0_TRG_CMT_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	GPTIMER0_IRQHandler
	def_irq_handler	I2C_EV_IRQHandler
	def_irq_handler	I2C_ER_IRQHandler
	def_irq_handler	SPI_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	TIMER7_BRK_IRQHandler
	def_irq_handler	TIMER7_UP_IRQHandler
	def_irq_handler	TIMER7_TRG_CMT_IRQHandler
	def_irq_handler	TIMER7_Channel_IRQHandler
	def_irq_handler	TMU_IRQHandler
	def_irq_handler	GPTIMER1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	CPTIMER0_IRQHandler
	def_irq_handler	CPTIMER1_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	DMA1_Channel5_IRQHandler
	def_irq_handler	DMAMUX_OVERRUN_IRQHandler
	def_irq_handler	CPTIMERW_IRQHandler
	def_irq_handler	CFMU_IRQHandler
	def_irq_handler	I2C_WKUP_IRQHandler
	def_irq_handler	FWDGT_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	CMP2_IRQHandler
	def_irq_handler	CMP3_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	POC_IRQHandler
	def_irq_handler	GTOC0_IRQHandler
	def_irq_handler	GTOC1_IRQHandler
	def_irq_handler	GTOC2_IRQHandler
	def_irq_handler	GTOC3_IRQHandler
	def_irq_handler	CMP0_EXTI_IRQHandler
	def_irq_handler	CMP1_EXTI_IRQHandler
	def_irq_handler	CMP2_EXTI_IRQHandler
	def_irq_handler	CMP3_EXTI_IRQHandler
	def_irq_handler	SRAMC_ECC_IRQHandler

	.end
