cmake_minimum_required(VERSION 4.3)
project("rv32i_encoder")

option(TESTING "Build tests for ${PROJECT_NAME}" ON)
if (TESTING)
    enable_testing()
    add_subdirectory(tests)
endif()


