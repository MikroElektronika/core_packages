if(${MCU_NAME} MATCHES "^MCXC151VFG$|^MCXC151VFK$|^MCXC151VFM$|^MCXC151VFT$|^MCXC151VLF$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
