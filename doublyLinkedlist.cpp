#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* prev;

    Node(int d){//construction
     this->data=d;
     this->prev=NULL;
     this->next=NULL;
    }
    ~Node(){
        int val=this->data;
        if(next!=NULL){
            delete next;
            next=NULL;
        }
        cout<<"Memory free for node with data"<<val<<endl;
    }
    
};
void print(Node* head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
       temp=temp->next;
    }
    cout<<endl;
}
int getLength(Node* head){ //gives length of Linkedlist
    int len=0;
    Node*temp=head;
    while(temp!=NULL){
       len++;
        temp=temp->next;
    }
    return len;
}
void insertAtHead(Node* &head,int d){
   
    Node* newNode=new Node(d);
    newNode->next=head;
    head->prev=newNode;
    head=newNode;
}
void insertAtTail(Node* &tail,int d){
    Node* newNode=new Node(d);
    tail->next=newNode;
    newNode->prev=tail;
    tail=newNode;
}
void insertAtPosition(Node* &head,Node* &tail,int pos,int d){
    Node* newNode=new Node(d);
    //inserting at head position
    if(pos==1){
        insertAtHead(head,d);
        return;
    }
    Node* temp=head;
    int curr_pos=1;
    while(curr_pos<pos-1 and temp!=NULL){
        temp=temp->next;
        curr_pos++;
    }
    //inserting at tail position
    if(temp->next==NULL){
        insertAtTail(tail,d);
        return;
    }
    newNode->next=temp->next;
    temp->next->prev=newNode;
    temp->next=newNode;
    newNode->prev=temp;
}
/*void deleteNode(int pos,Node* head){
  if(head==NULL or pos<1){
    return;
  }
    Node* temp=head;
    if(pos==1){
    temp->next->prev=temp->prev;
    head=temp->next;
    temp->next=NULL;

    free(temp);
  }
  else {
     //delete any middle node or last node
     Node* curr_pos=head;
     Node* prev=NULL;

     int cnt=1;
     while( temp!=NULL and cnt<pos){
       prev=curr_pos;
       curr_pos=curr_pos->next;
       cnt++;
       temp=temp->next;
     }
     curr_pos->prev=NULL;
     prev->next=curr_pos->next;
     curr_pos->next=NULL;
     free (curr_pos);
  }
}*/
Node* reverseNode(Node* &head){
    if(head==NULL){//empty list
        return NULL;
    }
    if(head->next==NULL){//single node
        return head;
    }
    Node* curr=head;
    Node* next=NULL;

    while(curr!=NULL){
        next=curr->prev;
        curr->prev=curr->next;
        curr->next=next;
       
       curr=curr->prev;
    }

   if(next!=NULL){
     head=next->prev;
   }
   return head;

}
int main(){
    Node* newNode=new Node(10);
    Node* head=newNode;
    Node* tail=newNode;

    print(head);
    //cout<<getLength(head)<<endl;

    insertAtHead(head,11);
    print(head);
   insertAtHead(head,12);
    print(head);
   
    insertAtTail(tail,7);
    print(head);
  insertAtTail(tail,8);
    print(head);

    insertAtPosition(head,tail,2,19);
    print(head);
   insertAtPosition(head,tail,3,21);
    print(head);
  
   //deleteNode(3,head);
  // print(head);

   reverseNode(head);
   print(head);

   return 0;

}