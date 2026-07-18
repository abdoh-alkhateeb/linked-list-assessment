#include "LinkedList.hpp"

LinkedList::LinkedList() {
 Node*head=nullptr;
}

LinkedList::~LinkedList() {

  while(head!=nullptr){
Node *p =head;
head= head->next;
delete p;}
}

void LinkedList::insertFront(int val) {
  Node *p= new Node(val);
p->next= head; 
head= p;}
}

void LinkedList::insertBack(int val) {
  Node *q =head;
while(q->next!=nullptr){
q=q->next;}
Node *p =new Node(val);
p->next=nullptr;
q->next =p;}

int LinkedList::sum() const {
 
  return 0;
}

bool LinkedList::contains(int val) const {
  // TODO: return true if val is found
  return false;
}

void ReversePrintHelper(node* p){
if(p=nullptr){
return;}
ReversePrintHelper(p->next);
std::cout<<p->data<<std::endl;
}

// Hint: use a private recursive helper, e.g., printReverseHelper(Node* node)
void LinkedList::printReverse() const {
   ReversePrintHelper(head)
     
}

void LinkedList::printForward() const {
  
}
