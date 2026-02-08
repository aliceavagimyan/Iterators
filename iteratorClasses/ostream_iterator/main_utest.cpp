#include <gtest/gtest.h>
#include <sstream>
#include "headers/Ostream_iterator.hpp"

TEST(OstreamIteratorTest, WriteSingleValue) {
    std::ostringstream oss;
    Ostream_iterator<int> it(oss);
    
    *it = 42;
    
    EXPECT_EQ(oss.str(), "42");
}

TEST(OstreamIteratorTest, WriteMultipleValuesWithDelimiter) {
    std::ostringstream oss;
    Ostream_iterator<int> it(oss, ", ");
    
    *it = 1;
    ++it;
    *it = 2;
    ++it;
    *it = 3;
    
    EXPECT_EQ(oss.str(), "1, 2, 3, ");
}

TEST(OstreamIteratorTest, PostfixAndPrefixIncrement) {
    std::ostringstream oss;
    Ostream_iterator<int> it(oss, " ");
    
    *it++ = 10; 
    *++it = 20;  

    EXPECT_EQ(oss.str(), "10 20 ");
}

TEST(OstreamIteratorTest, CopyConstructor) {
    std::ostringstream oss;
    Ostream_iterator<int> it1(oss, "-");
    Ostream_iterator<int> it2(it1);
    
    *it2 = 5;
    
    EXPECT_EQ(oss.str(), "5-");
}

TEST(OstreamIteratorTest, AssignmentOperator) {
    std::ostringstream oss;
    Ostream_iterator<int> it1(oss, ",");
    Ostream_iterator<int> it2 = it1;
    
    *it2 = 7;
    
    EXPECT_EQ(oss.str(), "7,");
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


