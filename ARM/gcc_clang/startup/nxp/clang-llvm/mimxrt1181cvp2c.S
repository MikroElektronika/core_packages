/* Note: MikroE startup for MIMXRT1181CVP2C (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT1181_DFP (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv8-m.main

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
	.long	SecureFault_Handler       /*   7 */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	TMR1_IRQHandler           /*  16 */
	.long	DAP_IRQHandler            /*  17 */
	.long	M7_CTI_TRIGGER_OUTPUT_IRQHandler/*  18 */
	.long	M33_CTI_TRIGGER_OUTPUT_IRQHandler/*  19 */
	.long	Reserved20_IRQHandler     /*  20 */
	.long	Reserved21_IRQHandler     /*  21 */
	.long	Reserved22_IRQHandler     /*  22 */
	.long	Reserved23_IRQHandler     /*  23 */
	.long	CAN1_IRQHandler           /*  24 */
	.long	CAN1_ERROR_IRQHandler     /*  25 */
	.long	GPIO1_0_IRQHandler        /*  26 */
	.long	GPIO1_1_IRQHandler        /*  27 */
	.long	I3C1_IRQHandler           /*  28 */
	.long	LPI2C1_IRQHandler         /*  29 */
	.long	LPI2C2_IRQHandler         /*  30 */
	.long	LPIT1_IRQHandler          /*  31 */
	.long	LPSPI1_IRQHandler         /*  32 */
	.long	LPSPI2_IRQHandler         /*  33 */
	.long	LPTMR1_IRQHandler         /*  34 */
	.long	LPUART1_IRQHandler        /*  35 */
	.long	LPUART2_IRQHandler        /*  36 */
	.long	MU1_IRQHandler            /*  37 */
	.long	MU2_IRQHandler            /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	Reserved40_IRQHandler     /*  40 */
	.long	Reserved41_IRQHandler     /*  41 */
	.long	Reserved42_IRQHandler     /*  42 */
	.long	Reserved43_IRQHandler     /*  43 */
	.long	EDGELOCK_TRUST_MUA_RX_FULL_IRQHandler/*  44 */
	.long	EDGELOCK_TRUST_MUA_TX_EMPTY_IRQHandler/*  45 */
	.long	EDGELOCK_APPS_CORE_MUA_RX_FULL_IRQHandler/*  46 */
	.long	EDGELOCK_APPS_CORE_MUA_TX_EMPTY_IRQHandler/*  47 */
	.long	EDGELOCK_REALTIME_CORE_MUA_RX_FULL_IRQHandler/*  48 */
	.long	EDGELOCK_REALTIME_CORE_MUA_TX_EMPTY_IRQHandler/*  49 */
	.long	EDGELOCK_SECURE_IRQHandler/*  50 */
	.long	EDGELOCK_NONSECURE_IRQHandler/*  51 */
	.long	TPM1_IRQHandler           /*  52 */
	.long	TPM2_IRQHandler           /*  53 */
	.long	RTWDOG1_IRQHandler        /*  54 */
	.long	RTWDOG2_IRQHandler        /*  55 */
	.long	TRDC_MGR_AON_IRQHandler   /*  56 */
	.long	PDM_HWVAD_EVENT_IRQHandler/*  57 */
	.long	PDM_HWVAD_ERROR_IRQHandler/*  58 */
	.long	PDM_EVENT_IRQHandler      /*  59 */
	.long	PDM_ERROR_IRQHandler      /*  60 */
	.long	SAI1_IRQHandler           /*  61 */
	.long	CM33_PS_IRQHandler        /*  62 */
	.long	CM33_TCM_ECC_IRQHandler   /*  63 */
	.long	CM33_TCM_ERROR_IRQHandler /*  64 */
	.long	CM7_TCM_ECC_IRQHandler    /*  65 */
	.long	CM7_TCM_ERROR_IRQHandler  /*  66 */
	.long	Reserved67_IRQHandler     /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	FLEXIO1_IRQHandler        /*  69 */
	.long	FLEXIO2_IRQHandler        /*  70 */
	.long	FLEXSPI1_IRQHandler       /*  71 */
	.long	FLEXSPI2_IRQHandler       /*  72 */
	.long	GPIO2_0_IRQHandler        /*  73 */
	.long	GPIO2_1_IRQHandler        /*  74 */
	.long	GPIO3_0_IRQHandler        /*  75 */
	.long	GPIO3_1_IRQHandler        /*  76 */
	.long	I3C2_IRQHandler           /*  77 */
	.long	LPI2C3_IRQHandler         /*  78 */
	.long	Reserved79_IRQHandler     /*  79 */
	.long	LPIT2_IRQHandler          /*  80 */
	.long	LPSPI3_IRQHandler         /*  81 */
	.long	LPSPI4_IRQHandler         /*  82 */
	.long	Reserved83_IRQHandler     /*  83 */
	.long	LPUART3_IRQHandler        /*  84 */
	.long	LPUART4_IRQHandler        /*  85 */
	.long	LPUART5_IRQHandler        /*  86 */
	.long	LPUART6_IRQHandler        /*  87 */
	.long	Reserved88_IRQHandler     /*  88 */
	.long	BBNSM_IRQHandler          /*  89 */
	.long	SYS_CTR1_IRQHandler       /*  90 */
	.long	TPM3_IRQHandler           /*  91 */
	.long	Reserved92_IRQHandler     /*  92 */
	.long	Reserved93_IRQHandler     /*  93 */
	.long	Reserved94_IRQHandler     /*  94 */
	.long	RTWDOG3_IRQHandler        /*  95 */
	.long	RTWDOG4_IRQHandler        /*  96 */
	.long	RTWDOG5_IRQHandler        /*  97 */
	.long	TRDC_MGR_WKUP_IRQHandler  /*  98 */
	.long	TMPSNS_INT_IRQHandler     /*  99 */
	.long	BBSM_IRQHandler           /* 100 */
	.long	LDO_AON_ANA_IRQHandler    /* 101 */
	.long	Reserved102_IRQHandler    /* 102 */
	.long	USDHC2_IRQHandler         /* 103 */
	.long	TRDC_MGR_MEGA_IRQHandler  /* 104 */
	.long	SFA_IRQHandler            /* 105 */
	.long	LDO_AON_DIG_IRQHandler    /* 106 */
	.long	MECC1_IRQHandler          /* 107 */
	.long	MECC2_IRQHandler          /* 108 */
	.long	ADC1_IRQHandler           /* 109 */
	.long	DMA_ERROR_IRQHandler      /* 110 */
	.long	DMA3_CH0_IRQHandler       /* 111 */
	.long	DMA3_CH1_IRQHandler       /* 112 */
	.long	DMA3_CH2_IRQHandler       /* 113 */
	.long	DMA3_CH3_IRQHandler       /* 114 */
	.long	DMA3_CH4_IRQHandler       /* 115 */
	.long	DMA3_CH5_IRQHandler       /* 116 */
	.long	DMA3_CH6_IRQHandler       /* 117 */
	.long	DMA3_CH7_IRQHandler       /* 118 */
	.long	DMA3_CH8_IRQHandler       /* 119 */
	.long	DMA3_CH9_IRQHandler       /* 120 */
	.long	DMA3_CH10_IRQHandler      /* 121 */
	.long	DMA3_CH11_IRQHandler      /* 122 */
	.long	DMA3_CH12_IRQHandler      /* 123 */
	.long	DMA3_CH13_IRQHandler      /* 124 */
	.long	DMA3_CH14_IRQHandler      /* 125 */
	.long	DMA3_CH15_IRQHandler      /* 126 */
	.long	DMA3_CH16_IRQHandler      /* 127 */
	.long	DMA3_CH17_IRQHandler      /* 128 */
	.long	DMA3_CH18_IRQHandler      /* 129 */
	.long	DMA3_CH19_IRQHandler      /* 130 */
	.long	DMA3_CH20_IRQHandler      /* 131 */
	.long	DMA3_CH21_IRQHandler      /* 132 */
	.long	DMA3_CH22_IRQHandler      /* 133 */
	.long	DMA3_CH23_IRQHandler      /* 134 */
	.long	DMA3_CH24_IRQHandler      /* 135 */
	.long	DMA3_CH25_IRQHandler      /* 136 */
	.long	DMA3_CH26_IRQHandler      /* 137 */
	.long	DMA3_CH27_IRQHandler      /* 138 */
	.long	DMA3_CH28_IRQHandler      /* 139 */
	.long	DMA3_CH29_IRQHandler      /* 140 */
	.long	DMA3_CH30_IRQHandler      /* 141 */
	.long	DMA3_CH31_IRQHandler      /* 142 */
	.long	DMA4_ERROR_IRQHandler     /* 143 */
	.long	DMA4_CH0_CH1_CH32_CH33_IRQHandler/* 144 */
	.long	DMA4_CH2_CH3_CH34_CH35_IRQHandler/* 145 */
	.long	DMA4_CH4_CH5_CH36_CH37_IRQHandler/* 146 */
	.long	DMA4_CH6_CH7_CH38_CH39_IRQHandler/* 147 */
	.long	DMA4_CH8_CH9_CH40_CH41_IRQHandler/* 148 */
	.long	DMA4_CH10_CH11_CH42_CH43_IRQHandler/* 149 */
	.long	DMA4_CH12_CH13_CH44_CH45_IRQHandler/* 150 */
	.long	DMA4_CH14_CH15_CH46_CH47_IRQHandler/* 151 */
	.long	DMA4_CH16_CH17_CH48_CH49_IRQHandler/* 152 */
	.long	DMA4_CH18_CH19_CH50_CH51_IRQHandler/* 153 */
	.long	DMA4_CH20_CH21_CH52_CH53_IRQHandler/* 154 */
	.long	DMA4_CH22_CH23_CH54_CH55_IRQHandler/* 155 */
	.long	DMA4_CH24_CH25_CH56_CH57_IRQHandler/* 156 */
	.long	DMA4_CH26_CH27_CH58_CH59_IRQHandler/* 157 */
	.long	DMA4_CH28_CH29_CH60_CH61_IRQHandler/* 158 */
	.long	DMA4_CH30_CH31_CH62_CH63_IRQHandler/* 159 */
	.long	XBAR1_CH0_CH1_IRQHandler  /* 160 */
	.long	XBAR1_CH2_CH3_IRQHandler  /* 161 */
	.long	SINC3_CH0_CH1_CH2_CH3_IRQHandler/* 162 */
	.long	EWM_IRQHandler            /* 163 */
	.long	Reserved164_IRQHandler    /* 164 */
	.long	LPIT3_IRQHandler          /* 165 */
	.long	Reserved166_IRQHandler    /* 166 */
	.long	TMR4_IRQHandler           /* 167 */
	.long	Reserved168_IRQHandler    /* 168 */
	.long	Reserved169_IRQHandler    /* 169 */
	.long	Reserved170_IRQHandler    /* 170 */
	.long	SPDIF_IRQHandler          /* 171 */
	.long	Reserved172_IRQHandler    /* 172 */
	.long	Reserved173_IRQHandler    /* 173 */
	.long	Reserved174_IRQHandler    /* 174 */
	.long	Reserved175_IRQHandler    /* 175 */
	.long	INTG_BOOTROM_DEBUG_CTRL_IRQHandler/* 176 */
	.long	EDGELOCK_REQ1_IRQHandler  /* 177 */
	.long	EDGELOCK_REQ2_IRQHandler  /* 178 */
	.long	EDGELOCK_REQ3_IRQHandler  /* 179 */
	.long	TMR3_IRQHandler           /* 180 */
	.long	JTAGC_IRQHandler          /* 181 */
	.long	M33_SYSRESET_REQ_IRQHandler/* 182 */
	.long	M33_LOCKUP_IRQHandler     /* 183 */
	.long	M7_SYSRESET_REQ_IRQHandler/* 184 */
	.long	M7_LOCKUP_IRQHandler      /* 185 */
	.long	Reserved186_IRQHandler    /* 186 */
	.long	Reserved187_IRQHandler    /* 187 */
	.long	Reserved188_IRQHandler    /* 188 */
	.long	Reserved189_IRQHandler    /* 189 */
	.long	Reserved190_IRQHandler    /* 190 */
	.long	PWM3_FAULT_IRQHandler     /* 191 */
	.long	PWM3_0_IRQHandler         /* 192 */
	.long	PWM3_1_IRQHandler         /* 193 */
	.long	PWM3_2_IRQHandler         /* 194 */
	.long	PWM3_3_IRQHandler         /* 195 */
	.long	PWM4_FAULT_IRQHandler     /* 196 */
	.long	PWM4_0_IRQHandler         /* 197 */
	.long	PWM4_1_IRQHandler         /* 198 */
	.long	PWM4_2_IRQHandler         /* 199 */
	.long	PWM4_3_IRQHandler         /* 200 */
	.long	EQDC1_IRQHandler          /* 201 */
	.long	EQDC2_IRQHandler          /* 202 */
	.long	EQDC3_IRQHandler          /* 203 */
	.long	EQDC4_IRQHandler          /* 204 */
	.long	ADC2_IRQHandler           /* 205 */
	.long	DCDC_IRQHandler           /* 206 */
	.long	CAN3_IRQHandler           /* 207 */
	.long	CAN3_ERROR_IRQHandler     /* 208 */
	.long	DAC_IRQHandler            /* 209 */
	.long	LPSPI5_IRQHandler         /* 210 */
	.long	LPSPI6_IRQHandler         /* 211 */
	.long	LPUART7_IRQHandler        /* 212 */
	.long	LPUART8_IRQHandler        /* 213 */
	.long	Reserved214_IRQHandler    /* 214 */
	.long	Reserved215_IRQHandler    /* 215 */
	.long	Reserved216_IRQHandler    /* 216 */
	.long	Reserved217_IRQHandler    /* 217 */
	.long	ACMP3_IRQHandler          /* 218 */
	.long	Reserved219_IRQHandler    /* 219 */
	.long	CM7_PS_IRQHandler         /* 220 */
	.long	CM7_MCM_IRQHandler        /* 221 */
	.long	CM33_MCM_IRQHandler       /* 222 */
	.long	Reserved223_IRQHandler    /* 223 */
	.long	SAFETY_CLK_MON_IRQHandler /* 224 */
	.long	GPT1_IRQHandler           /* 225 */
	.long	GPT2_IRQHandler           /* 226 */
	.long	KPP_IRQHandler            /* 227 */
	.long	Reserved228_IRQHandler    /* 228 */
	.long	Reserved229_IRQHandler    /* 229 */
	.long	Reserved230_IRQHandler    /* 230 */
	.long	Reserved231_IRQHandler    /* 231 */
	.long	FLEXSPI_SLV_IRQHandler    /* 232 */
	.long	NETC_IRQHandler           /* 233 */
	.long	MSGINTR1_IRQHandler       /* 234 */
	.long	MSGINTR2_IRQHandler       /* 235 */
	.long	MSGINTR3_IRQHandler       /* 236 */
	.long	MSGINTR4_IRQHandler       /* 237 */
	.long	MSGINTR5_IRQHandler       /* 238 */
	.long	MSGINTR6_IRQHandler       /* 239 */
	.long	Reserved240_IRQHandler    /* 240 */
	.long	Reserved241_IRQHandler    /* 241 */
	.long	Reserved242_IRQHandler    /* 242 */
	.long	Reserved243_IRQHandler    /* 243 */
	.long	Reserved244_IRQHandler    /* 244 */
	.long	Reserved245_IRQHandler    /* 245 */
	.long	Reserved246_IRQHandler    /* 246 */
	.long	Reserved247_IRQHandler    /* 247 */
	.long	GPIO4_IRQHandler          /* 248 */
	.long	TMR2_IRQHandler           /* 249 */
	.long	GPIO5_IRQHandler          /* 250 */
	.long	ASRC_IRQHandler           /* 251 */
	.long	GPIO6_IRQHandler          /* 252 */
	.long	DBG_TRACE_IRQHandler      /* 253 */
	.long	Reserved254_IRQHandler    /* 254 */
	.long	EDGELOCK_IRQHandler       /* 255 */
	.size	__Vectors, . - __Vectors

