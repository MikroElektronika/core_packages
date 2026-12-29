if(${MCU_NAME} MATCHES "^PIC32CX2051BZ66048$|^PIC32WM_BZ6204$|^PIC32WM_BZ6602$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
