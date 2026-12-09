/* Note: MikroE GCC startup for HC32F334JAUI (HC32F334): CMSIS 5 GCC startup with the vector table and the reset sequence of the HDSC
 * Keil startup (startup_hc32f334.s), generated for MikroE implementation (gen_hdsc4).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7-m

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
	.long	IRQ000_Handler            /*  16 */
	.long	IRQ001_Handler            /*  17 */
	.long	IRQ002_Handler            /*  18 */
	.long	IRQ003_Handler            /*  19 */
	.long	IRQ004_Handler            /*  20 */
	.long	IRQ005_Handler            /*  21 */
	.long	IRQ006_Handler            /*  22 */
	.long	IRQ007_Handler            /*  23 */
	.long	IRQ008_Handler            /*  24 */
	.long	IRQ009_Handler            /*  25 */
	.long	IRQ010_Handler            /*  26 */
	.long	IRQ011_Handler            /*  27 */
	.long	IRQ012_Handler            /*  28 */
	.long	IRQ013_Handler            /*  29 */
	.long	IRQ014_Handler            /*  30 */
	.long	IRQ015_Handler            /*  31 */
	.long	EXTINT00_SWINT16_Handler  /*  32 */
	.long	EXTINT01_SWINT17_Handler  /*  33 */
	.long	EXTINT02_SWINT18_Handler  /*  34 */
	.long	EXTINT03_SWINT19_Handler  /*  35 */
	.long	EXTINT04_SWINT20_Handler  /*  36 */
	.long	EXTINT05_SWINT21_Handler  /*  37 */
	.long	EXTINT06_SWINT22_Handler  /*  38 */
	.long	EXTINT07_SWINT23_Handler  /*  39 */
	.long	EXTINT08_SWINT24_Handler  /*  40 */
	.long	EXTINT09_SWINT25_Handler  /*  41 */
	.long	EXTINT10_SWINT26_Handler  /*  42 */
	.long	EXTINT11_SWINT27_Handler  /*  43 */
	.long	EXTINT12_SWINT28_Handler  /*  44 */
	.long	EXTINT13_SWINT29_Handler  /*  45 */
	.long	EXTINT14_SWINT30_Handler  /*  46 */
	.long	EXTINT15_SWINT31_Handler  /*  47 */
	.long	DMA_Error_Handler         /*  48 */
	.long	DMA_TC0_BTC0_Handler      /*  49 */
	.long	DMA_TC1_BTC1_Handler      /*  50 */
	.long	DMA_TC2_BTC2_Handler      /*  51 */
	.long	DMA_TC3_BTC3_Handler      /*  52 */
	.long	DMA_TC4_BTC4_Handler      /*  53 */
	.long	DMA_TC5_BTC5_Handler      /*  54 */
	.long	DMA_TC6_BTC6_Handler      /*  55 */
	.long	DMA_TC7_BTC7_Handler      /*  56 */
	.long	EFM_PEError_ReadCol_Handler /*  57 */
	.long	EFM_OpEnd_Handler         /*  58 */
	.long	FPU_Error_Handler         /*  59 */
	.long	TMR0_1_Handler            /*  60 */
	.long	TMR0_2_Handler            /*  61 */
	.long	RTC_Handler               /*  62 */
	.long	CLK_XtalStop_Handler      /*  63 */
	.long	PWC_WKTM_Handler          /*  64 */
	.long	SWDT_Handler              /*  65 */
	.long	TMR6_1_GCmp_Handler       /*  66 */
	.long	TMR6_1_Ovf_Udf_Handler    /*  67 */
	.long	TMR6_1_Dte_Handler        /*  68 */
	.long	TMR6_1_SCmp_Handler       /*  69 */
	.long	TMRA_1_Ovf_Udf_Handler    /*  70 */
	.long	TMRA_1_Cmp_Handler        /*  71 */
	.long	TMR6_2_GCmp_Handler       /*  72 */
	.long	TMR6_2_Ovf_Udf_Handler    /*  73 */
	.long	TMR6_2_Dte_Handler        /*  74 */
	.long	TMR6_2_SCmp_Handler       /*  75 */
	.long	TMRA_2_Ovf_Udf_Handler    /*  76 */
	.long	TMRA_2_Cmp_Handler        /*  77 */
	.long	TMR6_3_GCmp_Handler       /*  78 */
	.long	TMR6_3_Ovf_Udf_Handler    /*  79 */
	.long	TMR6_3_Dte_Handler        /*  80 */
	.long	TMR6_3_SCmp_Handler       /*  81 */
	.long	TMRA_3_Ovf_Udf_Handler    /*  82 */
	.long	TMRA_3_Cmp_Handler        /*  83 */
	.long	TMR6_4_GCmp_Handler       /*  84 */
	.long	TMR6_4_Ovf_Udf_Handler    /*  85 */
	.long	TMR6_4_Dte_Handler        /*  86 */
	.long	TMR6_4_SCmp_Handler       /*  87 */
	.long	TMRA_4_Ovf_Udf_Handler    /*  88 */
	.long	TMRA_4_Cmp_Handler        /*  89 */
	.long	HRPWM_1_GCmp_Handler      /*  90 */
	.long	HRPWM_1_Ovf_Udf_Handler   /*  91 */
	.long	HRPWM_1_SCmp_Handler      /*  92 */
	.long	HRPWM_1_GCap_Handler      /*  93 */
	.long	HRPWM_2_GCmp_Handler      /*  94 */
	.long	HRPWM_2_Ovf_Udf_Handler   /*  95 */
	.long	HRPWM_2_SCmp_Handler      /*  96 */
	.long	HRPWM_2_GCap_Handler      /*  97 */
	.long	HRPWM_Handler             /*  98 */
	.long	EMB_GR0_Handler           /*  99 */
	.long	EMB_GR1_Handler           /* 100 */
	.long	EMB_GR2_Handler           /* 101 */
	.long	EMB_GR3_Handler           /* 102 */
	.long	HRPWM_3_GCmp_Handler      /* 103 */
	.long	HRPWM_3_Ovf_Udf_Handler   /* 104 */
	.long	HRPWM_3_SCmp_Handler      /* 105 */
	.long	HRPWM_3_GCap_Handler      /* 106 */
	.long	HRPWM_4_GCmp_Handler      /* 107 */
	.long	HRPWM_4_Ovf_Udf_Handler   /* 108 */
	.long	HRPWM_4_SCmp_Handler      /* 109 */
	.long	HRPWM_4_GCap_Handler      /* 110 */
	.long	EMB_GR4_Handler           /* 111 */
	.long	EMB_GR5_Handler           /* 112 */
	.long	EMB_GR6_Handler           /* 113 */
	.long	EMB_GR7_Handler           /* 114 */
	.long	EMB_GR8_Handler           /* 115 */
	.long	HRPWM_5_GCmp_Handler      /* 116 */
	.long	HRPWM_5_Ovf_Udf_Handler   /* 117 */
	.long	HRPWM_5_SCmp_Handler      /* 118 */
	.long	HRPWM_5_GCap_Handler      /* 119 */
	.long	HRPWM_6_GCmp_Handler      /* 120 */
	.long	HRPWM_6_Ovf_Udf_Handler   /* 121 */
	.long	HRPWM_6_SCmp_Handler      /* 122 */
	.long	HRPWM_6_GCap_Handler      /* 123 */
	.long	MCANRAM_ECCError_Handler  /* 124 */
	.long	MCAN1_INT0_Handler        /* 125 */
	.long	MCAN1_INT1_Handler        /* 126 */
	.long	MCAN2_INT0_Handler        /* 127 */
	.long	MCAN2_INT1_Handler        /* 128 */
	.long	TMR4_GCmp_Handler         /* 129 */
	.long	TMR4_Ovf_Udf_Handler      /* 130 */
	.long	TMR4_Reload_Handler       /* 131 */
	.long	TMR4_SCmp_Handler         /* 132 */
	.long	CMP1_Handler              /* 133 */
	.long	CMP2_Handler              /* 134 */
	.long	CMP3_Handler              /* 135 */
	.long	I2C_Handler               /* 136 */
	.long	USART1_Handler            /* 137 */
	.long	USART1_TCI_Handler        /* 138 */
	.long	SPI_Handler               /* 139 */
	.long	TMRA_5_Ovf_Udf_Handler    /* 140 */
	.long	TMRA_5_Cmp_Handler        /* 141 */
	.long	EVENT_PORT1_Handler       /* 142 */
	.long	EVENT_PORT2_Handler       /* 143 */
	.long	EVENT_PORT3_Handler       /* 144 */
	.long	EVENT_PORT4_Handler       /* 145 */
	.long	USART2_Handler            /* 146 */
	.long	USART2_TxComplete_Handler /* 147 */
	.long	USART3_Handler            /* 148 */
	.long	USART3_TxComplete_Handler /* 149 */
	.long	USART4_Handler            /* 150 */
	.long	USART4_TxComplete_Handler /* 151 */
	.long	PLA_Handler               /* 152 */
	.long	USART1_WKUP_Handler       /* 153 */
	.long	PWC_LVD1_Handler          /* 154 */
	.long	PWC_LVD2_Handler          /* 155 */
	.long	FCM_Handler               /* 156 */
	.long	WDT_Handler               /* 157 */
	.long	CTC_Handler               /* 158 */
	.long	ADC1_Handler              /* 159 */
	.long	ADC2_Handler              /* 160 */
	.long	ADC3_Handler              /* 161 */
