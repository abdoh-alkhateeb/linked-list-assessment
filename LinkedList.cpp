#include "LinkedList.hpp"


LinkedList::LinkedList() {
  head=nullptr;
}

LinkedList::~LinkedList() {
  while(head!=nullptr){
    Node *p = head;
    head=head->next;
    delete p;
  }
}

void LinkedList::insertFront(int val) {
  Node *p = new Node(val);
  p->next=head;
  head=p;

  }

void LinkedList::insertBack(int val) {
  Node *q = new Node(val);
  if (head == nullptr) {
    head = q;
  }
  Node *p = head;
  while (p->next != nullptr) {
    p = p->next;
  }
  p->next=q;
}
int LinkedList::sum() const {
  int totalsum=0;
  Node *p = head;
  while(p != nullptr){
    totalsum+= p->data;
    p=p->next;
  }
  return totalsum;
  return 0;
}

bool LinkedList::contains(int val) const {
  // TODO: return true if val is found
}

void LinkedList::printHelp(Node *node){
  if (node=nullptr){
    return;
  }
  printHelp(node->next);
  std::cout << node->data;
}

// Hint: use a private recursive helper, e.g., printReverseHelper(Node* node)
void LinkedList::printReverse() const {
  // TODO: print elements from tail to head, one per line
  Node *p =head;
  if (head == nullptr){
    return;
  }

}

void LinkedList::printHelp

void LinkedList::printForward() const {
  // TODO: print elements from head to tail, one per line
  Node*p=head;
  while(p!=nullptr){
    std::cout<<p->data<<std::endl;
    p=p->next;
  }

}
