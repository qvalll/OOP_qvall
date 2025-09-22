add_executable(test_troll_comment test_troll_comment.cpp ../src/troll_comment.cpp)
target_link_libraries(test_troll_comment gtest_main)
include(GoogleTest)
gtest_discover_tests(test_troll_comment)