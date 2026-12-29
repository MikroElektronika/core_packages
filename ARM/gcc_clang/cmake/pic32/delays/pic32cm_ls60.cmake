if(${MCU_NAME} MATCHES "^PIC32CM5164LS60048$|^PIC32CM5164LS60064$|^PIC32CM5164LS60100$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
