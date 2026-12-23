if(${MCU_NAME} MATCHES "^MCXC143VFM$|^MCXC143VFT$|^MCXC144VFM$|^MCXC144VFT$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
