/* Note: MikroE startup for MCXE31BMLL (M7, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MCXE31B_DFP 26.12.00 (generated for MikroE implementation). */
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
	.long	INT0_IRQHandler           /*  16 */
	.long	INT1_IRQHandler           /*  17 */
	.long	INT2_IRQHandler           /*  18 */
	.long	INT3_IRQHandler           /*  19 */
	.long	DMATCD0_IRQHandler        /*  20 */
	.long	DMATCD1_IRQHandler        /*  21 */
	.long	DMATCD2_IRQHandler        /*  22 */
	.long	DMATCD3_IRQHandler        /*  23 */
	.long	DMATCD4_IRQHandler        /*  24 */
	.long	DMATCD5_IRQHandler        /*  25 */
	.long	DMATCD6_IRQHandler        /*  26 */
	.long	DMATCD7_IRQHandler        /*  27 */
	.long	DMATCD8_IRQHandler        /*  28 */
	.long	DMATCD9_IRQHandler        /*  29 */
	.long	DMATCD10_IRQHandler       /*  30 */
	.long	DMATCD11_IRQHandler       /*  31 */
	.long	DMATCD12_IRQHandler       /*  32 */
	.long	DMATCD13_IRQHandler       /*  33 */
	.long	DMATCD14_IRQHandler       /*  34 */
	.long	DMATCD15_IRQHandler       /*  35 */
	.long	DMATCD16_IRQHandler       /*  36 */
	.long	DMATCD17_IRQHandler       /*  37 */
	.long	DMATCD18_IRQHandler       /*  38 */
	.long	DMATCD19_IRQHandler       /*  39 */
	.long	DMATCD20_IRQHandler       /*  40 */
	.long	DMATCD21_IRQHandler       /*  41 */
	.long	DMATCD22_IRQHandler       /*  42 */
	.long	DMATCD23_IRQHandler       /*  43 */
	.long	DMATCD24_IRQHandler       /*  44 */
	.long	DMATCD25_IRQHandler       /*  45 */
	.long	DMATCD26_IRQHandler       /*  46 */
	.long	DMATCD27_IRQHandler       /*  47 */
	.long	DMATCD28_IRQHandler       /*  48 */
	.long	DMATCD29_IRQHandler       /*  49 */
	.long	DMATCD30_IRQHandler       /*  50 */
	.long	DMATCD31_IRQHandler       /*  51 */
	.long	ERM_0_IRQHandler          /*  52 */
	.long	ERM_1_IRQHandler          /*  53 */
	.long	MCM_IRQHandler            /*  54 */
	.long	STM0_IRQHandler           /*  55 */
	.long	STM1_IRQHandler           /*  56 */
	.long	Reserved57_IRQHandler     /*  57 */
	.long	SWT0_IRQHandler           /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	Reserved60_IRQHandler     /*  60 */
	.long	CTI_INT0_IRQHandler       /*  61 */
	.long	CTI_INT1_IRQHandler       /*  62 */
	.long	Reserved63_IRQHandler     /*  63 */
	.long	FLASH_0_IRQHandler        /*  64 */
	.long	FLASH_1_IRQHandler        /*  65 */
	.long	FLASH_2_IRQHandler        /*  66 */
	.long	RGM_IRQHandler            /*  67 */
	.long	PMC_IRQHandler            /*  68 */
	.long	SIUL2_0_IRQHandler        /*  69 */
	.long	SIUL2_1_IRQHandler        /*  70 */
	.long	SIUL2_2_IRQHandler        /*  71 */
	.long	SIUL2_3_IRQHandler        /*  72 */
	.long	0x00000000                /*  73 Reserved */
	.long	0x00000000                /*  74 Reserved */
	.long	0x00000000                /*  75 Reserved */
	.long	0x00000000                /*  76 Reserved */
	.long	EMIOS0_2_IRQHandler       /*  77 */
	.long	EMIOS0_3_IRQHandler       /*  78 */
	.long	EMIOS0_4_IRQHandler       /*  79 */
	.long	EMIOS0_5_IRQHandler       /*  80 */
	.long	EMIOS0_6_IRQHandler       /*  81 */
	.long	EMIOS0_7_IRQHandler       /*  82 */
	.long	Reserved83_IRQHandler     /*  83 */
	.long	Reserved84_IRQHandler     /*  84 */
	.long	EMIOS1_2_IRQHandler       /*  85 */
	.long	EMIOS1_3_IRQHandler       /*  86 */
	.long	EMIOS1_4_IRQHandler       /*  87 */
	.long	EMIOS1_5_IRQHandler       /*  88 */
	.long	EMIOS1_6_IRQHandler       /*  89 */
	.long	EMIOS1_7_IRQHandler       /*  90 */
	.long	Reserved91_IRQHandler     /*  91 */
	.long	Reserved92_IRQHandler     /*  92 */
	.long	EMIOS2_2_IRQHandler       /*  93 */
	.long	EMIOS2_3_IRQHandler       /*  94 */
	.long	EMIOS2_4_IRQHandler       /*  95 */
	.long	EMIOS2_5_IRQHandler       /*  96 */
	.long	EMIOS2_6_IRQHandler       /*  97 */
	.long	EMIOS2_7_IRQHandler       /*  98 */
	.long	WKPU_IRQHandler           /*  99 */
	.long	CMU0_IRQHandler           /* 100 */
	.long	CMU1_IRQHandler           /* 101 */
	.long	CMU2_IRQHandler           /* 102 */
	.long	BCTU_IRQHandler           /* 103 */
	.long	Reserved104_IRQHandler    /* 104 */
	.long	Reserved105_IRQHandler    /* 105 */
	.long	Reserved106_IRQHandler    /* 106 */
	.long	Reserved107_IRQHandler    /* 107 */
	.long	LCU0_IRQHandler           /* 108 */
	.long	LCU1_IRQHandler           /* 109 */
	.long	Reserved110_IRQHandler    /* 110 */
	.long	Reserved111_IRQHandler    /* 111 */
	.long	PIT0_IRQHandler           /* 112 */
	.long	PIT1_IRQHandler           /* 113 */
	.long	PIT2_IRQHandler           /* 114 */
	.long	Reserved115_IRQHandler    /* 115 */
	.long	Reserved116_IRQHandler    /* 116 */
	.long	Reserved117_IRQHandler    /* 117 */
	.long	RTC_IRQHandler            /* 118 */
	.long	Reserved119_IRQHandler    /* 119 */
	.long	Reserved120_IRQHandler    /* 120 */
	.long	EMAC_0_IRQHandler         /* 121 */
	.long	EMAC_1_IRQHandler         /* 122 */
	.long	EMAC_2_IRQHandler         /* 123 */
	.long	EMAC_3_IRQHandler         /* 124 */
	.long	FlexCAN0_0_IRQHandler     /* 125 */
	.long	FlexCAN0_1_IRQHandler     /* 126 */
	.long	FlexCAN0_2_IRQHandler     /* 127 */
	.long	FlexCAN0_3_IRQHandler     /* 128 */
	.long	FlexCAN1_0_IRQHandler     /* 129 */
	.long	FlexCAN1_1_IRQHandler     /* 130 */
	.long	FlexCAN1_2_IRQHandler     /* 131 */
	.long	FlexCAN2_0_IRQHandler     /* 132 */
	.long	FlexCAN2_1_IRQHandler     /* 133 */
	.long	FlexCAN2_2_IRQHandler     /* 134 */
	.long	FlexCAN3_0_IRQHandler     /* 135 */
	.long	FlexCAN3_1_IRQHandler     /* 136 */
	.long	FlexCAN4_0_IRQHandler     /* 137 */
	.long	FlexCAN4_1_IRQHandler     /* 138 */
	.long	FlexCAN5_0_IRQHandler     /* 139 */
	.long	FlexCAN5_1_IRQHandler     /* 140 */
	.long	0x00000000                /* 141 Reserved */
	.long	0x00000000                /* 142 Reserved */
	.long	0x00000000                /* 143 Reserved */
	.long	0x00000000                /* 144 Reserved */
	.long	0x00000000                /* 145 Reserved */
	.long	0x00000000                /* 146 Reserved */
	.long	0x00000000                /* 147 Reserved */
	.long	0x00000000                /* 148 Reserved */
	.long	0x00000000                /* 149 Reserved */
	.long	0x00000000                /* 150 Reserved */
	.long	0x00000000                /* 151 Reserved */
	.long	0x00000000                /* 152 Reserved */
	.long	0x00000000                /* 153 Reserved */
	.long	0x00000000                /* 154 Reserved */
	.long	FLEXIO_IRQHandler         /* 155 */
	.long	0x00000000                /* 156 Reserved */
	.long	LPUART_0_IRQHandler       /* 157 */
	.long	LPUART_1_IRQHandler       /* 158 */
	.long	LPUART_2_IRQHandler       /* 159 */
	.long	LPUART_3_IRQHandler       /* 160 */
	.long	LPUART_4_IRQHandler       /* 161 */
	.long	LPUART_5_IRQHandler       /* 162 */
	.long	LPUART_6_IRQHandler       /* 163 */
	.long	LPUART_7_IRQHandler       /* 164 */
	.long	LPUART_8_IRQHandler       /* 165 */
	.long	LPUART_9_IRQHandler       /* 166 */
	.long	LPUART_10_IRQHandler      /* 167 */
	.long	LPUART_11_IRQHandler      /* 168 */
	.long	LPUART_12_IRQHandler      /* 169 */
	.long	LPUART_13_IRQHandler      /* 170 */
	.long	LPUART_14_IRQHandler      /* 171 */
	.long	LPUART_15_IRQHandler      /* 172 */
	.long	Reserved173_IRQHandler    /* 173 */
	.long	Reserved174_IRQHandler    /* 174 */
	.long	Reserved175_IRQHandler    /* 175 */
	.long	Reserved176_IRQHandler    /* 176 */
	.long	LPI2C0_IRQHandler         /* 177 */
	.long	LPI2C1_IRQHandler         /* 178 */
	.long	Reserved179_IRQHandler    /* 179 */
	.long	Reserved180_IRQHandler    /* 180 */
	.long	LPSPI0_IRQHandler         /* 181 */
	.long	LPSPI1_IRQHandler         /* 182 */
	.long	LPSPI2_IRQHandler         /* 183 */
	.long	LPSPI3_IRQHandler         /* 184 */
	.long	LPSPI4_IRQHandler         /* 185 */
	.long	LPSPI5_IRQHandler         /* 186 */
	.long	Reserved187_IRQHandler    /* 187 */
	.long	Reserved188_IRQHandler    /* 188 */
	.long	QSPI_IRQHandler           /* 189 */
	.long	SAI0_IRQHandler           /* 190 */
	.long	SAI1_IRQHandler           /* 191 */
	.long	Reserved192_IRQHandler    /* 192 */
	.long	Reserved193_IRQHandler    /* 193 */
	.long	JDC_IRQHandler            /* 194 */
	.long	Reserved195_IRQHandler    /* 195 */
	.long	ADC0_IRQHandler           /* 196 */
	.long	ADC1_IRQHandler           /* 197 */
	.long	ADC2_IRQHandler           /* 198 */
	.long	CMP0_IRQHandler           /* 199 */
	.long	CMP1_IRQHandler           /* 200 */
	.long	CMP2_IRQHandler           /* 201 */
	.long	0x00000000                /* 202 Reserved */
	.long	0x00000000                /* 203 Reserved */
	.long	0x00000000                /* 204 Reserved */
	.long	FCCU_0_IRQHandler         /* 205 */
	.long	FCCU_1_IRQHandler         /* 206 */
	.long	STCU_IRQHandler           /* 207 */
	.long	MU0_B_TX_IRQHandler       /* 208 */
	.long	MU0_B_RX_IRQHandler       /* 209 */
	.long	MU0_B_IRQHandler          /* 210 */
	.long	MU1_B_TX_IRQHandler       /* 211 */
	.long	MU1_B_RX_IRQHandler       /* 212 */
	.long	MU1_B_IRQHandler          /* 213 */
	.long	Reserved214_IRQHandler    /* 214 */
	.long	Reserved215_IRQHandler    /* 215 */
	.long	Reserved216_IRQHandler    /* 216 */
	.long	Reserved217_IRQHandler    /* 217 */
	.long	Reserved218_IRQHandler    /* 218 */
	.long	Reserved219_IRQHandler    /* 219 */
	.long	Reserved220_IRQHandler    /* 220 */
	.long	Reserved221_IRQHandler    /* 221 */
	.long	Reserved222_IRQHandler    /* 222 */
	.long	Reserved223_IRQHandler    /* 223 */
	.long	Reserved224_IRQHandler    /* 224 */
	.long	Reserved225_IRQHandler    /* 225 */
	.long	Reserved226_IRQHandler    /* 226 */
	.long	Reserved227_IRQHandler    /* 227 */
	.long	PLL_LOL_IRQHandler        /* 228 */
	.long	CORE_CLK_FAIL_IRQHandler  /* 229 */
	.long	Reserved230_IRQHandler    /* 230 */
	.long	AIPS_PLAT_CLK_FAIL_IRQHandler/* 231 */
	.long	Reserved232_IRQHandler    /* 232 */
	.long	HSE_B_CLK_FAIL_IRQHandler /* 233 */
	.long	Reserved234_IRQHandler    /* 234 */
	.long	Reserved235_IRQHandler    /* 235 */
	.long	Reserved236_IRQHandler    /* 236 */
	.long	Reserved237_IRQHandler    /* 237 */
	.long	Reserved238_IRQHandler    /* 238 */
	.long	Reserved239_IRQHandler    /* 239 */
	.size	__Vectors, . - __Vectors

