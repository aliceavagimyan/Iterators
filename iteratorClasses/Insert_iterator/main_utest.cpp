#include <gtest/gtest.h>

#include <vector>
#include <list>
#include <set>

#include "headers/Insert_iterator.hpp"

TEST(InsertIteratorTest, VectorInsertAtBegin)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(4);

    insert_iterator< std::vector<int> > it(v, v.begin());

    *it = 1;
    *it = 2;

    ASSERT_EQ(v.size(), 4u);
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
    EXPECT_EQ(v[3], 4);
}

TEST(InsertIteratorTest, VectorInsertInMiddle)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(4);

    insert_iterator< std::vector<int> > it(v, v.begin() + 1);

    *it = 2;
    *it = 3;

    ASSERT_EQ(v.size(), 4u);
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
    EXPECT_EQ(v[3], 4);
}

TEST(InsertIteratorTest, IncrementDoesNothing)
{
    std::vector<int> v;

    insert_iterator< std::vector<int> > it(v, v.begin());

    ++it;
    it++;
    *it = 42;

    ASSERT_EQ(v.size(), 1u);
    EXPECT_EQ(v[0], 42);
}

TEST(InsertIteratorTest, CopyConstructorSharesContainer)
{
    std::vector<int> v;

    insert_iterator< std::vector<int> > it1(v, v.begin());
    insert_iterator< std::vector<int> > it2(it1);

    *it2 = 7;

    ASSERT_EQ(v.size(), 1u);
    EXPECT_EQ(v[0], 7);
}

TEST(InsertIteratorTest, AssignmentOperatorSharesContainer)
{
    std::vector<int> v1;
    std::vector<int> v2;

    insert_iterator< std::vector<int> > it1(v1, v1.begin());
    insert_iterator< std::vector<int> > it2(v2, v2.begin());

    it2 = it1;
    *it2 = 99;

    ASSERT_EQ(v1.size(), 1u);
    EXPECT_EQ(v1[0], 99);
    EXPECT_TRUE(v2.empty());
}

TEST(InsertIteratorTest, InserterHelperFunction)
{
    std::vector<int> v;

    insert_iterator< std::vector<int> > it =
        My::inserter(v, v.begin());

    *it = 5;
    *it = 6;

    ASSERT_EQ(v.size(), 2u);
    EXPECT_EQ(v[0], 5);
    EXPECT_EQ(v[1], 6);
}

TEST(InsertIteratorTest, WorksWithSet)
{
    std::set<int> s;

    insert_iterator< std::set<int> > it(s, s.begin());

    *it = 3;
    *it = 1;
    *it = 2;

    ASSERT_EQ(s.size(), 3u);

    std::set<int>::iterator i = s.begin();
    EXPECT_EQ(*i++, 1);
    EXPECT_EQ(*i++, 2);
    EXPECT_EQ(*i++, 3);
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


