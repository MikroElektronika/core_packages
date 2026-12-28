if(${MCU_NAME} MATCHES "^MAX32620$|^MAX32621$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
