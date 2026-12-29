if(${MCU_NAME} MATCHES "^HC32A4A0PITI$|^HC32A4A0SITI$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
