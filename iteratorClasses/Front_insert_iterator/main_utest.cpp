#include "gtest/gtest.h"
#include "headers/Front_insert_iterator.hpp"

#include <list>
#include <vector>
#include <algorithm>

TEST(FrontInsertIteratorTest, InsertSingleElements) {
    std::list<int> l;
    Front_insert_iterator<std::list<int> > it(l);

    *it = 10;
    *it = 20;

    std::list<int> expected;
    expected.push_back(20);
    expected.push_back(10);

    EXPECT_EQ(l, expected);
}

TEST(FrontInsertIteratorTest, WorksWithFrontInserterFunction) {
    std::list<int> l;
    Front_insert_iterator<std::list<int> > it = My::front_inserter(l);


    *it = 1;
    *it = 2;
    *it = 3;

    std::list<int> expected;
    expected.push_back(3);
    expected.push_back(2);
    expected.push_back(1);

    EXPECT_EQ(l, expected);
}

TEST(FrontInsertIteratorTest, WorksWithStdCopy) {
    std::list<int> l;
    l.push_back(10);

    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    std::copy(v.begin(), v.end(), My::front_inserter(l));

    std::list<int> expected;
    expected.push_back(3);
    expected.push_back(2);
    expected.push_back(1);
    expected.push_back(10);

    EXPECT_EQ(l, expected);
}

TEST(FrontInsertIteratorTest, OperatorIncrementDoesNothing) {
    std::list<int> l;
    Front_insert_iterator<std::list<int> > it = My::front_inserter(l);

    *it = 42;
    ++it;      
    it++;        
    *it = 100;

    std::list<int> expected;
    expected.push_back(100);
    expected.push_back(42);

    EXPECT_EQ(l, expected);
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


