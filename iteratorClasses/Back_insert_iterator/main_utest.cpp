#include <gtest/gtest.h>
#include <vector>

#include "headers/Back_insert_iterator.hpp"


TEST(BackInsertIteratorTest, PushBackSingleValue)
{
    std::vector<int> v;
    Back_insert_iterator<std::vector<int> > it(v);

    *it = 10;

    ASSERT_EQ(v.size(), 1u);
    EXPECT_EQ(v[0], 10);
}

TEST(BackInsertIteratorTest, PushBackMultipleValues)
{
    std::vector<int> v;
    Back_insert_iterator<std::vector<int> > it(v);

    *it = 1;
    *it = 2;
    *it = 3;

    ASSERT_EQ(v.size(), 3u);
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

TEST(BackInsertIteratorTest, IncrementDoesNothing)
{
    std::vector<int> v;
    Back_insert_iterator< std::vector<int> > it(v);

    ++it;
    it++;
    *it = 42;

    ASSERT_EQ(v.size(), 1u);
    EXPECT_EQ(v[0], 42);
}

TEST(BackInsertIteratorTest, CopyConstructor)
{
    std::vector<int> v;

    Back_insert_iterator< std::vector<int> > it1(v);
    Back_insert_iterator< std::vector<int> > it2(it1);

    *it2 = 7;

    ASSERT_EQ(v.size(), 1u);
    EXPECT_EQ(v[0], 7);
}

TEST(BackInsertIteratorTest, AssignmentOperator)
{
    std::vector<int> v1;
    std::vector<int> v2;

    Back_insert_iterator< std::vector<int> > it1(v1);
    Back_insert_iterator< std::vector<int> > it2(v2);

    it2 = it1;
    *it2 = 99;

    ASSERT_EQ(v1.size(), 1u);
    EXPECT_EQ(v1[0], 99);
    EXPECT_TRUE(v2.empty());
}

TEST(BackInsertIteratorTest, BackInserterFunction)
{
    std::vector<int> v;

    Back_insert_iterator< std::vector<int> > it =
        My::back_inserter(v);

    *it = 5;
    *it = 6;

    ASSERT_EQ(v.size(), 2u);
    EXPECT_EQ(v[0], 5);
    EXPECT_EQ(v[1], 6);
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

