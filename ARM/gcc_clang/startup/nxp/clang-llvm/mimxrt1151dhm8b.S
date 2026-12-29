/* Note: MikroE startup for MIMXRT1151DHM8B (M7, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT1151_DFP (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv7e-m

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00001000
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
	.equ	Heap_Size, 0x00001000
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
	.long	DMA_ERROR_IRQHandler      /*  32 */
	.long	CTI_TRIGGER_OUT0_IRQHandler/*  33 */
	.long	CTI_TRIGGER_OUT1_IRQHandler/*  34 */
	.long	CORE_IRQHandler           /*  35 */
	.long	LPUART1_IRQHandler        /*  36 */
	.long	LPUART2_IRQHandler        /*  37 */
	.long	LPUART3_IRQHandler        /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	LPUART5_IRQHandler        /*  40 */
	.long	LPUART6_IRQHandler        /*  41 */
	.long	LPUART7_IRQHandler        /*  42 */
	.long	LPUART8_IRQHandler        /*  43 */
	.long	LPUART9_IRQHandler        /*  44 */
	.long	Reserved45_IRQHandler     /*  45 */
	.long	Reserved46_IRQHandler     /*  46 */
	.long	LPUART12_IRQHandler       /*  47 */
	.long	LPI2C1_IRQHandler         /*  48 */
	.long	LPI2C2_IRQHandler         /*  49 */
	.long	LPI2C3_IRQHandler         /*  50 */
	.long	LPI2C4_IRQHandler         /*  51 */
	.long	Reserved52_IRQHandler     /*  52 */
	.long	LPI2C6_IRQHandler         /*  53 */
	.long	LPSPI1_IRQHandler         /*  54 */
	.long	LPSPI2_IRQHandler         /*  55 */
	.long	LPSPI3_IRQHandler         /*  56 */
	.long	LPSPI4_IRQHandler         /*  57 */
	.long	LPSPI5_IRQHandler         /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	CAN1_IRQHandler           /*  60 */
	.long	CAN1_ERROR_IRQHandler     /*  61 */
	.long	CAN2_IRQHandler           /*  62 */
	.long	CAN2_ERROR_IRQHandler     /*  63 */
	.long	Reserved64_IRQHandler     /*  64 */
	.long	Reserved65_IRQHandler     /*  65 */
	.long	FLEXRAM_IRQHandler        /*  66 */
	.long	KPP_IRQHandler            /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	GPR_IRQ_IRQHandler        /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	LCDIFv2_IRQHandler        /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	Reserved74_IRQHandler     /*  74 */
	.long	Reserved75_IRQHandler     /*  75 */
	.long	Reserved76_IRQHandler     /*  76 */
	.long	GPIO6_Combined_0_15_IRQHandler/*  77 */
	.long	Reserved78_IRQHandler     /*  78 */
	.long	DAC_IRQHandler            /*  79 */
	.long	KEY_MANAGER_IRQHandler    /*  80 */
	.long	WDOG2_IRQHandler          /*  81 */
	.long	SNVS_HP_NON_TZ_IRQHandler /*  82 */
	.long	SNVS_HP_TZ_IRQHandler     /*  83 */
	.long	SNVS_PULSE_EVENT_IRQHandler/*  84 */
	.long	CAAM_IRQ0_IRQHandler      /*  85 */
	.long	CAAM_IRQ1_IRQHandler      /*  86 */
	.long	CAAM_IRQ2_IRQHandler      /*  87 */
	.long	CAAM_IRQ3_IRQHandler      /*  88 */
	.long	CAAM_RECORVE_ERRPR_IRQHandler/*  89 */
	.long	CAAM_RTIC_IRQHandler      /*  90 */
	.long	CDOG_IRQHandler           /*  91 */
	.long	SAI1_IRQHandler           /*  92 */
	.long	SAI2_IRQHandler           /*  93 */
	.long	SAI3_RX_IRQHandler        /*  94 */
	.long	SAI3_TX_IRQHandler        /*  95 */
	.long	Reserved96_IRQHandler     /*  96 */
	.long	Reserved97_IRQHandler     /*  97 */
	.long	SPDIF_IRQHandler          /*  98 */
	.long	TMPSNS_INT_IRQHandler     /*  99 */
	.long	TMPSNS_LOW_HIGH_IRQHandler/* 100 */
	.long	TMPSNS_PANIC_IRQHandler   /* 101 */
	.long	LPSR_LP8_BROWNOUT_IRQHandler/* 102 */
	.long	Reserved103_IRQHandler    /* 103 */
	.long	ADC1_IRQHandler           /* 104 */
	.long	ADC2_IRQHandler           /* 105 */
	.long	USBPHY1_IRQHandler        /* 106 */
	.long	USBPHY2_IRQHandler        /* 107 */
	.long	Reserved108_IRQHandler    /* 108 */
	.long	GPIO13_Combined_0_31_IRQHandler/* 109 */
	.long	Reserved110_IRQHandler    /* 110 */
	.long	DCIC1_IRQHandler          /* 111 */
	.long	DCIC2_IRQHandler          /* 112 */
	.long	ASRC_IRQHandler           /* 113 */
	.long	FLEXRAM_ECC_IRQHandler    /* 114 */
	.long	CM7_GPIO2_3_IRQHandler    /* 115 */
	.long	GPIO1_Combined_0_15_IRQHandler/* 116 */
	.long	GPIO1_Combined_16_31_IRQHandler/* 117 */
	.long	GPIO2_Combined_0_15_IRQHandler/* 118 */
	.long	GPIO2_Combined_16_31_IRQHandler/* 119 */
	.long	GPIO3_Combined_0_15_IRQHandler/* 120 */
	.long	GPIO3_Combined_16_31_IRQHandler/* 121 */
	.long	GPIO4_Combined_0_15_IRQHandler/* 122 */
	.long	GPIO4_Combined_16_31_IRQHandler/* 123 */
	.long	GPIO5_Combined_0_15_IRQHandler/* 124 */
	.long	GPIO5_Combined_16_31_IRQHandler/* 125 */
	.long	FLEXIO1_IRQHandler        /* 126 */
	.long	FLEXIO2_IRQHandler        /* 127 */
	.long	WDOG1_IRQHandler          /* 128 */
	.long	RTWDOG3_IRQHandler        /* 129 */
	.long	EWM_IRQHandler            /* 130 */
	.long	OCOTP_READ_FUSE_ERROR_IRQHandler/* 131 */
	.long	OCOTP_READ_DONE_ERROR_IRQHandler/* 132 */
	.long	GPC_IRQHandler            /* 133 */
	.long	Reserved134_IRQHandler    /* 134 */
	.long	GPT1_IRQHandler           /* 135 */
	.long	GPT2_IRQHandler           /* 136 */
	.long	GPT3_IRQHandler           /* 137 */
	.long	GPT4_IRQHandler           /* 138 */
	.long	GPT5_IRQHandler           /* 139 */
	.long	GPT6_IRQHandler           /* 140 */
	.long	PWM1_0_IRQHandler         /* 141 */
	.long	PWM1_1_IRQHandler         /* 142 */
	.long	PWM1_2_IRQHandler         /* 143 */
	.long	PWM1_3_IRQHandler         /* 144 */
	.long	PWM1_FAULT_IRQHandler     /* 145 */
	.long	FLEXSPI1_IRQHandler       /* 146 */
	.long	FLEXSPI2_IRQHandler       /* 147 */
	.long	SEMC_IRQHandler           /* 148 */
	.long	USDHC1_IRQHandler         /* 149 */
	.long	USDHC2_IRQHandler         /* 150 */
	.long	USB_OTG2_IRQHandler       /* 151 */
	.long	USB_OTG1_IRQHandler       /* 152 */
	.long	Reserved153_IRQHandler    /* 153 */
	.long	Reserved154_IRQHandler    /* 154 */
	.long	ENET_1G_MAC0_Tx_Rx_1_IRQHandler/* 155 */
	.long	ENET_1G_MAC0_Tx_Rx_2_IRQHandler/* 156 */
	.long	ENET_1G_IRQHandler        /* 157 */
	.long	ENET_1G_1588_Timer_IRQHandler/* 158 */
	.long	XBAR1_IRQ_0_1_IRQHandler  /* 159 */
	.long	XBAR1_IRQ_2_3_IRQHandler  /* 160 */
	.long	ADC_ETC_IRQ0_IRQHandler   /* 161 */
	.long	ADC_ETC_IRQ1_IRQHandler   /* 162 */
	.long	ADC_ETC_IRQ2_IRQHandler   /* 163 */
	.long	ADC_ETC_IRQ3_IRQHandler   /* 164 */
	.long	ADC_ETC_ERROR_IRQ_IRQHandler/* 165 */
	.long	Reserved166_IRQHandler    /* 166 */
	.long	Reserved167_IRQHandler    /* 167 */
	.long	Reserved168_IRQHandler    /* 168 */
	.long	Reserved169_IRQHandler    /* 169 */
	.long	Reserved170_IRQHandler    /* 170 */
	.long	PIT1_IRQHandler           /* 171 */
	.long	PIT2_IRQHandler           /* 172 */
	.long	ACMP1_IRQHandler          /* 173 */
	.long	ACMP2_IRQHandler          /* 174 */
	.long	ACMP3_IRQHandler          /* 175 */
	.long	ACMP4_IRQHandler          /* 176 */
	.long	Reserved177_IRQHandler    /* 177 */
	.long	Reserved178_IRQHandler    /* 178 */
	.long	Reserved179_IRQHandler    /* 179 */
	.long	Reserved180_IRQHandler    /* 180 */
	.long	ENC1_IRQHandler           /* 181 */
	.long	ENC2_IRQHandler           /* 182 */
	.long	ENC3_IRQHandler           /* 183 */
	.long	ENC4_IRQHandler           /* 184 */
	.long	Reserved185_IRQHandler    /* 185 */
	.long	Reserved186_IRQHandler    /* 186 */
	.long	TMR1_IRQHandler           /* 187 */
	.long	TMR2_IRQHandler           /* 188 */
	.long	TMR3_IRQHandler           /* 189 */
	.long	TMR4_IRQHandler           /* 190 */
	.long	Reserved191_IRQHandler    /* 191 */
	.long	Reserved192_IRQHandler    /* 192 */
	.long	PWM2_0_IRQHandler         /* 193 */
	.long	PWM2_1_IRQHandler         /* 194 */
	.long	PWM2_2_IRQHandler         /* 195 */
	.long	PWM2_3_IRQHandler         /* 196 */
	.long	PWM2_FAULT_IRQHandler     /* 197 */
	.long	PWM3_0_IRQHandler         /* 198 */
	.long	PWM3_1_IRQHandler         /* 199 */
	.long	PWM3_2_IRQHandler         /* 200 */
	.long	PWM3_3_IRQHandler         /* 201 */
	.long	PWM3_FAULT_IRQHandler     /* 202 */
	.long	PWM4_0_IRQHandler         /* 203 */
	.long	PWM4_1_IRQHandler         /* 204 */
	.long	PWM4_2_IRQHandler         /* 205 */
	.long	PWM4_3_IRQHandler         /* 206 */
	.long	PWM4_FAULT_IRQHandler     /* 207 */
	.long	Reserved208_IRQHandler    /* 208 */
	.long	Reserved209_IRQHandler    /* 209 */
	.long	Reserved210_IRQHandler    /* 210 */
	.long	Reserved211_IRQHandler    /* 211 */
	.long	Reserved212_IRQHandler    /* 212 */
	.long	Reserved213_IRQHandler    /* 213 */
	.long	Reserved214_IRQHandler    /* 214 */
	.long	Reserved215_IRQHandler    /* 215 */
	.long	PDM_HWVAD_EVENT_IRQHandler/* 216 */
	.long	PDM_HWVAD_ERROR_IRQHandler/* 217 */
	.long	PDM_EVENT_IRQHandler      /* 218 */
	.long	PDM_ERROR_IRQHandler      /* 219 */
	.long	Reserved220_IRQHandler    /* 220 */
	.long	Reserved221_IRQHandler    /* 221 */
	.long	MECC1_INT_IRQHandler      /* 222 */
	.long	MECC1_FATAL_INT_IRQHandler/* 223 */
	.long	MECC2_INT_IRQHandler      /* 224 */
	.long	MECC2_FATAL_INT_IRQHandler/* 225 */
	.long	XECC_FLEXSPI1_INT_IRQHandler/* 226 */
	.long	XECC_FLEXSPI1_FATAL_INT_IRQHandler/* 227 */
	.long	XECC_FLEXSPI2_INT_IRQHandler/* 228 */
	.long	XECC_FLEXSPI2_FATAL_INT_IRQHandler/* 229 */
	.long	XECC_SEMC_INT_IRQHandler  /* 230 */
	.long	XECC_SEMC_FATAL_INT_IRQHandler/* 231 */
	.long	ENET_QOS_IRQHandler       /* 232 */
	.long	ENET_QOS_PMT_IRQHandler   /* 233 */
	.size	__Vectors, . - __Vectors

