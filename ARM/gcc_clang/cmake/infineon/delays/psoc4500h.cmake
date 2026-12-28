if(${MCU_NAME} MATCHES "^CY8C4588AZI-H675$|^CY8C4588AZI-H676$|^CY8C4588AZI-H685$|^CY8C4588AZI-H686$|^CY8C4588AZQ-H685$|^CY8C4588AZQ-H686$")
    if("${CORE_DIR}" MATCHES "^core_m0plus")
        # FOSC_KHZ_VALUE (the definition "clock") is the Cortex-M4 clock CLK_FAST. The Cortex-M0+ runs
        # at CLK_SLOW = CLK_HF0 / PERI_INT_DIV / SLOW_INT_DIV, CLK_FAST = CLK_HF0 / FAST_INT_DIV.
        list(APPEND local_list_macros
            "CM0P_CLOCK_KHZ (FOSC_KHZ_VALUE * (((VALUE_CM4_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) / (((VALUE_CM0_CLOCK_CTL >> 24) & 0xFFUL) + 1UL) / (((VALUE_CM0_CLOCK_CTL >> 8) & 0xFFUL) + 1UL))"
            "getClockValue(_clock) (((FOSC_KHZ_VALUE == (_clock)) ? CM0P_CLOCK_KHZ : (_clock))/1000UL/4)")
    else()
        list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
    endif()
endif()
