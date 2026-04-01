#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
     this->data=data;
     this->next=NULL;
    }

};
class Queue{
    Node* head;
    Node* tail;

    public:
    Queue(){
        head=tail=NULL;
    }
    void insert(int data){
      
        Node* newNode=new Node(data);
        if(head==NULL){
            head=tail=newNode;
        }
        else{
          tail->next=newNode;
          tail=newNode;
        }
    }
    void remove(){
        if(Empty()){
            cout<<"Queue is empty.";
        }
        Node* temp=head;
        head=head->next;
        free(temp);
    }
    int front(){
        if(Empty()){
            cout<<"Queue is empty.";
            return -1;
        }
        return head->data;
    }
    bool Empty(){
       return head==NULL;
    }
};
int main(){

    Queue q;
    q.insert(10);
    q.insert(12);
    q.insert(15);
    
    while(!q.Empty()){
        cout<<q.front()<<endl;
        q.remove();
    }
    return 0;
}