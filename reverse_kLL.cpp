//Given the head of a linkedlist, reverse the nodes of the list k at a tiime, and return the modified list.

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
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->value<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
};
Node* reverse_kLL(Node* &head, int k){
    if(head==NULL || k<=1){
        return head;
    }
    Node* prev_ptr=NULL;
    Node* curr_ptr=head;
    int counter=0;// for counting first k nodes

    while(curr_ptr!=NULL && counter<k){
        Node* next_ptr=curr_ptr->next;
        curr_ptr->next=prev_ptr;
        prev_ptr=curr_ptr;
        curr_ptr=next_ptr;
        counter++;
    }
    //curr_ptr will give us (k+1)th node
    if(curr_ptr!=NULL){
        Node* new_head=reverse_kLL(curr_ptr,k);//recursive call
        head->next=new_head;
    }
    return prev_ptr;//prev_ptr will give the new_head of connected linkedliss
}
int main(){
    Linkedlist ll;
    ll.insert_At_End(1);
    ll.insert_At_End(2);
    ll.insert_At_End(3);
    ll.insert_At_End(4);
    ll.insert_At_End(5);
    ll.display();
    ll.head= reverse_kLL(ll.head,2);
    ll.display();
 
    return 0;
}