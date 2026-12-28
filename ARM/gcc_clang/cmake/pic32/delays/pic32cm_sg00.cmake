if(${MCU_NAME} MATCHES "^PIC32CM5112SG00048$|^PIC32CM5112SG00064$|^PIC32CM5112SG00100$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
