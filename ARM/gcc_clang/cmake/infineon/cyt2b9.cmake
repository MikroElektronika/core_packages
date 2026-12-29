# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT2B93BAE$|^CYT2B93BAS$|^CYT2B93CAE$|^CYT2B93CAS$|^CYT2B94BAE$|^CYT2B94BAS$|^CYT2B94CAE$|^CYT2B94CAS$|^CYT2B95BAE$|^CYT2B95BAS$|^CYT2B95CAE$|^CYT2B95CAS$|^CYT2B97BAE$|^CYT2B97BAS$|^CYT2B97CAE$|^CYT2B97CAS$|^CYT2B98BAE$|^CYT2B98BAS$|^CYT2B98CAE$|^CYT2B98CAS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviibe2m/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviibe2m/thirdparty/tviibe2m)
    set(${thirdpartyInstall} tviibe2m/thirdparty/tviibe2m PARENT_SCOPE)
endif()
