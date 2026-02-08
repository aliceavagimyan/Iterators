#include "gtest/gtest.h"
#include "headers/reverse_bidirectional_iterator.hpp"
#include <vector>

typedef reverse_bidirectional_iterator<std::vector<int>::iterator, int> RevIt;

TEST(ReverseIteratorTest, ConstructionAndDereference) {
    std::vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    RevIt r(v.end());
    EXPECT_EQ(*r, 30);

    RevIt r_copy(r);   
    EXPECT_EQ(*r_copy, 30);

    RevIt r_assign = r; 
    EXPECT_EQ(*r_assign, 30);
}

TEST(ReverseIteratorTest, IncrementAndDecrement) {
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    RevIt r(v.end()); 
    EXPECT_EQ(*r, 3);

    ++r; 
    EXPECT_EQ(*r, 2);

    r++; 
    EXPECT_EQ(*r, 1);

    --r; 
    EXPECT_EQ(*r, 2);

    r--; 
    EXPECT_EQ(*r, 3);
}

TEST(ReverseIteratorTest, Comparisons) {
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    RevIt r1(v.end());
    RevIt r2(v.end());
    RevIt r3(v.begin() + 1);

    EXPECT_TRUE(My::operator==(r1, r2));
    EXPECT_TRUE(My::operator!=(r1 , r3));

}


int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