/* ICG (initial configuration) words at 0x400, read by the MCU at reset: all ones = watchdogs off, HRC 16 MHz,
 * as the HDSC examples (u32ICG[] in main.c). */
	.org	0x400
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* HDSC reset sequence (Keil startup) */
/* SRAMC_CKSR = 0x1F8 (clear the SRAM status flags) */
	ldr r0, =0x40050810
	ldr r1, =0x1F8
	str r1, [r0]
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
	def_irq_handler	DebugMon_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	IRQ000_Handler
	def_irq_handler	IRQ001_Handler
	def_irq_handler	IRQ002_Handler
	def_irq_handler	IRQ003_Handler
	def_irq_handler	IRQ004_Handler
	def_irq_handler	IRQ005_Handler
	def_irq_handler	IRQ006_Handler
	def_irq_handler	IRQ007_Handler
	def_irq_handler	IRQ008_Handler
	def_irq_handler	IRQ009_Handler
	def_irq_handler	IRQ010_Handler
	def_irq_handler	IRQ011_Handler
	def_irq_handler	IRQ012_Handler
	def_irq_handler	IRQ013_Handler
	def_irq_handler	IRQ014_Handler
	def_irq_handler	IRQ015_Handler
	def_irq_handler	EXTINT00_SWINT16_Handler
	def_irq_handler	EXTINT01_SWINT17_Handler
	def_irq_handler	EXTINT02_SWINT18_Handler
	def_irq_handler	EXTINT03_SWINT19_Handler
	def_irq_handler	EXTINT04_SWINT20_Handler
	def_irq_handler	EXTINT05_SWINT21_Handler
	def_irq_handler	EXTINT06_SWINT22_Handler
	def_irq_handler	EXTINT07_SWINT23_Handler
	def_irq_handler	EXTINT08_SWINT24_Handler
	def_irq_handler	EXTINT09_SWINT25_Handler
	def_irq_handler	EXTINT10_SWINT26_Handler
	def_irq_handler	EXTINT11_SWINT27_Handler
	def_irq_handler	EXTINT12_SWINT28_Handler
	def_irq_handler	EXTINT13_SWINT29_Handler
	def_irq_handler	EXTINT14_SWINT30_Handler
	def_irq_handler	EXTINT15_SWINT31_Handler
	def_irq_handler	DMA_Error_Handler
	def_irq_handler	DMA_TC0_BTC0_Handler
	def_irq_handler	DMA_TC1_BTC1_Handler
	def_irq_handler	DMA_TC2_BTC2_Handler
	def_irq_handler	DMA_TC3_BTC3_Handler
	def_irq_handler	DMA_TC4_BTC4_Handler
	def_irq_handler	DMA_TC5_BTC5_Handler
	def_irq_handler	DMA_TC6_BTC6_Handler
	def_irq_handler	DMA_TC7_BTC7_Handler
	def_irq_handler	EFM_PEError_ReadCol_Handler
	def_irq_handler	EFM_OpEnd_Handler
	def_irq_handler	FPU_Error_Handler
	def_irq_handler	TMR0_1_Handler
	def_irq_handler	TMR0_2_Handler
	def_irq_handler	RTC_Handler
	def_irq_handler	CLK_XtalStop_Handler
	def_irq_handler	PWC_WKTM_Handler
	def_irq_handler	SWDT_Handler
	def_irq_handler	TMR6_1_GCmp_Handler
	def_irq_handler	TMR6_1_Ovf_Udf_Handler
	def_irq_handler	TMR6_1_Dte_Handler
	def_irq_handler	TMR6_1_SCmp_Handler
	def_irq_handler	TMRA_1_Ovf_Udf_Handler
	def_irq_handler	TMRA_1_Cmp_Handler
	def_irq_handler	TMR6_2_GCmp_Handler
	def_irq_handler	TMR6_2_Ovf_Udf_Handler
	def_irq_handler	TMR6_2_Dte_Handler
	def_irq_handler	TMR6_2_SCmp_Handler
	def_irq_handler	TMRA_2_Ovf_Udf_Handler
	def_irq_handler	TMRA_2_Cmp_Handler
	def_irq_handler	TMR6_3_GCmp_Handler
	def_irq_handler	TMR6_3_Ovf_Udf_Handler
	def_irq_handler	TMR6_3_Dte_Handler
	def_irq_handler	TMR6_3_SCmp_Handler
	def_irq_handler	TMRA_3_Ovf_Udf_Handler
	def_irq_handler	TMRA_3_Cmp_Handler
	def_irq_handler	TMR6_4_GCmp_Handler
	def_irq_handler	TMR6_4_Ovf_Udf_Handler
	def_irq_handler	TMR6_4_Dte_Handler
	def_irq_handler	TMR6_4_SCmp_Handler
	def_irq_handler	TMRA_4_Ovf_Udf_Handler
	def_irq_handler	TMRA_4_Cmp_Handler
	def_irq_handler	HRPWM_1_GCmp_Handler
	def_irq_handler	HRPWM_1_Ovf_Udf_Handler
	def_irq_handler	HRPWM_1_SCmp_Handler
	def_irq_handler	HRPWM_1_GCap_Handler
	def_irq_handler	HRPWM_2_GCmp_Handler
	def_irq_handler	HRPWM_2_Ovf_Udf_Handler
	def_irq_handler	HRPWM_2_SCmp_Handler
	def_irq_handler	HRPWM_2_GCap_Handler
	def_irq_handler	HRPWM_Handler
	def_irq_handler	EMB_GR0_Handler
	def_irq_handler	EMB_GR1_Handler
	def_irq_handler	EMB_GR2_Handler
	def_irq_handler	EMB_GR3_Handler
	def_irq_handler	HRPWM_3_GCmp_Handler
	def_irq_handler	HRPWM_3_Ovf_Udf_Handler
	def_irq_handler	HRPWM_3_SCmp_Handler
	def_irq_handler	HRPWM_3_GCap_Handler
	def_irq_handler	HRPWM_4_GCmp_Handler
	def_irq_handler	HRPWM_4_Ovf_Udf_Handler
	def_irq_handler	HRPWM_4_SCmp_Handler
	def_irq_handler	HRPWM_4_GCap_Handler
	def_irq_handler	EMB_GR4_Handler
	def_irq_handler	EMB_GR5_Handler
	def_irq_handler	EMB_GR6_Handler
	def_irq_handler	EMB_GR7_Handler
	def_irq_handler	EMB_GR8_Handler
	def_irq_handler	HRPWM_5_GCmp_Handler
	def_irq_handler	HRPWM_5_Ovf_Udf_Handler
	def_irq_handler	HRPWM_5_SCmp_Handler
	def_irq_handler	HRPWM_5_GCap_Handler
	def_irq_handler	HRPWM_6_GCmp_Handler
	def_irq_handler	HRPWM_6_Ovf_Udf_Handler
	def_irq_handler	HRPWM_6_SCmp_Handler
	def_irq_handler	HRPWM_6_GCap_Handler
	def_irq_handler	MCANRAM_ECCError_Handler
	def_irq_handler	MCAN1_INT0_Handler
	def_irq_handler	MCAN1_INT1_Handler
	def_irq_handler	MCAN2_INT0_Handler
	def_irq_handler	MCAN2_INT1_Handler
	def_irq_handler	TMR4_GCmp_Handler
	def_irq_handler	TMR4_Ovf_Udf_Handler
	def_irq_handler	TMR4_Reload_Handler
	def_irq_handler	TMR4_SCmp_Handler
	def_irq_handler	CMP1_Handler
	def_irq_handler	CMP2_Handler
	def_irq_handler	CMP3_Handler
	def_irq_handler	I2C_Handler
	def_irq_handler	USART1_Handler
	def_irq_handler	USART1_TCI_Handler
	def_irq_handler	SPI_Handler
	def_irq_handler	TMRA_5_Ovf_Udf_Handler
	def_irq_handler	TMRA_5_Cmp_Handler
	def_irq_handler	EVENT_PORT1_Handler
	def_irq_handler	EVENT_PORT2_Handler
	def_irq_handler	EVENT_PORT3_Handler
	def_irq_handler	EVENT_PORT4_Handler
	def_irq_handler	USART2_Handler
	def_irq_handler	USART2_TxComplete_Handler
	def_irq_handler	USART3_Handler
	def_irq_handler	USART3_TxComplete_Handler
	def_irq_handler	USART4_Handler
	def_irq_handler	USART4_TxComplete_Handler
	def_irq_handler	PLA_Handler
	def_irq_handler	USART1_WKUP_Handler
	def_irq_handler	PWC_LVD1_Handler
	def_irq_handler	PWC_LVD2_Handler
	def_irq_handler	FCM_Handler
	def_irq_handler	WDT_Handler
	def_irq_handler	CTC_Handler
	def_irq_handler	ADC1_Handler
	def_irq_handler	ADC2_Handler
	def_irq_handler	ADC3_Handler

	.end
