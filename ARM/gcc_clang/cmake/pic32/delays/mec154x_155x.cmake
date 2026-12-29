if(${MCU_NAME} MATCHES "^MEC1547K_D0_SZ$|^MEC1551K_B0_SZ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