/* FlexSPI NOR configuration block, read by the boot ROM to access the flash of the board. It fits the flash of the NXP evaluation board.
 * A board with an other flash needs its own block: replace these 512 bytes.
 * Source: NXP frdmimxrt1152_flexspi_nor_config.c of frdmimxrt1152
 *
 * Copyright 2026 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
	.section .flash_conf, "a"
	.align	2
	.long	0x42464346, 0x56010400, 0x00000000, 0x00030301    /* 0x000 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000001    /* 0x010 */
	.long	0x00000C01, 0x00000000, 0x00000000, 0x00000000    /* 0x020 */
	.long	0x00000030, 0x00000000, 0x00000000, 0x00000000    /* 0x030 */
	.long	0x00000010, 0x00070401, 0x00000000, 0x00000000    /* 0x040 */
	.long	0x04000000, 0x00000000, 0x00000000, 0x00000000    /* 0x050 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x060 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x070 */
	.long	0x0A2004EC, 0x26043208, 0x00000000, 0x00000000    /* 0x080 */
	.long	0x24040405, 0x00000000, 0x00000000, 0x00000000    /* 0x090 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0A0 */
	.long	0x00000406, 0x00000000, 0x00000000, 0x00000000    /* 0x0B0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0C0 */
	.long	0x08200421, 0x00000000, 0x00000000, 0x00000000    /* 0x0D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0F0 */
	.long	0x081804D8, 0x00000000, 0x00000000, 0x00000000    /* 0x100 */
	.long	0x08200412, 0x00002004, 0x00000000, 0x00000000    /* 0x110 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x120 */
	.long	0x00000460, 0x00000000, 0x00000000, 0x00000000    /* 0x130 */
	.long	0x200104C0, 0x00000000, 0x00000000, 0x00000000    /* 0x140 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x150 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x160 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x170 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x180 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x190 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1A0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1B0 */
	.long	0x00000100, 0x00001000, 0x00000001, 0x00000000    /* 0x1C0 */
	.long	0x00010000, 0x00000000, 0x00000000, 0x00000000    /* 0x1D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1F0 */

