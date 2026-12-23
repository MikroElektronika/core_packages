if(${MCU_NAME} MATCHES "^BGM270SC22SNA$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
