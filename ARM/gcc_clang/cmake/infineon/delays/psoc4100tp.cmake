if(${MCU_NAME} MATCHES "^CY8C4147AXQ-T493$|^CY8C4147AZQ-T413$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
