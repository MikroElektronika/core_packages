if(${MCU_NAME} MATCHES "^MCXA146VFT$|^MCXA146VLH$|^MCXA146VLL$|^MCXA146VMP$|^MCXA146VPJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
