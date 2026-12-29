if(${MCU_NAME} MATCHES "^PSC3M7FES2PLGQ1$|^PSC3M7FES2PLHQ1$|^PSC3M7GES3PAFQ1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
