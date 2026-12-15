if(${MCU_NAME} MATCHES "^MCXA345VLH$|^MCXA345VLL$|^MCXA345VLQ$|^MCXA345VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
