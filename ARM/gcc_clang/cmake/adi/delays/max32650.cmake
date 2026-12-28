if(${MCU_NAME} MATCHES "^MAX32650$|^MAX32652$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
