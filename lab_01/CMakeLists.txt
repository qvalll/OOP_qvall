cmake_minimum_required(VERSION 3.16)
project(Lab01)

set(CMAKE_CXX_STANDARD 17)

# Указываем пути к include директории
include_directories(include)

# Поиск установленного GTest
find_package(GTest REQUIRED)

# Основная программа
add_executable(main src/main.cpp src/troll_comment.cpp)

# Тесты
add_executable(test_troll_comment tests/test_troll_comment.cpp src/troll_comment.cpp)
target_link_libraries(test_troll_comment GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(test_troll_comment)