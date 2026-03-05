#include "gtest/gtest.h"
#include "headers/List.hpp"

/// Push/Pop Front/Back

TEST(ListTest, PushFrontOneElement)
{
    List<int> l;
    l.push_front(10);
    EXPECT_FALSE(l.empty());
    EXPECT_EQ(l.front(), 10);
}

TEST(ListTest, PushFrontMultiple)
{
    List<int> l;
    l.push_front(30);
    l.push_front(20);
    l.push_front(10);

    EXPECT_EQ(l.front(), 10);
    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 20); ++it;
    EXPECT_EQ(*it, 30);
}

TEST(ListTest, PopFront)
{
    List<int> l;
    l.push_front(30);
    l.push_front(20);
    l.push_front(10);

    l.pop_front();
    EXPECT_EQ(l.front(), 20);

    l.pop_front();
    EXPECT_EQ(l.front(), 30);

    l.pop_front();
    EXPECT_TRUE(l.empty());
}

TEST(ListTest, PushBack)
{
    List<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 20); ++it;
    EXPECT_EQ(*it, 30);
}

TEST(ListTest, PopBack)
{
    List<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    l.pop_back();
    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 20);
    EXPECT_EQ(l.back(), 20);

    l.pop_back();
    EXPECT_EQ(l.back(), 10);

    l.pop_back();
    EXPECT_TRUE(l.empty());
}

/// Insert / Erase

TEST(ListTest, InsertAtBegin)
{
    List<int> l;
    l.push_front(20);
    l.push_front(10);

    List<int>::iterator it = l.begin();
    l.insert(it, 5); // insert at beginning

    EXPECT_EQ(l.front(), 5);
}

TEST(ListTest, InsertMiddle)
{
    List<int> l;
    l.push_back(10);
    l.push_back(30);

    List<int>::iterator it = l.begin();
    ++it;
    l.insert(it, 20); // insert 20 between 10 and 30

    it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 20); ++it;
    EXPECT_EQ(*it, 30);
}

TEST(ListTest, EraseAtBegin)
{
    List<int> l;
    l.push_front(30);
    l.push_front(20);
    l.push_front(10);

    List<int>::iterator it = l.begin();
    l.erase(it); // erase first

    EXPECT_EQ(l.front(), 20);
}

TEST(ListTest, EraseMiddle)
{
    List<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    List<int>::iterator it = l.begin();
    ++it; // point to 20
    l.erase(it); // remove 20

    it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 30);
}

/// Resize / Clear

TEST(ListTest, ResizeGrow)
{
    List<int> l;
    l.push_front(2);
    l.push_front(1);
    l.resize(4, 9); // should become 1 2 9 9

    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 1); ++it;
    EXPECT_EQ(*it, 2); ++it;
    EXPECT_EQ(*it, 9); ++it;
    EXPECT_EQ(*it, 9);
}

TEST(ListTest, ResizeShrink)
{
    List<int> l;
    l.push_front(3);
    l.push_front(2);
    l.push_front(1); // 1 2 3

    l.resize(1);

    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 1);
}

TEST(ListTest, Clear)
{
    List<int> l;
    l.push_front(3);
    l.push_front(2);
    l.push_front(1);

    l.clear();
    EXPECT_TRUE(l.empty());
}

/// Iterators

TEST(ListTest, IteratorTraversal)
{
    List<int> l;
    l.push_front(3);
    l.push_front(2);
    l.push_front(1);

    int sum = 0;
    List<int>::iterator it = l.begin();
    for (; it != l.end(); ++it)
        sum += *it;

    EXPECT_EQ(sum, 6);
}

TEST(ListTest, ConstIteratorTraversal)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    int sum = 0;
    List<int>::const_iterator it = l.begin();
    for (; it != l.end(); ++it)
        sum += *it;

    EXPECT_EQ(sum, 6);
}

TEST(ListTest, ReverseIteratorTraversal)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    int sum = 0;
    List<int>::reverse_iterator rit = l.rbegin();
    for (; rit != l.rend(); ++rit)
        sum += *rit;

    EXPECT_EQ(sum, 6);
}

TEST(ListTest, ConstReverseIteratorTraversal)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    int sum = 0;
    List<int>::const_reverse_iterator rit = l.rbegin();
    for (; rit != l.rend(); ++rit)
        sum += *rit;

    EXPECT_EQ(sum, 6);
}

/// Copy / Assignment / Comparison

TEST(ListTest, CopyConstructor)
{
    List<int> l1;
    l1.push_back(1);
    l1.push_back(2);

    List<int> l2(l1);
    EXPECT_TRUE(l1 == l2);

    l2.push_back(3);
    EXPECT_TRUE(l1 != l2);
}

TEST(ListTest, AssignmentOperator)
{
    List<int> l1;
    l1.push_back(1);
    l1.push_back(2);

    List<int> l2;
    l2 = l1;

    EXPECT_TRUE(l1 == l2);

    l2.push_back(3);
    EXPECT_TRUE(l1 != l2);
}

TEST(ListTest, ComparisonOperators)
{
    List<int> l1;
    List<int> l2;

    l1.push_back(1); l1.push_back(2);
    l2.push_back(1); l2.push_back(2);

    EXPECT_TRUE(l1 == l2);
    EXPECT_FALSE(l1 != l2);

    l2.push_back(3);
    EXPECT_TRUE(l1 != l2);
    EXPECT_TRUE(l1 < l2);
    EXPECT_TRUE(l2 > l1);
    EXPECT_TRUE(l1 <= l2);
    EXPECT_TRUE(l2 >= l1);
}

/// Edge cases

TEST(ListTest, PopFrontOnSingleElement)
{
    List<int> l;
    l.push_front(42);

    l.pop_front();
    EXPECT_TRUE(l.empty());
}

