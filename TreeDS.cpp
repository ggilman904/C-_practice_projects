#include <iostream>
using namespace std;

//TreeDS stands for tree data structure. This is practice using trees in data structures.
struct Node{
  int data;
  Node* right;
  Node* left;
};

Node* createNode(int data){
  Node* newNode = new Node();
  newNode->data = data;
  newNode->left = newNode->right = nullptr;
  return newNode;
}

void printTree(Node *root){

  if(root == nullptr)
  {
    return;
  }
  cout << root->data << endl;
  printTree(root->left);
  printTree(root->right);
}

int main()
{
  //This practice tree will fill it multiples of 10
  //Level 1
  Node* root = createNode(10);
  //Level 2
  root->left = createNode(20);
  root->right = createNode(30);
  //Level 3
  root->left->left = createNode(40);
  root->left->right = createNode(50);
  root->right->left = createNode(60);
  root->right->right = createNode(70);
  //Level 4
  root->left->left->left = createNode(80);
  root->right->right->left = createNode(90);
  //Level 4
  root->right->right->left->right = createNode(100);
 
  printTree(root);

  cin.get();
}

