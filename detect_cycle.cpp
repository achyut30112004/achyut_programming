//Floyd's Cycle finding Algorithm
#include<iostream>
using namespace std;
class Node{
    public: 
    int value;
    Node* next;

    Node(int val){
        value=val;
        next=NULL;
    }
};
class Linkedlist{
    public:
    Node* head;
    Linkedlist(){
        head=NULL;
    }
    void insert_At_End(int data){
        Node* new_Node=new Node(data);
        if(head==NULL){
            head=new_Node;
            return;
        }
    }
};
bool detectCycle(Node* &head){
    Node* slow=head;
    Node* fast=head;


    while(fast!=NULL and fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

        if(slow==fast){
            cout<<"Cycle detected"<<endl;
            return true;
        }
    }
    return false;
}
void removeCycle(Node* head);
Node* fast=head;
Node* slow=head;
bool isCycle=false;

while(fast!=NULL and fast->next!=NULL){
    fast=fast->next->next;
    slow=slow->next;

    if(slow==fast){
        cout<<"Cycle detected"<<endl;
        isCycle=true;
        break;
    }
}
if(isCycle){
    cout<<"Cycle doesn't exist"<<endl;
    return ;
}

slow=head;
if(slow==fast){//special case:
   while(fast->next!=slow){
      fast=fast->next;
   }
   fast->next=NULL;//remove cycle
}
else{
    while(sow!=fast){
        Node* prev=fast;
        slow=slow->next;
        fast=fast->next;
    }
    prev->next=NULL;//remove cycle
}

