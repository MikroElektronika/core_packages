if(${MCU_NAME} MATCHES "^MCXA265VLH$|^MCXA265VLL$|^MCXA265VLQ$|^MCXA265VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