/* Image vector table (IVT) and boot data of the boot ROM */
	.section .boot_ivt, "a"
	.align	2
__boot_ivt:
	.long	0x412000D1                /* header: tag 0xD1, length 0x20, version 0x41 */
	.long	__Vectors                 /* entry: vector table of the application */
	.long	0
	.long	0                         /* no device configuration data (DCD) */
	.long	__boot_data
	.long	__boot_ivt
	.long	0                         /* no command sequence file (unsigned image) */
	.long	0
__boot_data:
	.long	0x30000000                /* start of the image in the flash */
	.long	0x01000000                /* size */
	.long	0                         /* no plugin */
	.long	0xFFFFFFFF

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
/* Copy the RAM functions to the ITCM */
	ldr	r1, =__ramfunc_load__
	ldr	r2, =__ramfunc_start__
	ldr	r3, =__ramfunc_end__
	subs	r3, r2
	ble	.L_ramfunc_done
.L_ramfunc:
	subs	r3, #4
	ldr	r0, [r1, r3]
	str	r0, [r2, r3]
	bgt	.L_ramfunc
.L_ramfunc_done:
	dsb
	isb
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
	def_irq_handler	DMA_ERROR_IRQHandler
	def_irq_handler	CTI_TRIGGER_OUT0_IRQHandler
	def_irq_handler	CTI_TRIGGER_OUT1_IRQHandler
	def_irq_handler	CORE_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	LPUART5_IRQHandler
	def_irq_handler	LPUART6_IRQHandler
	def_irq_handler	LPUART7_IRQHandler
	def_irq_handler	LPUART8_IRQHandler
	def_irq_handler	LPUART9_IRQHandler
	def_irq_handler	Reserved45_IRQHandler
	def_irq_handler	Reserved46_IRQHandler
	def_irq_handler	LPUART12_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	LPI2C3_IRQHandler
	def_irq_handler	LPI2C4_IRQHandler
	def_irq_handler	Reserved52_IRQHandler
	def_irq_handler	LPI2C6_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	LPSPI4_IRQHandler
	def_irq_handler	LPSPI5_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	CAN1_IRQHandler
	def_irq_handler	CAN1_ERROR_IRQHandler
	def_irq_handler	CAN2_IRQHandler
	def_irq_handler	CAN2_ERROR_IRQHandler
	def_irq_handler	Reserved64_IRQHandler
	def_irq_handler	Reserved65_IRQHandler
	def_irq_handler	FLEXRAM_IRQHandler
	def_irq_handler	KPP_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	GPR_IRQ_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	LCDIFv2_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	Reserved74_IRQHandler
	def_irq_handler	Reserved75_IRQHandler
	def_irq_handler	Reserved76_IRQHandler
	def_irq_handler	GPIO6_Combined_0_15_IRQHandler
	def_irq_handler	Reserved78_IRQHandler
	def_irq_handler	DAC_IRQHandler
	def_irq_handler	KEY_MANAGER_IRQHandler
	def_irq_handler	WDOG2_IRQHandler
	def_irq_handler	SNVS_HP_NON_TZ_IRQHandler
	def_irq_handler	SNVS_HP_TZ_IRQHandler
	def_irq_handler	SNVS_PULSE_EVENT_IRQHandler
	def_irq_handler	CAAM_IRQ0_IRQHandler
	def_irq_handler	CAAM_IRQ1_IRQHandler
	def_irq_handler	CAAM_IRQ2_IRQHandler
	def_irq_handler	CAAM_IRQ3_IRQHandler
	def_irq_handler	CAAM_RECORVE_ERRPR_IRQHandler
	def_irq_handler	CAAM_RTIC_IRQHandler
	def_irq_handler	CDOG_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	SAI2_IRQHandler
	def_irq_handler	SAI3_RX_IRQHandler
	def_irq_handler	SAI3_TX_IRQHandler
	def_irq_handler	Reserved96_IRQHandler
	def_irq_handler	Reserved97_IRQHandler
	def_irq_handler	SPDIF_IRQHandler
	def_irq_handler	TMPSNS_INT_IRQHandler
	def_irq_handler	TMPSNS_LOW_HIGH_IRQHandler
	def_irq_handler	TMPSNS_PANIC_IRQHandler
	def_irq_handler	LPSR_LP8_BROWNOUT_IRQHandler
	def_irq_handler	Reserved103_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	USBPHY1_IRQHandler
	def_irq_handler	USBPHY2_IRQHandler
	def_irq_handler	Reserved108_IRQHandler
	def_irq_handler	GPIO13_Combined_0_31_IRQHandler
	def_irq_handler	Reserved110_IRQHandler
	def_irq_handler	DCIC1_IRQHandler
	def_irq_handler	DCIC2_IRQHandler
	def_irq_handler	ASRC_IRQHandler
	def_irq_handler	FLEXRAM_ECC_IRQHandler
	def_irq_handler	CM7_GPIO2_3_IRQHandler
	def_irq_handler	GPIO1_Combined_0_15_IRQHandler
	def_irq_handler	GPIO1_Combined_16_31_IRQHandler
	def_irq_handler	GPIO2_Combined_0_15_IRQHandler
	def_irq_handler	GPIO2_Combined_16_31_IRQHandler
	def_irq_handler	GPIO3_Combined_0_15_IRQHandler
	def_irq_handler	GPIO3_Combined_16_31_IRQHandler
	def_irq_handler	GPIO4_Combined_0_15_IRQHandler
	def_irq_handler	GPIO4_Combined_16_31_IRQHandler
	def_irq_handler	GPIO5_Combined_0_15_IRQHandler
	def_irq_handler	GPIO5_Combined_16_31_IRQHandler
	def_irq_handler	FLEXIO1_IRQHandler
	def_irq_handler	FLEXIO2_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	RTWDOG3_IRQHandler
	def_irq_handler	EWM_IRQHandler
	def_irq_handler	OCOTP_READ_FUSE_ERROR_IRQHandler
	def_irq_handler	OCOTP_READ_DONE_ERROR_IRQHandler
	def_irq_handler	GPC_IRQHandler
	def_irq_handler	Reserved134_IRQHandler
	def_irq_handler	GPT1_IRQHandler
	def_irq_handler	GPT2_IRQHandler
	def_irq_handler	GPT3_IRQHandler
	def_irq_handler	GPT4_IRQHandler
	def_irq_handler	GPT5_IRQHandler
	def_irq_handler	GPT6_IRQHandler
	def_irq_handler	PWM1_0_IRQHandler
	def_irq_handler	PWM1_1_IRQHandler
	def_irq_handler	PWM1_2_IRQHandler
	def_irq_handler	PWM1_3_IRQHandler
	def_irq_handler	PWM1_FAULT_IRQHandler
	def_irq_handler	FLEXSPI1_IRQHandler
	def_irq_handler	FLEXSPI2_IRQHandler
	def_irq_handler	SEMC_IRQHandler
	def_irq_handler	USDHC1_IRQHandler
	def_irq_handler	USDHC2_IRQHandler
	def_irq_handler	USB_OTG2_IRQHandler
	def_irq_handler	USB_OTG1_IRQHandler
	def_irq_handler	Reserved153_IRQHandler
	def_irq_handler	Reserved154_IRQHandler
	def_irq_handler	ENET_1G_MAC0_Tx_Rx_1_IRQHandler
	def_irq_handler	ENET_1G_MAC0_Tx_Rx_2_IRQHandler
	def_irq_handler	ENET_1G_IRQHandler
	def_irq_handler	ENET_1G_1588_Timer_IRQHandler
	def_irq_handler	XBAR1_IRQ_0_1_IRQHandler
	def_irq_handler	XBAR1_IRQ_2_3_IRQHandler
	def_irq_handler	ADC_ETC_IRQ0_IRQHandler
	def_irq_handler	ADC_ETC_IRQ1_IRQHandler
	def_irq_handler	ADC_ETC_IRQ2_IRQHandler
	def_irq_handler	ADC_ETC_IRQ3_IRQHandler
	def_irq_handler	ADC_ETC_ERROR_IRQ_IRQHandler
	def_irq_handler	Reserved166_IRQHandler
	def_irq_handler	Reserved167_IRQHandler
	def_irq_handler	Reserved168_IRQHandler
	def_irq_handler	Reserved169_IRQHandler
	def_irq_handler	Reserved170_IRQHandler
	def_irq_handler	PIT1_IRQHandler
	def_irq_handler	PIT2_IRQHandler
	def_irq_handler	ACMP1_IRQHandler
	def_irq_handler	ACMP2_IRQHandler
	def_irq_handler	ACMP3_IRQHandler
	def_irq_handler	ACMP4_IRQHandler
	def_irq_handler	Reserved177_IRQHandler
	def_irq_handler	Reserved178_IRQHandler
	def_irq_handler	Reserved179_IRQHandler
	def_irq_handler	Reserved180_IRQHandler
	def_irq_handler	ENC1_IRQHandler
	def_irq_handler	ENC2_IRQHandler
	def_irq_handler	ENC3_IRQHandler
	def_irq_handler	ENC4_IRQHandler
	def_irq_handler	Reserved185_IRQHandler
	def_irq_handler	Reserved186_IRQHandler
	def_irq_handler	TMR1_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	Reserved191_IRQHandler
	def_irq_handler	Reserved192_IRQHandler
	def_irq_handler	PWM2_0_IRQHandler
	def_irq_handler	PWM2_1_IRQHandler
	def_irq_handler	PWM2_2_IRQHandler
	def_irq_handler	PWM2_3_IRQHandler
	def_irq_handler	PWM2_FAULT_IRQHandler
	def_irq_handler	PWM3_0_IRQHandler
	def_irq_handler	PWM3_1_IRQHandler
	def_irq_handler	PWM3_2_IRQHandler
	def_irq_handler	PWM3_3_IRQHandler
	def_irq_handler	PWM3_FAULT_IRQHandler
	def_irq_handler	PWM4_0_IRQHandler
	def_irq_handler	PWM4_1_IRQHandler
	def_irq_handler	PWM4_2_IRQHandler
	def_irq_handler	PWM4_3_IRQHandler
	def_irq_handler	PWM4_FAULT_IRQHandler
	def_irq_handler	Reserved208_IRQHandler
	def_irq_handler	Reserved209_IRQHandler
	def_irq_handler	Reserved210_IRQHandler
	def_irq_handler	Reserved211_IRQHandler
	def_irq_handler	Reserved212_IRQHandler
	def_irq_handler	Reserved213_IRQHandler
	def_irq_handler	Reserved214_IRQHandler
	def_irq_handler	Reserved215_IRQHandler
	def_irq_handler	PDM_HWVAD_EVENT_IRQHandler
	def_irq_handler	PDM_HWVAD_ERROR_IRQHandler
	def_irq_handler	PDM_EVENT_IRQHandler
	def_irq_handler	PDM_ERROR_IRQHandler
	def_irq_handler	Reserved220_IRQHandler
	def_irq_handler	Reserved221_IRQHandler
	def_irq_handler	MECC1_INT_IRQHandler
	def_irq_handler	MECC1_FATAL_INT_IRQHandler
	def_irq_handler	MECC2_INT_IRQHandler
	def_irq_handler	MECC2_FATAL_INT_IRQHandler
	def_irq_handler	XECC_FLEXSPI1_INT_IRQHandler
	def_irq_handler	XECC_FLEXSPI1_FATAL_INT_IRQHandler
	def_irq_handler	XECC_FLEXSPI2_INT_IRQHandler
	def_irq_handler	XECC_FLEXSPI2_FATAL_INT_IRQHandler
	def_irq_handler	XECC_SEMC_INT_IRQHandler
	def_irq_handler	XECC_SEMC_FATAL_INT_IRQHandler
	def_irq_handler	ENET_QOS_IRQHandler
	def_irq_handler	ENET_QOS_PMT_IRQHandler

	.end
