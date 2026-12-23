if(${MCU_NAME} MATCHES "^MCXA355VLH$|^MCXA355VLL$|^MCXA355VLQ$|^MCXA355VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
