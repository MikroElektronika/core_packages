/* Note: MikroE startup for MK70FN1M0VMJ12 (M4EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the Keil.Kinetis_K70_DFP pack (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv7e-m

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

	.section .isr_vector, "a"
	.align	2
	.globl	__Vectors
	.globl	__isr_vector
__Vectors:
__isr_vector:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	DMA0_DMA16_IRQHandler     /*  16 */
	.long	DMA1_DMA17_IRQHandler     /*  17 */
	.long	DMA2_DMA18_IRQHandler     /*  18 */
	.long	DMA3_DMA19_IRQHandler     /*  19 */
	.long	DMA4_DMA20_IRQHandler     /*  20 */
	.long	DMA5_DMA21_IRQHandler     /*  21 */
	.long	DMA6_DMA22_IRQHandler     /*  22 */
	.long	DMA7_DMA23_IRQHandler     /*  23 */
	.long	DMA8_DMA24_IRQHandler     /*  24 */
	.long	DMA9_DMA25_IRQHandler     /*  25 */
	.long	DMA10_DMA26_IRQHandler    /*  26 */
	.long	DMA11_DMA27_IRQHandler    /*  27 */
	.long	DMA12_DMA28_IRQHandler    /*  28 */
	.long	DMA13_DMA29_IRQHandler    /*  29 */
	.long	DMA14_DMA30_IRQHandler    /*  30 */
	.long	DMA15_DMA31_IRQHandler    /*  31 */
	.long	DMA_Error_IRQHandler      /*  32 */
	.long	MCM_IRQHandler            /*  33 */
	.long	FTFE_IRQHandler           /*  34 */
	.long	Read_Collision_IRQHandler /*  35 */
	.long	LVD_LVW_IRQHandler        /*  36 */
	.long	LLW_IRQHandler            /*  37 */
	.long	Watchdog_IRQHandler       /*  38 */
	.long	RNG_IRQHandler            /*  39 */
	.long	I2C0_IRQHandler           /*  40 */
	.long	I2C1_IRQHandler           /*  41 */
	.long	SPI0_IRQHandler           /*  42 */
	.long	SPI1_IRQHandler           /*  43 */
	.long	SPI2_IRQHandler           /*  44 */
	.long	CAN0_ORed_Message_buffer_IRQHandler/*  45 */
	.long	CAN0_Bus_Off_IRQHandler   /*  46 */
	.long	CAN0_Error_IRQHandler     /*  47 */
	.long	CAN0_Tx_Warning_IRQHandler/*  48 */
	.long	CAN0_Rx_Warning_IRQHandler/*  49 */
	.long	CAN0_Wake_Up_IRQHandler   /*  50 */
	.long	I2S0_Tx_IRQHandler        /*  51 */
	.long	I2S0_Rx_IRQHandler        /*  52 */
	.long	CAN1_ORed_Message_buffer_IRQHandler/*  53 */
	.long	CAN1_Bus_Off_IRQHandler   /*  54 */
	.long	CAN1_Error_IRQHandler     /*  55 */
	.long	CAN1_Tx_Warning_IRQHandler/*  56 */
	.long	CAN1_Rx_Warning_IRQHandler/*  57 */
	.long	CAN1_Wake_Up_IRQHandler   /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	UART0_LON_IRQHandler      /*  60 */
	.long	UART0_RX_TX_IRQHandler    /*  61 */
	.long	UART0_ERR_IRQHandler      /*  62 */
	.long	UART1_RX_TX_IRQHandler    /*  63 */
	.long	UART1_ERR_IRQHandler      /*  64 */
	.long	UART2_RX_TX_IRQHandler    /*  65 */
	.long	UART2_ERR_IRQHandler      /*  66 */
	.long	UART3_RX_TX_IRQHandler    /*  67 */
	.long	UART3_ERR_IRQHandler      /*  68 */
	.long	UART4_RX_TX_IRQHandler    /*  69 */
	.long	UART4_ERR_IRQHandler      /*  70 */
	.long	UART5_RX_TX_IRQHandler    /*  71 */
	.long	UART5_ERR_IRQHandler      /*  72 */
	.long	ADC0_IRQHandler           /*  73 */
	.long	ADC1_IRQHandler           /*  74 */
	.long	CMP0_IRQHandler           /*  75 */
	.long	CMP1_IRQHandler           /*  76 */
	.long	CMP2_IRQHandler           /*  77 */
	.long	FTM0_IRQHandler           /*  78 */
	.long	FTM1_IRQHandler           /*  79 */
	.long	FTM2_IRQHandler           /*  80 */
	.long	CMT_IRQHandler            /*  81 */
	.long	RTC_IRQHandler            /*  82 */
	.long	RTC_Seconds_IRQHandler    /*  83 */
	.long	PIT0_IRQHandler           /*  84 */
	.long	PIT1_IRQHandler           /*  85 */
	.long	PIT2_IRQHandler           /*  86 */
	.long	PIT3_IRQHandler           /*  87 */
	.long	PDB0_IRQHandler           /*  88 */
	.long	USB0_IRQHandler           /*  89 */
	.long	USBDCD_IRQHandler         /*  90 */
	.long	ENET_1588_Timer_IRQHandler/*  91 */
	.long	ENET_Transmit_IRQHandler  /*  92 */
	.long	ENET_Receive_IRQHandler   /*  93 */
	.long	ENET_Error_IRQHandler     /*  94 */
	.long	Reserved95_IRQHandler     /*  95 */
	.long	SDHC_IRQHandler           /*  96 */
	.long	DAC0_IRQHandler           /*  97 */
	.long	DAC1_IRQHandler           /*  98 */
	.long	TSI0_IRQHandler           /*  99 */
	.long	MCG_IRQHandler            /* 100 */
	.long	LPTimer_IRQHandler        /* 101 */
	.long	Reserved102_IRQHandler    /* 102 */
	.long	PORTA_IRQHandler          /* 103 */
	.long	PORTB_IRQHandler          /* 104 */
	.long	PORTC_IRQHandler          /* 105 */
	.long	PORTD_IRQHandler          /* 106 */
	.long	PORTE_IRQHandler          /* 107 */
	.long	PORTF_IRQHandler          /* 108 */
	.long	DDR_IRQHandler            /* 109 */
	.long	SWI_IRQHandler            /* 110 */
	.long	NFC_IRQHandler            /* 111 */
	.long	USBHS_IRQHandler          /* 112 */
	.long	LCD_IRQHandler            /* 113 */
	.long	CMP3_IRQHandler           /* 114 */
	.long	Reserved115_IRQHandler    /* 115 */
	.long	Reserved116_IRQHandler    /* 116 */
	.long	FTM3_IRQHandler           /* 117 */
	.long	ADC2_IRQHandler           /* 118 */
	.long	ADC3_IRQHandler           /* 119 */
	.long	I2S1_Tx_IRQHandler        /* 120 */
	.long	I2S1_Rx_IRQHandler        /* 121 */
	.size	__Vectors, . - __Vectors