TEST(ListTest, PopBackOnSingleElement)
{
    List<int> l;
    l.push_back(42);

    l.pop_back();
    EXPECT_TRUE(l.empty());
}

TEST(ListTest, InsertIntoEmpty)
{
    List<int> l;
    List<int>::iterator it = l.begin();

    l.insert(it, 10);
    EXPECT_FALSE(l.empty());
    EXPECT_EQ(l.front(), 10);
}

TEST(ListTest, EraseSingleElement)
{
    List<int> l;
    l.push_back(5);

    List<int>::iterator it = l.begin();
    l.erase(it);

    EXPECT_TRUE(l.empty());
}

/// Resize corner cases

TEST(ListTest, ResizeToSameSize)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    l.resize(3);

    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 1); ++it;
    EXPECT_EQ(*it, 2); ++it;
    EXPECT_EQ(*it, 3);
}

TEST(ListTest, ResizeFromEmptyGrow)
{
    List<int> l;
    l.resize(3, 7);

    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 7); ++it;
    EXPECT_EQ(*it, 7); ++it;
    EXPECT_EQ(*it, 7);
}

TEST(ListTest, ResizeToZeroFromEmpty)
{
    List<int> l;
    l.resize(0);
    EXPECT_TRUE(l.empty());
}

/// Iterator validity

TEST(ListTest, IteratorAfterInsert)
{
    List<int> l;
    l.push_back(1);
    l.push_back(3);

    List<int>::iterator it = l.begin();
    ++it;

    it = l.insert(it, 2);

    EXPECT_EQ(*it, 2);
}

TEST(ListTest, IteratorAfterErase)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::iterator it = l.begin();
    ++it;

    it = l.erase(it);

    EXPECT_EQ(*it, 3);
}

/// Self assignment

TEST(ListTest, SelfAssignment)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);

    l = l;
    EXPECT_EQ(l.front(), 1);
}

/// Large list stress test (logic only)

TEST(ListTest, LargeListPushPop)
{
    List<int> l;

    for (int i = 0; i < 1000; ++i)
        l.push_back(i);

    EXPECT_FALSE(l.empty());

    for (int i = 0; i < 1000; ++i)
        l.pop_front();

    EXPECT_TRUE(l.empty());
}

/// Insert_after ///

TEST(ListTest, InsertAfterUsingIterator)
{
    List<int> l;
    l.push_back(10);
    l.push_back(30);

    List<int>::iterator it = l.begin(); // 10
    ++it;                               // points to 30

    l.insert(it, 20);

    it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 20); ++it;
    EXPECT_EQ(*it, 30);
}

/// Erase_after ///

TEST(ListTest, EraseAfterUsingIterator)
{
    List<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    List<int>::iterator it = l.begin(); // 10
    ++it;                               // 20

    l.erase(it); // erase 20

    it = l.begin();
    EXPECT_EQ(*it, 10); ++it;
    EXPECT_EQ(*it, 30);
}

/// Erase_range ///

TEST(ListTest, EraseRange)
{
    List<int> l;
    for (int i = 1; i <= 5; ++i)
        l.push_back(i); // 1 2 3 4 5

    List<int>::iterator first = l.begin();
    ++first; // 2
    List<int>::iterator last = first;
    ++last; ++last; // points to 4

    l.erase(first, last); // erase 2,3

    List<int>::iterator it = l.begin();
    EXPECT_EQ(*it, 1); ++it;
    EXPECT_EQ(*it, 4); ++it;
    EXPECT_EQ(*it, 5);
}

/// post_increment iterator ///

TEST(ListTest, IteratorPostIncrement)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);

    List<int>::iterator it = l.begin();
    List<int>::iterator old = it++;

    EXPECT_EQ(*old, 1);
    EXPECT_EQ(*it, 2);
}

/// pre-increment ///

TEST(ListIteratorTest, PreIncrement)
{
    List<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    List<int>::iterator it = l.begin();

    ++it;
    EXPECT_EQ(*it, 20);

    ++it;
    EXPECT_EQ(*it, 30);
}

/// pre-decrement ///

TEST(ListIteratorTest, PreDecrement)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::iterator it = l.end();

    --it;
    EXPECT_EQ(*it, 3);

    --it;
    EXPECT_EQ(*it, 2);
}

/// post-decrement ///

TEST(ListIteratorTest, PostDecrement)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::iterator it = l.end();
    List<int>::iterator old = it--;

    --old;
    EXPECT_EQ(*old, 3);
    EXPECT_EQ(*it, 3);
}

/// ++/ -- chanining ///

TEST(ListIteratorTest, IncrementDecrementChaining)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::iterator it = l.begin();

    ++(++it);
    EXPECT_EQ(*it, 3);

    --(--it);
    EXPECT_EQ(*it, 1);
}

/// const_iterator increment/ decrement ///

TEST(ListIteratorTest, ConstIteratorIncrementDecrement)
{
    List<int> l;
    l.push_back(5);
    l.push_back(6);

    const List<int>& cl = l;
    List<int>::const_iterator it = cl.begin();

    ++it;
    EXPECT_EQ(*it, 6);

    --it;
    EXPECT_EQ(*it, 5);
}

/// reverse_iterator increment/ decrement ///

TEST(ListIteratorTest, ReverseIteratorIncrementDecrement)
{
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::reverse_iterator rit = l.rbegin();

    EXPECT_EQ(*rit, 3);
    ++rit;
    EXPECT_EQ(*rit, 2);
    ++rit;
    EXPECT_EQ(*rit, 1);

    --rit;
    EXPECT_EQ(*rit, 2);
}

int
main(int argc, char** argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

