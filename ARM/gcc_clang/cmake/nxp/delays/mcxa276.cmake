if(${MCU_NAME} MATCHES "^MCXA276VLH$|^MCXA276VLL$|^MCXA276VLQ$|^MCXA276VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