/* Flash configuration field (0x400-0x40F): backdoor key, flash protection (none), FSEC (unsecured), FOPT -
 * values of the NXP startup. Read by the flash controller at reset. */
	.section .FlashConfig, "a"
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFE

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* Stack pointer and vector table of this image (also right when a boot loader starts it) */
	ldr	r0, =__StackTop
	msr	msp, r0
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
	dsb
#if defined(__ARM_FP)
/* FPU: CP10 and CP11 full access before any compiled code runs */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	ldr	r2, =0x00F00000
	orrs	r1, r2
	str	r1, [r0]
	dsb
	isb
#endif
/* SystemInit (clocks, watchdog) runs before .data / .bss are initialized: it writes no variables */
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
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
	movs	r0, #0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
	cpsie	i
/* clang-llvm: picolibc crt0 (_start) is not linked; set the TLS pointer, run the static constructors, call main */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START
	b	.
	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	HardFault_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	DMA0_DMA16_IRQHandler
	def_irq_handler	DMA1_DMA17_IRQHandler
	def_irq_handler	DMA2_DMA18_IRQHandler
	def_irq_handler	DMA3_DMA19_IRQHandler
	def_irq_handler	DMA4_DMA20_IRQHandler
	def_irq_handler	DMA5_DMA21_IRQHandler
	def_irq_handler	DMA6_DMA22_IRQHandler
	def_irq_handler	DMA7_DMA23_IRQHandler
	def_irq_handler	DMA8_DMA24_IRQHandler
	def_irq_handler	DMA9_DMA25_IRQHandler
	def_irq_handler	DMA10_DMA26_IRQHandler
	def_irq_handler	DMA11_DMA27_IRQHandler
	def_irq_handler	DMA12_DMA28_IRQHandler
	def_irq_handler	DMA13_DMA29_IRQHandler
	def_irq_handler	DMA14_DMA30_IRQHandler
	def_irq_handler	DMA15_DMA31_IRQHandler
	def_irq_handler	DMA_Error_IRQHandler
	def_irq_handler	MCM_IRQHandler
	def_irq_handler	FTFE_IRQHandler
	def_irq_handler	Read_Collision_IRQHandler
	def_irq_handler	LVD_LVW_IRQHandler
	def_irq_handler	LLW_IRQHandler
	def_irq_handler	Watchdog_IRQHandler
	def_irq_handler	RNG_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	CAN0_ORed_Message_buffer_IRQHandler
	def_irq_handler	CAN0_Bus_Off_IRQHandler
	def_irq_handler	CAN0_Error_IRQHandler
	def_irq_handler	CAN0_Tx_Warning_IRQHandler
	def_irq_handler	CAN0_Rx_Warning_IRQHandler
	def_irq_handler	CAN0_Wake_Up_IRQHandler
	def_irq_handler	I2S0_Tx_IRQHandler
	def_irq_handler	I2S0_Rx_IRQHandler
	def_irq_handler	CAN1_ORed_Message_buffer_IRQHandler
	def_irq_handler	CAN1_Bus_Off_IRQHandler
	def_irq_handler	CAN1_Error_IRQHandler
	def_irq_handler	CAN1_Tx_Warning_IRQHandler
	def_irq_handler	CAN1_Rx_Warning_IRQHandler
	def_irq_handler	CAN1_Wake_Up_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	UART0_LON_IRQHandler
	def_irq_handler	UART0_RX_TX_IRQHandler
	def_irq_handler	UART0_ERR_IRQHandler
	def_irq_handler	UART1_RX_TX_IRQHandler
	def_irq_handler	UART1_ERR_IRQHandler
	def_irq_handler	UART2_RX_TX_IRQHandler
	def_irq_handler	UART2_ERR_IRQHandler
	def_irq_handler	UART3_RX_TX_IRQHandler
	def_irq_handler	UART3_ERR_IRQHandler
	def_irq_handler	UART4_RX_TX_IRQHandler
	def_irq_handler	UART4_ERR_IRQHandler
	def_irq_handler	UART5_RX_TX_IRQHandler
	def_irq_handler	UART5_ERR_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	CMP2_IRQHandler
	def_irq_handler	FTM0_IRQHandler
	def_irq_handler	FTM1_IRQHandler
	def_irq_handler	FTM2_IRQHandler
	def_irq_handler	CMT_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	PIT0_IRQHandler
	def_irq_handler	PIT1_IRQHandler
	def_irq_handler	PIT2_IRQHandler
	def_irq_handler	PIT3_IRQHandler
	def_irq_handler	PDB0_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	USBDCD_IRQHandler
	def_irq_handler	ENET_1588_Timer_IRQHandler
	def_irq_handler	ENET_Transmit_IRQHandler
	def_irq_handler	ENET_Receive_IRQHandler
	def_irq_handler	ENET_Error_IRQHandler
	def_irq_handler	Reserved95_IRQHandler
	def_irq_handler	SDHC_IRQHandler
	def_irq_handler	DAC0_IRQHandler
	def_irq_handler	DAC1_IRQHandler
	def_irq_handler	TSI0_IRQHandler
	def_irq_handler	MCG_IRQHandler
	def_irq_handler	LPTimer_IRQHandler
	def_irq_handler	Reserved102_IRQHandler
	def_irq_handler	PORTA_IRQHandler
	def_irq_handler	PORTB_IRQHandler
	def_irq_handler	PORTC_IRQHandler
	def_irq_handler	PORTD_IRQHandler
	def_irq_handler	PORTE_IRQHandler
	def_irq_handler	PORTF_IRQHandler
	def_irq_handler	DDR_IRQHandler
	def_irq_handler	SWI_IRQHandler
	def_irq_handler	NFC_IRQHandler
	def_irq_handler	USBHS_IRQHandler
	def_irq_handler	LCD_IRQHandler
	def_irq_handler	CMP3_IRQHandler
	def_irq_handler	Reserved115_IRQHandler
	def_irq_handler	Reserved116_IRQHandler
	def_irq_handler	FTM3_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	ADC3_IRQHandler
	def_irq_handler	I2S1_Tx_IRQHandler
	def_irq_handler	I2S1_Rx_IRQHandler

	.end
