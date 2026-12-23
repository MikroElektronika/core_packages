/* Note: MikroE startup for MKS22FN256VLL12: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.MKS22F12_DFP.10.0.3/arm/startup_MKS22F12.s), generated for MikroE implementation (gen_nxp).
 * Flash configuration field (0x400) as the NXP startup.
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
	.long	FTF_IRQHandler            /*  34 */
	.long	Read_Collision_IRQHandler /*  35 */
	.long	LVD_LVW_IRQHandler        /*  36 */
	.long	LLWU_IRQHandler           /*  37 */
	.long	WDOG_EWM_IRQHandler       /*  38 */
	.long	RNG_IRQHandler            /*  39 */
	.long	LPI2C0_IRQHandler         /*  40 */
	.long	LPI2C1_IRQHandler         /*  41 */
	.long	SPI0_IRQHandler           /*  42 */
	.long	SPI1_IRQHandler           /*  43 */
	.long	I2S0_Tx_IRQHandler        /*  44 */
	.long	I2S0_Rx_IRQHandler        /*  45 */
	.long	LPUART0_IRQHandler        /*  46 */
	.long	UART0_RX_TX_IRQHandler    /*  47 */
	.long	UART0_ERR_IRQHandler      /*  48 */
	.long	UART1_RX_TX_IRQHandler    /*  49 */
	.long	UART1_ERR_IRQHandler      /*  50 */
	.long	UART2_RX_TX_IRQHandler    /*  51 */
	.long	UART2_ERR_IRQHandler      /*  52 */
	.long	Reserved53_IRQHandler     /*  53 */
	.long	Reserved54_IRQHandler     /*  54 */
	.long	ADC0_IRQHandler           /*  55 */
	.long	CMP0_IRQHandler           /*  56 */
	.long	Reserved57_IRQHandler     /*  57 */
	.long	TPM0_IRQHandler           /*  58 */
	.long	TPM1_IRQHandler           /*  59 */
	.long	TPM2_IRQHandler           /*  60 */
	.long	Reserved61_IRQHandler     /*  61 */
	.long	RTC_IRQHandler            /*  62 */
	.long	RTC_Seconds_IRQHandler    /*  63 */
	.long	PIT0_IRQHandler           /*  64 */
	.long	PIT1_IRQHandler           /*  65 */
	.long	PIT2_IRQHandler           /*  66 */
	.long	PIT3_IRQHandler           /*  67 */
	.long	PDB0_IRQHandler           /*  68 */
	.long	USB0_IRQHandler           /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	Reserved71_IRQHandler     /*  71 */
	.long	DAC0_IRQHandler           /*  72 */
	.long	MCG_IRQHandler            /*  73 */
	.long	LPTMR0_IRQHandler         /*  74 */
	.long	PORTA_IRQHandler          /*  75 */
	.long	PORTB_IRQHandler          /*  76 */
	.long	PORTC_IRQHandler          /*  77 */
	.long	PORTD_IRQHandler          /*  78 */
	.long	PORTE_IRQHandler          /*  79 */
	.long	SWI_IRQHandler            /*  80 */
	.long	Reserved81_IRQHandler     /*  81 */
	.long	Reserved82_IRQHandler     /*  82 */
	.long	Reserved83_IRQHandler     /*  83 */
	.long	Reserved84_IRQHandler     /*  84 */
	.long	Reserved85_IRQHandler     /*  85 */
	.long	FLEXIO_IRQHandler         /*  86 */
	.long	Reserved87_IRQHandler     /*  87 */
	.long	Reserved88_IRQHandler     /*  88 */
	.long	Reserved89_IRQHandler     /*  89 */
	.long	Reserved90_IRQHandler     /*  90 */
	.long	CAN0_ORed_Message_buffer_IRQHandler /*  91 */
	.long	CAN0_Bus_Off_IRQHandler   /*  92 */
	.long	CAN0_Error_IRQHandler     /*  93 */
	.long	CAN0_Tx_Warning_IRQHandler /*  94 */
	.long	CAN0_Rx_Warning_IRQHandler /*  95 */
	.long	CAN0_Wake_Up_IRQHandler   /*  96 */
	.long	Reserved97_IRQHandler     /*  97 */
	.long	Reserved98_IRQHandler     /*  98 */
	.long	Reserved99_IRQHandler     /*  99 */
	.long	Reserved100_IRQHandler    /* 100 */
	.long	Reserved101_IRQHandler    /* 101 */
	.long	Reserved102_IRQHandler    /* 102 */
	.long	Reserved103_IRQHandler    /* 103 */
	.long	I2S1_Tx_IRQHandler        /* 104 */
	.long	I2S1_Rx_IRQHandler        /* 105 */
	.long	Reserved106_IRQHandler    /* 106 */
	.long	Reserved107_IRQHandler    /* 107 */
	.long	Reserved108_IRQHandler    /* 108 */
	.long	Reserved109_IRQHandler    /* 109 */
	.long	CAN1_ORed_Message_buffer_IRQHandler /* 110 */
	.long	CAN1_Bus_Off_IRQHandler   /* 111 */
	.long	CAN1_Error_IRQHandler     /* 112 */
	.long	CAN1_Tx_Warning_IRQHandler /* 113 */
	.long	CAN1_Rx_Warning_IRQHandler /* 114 */
	.long	CAN1_Wake_Up_IRQHandler   /* 115 */
	.long	DefaultISR                /* 116 */
	.long	DefaultISR                /* 117 */
	.long	DefaultISR                /* 118 */
	.long	DefaultISR                /* 119 */
	.long	DefaultISR                /* 120 */
	.long	DefaultISR                /* 121 */
	.long	DefaultISR                /* 122 */
	.long	DefaultISR                /* 123 */
	.long	DefaultISR                /* 124 */
	.long	DefaultISR                /* 125 */
	.long	DefaultISR                /* 126 */
	.long	DefaultISR                /* 127 */
	.long	DefaultISR                /* 128 */
	.long	DefaultISR                /* 129 */
	.long	DefaultISR                /* 130 */
	.long	DefaultISR                /* 131 */
	.long	DefaultISR                /* 132 */
	.long	DefaultISR                /* 133 */
	.long	DefaultISR                /* 134 */
	.long	DefaultISR                /* 135 */
	.long	DefaultISR                /* 136 */
	.long	DefaultISR                /* 137 */
	.long	DefaultISR                /* 138 */
	.long	DefaultISR                /* 139 */
	.long	DefaultISR                /* 140 */
	.long	DefaultISR                /* 141 */
	.long	DefaultISR                /* 142 */
	.long	DefaultISR                /* 143 */
	.long	DefaultISR                /* 144 */
	.long	DefaultISR                /* 145 */
	.long	DefaultISR                /* 146 */
	.long	DefaultISR                /* 147 */
	.long	DefaultISR                /* 148 */
	.long	DefaultISR                /* 149 */
	.long	DefaultISR                /* 150 */
	.long	DefaultISR                /* 151 */
	.long	DefaultISR                /* 152 */
	.long	DefaultISR                /* 153 */
	.long	DefaultISR                /* 154 */
	.long	DefaultISR                /* 155 */
	.long	DefaultISR                /* 156 */
	.long	DefaultISR                /* 157 */
	.long	DefaultISR                /* 158 */
	.long	DefaultISR                /* 159 */
	.long	DefaultISR                /* 160 */
	.long	DefaultISR                /* 161 */
	.long	DefaultISR                /* 162 */
	.long	DefaultISR                /* 163 */
	.long	DefaultISR                /* 164 */
	.long	DefaultISR                /* 165 */
	.long	DefaultISR                /* 166 */
	.long	DefaultISR                /* 167 */
	.long	DefaultISR                /* 168 */
	.long	DefaultISR                /* 169 */
	.long	DefaultISR                /* 170 */
	.long	DefaultISR                /* 171 */
	.long	DefaultISR                /* 172 */
	.long	DefaultISR                /* 173 */
	.long	DefaultISR                /* 174 */
	.long	DefaultISR                /* 175 */
	.long	DefaultISR                /* 176 */
	.long	DefaultISR                /* 177 */
	.long	DefaultISR                /* 178 */
	.long	DefaultISR                /* 179 */
	.long	DefaultISR                /* 180 */
	.long	DefaultISR                /* 181 */
	.long	DefaultISR                /* 182 */
	.long	DefaultISR                /* 183 */
	.long	DefaultISR                /* 184 */
	.long	DefaultISR                /* 185 */
	.long	DefaultISR                /* 186 */
	.long	DefaultISR                /* 187 */
	.long	DefaultISR                /* 188 */
	.long	DefaultISR                /* 189 */
	.long	DefaultISR                /* 190 */
	.long	DefaultISR                /* 191 */
	.long	DefaultISR                /* 192 */
	.long	DefaultISR                /* 193 */
	.long	DefaultISR                /* 194 */
	.long	DefaultISR                /* 195 */
	.long	DefaultISR                /* 196 */
	.long	DefaultISR                /* 197 */
	.long	DefaultISR                /* 198 */
	.long	DefaultISR                /* 199 */
	.long	DefaultISR                /* 200 */
	.long	DefaultISR                /* 201 */
	.long	DefaultISR                /* 202 */
	.long	DefaultISR                /* 203 */
	.long	DefaultISR                /* 204 */
	.long	DefaultISR                /* 205 */
	.long	DefaultISR                /* 206 */
	.long	DefaultISR                /* 207 */
	.long	DefaultISR                /* 208 */
	.long	DefaultISR                /* 209 */
	.long	DefaultISR                /* 210 */
	.long	DefaultISR                /* 211 */
	.long	DefaultISR                /* 212 */
	.long	DefaultISR                /* 213 */
	.long	DefaultISR                /* 214 */
	.long	DefaultISR                /* 215 */
	.long	DefaultISR                /* 216 */
	.long	DefaultISR                /* 217 */
	.long	DefaultISR                /* 218 */
	.long	DefaultISR                /* 219 */
	.long	DefaultISR                /* 220 */
	.long	DefaultISR                /* 221 */
	.long	DefaultISR                /* 222 */
	.long	DefaultISR                /* 223 */
	.long	DefaultISR                /* 224 */
	.long	DefaultISR                /* 225 */
	.long	DefaultISR                /* 226 */
	.long	DefaultISR                /* 227 */
	.long	DefaultISR                /* 228 */
	.long	DefaultISR                /* 229 */
	.long	DefaultISR                /* 230 */
	.long	DefaultISR                /* 231 */
	.long	DefaultISR                /* 232 */
	.long	DefaultISR                /* 233 */
	.long	DefaultISR                /* 234 */
	.long	DefaultISR                /* 235 */
	.long	DefaultISR                /* 236 */
	.long	DefaultISR                /* 237 */
	.long	DefaultISR                /* 238 */
	.long	DefaultISR                /* 239 */
	.long	DefaultISR                /* 240 */
	.long	DefaultISR                /* 241 */
	.long	DefaultISR                /* 242 */
	.long	DefaultISR                /* 243 */
	.long	DefaultISR                /* 244 */
	.long	DefaultISR                /* 245 */
	.long	DefaultISR                /* 246 */
	.long	DefaultISR                /* 247 */
	.long	DefaultISR                /* 248 */
	.long	DefaultISR                /* 249 */
	.long	DefaultISR                /* 250 */
	.long	DefaultISR                /* 251 */
	.long	DefaultISR                /* 252 */
	.long	DefaultISR                /* 253 */
	.long	DefaultISR                /* 254 */
	.long	0xFFFFFFFF                /* 255 Reserved */
	.size	__Vectors, . - __Vectors

