# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT2BL3BAE$|^CYT2BL3BAS$|^CYT2BL3CAE$|^CYT2BL3CAS$|^CYT2BL4BAE$|^CYT2BL4BAS$|^CYT2BL4CAE$|^CYT2BL4CAS$|^CYT2BL5BAE$|^CYT2BL5BAS$|^CYT2BL5CAE$|^CYT2BL5CAS$|^CYT2BL7BAE$|^CYT2BL7BAS$|^CYT2BL7CAE$|^CYT2BL7CAS$|^CYT2BL8BAE$|^CYT2BL8BAS$|^CYT2BL8CAE$|^CYT2BL8CAS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviibe4m/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviibe4m/thirdparty/tviibe4m)
    set(${thirdpartyInstall} tviibe4m/thirdparty/tviibe4m PARENT_SCOPE)
endif()
