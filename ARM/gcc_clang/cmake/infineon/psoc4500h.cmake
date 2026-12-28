# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CY8C4588AZI-H675$|^CY8C4588AZI-H676$|^CY8C4588AZI-H685$|^CY8C4588AZI-H686$|^CY8C4588AZQ-H685$|^CY8C4588AZQ-H686$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/psoc6_04/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/psoc6_04/thirdparty/psoc6_04)
    set(${thirdpartyInstall} psoc6_04/thirdparty/psoc6_04 PARENT_SCOPE)
endif()
