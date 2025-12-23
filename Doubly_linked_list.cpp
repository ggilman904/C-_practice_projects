#include <iostream>
using namespace std;

class Node{
public:
  int value;
  Node* next;
  Node* previous;
};

void printForward(Node*head){
  Node* traverse = head;
  while(traverse != nullptr){
    cout << traverse->value << endl;
    traverse = traverse->next;
   }
 cout << "\t" << endl;
}

void printBackward(Node*tail){
  Node* traverse = tail;
  while(traverse != nullptr){
    cout << traverse->value << endl;
    traverse = traverse->previous;
   }
  cout << "\t" << endl;
}

int main()
{
//This is a doubly linked list implementation that will print out multiples of 4
  Node* head;
  Node* tail;
  // add first node
  Node* node = new Node();
  node->value = 4;
  node->next = nullptr;
  node->previous = nullptr;
  head = node;
  tail = node;
  // add second node
  node = new Node();
  node->value = 8;
  node->next = nullptr;
  node->previous = tail;
  tail->next = node;
  tail = node;
  // add third node
  node = new Node();
  node->value = 12;
  node->next = nullptr;
  node->previous = tail;
  tail->next = node;
  tail = node;
  // add fourth node
  node = new Node();
  node->value = 16;
  node->next = nullptr;
  node->previous = tail;
  tail->next = node;
  tail = node;
  // add fifth node
  node = new Node();
  node->value = 20;
  node->next = nullptr;
  node->previous = tail;
  tail->next = node;
  tail = node;

  printForward(head);
  printBackward(tail);


  cin.get();

}
