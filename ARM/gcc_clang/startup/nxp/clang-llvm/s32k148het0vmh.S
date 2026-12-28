/* Note: MikroE startup for S32K148HET0VMH (M4EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP S32 SDK startup (generated for MikroE implementation). */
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
	.long	DMA0_IRQHandler           /*  16 */
	.long	DMA1_IRQHandler           /*  17 */
	.long	DMA2_IRQHandler           /*  18 */
	.long	DMA3_IRQHandler           /*  19 */
	.long	DMA4_IRQHandler           /*  20 */
	.long	DMA5_IRQHandler           /*  21 */
	.long	DMA6_IRQHandler           /*  22 */
	.long	DMA7_IRQHandler           /*  23 */
	.long	DMA8_IRQHandler           /*  24 */
	.long	DMA9_IRQHandler           /*  25 */
	.long	DMA10_IRQHandler          /*  26 */
	.long	DMA11_IRQHandler          /*  27 */
	.long	DMA12_IRQHandler          /*  28 */
	.long	DMA13_IRQHandler          /*  29 */
	.long	DMA14_IRQHandler          /*  30 */
	.long	DMA15_IRQHandler          /*  31 */
	.long	DMA_Error_IRQHandler      /*  32 */
	.long	MCM_IRQHandler            /*  33 */
	.long	FTFC_CMD_IRQHandler       /*  34 */
	.long	FTFC_Read_Collision_IRQHandler/*  35 */
	.long	LVD_LVW_IRQHandler        /*  36 */
	.long	FTFC_Fault_IRQHandler     /*  37 */
	.long	WDOG_EWM_IRQHandler       /*  38 */
	.long	RCM_IRQHandler            /*  39 */
	.long	LPI2C0_Master_IRQHandler  /*  40 */
	.long	LPI2C0_Slave_IRQHandler   /*  41 */
	.long	LPSPI0_IRQHandler         /*  42 */
	.long	LPSPI1_IRQHandler         /*  43 */
	.long	LPSPI2_IRQHandler         /*  44 */
	.long	LPI2C1_Master_IRQHandler  /*  45 */
	.long	LPI2C1_Slave_IRQHandler   /*  46 */
	.long	LPUART0_RxTx_IRQHandler   /*  47 */
	.long	0x00000000                /*  48 Reserved */
	.long	LPUART1_RxTx_IRQHandler   /*  49 */
	.long	0x00000000                /*  50 Reserved */
	.long	LPUART2_RxTx_IRQHandler   /*  51 */
	.long	0x00000000                /*  52 Reserved */
	.long	0x00000000                /*  53 Reserved */
	.long	0x00000000                /*  54 Reserved */
	.long	ADC0_IRQHandler           /*  55 */
	.long	ADC1_IRQHandler           /*  56 */
	.long	CMP0_IRQHandler           /*  57 */
	.long	0x00000000                /*  58 Reserved */
	.long	0x00000000                /*  59 Reserved */
	.long	ERM_single_fault_IRQHandler/*  60 */
	.long	ERM_double_fault_IRQHandler/*  61 */
	.long	RTC_IRQHandler            /*  62 */
	.long	RTC_Seconds_IRQHandler    /*  63 */
	.long	LPIT0_Ch0_IRQHandler      /*  64 */
	.long	LPIT0_Ch1_IRQHandler      /*  65 */
	.long	LPIT0_Ch2_IRQHandler      /*  66 */
	.long	LPIT0_Ch3_IRQHandler      /*  67 */
	.long	PDB0_IRQHandler           /*  68 */
	.long	0x00000000                /*  69 Reserved */
	.long	0x00000000                /*  70 Reserved */
	.long	SAI1_TX_SYNC_IRQHandler   /*  71 */
	.long	SAI1_RX_SYNC_IRQHandler   /*  72 */
	.long	SCG_IRQHandler            /*  73 */
	.long	LPTMR0_IRQHandler         /*  74 */
	.long	PORTA_IRQHandler          /*  75 */
	.long	PORTB_IRQHandler          /*  76 */
	.long	PORTC_IRQHandler          /*  77 */
	.long	PORTD_IRQHandler          /*  78 */
	.long	PORTE_IRQHandler          /*  79 */
	.long	SWI_IRQHandler            /*  80 */
	.long	QSPI_Ored_IRQHandler      /*  81 */
	.long	0x00000000                /*  82 Reserved */
	.long	0x00000000                /*  83 Reserved */
	.long	PDB1_IRQHandler           /*  84 */
	.long	FLEXIO_IRQHandler         /*  85 */
	.long	SAI0_TX_SYNC_IRQHandler   /*  86 */
	.long	SAI0_RX_SYNC_IRQHandler   /*  87 */
	.long	ENET_Timer_IRQHandler     /*  88 */
	.long	ENET_TX_Buffer_IRQHandler /*  89 */
	.long	ENET_RX_Buffer_IRQHandler /*  90 */
	.long	ENET_PRE_IRQHandler       /*  91 */
	.long	ENET_STOP_IRQHandler      /*  92 */
	.long	ENET_WAKE_IRQHandler      /*  93 */
	.long	CAN0_ORed_IRQHandler      /*  94 */
	.long	CAN0_Error_IRQHandler     /*  95 */
	.long	CAN0_Wake_Up_IRQHandler   /*  96 */
	.long	CAN0_ORed_0_15_MB_IRQHandler/*  97 */
	.long	CAN0_ORed_16_31_MB_IRQHandler/*  98 */
	.long	0x00000000                /*  99 Reserved */
	.long	0x00000000                /* 100 Reserved */
	.long	CAN1_ORed_IRQHandler      /* 101 */
	.long	CAN1_Error_IRQHandler     /* 102 */
	.long	0x00000000                /* 103 Reserved */
	.long	CAN1_ORed_0_15_MB_IRQHandler/* 104 */
	.long	CAN1_ORed_16_31_MB_IRQHandler/* 105 */
	.long	0x00000000                /* 106 Reserved */
	.long	0x00000000                /* 107 Reserved */
	.long	CAN2_ORed_IRQHandler      /* 108 */
	.long	CAN2_Error_IRQHandler     /* 109 */
	.long	0x00000000                /* 110 Reserved */
	.long	CAN2_ORed_0_15_MB_IRQHandler/* 111 */
	.long	CAN2_ORed_16_31_MB_IRQHandler/* 112 */
	.long	0x00000000                /* 113 Reserved */
	.long	0x00000000                /* 114 Reserved */
	.long	FTM0_Ch0_Ch1_IRQHandler   /* 115 */
	.long	FTM0_Ch2_Ch3_IRQHandler   /* 116 */
	.long	FTM0_Ch4_Ch5_IRQHandler   /* 117 */
	.long	FTM0_Ch6_Ch7_IRQHandler   /* 118 */
	.long	FTM0_Fault_IRQHandler     /* 119 */
	.long	FTM0_Ovf_Reload_IRQHandler/* 120 */
	.long	FTM1_Ch0_Ch1_IRQHandler   /* 121 */
	.long	FTM1_Ch2_Ch3_IRQHandler   /* 122 */
	.long	FTM1_Ch4_Ch5_IRQHandler   /* 123 */
	.long	FTM1_Ch6_Ch7_IRQHandler   /* 124 */
	.long	FTM1_Fault_IRQHandler     /* 125 */
	.long	FTM1_Ovf_Reload_IRQHandler/* 126 */
	.long	FTM2_Ch0_Ch1_IRQHandler   /* 127 */
	.long	FTM2_Ch2_Ch3_IRQHandler   /* 128 */
	.long	FTM2_Ch4_Ch5_IRQHandler   /* 129 */
	.long	FTM2_Ch6_Ch7_IRQHandler   /* 130 */
	.long	FTM2_Fault_IRQHandler     /* 131 */
	.long	FTM2_Ovf_Reload_IRQHandler/* 132 */
	.long	FTM3_Ch0_Ch1_IRQHandler   /* 133 */
	.long	FTM3_Ch2_Ch3_IRQHandler   /* 134 */
	.long	FTM3_Ch4_Ch5_IRQHandler   /* 135 */
	.long	FTM3_Ch6_Ch7_IRQHandler   /* 136 */
	.long	FTM3_Fault_IRQHandler     /* 137 */
	.long	FTM3_Ovf_Reload_IRQHandler/* 138 */
	.long	FTM4_Ch0_Ch1_IRQHandler   /* 139 */
	.long	FTM4_Ch2_Ch3_IRQHandler   /* 140 */
	.long	FTM4_Ch4_Ch5_IRQHandler   /* 141 */
	.long	FTM4_Ch6_Ch7_IRQHandler   /* 142 */
	.long	FTM4_Fault_IRQHandler     /* 143 */
	.long	FTM4_Ovf_Reload_IRQHandler/* 144 */
	.long	FTM5_Ch0_Ch1_IRQHandler   /* 145 */
	.long	FTM5_Ch2_Ch3_IRQHandler   /* 146 */
	.long	FTM5_Ch4_Ch5_IRQHandler   /* 147 */
	.long	FTM5_Ch6_Ch7_IRQHandler   /* 148 */
	.long	FTM5_Fault_IRQHandler     /* 149 */
	.long	FTM5_Ovf_Reload_IRQHandler/* 150 */
	.long	FTM6_Ch0_Ch1_IRQHandler   /* 151 */
	.long	FTM6_Ch2_Ch3_IRQHandler   /* 152 */
	.long	FTM6_Ch4_Ch5_IRQHandler   /* 153 */
	.long	FTM6_Ch6_Ch7_IRQHandler   /* 154 */
	.long	FTM6_Fault_IRQHandler     /* 155 */
	.long	FTM6_Ovf_Reload_IRQHandler/* 156 */
	.long	FTM7_Ch0_Ch1_IRQHandler   /* 157 */
	.long	FTM7_Ch2_Ch3_IRQHandler   /* 158 */
	.long	FTM7_Ch4_Ch5_IRQHandler   /* 159 */
	.long	FTM7_Ch6_Ch7_IRQHandler   /* 160 */
	.long	FTM7_Fault_IRQHandler     /* 161 */
	.long	FTM7_Ovf_Reload_IRQHandler/* 162 */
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
/* The RAM holds random ECC after reset: write all of it before the first read */
	movs	r2, #0
	movs	r3, #0
	movs	r4, #0
	movs	r5, #0
	ldr	r0, =0x1FFE0000               /* SRAM_L, 128K */
	ldr	r1, =0x20000000
