if(${MCU_NAME} MATCHES "^NM18107Y$|^NM18100Y$|^NM18101Y$|^NM18105Y$|^NM1817NT$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
