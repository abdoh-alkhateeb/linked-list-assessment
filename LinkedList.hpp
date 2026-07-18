#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

// Do not modify.
class Node {
 public:
  int data;
  Node* next;

  Node(int val) : data(val), next(nullptr) {}
};

// Implement every TODO in LinkedList.cpp. Do not change signatures below.
class LinkedList {
 private:
  Node* head;
  void printReverseHelper(Node* node) const;

 public:
  LinkedList();
  ~LinkedList();

  void insertFront(int val);  // insert at head
  void insertBack(int val);   // insert at tail

  int sum() const;               // sum of all elements
  bool contains(int val) const;  // true if val is in the list

  void printForward() const;  // head to tail, one per line
  void printReverse() const;  // tail to head, one per line. Must be recursive.
};

#endif
