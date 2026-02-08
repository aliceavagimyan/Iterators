#include <gtest/gtest.h>
#include "headers/raw_storage_iterator.hpp"
#include <vector>
#include <cstdlib> 



class Int {
public:
    Int(int x = 0) : val_(x) {}
    int get() const { return val_; }

private:
    int val_;
};

TEST(RawStorageIteratorTest, ConstructObjects) {
    const int N = 5;

    Int* buffer = (Int*) malloc(N * sizeof(Int));
    ASSERT_TRUE(buffer != NULL);

    {
        std::vector<int> values;
        values.push_back(1);
        values.push_back(2);
        values.push_back(3);
        values.push_back(4);
        values.push_back(5);

        raw_storage_iterator<Int*, int> it(buffer);

        for (std::vector<int>::size_type i = 0; i < values.size(); ++i) {
            *it = values[i];  // placement new
            ++it;
        }
    }

    for (int i = 0; i < N; ++i) {
        EXPECT_EQ(buffer[i].get(), i + 1);
    }

    for (int i = 0; i < N; ++i) {
        buffer[i].~Int();
    }
    free(buffer);
}

TEST(RawStorageIteratorTest, IncrementOperators) {
    Int arr[3];
    raw_storage_iterator<Int*, Int> it(arr);

    raw_storage_iterator<Int*, Int> it_copy = it;
    ++it;         
    it++;         
    EXPECT_EQ(it.base(), arr + 2);

    EXPECT_EQ(it_copy.base(), arr); 
}

TEST(RawStorageIteratorTest, AssignmentIterator) {
    Int arr[2];
    raw_storage_iterator<Int*, Int> it1(arr);
    raw_storage_iterator<Int*, Int> it2(arr + 1);

    it2 = it1;
    EXPECT_EQ(it2.base(), it1.base());
}
int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