/* Boot header (image vector table, SDK xip/boot_header.c), read by the boot assist flash (SBAF) at 0x00400000:
 * core 0 enabled, no secure boot, SWT0 left disabled, life cycle unchanged (0xFFFFFFFF). */
	.section .boot_header, "a"
	.align	2
	.globl	__boot_header
__boot_header:
	.long	0x5AA55AA5                  /* header */
	.long	0x00000001                  /* boot configuration: CM7_0 enabled */
	.long	0
	.long	__Vectors                   /* start address of core 0 */
	.long	0, 0, 0, 0, 0
	.long	__boot_lc_config            /* life cycle configuration */
	.space	216, 0
	.size	__boot_header, . - __boot_header
__boot_lc_config:
	.long	0xFFFFFFFF

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* Erratum ERR052460 (SDK startup): reads of reserved memory must not hang the core */
	ldr	r0, =0x402AC0F0
	ldr	r1, =0x1CB0499D
	str	r1, [r0]
	ldr	r1, =0xB9920D38
	str	r1, [r0]
	dsb
/* System RAM read latency (PRAMC PRCR1.FT_DIS, BOARD_EnableSRAMExtraLatency), needed above 80 MHz bus load: set while no RAM is used */
	ldr	r0, =0x40264000
	ldr	r1, [r0]
	orr	r1, r1, #1
	str	r1, [r0]
	ldr	r0, =0x40464000
	ldr	r1, [r0]
	orr	r1, r1, #1
	str	r1, [r0]
