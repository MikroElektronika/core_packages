if(${MCU_NAME} MATCHES "^ATSAM3S8BA$|^ATSAM3S8CA$|^ATSAM3SD8BA$|^ATSAM3SD8CA$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
