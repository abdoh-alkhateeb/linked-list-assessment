#include <gtest/gtest.h>

#include <string>

#include "LinkedList.hpp"

std::string captureForward(const LinkedList& list) {
  testing::internal::CaptureStdout();
  list.printForward();
  return testing::internal::GetCapturedStdout();
}

std::string captureReverse(const LinkedList& list) {
  testing::internal::CaptureStdout();
  list.printReverse();
  return testing::internal::GetCapturedStdout();
}

TEST(LinkedListTest, Constructor) {
  LinkedList list;
  EXPECT_EQ(list.sum(), 0);
}

TEST(LinkedListTest, Destructor) {
  LinkedList* list = new LinkedList();
  list->insertBack(1);
  list->insertBack(2);
  delete list;
}

TEST(LinkedListTest, InsertFront) {
  LinkedList list;
  list.insertFront(1);
  list.insertFront(2);
  EXPECT_EQ(captureForward(list), "2\n1\n");
}

TEST(LinkedListTest, InsertBack) {
  LinkedList list;
  list.insertBack(1);
  list.insertBack(2);
  EXPECT_EQ(captureForward(list), "1\n2\n");
}

TEST(LinkedListTest, Sum) {
  LinkedList list;
  EXPECT_EQ(list.sum(), 0);
  list.insertBack(10);
  list.insertBack(20);
  list.insertBack(30);
  EXPECT_EQ(list.sum(), 60);
}

TEST(LinkedListTest, Contains) {
  LinkedList list;
  EXPECT_FALSE(list.contains(5));
  list.insertBack(5);
  list.insertBack(10);
  EXPECT_TRUE(list.contains(5));
  EXPECT_FALSE(list.contains(99));
}

TEST(LinkedListTest, PrintForward) {
  LinkedList list;
  EXPECT_EQ(captureForward(list), "");
  list.insertBack(1);
  list.insertBack(2);
  list.insertBack(3);
  EXPECT_EQ(captureForward(list), "1\n2\n3\n");
}

TEST(LinkedListTest, PrintReverse) {
  LinkedList list;
  EXPECT_EQ(captureReverse(list), "");
  list.insertBack(1);
  list.insertBack(2);
  list.insertBack(3);
  EXPECT_EQ(captureReverse(list), "3\n2\n1\n");
}
