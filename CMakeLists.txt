cmake_minimum_required(VERSION 3.21)
project(LinkedListAssignment)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(test_linkedlist test_linkedlist.cpp LinkedList.cpp)
target_link_libraries(test_linkedlist GTest::gtest_main)

enable_testing()
include(GoogleTest)
gtest_discover_tests(test_linkedlist)
