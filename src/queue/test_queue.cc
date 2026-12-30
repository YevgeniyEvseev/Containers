#include <gtest/gtest.h>

#include <iostream>

#include "S21_queue.h"

TEST(QueueTest, DefaultConstructor) {
  S21::queue<int> q;
  EXPECT_EQ(q.size(), 0);
  EXPECT_TRUE(q.empty());
}

TEST(QueueTest, InitQ) {
  S21::queue<int> q{10, 20, 30};

  EXPECT_EQ(q.size(), 3);
  EXPECT_EQ(q.front(), 10);
  EXPECT_EQ(q.back(), 30);
}

TEST(QueueTest, CopyQ) {
  S21::queue<int> original{1, 2, 3, 4, 5};
  S21::queue<int> copy(original);
  EXPECT_EQ(original.size(), copy.size());
  EXPECT_EQ(original.size(), 5);
  while (!original.empty() && !copy.empty()) {
    EXPECT_EQ(original.front(), copy.front());
    original.pop();
    copy.pop();
  }
  EXPECT_TRUE(original.empty());
  EXPECT_TRUE(copy.empty());
}

TEST(QueueTest, CopyEmptyQ) {
  S21::queue<int> original;
  S21::queue<int> copy(original);

  EXPECT_TRUE(copy.empty());
  EXPECT_EQ(copy.size(), 0);
}

TEST(QueueTest, CopySingleQ) {
  S21::queue<int> original{42};
  S21::queue<int> copy(original);

  EXPECT_EQ(copy.size(), 1);
  EXPECT_EQ(copy.front(), 42);
  EXPECT_EQ(copy.back(), 42);
}

TEST(QueueTest, Swap) {
  S21::queue<int> q1{1, 2, 3};
  S21::queue<int> q2{4, 5};

  q1.swap(q2);

  EXPECT_EQ(q1.size(), 2);
  EXPECT_EQ(q1.front(), 4);

  EXPECT_EQ(q2.size(), 3);
  EXPECT_EQ(q2.front(), 1);
}
/*
TEST(S21QueueInsertManyTest, InsertMany1) {
  S21::queue<int> my_queue;
  my_queue.insert_many_back(1, 2, 3);

  EXPECT_EQ(my_queue.size(), 3);
  EXPECT_EQ(my_queue.front(), 1);
  EXPECT_EQ(my_queue.back(), 3);
}

TEST(S21QueueInsertManyTest, InsertMany2) {
  S21::queue<int> my_queue;
  my_queue.push(10);
  my_queue.push(20);

  my_queue.insert_many_back(30, 40, 50);

  EXPECT_EQ(my_queue.size(), 5);
  EXPECT_EQ(my_queue.front(), 10);
  EXPECT_EQ(my_queue.back(), 50);
}

TEST(S21QueueInsertManyTest, InsertMany3) {
  S21::queue<int> my_queue;
  my_queue.push(100);

  my_queue.insert_many_back(200);

  EXPECT_EQ(my_queue.size(), 2);
  EXPECT_EQ(my_queue.front(), 100);
  EXPECT_EQ(my_queue.back(), 200);
}
*/
int main(int argc, char** argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}