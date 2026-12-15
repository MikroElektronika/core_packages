if(${MCU_NAME} MATCHES "^MCXA557BVPN$|^MCXA557VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
