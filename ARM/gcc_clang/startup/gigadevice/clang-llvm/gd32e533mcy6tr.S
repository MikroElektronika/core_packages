/* Note: MikroE startup for GD32E533MCY6TR: CMSIS 5 GCC startup with the vector table of
 * the GigaDevice startup (startup_gd32e53x.s), generated for MikroE implementation.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.main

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
	.long	WWDGT_IRQHandler          /*  16 */
	.long	LVD_IRQHandler            /*  17 */
	.long	TAMPER_STAMP_IRQHandler   /*  18 */
	.long	RTC_WKUP_IRQHandler       /*  19 */
	.long	FMC_IRQHandler            /*  20 */
	.long	RCU_CTC_IRQHandler        /*  21 */
	.long	EXTI0_IRQHandler          /*  22 */
	.long	EXTI1_IRQHandler          /*  23 */
	.long	EXTI2_IRQHandler          /*  24 */
	.long	EXTI3_IRQHandler          /*  25 */
	.long	EXTI4_IRQHandler          /*  26 */
	.long	DMA0_Channel0_IRQHandler  /*  27 */
	.long	DMA0_Channel1_IRQHandler  /*  28 */
	.long	DMA0_Channel2_IRQHandler  /*  29 */
	.long	DMA0_Channel3_IRQHandler  /*  30 */
	.long	DMA0_Channel4_IRQHandler  /*  31 */
	.long	DMA0_Channel5_IRQHandler  /*  32 */
	.long	DMA0_Channel6_IRQHandler  /*  33 */
	.long	ADC0_1_IRQHandler         /*  34 */
	.long	CAN0_TX_IRQHandler        /*  35 */
	.long	CAN0_RX0_IRQHandler       /*  36 */
	.long	CAN0_RX1_IRQHandler       /*  37 */
	.long	CAN0_EWMC_IRQHandler      /*  38 */
	.long	EXTI5_9_IRQHandler        /*  39 */
	.long	TIMER0_BRK_TIMER14_IRQHandler /*  40 */
	.long	TIMER0_UP_TIMER9_IRQHandler /*  41 */
	.long	TIMER0_TRG_CMT_TIMER10_IRQHandler /*  42 */
	.long	TIMER0_Channel_IRQHandler /*  43 */
	.long	TIMER1_IRQHandler         /*  44 */
	.long	TIMER2_IRQHandler         /*  45 */
	.long	TIMER3_IRQHandler         /*  46 */
	.long	I2C0_EV_IRQHandler        /*  47 */
	.long	I2C0_ER_IRQHandler        /*  48 */
	.long	I2C1_EV_IRQHandler        /*  49 */
	.long	I2C1_ER_IRQHandler        /*  50 */
	.long	SPI0_IRQHandler           /*  51 */
	.long	SPI1_I2S1ADD_IRQHandler   /*  52 */
	.long	USART0_IRQHandler         /*  53 */
	.long	USART1_IRQHandler         /*  54 */
	.long	USART2_IRQHandler         /*  55 */
	.long	EXTI10_15_IRQHandler      /*  56 */
	.long	RTC_Alarm_IRQHandler      /*  57 */
	.long	USBFS_WKUP_IRQHandler     /*  58 */
	.long	TIMER7_BRK_IRQHandler     /*  59 */
	.long	TIMER7_UP_TIMER12_IRQHandler /*  60 */
	.long	TIMER7_TRG_CMT_TIMER13_IRQHandler /*  61 */
	.long	TIMER7_Channel_IRQHandler /*  62 */
	.long	ADC2_IRQHandler           /*  63 */
	.long	0                         /*  64 */
	.long	SDIO_IRQHandler           /*  65 */
	.long	TIMER4_IRQHandler         /*  66 */
	.long	SPI2_I2S2ADD_IRQHandler   /*  67 */
	.long	UART3_IRQHandler          /*  68 */
	.long	UART4_IRQHandler          /*  69 */
	.long	TIMER5_DAC_IRQHandler     /*  70 */
	.long	TIMER6_IRQHandler         /*  71 */
	.long	DMA1_Channel0_IRQHandler  /*  72 */
	.long	DMA1_Channel1_IRQHandler  /*  73 */
	.long	DMA1_Channel2_IRQHandler  /*  74 */
	.long	DMA1_Channel3_IRQHandler  /*  75 */
	.long	DMA1_Channel4_IRQHandler  /*  76 */
	.long	DMAMUX_IRQHandler         /*  77 */
	.long	0                         /*  78 */
	.long	CAN1_TX_IRQHandler        /*  79 */
	.long	CAN1_RX0_IRQHandler       /*  80 */
	.long	CAN1_RX1_IRQHandler       /*  81 */
	.long	CAN1_EWMC_IRQHandler      /*  82 */
	.long	USBFS_IRQHandler          /*  83 */
	.long	0                         /*  84 */
	.long	0                         /*  85 */
	.long	0                         /*  86 */
	.long	0                         /*  87 */
	.long	0                         /*  88 */
	.long	0                         /*  89 */
	.long	0                         /*  90 */
	.long	0                         /*  91 */
	.long	0                         /*  92 */
	.long	0                         /*  93 */
	.long	CAN2_TX_IRQHandler        /*  94 */
	.long	CAN2_RX0_IRQHandler       /*  95 */
	.long	CAN2_RX1_IRQHandler       /*  96 */
	.long	CAN2_EWMC_IRQHandler      /*  97 */
	.long	I2C2_EV_IRQHandler        /*  98 */
	.long	I2C2_ER_IRQHandler        /*  99 */
	.long	USART5_IRQHandler         /* 100 */
	.long	I2C2_WKUP_IRQHandler      /* 101 */
	.long	USART5_WKUP_IRQHandler    /* 102 */
	.long	FPU_IRQHandler            /* 103 */
	.long	TRNG_IRQHandler           /* 104 */
	.long	CAU_IRQHandler            /* 105 */
	.long	TIMER40_IRQHandler        /* 106 */
	.long	TIMER41_IRQHandler        /* 107 */
	.long	TIMER42_IRQHandler        /* 108 */
	.long	TIMER43_IRQHandler        /* 109 */
	.long	TIMER44_IRQHandler        /* 110 */
	.long	TIMER50_IRQHandler        /* 111 */
	.long	TIMER51_IRQHandler        /* 112 */
	.long	ICACHE_IRQHandler         /* 113 */
	.long	DCACHE_IRQHandler         /* 114 */
	.long	HAU_IRQHandler            /* 115 */
	.long	OSPI_IRQHandler           /* 116 */
	.long	SPI3_IRQHandler           /* 117 */
	.long	OVD_UVD_IRQHandler        /* 118 */
	.long	TIMER0_Channel_BRK_IRQHandler /* 119 */
	.long	TIMER7_Channel_BRK_IRQHandler /* 120 */
	.long	SYSCFG_IRQHandler         /* 121 */
	.long	RCU_2_IRQHandler          /* 122 */
	.long	TIMER19_BRK_IRQHandler    /* 123 */
	.long	TIMER19_UP_IRQHandler     /* 124 */
	.long	TIMER19_TRG_CMT_IRQHandler /* 125 */
	.long	TIMER19_Channel_IRQHandler /* 126 */
	.long	TIMER19_Channel_BRK_IRQHandler /* 127 */
	.long	CMP_IRQHandler            /* 128 */
	.long	CMP0_EXTI_IRQHandler      /* 129 */
	.long	CMP1_EXTI_IRQHandler      /* 130 */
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
	def_irq_handler	TIMER0_BRK_TIMER14_IRQHandler
	def_irq_handler	TIMER0_UP_TIMER9_IRQHandler
	def_irq_handler	TIMER0_TRG_CMT_TIMER10_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_I2S1ADD_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	USBFS_WKUP_IRQHandler
	def_irq_handler	TIMER7_BRK_IRQHandler
	def_irq_handler	TIMER7_UP_TIMER12_IRQHandler
	def_irq_handler	TIMER7_TRG_CMT_TIMER13_IRQHandler
	def_irq_handler	TIMER7_Channel_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	SPI2_I2S2ADD_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	TIMER5_DAC_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	DMAMUX_IRQHandler
	def_irq_handler	CAN1_TX_IRQHandler
	def_irq_handler	CAN1_RX0_IRQHandler
	def_irq_handler	CAN1_RX1_IRQHandler
	def_irq_handler	CAN1_EWMC_IRQHandler
	def_irq_handler	USBFS_IRQHandler
	def_irq_handler	CAN2_TX_IRQHandler
	def_irq_handler	CAN2_RX0_IRQHandler
	def_irq_handler	CAN2_RX1_IRQHandler
	def_irq_handler	CAN2_EWMC_IRQHandler
	def_irq_handler	I2C2_EV_IRQHandler
	def_irq_handler	I2C2_ER_IRQHandler
	def_irq_handler	USART5_IRQHandler
	def_irq_handler	I2C2_WKUP_IRQHandler
	def_irq_handler	USART5_WKUP_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	CAU_IRQHandler
	def_irq_handler	TIMER40_IRQHandler
	def_irq_handler	TIMER41_IRQHandler
	def_irq_handler	TIMER42_IRQHandler
	def_irq_handler	TIMER43_IRQHandler
	def_irq_handler	TIMER44_IRQHandler
	def_irq_handler	TIMER50_IRQHandler
	def_irq_handler	TIMER51_IRQHandler
	def_irq_handler	ICACHE_IRQHandler
	def_irq_handler	DCACHE_IRQHandler
	def_irq_handler	HAU_IRQHandler
	def_irq_handler	OSPI_IRQHandler
	def_irq_handler	SPI3_IRQHandler
	def_irq_handler	OVD_UVD_IRQHandler
	def_irq_handler	TIMER0_Channel_BRK_IRQHandler
	def_irq_handler	TIMER7_Channel_BRK_IRQHandler
	def_irq_handler	SYSCFG_IRQHandler
	def_irq_handler	RCU_2_IRQHandler
	def_irq_handler	TIMER19_BRK_IRQHandler
	def_irq_handler	TIMER19_UP_IRQHandler
	def_irq_handler	TIMER19_TRG_CMT_IRQHandler
	def_irq_handler	TIMER19_Channel_IRQHandler
	def_irq_handler	TIMER19_Channel_BRK_IRQHandler
	def_irq_handler	CMP_IRQHandler
	def_irq_handler	CMP0_EXTI_IRQHandler
	def_irq_handler	CMP1_EXTI_IRQHandler

	.end
