if(${MCU_NAME} MATCHES "^MK70FN1M0VMJ12$|^MK70FN1M0VMJ15$|^MK70FX512VMJ12$|^MK70FX512VMJ15$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
