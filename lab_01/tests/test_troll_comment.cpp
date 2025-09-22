#include <gtest/gtest.h>
#include "troll_comment.h"

TEST(TrollCommentTest, BasicTest) {
    EXPECT_EQ(removeVowels("This website is for losers LOL!"), "Ths wbst s fr lsrs LL!");
}

TEST(TrollCommentTest, EmptyString) {
    EXPECT_EQ(removeVowels(""), "");
}

TEST(TrollCommentTest, OnlyVowels) {
    EXPECT_EQ(removeVowels("aeiouAEIOU"), "");
}

TEST(TrollCommentTest, MixedCase) {
    EXPECT_EQ(removeVowels("Hello World"), "Hll Wrld");
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}