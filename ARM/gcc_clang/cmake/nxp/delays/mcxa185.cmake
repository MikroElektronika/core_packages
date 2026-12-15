if(${MCU_NAME} MATCHES "^MCXA185VLH$|^MCXA185VLL$|^MCXA185VLQ$|^MCXA185VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
