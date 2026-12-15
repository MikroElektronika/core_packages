if(${MCU_NAME} MATCHES "^MCXA356VLH$|^MCXA356VLL$|^MCXA356VLQ$|^MCXA356VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
