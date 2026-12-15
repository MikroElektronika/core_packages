if(${MCU_NAME} MATCHES "^MCXA256VLH$|^MCXA256VLL$|^MCXA256VLQ$|^MCXA256VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
