/* Note: MikroE startup for HT32F49153-100LQFP: CMSIS 5 GCC startup with the vector table of the Holtek
 * GCC startup (startup_ht32f491x3.s), generated for MikroE implementation (gen_holtek).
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
	.long	WWDT_IRQHandler           /*  16 */
	.long	PVM_IRQHandler            /*  17 */
	.long	TAMP_STAMP_IRQHandler     /*  18 */
	.long	ERTC_WKUP_IRQHandler      /*  19 */
	.long	FLASH_IRQHandler          /*  20 */
	.long	CRM_IRQHandler            /*  21 */
	.long	EXINT0_IRQHandler         /*  22 */
	.long	EXINT1_IRQHandler         /*  23 */
	.long	EXINT2_IRQHandler         /*  24 */
	.long	EXINT3_IRQHandler         /*  25 */
	.long	EXINT4_IRQHandler         /*  26 */
	.long	DMA1_Channel1_IRQHandler  /*  27 */
	.long	DMA1_Channel2_IRQHandler  /*  28 */
	.long	DMA1_Channel3_IRQHandler  /*  29 */
	.long	DMA1_Channel4_IRQHandler  /*  30 */
	.long	DMA1_Channel5_IRQHandler  /*  31 */
	.long	DMA1_Channel6_IRQHandler  /*  32 */
	.long	DMA1_Channel7_IRQHandler  /*  33 */
	.long	ADC1_IRQHandler           /*  34 */
	.long	CAN1_TX_IRQHandler        /*  35 */
	.long	CAN1_RX0_IRQHandler       /*  36 */
	.long	CAN1_RX1_IRQHandler       /*  37 */
	.long	CAN1_SE_IRQHandler        /*  38 */
	.long	EXINT9_5_IRQHandler       /*  39 */
	.long	TMR1_BRK_TMR9_IRQHandler  /*  40 */
	.long	TMR1_OVF_TMR10_IRQHandler /*  41 */
	.long	TMR1_TRG_HALL_TMR11_IRQHandler /*  42 */
	.long	TMR1_CH_IRQHandler        /*  43 */
	.long	TMR2_GLOBAL_IRQHandler    /*  44 */
	.long	TMR3_GLOBAL_IRQHandler    /*  45 */
	.long	TMR4_GLOBAL_IRQHandler    /*  46 */
	.long	I2C1_EVT_IRQHandler       /*  47 */
	.long	I2C1_ERR_IRQHandler       /*  48 */
	.long	I2C2_EVT_IRQHandler       /*  49 */
	.long	I2C2_ERR_IRQHandler       /*  50 */
	.long	SPI1_IRQHandler           /*  51 */
	.long	SPI2_IRQHandler           /*  52 */
	.long	USART1_IRQHandler         /*  53 */
	.long	USART2_IRQHandler         /*  54 */
	.long	USART3_IRQHandler         /*  55 */
	.long	EXINT15_10_IRQHandler     /*  56 */
	.long	ERTCAlarm_IRQHandler      /*  57 */
	.long	OTGFS1_WKUP_IRQHandler    /*  58 */
	.long	TMR12_GLOBAL_IRQHandler   /*  59 */
	.long	TMR13_GLOBAL_IRQHandler   /*  60 */
	.long	TMR14_GLOBAL_IRQHandler   /*  61 */
	.long	0xFFFFFFFF                /*  62 Reserved */
	.long	0xFFFFFFFF                /*  63 Reserved */
	.long	0xFFFFFFFF                /*  64 Reserved */
	.long	0xFFFFFFFF                /*  65 Reserved */
	.long	0xFFFFFFFF                /*  66 Reserved */
	.long	SPI3_IRQHandler           /*  67 */
	.long	USART4_IRQHandler         /*  68 */
	.long	USART5_IRQHandler         /*  69 */
	.long	TMR6_DAC_GLOBAL_IRQHandler /*  70 */
	.long	TMR7_GLOBAL_IRQHandler    /*  71 */
	.long	DMA2_Channel1_IRQHandler  /*  72 */
	.long	DMA2_Channel2_IRQHandler  /*  73 */
	.long	DMA2_Channel3_IRQHandler  /*  74 */
	.long	DMA2_Channel4_IRQHandler  /*  75 */
	.long	DMA2_Channel5_IRQHandler  /*  76 */
	.long	0xFFFFFFFF                /*  77 Reserved */
	.long	0xFFFFFFFF                /*  78 Reserved */
	.long	CAN2_TX_IRQHandler        /*  79 */
	.long	CAN2_RX0_IRQHandler       /*  80 */
	.long	CAN2_RX1_IRQHandler       /*  81 */
	.long	CAN2_SE_IRQHandler        /*  82 */
	.long	OTGFS1_IRQHandler         /*  83 */
	.long	DMA2_Channel6_IRQHandler  /*  84 */
	.long	DMA2_Channel7_IRQHandler  /*  85 */
	.long	0xFFFFFFFF                /*  86 Reserved */
	.long	USART6_IRQHandler         /*  87 */
	.long	I2C3_EVT_IRQHandler       /*  88 */
	.long	I2C3_ERR_IRQHandler       /*  89 */
	.long	0xFFFFFFFF                /*  90 Reserved */
	.long	0xFFFFFFFF                /*  91 Reserved */
	.long	0xFFFFFFFF                /*  92 Reserved */
	.long	0xFFFFFFFF                /*  93 Reserved */
	.long	0xFFFFFFFF                /*  94 Reserved */
	.long	0xFFFFFFFF                /*  95 Reserved */
	.long	0xFFFFFFFF                /*  96 Reserved */
	.long	FPU_IRQHandler            /*  97 */
	.long	USART7_IRQHandler         /*  98 */
	.long	USART8_IRQHandler         /*  99 */
	.long	0xFFFFFFFF                /* 100 Reserved */
	.long	0xFFFFFFFF                /* 101 Reserved */
	.long	0xFFFFFFFF                /* 102 Reserved */
	.long	0xFFFFFFFF                /* 103 Reserved */
	.long	0xFFFFFFFF                /* 104 Reserved */
	.long	0xFFFFFFFF                /* 105 Reserved */
	.long	0xFFFFFFFF                /* 106 Reserved */
	.long	0xFFFFFFFF                /* 107 Reserved */
	.long	0xFFFFFFFF                /* 108 Reserved */
	.long	0xFFFFFFFF                /* 109 Reserved */
	.long	DMAMUX_IRQHandler         /* 110 */
	.long	0xFFFFFFFF                /* 111 Reserved */
	.long	0xFFFFFFFF                /* 112 Reserved */
	.long	0xFFFFFFFF                /* 113 Reserved */
	.long	0xFFFFFFFF                /* 114 Reserved */
	.long	0xFFFFFFFF                /* 115 Reserved */
	.long	0xFFFFFFFF                /* 116 Reserved */
	.long	0xFFFFFFFF                /* 117 Reserved */
	.long	0xFFFFFFFF                /* 118 Reserved */
	.long	ACC_IRQHandler            /* 119 */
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
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	PVM_IRQHandler
	def_irq_handler	TAMP_STAMP_IRQHandler
	def_irq_handler	ERTC_WKUP_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	CRM_IRQHandler
	def_irq_handler	EXINT0_IRQHandler
	def_irq_handler	EXINT1_IRQHandler
	def_irq_handler	EXINT2_IRQHandler
	def_irq_handler	EXINT3_IRQHandler
	def_irq_handler	EXINT4_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	DMA1_Channel5_IRQHandler
	def_irq_handler	DMA1_Channel6_IRQHandler
	def_irq_handler	DMA1_Channel7_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	CAN1_TX_IRQHandler
	def_irq_handler	CAN1_RX0_IRQHandler
	def_irq_handler	CAN1_RX1_IRQHandler
	def_irq_handler	CAN1_SE_IRQHandler
	def_irq_handler	EXINT9_5_IRQHandler
	def_irq_handler	TMR1_BRK_TMR9_IRQHandler
	def_irq_handler	TMR1_OVF_TMR10_IRQHandler
	def_irq_handler	TMR1_TRG_HALL_TMR11_IRQHandler
	def_irq_handler	TMR1_CH_IRQHandler
	def_irq_handler	TMR2_GLOBAL_IRQHandler
	def_irq_handler	TMR3_GLOBAL_IRQHandler
	def_irq_handler	TMR4_GLOBAL_IRQHandler
	def_irq_handler	I2C1_EVT_IRQHandler
	def_irq_handler	I2C1_ERR_IRQHandler
	def_irq_handler	I2C2_EVT_IRQHandler
	def_irq_handler	I2C2_ERR_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	USART3_IRQHandler
	def_irq_handler	EXINT15_10_IRQHandler
	def_irq_handler	ERTCAlarm_IRQHandler
	def_irq_handler	OTGFS1_WKUP_IRQHandler
	def_irq_handler	TMR12_GLOBAL_IRQHandler
	def_irq_handler	TMR13_GLOBAL_IRQHandler
	def_irq_handler	TMR14_GLOBAL_IRQHandler
	def_irq_handler	SPI3_IRQHandler
	def_irq_handler	USART4_IRQHandler
	def_irq_handler	USART5_IRQHandler
	def_irq_handler	TMR6_DAC_GLOBAL_IRQHandler
	def_irq_handler	TMR7_GLOBAL_IRQHandler
	def_irq_handler	DMA2_Channel1_IRQHandler
	def_irq_handler	DMA2_Channel2_IRQHandler
	def_irq_handler	DMA2_Channel3_IRQHandler
	def_irq_handler	DMA2_Channel4_IRQHandler
	def_irq_handler	DMA2_Channel5_IRQHandler
	def_irq_handler	CAN2_TX_IRQHandler
	def_irq_handler	CAN2_RX0_IRQHandler
	def_irq_handler	CAN2_RX1_IRQHandler
	def_irq_handler	CAN2_SE_IRQHandler
	def_irq_handler	OTGFS1_IRQHandler
	def_irq_handler	DMA2_Channel6_IRQHandler
	def_irq_handler	DMA2_Channel7_IRQHandler
	def_irq_handler	USART6_IRQHandler
	def_irq_handler	I2C3_EVT_IRQHandler
	def_irq_handler	I2C3_ERR_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	USART7_IRQHandler
	def_irq_handler	USART8_IRQHandler
	def_irq_handler	DMAMUX_IRQHandler
	def_irq_handler	ACC_IRQHandler

	.end
