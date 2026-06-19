#include<iostream>
using namespace std;

class Node{
    public:
    Node* leftNode;
    Node* rightNode;
    int data;

    Node(int data){
     this->data=data;
     leftNode=rightNode=NULL;
    }
};
int main(){
   int x;
   cout<<"Enter the root elem: ";cin>>x;
   int first,second;
   queue<Node*>q;

   Node* root=new Node(x);
   q.push(root);


   //build the binary tree
   while(!q.empty()){
    Node* temp=q.front();
    q.pop();

    cout<<"Enter the left child of: "<<temp->data<<" : ";
    cin>>first;//value of left node
    //left node
    if(first!=-1){
        temp->leftNode=new Node(first);
        q.push(temp->leftNode);
    }
    //right node
    cout<<"Enter the right child child of: "<<temp->data<<" : ";
    cin>>second;
    if(second!=-1){
        temp->rightNode=new Node(second);
        q.push(temp->rightNode);
    }
   }
   return 0;
}