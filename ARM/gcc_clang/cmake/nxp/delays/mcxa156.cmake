if(${MCU_NAME} MATCHES "^MCXA156VFT$|^MCXA156VLH$|^MCXA156VLL$|^MCXA156VMP$|^MCXA156VPJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
