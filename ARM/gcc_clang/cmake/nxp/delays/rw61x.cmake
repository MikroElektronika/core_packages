if(${MCU_NAME} MATCHES "^RW610ETA2I$|^RW610HNA2I$|^RW610UKA2I$|^RW612ETA2I$|^RW612HNA2I$|^RW612UKA2I$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
