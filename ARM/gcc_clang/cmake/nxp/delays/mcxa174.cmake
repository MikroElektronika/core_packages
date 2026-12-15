if(${MCU_NAME} MATCHES "^MCXA174VFM$|^MCXA174VLF$|^MCXA174VLH$|^MCXA174VLL$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
