/* Note: MikroE startup for GD32H779VPJ7: CMSIS 5 GCC startup with the vector table of
 * the GigaDevice startup (startup_gd32h77x_78x.s), generated for MikroE implementation.
 * clang-llvm (ld.lld + picolibc) variant. */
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
	.long	VAVD_LVD_VOVD_VUVD_IRQHandler /*  17 */
	.long	TAMPER_STAMP_LXTAL_IRQHandler /*  18 */
	.long	RTC_WKUP_IRQHandler       /*  19 */
	.long	NVMC_IRQHandler           /*  20 */
	.long	RCU_IRQHandler            /*  21 */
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
	.long	ADC0_1_RDCM_IRQHandler    /*  34 */
	.long	0                         /*  35 */
	.long	0                         /*  36 */
	.long	0                         /*  37 */
	.long	0                         /*  38 */
	.long	EXTI5_9_IRQHandler        /*  39 */
	.long	TIMER0_BRK_IRQHandler     /*  40 */
	.long	TIMER0_UP_IRQHandler      /*  41 */
	.long	TIMER0_TRG_CMT_IRQHandler /*  42 */
	.long	TIMER0_Channel_IRQHandler /*  43 */
	.long	TIMER1_IRQHandler         /*  44 */
	.long	TIMER2_IRQHandler         /*  45 */
	.long	TIMER3_IRQHandler         /*  46 */
	.long	I2C0_EV_IRQHandler        /*  47 */
	.long	I2C0_ER_IRQHandler        /*  48 */
	.long	I2C1_EV_IRQHandler        /*  49 */
	.long	I2C1_ER_IRQHandler        /*  50 */
	.long	SPI0_IRQHandler           /*  51 */
	.long	SPI1_IRQHandler           /*  52 */
	.long	USART0_IRQHandler         /*  53 */
	.long	USART1_IRQHandler         /*  54 */
	.long	USART2_IRQHandler         /*  55 */
	.long	EXTI10_15_IRQHandler      /*  56 */
	.long	RTC_Alarm_IRQHandler      /*  57 */
	.long	0                         /*  58 */
	.long	TIMER7_BRK_IRQHandler     /*  59 */
	.long	TIMER7_UP_IRQHandler      /*  60 */
	.long	TIMER7_TRG_CMT_IRQHandler /*  61 */
	.long	TIMER7_Channel_IRQHandler /*  62 */
	.long	DMA0_Channel7_IRQHandler  /*  63 */
	.long	EXMC_IRQHandler           /*  64 */
	.long	SDIO0_IRQHandler          /*  65 */
	.long	TIMER4_IRQHandler         /*  66 */
	.long	SPI2_IRQHandler           /*  67 */
	.long	UART3_IRQHandler          /*  68 */
	.long	UART4_IRQHandler          /*  69 */
	.long	TIMER5_DAC_UDR_IRQHandler /*  70 */
	.long	TIMER6_IRQHandler         /*  71 */
	.long	DMA1_Channel0_IRQHandler  /*  72 */
	.long	DMA1_Channel1_IRQHandler  /*  73 */
	.long	DMA1_Channel2_IRQHandler  /*  74 */
	.long	DMA1_Channel3_IRQHandler  /*  75 */
	.long	DMA1_Channel4_IRQHandler  /*  76 */
	.long	ENET0_IRQHandler          /*  77 */
	.long	ENET0_WKUP_IRQHandler     /*  78 */
	.long	0                         /*  79 */
	.long	0                         /*  80 */
	.long	0                         /*  81 */
	.long	0                         /*  82 */
	.long	0                         /*  83 */
	.long	DMA1_Channel5_IRQHandler  /*  84 */
	.long	DMA1_Channel6_IRQHandler  /*  85 */
	.long	DMA1_Channel7_IRQHandler  /*  86 */
	.long	USART5_IRQHandler         /*  87 */
	.long	I2C2_EV_IRQHandler        /*  88 */
	.long	I2C2_ER_IRQHandler        /*  89 */
	.long	USBHS0_EP1_OUT_IRQHandler /*  90 */
	.long	USBHS0_EP1_IN_IRQHandler  /*  91 */
	.long	USBHS0_WKUP_IRQHandler    /*  92 */
	.long	USBHS0_IRQHandler         /*  93 */
	.long	DCI_IRQHandler            /*  94 */
	.long	CAU_IRQHandler            /*  95 */
	.long	HAU_TRNG_IRQHandler       /*  96 */
	.long	FPU_IRQHandler            /*  97 */
	.long	UART6_IRQHandler          /*  98 */
	.long	UART7_IRQHandler          /*  99 */
	.long	SPI3_IRQHandler           /* 100 */
	.long	SPI4_IRQHandler           /* 101 */
	.long	SPI5_IRQHandler           /* 102 */
	.long	SAI0_IRQHandler           /* 103 */
	.long	TLI_IRQHandler            /* 104 */
	.long	TLI_ER_IRQHandler         /* 105 */
	.long	IPA_IRQHandler            /* 106 */
	.long	SAI1_IRQHandler           /* 107 */
	.long	OSPI0_IRQHandler          /* 108 */
	.long	0                         /* 109 */
	.long	0                         /* 110 */
	.long	I2C3_EV_IRQHandler        /* 111 */
	.long	I2C3_ER_IRQHandler        /* 112 */
	.long	RSPDIF_IRQHandler         /* 113 */
	.long	0                         /* 114 */
	.long	0                         /* 115 */
	.long	0                         /* 116 */
	.long	0                         /* 117 */
	.long	DMAMUX_OVR_IRQHandler     /* 118 */
	.long	0                         /* 119 */
	.long	0                         /* 120 */
	.long	0                         /* 121 */
	.long	0                         /* 122 */
	.long	0                         /* 123 */
	.long	0                         /* 124 */
	.long	HPDF_INT4_IRQHandler      /* 125 */
	.long	HPDF_INT0_IRQHandler      /* 126 */
	.long	HPDF_INT1_IRQHandler      /* 127 */
	.long	HPDF_INT2_IRQHandler      /* 128 */
	.long	HPDF_INT3_IRQHandler      /* 129 */
	.long	SAI2_IRQHandler           /* 130 */
	.long	0                         /* 131 */
	.long	TIMER14_IRQHandler        /* 132 */
	.long	TIMER15_IRQHandler        /* 133 */
	.long	TIMER16_IRQHandler        /* 134 */
	.long	0                         /* 135 */
	.long	MDIO_IRQHandler           /* 136 */
	.long	0                         /* 137 */
	.long	MDMA_IRQHandler           /* 138 */
	.long	0                         /* 139 */
	.long	SDIO1_IRQHandler          /* 140 */
	.long	HWSEM_IRQHandler          /* 141 */
	.long	0                         /* 142 */
	.long	ADC2_IRQHandler           /* 143 */
	.long	0                         /* 144 */
	.long	0                         /* 145 */
	.long	0                         /* 146 */
	.long	0                         /* 147 */
	.long	0                         /* 148 */
	.long	0                         /* 149 */
	.long	0                         /* 150 */
	.long	0                         /* 151 */
	.long	0                         /* 152 */
	.long	CMP0_1_IRQHandler         /* 153 */
	.long	0                         /* 154 */
	.long	0                         /* 155 */
	.long	0                         /* 156 */
	.long	0                         /* 157 */
	.long	0                         /* 158 */
	.long	0                         /* 159 */
	.long	CTC_IRQHandler            /* 160 */
	.long	RAMECCMU_IRQHandler       /* 161 */
	.long	SAI3_IRQHandler           /* 162 */
	.long	0                         /* 163 */
	.long	0                         /* 164 */
	.long	0                         /* 165 */
	.long	OSPI1_IRQHandler          /* 166 */
	.long	RTDEC0_IRQHandler         /* 167 */
	.long	RTDEC1_IRQHandler         /* 168 */
	.long	FAC_IRQHandler            /* 169 */
	.long	TMU_IRQHandler            /* 170 */
	.long	FFT_IRQHandler            /* 171 */
	.long	ESC_SYNC0_IRQHandler      /* 172 */
	.long	ESC_SYNC1_IRQHandler      /* 173 */
	.long	ESC_IRQHandler            /* 174 */
	.long	0                         /* 175 */
	.long	0                         /* 176 */
	.long	TIMER22_IRQHandler        /* 177 */
	.long	TIMER23_IRQHandler        /* 178 */
	.long	TIMER30_IRQHandler        /* 179 */
	.long	TIMER31_IRQHandler        /* 180 */
	.long	TIMER40_IRQHandler        /* 181 */
	.long	TIMER41_IRQHandler        /* 182 */
	.long	TIMER42_IRQHandler        /* 183 */
	.long	TIMER43_IRQHandler        /* 184 */
	.long	TIMER44_IRQHandler        /* 185 */
	.long	TIMER50_IRQHandler        /* 186 */
	.long	TIMER51_IRQHandler        /* 187 */
	.long	USBHS1_EP1_OUT_IRQHandler /* 188 */
	.long	USBHS1_EP1_IN_IRQHandler  /* 189 */
	.long	USBHS1_WKUP_IRQHandler    /* 190 */
	.long	USBHS1_IRQHandler         /* 191 */
	.long	ENET1_IRQHandler          /* 192 */
	.long	ENET1_WKUP_IRQHandler     /* 193 */
	.long	0                         /* 194 */
	.long	CAN0_WKUP_IRQHandler      /* 195 */
	.long	CAN0_Message_IRQHandler   /* 196 */
	.long	CAN0_Busoff_IRQHandler    /* 197 */
	.long	CAN0_Error_IRQHandler     /* 198 */
	.long	CAN0_FastError_IRQHandler /* 199 */
	.long	CAN0_TEC_IRQHandler       /* 200 */
	.long	CAN0_REC_IRQHandler       /* 201 */
	.long	CAN1_WKUP_IRQHandler      /* 202 */
	.long	CAN1_Message_IRQHandler   /* 203 */
	.long	CAN1_Busoff_IRQHandler    /* 204 */
	.long	CAN1_Error_IRQHandler     /* 205 */
	.long	CAN1_FastError_IRQHandler /* 206 */
	.long	CAN1_TEC_IRQHandler       /* 207 */
	.long	CAN1_REC_IRQHandler       /* 208 */
	.long	CAN2_WKUP_IRQHandler      /* 209 */
	.long	CAN2_Message_IRQHandler   /* 210 */
	.long	CAN2_Busoff_IRQHandler    /* 211 */
	.long	CAN2_Error_IRQHandler     /* 212 */
	.long	CAN2_FastError_IRQHandler /* 213 */
	.long	CAN2_TEC_IRQHandler       /* 214 */
	.long	CAN2_REC_IRQHandler       /* 215 */
	.long	OTP_IRQHandler            /* 216 */
	.long	I2C0_WKUP_IRQHandler      /* 217 */
	.long	I2C1_WKUP_IRQHandler      /* 218 */
	.long	I2C2_WKUP_IRQHandler      /* 219 */
	.long	I2C3_WKUP_IRQHandler      /* 220 */
	.long	LPDTS_IRQHandler          /* 221 */
	.long	LPDTS_WKUP_IRQHandler     /* 222 */
	.long	TIMER0_DEC_IRQHandler     /* 223 */
	.long	TIMER7_DEC_IRQHandler     /* 224 */
	.long	TIMER1_DEC_IRQHandler     /* 225 */
	.long	TIMER2_DEC_IRQHandler     /* 226 */
	.long	TIMER3_DEC_IRQHandler     /* 227 */
	.long	TIMER4_DEC_IRQHandler     /* 228 */
	.long	TIMER22_DEC_IRQHandler    /* 229 */
	.long	TIMER23_DEC_IRQHandler    /* 230 */
	.long	TIMER30_DEC_IRQHandler    /* 231 */
	.long	TIMER31_DEC_IRQHandler    /* 232 */
	.long	CPU_DCACHE_ERR_IRQHandler /* 233 */
	.long	CPU_ICACHE_ERR_IRQHandler /* 234 */
	.long	VOVD_VUVD_FILTER_IRQHandler /* 235 */
	.long	0                         /* 236 */
	.long	TIMER0_Channel_BRK_IRQHandler /* 237 */
	.long	TIMER7_Channel_BRK_IRQHandler /* 238 */
	.long	DSI_IRQHandler            /* 239 */
	.long	PKCAU_IRQHandler          /* 240 */
	.long	ESC_BRIDGE_IRQHandler     /* 241 */
	.long	EDIM_IRQHandler           /* 242 */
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
/* ECC SRAM: write the AXI SRAM before the first read or partial write (the GigaDevice startup does this for its first
 * 32 KB). No stack use before this point. */
	ldr	r0, =0x24000000
	ldr	r1, =0x240C0000
	movs	r2, #0
	movs	r3, #0
