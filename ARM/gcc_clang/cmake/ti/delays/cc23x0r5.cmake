if(${MCU_NAME} MATCHES "^CC2340R22$|^CC2340R52$|^CC2340R52-Q1$|^CC2340R53$|^CC2340R53-Q1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
