#include "LinkedList.hpp"

LinkedList::LinkedList() {
  // TODO: initialize an empty list
	node*head=NULL 
}

LinkedList::~LinkedList() {
  // TODO: free every node
	while (head !=NULL)
	 p=head;
         head=head next;
	 delete p;

}


void LinkedList::insertFront(int val) {
  // TODO: new node becomes the head
	node*p=new p;
	p->next=head;
	head=p;

}


void LinkedList::insertBack(int val) {
  // TODO: new node becomes the tail
	p->next=NULL;
	node*q=head;
	while (p->next==NULL){
	q=q->next}

	q*p=new node;
	q->next=p;
	
}

int LinkedList::sum() const {
  // TODO: return the sum of all elements
	 int total = 0;

  Node* p = head;

  while (p != NULL) {

    total += p->data;

    p = p->next;

  }

  return total;

}



bool LinkedList::contains(int val) const {
  // TODO: return true if val is found
   Node* p = head;

  while (p != NULL) {

    if (p->data == val) {

      return true;

    }

    p = p->next;

  }

  return false;

}
}

void reversePrintHelper(Node *p) 
{
if (p == nullptr) return;
reversePrintHelper(p->next);
std::cout << p->data << std::endl;

}

// Hint: use a private recursive helper, e.g., printReverseHelper(Node* node)
void LinkedList::printReverse() const {
  // TODO: print elements from tail to head, one per line
void reversePrintHelper(Node *p) 

}

void LinkedList::printForward() const {
  // TODO: print elements from head to tail, one per line
  Node* p = head;

  while (p != NULL) {

    std::cout << p->data << std::endl;

    p = p->next;

  }
}
