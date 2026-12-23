if(${MCU_NAME} MATCHES "^MCXA566VLL$|^MCXA566VLQ$|^MCXA566VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