/* RAM and TCM hold random ECC after reset: write all of it before the first read */
	movs	r2, #0
	movs	r3, #0
	movs	r4, #0
	movs	r5, #0
	ldr	r0, =0x20400000               /* SRAM, 320K */
	ldr	r1, =0x20450000
.L_ecc0:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc0
	ldr	r0, =0x00000000               /* ITCM, 32K */
	ldr	r1, =0x00008000
.L_ecc1:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc1
	ldr	r0, =0x20000000               /* DTCM, 64K */
	ldr	r1, =0x20010000
.L_ecc2:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc2
	ldr	r0, =0x11400000               /* ITCM1, 32K */
	ldr	r1, =0x11408000
.L_ecc3:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc3
	ldr	r0, =0x21400000               /* DTCM1, 64K */
	ldr	r1, =0x21410000
.L_ecc4:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc4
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
	def_irq_handler	INT0_IRQHandler
	def_irq_handler	INT1_IRQHandler
	def_irq_handler	INT2_IRQHandler
	def_irq_handler	INT3_IRQHandler
	def_irq_handler	DMATCD0_IRQHandler
	def_irq_handler	DMATCD1_IRQHandler
	def_irq_handler	DMATCD2_IRQHandler
	def_irq_handler	DMATCD3_IRQHandler
	def_irq_handler	DMATCD4_IRQHandler
	def_irq_handler	DMATCD5_IRQHandler
	def_irq_handler	DMATCD6_IRQHandler
	def_irq_handler	DMATCD7_IRQHandler
	def_irq_handler	DMATCD8_IRQHandler
	def_irq_handler	DMATCD9_IRQHandler
	def_irq_handler	DMATCD10_IRQHandler
	def_irq_handler	DMATCD11_IRQHandler
	def_irq_handler	DMATCD12_IRQHandler
	def_irq_handler	DMATCD13_IRQHandler
	def_irq_handler	DMATCD14_IRQHandler
	def_irq_handler	DMATCD15_IRQHandler
	def_irq_handler	DMATCD16_IRQHandler
	def_irq_handler	DMATCD17_IRQHandler
	def_irq_handler	DMATCD18_IRQHandler
	def_irq_handler	DMATCD19_IRQHandler
	def_irq_handler	DMATCD20_IRQHandler
	def_irq_handler	DMATCD21_IRQHandler
	def_irq_handler	DMATCD22_IRQHandler
	def_irq_handler	DMATCD23_IRQHandler
	def_irq_handler	DMATCD24_IRQHandler
	def_irq_handler	DMATCD25_IRQHandler
	def_irq_handler	DMATCD26_IRQHandler
	def_irq_handler	DMATCD27_IRQHandler
	def_irq_handler	DMATCD28_IRQHandler
	def_irq_handler	DMATCD29_IRQHandler
	def_irq_handler	DMATCD30_IRQHandler
	def_irq_handler	DMATCD31_IRQHandler
	def_irq_handler	ERM_0_IRQHandler
	def_irq_handler	ERM_1_IRQHandler
	def_irq_handler	MCM_IRQHandler
	def_irq_handler	STM0_IRQHandler
	def_irq_handler	STM1_IRQHandler
	def_irq_handler	Reserved57_IRQHandler
	def_irq_handler	SWT0_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	Reserved60_IRQHandler
	def_irq_handler	CTI_INT0_IRQHandler
	def_irq_handler	CTI_INT1_IRQHandler
	def_irq_handler	Reserved63_IRQHandler
	def_irq_handler	FLASH_0_IRQHandler
	def_irq_handler	FLASH_1_IRQHandler
	def_irq_handler	FLASH_2_IRQHandler
	def_irq_handler	RGM_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	SIUL2_0_IRQHandler
	def_irq_handler	SIUL2_1_IRQHandler
	def_irq_handler	SIUL2_2_IRQHandler
	def_irq_handler	SIUL2_3_IRQHandler
	def_irq_handler	EMIOS0_2_IRQHandler
	def_irq_handler	EMIOS0_3_IRQHandler
	def_irq_handler	EMIOS0_4_IRQHandler
	def_irq_handler	EMIOS0_5_IRQHandler
	def_irq_handler	EMIOS0_6_IRQHandler
	def_irq_handler	EMIOS0_7_IRQHandler
	def_irq_handler	Reserved83_IRQHandler
	def_irq_handler	Reserved84_IRQHandler
	def_irq_handler	EMIOS1_2_IRQHandler
	def_irq_handler	EMIOS1_3_IRQHandler
	def_irq_handler	EMIOS1_4_IRQHandler
	def_irq_handler	EMIOS1_5_IRQHandler
	def_irq_handler	EMIOS1_6_IRQHandler
	def_irq_handler	EMIOS1_7_IRQHandler
	def_irq_handler	Reserved91_IRQHandler
	def_irq_handler	Reserved92_IRQHandler
	def_irq_handler	EMIOS2_2_IRQHandler
	def_irq_handler	EMIOS2_3_IRQHandler
	def_irq_handler	EMIOS2_4_IRQHandler
	def_irq_handler	EMIOS2_5_IRQHandler
	def_irq_handler	EMIOS2_6_IRQHandler
	def_irq_handler	EMIOS2_7_IRQHandler
	def_irq_handler	WKPU_IRQHandler
	def_irq_handler	CMU0_IRQHandler
	def_irq_handler	CMU1_IRQHandler
	def_irq_handler	CMU2_IRQHandler
	def_irq_handler	BCTU_IRQHandler
	def_irq_handler	Reserved104_IRQHandler
	def_irq_handler	Reserved105_IRQHandler
	def_irq_handler	Reserved106_IRQHandler
	def_irq_handler	Reserved107_IRQHandler
	def_irq_handler	LCU0_IRQHandler
	def_irq_handler	LCU1_IRQHandler
	def_irq_handler	Reserved110_IRQHandler
	def_irq_handler	Reserved111_IRQHandler
	def_irq_handler	PIT0_IRQHandler
	def_irq_handler	PIT1_IRQHandler
	def_irq_handler	PIT2_IRQHandler
	def_irq_handler	Reserved115_IRQHandler
	def_irq_handler	Reserved116_IRQHandler
	def_irq_handler	Reserved117_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	Reserved119_IRQHandler
	def_irq_handler	Reserved120_IRQHandler
	def_irq_handler	EMAC_0_IRQHandler
	def_irq_handler	EMAC_1_IRQHandler
	def_irq_handler	EMAC_2_IRQHandler
	def_irq_handler	EMAC_3_IRQHandler
	def_irq_handler	FlexCAN0_0_IRQHandler
	def_irq_handler	FlexCAN0_1_IRQHandler
	def_irq_handler	FlexCAN0_2_IRQHandler
	def_irq_handler	FlexCAN0_3_IRQHandler
	def_irq_handler	FlexCAN1_0_IRQHandler
	def_irq_handler	FlexCAN1_1_IRQHandler
	def_irq_handler	FlexCAN1_2_IRQHandler
	def_irq_handler	FlexCAN2_0_IRQHandler
	def_irq_handler	FlexCAN2_1_IRQHandler
	def_irq_handler	FlexCAN2_2_IRQHandler
	def_irq_handler	FlexCAN3_0_IRQHandler
	def_irq_handler	FlexCAN3_1_IRQHandler
	def_irq_handler	FlexCAN4_0_IRQHandler
	def_irq_handler	FlexCAN4_1_IRQHandler
	def_irq_handler	FlexCAN5_0_IRQHandler
	def_irq_handler	FlexCAN5_1_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	LPUART_0_IRQHandler
	def_irq_handler	LPUART_1_IRQHandler
	def_irq_handler	LPUART_2_IRQHandler
	def_irq_handler	LPUART_3_IRQHandler
	def_irq_handler	LPUART_4_IRQHandler
	def_irq_handler	LPUART_5_IRQHandler
	def_irq_handler	LPUART_6_IRQHandler
	def_irq_handler	LPUART_7_IRQHandler
	def_irq_handler	LPUART_8_IRQHandler
	def_irq_handler	LPUART_9_IRQHandler
	def_irq_handler	LPUART_10_IRQHandler
	def_irq_handler	LPUART_11_IRQHandler
	def_irq_handler	LPUART_12_IRQHandler
	def_irq_handler	LPUART_13_IRQHandler
	def_irq_handler	LPUART_14_IRQHandler
	def_irq_handler	LPUART_15_IRQHandler
	def_irq_handler	Reserved173_IRQHandler
	def_irq_handler	Reserved174_IRQHandler
	def_irq_handler	Reserved175_IRQHandler
	def_irq_handler	Reserved176_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	Reserved179_IRQHandler
	def_irq_handler	Reserved180_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	LPSPI4_IRQHandler
	def_irq_handler	LPSPI5_IRQHandler
	def_irq_handler	Reserved187_IRQHandler
	def_irq_handler	Reserved188_IRQHandler
	def_irq_handler	QSPI_IRQHandler
	def_irq_handler	SAI0_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	Reserved192_IRQHandler
	def_irq_handler	Reserved193_IRQHandler
	def_irq_handler	JDC_IRQHandler
	def_irq_handler	Reserved195_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	CMP2_IRQHandler
	def_irq_handler	FCCU_0_IRQHandler
	def_irq_handler	FCCU_1_IRQHandler
	def_irq_handler	STCU_IRQHandler
	def_irq_handler	MU0_B_TX_IRQHandler
	def_irq_handler	MU0_B_RX_IRQHandler
	def_irq_handler	MU0_B_IRQHandler
	def_irq_handler	MU1_B_TX_IRQHandler
	def_irq_handler	MU1_B_RX_IRQHandler
	def_irq_handler	MU1_B_IRQHandler
	def_irq_handler	Reserved214_IRQHandler
	def_irq_handler	Reserved215_IRQHandler
	def_irq_handler	Reserved216_IRQHandler
	def_irq_handler	Reserved217_IRQHandler
	def_irq_handler	Reserved218_IRQHandler
	def_irq_handler	Reserved219_IRQHandler
	def_irq_handler	Reserved220_IRQHandler
	def_irq_handler	Reserved221_IRQHandler
	def_irq_handler	Reserved222_IRQHandler
	def_irq_handler	Reserved223_IRQHandler
	def_irq_handler	Reserved224_IRQHandler
	def_irq_handler	Reserved225_IRQHandler
	def_irq_handler	Reserved226_IRQHandler
	def_irq_handler	Reserved227_IRQHandler
	def_irq_handler	PLL_LOL_IRQHandler
	def_irq_handler	CORE_CLK_FAIL_IRQHandler
	def_irq_handler	Reserved230_IRQHandler
	def_irq_handler	AIPS_PLAT_CLK_FAIL_IRQHandler
	def_irq_handler	Reserved232_IRQHandler
	def_irq_handler	HSE_B_CLK_FAIL_IRQHandler
	def_irq_handler	Reserved234_IRQHandler
	def_irq_handler	Reserved235_IRQHandler
	def_irq_handler	Reserved236_IRQHandler
	def_irq_handler	Reserved237_IRQHandler
	def_irq_handler	Reserved238_IRQHandler
	def_irq_handler	Reserved239_IRQHandler

	.end
