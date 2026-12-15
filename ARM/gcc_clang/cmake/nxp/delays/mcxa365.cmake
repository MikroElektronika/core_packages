if(${MCU_NAME} MATCHES "^MCXA365VLH$|^MCXA365VLL$|^MCXA365VLQ$|^MCXA365VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
