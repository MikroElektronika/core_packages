/* Note: MikroE GCC startup for HC32F472PCTI (HC32F472): CMSIS 5 GCC startup with the vector table and the reset sequence of the HDSC
 * Keil startup (startup_hc32f472.s), generated for MikroE implementation (gen_hdsc4).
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
	.long	DMA1_Error_Handler        /*  48 */
	.long	DMA1_TC0_BTC0_Handler     /*  49 */
	.long	DMA1_TC1_BTC1_Handler     /*  50 */
	.long	DMA1_TC2_BTC2_Handler     /*  51 */
	.long	DMA1_TC3_BTC3_Handler     /*  52 */
	.long	DMA1_TC4_BTC4_Handler     /*  53 */
	.long	DMA1_TC5_BTC5_Handler     /*  54 */
	.long	DMA1_TC6_BTC6_Handler     /*  55 */
	.long	DMA1_TC7_BTC7_Handler     /*  56 */
	.long	EFM_PEError_ReadCol_Handler /*  57 */
	.long	EFM_OpEnd_Handler         /*  58 */
	.long	QSPI_Handler              /*  59 */
	.long	DCU1_Handler              /*  60 */
	.long	DCU2_Handler              /*  61 */
	.long	DCU3_Handler              /*  62 */
	.long	DMA2_Error_Handler        /*  63 */
	.long	DMA2_TC0_BTC0_Handler     /*  64 */
	.long	DMA2_TC1_BTC1_Handler     /*  65 */
	.long	DMA2_TC2_BTC2_Handler     /*  66 */
	.long	DMA2_TC3_BTC3_Handler     /*  67 */
	.long	DMA2_TC4_BTC4_Handler     /*  68 */
	.long	DMA2_TC5_BTC5_Handler     /*  69 */
	.long	DMA2_TC6_BTC6_Handler     /*  70 */
	.long	DMA2_TC7_BTC7_Handler     /*  71 */
	.long	MAU_Handler               /*  72 */
	.long	FMAC1_Handler             /*  73 */
	.long	FMAC2_Handler             /*  74 */
	.long	FMAC3_Handler             /*  75 */
	.long	FMAC4_Handler             /*  76 */
	.long	TMR0_1_Cmp_Handler        /*  77 */
	.long	TMR0_2_Cmp_Handler        /*  78 */
	.long	TMR2_1_Cmp_Handler        /*  79 */
	.long	TMR2_1_Ovf_Handler        /*  80 */
	.long	TMR2_2_Cmp_Handler        /*  81 */
	.long	TMR2_2_Ovf_Handler        /*  82 */
	.long	TMR2_3_Cmp_Handler        /*  83 */
	.long	TMR2_3_Ovf_Handler        /*  84 */
	.long	TMR2_4_Cmp_Handler        /*  85 */
	.long	TMR2_4_Ovf_Handler        /*  86 */
	.long	RTC_Handler               /*  87 */
	.long	CLK_XtalStop_Handler      /*  88 */
	.long	PWC_WKTM_Handler          /*  89 */
	.long	SWDT_Handler              /*  90 */
	.long	TMR6_1_GCmp_Handler       /*  91 */
	.long	TMR6_1_Ovf_Udf_Handler    /*  92 */
	.long	TMR6_1_Dte_Handler        /*  93 */
	.long	TMR6_1_SCmp_Handler       /*  94 */
	.long	TMRA_1_Ovf_Udf_Handler    /*  95 */
	.long	TMRA_1_Cmp_Handler        /*  96 */
	.long	TMR6_2_GCmp_Handler       /*  97 */
	.long	TMR6_2_Ovf_Udf_Handler    /*  98 */
	.long	TMR6_2_Dte_Handler        /*  99 */
	.long	TMR6_2_SCmp_Handler       /* 100 */
	.long	TMRA_2_Ovf_Udf_Handler    /* 101 */
	.long	TMRA_2_Cmp_Handler        /* 102 */
	.long	TMR6_3_GCmp_Handler       /* 103 */
	.long	TMR6_3_Ovf_Udf_Handler    /* 104 */
	.long	TMR6_3_Dte_Handler        /* 105 */
	.long	TMR6_3_SCmp_Handler       /* 106 */
	.long	TMRA_3_Ovf_Udf_Handler    /* 107 */
	.long	TMRA_3_Cmp_Handler        /* 108 */
	.long	TMR6_4_GCmp_Handler       /* 109 */
	.long	TMR6_4_Ovf_Udf_Handler    /* 110 */
	.long	TMR6_4_Dte_Handler        /* 111 */
	.long	TMR6_4_SCmp_Handler       /* 112 */
	.long	TMRA_4_Ovf_Udf_Handler    /* 113 */
	.long	TMRA_4_Cmp_Handler        /* 114 */
	.long	TMR6_5_GCmp_Handler       /* 115 */
	.long	TMR6_5_Ovf_Udf_Handler    /* 116 */
	.long	TMR6_5_Dte_Handler        /* 117 */
	.long	TMR6_5_SCmp_Handler       /* 118 */
	.long	0                         /* 119 */
	.long	TMR6_6_GCmp_Handler       /* 120 */
	.long	TMR6_6_Ovf_Udf_Handler    /* 121 */
	.long	TMR6_6_Dte_Handler        /* 122 */
	.long	TMR6_6_SCmp_Handler       /* 123 */
	.long	TMR6_7_GCmp_Handler       /* 124 */
	.long	TMR6_7_Ovf_Udf_Handler    /* 125 */
	.long	TMR6_7_Dte_Handler        /* 126 */
	.long	TMR6_7_SCmp_Handler       /* 127 */
	.long	TMR6_8_GCmp_Handler       /* 128 */
	.long	TMR6_8_Ovf_Udf_Handler    /* 129 */
	.long	TMR6_8_Dte_Handler        /* 130 */
	.long	TMR6_8_SCmp_Handler       /* 131 */
	.long	TMR6_9_GCmp_Handler       /* 132 */
	.long	TMR6_9_Ovf_Udf_Handler    /* 133 */
	.long	TMR6_9_Dte_Handler        /* 134 */
	.long	TMR6_9_SCmp_Handler       /* 135 */
	.long	TMR6_10_GCmp_Handler      /* 136 */
	.long	TMR6_10_Ovf_Udf_Handler   /* 137 */
	.long	TMR6_10_Dte_Handler       /* 138 */
	.long	TMR6_10_SCmp_Handler      /* 139 */
	.long	TMR4_1_GCmp_Handler       /* 140 */
	.long	TMR4_1_Ovf_Udf_Handler    /* 141 */
	.long	TMR4_1_Reload_Handler     /* 142 */
	.long	TMR4_1_SCmp_Handler       /* 143 */
	.long	CMP1_Handler              /* 144 */
	.long	CMP2_Handler              /* 145 */
	.long	CMP3_Handler              /* 146 */
	.long	CMP4_Handler              /* 147 */
	.long	CAN1_Handler              /* 148 */
	.long	CAN2_Handler              /* 149 */
	.long	CAN3_Handler              /* 150 */
	.long	USART1_Handler            /* 151 */
	.long	USART2_Handler            /* 152 */
	.long	SPI1_Handler              /* 153 */
	.long	SPI2_Handler              /* 154 */
	.long	TMRA_5_Ovf_Udf_Handler    /* 155 */
	.long	TMRA_5_Cmp_Handler        /* 156 */
	.long	TMRA_6_Ovf_Udf_Handler    /* 157 */
	.long	TMRA_6_Cmp_Handler        /* 158 */
	.long	USBFS_Handler             /* 159 */
	.long	EVENT_PORT1_Handler       /* 160 */
	.long	EVENT_PORT2_Handler       /* 161 */
	.long	EVENT_PORT3_Handler       /* 162 */
	.long	EVENT_PORT4_Handler       /* 163 */
	.long	USART3_Handler            /* 164 */
	.long	USART4_Handler            /* 165 */
	.long	SPI3_Handler              /* 166 */
	.long	SPI4_Handler              /* 167 */
	.long	EMB_GR0_Handler           /* 168 */
	.long	EMB_GR1_Handler           /* 169 */
	.long	EMB_GR2_Handler           /* 170 */
	.long	EMB_GR3_Handler           /* 171 */
	.long	EMB_GR4_Handler           /* 172 */
	.long	EMB_GR5_Handler           /* 173 */
	.long	EMB_GR6_Handler           /* 174 */
	.long	HASH_Handler              /* 175 */
	.long	USART5_Handler            /* 176 */
	.long	USART6_Handler            /* 177 */
	.long	MDIO_Handler              /* 178 */
	.long	PLA_Handler               /* 179 */
	.long	I2C1_Handler              /* 180 */
	.long	I2C2_Handler              /* 181 */
	.long	I2C3_Handler              /* 182 */
	.long	USART1_WKUP_Handler       /* 183 */
	.long	PWC_LVD1_Handler          /* 184 */
	.long	PWC_LVD2_Handler          /* 185 */
	.long	OTS_Handler               /* 186 */
	.long	FCM_Handler               /* 187 */
	.long	WDT_Handler               /* 188 */
	.long	CTC_Handler               /* 189 */
	.long	ADC1_Handler              /* 190 */
	.long	ADC2_Handler              /* 191 */
	.long	ADC3_Handler              /* 192 */
	.long	TRNG_Handler              /* 193 */
	.long	USART1_TxComplete_Handler /* 194 */
	.long	USART2_TxComplete_Handler /* 195 */
	.long	USART3_TxComplete_Handler /* 196 */
	.long	USART4_TxComplete_Handler /* 197 */
	.long	USART5_TxComplete_Handler /* 198 */
	.long	USART6_TxComplete_Handler /* 199 */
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
	def_irq_handler	DMA1_Error_Handler
	def_irq_handler	DMA1_TC0_BTC0_Handler
	def_irq_handler	DMA1_TC1_BTC1_Handler
	def_irq_handler	DMA1_TC2_BTC2_Handler
	def_irq_handler	DMA1_TC3_BTC3_Handler
	def_irq_handler	DMA1_TC4_BTC4_Handler
	def_irq_handler	DMA1_TC5_BTC5_Handler
	def_irq_handler	DMA1_TC6_BTC6_Handler
	def_irq_handler	DMA1_TC7_BTC7_Handler
	def_irq_handler	EFM_PEError_ReadCol_Handler
	def_irq_handler	EFM_OpEnd_Handler
	def_irq_handler	QSPI_Handler
	def_irq_handler	DCU1_Handler
	def_irq_handler	DCU2_Handler
	def_irq_handler	DCU3_Handler
	def_irq_handler	DMA2_Error_Handler
	def_irq_handler	DMA2_TC0_BTC0_Handler
	def_irq_handler	DMA2_TC1_BTC1_Handler
	def_irq_handler	DMA2_TC2_BTC2_Handler
	def_irq_handler	DMA2_TC3_BTC3_Handler
	def_irq_handler	DMA2_TC4_BTC4_Handler
	def_irq_handler	DMA2_TC5_BTC5_Handler
	def_irq_handler	DMA2_TC6_BTC6_Handler
	def_irq_handler	DMA2_TC7_BTC7_Handler
	def_irq_handler	MAU_Handler
	def_irq_handler	FMAC1_Handler
	def_irq_handler	FMAC2_Handler
	def_irq_handler	FMAC3_Handler
	def_irq_handler	FMAC4_Handler
	def_irq_handler	TMR0_1_Cmp_Handler
	def_irq_handler	TMR0_2_Cmp_Handler
	def_irq_handler	TMR2_1_Cmp_Handler
	def_irq_handler	TMR2_1_Ovf_Handler
	def_irq_handler	TMR2_2_Cmp_Handler
	def_irq_handler	TMR2_2_Ovf_Handler
	def_irq_handler	TMR2_3_Cmp_Handler
	def_irq_handler	TMR2_3_Ovf_Handler
	def_irq_handler	TMR2_4_Cmp_Handler
	def_irq_handler	TMR2_4_Ovf_Handler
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
	def_irq_handler	TMR6_5_GCmp_Handler
	def_irq_handler	TMR6_5_Ovf_Udf_Handler
	def_irq_handler	TMR6_5_Dte_Handler
	def_irq_handler	TMR6_5_SCmp_Handler
	def_irq_handler	TMR6_6_GCmp_Handler
	def_irq_handler	TMR6_6_Ovf_Udf_Handler
	def_irq_handler	TMR6_6_Dte_Handler
	def_irq_handler	TMR6_6_SCmp_Handler
	def_irq_handler	TMR6_7_GCmp_Handler
	def_irq_handler	TMR6_7_Ovf_Udf_Handler
	def_irq_handler	TMR6_7_Dte_Handler
	def_irq_handler	TMR6_7_SCmp_Handler
	def_irq_handler	TMR6_8_GCmp_Handler
	def_irq_handler	TMR6_8_Ovf_Udf_Handler
	def_irq_handler	TMR6_8_Dte_Handler
	def_irq_handler	TMR6_8_SCmp_Handler
	def_irq_handler	TMR6_9_GCmp_Handler
	def_irq_handler	TMR6_9_Ovf_Udf_Handler
	def_irq_handler	TMR6_9_Dte_Handler
	def_irq_handler	TMR6_9_SCmp_Handler
	def_irq_handler	TMR6_10_GCmp_Handler
	def_irq_handler	TMR6_10_Ovf_Udf_Handler
	def_irq_handler	TMR6_10_Dte_Handler
	def_irq_handler	TMR6_10_SCmp_Handler
	def_irq_handler	TMR4_1_GCmp_Handler
	def_irq_handler	TMR4_1_Ovf_Udf_Handler
	def_irq_handler	TMR4_1_Reload_Handler
	def_irq_handler	TMR4_1_SCmp_Handler
	def_irq_handler	CMP1_Handler
	def_irq_handler	CMP2_Handler
	def_irq_handler	CMP3_Handler
	def_irq_handler	CMP4_Handler
	def_irq_handler	CAN1_Handler
	def_irq_handler	CAN2_Handler
	def_irq_handler	CAN3_Handler
	def_irq_handler	USART1_Handler
	def_irq_handler	USART2_Handler
	def_irq_handler	SPI1_Handler
	def_irq_handler	SPI2_Handler
	def_irq_handler	TMRA_5_Ovf_Udf_Handler
	def_irq_handler	TMRA_5_Cmp_Handler
	def_irq_handler	TMRA_6_Ovf_Udf_Handler
	def_irq_handler	TMRA_6_Cmp_Handler
	def_irq_handler	USBFS_Handler
	def_irq_handler	EVENT_PORT1_Handler
	def_irq_handler	EVENT_PORT2_Handler
	def_irq_handler	EVENT_PORT3_Handler
	def_irq_handler	EVENT_PORT4_Handler
	def_irq_handler	USART3_Handler
	def_irq_handler	USART4_Handler
	def_irq_handler	SPI3_Handler
	def_irq_handler	SPI4_Handler
	def_irq_handler	EMB_GR0_Handler
	def_irq_handler	EMB_GR1_Handler
	def_irq_handler	EMB_GR2_Handler
	def_irq_handler	EMB_GR3_Handler
	def_irq_handler	EMB_GR4_Handler
	def_irq_handler	EMB_GR5_Handler
	def_irq_handler	EMB_GR6_Handler
	def_irq_handler	HASH_Handler
	def_irq_handler	USART5_Handler
	def_irq_handler	USART6_Handler
	def_irq_handler	MDIO_Handler
	def_irq_handler	PLA_Handler
	def_irq_handler	I2C1_Handler
	def_irq_handler	I2C2_Handler
	def_irq_handler	I2C3_Handler
	def_irq_handler	USART1_WKUP_Handler
	def_irq_handler	PWC_LVD1_Handler
	def_irq_handler	PWC_LVD2_Handler
	def_irq_handler	OTS_Handler
	def_irq_handler	FCM_Handler
	def_irq_handler	WDT_Handler
	def_irq_handler	CTC_Handler
	def_irq_handler	ADC1_Handler
	def_irq_handler	ADC2_Handler
	def_irq_handler	ADC3_Handler
	def_irq_handler	TRNG_Handler
	def_irq_handler	USART1_TxComplete_Handler
	def_irq_handler	USART2_TxComplete_Handler
	def_irq_handler	USART3_TxComplete_Handler
	def_irq_handler	USART4_TxComplete_Handler
	def_irq_handler	USART5_TxComplete_Handler
	def_irq_handler	USART6_TxComplete_Handler

	.end
