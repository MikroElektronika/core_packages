if(${MCU_NAME} MATCHES "^AC30M1464$|^AC30M1364$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
