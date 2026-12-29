if(${MCU_NAME} MATCHES "^CYPM1011-24LQXI$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
