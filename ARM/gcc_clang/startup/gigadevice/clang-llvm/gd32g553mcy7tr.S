/* Note: MikroE startup for GD32G553MCY7TR: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32g5x3.s), generated for MikroE implementation (gen_gigadevice).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.main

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
	.long	WWDGT_IRQHandler          /*  16 window watchdog timer */
	.long	LVD_VAVD_VOVD_VUVD_IRQHandler /*  17 LVD/VAVD/VOVD/VUVD through EXTI line detect */
	.long	TAMPER_IRQHandler         /*  18 RTC Tamper and TimeStamp from EXTI interrupt, LXTAL clock stuck interrupt */
	.long	RTC_WKUP_IRQHandler       /*  19 RTC wakeup from EXTI interrupt */
	.long	FMC_IRQHandler            /*  20 FMC global interrupt */
	.long	RCU_IRQHandler            /*  21 RCU global interrupt */
	.long	EXTI0_IRQHandler          /*  22 EXTI line 0 interrupt */
	.long	EXTI1_IRQHandler          /*  23 EXTI line 1 interrupt */
	.long	EXTI2_IRQHandler          /*  24 EXTI line 2 interrupt */
	.long	EXTI3_IRQHandler          /*  25 EXTI line 3 interrupt */
	.long	EXTI4_IRQHandler          /*  26 EXTI line 4 interrupt */
	.long	DMA0_Channel0_IRQHandler  /*  27 DMA0 channel 0 global interrupt */
	.long	DMA0_Channel1_IRQHandler  /*  28 DMA0 channel 1 global interrupt */
	.long	DMA0_Channel2_IRQHandler  /*  29 DMA0 channel 2 global interrupt */
	.long	DMA0_Channel3_IRQHandler  /*  30 DMA0 channel 3 global interrupt */
	.long	DMA0_Channel4_IRQHandler  /*  31 DMA0 channel 4 global interrupt */
	.long	DMA0_Channel5_IRQHandler  /*  32 DMA0 channel 5 global interrupt */
	.long	DMA0_Channel6_IRQHandler  /*  33 DMA0 channel 6 global interrupt */
	.long	ADC0_1_IRQHandler         /*  34 ADC0 and ADC1 global interrupt */
	.long	0                         /*  35 Reserved */
	.long	0                         /*  36 Reserved */
	.long	0                         /*  37 Reserved */
	.long	0                         /*  38 Reserved */
	.long	EXTI5_9_IRQHandler        /*  39 EXTI line5-9 interrupt */
	.long	TIMER0_BRK_IRQHandler     /*  40 TIMER0 break interrupt */
	.long	TIMER0_UP_IRQHandler      /*  41 TIMER0 update interrupt */
	.long	TIMER0_TRG_CMT_IDX_IRQHandler /*  42 TIMER0 trigger and commutation interrupt/TIMER0 direction change interrupt/TIMER0 index */
	.long	TIMER0_Channel_IRQHandler /*  43 TIMER0 capture compare interrupt */
	.long	TIMER1_IRQHandler         /*  44 TIMER1 global interrupt */
	.long	TIMER2_IRQHandler         /*  45 TIMER2 global interrupt */
	.long	TIMER3_IRQHandler         /*  46 TIMER3 global interrupt */
	.long	I2C0_EV_WKUP_IRQHandler   /*  47 I2C0 event interrupt and wakeup through EXTI interrupt */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 error interrupt */
	.long	I2C1_EV_WKUP_IRQHandler   /*  49 I2C1 event interrupt and wakeup through EXTI interrupt */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 error interrupt */
	.long	SPI0_IRQHandler           /*  51 SPI0 global interrupt */
	.long	SPI1_IRQHandler           /*  52 SPI1 global interrupt */
	.long	USART0_IRQHandler         /*  53 USART0 global interrupt and wakeup through EXTI line28 interrupt */
	.long	USART1_IRQHandler         /*  54 USART1 global interrupt and wakeup through EXTI line29 interrupt */
	.long	USART2_IRQHandler         /*  55 USART2 global interrupt and wakeup through EXTI line30 interrupt */
	.long	EXTI10_15_IRQHandler      /*  56 EXTI line10-15 interrupt */
	.long	RTC_Alarm_IRQHandler      /*  57 RTC alarm from EXTI line17 interrupt */
	.long	0                         /*  58 Reserved */
	.long	TIMER7_BRK_TRS_IDX_IRQHandler /*  59 TIMER7 break interrupt/ transition error/ index error */
	.long	TIMER7_UP_IRQHandler      /*  60 TIMER7 update interrupt */
	.long	TIMER7_TRG_CMT_IDX_IRQHandler /*  61 TIMER7 trigger and commutation interrupt/direction change interrupt/index */
	.long	TIMER7_Channel_IRQHandler /*  62 TIMER7 capture compare interrupt */
	.long	ADC2_IRQHandler           /*  63 ADC2 global interrupt */
	.long	SYSCFG_IRQHandler         /*  64 SYSCFG interrupt */
	.long	LPTIMER_IRQHandler        /*  65 LPTIMER global interrupt */
	.long	TIMER4_IRQHandler         /*  66 TIMER4 global interrupt */
	.long	SPI2_IRQHandler           /*  67 SPI2 global interrupt */
	.long	UART3_IRQHandler          /*  68 UART3 global interrupt */
	.long	UART4_IRQHandler          /*  69 UART4 global interrupt */
	.long	TIMER5_DAC0_2_UDR_IRQHandler /*  70 TIMER5 global interrupt and DAC2 / DAC0 underrun error interrupt */
	.long	TIMER6_DAC1_3_UDR_IRQHandler /*  71 TIMER6 global interrupt and DAC3 / DAC1 underrun error interrupt */
	.long	DMA1_Channel0_IRQHandler  /*  72 DMA1 channel0 global interrupt */
	.long	DMA1_Channel1_IRQHandler  /*  73 DMA1 channel1 global interrupt */
	.long	DMA1_Channel2_IRQHandler  /*  74 DMA1 channel2 global interrupt */
	.long	DMA1_Channel3_IRQHandler  /*  75 DMA1 channel3 global interrupt */
	.long	DMA1_Channel4_IRQHandler  /*  76 DMA1 channel4 global interrupt */
	.long	ADC3_IRQHandler           /*  77 ADC3 global interrupt */
	.long	0                         /*  78 Reserved */
	.long	VUVD1_VOVD1_IRQHandler    /*  79 VUVD1 / VOVD1 interrupt */
	.long	CMP0_3_IRQHandler         /*  80 CMP0 / CMP1 / CMP2 / CMP3 through EXTI lines 20 / 21 / 22 / 23 interrupts */
	.long	CMP4_7_IRQHandler         /*  81 CMP4 / CMP5 / CMP6 / CMP7 through EXTI lines 24 / 36 / 37 / 38 interrupts */
	.long	CMP_IRQHandler            /*  82 CMP global interrupt */
	.long	HRTIMER_IRQ0_IRQHandler   /*  83 HRTIMER interrupt0 */
	.long	HRTIMER_IRQ1_IRQHandler   /*  84 HRTIMER interrupt1 */
	.long	HRTIMER_IRQ2_IRQHandler   /*  85 HRTIMER interrupt2 */
	.long	HRTIMER_IRQ3_IRQHandler   /*  86 HRTIMER interrupt3 */
	.long	HRTIMER_IRQ4_IRQHandler   /*  87 HRTIMER interrupt4 */
	.long	HRTIMER_IRQ5_IRQHandler   /*  88 HRTIMER interrupt5 */
	.long	HRTIMER_IRQ6_IRQHandler   /*  89 HRTIMER interrupt6 */
	.long	HRTIMER_IRQ7_IRQHandler   /*  90 HRTIMER interrupt7 */
	.long	HRTIMER_IRQ8_IRQHandler   /*  91 HRTIMER interrupt8 */
	.long	HRTIMER_IRQ9_IRQHandler   /*  92 HRTIMER interrupt9 */
	.long	TIMER19_BRK_TRS_IDX_IRQHandler /*  93 TIMER19 break interrupt / TIMER19 transition error / TIMER19 Index error */
	.long	TIMER19_UP_IRQHandler     /*  94 TIMER19 update interrupt */
	.long	TIMER19_TRG_CMT_IDX_IRQHandler /*  95 TIMER19 trigger and commutation interrupt / TIMER19 direction change interrupt / TIMER19 index */
	.long	TIMER19_Channel_IRQHandler /*  96 TIMER19 capture compare interrupt */
	.long	FPU_IRQHandler            /*  97 FPU global interrupt */
	.long	I2C2_EV_WKUP_IRQHandler   /*  98 I2C2 event interrupt and I2C2 wakeup through EXTI interrupt */
	.long	I2C2_ER_IRQHandler        /*  99 I2C2 error interrupt */
	.long	0                         /* 100 Reserved */
	.long	CAU_IRQHandler            /* 101 CAU global interrupt */
	.long	0                         /* 102 Reserved */
	.long	0                         /* 103 Reserved */
	.long	0                         /* 104 Reserved */
	.long	0                         /* 105 Reserved */
	.long	TRNG_IRQHandler           /* 106 TRNG global interrupt */
	.long	0                         /* 107 Reserved */
	.long	I2C3_EV_WKUP_IRQHandler   /* 108 I2C3 event interrupt and I2C3 wakeup through EXTI line34 interrupt */
	.long	I2C3_ER_IRQHandler        /* 109 I2C3 error interrupt */
	.long	DMAMUX_OVR_IRQHandler     /* 110 DMAMUX overrun interrupt */
	.long	QSPI_IRQHandler           /* 111 QSPI global interrupt */
	.long	FFT_IRQHandler            /* 112 FFT global interrupt */
	.long	DMA1_Channel5_IRQHandler  /* 113 DMA1 channel5 global interrupt */
	.long	DMA1_Channel6_IRQHandler  /* 114 DMA1 channel6 global interrupt */
	.long	CLA_IRQHandler            /* 115 CLA interrupt */
	.long	TMU_IRQHandler            /* 116 TMU interrupt */
	.long	FAC_IRQHandler            /* 117 FAC interrupt */
	.long	HPDF_INT0_IRQHandler      /* 118 HPDF global interrupt 0 */
	.long	HPDF_INT1_IRQHandler      /* 119 HPDF global interrupt 1 */
	.long	HPDF_INT2_IRQHandler      /* 120 HPDF global interrupt 2 */
	.long	HPDF_INT3_IRQHandler      /* 121 HPDF global interrupt 3 */
	.long	TIMER14_IRQHandler        /* 122 TIMER14 global interrupt */
	.long	TIMER15_IRQHandler        /* 123 TIMER15 global interrupt */
	.long	TIMER16_IRQHandler        /* 124 TIMER16 global interrupt */
	.long	CAN0_WKUP_IRQHandler      /* 125 CAN0 wakeup through EXTI line25 interrupt */
	.long	CAN0_Message_IRQHandler   /* 126 CAN0 interrupt for message buffer */
	.long	CAN0_Busoff_IRQHandler    /* 127 CAN0 interrupt for bus off / bus off done */
	.long	CAN0_Error_IRQHandler     /* 128 CAN0 interrupt for error */
	.long	CAN0_FastError_IRQHandler /* 129 CAN0 interrupt for error in fast transmission */
	.long	CAN0_TEC_IRQHandler       /* 130 CAN0 interrupt for transmit warning */
	.long	CAN0_REC_IRQHandler       /* 131 CAN0 interrupt for receive warning */
	.long	CAN1_WKUP_IRQHandler      /* 132 CAN1 wakeup through EXTI line26 interrupt */
	.long	CAN1_Message_IRQHandler   /* 133 CAN1 interrupt for message buffer */
	.long	CAN1_Busoff_IRQHandler    /* 134 CAN1 interrupt for bus off / Bus off done */
	.long	CAN1_Error_IRQHandler     /* 135 CAN1 interrupt for error */
	.long	CAN1_FastError_IRQHandler /* 136 CAN1 interrupt for error in fast transmission */
	.long	CAN1_TEC_IRQHandler       /* 137 CAN1 interrupt for transmit warning */
	.long	CAN1_REC_IRQHandler       /* 138 CAN1 interrupt for receive warning */
	.long	CAN2_WKUP_IRQHandler      /* 139 CAN2 wakeup through EXTI line27 interrupt */
	.long	CAN2_Message_IRQHandler   /* 140 CAN2 interrupt for message buffer */
	.long	CAN2_Busoff_IRQHandler    /* 141 CAN2 interrupt for bus off / Bus off done */
	.long	CAN2_Error_IRQHandler     /* 142 CAN2 interrupt for error */
	.long	CAN2_FastError_IRQHandler /* 143 CAN2 interrupt for error in fast transmission */
	.long	CAN2_TEC_IRQHandler       /* 144 CAN2 interrupt for transmit warning */
	.long	CAN2_REC_IRQHandler       /* 145 CAN2 interrupt for receive warning */
	.long	TIMER0_DEC_IRQHandler     /* 146 TIMER0 DEC interrupt */
	.long	TIMER1_DEC_IRQHandler     /* 147 TIMER1 DEC interrupt */
	.long	TIMER2_DEC_IRQHandler     /* 148 TIMER2 DEC interrupt */
	.long	TIMER3_DEC_IRQHandler     /* 149 TIMER3 DEC interrupt */
	.long	TIMER4_DEC_IRQHandler     /* 150 TIMER4 DEC interrupt */
	.long	TIMER7_DEC_IRQHandler     /* 151 TIMER7 DEC interrupt */
	.long	TIMER19_DEC_IRQHandler    /* 152 TIMER19 DEC interrupt */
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
	ldr	r0, =0x20000000
	ldr	r1, =0x2000B000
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
	def_irq_handler	LVD_VAVD_VOVD_VUVD_IRQHandler
	def_irq_handler	TAMPER_IRQHandler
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
	def_irq_handler	TIMER0_TRG_CMT_IDX_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	I2C0_EV_WKUP_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_WKUP_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	TIMER7_BRK_TRS_IDX_IRQHandler
	def_irq_handler	TIMER7_UP_IRQHandler
	def_irq_handler	TIMER7_TRG_CMT_IDX_IRQHandler
	def_irq_handler	TIMER7_Channel_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	SYSCFG_IRQHandler
	def_irq_handler	LPTIMER_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	TIMER5_DAC0_2_UDR_IRQHandler
	def_irq_handler	TIMER6_DAC1_3_UDR_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	ADC3_IRQHandler
	def_irq_handler	VUVD1_VOVD1_IRQHandler
	def_irq_handler	CMP0_3_IRQHandler
	def_irq_handler	CMP4_7_IRQHandler
	def_irq_handler	CMP_IRQHandler
	def_irq_handler	HRTIMER_IRQ0_IRQHandler
	def_irq_handler	HRTIMER_IRQ1_IRQHandler
	def_irq_handler	HRTIMER_IRQ2_IRQHandler
	def_irq_handler	HRTIMER_IRQ3_IRQHandler
	def_irq_handler	HRTIMER_IRQ4_IRQHandler
	def_irq_handler	HRTIMER_IRQ5_IRQHandler
	def_irq_handler	HRTIMER_IRQ6_IRQHandler
	def_irq_handler	HRTIMER_IRQ7_IRQHandler
	def_irq_handler	HRTIMER_IRQ8_IRQHandler
	def_irq_handler	HRTIMER_IRQ9_IRQHandler
	def_irq_handler	TIMER19_BRK_TRS_IDX_IRQHandler
	def_irq_handler	TIMER19_UP_IRQHandler
	def_irq_handler	TIMER19_TRG_CMT_IDX_IRQHandler
	def_irq_handler	TIMER19_Channel_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	I2C2_EV_WKUP_IRQHandler
	def_irq_handler	I2C2_ER_IRQHandler
	def_irq_handler	CAU_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	I2C3_EV_WKUP_IRQHandler
	def_irq_handler	I2C3_ER_IRQHandler
	def_irq_handler	DMAMUX_OVR_IRQHandler
	def_irq_handler	QSPI_IRQHandler
	def_irq_handler	FFT_IRQHandler
	def_irq_handler	DMA1_Channel5_IRQHandler
	def_irq_handler	DMA1_Channel6_IRQHandler
	def_irq_handler	CLA_IRQHandler
	def_irq_handler	TMU_IRQHandler
	def_irq_handler	FAC_IRQHandler
	def_irq_handler	HPDF_INT0_IRQHandler
	def_irq_handler	HPDF_INT1_IRQHandler
	def_irq_handler	HPDF_INT2_IRQHandler
	def_irq_handler	HPDF_INT3_IRQHandler
	def_irq_handler	TIMER14_IRQHandler
	def_irq_handler	TIMER15_IRQHandler
	def_irq_handler	TIMER16_IRQHandler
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
	def_irq_handler	TIMER0_DEC_IRQHandler
	def_irq_handler	TIMER1_DEC_IRQHandler
	def_irq_handler	TIMER2_DEC_IRQHandler
	def_irq_handler	TIMER3_DEC_IRQHandler
	def_irq_handler	TIMER4_DEC_IRQHandler
	def_irq_handler	TIMER7_DEC_IRQHandler
	def_irq_handler	TIMER19_DEC_IRQHandler

	.end
