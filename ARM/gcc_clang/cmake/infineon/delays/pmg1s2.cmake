if(${MCU_NAME} MATCHES "^CYPM1211-40LQXIT$|^CYPM1211-42FNXIT$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
