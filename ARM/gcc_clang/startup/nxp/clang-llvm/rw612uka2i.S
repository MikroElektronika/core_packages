/* Note: MikroE startup for RW612UKA2I (M33, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack RW612_DFP 26.12.00 (generated for MikroE implementation). */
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
	.equ	Heap_Size, 0x00000400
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
	.long	__image_size              /*   8 Image length (boot ROM) */
	.long	0x00000000                /*   9 Image type: plain (boot ROM) */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	__Vectors                 /*  13 Image load address (boot ROM) */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	WDT0_IRQHandler           /*  16 */
	.long	DMA0_IRQHandler           /*  17 */
	.long	GPIO_INTA_IRQHandler      /*  18 */
	.long	GPIO_INTB_IRQHandler      /*  19 */
	.long	PIN_INT0_IRQHandler       /*  20 */
	.long	PIN_INT1_IRQHandler       /*  21 */
	.long	PIN_INT2_IRQHandler       /*  22 */
	.long	PIN_INT3_IRQHandler       /*  23 */
	.long	UTICK_IRQHandler          /*  24 */
	.long	MRT_IRQHandler            /*  25 */
	.long	CTIMER0_IRQHandler        /*  26 */
	.long	CTIMER1_IRQHandler        /*  27 */
	.long	SCT0_IRQHandler           /*  28 */
	.long	CTIMER3_IRQHandler        /*  29 */
	.long	FLEXCOMM0_IRQHandler      /*  30 */
	.long	FLEXCOMM1_IRQHandler      /*  31 */
	.long	FLEXCOMM2_IRQHandler      /*  32 */
	.long	FLEXCOMM3_IRQHandler      /*  33 */
	.long	Reserved34_IRQHandler     /*  34 */
	.long	Reserved35_IRQHandler     /*  35 */
	.long	FLEXCOMM14_IRQHandler     /*  36 */
	.long	Reserved37_IRQHandler     /*  37 */
	.long	Reserved38_IRQHandler     /*  38 */
	.long	GFMRT_IRQHandler          /*  39 */
	.long	Reserved40_IRQHandler     /*  40 */
	.long	DMIC_IRQHandler           /*  41 */
	.long	WKDEEPSLEEP_IRQHandler    /*  42 */
	.long	HYPERVISOR_IRQHandler     /*  43 */
	.long	SECUREVIOLATION_IRQHandler/*  44 */
	.long	HWVAD_IRQHandler          /*  45 */
	.long	Reserved46_IRQHandler     /*  46 */
	.long	Reserved47_IRQHandler     /*  47 */
	.long	RTC_IRQHandler            /*  48 */
	.long	Reserved49_IRQHandler     /*  49 */
	.long	Reserved50_IRQHandler     /*  50 */
	.long	PIN_INT4_IRQHandler       /*  51 */
	.long	PIN_INT5_IRQHandler       /*  52 */
	.long	PIN_INT6_IRQHandler       /*  53 */
	.long	PIN_INT7_IRQHandler       /*  54 */
	.long	CTIMER2_IRQHandler        /*  55 */
	.long	CTIMER4_IRQHandler        /*  56 */
	.long	OS_EVENT_TIMER_IRQHandler /*  57 */
	.long	FLEXSPI_IRQHandler        /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	Reserved60_IRQHandler     /*  60 */
	.long	Reserved61_IRQHandler     /*  61 */
	.long	SDIO_IRQHandler           /*  62 */
	.long	SGPIO_INTA_IRQHandler     /*  63 */
	.long	SGPIO_INTB_IRQHandler     /*  64 */
	.long	Reserved65_IRQHandler     /*  65 */
	.long	USB_IRQHandler            /*  66 */
	.long	Reserved67_IRQHandler     /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	Reserved69_IRQHandler     /*  69 */
	.long	DMA1_IRQHandler           /*  70 */
	.long	PUF_IRQHandler            /*  71 */
	.long	POWERQUAD_IRQHandler      /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	Reserved74_IRQHandler     /*  74 */
	.long	Reserved75_IRQHandler     /*  75 */
	.long	Reserved76_IRQHandler     /*  76 */
	.long	LCD_IRQHandler            /*  77 */
	.long	CAPTIMER_IRQHandler       /*  78 */
	.long	Reserved79_IRQHandler     /*  79 */
	.long	W2MWKUP_DONE0_IRQHandler  /*  80 */
	.long	W2MWKUP_DONE1_IRQHandler  /*  81 */
	.long	W2MWKUP_DONE2_IRQHandler  /*  82 */
	.long	W2MWKUP_DONE3_IRQHandler  /*  83 */
	.long	W2MWKUP_DONE4_IRQHandler  /*  84 */
	.long	W2MWKUP_DONE5_IRQHandler  /*  85 */
	.long	W2MWKUP_DONE6_IRQHandler  /*  86 */
	.long	W2MWKUP_DONE7_IRQHandler  /*  87 */
	.long	W2MWKUP0_IRQHandler       /*  88 */
	.long	W2MWKUP1_IRQHandler       /*  89 */
	.long	WL_MCI_INT0_IRQHandler    /*  90 */
	.long	WL_MCI_INT1_IRQHandler    /*  91 */
	.long	WL_MCI_INT2_IRQHandler    /*  92 */
	.long	WL_MCI_INT3_IRQHandler    /*  93 */
	.long	WL_MCI_INT4_IRQHandler    /*  94 */
	.long	WL_MCI_INT5_IRQHandler    /*  95 */
	.long	WL_MCI_INT6_IRQHandler    /*  96 */
	.long	WL_MCI_INT7_IRQHandler    /*  97 */
	.long	B2MWKUP_DONE0_IRQHandler  /*  98 */
	.long	B2MWKUP_DONE1_IRQHandler  /*  99 */
	.long	B2MWKUP_DONE2_IRQHandler  /* 100 */
	.long	B2MWKUP_DONE3_IRQHandler  /* 101 */
	.long	B2MWKUP_DONE4_IRQHandler  /* 102 */
	.long	B2MWKUP_DONE5_IRQHandler  /* 103 */
	.long	B2MWKUP_DONE6_IRQHandler  /* 104 */
	.long	B2MWKUP_DONE7_IRQHandler  /* 105 */
	.long	B2MWKUP0_IRQHandler       /* 106 */
	.long	B2MWKUP1_IRQHandler       /* 107 */
	.long	BLE_MCI_INT0_IRQHandler   /* 108 */
	.long	BLE_MCI_INT1_IRQHandler   /* 109 */
	.long	BLE_MCI_INT2_IRQHandler   /* 110 */
	.long	BLE_MCI_INT3_IRQHandler   /* 111 */
	.long	BLE_MCI_INT4_IRQHandler   /* 112 */
	.long	BLE_MCI_INT5_IRQHandler   /* 113 */
	.long	BLE_MCI_INT6_IRQHandler   /* 114 */
	.long	BLE_MCI_INT7_IRQHandler   /* 115 */
	.long	PIN0_INT_IRQHandler       /* 116 */
	.long	PIN1_INT_IRQHandler       /* 117 */
	.long	ELS_IRQHandler            /* 118 */
	.long	ELS_GDET_IRQHandler       /* 119 */
	.long	ELS_GDET_UM_IRQHandler    /* 120 */
	.long	PKC_INT_IRQHandler        /* 121 */
	.long	PKC_ERR_IRQHandler        /* 122 */
	.long	CDOG_INT_IRQHandler       /* 123 */
	.long	GAU_DAC_IRQHandler        /* 124 */
	.long	GAU_ACOMP_WKUP_IRQHandler /* 125 */
	.long	GAU_ACOMP_IRQHandler      /* 126 */
	.long	GAU_ADC1_IRQHandler       /* 127 */
	.long	GAU_ADC0_IRQHandler       /* 128 */
	.long	USIM_IRQHandler           /* 129 */
	.long	OTP_IRQHandler            /* 130 */
	.long	ENET_IRQHandler           /* 131 */
	.long	ENET_TIMER_IRQHandler     /* 132 */
	.long	PMIP_IRQHandler           /* 133 */
	.long	PMIP_CHANGE_IRQHandler    /* 134 */
	.long	ITRC_IRQHandler           /* 135 */
	.long	Reserved136_IRQHandler    /* 136 */
	.long	Reserved137_IRQHandler    /* 137 */
	.long	Reserved138_IRQHandler    /* 138 */
	.long	TRNG_IRQHandler           /* 139 */
	.long	ACC_C_INT_IRQHandler      /* 140 */
	.long	ACC_S_INT_IRQHandler      /* 141 */
	.long	WACC_IRQHandler           /* 142 */
	.long	BACC_IRQHandler           /* 143 */
	.long	GDMA_IRQHandler           /* 144 */
	.size	__Vectors, . - __Vectors

