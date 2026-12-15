if(${MCU_NAME} MATCHES "^MCXA153VFM$|^MCXA153VFT$|^MCXA153VLF$|^MCXA153VLH$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
