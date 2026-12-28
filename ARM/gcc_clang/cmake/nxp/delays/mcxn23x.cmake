if(${MCU_NAME} MATCHES "^MCXN235VDF$|^MCXN235VNL$|^MCXN235VPB$|^MCXN236VDF$|^MCXN236VNL$|^MCXN236VPB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
