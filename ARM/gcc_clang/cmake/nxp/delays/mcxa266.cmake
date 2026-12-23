if(${MCU_NAME} MATCHES "^MCXA266VLH$|^MCXA266VLL$|^MCXA266VLQ$|^MCXA266VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
