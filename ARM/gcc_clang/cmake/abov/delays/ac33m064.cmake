if(${MCU_NAME} MATCHES "^AC33M4064$|^AC33M3064$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
