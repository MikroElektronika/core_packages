if(${MCU_NAME} MATCHES "^K32L3A60VPJ1A$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
