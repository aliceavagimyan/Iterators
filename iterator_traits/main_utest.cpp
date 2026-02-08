#include <gtest/gtest.h>
#include <typeinfo>
#include <cstddef>

#include "headers/function.hpp"

using namespace Iterator;


TEST(IteratorTraitsTest, InputIteratorTraits)
{
    typedef input_iterator<int, long> It;

    EXPECT_TRUE((typeid(iterator_traits<It>::value_type) == typeid(int)));
    EXPECT_TRUE((typeid(iterator_traits<It>::difference_type) == typeid(long)));
    EXPECT_TRUE((typeid(iterator_traits<It>::iterator_category) ==
                 typeid(input_iterator_tag)));
}

TEST(IteratorTraitsTest, ForwardIteratorTraits)
{
    typedef forward_iterator<double, int> It;

    EXPECT_TRUE((typeid(iterator_traits<It>::value_type) == typeid(double)));
    EXPECT_TRUE((typeid(iterator_traits<It>::difference_type) == typeid(int)));
    EXPECT_TRUE((typeid(iterator_traits<It>::iterator_category) ==
                 typeid(forward_iterator_tag)));
}

TEST(IteratorTraitsTest, RandomAccessIteratorTraits)
{
    typedef random_access_iterator<char, std::ptrdiff_t> It;

    EXPECT_TRUE((typeid(iterator_traits<It>::iterator_category) ==
                 typeid(random_access_iterator_tag)));
}


TEST(IteratorTraitsTest, PointerSpecialization)
{
    typedef iterator_traits<int*> Traits;

    EXPECT_TRUE((typeid(Traits::value_type) == typeid(int)));
    EXPECT_TRUE((typeid(Traits::difference_type) == typeid(std::ptrdiff_t)));
    EXPECT_TRUE((typeid(Traits::iterator_category) ==
                 typeid(random_access_iterator_tag)));
}


TEST(ValueTypeTest, InputIteratorValueType)
{
    input_iterator<int, int> it;
    int* p = value_type(it);

    EXPECT_TRUE((typeid(p) == typeid(int*)));
}

TEST(ValueTypeTest, PointerValueType)
{
    int* p = 0;
    int* vt = value_type(p);

    EXPECT_TRUE((typeid(vt) == typeid(int*)));
}


TEST(DistanceTypeTest, ForwardIteratorDistanceType)
{
    forward_iterator<int, long> it;
    long* p = distance_type(it);

    EXPECT_TRUE((typeid(p) == typeid(long*)));
}

TEST(DistanceTypeTest, PointerDistanceType)
{
    int* p = 0;
    std::ptrdiff_t* d = distance_type(p);

    EXPECT_TRUE((typeid(d) == typeid(std::ptrdiff_t*)));
}


TEST(IteratorCategoryTest, BidirectionalCategory)
{
    bidirectional_iterator<int, int> it;
    bidirectional_iterator_tag tag = iterator_category(it);

    (void)tag;
    SUCCEED();
}

TEST(IteratorCategoryTest, RandomAccessCategory)
{
    random_access_iterator<int, int> it;
    random_access_iterator_tag tag = iterator_category(it);

    (void)tag;
    SUCCEED();
}

TEST(IteratorCategoryTest, OutputIteratorCategory)
{
    output_iterator it;
    output_iterator_tag tag = iterator_category(it);

    (void)tag;
    SUCCEED();
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