/* FlexSPI NOR configuration block at flash offset 0x400: the boot ROM reads it to access the flash of the board.
 * One data line and 24-bit addresses: these commands are common to all serial NOR flashes. For quad reads replace it
 * with the block of the flash that is on the board (flash_config.c of the NXP board files). */
	.section .flash_conf, "a"
	.align	2
	.long	0x42464346    /* 0x000: tag "FCFB" */
	.long	0x00000000
	.long	0x00000000
	.long	0x00030301    /* 0x00C: read sample clock: loopback from the DQS pad, CS hold / setup 3 */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00020101    /* 0x044: serial NOR, 1 pad, 50 MHz */
	.long	0x00000000
	.long	0x00000000
	.long	0x01000000    /* 0x050: flash size 16 MB (24-bit addresses) */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x0818040B    /* 0x080: LUT 0: fast read 0x0B, 24-bit address */
	.long	0x24043008    /* 0x084: 8 dummy clocks, read */
	.long	0x00000000
	.long	0x00000000
	.long	0x24040405    /* 0x090: LUT 1: read status 0x05 */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000406    /* 0x0B0: LUT 3: write enable 0x06 */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x08180420    /* 0x0D0: LUT 5: sector erase 0x20 */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x081804D8    /* 0x100: LUT 8: block erase 0xD8 */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x08180402    /* 0x110: LUT 9: page program 0x02 */
	.long	0x00002004    /* 0x114: write */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x000004C7    /* 0x130: LUT 11: chip erase 0xC7 */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000100    /* 0x1C0: page size */
	.long	0x00001000    /* 0x1C4: sector size */
	.long	0x00000000
	.long	0x00000000
	.long	0x00010000    /* 0x1D0: block size */
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000
	.long	0x00000000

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
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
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
	def_irq_handler	WDT0_IRQHandler
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	GPIO_INTA_IRQHandler
	def_irq_handler	GPIO_INTB_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	UTICK_IRQHandler
	def_irq_handler	MRT_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	SCT0_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	FLEXCOMM0_IRQHandler
	def_irq_handler	FLEXCOMM1_IRQHandler
	def_irq_handler	FLEXCOMM2_IRQHandler
	def_irq_handler	FLEXCOMM3_IRQHandler
	def_irq_handler	Reserved34_IRQHandler
	def_irq_handler	Reserved35_IRQHandler
	def_irq_handler	FLEXCOMM14_IRQHandler
	def_irq_handler	Reserved37_IRQHandler
	def_irq_handler	Reserved38_IRQHandler
	def_irq_handler	GFMRT_IRQHandler
	def_irq_handler	Reserved40_IRQHandler
	def_irq_handler	DMIC_IRQHandler
	def_irq_handler	WKDEEPSLEEP_IRQHandler
	def_irq_handler	HYPERVISOR_IRQHandler
	def_irq_handler	SECUREVIOLATION_IRQHandler
	def_irq_handler	HWVAD_IRQHandler
	def_irq_handler	Reserved46_IRQHandler
	def_irq_handler	Reserved47_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	Reserved49_IRQHandler
	def_irq_handler	Reserved50_IRQHandler
	def_irq_handler	PIN_INT4_IRQHandler
	def_irq_handler	PIN_INT5_IRQHandler
	def_irq_handler	PIN_INT6_IRQHandler
	def_irq_handler	PIN_INT7_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	OS_EVENT_TIMER_IRQHandler
	def_irq_handler	FLEXSPI_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	Reserved60_IRQHandler
	def_irq_handler	Reserved61_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	SGPIO_INTA_IRQHandler
	def_irq_handler	SGPIO_INTB_IRQHandler
	def_irq_handler	Reserved65_IRQHandler
	def_irq_handler	USB_IRQHandler
	def_irq_handler	Reserved67_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	Reserved69_IRQHandler
	def_irq_handler	DMA1_IRQHandler
	def_irq_handler	PUF_IRQHandler
	def_irq_handler	POWERQUAD_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	Reserved74_IRQHandler
	def_irq_handler	Reserved75_IRQHandler
	def_irq_handler	Reserved76_IRQHandler
	def_irq_handler	LCD_IRQHandler
	def_irq_handler	CAPTIMER_IRQHandler
	def_irq_handler	Reserved79_IRQHandler
	def_irq_handler	W2MWKUP_DONE0_IRQHandler
	def_irq_handler	W2MWKUP_DONE1_IRQHandler
	def_irq_handler	W2MWKUP_DONE2_IRQHandler
	def_irq_handler	W2MWKUP_DONE3_IRQHandler
	def_irq_handler	W2MWKUP_DONE4_IRQHandler
	def_irq_handler	W2MWKUP_DONE5_IRQHandler
	def_irq_handler	W2MWKUP_DONE6_IRQHandler
	def_irq_handler	W2MWKUP_DONE7_IRQHandler
	def_irq_handler	W2MWKUP0_IRQHandler
	def_irq_handler	W2MWKUP1_IRQHandler
	def_irq_handler	WL_MCI_INT0_IRQHandler
	def_irq_handler	WL_MCI_INT1_IRQHandler
	def_irq_handler	WL_MCI_INT2_IRQHandler
	def_irq_handler	WL_MCI_INT3_IRQHandler
	def_irq_handler	WL_MCI_INT4_IRQHandler
	def_irq_handler	WL_MCI_INT5_IRQHandler
	def_irq_handler	WL_MCI_INT6_IRQHandler
	def_irq_handler	WL_MCI_INT7_IRQHandler
	def_irq_handler	B2MWKUP_DONE0_IRQHandler
	def_irq_handler	B2MWKUP_DONE1_IRQHandler
	def_irq_handler	B2MWKUP_DONE2_IRQHandler
	def_irq_handler	B2MWKUP_DONE3_IRQHandler
	def_irq_handler	B2MWKUP_DONE4_IRQHandler
	def_irq_handler	B2MWKUP_DONE5_IRQHandler
	def_irq_handler	B2MWKUP_DONE6_IRQHandler
	def_irq_handler	B2MWKUP_DONE7_IRQHandler
	def_irq_handler	B2MWKUP0_IRQHandler
	def_irq_handler	B2MWKUP1_IRQHandler
	def_irq_handler	BLE_MCI_INT0_IRQHandler
	def_irq_handler	BLE_MCI_INT1_IRQHandler
	def_irq_handler	BLE_MCI_INT2_IRQHandler
	def_irq_handler	BLE_MCI_INT3_IRQHandler
	def_irq_handler	BLE_MCI_INT4_IRQHandler
	def_irq_handler	BLE_MCI_INT5_IRQHandler
	def_irq_handler	BLE_MCI_INT6_IRQHandler
	def_irq_handler	BLE_MCI_INT7_IRQHandler
	def_irq_handler	PIN0_INT_IRQHandler
	def_irq_handler	PIN1_INT_IRQHandler
	def_irq_handler	ELS_IRQHandler
	def_irq_handler	ELS_GDET_IRQHandler
	def_irq_handler	ELS_GDET_UM_IRQHandler
	def_irq_handler	PKC_INT_IRQHandler
	def_irq_handler	PKC_ERR_IRQHandler
	def_irq_handler	CDOG_INT_IRQHandler
	def_irq_handler	GAU_DAC_IRQHandler
	def_irq_handler	GAU_ACOMP_WKUP_IRQHandler
	def_irq_handler	GAU_ACOMP_IRQHandler
	def_irq_handler	GAU_ADC1_IRQHandler
	def_irq_handler	GAU_ADC0_IRQHandler
	def_irq_handler	USIM_IRQHandler
	def_irq_handler	OTP_IRQHandler
	def_irq_handler	ENET_IRQHandler
	def_irq_handler	ENET_TIMER_IRQHandler
	def_irq_handler	PMIP_IRQHandler
	def_irq_handler	PMIP_CHANGE_IRQHandler
	def_irq_handler	ITRC_IRQHandler
	def_irq_handler	Reserved136_IRQHandler
	def_irq_handler	Reserved137_IRQHandler
	def_irq_handler	Reserved138_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	ACC_C_INT_IRQHandler
	def_irq_handler	ACC_S_INT_IRQHandler
	def_irq_handler	WACC_IRQHandler
	def_irq_handler	BACC_IRQHandler
	def_irq_handler	GDMA_IRQHandler

	.end
