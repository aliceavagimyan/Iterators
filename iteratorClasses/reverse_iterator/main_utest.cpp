#include <gtest/gtest.h>
#include <vector>
#include <cstddef>

#include "headers/reverse_iterator.hpp"


typedef std::vector<int> Vec;
typedef Vec::iterator VecIt;

typedef reverse_iterator<VecIt, int, int&, std::ptrdiff_t> RevIt;

TEST(ReverseIterator, ConstructAndBase)
{
    Vec v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    RevIt it(v.end());

    EXPECT_EQ(3, *it);
    EXPECT_EQ(v.end(), it.base());
}

TEST(ReverseIterator, PrefixIncrementDecrement)
{
    Vec v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    RevIt it(v.end());

    EXPECT_EQ(3, *it);
    ++it;
    EXPECT_EQ(2, *it);
    ++it;
    EXPECT_EQ(1, *it);

    --it;
    EXPECT_EQ(2, *it);
}

TEST(ReverseIterator, PostfixIncrementDecrement)
{
    Vec v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    RevIt it(v.end());

    RevIt old = it++;
    EXPECT_EQ(30, *old);
    EXPECT_EQ(20, *it);

    old = it--;
    EXPECT_EQ(20, *old);
    EXPECT_EQ(30, *it);
}

TEST(ReverseIterator, Arithmetic)
{
    Vec v;
    for (int i = 0; i < 5; ++i)
        v.push_back(i); // 0 1 2 3 4

    RevIt it(v.end());

    EXPECT_EQ(4, *it);
    EXPECT_EQ(3, *(it + 1));
    EXPECT_EQ(2, *(it + 2));

    it += 3;
    EXPECT_EQ(1, *it);

    it -= 1;
    EXPECT_EQ(2, *it);
}

TEST(ReverseIterator, IndexOperator)
{
    Vec v;
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    v.push_back(8);

    RevIt it(v.end());

    EXPECT_EQ(8, it[0]);
    EXPECT_EQ(7, it[1]);
    EXPECT_EQ(6, it[2]);
}

TEST(ReverseIterator, Comparisons)
{
    Vec v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    RevIt r1(v.end());
    RevIt r2(v.end());
    RevIt r3(v.begin() + 1);

    EXPECT_TRUE(My::operator==(r1, r2));
    EXPECT_TRUE(My::operator!=(r1, r3));
   EXPECT_TRUE(My::operator<(r1, r3));
}

TEST(ReverseIterator, Distance)
{
    Vec v;
    for (int i = 0; i < 6; ++i)
        v.push_back(i); // 0 1 2 3 4 5

    RevIt rbegin(v.end());
    RevIt rend(v.begin());

    std::ptrdiff_t d1 = My::operator-(rbegin,  rend);
    std::ptrdiff_t d2 = My::operator-(rend , rbegin);

    EXPECT_EQ(-6, d1);
    EXPECT_EQ(6, d2);
}


int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


