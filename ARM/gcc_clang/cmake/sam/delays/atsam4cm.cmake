if(${MCU_NAME} MATCHES "^ATSAM4CMP16CA$|^ATSAM4CMP16CB$|^ATSAM4CMP8CA$|^ATSAM4CMP8CB$|^ATSAM4CMS16CA$|^ATSAM4CMS16CB$|^ATSAM4CMS4CB$|^ATSAM4CMS8CA$|^ATSAM4CMS8CB$")
    if("${CORE_DIR}" MATCHES "^core_1_")
        # Core 1 runs at its own clock (CPMCK), while FOSC_KHZ_VALUE (the definition "clock") is the core 0
        # clock. Its frequency follows from the definition registers that core 0 programs (init_clock.c):
        # MAINCK is the main RC, or the crystal frequency recovered from the core 0 clock chain (12 MHz is
        # assumed when core 0 does not use it).
        list(APPEND local_list_macros
            "SAM4C_SLCK_HZ ((VALUE_SUPC_CR & 0x00000008UL) ? 32768ULL : 32000ULL)"
            "SAM4C_DIV2(bit) (((VALUE_PMC_MCKR >> (bit)) & 0x1UL) ? 2ULL : 1ULL)"
            "SAM4C_PRES0 ((7UL == ((VALUE_PMC_MCKR >> 4) & 0x7UL)) ? 3ULL : (1ULL << ((VALUE_PMC_MCKR >> 4) & 0x7UL)))"
            "SAM4C_MCK_SOURCE_HZ (FOSC_KHZ_VALUE * 1000ULL * SAM4C_PRES0)"
            "SAM4C_MULB ((unsigned long long)((VALUE_CKGR_PLLBR >> 16) & 0x7FFUL) + 1ULL)"
            "SAM4C_DIVB ((VALUE_CKGR_PLLBR & 0xFFUL) ? (unsigned long long)(VALUE_CKGR_PLLBR & 0xFFUL) : 1ULL)"
            "SAM4C_CSS (VALUE_PMC_MCKR & 0x3UL)"
            "SAM4C_SRCB (VALUE_CKGR_PLLBR & 0x20000000UL)"
            "SAM4C_MAINCK_HZ ((0UL == (VALUE_CKGR_MOR & 0x01000000UL)) ? (4000000ULL * (((VALUE_CKGR_MOR >> 4) & 0x7UL) + 1ULL)) : (1UL == SAM4C_CSS) ? SAM4C_MCK_SOURCE_HZ : ((3UL == SAM4C_CSS) && (0UL == SAM4C_SRCB)) ? (SAM4C_MCK_SOURCE_HZ * SAM4C_DIV2(13) * SAM4C_DIVB / SAM4C_MULB) : 12000000ULL)"
            "SAM4C_PLLA_HZ (SAM4C_SLCK_HZ * ((unsigned long long)((VALUE_CKGR_PLLAR >> 16) & 0x7FFUL) + 1ULL))"
            "SAM4C_PLLBCK_HZ ((SAM4C_SRCB ? SAM4C_PLLA_HZ : SAM4C_MAINCK_HZ) * SAM4C_MULB / SAM4C_DIVB / SAM4C_DIV2(13))"
            "SAM4C_CPCSS ((VALUE_PMC_MCKR >> 16) & 0x7UL)"
            "SAM4C_CPSRC_HZ ((4UL == SAM4C_CPCSS) ? (FOSC_KHZ_VALUE * 1000ULL) : (3UL == SAM4C_CPCSS) ? SAM4C_PLLBCK_HZ : (2UL == SAM4C_CPCSS) ? (SAM4C_PLLA_HZ / SAM4C_DIV2(12)) : (1UL == SAM4C_CPCSS) ? SAM4C_MAINCK_HZ : SAM4C_SLCK_HZ)"
            "SAM4C_CORE1_KHZ ((unsigned long)(SAM4C_CPSRC_HZ / ((unsigned long long)((VALUE_PMC_MCKR >> 20) & 0xFUL) + 1ULL) / 1000ULL))"
            "getClockValue(_clock) (((FOSC_KHZ_VALUE == (_clock)) ? SAM4C_CORE1_KHZ : (_clock))/1000UL/6)")
    else()
        list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
    endif()
endif()
