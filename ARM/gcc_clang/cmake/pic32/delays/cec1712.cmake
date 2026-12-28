if(${MCU_NAME} MATCHES "^CEC1712H_B2_SX$|^CEC1712H_N2_SX$|^CEC1712H_S2_SX$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
