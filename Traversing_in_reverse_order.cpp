//Given the head of linked list, and print the reversed order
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
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=new_Node;
    }
    void print(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->value<<"->";
            temp=temp->next;
        }cout<<"NULL"<<endl;
    }
};
void reverse_Print(Node* &head){
    //base case
    if(head==NULL){
        return;
    }
    //recursive case
    reverse_Print(head->next);
    cout<<head->value<<" ";
}
int main(){
    Linkedlist ll;
    ll.insert_At_End(1);
    ll.insert_At_End(2);
    ll.insert_At_End(3);
    ll.insert_At_End(4);
    ll.print(); 

    reverse_Print(ll.head);

    return 0;
    
}
