cmake_minimum_required(VERSION 4.2)

project(sort_unique_ints)

enable_testing()

add_library(bitmap src/bitmap.cc)

add_executable(sort_unique_ints src/sort_unique_ints_main.cc)

set_property(TARGET sort_unique_ints PROPERTY CXX_STANDARD 17)

target_link_libraries(sort_unique_ints PRIVATE bitmap)

target_include_directories(sort_unique_ints
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

target_include_directories(bitmap
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

add_subdirectory(tests)