/* FlexSPI NOR configuration block, read by the boot ROM to access the flash of the board. It fits the flash of the NXP board.
 * A board with an other flash needs its own block: replace these 512 bytes.
 * Source: NXP evkmimxrt1180_flexspi_nor_config.c of evkmimxrt1180
 *
 * Copyright 2018-2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
	.section .flash_conf, "a"
	.align	2
	.long	0x42464346, 0x56010400, 0x00000000, 0x00030301    /* 0x000 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x010 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x020 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x030 */
	.long	0x00000010, 0x00070401, 0x00000000, 0x00000000    /* 0x040 */
	.long	0x01000000, 0x00000000, 0x00000000, 0x00000000    /* 0x050 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x060 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x070 */
	.long	0x0A1804EB, 0x26043206, 0x00000000, 0x00000000    /* 0x080 */
	.long	0x24040405, 0x00000000, 0x00000000, 0x00000000    /* 0x090 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0A0 */
	.long	0x00000406, 0x00000000, 0x00000000, 0x00000000    /* 0x0B0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0C0 */
	.long	0x08180420, 0x00000000, 0x00000000, 0x00000000    /* 0x0D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0F0 */
	.long	0x081804D8, 0x00000000, 0x00000000, 0x00000000    /* 0x100 */
	.long	0x08180402, 0x00002004, 0x00000000, 0x00000000    /* 0x110 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x120 */
	.long	0x00000460, 0x00000000, 0x00000000, 0x00000000    /* 0x130 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x140 */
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

