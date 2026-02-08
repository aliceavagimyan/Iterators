#include <gtest/gtest.h>
#include <vector>
#include "headers/sequence_buffer.hpp"


struct TestContainer {
    typedef int value_type;
    std::vector<int> data;

    void append(value_type* first, value_type* last) {
        for (; first != last; ++first)
            data.push_back(*first);
    }
};


TEST(SequenceBuffer, DefaultConstructorFlushSafe)
{
    TestContainer c;
    sequence_buffer<TestContainer, 4> buf;

    buf.flush();   
    EXPECT_TRUE(c.data.empty());
}

TEST(SequenceBuffer, SinglePushNoFlush)
{
    TestContainer c;
    sequence_buffer<TestContainer, 4> buf(c);

    buf = 10;

    EXPECT_TRUE(c.data.empty());
}

TEST(SequenceBuffer, FlushOnBufferFull)
{
    TestContainer c;
    sequence_buffer<TestContainer, 3> buf(c);

    buf = 1;
    buf = 2;
    buf = 3;  
    ASSERT_EQ(c.data.size(), 3u);
    EXPECT_EQ(c.data[0], 1);
    EXPECT_EQ(c.data[1], 2);
    EXPECT_EQ(c.data[2], 3);
}

TEST(SequenceBuffer, ManualFlush)
{
    TestContainer c;
    sequence_buffer<TestContainer, 5> buf(c);

    buf = 7;
    buf = 8;

    buf.flush();

    ASSERT_EQ(c.data.size(), 2u);
    EXPECT_EQ(c.data[0], 7);
    EXPECT_EQ(c.data[1], 8);
}

TEST(SequenceBuffer, AppendArray)
{
    TestContainer c;
    sequence_buffer<TestContainer, 3> buf(c);

    int arr[] = {1, 2, 3, 4, 5};
    buf.append(arr, 5);

    buf.flush();

    ASSERT_EQ(c.data.size(), 5u);
    EXPECT_EQ(c.data[0], 1);
    EXPECT_EQ(c.data[4], 5);
}

TEST(SequenceBuffer, OutputIteratorUsage)
{
    TestContainer c;
    sequence_buffer<TestContainer, 2> it(c);

    *it = 1; ++it;
    *it = 2; ++it;
    *it = 3; ++it;

    it.flush();

    ASSERT_EQ(c.data.size(), 3u);
    EXPECT_EQ(c.data[0], 1);
    EXPECT_EQ(c.data[1], 2);
    EXPECT_EQ(c.data[2], 3);
}

TEST(SequenceBuffer, FlushInDestructor)
{
    TestContainer c;

    {
        sequence_buffer<TestContainer, 4> buf(c);
        buf = 1;
        buf = 2;
    } 

    ASSERT_EQ(c.data.size(), 2u);
    EXPECT_EQ(c.data[0], 1);
    EXPECT_EQ(c.data[1], 2);
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


