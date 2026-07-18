#include "LinkedList.hpp"
#include <iostream>

LinkedList::LinkedList() {
  head = nullptr;
}

LinkedList::~LinkedList() {
  while (head != nullptr) {
    Node* temp = head->next;
    delete head;
    head = temp;
  }
}

void LinkedList::insertFront(int val) {
  Node* p = new Node(val);
  p->next = head;
  head = p;
}

void LinkedList::insertBack(int val) {
  Node* p = new Node(val);
  p->next = nullptr;
  if (head == nullptr) {
    head = p;
    return;
  }

  Node* last = head;
  while (last->next != nullptr) {
    last = last->next;
  }
  last->next = p;
}

int LinkedList::sum() const {
  int total = 0;
  Node* p = head;
  while (p != nullptr) {
    total += p->data;
    p = p->next;
  }
  return total;
}

bool LinkedList::contains(int val) const {
  Node* p = head;
  while (p != nullptr) {
    if (p->data == val) return true;
    p = p->next;
  }
  return false;
}

// Hint: use a private recursive helper, e.g., printReverseHelper(Node* node)
void LinkedList::printReverse() const {
  printReverseHelper(this->head);
}

void LinkedList::printForward() const {
  Node* p = head;
  while (p != nullptr) {
    std::cout << p->data << "\n";
    p = p->next;
  }
}

void LinkedList::printReverseHelper(Node* node) const {
  if (node == nullptr) return;
  printReverseHelper(node->next);
  std::cout << node->data << "\n";
}
