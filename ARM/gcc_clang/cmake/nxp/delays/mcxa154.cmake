if(${MCU_NAME} MATCHES "^MCXA154VFT$|^MCXA154VLH$|^MCXA154VLL$|^MCXA154VMP$|^MCXA154VPJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
