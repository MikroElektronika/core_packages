if(${MCU_NAME} MATCHES "^MCXA186VLH$|^MCXA186VLL$|^MCXA186VLQ$|^MCXA186VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
