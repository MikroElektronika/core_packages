# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CY8C6246BTI-D54$|^CY8C6246BZI-D04$|^CY8C6247BFI-D54$|^CY8C6247BTI-D54$|^CY8C6247BZI-AUD54$|^CY8C6247BZI-D34$|^CY8C6247BZI-D44$|^CY8C6247BZI-D54$|^CY8C6247FDI-D02$|^CY8C6247FDI-D32$|^CY8C6247FDI-D52$|^CY8C6247FTI-D52$|^CY8C6247WI-D54$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/psoc6_01/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/psoc6_01/thirdparty/psoc6_01)
    set(${thirdpartyInstall} psoc6_01/thirdparty/psoc6_01 PARENT_SCOPE)
endif()
