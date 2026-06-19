#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left_node;
    Node* right_node;

    Node(int val){
       data=val;
       right_node=left_node=NULL;
    }
};
Node* binaryTree(){
   int x;
   cin>>x;
   if(x==-1){
    return NULL;
   }

   Node* temp=new Node(x);

   cout<<"Enter left child of "<<x<<": ";
//left side create
   temp->left_node=binaryTree();
   cout<<"Enter right child of "<<x<<": ";
//right side create
   temp->right_node=binaryTree();

   return temp;
}
int main(){

    cout<<"Enter the root node: ";
    Node* root;
    root=binaryTree();

    cout << "Binary Tree Created Successfully!";

    return 0;
}