.L_ecc0:
	strd	r2, r3, [r0], #8
	cmp	r0, r1
	bne	.L_ecc0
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
	def_irq_handler	VAVD_LVD_VOVD_VUVD_IRQHandler
	def_irq_handler	TAMPER_STAMP_LXTAL_IRQHandler
	def_irq_handler	RTC_WKUP_IRQHandler
	def_irq_handler	NVMC_IRQHandler
	def_irq_handler	RCU_IRQHandler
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
	def_irq_handler	ADC0_1_RDCM_IRQHandler
	def_irq_handler	EXTI5_9_IRQHandler
	def_irq_handler	TIMER0_BRK_IRQHandler
	def_irq_handler	TIMER0_UP_IRQHandler
	def_irq_handler	TIMER0_TRG_CMT_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	TIMER7_BRK_IRQHandler
	def_irq_handler	TIMER7_UP_IRQHandler
	def_irq_handler	TIMER7_TRG_CMT_IRQHandler
	def_irq_handler	TIMER7_Channel_IRQHandler
	def_irq_handler	DMA0_Channel7_IRQHandler
	def_irq_handler	EXMC_IRQHandler
	def_irq_handler	SDIO0_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	TIMER5_DAC_UDR_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	ENET0_IRQHandler
	def_irq_handler	ENET0_WKUP_IRQHandler
	def_irq_handler	DMA1_Channel5_IRQHandler
	def_irq_handler	DMA1_Channel6_IRQHandler
	def_irq_handler	DMA1_Channel7_IRQHandler
	def_irq_handler	USART5_IRQHandler
	def_irq_handler	I2C2_EV_IRQHandler
	def_irq_handler	I2C2_ER_IRQHandler
	def_irq_handler	USBHS0_EP1_OUT_IRQHandler
	def_irq_handler	USBHS0_EP1_IN_IRQHandler
	def_irq_handler	USBHS0_WKUP_IRQHandler
	def_irq_handler	USBHS0_IRQHandler
	def_irq_handler	DCI_IRQHandler
	def_irq_handler	CAU_IRQHandler
	def_irq_handler	HAU_TRNG_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	UART6_IRQHandler
	def_irq_handler	UART7_IRQHandler
	def_irq_handler	SPI3_IRQHandler
	def_irq_handler	SPI4_IRQHandler
	def_irq_handler	SPI5_IRQHandler
	def_irq_handler	SAI0_IRQHandler
	def_irq_handler	TLI_IRQHandler
	def_irq_handler	TLI_ER_IRQHandler
	def_irq_handler	IPA_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	OSPI0_IRQHandler
	def_irq_handler	I2C3_EV_IRQHandler
	def_irq_handler	I2C3_ER_IRQHandler
	def_irq_handler	RSPDIF_IRQHandler
	def_irq_handler	DMAMUX_OVR_IRQHandler
	def_irq_handler	HPDF_INT4_IRQHandler
	def_irq_handler	HPDF_INT0_IRQHandler
	def_irq_handler	HPDF_INT1_IRQHandler
	def_irq_handler	HPDF_INT2_IRQHandler
	def_irq_handler	HPDF_INT3_IRQHandler
	def_irq_handler	SAI2_IRQHandler
	def_irq_handler	TIMER14_IRQHandler
	def_irq_handler	TIMER15_IRQHandler
	def_irq_handler	TIMER16_IRQHandler
	def_irq_handler	MDIO_IRQHandler
	def_irq_handler	MDMA_IRQHandler
	def_irq_handler	SDIO1_IRQHandler
	def_irq_handler	HWSEM_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	CMP0_1_IRQHandler
	def_irq_handler	CTC_IRQHandler
	def_irq_handler	RAMECCMU_IRQHandler
	def_irq_handler	SAI3_IRQHandler
	def_irq_handler	OSPI1_IRQHandler
	def_irq_handler	RTDEC0_IRQHandler
	def_irq_handler	RTDEC1_IRQHandler
	def_irq_handler	FAC_IRQHandler
	def_irq_handler	TMU_IRQHandler
	def_irq_handler	FFT_IRQHandler
	def_irq_handler	ESC_SYNC0_IRQHandler
	def_irq_handler	ESC_SYNC1_IRQHandler
	def_irq_handler	ESC_IRQHandler
	def_irq_handler	TIMER22_IRQHandler
	def_irq_handler	TIMER23_IRQHandler
	def_irq_handler	TIMER30_IRQHandler
	def_irq_handler	TIMER31_IRQHandler
	def_irq_handler	TIMER40_IRQHandler
	def_irq_handler	TIMER41_IRQHandler
	def_irq_handler	TIMER42_IRQHandler
	def_irq_handler	TIMER43_IRQHandler
	def_irq_handler	TIMER44_IRQHandler
	def_irq_handler	TIMER50_IRQHandler
	def_irq_handler	TIMER51_IRQHandler
	def_irq_handler	USBHS1_EP1_OUT_IRQHandler
	def_irq_handler	USBHS1_EP1_IN_IRQHandler
	def_irq_handler	USBHS1_WKUP_IRQHandler
	def_irq_handler	USBHS1_IRQHandler
	def_irq_handler	ENET1_IRQHandler
	def_irq_handler	ENET1_WKUP_IRQHandler
	def_irq_handler	CAN0_WKUP_IRQHandler
	def_irq_handler	CAN0_Message_IRQHandler
	def_irq_handler	CAN0_Busoff_IRQHandler
	def_irq_handler	CAN0_Error_IRQHandler
	def_irq_handler	CAN0_FastError_IRQHandler
	def_irq_handler	CAN0_TEC_IRQHandler
	def_irq_handler	CAN0_REC_IRQHandler
	def_irq_handler	CAN1_WKUP_IRQHandler
	def_irq_handler	CAN1_Message_IRQHandler
	def_irq_handler	CAN1_Busoff_IRQHandler
	def_irq_handler	CAN1_Error_IRQHandler
	def_irq_handler	CAN1_FastError_IRQHandler
	def_irq_handler	CAN1_TEC_IRQHandler
	def_irq_handler	CAN1_REC_IRQHandler
	def_irq_handler	CAN2_WKUP_IRQHandler
	def_irq_handler	CAN2_Message_IRQHandler
	def_irq_handler	CAN2_Busoff_IRQHandler
	def_irq_handler	CAN2_Error_IRQHandler
	def_irq_handler	CAN2_FastError_IRQHandler
	def_irq_handler	CAN2_TEC_IRQHandler
	def_irq_handler	CAN2_REC_IRQHandler
	def_irq_handler	OTP_IRQHandler
	def_irq_handler	I2C0_WKUP_IRQHandler
	def_irq_handler	I2C1_WKUP_IRQHandler
	def_irq_handler	I2C2_WKUP_IRQHandler
	def_irq_handler	I2C3_WKUP_IRQHandler
	def_irq_handler	LPDTS_IRQHandler
	def_irq_handler	LPDTS_WKUP_IRQHandler
	def_irq_handler	TIMER0_DEC_IRQHandler
	def_irq_handler	TIMER7_DEC_IRQHandler
	def_irq_handler	TIMER1_DEC_IRQHandler
	def_irq_handler	TIMER2_DEC_IRQHandler
	def_irq_handler	TIMER3_DEC_IRQHandler
	def_irq_handler	TIMER4_DEC_IRQHandler
	def_irq_handler	TIMER22_DEC_IRQHandler
	def_irq_handler	TIMER23_DEC_IRQHandler
	def_irq_handler	TIMER30_DEC_IRQHandler
	def_irq_handler	TIMER31_DEC_IRQHandler
	def_irq_handler	CPU_DCACHE_ERR_IRQHandler
	def_irq_handler	CPU_ICACHE_ERR_IRQHandler
	def_irq_handler	VOVD_VUVD_FILTER_IRQHandler
	def_irq_handler	TIMER0_Channel_BRK_IRQHandler
	def_irq_handler	TIMER7_Channel_BRK_IRQHandler
	def_irq_handler	DSI_IRQHandler
	def_irq_handler	PKCAU_IRQHandler
	def_irq_handler	ESC_BRIDGE_IRQHandler
	def_irq_handler	EDIM_IRQHandler

	.end
