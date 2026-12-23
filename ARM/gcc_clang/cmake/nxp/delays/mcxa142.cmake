if(${MCU_NAME} MATCHES "^MCXA142VFM$|^MCXA142VFT$|^MCXA142VLF$|^MCXA142VLH$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