/* Boot container of the ROM (fsl_flexspi_nor_boot.c): one unsigned Cortex-M33 image that runs in place */
	.section .boot_container, "a"
	.align	2
__boot_container:
	.long	0x8700A000                /* tag 0x87, length 0xA0, version 0 */
	.long	0                         /* flags: container not authenticated */
	.long	0x01000000                /* one image, fuse and software version 0 */
	.long	0x00000090                /* offset of the signature block */
	.long	0x0000A000                /* image offset from the container */
	.long	__boot_image_size
	.long	__Vectors, 0              /* load address: the image stays in the flash */
	.long	__Vectors, 0              /* entry: vector table of the application */
	.long	0x00000213                /* Cortex-M33, executable, SHA512 field, not encrypted */
	.long	0
	.space	96, 0                     /* hash and IV: not used */
	.long	0x90001000                /* signature block: tag 0x90, length 0x10, version 0 */
	.long	0, 0, 0
	.size	__boot_container, . - __boot_container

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
	ldr	r0, =__StackLimit
	msr	msplim, r0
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
/* Copy the RAM functions to the code TCM */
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
	def_irq_handler	SecureFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	TMR1_IRQHandler
	def_irq_handler	DAP_IRQHandler
	def_irq_handler	M7_CTI_TRIGGER_OUTPUT_IRQHandler
	def_irq_handler	M33_CTI_TRIGGER_OUTPUT_IRQHandler
	def_irq_handler	Reserved20_IRQHandler
	def_irq_handler	Reserved21_IRQHandler
	def_irq_handler	Reserved22_IRQHandler
	def_irq_handler	Reserved23_IRQHandler
	def_irq_handler	CAN1_IRQHandler
	def_irq_handler	CAN1_ERROR_IRQHandler
	def_irq_handler	GPIO1_0_IRQHandler
	def_irq_handler	GPIO1_1_IRQHandler
	def_irq_handler	I3C1_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	LPIT1_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	MU1_IRQHandler
	def_irq_handler	MU2_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	Reserved40_IRQHandler
	def_irq_handler	Reserved41_IRQHandler
	def_irq_handler	Reserved42_IRQHandler
	def_irq_handler	Reserved43_IRQHandler
	def_irq_handler	EDGELOCK_TRUST_MUA_RX_FULL_IRQHandler
	def_irq_handler	EDGELOCK_TRUST_MUA_TX_EMPTY_IRQHandler
	def_irq_handler	EDGELOCK_APPS_CORE_MUA_RX_FULL_IRQHandler
	def_irq_handler	EDGELOCK_APPS_CORE_MUA_TX_EMPTY_IRQHandler
	def_irq_handler	EDGELOCK_REALTIME_CORE_MUA_RX_FULL_IRQHandler
	def_irq_handler	EDGELOCK_REALTIME_CORE_MUA_TX_EMPTY_IRQHandler
	def_irq_handler	EDGELOCK_SECURE_IRQHandler
	def_irq_handler	EDGELOCK_NONSECURE_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	TPM2_IRQHandler
	def_irq_handler	RTWDOG1_IRQHandler
	def_irq_handler	RTWDOG2_IRQHandler
	def_irq_handler	TRDC_MGR_AON_IRQHandler
	def_irq_handler	PDM_HWVAD_EVENT_IRQHandler
	def_irq_handler	PDM_HWVAD_ERROR_IRQHandler
	def_irq_handler	PDM_EVENT_IRQHandler
	def_irq_handler	PDM_ERROR_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	CM33_PS_IRQHandler
	def_irq_handler	CM33_TCM_ECC_IRQHandler
	def_irq_handler	CM33_TCM_ERROR_IRQHandler
	def_irq_handler	CM7_TCM_ECC_IRQHandler
	def_irq_handler	CM7_TCM_ERROR_IRQHandler
	def_irq_handler	Reserved67_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	FLEXIO1_IRQHandler
	def_irq_handler	FLEXIO2_IRQHandler
	def_irq_handler	FLEXSPI1_IRQHandler
	def_irq_handler	FLEXSPI2_IRQHandler
	def_irq_handler	GPIO2_0_IRQHandler
	def_irq_handler	GPIO2_1_IRQHandler
	def_irq_handler	GPIO3_0_IRQHandler
	def_irq_handler	GPIO3_1_IRQHandler
	def_irq_handler	I3C2_IRQHandler
	def_irq_handler	LPI2C3_IRQHandler
	def_irq_handler	Reserved79_IRQHandler
	def_irq_handler	LPIT2_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	LPSPI4_IRQHandler
	def_irq_handler	Reserved83_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	LPUART4_IRQHandler
	def_irq_handler	LPUART5_IRQHandler
	def_irq_handler	LPUART6_IRQHandler
	def_irq_handler	Reserved88_IRQHandler
	def_irq_handler	BBNSM_IRQHandler
	def_irq_handler	SYS_CTR1_IRQHandler
	def_irq_handler	TPM3_IRQHandler
	def_irq_handler	Reserved92_IRQHandler
	def_irq_handler	Reserved93_IRQHandler
	def_irq_handler	Reserved94_IRQHandler
	def_irq_handler	RTWDOG3_IRQHandler
	def_irq_handler	RTWDOG4_IRQHandler
	def_irq_handler	RTWDOG5_IRQHandler
	def_irq_handler	TRDC_MGR_WKUP_IRQHandler
	def_irq_handler	TMPSNS_INT_IRQHandler
	def_irq_handler	BBSM_IRQHandler
	def_irq_handler	LDO_AON_ANA_IRQHandler
	def_irq_handler	Reserved102_IRQHandler
	def_irq_handler	USDHC2_IRQHandler
	def_irq_handler	TRDC_MGR_MEGA_IRQHandler
	def_irq_handler	SFA_IRQHandler
	def_irq_handler	LDO_AON_DIG_IRQHandler
	def_irq_handler	MECC1_IRQHandler
	def_irq_handler	MECC2_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	DMA_ERROR_IRQHandler
	def_irq_handler	DMA3_CH0_IRQHandler
	def_irq_handler	DMA3_CH1_IRQHandler
	def_irq_handler	DMA3_CH2_IRQHandler
	def_irq_handler	DMA3_CH3_IRQHandler
	def_irq_handler	DMA3_CH4_IRQHandler
	def_irq_handler	DMA3_CH5_IRQHandler
	def_irq_handler	DMA3_CH6_IRQHandler
	def_irq_handler	DMA3_CH7_IRQHandler
	def_irq_handler	DMA3_CH8_IRQHandler
	def_irq_handler	DMA3_CH9_IRQHandler
	def_irq_handler	DMA3_CH10_IRQHandler
	def_irq_handler	DMA3_CH11_IRQHandler
	def_irq_handler	DMA3_CH12_IRQHandler
	def_irq_handler	DMA3_CH13_IRQHandler
	def_irq_handler	DMA3_CH14_IRQHandler
	def_irq_handler	DMA3_CH15_IRQHandler
	def_irq_handler	DMA3_CH16_IRQHandler
	def_irq_handler	DMA3_CH17_IRQHandler
	def_irq_handler	DMA3_CH18_IRQHandler
	def_irq_handler	DMA3_CH19_IRQHandler
	def_irq_handler	DMA3_CH20_IRQHandler
	def_irq_handler	DMA3_CH21_IRQHandler
	def_irq_handler	DMA3_CH22_IRQHandler
	def_irq_handler	DMA3_CH23_IRQHandler
	def_irq_handler	DMA3_CH24_IRQHandler
	def_irq_handler	DMA3_CH25_IRQHandler
	def_irq_handler	DMA3_CH26_IRQHandler
	def_irq_handler	DMA3_CH27_IRQHandler
	def_irq_handler	DMA3_CH28_IRQHandler
	def_irq_handler	DMA3_CH29_IRQHandler
	def_irq_handler	DMA3_CH30_IRQHandler
	def_irq_handler	DMA3_CH31_IRQHandler
	def_irq_handler	DMA4_ERROR_IRQHandler
	def_irq_handler	DMA4_CH0_CH1_CH32_CH33_IRQHandler
	def_irq_handler	DMA4_CH2_CH3_CH34_CH35_IRQHandler
	def_irq_handler	DMA4_CH4_CH5_CH36_CH37_IRQHandler
	def_irq_handler	DMA4_CH6_CH7_CH38_CH39_IRQHandler
	def_irq_handler	DMA4_CH8_CH9_CH40_CH41_IRQHandler
	def_irq_handler	DMA4_CH10_CH11_CH42_CH43_IRQHandler
	def_irq_handler	DMA4_CH12_CH13_CH44_CH45_IRQHandler
	def_irq_handler	DMA4_CH14_CH15_CH46_CH47_IRQHandler
	def_irq_handler	DMA4_CH16_CH17_CH48_CH49_IRQHandler
	def_irq_handler	DMA4_CH18_CH19_CH50_CH51_IRQHandler
	def_irq_handler	DMA4_CH20_CH21_CH52_CH53_IRQHandler
	def_irq_handler	DMA4_CH22_CH23_CH54_CH55_IRQHandler
	def_irq_handler	DMA4_CH24_CH25_CH56_CH57_IRQHandler
	def_irq_handler	DMA4_CH26_CH27_CH58_CH59_IRQHandler
	def_irq_handler	DMA4_CH28_CH29_CH60_CH61_IRQHandler
	def_irq_handler	DMA4_CH30_CH31_CH62_CH63_IRQHandler
	def_irq_handler	XBAR1_CH0_CH1_IRQHandler
	def_irq_handler	XBAR1_CH2_CH3_IRQHandler
	def_irq_handler	SINC3_CH0_CH1_CH2_CH3_IRQHandler
	def_irq_handler	EWM_IRQHandler
	def_irq_handler	Reserved164_IRQHandler
	def_irq_handler	LPIT3_IRQHandler
	def_irq_handler	Reserved166_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	Reserved168_IRQHandler
	def_irq_handler	Reserved169_IRQHandler
	def_irq_handler	Reserved170_IRQHandler
	def_irq_handler	SPDIF_IRQHandler
	def_irq_handler	Reserved172_IRQHandler
	def_irq_handler	Reserved173_IRQHandler
	def_irq_handler	Reserved174_IRQHandler
	def_irq_handler	Reserved175_IRQHandler
	def_irq_handler	INTG_BOOTROM_DEBUG_CTRL_IRQHandler
	def_irq_handler	EDGELOCK_REQ1_IRQHandler
	def_irq_handler	EDGELOCK_REQ2_IRQHandler
	def_irq_handler	EDGELOCK_REQ3_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	JTAGC_IRQHandler
	def_irq_handler	M33_SYSRESET_REQ_IRQHandler
	def_irq_handler	M33_LOCKUP_IRQHandler
	def_irq_handler	M7_SYSRESET_REQ_IRQHandler
	def_irq_handler	M7_LOCKUP_IRQHandler
	def_irq_handler	Reserved186_IRQHandler
	def_irq_handler	Reserved187_IRQHandler
	def_irq_handler	Reserved188_IRQHandler
	def_irq_handler	Reserved189_IRQHandler
	def_irq_handler	Reserved190_IRQHandler
	def_irq_handler	PWM3_FAULT_IRQHandler
	def_irq_handler	PWM3_0_IRQHandler
	def_irq_handler	PWM3_1_IRQHandler
	def_irq_handler	PWM3_2_IRQHandler
	def_irq_handler	PWM3_3_IRQHandler
	def_irq_handler	PWM4_FAULT_IRQHandler
	def_irq_handler	PWM4_0_IRQHandler
	def_irq_handler	PWM4_1_IRQHandler
	def_irq_handler	PWM4_2_IRQHandler
	def_irq_handler	PWM4_3_IRQHandler
	def_irq_handler	EQDC1_IRQHandler
	def_irq_handler	EQDC2_IRQHandler
	def_irq_handler	EQDC3_IRQHandler
	def_irq_handler	EQDC4_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	DCDC_IRQHandler
	def_irq_handler	CAN3_IRQHandler
	def_irq_handler	CAN3_ERROR_IRQHandler
	def_irq_handler	DAC_IRQHandler
	def_irq_handler	LPSPI5_IRQHandler
	def_irq_handler	LPSPI6_IRQHandler
	def_irq_handler	LPUART7_IRQHandler
	def_irq_handler	LPUART8_IRQHandler
	def_irq_handler	Reserved214_IRQHandler
	def_irq_handler	Reserved215_IRQHandler
	def_irq_handler	Reserved216_IRQHandler
	def_irq_handler	Reserved217_IRQHandler
	def_irq_handler	ACMP3_IRQHandler
	def_irq_handler	Reserved219_IRQHandler
	def_irq_handler	CM7_PS_IRQHandler
	def_irq_handler	CM7_MCM_IRQHandler
	def_irq_handler	CM33_MCM_IRQHandler
	def_irq_handler	Reserved223_IRQHandler
	def_irq_handler	SAFETY_CLK_MON_IRQHandler
	def_irq_handler	GPT1_IRQHandler
	def_irq_handler	GPT2_IRQHandler
	def_irq_handler	KPP_IRQHandler
	def_irq_handler	Reserved228_IRQHandler
	def_irq_handler	Reserved229_IRQHandler
	def_irq_handler	Reserved230_IRQHandler
	def_irq_handler	Reserved231_IRQHandler
	def_irq_handler	FLEXSPI_SLV_IRQHandler
	def_irq_handler	NETC_IRQHandler
	def_irq_handler	MSGINTR1_IRQHandler
	def_irq_handler	MSGINTR2_IRQHandler
	def_irq_handler	MSGINTR3_IRQHandler
	def_irq_handler	MSGINTR4_IRQHandler
	def_irq_handler	MSGINTR5_IRQHandler
	def_irq_handler	MSGINTR6_IRQHandler
	def_irq_handler	Reserved240_IRQHandler
	def_irq_handler	Reserved241_IRQHandler
	def_irq_handler	Reserved242_IRQHandler
	def_irq_handler	Reserved243_IRQHandler
	def_irq_handler	Reserved244_IRQHandler
	def_irq_handler	Reserved245_IRQHandler
	def_irq_handler	Reserved246_IRQHandler
	def_irq_handler	Reserved247_IRQHandler
	def_irq_handler	GPIO4_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	GPIO5_IRQHandler
	def_irq_handler	ASRC_IRQHandler
	def_irq_handler	GPIO6_IRQHandler
	def_irq_handler	DBG_TRACE_IRQHandler
	def_irq_handler	Reserved254_IRQHandler
	def_irq_handler	EDGELOCK_IRQHandler

	.end
