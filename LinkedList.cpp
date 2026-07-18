#include "LinkedList.hpp"

LinkedList::LinkedList() {
Node * head = nullptr;

}

LinkedList::~LinkedList() {
  
 while(head!=nullptr){
Node *p=head;
head=head->next;
delete p;
}

}

void LinkedList::insertFront(int val) {
  Node * p=new Node(val);
p->next=head;
head=p;

}

void LinkedList::insertBack(int val) {
  
Node * q=head;

while(q->next!=nullptr){
q=q->next;
}
Node *p=new Node(val);
p->next=nullptr;
q->next=p;
}

int LinkedList::sum() const {
  // TODO: return the sum of all elements
int sum=0;
  



return 0;
}

bool LinkedList::contains(int val) const {
  // TODO: return true if val is found
  return false;
}



void ReversePrintHelper(Node * p) {
if (p==nullptr)
return ;
}

std::cout << "p->data" << std:: endll;


void LinkedList::printReverse() const {

ReversePrintHelper(head);

  // TODO: print elements from tail to head, one per line
}

void LinkedList::printForward() const {


  // TODO: print elements from head to tail, one per line

 Node* p = head;
while (p != nullptr) {
  std::cout << p->data << std::endl;
  p= p->next;
}
