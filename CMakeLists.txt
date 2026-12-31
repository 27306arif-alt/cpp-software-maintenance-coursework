cmake_minimum_required(VERSION 3.16)
project(StudentManagement VERSION 1.1.0 LANGUAGES CXX)

add_executable(student_management student_management.cpp)
target_compile_features(student_management PRIVATE cxx_std_11)

include(InstallRequiredSystemLibraries)
install(TARGETS student_management
    RUNTIME DESTINATION bin
    BUNDLE DESTINATION .
)

set(CPACK_PACKAGE_NAME "StudentManagement")
set(CPACK_PACKAGE_VENDOR "University")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "Student management console application")
set(CPACK_PACKAGE_FILE_NAME
    "${CPACK_PACKAGE_NAME}-${CPACK_PACKAGE_VERSION}-${CMAKE_SYSTEM_NAME}")
set(CPACK_GENERATOR "ZIP")
include(CPack)

find_package(Doxygen QUIET)
if(DOXYGEN_FOUND)
    doxygen_add_docs(bank_documentation bank.h bank.cpp
        WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}")
endif()
