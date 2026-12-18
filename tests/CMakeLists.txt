cmake_minimum_required(VERSION 4.3)
include(CTest)

set(CMAKE_CXX_STANDARD 26)

file(GLOB_RECURSE TESTS_CC CONFIGURE_DEPENDS "*.cc")

foreach(CC_FILE ${TESTS_CC})
   string(REPLACE ".cc" ".s" ASM_FILE ${CC_FILE})
   get_filename_component(TRIMMED_NAME ${CC_FILE} NAME_WE)
   add_executable("${TRIMMED_NAME}-TU" "${CC_FILE}")
   target_include_directories("${TRIMMED_NAME}-TU" PRIVATE "${CMAKE_SOURCE_DIR}/include")
   add_test(NAME "${TRIMMED_NAME}-TEST" COMMAND sh -c
   "set -e 
   $<TARGET_FILE:${TRIMMED_NAME}-TU> > ${TRIMMED_NAME}-actual.txt
    riscv32-unknown-linux-gnu-as -mno-relax ${ASM_FILE} -o ${TRIMMED_NAME}-a.out
    riscv32-unknown-linux-gnu-objcopy -O binary -j .text ${TRIMMED_NAME}-a.out /dev/stdout | od -An -tx4 -w4 -v | sed 's/^ *0*//' > ${TRIMMED_NAME}-expected.txt
    diff -u ${TRIMMED_NAME}-expected.txt ${TRIMMED_NAME}-actual.txt
   ")
endforeach()
