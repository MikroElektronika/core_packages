if(${MCU_NAME} MATCHES "^RM21Z000F1024IM32$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
