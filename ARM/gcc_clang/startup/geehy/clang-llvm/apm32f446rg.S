/* Note: MikroE GCC startup for APM32F446RG (APM32F446): CMSIS 5 GCC startup with the vector table and the reset sequence of the Geehy
 * Keil startup (startup_apm32f446.S), generated for MikroE implementation (gen_geehy).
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
	.long	MC_IRQHandler             /*  33 */
	.long	FLASH_IRQHandler          /*  34 */
	.long	Read_Collision_IRQHandler /*  35 */
	.long	LVD_LVW_IRQHandler        /*  36 */
	.long	FLASH_Fault_IRQHandler    /*  37 */
	.long	WDT_EWDT_IRQHandler       /*  38 */
	.long	RMU_IRQHandler            /*  39 */
	.long	LPI2C_Master_IRQHandler   /*  40 */
	.long	LPI2C_Slave_IRQHandler    /*  41 */
	.long	LPSPI0_IRQHandler         /*  42 */
	.long	LPSPI1_IRQHandler         /*  43 */
	.long	LPSPI2_IRQHandler         /*  44 */
	.long	0                         /*  45 */
	.long	0                         /*  46 */
	.long	LPUART0_RxTx_IRQHandler   /*  47 */
	.long	0                         /*  48 */
	.long	LPUART1_RxTx_IRQHandler   /*  49 */
	.long	0                         /*  50 */
	.long	LPUART2_RxTx_IRQHandler   /*  51 */
	.long	0                         /*  52 */
	.long	0                         /*  53 */
	.long	0                         /*  54 */
	.long	ADC0_IRQHandler           /*  55 */
	.long	ADC1_IRQHandler           /*  56 */
	.long	COMP_IRQHandler           /*  57 */
	.long	0                         /*  58 */
	.long	0                         /*  59 */
	.long	EREP_single_fault_IRQHandler /*  60 */
	.long	EREP_double_fault_IRQHandler /*  61 */
	.long	RTC_IRQHandler            /*  62 */
	.long	RTC_Seconds_IRQHandler    /*  63 */
	.long	LPITMR_Ch0_IRQHandler     /*  64 */
	.long	LPITMR_Ch1_IRQHandler     /*  65 */
	.long	LPITMR_Ch2_IRQHandler     /*  66 */
	.long	LPITMR_Ch3_IRQHandler     /*  67 */
	.long	PDU0_IRQHandler           /*  68 */
	.long	0                         /*  69 */
	.long	0                         /*  70 */
	.long	0                         /*  71 */
	.long	0                         /*  72 */
	.long	SCG_IRQHandler            /*  73 */
	.long	LPTMR_IRQHandler          /*  74 */
	.long	PMA_IRQHandler            /*  75 */
	.long	PMB_IRQHandler            /*  76 */
	.long	PMC_IRQHandler            /*  77 */
	.long	PMD_IRQHandler            /*  78 */
	.long	PME_IRQHandler            /*  79 */
	.long	SWI_IRQHandler            /*  80 */
	.long	0                         /*  81 */
	.long	0                         /*  82 */
	.long	0                         /*  83 */
	.long	PDU1_IRQHandler           /*  84 */
	.long	CFGIO_IRQHandler          /*  85 */
	.long	0                         /*  86 */
	.long	0                         /*  87 */
	.long	0                         /*  88 */
	.long	0                         /*  89 */
	.long	0                         /*  90 */
	.long	0                         /*  91 */
	.long	0                         /*  92 */
	.long	0                         /*  93 */
	.long	CAN0_ORed_IRQHandler      /*  94 */
	.long	CAN0_Error_IRQHandler     /*  95 */
	.long	CAN0_Wake_Up_IRQHandler   /*  96 */
	.long	CAN0_ORed_0_15_MB_IRQHandler /*  97 */
	.long	CAN0_ORed_16_31_MB_IRQHandler /*  98 */
	.long	0                         /*  99 */
	.long	0                         /* 100 */
	.long	CAN1_ORed_IRQHandler      /* 101 */
	.long	CAN1_Error_IRQHandler     /* 102 */
	.long	0                         /* 103 */
	.long	CAN1_ORed_0_15_MB_IRQHandler /* 104 */
	.long	CAN1_ORed_16_31_MB_IRQHandler /* 105 */
	.long	0                         /* 106 */
	.long	0                         /* 107 */
	.long	CAN2_ORed_IRQHandler      /* 108 */
	.long	CAN2_Error_IRQHandler     /* 109 */
	.long	0                         /* 110 */
	.long	CAN2_ORed_0_15_MB_IRQHandler /* 111 */
	.long	0                         /* 112 */
	.long	0                         /* 113 */
	.long	0                         /* 114 */
	.long	CFGTMR0_Ch0_Ch1_IRQHandler /* 115 */
	.long	CFGTMR0_Ch2_Ch3_IRQHandler /* 116 */
	.long	CFGTMR0_Ch4_Ch5_IRQHandler /* 117 */
	.long	CFGTMR0_Ch6_Ch7_IRQHandler /* 118 */
	.long	CFGTMR0_Fault_IRQHandler  /* 119 */
	.long	CFGTMR0_Ovf_Reload_IRQHandler /* 120 */
	.long	CFGTMR1_Ch0_Ch1_IRQHandler /* 121 */
	.long	CFGTMR1_Ch2_Ch3_IRQHandler /* 122 */
	.long	CFGTMR1_Ch4_Ch5_IRQHandler /* 123 */
	.long	CFGTMR1_Ch6_Ch7_IRQHandler /* 124 */
	.long	CFGTMR1_Fault_IRQHandler  /* 125 */
	.long	CFGTMR1_Ovf_Reload_IRQHandler /* 126 */
	.long	CFGTMR2_Ch0_Ch1_IRQHandler /* 127 */
	.long	CFGTMR2_Ch2_Ch3_IRQHandler /* 128 */
	.long	CFGTMR2_Ch4_Ch5_IRQHandler /* 129 */
	.long	CFGTMR2_Ch6_Ch7_IRQHandler /* 130 */
	.long	CFGTMR2_Fault_IRQHandler  /* 131 */
	.long	CFGTMR2_Ovf_Reload_IRQHandler /* 132 */
	.long	CFGTMR3_Ch0_Ch1_IRQHandler /* 133 */
	.long	CFGTMR3_Ch2_Ch3_IRQHandler /* 134 */
	.long	CFGTMR3_Ch4_Ch5_IRQHandler /* 135 */
	.long	CFGTMR3_Ch6_Ch7_IRQHandler /* 136 */
	.long	CFGTMR3_Fault_IRQHandler  /* 137 */
	.long	CFGTMR3_Ovf_Reload_IRQHandler /* 138 */
	.long	CFGTMR4_Ch0_Ch1_IRQHandler /* 139 */
	.long	CFGTMR4_Ch2_Ch3_IRQHandler /* 140 */
	.long	CFGTMR4_Ch4_Ch5_IRQHandler /* 141 */
	.long	CFGTMR4_Ch6_Ch7_IRQHandler /* 142 */
	.long	CFGTMR4_Fault_IRQHandler  /* 143 */
	.long	CFGTMR4_Ovf_Reload_IRQHandler /* 144 */
	.long	CFGTMR5_Ch0_Ch1_IRQHandler /* 145 */
	.long	CFGTMR5_Ch2_Ch3_IRQHandler /* 146 */
	.long	CFGTMR5_Ch4_Ch5_IRQHandler /* 147 */
	.long	CFGTMR5_Ch6_Ch7_IRQHandler /* 148 */
	.long	CFGTMR5_Fault_IRQHandler  /* 149 */
	.long	CFGTMR5_Ovf_Reload_IRQHandler /* 150 */
	.long	0                         /* 151 */
	.size	__Vectors, . - __Vectors

