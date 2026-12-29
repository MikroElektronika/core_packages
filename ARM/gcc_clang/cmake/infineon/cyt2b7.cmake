# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT2B73BAE$|^CYT2B73BAS$|^CYT2B73CAE$|^CYT2B73CAS$|^CYT2B74BAE$|^CYT2B74BAS$|^CYT2B74CAE$|^CYT2B74CAS$|^CYT2B75BAE$|^CYT2B75BAS$|^CYT2B75CAE$|^CYT2B75CAS$|^CYT2B77BAE$|^CYT2B77BAS$|^CYT2B77CAE$|^CYT2B77CAS$|^CYT2B78BAE$|^CYT2B78BAS$|^CYT2B78CAE$|^CYT2B78CAS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviibe1m/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviibe1m/thirdparty/tviibe1m)
    set(${thirdpartyInstall} tviibe1m/thirdparty/tviibe1m PARENT_SCOPE)
endif()
