#include "LinkedList.hpp"

LinkedList::LinkedList() {
head = nullptr;
}

LinkedList::~LinkedList() {
while (head != nullptr){
Node *p =  head;
head = head -> next;
delete p;

}printForward
}

void LinkedList::insertFront(int val) {
Node *p = new Node(val); 
p -> next= head;
head = p;
}

void LinkedList::insertBack(int val) {
Node *q = head;
while ( q->next != nullptr){
q=q->next; 
}
Node *p = new Node(val);
p -> next = nullptr;  
q -> next = p ;
}



int LinkedList::sum() const {
  // TODO: return the sum of all elements
  return 0;
}

bool LinkedList::contains(int val) const {
  // TODO: return true if val is found
  return false;
}

void forwardPrintHelper(Node *p){
if (p == nullptr) return;
std::cout << p->data<< std::endl;
forwardPrintHelper(p->next);
}
// Hint: use a private recursive helper, e.g., printReverseHelper(Node* node)
void LinkedList::printReverse() const {
 
 // TODO: print elements from tail to head, one per line
void reversePrintHelper(Node *p){
if (p == nullptr) return;
reversePrintHelper(p->next);
std::cout << p->data<< std::endl;
}

void LinkedList::printForward() const {
forwardPrintHelper(head);
}
 
}
 



