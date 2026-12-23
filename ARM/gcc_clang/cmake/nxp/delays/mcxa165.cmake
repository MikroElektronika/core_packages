if(${MCU_NAME} MATCHES "^MCXA165VLH$|^MCXA165VLL$|^MCXA165VLQ$|^MCXA165VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
