if(${MCU_NAME} MATCHES "^MAX32630$|^MAX32631$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
