if(${MCU_NAME} MATCHES "^MCXA133VFM$|^MCXA133VFT$|^MCXA133VLF$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
