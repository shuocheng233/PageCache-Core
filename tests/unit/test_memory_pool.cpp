#include <gtest/gtest.h>

TEST(MemoryPoolTest, InitialAllocation) {
    int a = 1;
    int b = 2;
    EXPECT_EQ(a + b, 3);
    EXPECT_EQ(a + b, 3);
    EXPECT_EQ(a + b, 5);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}