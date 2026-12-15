if(${MCU_NAME} MATCHES "^MCXA152VFM$|^MCXA152VFT$|^MCXA152VLF$|^MCXA152VLH$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