.L_ecc0:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc0
	ldr	r0, =0x20000000               /* SRAM_U, 124K */
	ldr	r1, =0x2001F000
.L_ecc1:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc1
	dsb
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
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	DMA1_IRQHandler
	def_irq_handler	DMA2_IRQHandler
	def_irq_handler	DMA3_IRQHandler
	def_irq_handler	DMA4_IRQHandler
	def_irq_handler	DMA5_IRQHandler
	def_irq_handler	DMA6_IRQHandler
	def_irq_handler	DMA7_IRQHandler
	def_irq_handler	DMA8_IRQHandler
	def_irq_handler	DMA9_IRQHandler
	def_irq_handler	DMA10_IRQHandler
	def_irq_handler	DMA11_IRQHandler
	def_irq_handler	DMA12_IRQHandler
	def_irq_handler	DMA13_IRQHandler
	def_irq_handler	DMA14_IRQHandler
	def_irq_handler	DMA15_IRQHandler
	def_irq_handler	DMA_Error_IRQHandler
	def_irq_handler	MCM_IRQHandler
	def_irq_handler	FTFC_CMD_IRQHandler
	def_irq_handler	FTFC_Read_Collision_IRQHandler
	def_irq_handler	LVD_LVW_IRQHandler
	def_irq_handler	FTFC_Fault_IRQHandler
	def_irq_handler	WDOG_EWM_IRQHandler
	def_irq_handler	RCM_IRQHandler
	def_irq_handler	LPI2C0_Master_IRQHandler
	def_irq_handler	LPI2C0_Slave_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPI2C1_Master_IRQHandler
	def_irq_handler	LPI2C1_Slave_IRQHandler
	def_irq_handler	LPUART0_RxTx_IRQHandler
	def_irq_handler	LPUART1_RxTx_IRQHandler
	def_irq_handler	LPUART2_RxTx_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	ERM_single_fault_IRQHandler
	def_irq_handler	ERM_double_fault_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	LPIT0_Ch0_IRQHandler
	def_irq_handler	LPIT0_Ch1_IRQHandler
	def_irq_handler	LPIT0_Ch2_IRQHandler
	def_irq_handler	LPIT0_Ch3_IRQHandler
	def_irq_handler	PDB0_IRQHandler
	def_irq_handler	SAI1_TX_SYNC_IRQHandler
	def_irq_handler	SAI1_RX_SYNC_IRQHandler
	def_irq_handler	SCG_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	PORTA_IRQHandler
	def_irq_handler	PORTB_IRQHandler
	def_irq_handler	PORTC_IRQHandler
	def_irq_handler	PORTD_IRQHandler
	def_irq_handler	PORTE_IRQHandler
	def_irq_handler	SWI_IRQHandler
	def_irq_handler	QSPI_Ored_IRQHandler
	def_irq_handler	PDB1_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	SAI0_TX_SYNC_IRQHandler
	def_irq_handler	SAI0_RX_SYNC_IRQHandler
	def_irq_handler	ENET_Timer_IRQHandler
	def_irq_handler	ENET_TX_Buffer_IRQHandler
	def_irq_handler	ENET_RX_Buffer_IRQHandler
	def_irq_handler	ENET_PRE_IRQHandler
	def_irq_handler	ENET_STOP_IRQHandler
	def_irq_handler	ENET_WAKE_IRQHandler
	def_irq_handler	CAN0_ORed_IRQHandler
	def_irq_handler	CAN0_Error_IRQHandler
	def_irq_handler	CAN0_Wake_Up_IRQHandler
	def_irq_handler	CAN0_ORed_0_15_MB_IRQHandler
	def_irq_handler	CAN0_ORed_16_31_MB_IRQHandler
	def_irq_handler	CAN1_ORed_IRQHandler
	def_irq_handler	CAN1_Error_IRQHandler
	def_irq_handler	CAN1_ORed_0_15_MB_IRQHandler
	def_irq_handler	CAN1_ORed_16_31_MB_IRQHandler
	def_irq_handler	CAN2_ORed_IRQHandler
	def_irq_handler	CAN2_Error_IRQHandler
	def_irq_handler	CAN2_ORed_0_15_MB_IRQHandler
	def_irq_handler	CAN2_ORed_16_31_MB_IRQHandler
	def_irq_handler	FTM0_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM0_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM0_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM0_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM0_Fault_IRQHandler
	def_irq_handler	FTM0_Ovf_Reload_IRQHandler
	def_irq_handler	FTM1_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM1_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM1_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM1_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM1_Fault_IRQHandler
	def_irq_handler	FTM1_Ovf_Reload_IRQHandler
	def_irq_handler	FTM2_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM2_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM2_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM2_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM2_Fault_IRQHandler
	def_irq_handler	FTM2_Ovf_Reload_IRQHandler
	def_irq_handler	FTM3_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM3_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM3_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM3_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM3_Fault_IRQHandler
	def_irq_handler	FTM3_Ovf_Reload_IRQHandler
	def_irq_handler	FTM4_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM4_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM4_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM4_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM4_Fault_IRQHandler
	def_irq_handler	FTM4_Ovf_Reload_IRQHandler
	def_irq_handler	FTM5_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM5_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM5_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM5_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM5_Fault_IRQHandler
	def_irq_handler	FTM5_Ovf_Reload_IRQHandler
	def_irq_handler	FTM6_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM6_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM6_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM6_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM6_Fault_IRQHandler
	def_irq_handler	FTM6_Ovf_Reload_IRQHandler
	def_irq_handler	FTM7_Ch0_Ch1_IRQHandler
	def_irq_handler	FTM7_Ch2_Ch3_IRQHandler
	def_irq_handler	FTM7_Ch4_Ch5_IRQHandler
	def_irq_handler	FTM7_Ch6_Ch7_IRQHandler
	def_irq_handler	FTM7_Fault_IRQHandler
	def_irq_handler	FTM7_Ovf_Reload_IRQHandler

	.end
