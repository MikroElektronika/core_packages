if(${MCU_NAME} MATCHES "^K32W1480VFTB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
