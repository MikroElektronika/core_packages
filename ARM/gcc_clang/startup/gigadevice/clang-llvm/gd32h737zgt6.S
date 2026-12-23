/* Note: MikroE startup for GD32H737ZGT6: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32h73x_75x.s), generated for MikroE implementation (gen_gigadevice).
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
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 NMI Handler */
	.long	HardFault_Handler         /*   3 Hard Fault Handler */
	.long	MemManage_Handler         /*   4 MPU Fault Handler */
	.long	BusFault_Handler          /*   5 Bus Fault Handler */
	.long	UsageFault_Handler        /*   6 Usage Fault Handler */
	.long	0                         /*   7 Reserved */
	.long	0                         /*   8 Reserved */
	.long	0                         /*   9 Reserved */
	.long	0                         /*  10 Reserved */
	.long	SVC_Handler               /*  11 SVCall Handler */
	.long	DebugMon_Handler          /*  12 Debug Monitor Handler */
	.long	0                         /*  13 Reserved */
	.long	PendSV_Handler            /*  14 PendSV Handler */
	.long	SysTick_Handler           /*  15 SysTick Handler */
	.long	WWDGT_IRQHandler          /*  16 Window Watchdog Timer */
	.long	VAVD_LVD_VOVD_IRQHandler  /*  17 VAVD/LVD/VOVD through EXTI Line detect */
	.long	TAMPER_STAMP_LXTAL_IRQHandler /*  18 RTC Tamper and TimeStamp through EXTI Line detect, LXTAL clock security system interrupt */
	.long	RTC_WKUP_IRQHandler       /*  19 RTC Wakeup from EXTI interrupt */
	.long	FMC_IRQHandler            /*  20 FMC global interrupt */
	.long	RCU_IRQHandler            /*  21 RCU global interrupt */
	.long	EXTI0_IRQHandler          /*  22 EXTI Line 0 */
	.long	EXTI1_IRQHandler          /*  23 EXTI Line 1 */
	.long	EXTI2_IRQHandler          /*  24 EXTI Line 2 */
	.long	EXTI3_IRQHandler          /*  25 EXTI Line 3 */
	.long	EXTI4_IRQHandler          /*  26 EXTI Line 4 */
	.long	DMA0_Channel0_IRQHandler  /*  27 DMA0 Channel 0 */
	.long	DMA0_Channel1_IRQHandler  /*  28 DMA0 Channel 1 */
	.long	DMA0_Channel2_IRQHandler  /*  29 DMA0 Channel 2 */
	.long	DMA0_Channel3_IRQHandler  /*  30 DMA0 Channel 3 */
	.long	DMA0_Channel4_IRQHandler  /*  31 DMA0 Channel 4 */
	.long	DMA0_Channel5_IRQHandler  /*  32 DMA0 Channel 5 */
	.long	DMA0_Channel6_IRQHandler  /*  33 DMA0 Channel 6 */
	.long	ADC0_1_IRQHandler         /*  34 ADC0 and ADC1 interrupt */
	.long	0                         /*  35 Reserved */
	.long	0                         /*  36 Reserved */
	.long	0                         /*  37 Reserved */
	.long	0                         /*  38 Reserved */
	.long	EXTI5_9_IRQHandler        /*  39 EXTI5 to EXTI9 */
	.long	TIMER0_BRK_IRQHandler     /*  40 TIMER0 Break */
	.long	TIMER0_UP_IRQHandler      /*  41 TIMER0 Update */
	.long	TIMER0_TRG_CMT_IRQHandler /*  42 TIMER0 Trigger and Commutation */
	.long	TIMER0_Channel_IRQHandler /*  43 TIMER0 Capture Compare */
	.long	TIMER1_IRQHandler         /*  44 TIMER1 */
	.long	TIMER2_IRQHandler         /*  45 TIMER2 */
	.long	TIMER3_IRQHandler         /*  46 TIMER3 */
	.long	I2C0_EV_IRQHandler        /*  47 I2C0 Event */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 Error */
	.long	I2C1_EV_IRQHandler        /*  49 I2C1 Event */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 Error */
	.long	SPI0_IRQHandler           /*  51 SPI0 */
	.long	SPI1_IRQHandler           /*  52 SPI1 */
	.long	USART0_IRQHandler         /*  53 USART0 global and wakeup */
	.long	USART1_IRQHandler         /*  54 USART1 global and wakeup */
	.long	USART2_IRQHandler         /*  55 USART2 global and wakeup */
	.long	EXTI10_15_IRQHandler      /*  56 EXTI10 to EXTI15 */
	.long	RTC_Alarm_IRQHandler      /*  57 RTC Alarm */
	.long	0                         /*  58 Reserved */
	.long	TIMER7_BRK_IRQHandler     /*  59 TIMER7 Break */
	.long	TIMER7_UP_IRQHandler      /*  60 TIMER7 Update */
	.long	TIMER7_TRG_CMT_IRQHandler /*  61 TIMER7 Trigger and Commutation */
	.long	TIMER7_Channel_IRQHandler /*  62 TIMER7 Channel Capture Compare */
	.long	DMA0_Channel7_IRQHandler  /*  63 DMA0 Channel 7 */
	.long	EXMC_IRQHandler           /*  64 EXMC */
	.long	SDIO0_IRQHandler          /*  65 SDIO0 */
	.long	TIMER4_IRQHandler         /*  66 TIMER4 */
	.long	SPI2_IRQHandler           /*  67 SPI2 */
	.long	UART3_IRQHandler          /*  68 UART3 */
	.long	UART4_IRQHandler          /*  69 UART4 */
	.long	TIMER5_DAC_UDR_IRQHandler /*  70 TIMER5 global interrupt and DAC1/DAC0 underrun error */
	.long	TIMER6_IRQHandler         /*  71 TIMER6 */
	.long	DMA1_Channel0_IRQHandler  /*  72 DMA1 Channel0 */
	.long	DMA1_Channel1_IRQHandler  /*  73 DMA1 Channel1 */
	.long	DMA1_Channel2_IRQHandler  /*  74 DMA1 Channel2 */
	.long	DMA1_Channel3_IRQHandler  /*  75 DMA1 Channel3 */
	.long	DMA1_Channel4_IRQHandler  /*  76 DMA1 Channel4 */
	.long	ENET0_IRQHandler          /*  77 ENET0 */
	.long	ENET0_WKUP_IRQHandler     /*  78 ENET0 Wakeup through EXTI Line */
	.long	0                         /*  79 Reserved */
	.long	0                         /*  80 Reserved */
	.long	0                         /*  81 Reserved */
	.long	0                         /*  82 Reserved */
	.long	0                         /*  83 Reserved */
	.long	DMA1_Channel5_IRQHandler  /*  84 DMA1 Channel5 */
	.long	DMA1_Channel6_IRQHandler  /*  85 DMA1 Channel6 */
	.long	DMA1_Channel7_IRQHandler  /*  86 DMA1 Channel7 */
	.long	USART5_IRQHandler         /*  87 USART5 global and wakeup */
	.long	I2C2_EV_IRQHandler        /*  88 I2C2 Event */
	.long	I2C2_ER_IRQHandler        /*  89 I2C2 Error */
	.long	USBHS0_EP1_OUT_IRQHandler /*  90 USBHS0 Endpoint 1 Out */
	.long	USBHS0_EP1_IN_IRQHandler  /*  91 USBHS0 Endpoint 1 in */
	.long	USBHS0_WKUP_IRQHandler    /*  92 USBHS0 Wakeup through EXTI Line */
	.long	USBHS0_IRQHandler         /*  93 USBHS0 */
	.long	DCI_IRQHandler            /*  94 DCI */
	.long	CAU_IRQHandler            /*  95 CAU */
	.long	HAU_TRNG_IRQHandler       /*  96 HAU and TRNG */
	.long	FPU_IRQHandler            /*  97 FPU */
	.long	UART6_IRQHandler          /*  98 UART6 */
	.long	UART7_IRQHandler          /*  99 UART7 */
	.long	SPI3_IRQHandler           /* 100 SPI3 */
	.long	SPI4_IRQHandler           /* 101 SPI4 */
	.long	SPI5_IRQHandler           /* 102 SPI5 */
	.long	SAI0_IRQHandler           /* 103 SAI0 */
	.long	TLI_IRQHandler            /* 104 TLI */
	.long	TLI_ER_IRQHandler         /* 105 TLI Error */
	.long	IPA_IRQHandler            /* 106 IPA */
	.long	SAI1_IRQHandler           /* 107 SAI1 */
	.long	OSPI0_IRQHandler          /* 108 OSPI0 */
	.long	0                         /* 109 Reserved */
	.long	0                         /* 110 Reserved */
	.long	I2C3_EV_IRQHandler        /* 111 I2C3 Event */
	.long	I2C3_ER_IRQHandler        /* 112 I2C3 Error */
	.long	RSPDIF_IRQHandler         /* 113 RSPDIF */
	.long	0                         /* 114 Reserved */
	.long	0                         /* 115 Reserved */
	.long	0                         /* 116 Reserved */
	.long	0                         /* 117 Reserved */
	.long	DMAMUX_OVR_IRQHandler     /* 118 DMAMUX Overrun interrupt */
	.long	0                         /* 119 Reserved */
	.long	0                         /* 120 Reserved */
	.long	0                         /* 121 Reserved */
	.long	0                         /* 122 Reserved */
	.long	0                         /* 123 Reserved */
	.long	0                         /* 124 Reserved */
	.long	0                         /* 125 Reserved */
	.long	HPDF_INT0_IRQHandler      /* 126 HPDF global interrupt 0 */
	.long	HPDF_INT1_IRQHandler      /* 127 HPDF global interrupt 1 */
	.long	HPDF_INT2_IRQHandler      /* 128 HPDF global interrupt 2 */
	.long	HPDF_INT3_IRQHandler      /* 129 HPDF global interrupt 3 */
	.long	SAI2_IRQHandler           /* 130 SAI2 global interrupt */
	.long	0                         /* 131 Reserved */
	.long	TIMER14_IRQHandler        /* 132 TIMER14 */
	.long	TIMER15_IRQHandler        /* 133 TIMER15 */
	.long	TIMER16_IRQHandler        /* 134 TIMER16 */
	.long	0                         /* 135 Reserved */
	.long	MDIO_IRQHandler           /* 136 MDIO */
	.long	0                         /* 137 Reserved */
	.long	MDMA_IRQHandler           /* 138 MDMA */
	.long	0                         /* 139 Reserved */
	.long	SDIO1_IRQHandler          /* 140 SDIO1 */
	.long	HWSEM_IRQHandler          /* 141 HWSEM */
	.long	0                         /* 142 Reserved */
	.long	ADC2_IRQHandler           /* 143 ADC2 */
	.long	0                         /* 144 Reserved */
	.long	0                         /* 145 Reserved */
	.long	0                         /* 146 Reserved */
	.long	0                         /* 147 Reserved */
	.long	0                         /* 148 Reserved */
	.long	0                         /* 149 Reserved */
	.long	0                         /* 150 Reserved */
	.long	0                         /* 151 Reserved */
	.long	0                         /* 152 Reserved */
	.long	CMP0_1_IRQHandler         /* 153 CMP0 and CMP1 */
	.long	0                         /* 154 Reserved */
	.long	0                         /* 155 Reserved */
	.long	0                         /* 156 Reserved */
	.long	0                         /* 157 Reserved */
	.long	0                         /* 158 Reserved */
	.long	0                         /* 159 Reserved */
	.long	CTC_IRQHandler            /* 160 Clock Recovery System */
	.long	RAMECCMU_IRQHandler       /* 161 RAMECCMU */
	.long	0                         /* 162 Reserved */
	.long	0                         /* 163 Reserved */
	.long	0                         /* 164 Reserved */
	.long	0                         /* 165 Reserved */
	.long	OSPI1_IRQHandler          /* 166 OSPI1 */
	.long	RTDEC0_IRQHandler         /* 167 RTDEC0 */
	.long	RTDEC1_IRQHandler         /* 168 RTDEC1 */
	.long	FAC_IRQHandler            /* 169 FAC */
	.long	TMU_IRQHandler            /* 170 TMU */
	.long	0                         /* 171 Reserved */
	.long	0                         /* 172 Reserved */
	.long	0                         /* 173 Reserved */
	.long	0                         /* 174 Reserved */
	.long	0                         /* 175 Reserved */
	.long	0                         /* 176 Reserved */
	.long	TIMER22_IRQHandler        /* 177 TIMER22 */
	.long	TIMER23_IRQHandler        /* 178 TIMER23 */
	.long	TIMER30_IRQHandler        /* 179 TIMER30 */
	.long	TIMER31_IRQHandler        /* 180 TIMER31 */
	.long	TIMER40_IRQHandler        /* 181 TIMER40 */
	.long	TIMER41_IRQHandler        /* 182 TIMER41 */
	.long	TIMER42_IRQHandler        /* 183 TIMER42 */
	.long	TIMER43_IRQHandler        /* 184 TIMER43 */
	.long	TIMER44_IRQHandler        /* 185 TIMER44 */
	.long	TIMER50_IRQHandler        /* 186 TIMER50 */
	.long	TIMER51_IRQHandler        /* 187 TIMER51 */
	.long	USBHS1_EP1_OUT_IRQHandler /* 188 USBHS1 endpoint 1 out */
	.long	USBHS1_EP1_IN_IRQHandler  /* 189 USBHS1 endpoint 1 in */
	.long	USBHS1_WKUP_IRQHandler    /* 190 USBHS1 wakeup */
	.long	USBHS1_IRQHandler         /* 191 USBHS1 */
	.long	ENET1_IRQHandler          /* 192 ENET1 */
	.long	ENET1_WKUP_IRQHandler     /* 193 ENET1 wakeup */
	.long	0                         /* 194 Reserved */
	.long	CAN0_WKUP_IRQHandler      /* 195 CAN0 wakeup */
	.long	CAN0_Message_IRQHandler   /* 196 CAN0 interrupt for message buffer */
	.long	CAN0_Busoff_IRQHandler    /* 197 CAN0 interrupt for Bus off / Bus off done */
	.long	CAN0_Error_IRQHandler     /* 198 CAN0 interrupt for Error */
	.long	CAN0_FastError_IRQHandler /* 199 CAN0 interrupt for Error in fast transmission */
	.long	CAN0_TEC_IRQHandler       /* 200 CAN0 interrupt for Transmit warning */
	.long	CAN0_REC_IRQHandler       /* 201 CAN0 interrupt for Receive warning */
	.long	CAN1_WKUP_IRQHandler      /* 202 CAN1 wakeup */
	.long	CAN1_Message_IRQHandler   /* 203 CAN1 interrupt for message buffer */
	.long	CAN1_Busoff_IRQHandler    /* 204 CAN1 interrupt for Bus off / Bus off done */
	.long	CAN1_Error_IRQHandler     /* 205 CAN1 interrupt for Error */
	.long	CAN1_FastError_IRQHandler /* 206 CAN1 interrupt for Error in fast transmission */
	.long	CAN1_TEC_IRQHandler       /* 207 CAN1 interrupt for Transmit warning */
	.long	CAN1_REC_IRQHandler       /* 208 CAN1 interrupt for Receive warning */
	.long	CAN2_WKUP_IRQHandler      /* 209 CAN2 wakeup */
	.long	CAN2_Message_IRQHandler   /* 210 CAN2 interrupt for message buffer */
	.long	CAN2_Busoff_IRQHandler    /* 211 CAN2 interrupt for Bus off / Bus off done */
	.long	CAN2_Error_IRQHandler     /* 212 CAN2 interrupt for Error */
	.long	CAN2_FastError_IRQHandler /* 213 CAN2 interrupt for Error in fast transmission */
	.long	CAN2_TEC_IRQHandler       /* 214 CAN2 interrupt for Transmit warning */
	.long	CAN2_REC_IRQHandler       /* 215 CAN2 interrupt for Receive warning */
	.long	EFUSE_IRQHandler          /* 216 EFUSE */
	.long	I2C0_WKUP_IRQHandler      /* 217 I2C0 wakeup */
	.long	I2C1_WKUP_IRQHandler      /* 218 I2C1 wakeup */
	.long	I2C2_WKUP_IRQHandler      /* 219 I2C2 wakeup */
	.long	I2C3_WKUP_IRQHandler      /* 220 I2C3 wakeup */
	.long	LPDTS_IRQHandler          /* 221 LPDTS */
	.long	LPDTS_WKUP_IRQHandler     /* 222 LPDTS wakeup */
	.long	TIMER0_DEC_IRQHandler     /* 223 TIMER0 DEC */
	.long	TIMER7_DEC_IRQHandler     /* 224 TIMER7 DEC */
	.long	TIMER1_DEC_IRQHandler     /* 225 TIMER1 DEC */
	.long	TIMER2_DEC_IRQHandler     /* 226 TIMER2 DEC */
	.long	TIMER3_DEC_IRQHandler     /* 227 TIMER3 DEC */
	.long	TIMER4_DEC_IRQHandler     /* 228 TIMER4 DEC */
	.long	TIMER22_DEC_IRQHandler    /* 229 TIMER22 DEC */
	.long	TIMER23_DEC_IRQHandler    /* 230 TIMER23 DEC */
	.long	TIMER30_DEC_IRQHandler    /* 231 TIMER30 DEC */
	.long	TIMER31_DEC_IRQHandler    /* 232 TIMER31 DEC */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* ECC SRAM: write the RAM before the first read or partial write (GigaDevice startup). No stack use before
 * this point. */
	ldr	r0, =0x24000000
	ldr	r1, =0x240D0000
	movs	r2, #0
.L_ecc0:
	stmia	r0!, {r2}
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
	def_irq_handler	VAVD_LVD_VOVD_IRQHandler
	def_irq_handler	TAMPER_STAMP_LXTAL_IRQHandler
	def_irq_handler	RTC_WKUP_IRQHandler
	def_irq_handler	FMC_IRQHandler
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
	def_irq_handler	ADC0_1_IRQHandler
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
	def_irq_handler	OSPI1_IRQHandler
	def_irq_handler	RTDEC0_IRQHandler
	def_irq_handler	RTDEC1_IRQHandler
	def_irq_handler	FAC_IRQHandler
	def_irq_handler	TMU_IRQHandler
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
	def_irq_handler	EFUSE_IRQHandler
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

	.end
