#include<iostream>
using namespace std;
class Node{
    public:
    int value;
    Node* next;

    Node(int data){
        value = data;
        next = NULL;
    }
};
//Insertion at kth position in a singly linkedlist
void insert_At_Beginning(Node* &head,int value){
    Node* new_Node= new Node(value);
    new_Node->next= head;
    head=new_Node;
}
void insert_At_End(Node* &head, int value){
    Node* new_Node= new Node(value);
    
    if(head==NULL){//Handle empty list case
       head=new_Node;
       return;
    }
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    //temp has reached last node
    temp->next=new_Node;
}
void insert_At_Position(Node* &head, int value, int pos){ 

    if(pos==0){
       insert_At_Beginning(head,value);
       return;
    }
    Node* new_Node=new Node(value);
    Node* temp=head;
    int curr_pos=0;
    while(curr_pos<pos-1 and temp!=NULL){
        temp=temp->next;
        curr_pos++;
    }
    //if temp is NULL, position is out of bounds
    if(temp==NULL){
        delete new_Node;//Avoid memory leak
        cout<<"Position out of bounds!"<<endl;
        return;
    }//Insert the new_Node
    new_Node->next=temp->next;
    temp->next=new_Node;
}
void update_At_Position(Node* &head, int value,int k){
    Node* temp=head;
    int curr_pos=0;
    while(curr_pos<k and temp!=NULL){
        temp=temp->next;
        curr_pos++;
    }
    //if temp is NULL, position is out of bounds
    if(temp==NULL){
        cout<<"Position out of bounds!"<<endl;
        return;
    }
    //Update the value
    temp->value=value;
}
 //Deletion at kth position in a singly linkedlist  
void delete_At_Beginning(Node* &head){
    if(head==NULL)
    {
        cout<<"List is empty!"<<endl;
        return;
    }
    Node* temp=head;
    head=head->next;
    free(temp);
 }
void delete_At_End(Node* & head){
     Node* second_last=head;
     while(second_last->next->next!=NULL){
        second_last=second_last->next;
     }
     //now second_last points to second_last node;
     Node* temp= second_last->next;//node to be deleted
     second_last->next=NULL;
     free(temp);
}
void delete_At_Position(Node* &head, int pos){
    if(pos==0){
        delete_At_Beginning(head);
        return;
    }
    int curr_pos=0;
    Node* prev=head;
    while(curr_pos!=pos-1){
        prev=prev->next;
        curr_pos++;
    }
    //prev is pointing to node at pos-1
    Node* temp=prev->next;//node to be deleted
    prev->next=prev->next->next;
    free(temp);
}
void display(Node* head){
  
    Node* temp= head;
    while(temp!=NULL){
        cout<<temp->value<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
int main(){
    Node* head=NULL;
    insert_At_Beginning(head,2);
    display(head);
    insert_At_Beginning(head,1);
    display(head);

    insert_At_End(head,3);
    display(head);

    insert_At_Position(head,4,1);
    display(head);

    update_At_Position(head,5,2);
    display(head);
 
    delete_At_Beginning(head);
    display(head);

    delete_At_End( head);
    display(head);

    delete_At_Position(head,1);
    display(head);

    //Deallocate memory (example)
    Node* temp=head;
    while(temp!=NULL){
        Node* next=temp->next;
        delete temp;
        temp=next;
    }
    return 0;
}