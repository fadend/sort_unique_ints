# Copied from code provided by Gemini.

include(FetchContent)

FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.17.0
)
FetchContent_MakeAvailable(googletest)

add_executable(unit_tests bitmap_test.cc)

target_include_directories(unit_tests
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

target_link_libraries(unit_tests PRIVATE bitmap GTest::gtest
    GTest::gmock GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(unit_tests)