/* Note: Added for MikroE implementation. Flash configuration field (0x400): backdoor key, program flash
   protection (none), FSEC = 0xFE (unsecured), FOPT, EEPROM / data flash protection (none). */
	.section	.FlashConfig, "a"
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
/* Note: Added for MikroE implementation (APM32F445/446). The watchdog runs out of reset (LPO clock, short
   timeout): unlock it and write TOVAL, then CSTS = 0x2920 (disabled, 32-bit commands, LPO clock, updates
   allowed), as WDT_Disable() of system_apm32f445_446.c. Then initialize the whole SRAM (SRAM_L + SRAM_U,
   0x1FFF0000-0x2000F000) with 32-bit writes: the SRAM has ECC and must be written before it is read. */
	ldr	r1, =0x40052000
	ldr	r0, =0xD928C520
	str	r0, [r1, #4]
	ldr	r0, =0xFFFF
	str	r0, [r1, #8]
	ldr	r0, =0x2920
	str	r0, [r1, #0]
	ldr	r1, =0x1FFF0000
	ldr	r2, =0x2000F000
	movs	r0, #0
.L_ecc_init:
	str	r0, [r1]
	adds	r1, #4
	cmp	r1, r2
	blo	.L_ecc_init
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
	def_irq_handler	MC_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	Read_Collision_IRQHandler
	def_irq_handler	LVD_LVW_IRQHandler
	def_irq_handler	FLASH_Fault_IRQHandler
	def_irq_handler	WDT_EWDT_IRQHandler
	def_irq_handler	RMU_IRQHandler
	def_irq_handler	LPI2C_Master_IRQHandler
	def_irq_handler	LPI2C_Slave_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPUART0_RxTx_IRQHandler
	def_irq_handler	LPUART1_RxTx_IRQHandler
	def_irq_handler	LPUART2_RxTx_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	COMP_IRQHandler
	def_irq_handler	EREP_single_fault_IRQHandler
	def_irq_handler	EREP_double_fault_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	LPITMR_Ch0_IRQHandler
	def_irq_handler	LPITMR_Ch1_IRQHandler
	def_irq_handler	LPITMR_Ch2_IRQHandler
	def_irq_handler	LPITMR_Ch3_IRQHandler
	def_irq_handler	PDU0_IRQHandler
	def_irq_handler	SCG_IRQHandler
	def_irq_handler	LPTMR_IRQHandler
	def_irq_handler	PMA_IRQHandler
	def_irq_handler	PMB_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	PMD_IRQHandler
	def_irq_handler	PME_IRQHandler
	def_irq_handler	SWI_IRQHandler
	def_irq_handler	PDU1_IRQHandler
	def_irq_handler	CFGIO_IRQHandler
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
	def_irq_handler	CFGTMR0_Ch0_Ch1_IRQHandler
	def_irq_handler	CFGTMR0_Ch2_Ch3_IRQHandler
	def_irq_handler	CFGTMR0_Ch4_Ch5_IRQHandler
	def_irq_handler	CFGTMR0_Ch6_Ch7_IRQHandler
	def_irq_handler	CFGTMR0_Fault_IRQHandler
	def_irq_handler	CFGTMR0_Ovf_Reload_IRQHandler
	def_irq_handler	CFGTMR1_Ch0_Ch1_IRQHandler
	def_irq_handler	CFGTMR1_Ch2_Ch3_IRQHandler
	def_irq_handler	CFGTMR1_Ch4_Ch5_IRQHandler
	def_irq_handler	CFGTMR1_Ch6_Ch7_IRQHandler
	def_irq_handler	CFGTMR1_Fault_IRQHandler
	def_irq_handler	CFGTMR1_Ovf_Reload_IRQHandler
	def_irq_handler	CFGTMR2_Ch0_Ch1_IRQHandler
	def_irq_handler	CFGTMR2_Ch2_Ch3_IRQHandler
	def_irq_handler	CFGTMR2_Ch4_Ch5_IRQHandler
	def_irq_handler	CFGTMR2_Ch6_Ch7_IRQHandler
	def_irq_handler	CFGTMR2_Fault_IRQHandler
	def_irq_handler	CFGTMR2_Ovf_Reload_IRQHandler
	def_irq_handler	CFGTMR3_Ch0_Ch1_IRQHandler
	def_irq_handler	CFGTMR3_Ch2_Ch3_IRQHandler
	def_irq_handler	CFGTMR3_Ch4_Ch5_IRQHandler
	def_irq_handler	CFGTMR3_Ch6_Ch7_IRQHandler
	def_irq_handler	CFGTMR3_Fault_IRQHandler
	def_irq_handler	CFGTMR3_Ovf_Reload_IRQHandler
	def_irq_handler	CFGTMR4_Ch0_Ch1_IRQHandler
	def_irq_handler	CFGTMR4_Ch2_Ch3_IRQHandler
	def_irq_handler	CFGTMR4_Ch4_Ch5_IRQHandler
	def_irq_handler	CFGTMR4_Ch6_Ch7_IRQHandler
	def_irq_handler	CFGTMR4_Fault_IRQHandler
	def_irq_handler	CFGTMR4_Ovf_Reload_IRQHandler
	def_irq_handler	CFGTMR5_Ch0_Ch1_IRQHandler
	def_irq_handler	CFGTMR5_Ch2_Ch3_IRQHandler
	def_irq_handler	CFGTMR5_Ch4_Ch5_IRQHandler
	def_irq_handler	CFGTMR5_Ch6_Ch7_IRQHandler
	def_irq_handler	CFGTMR5_Fault_IRQHandler
	def_irq_handler	CFGTMR5_Ovf_Reload_IRQHandler

	.end
