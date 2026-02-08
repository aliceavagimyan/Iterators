#include "gtest/gtest.h"
#include <sstream>
#include "headers/Istream_iterator.hpp"

TEST(IstreamIteratorTest, ReadSequence)
{
    std::istringstream iss("10 20 30");
    Istream_iterator<int> it(iss);
    Istream_iterator<int> end;

    EXPECT_EQ(*it, 10);
    ++it;
    EXPECT_EQ(*it, 20);
    ++it;
    EXPECT_EQ(*it, 30);
    ++it;

    EXPECT_TRUE(it == end);
}

TEST(IstreamIteratorTest, PostfixIncrement)
{
    std::istringstream iss("1 2");
    Istream_iterator<int> it(iss);
    Istream_iterator<int> end;

    Istream_iterator<int> old = it++;
    EXPECT_EQ(*old, 1);
    EXPECT_EQ(*it, 2);
    it++;
    EXPECT_TRUE(it == end);
}

TEST(IstreamIteratorTest, CompareIterators)
{
    std::istringstream iss("5");
    Istream_iterator<int> it1(iss);
    Istream_iterator<int> it2(iss); 
    Istream_iterator<int> end;

    EXPECT_FALSE(it1 == end);
    ++it1; 
    EXPECT_TRUE(it1 == end);
    EXPECT_TRUE(it2 == end); 
}

TEST(IstreamIteratorTest, EmptyStream)
{
    std::istringstream iss("");
    Istream_iterator<int> it(iss);
    Istream_iterator<int> end;

    EXPECT_TRUE(it == end);
}


int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

