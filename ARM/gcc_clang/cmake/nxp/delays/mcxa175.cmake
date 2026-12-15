if(${MCU_NAME} MATCHES "^MCXA175VLH$|^MCXA175VLL$|^MCXA175VLQ$|^MCXA175VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
