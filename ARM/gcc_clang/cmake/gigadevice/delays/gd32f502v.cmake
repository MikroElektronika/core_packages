if(${MCU_NAME} MATCHES "^GD32F502VCT6$|^GD32F502VET6$|^GD32F502VGT6$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
