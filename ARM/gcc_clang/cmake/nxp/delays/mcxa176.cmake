if(${MCU_NAME} MATCHES "^MCXA176VLH$|^MCXA176VLL$|^MCXA176VLQ$|^MCXA176VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
