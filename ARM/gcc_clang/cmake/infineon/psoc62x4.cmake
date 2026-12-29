# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CY8C6244AZI-S4D12$|^CY8C6244AZI-S4D62$|^CY8C6244AZI-S4D82$|^CY8C6244AZI-S4D83$|^CY8C6244AZI-S4D92$|^CY8C6244AZI-S4D93$|^CY8C6244AZQ-S4D92$|^CY8C6244AZQ-S4D93$|^CY8C6244FMI-S4D03$|^CY8C6244FMI-S4D53$|^CY8C6244FMI-S4D73$|^CY8C6244FMI-S4D93$|^CY8C6244FMQ-S4D93$|^CY8C6244LQI-S4D12$|^CY8C6244LQI-S4D62$|^CY8C6244LQI-S4D82$|^CY8C6244LQI-S4D92$|^CY8C6244LQQ-S4D92$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/psoc6_04/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/psoc6_04/thirdparty/psoc6_04)
    set(${thirdpartyInstall} psoc6_04/thirdparty/psoc6_04 PARENT_SCOPE)
endif()