/* Flash configuration field (0x400-0x40F): backdoor key, program flash protection (none),
 * FSEC (unsecured), FOPT - values of the NXP startup. Read by the flash controller at reset. */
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
/* As the NXP startup: SystemInit (watchdog disable) runs before .data/.bss are initialized */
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
	movs	r0, 0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
	cpsie	i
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
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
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
	def_irq_handler	FTF_IRQHandler
	def_irq_handler	Read_Collision_IRQHandler
	def_irq_handler	LVD_LVW_IRQHandler
	def_irq_handler	LLWU_IRQHandler
	def_irq_handler	WDOG_EWM_IRQHandler
	def_irq_handler	RNG_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	I2S0_Tx_IRQHandler
	def_irq_handler	I2S0_Rx_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	UART0_RX_TX_IRQHandler
	def_irq_handler	UART0_ERR_IRQHandler
	def_irq_handler	UART1_RX_TX_IRQHandler
	def_irq_handler	UART1_ERR_IRQHandler
	def_irq_handler	UART2_RX_TX_IRQHandler
	def_irq_handler	UART2_ERR_IRQHandler
	def_irq_handler	Reserved53_IRQHandler
	def_irq_handler	Reserved54_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	Reserved57_IRQHandler
	def_irq_handler	TPM0_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	TPM2_IRQHandler
	def_irq_handler	Reserved61_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	PIT0_IRQHandler
	def_irq_handler	PIT1_IRQHandler
	def_irq_handler	PIT2_IRQHandler
	def_irq_handler	PIT3_IRQHandler
	def_irq_handler	PDB0_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	Reserved71_IRQHandler
	def_irq_handler	DAC0_IRQHandler
	def_irq_handler	MCG_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	PORTA_IRQHandler
	def_irq_handler	PORTB_IRQHandler
	def_irq_handler	PORTC_IRQHandler
	def_irq_handler	PORTD_IRQHandler
	def_irq_handler	PORTE_IRQHandler
	def_irq_handler	SWI_IRQHandler
	def_irq_handler	Reserved81_IRQHandler
	def_irq_handler	Reserved82_IRQHandler
	def_irq_handler	Reserved83_IRQHandler
	def_irq_handler	Reserved84_IRQHandler
	def_irq_handler	Reserved85_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	Reserved87_IRQHandler
	def_irq_handler	Reserved88_IRQHandler
	def_irq_handler	Reserved89_IRQHandler
	def_irq_handler	Reserved90_IRQHandler
	def_irq_handler	CAN0_ORed_Message_buffer_IRQHandler
	def_irq_handler	CAN0_Bus_Off_IRQHandler
	def_irq_handler	CAN0_Error_IRQHandler
	def_irq_handler	CAN0_Tx_Warning_IRQHandler
	def_irq_handler	CAN0_Rx_Warning_IRQHandler
	def_irq_handler	CAN0_Wake_Up_IRQHandler
	def_irq_handler	Reserved97_IRQHandler
	def_irq_handler	Reserved98_IRQHandler
	def_irq_handler	Reserved99_IRQHandler
	def_irq_handler	Reserved100_IRQHandler
	def_irq_handler	Reserved101_IRQHandler
	def_irq_handler	Reserved102_IRQHandler
	def_irq_handler	Reserved103_IRQHandler
	def_irq_handler	I2S1_Tx_IRQHandler
	def_irq_handler	I2S1_Rx_IRQHandler
	def_irq_handler	Reserved106_IRQHandler
	def_irq_handler	Reserved107_IRQHandler
	def_irq_handler	Reserved108_IRQHandler
	def_irq_handler	Reserved109_IRQHandler
	def_irq_handler	CAN1_ORed_Message_buffer_IRQHandler
	def_irq_handler	CAN1_Bus_Off_IRQHandler
	def_irq_handler	CAN1_Error_IRQHandler
	def_irq_handler	CAN1_Tx_Warning_IRQHandler
	def_irq_handler	CAN1_Rx_Warning_IRQHandler
	def_irq_handler	CAN1_Wake_Up_IRQHandler
	def_irq_handler	DefaultISR

	.end
