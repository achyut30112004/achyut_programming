
/*Given the head of a singly linkedlist, reverse the list, and return the reversed list.
*/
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
 
Node* reverse_likedlist(Node* &head){
    Node* prev_ptr=NULL;
    Node* curr_ptr=head;

    //curr_ptr->next=prev_ptr;
    //move all three pointers by one step ahead
    while(curr_ptr!=NULL){
        Node* next_ptr=curr_ptr->next;
        curr_ptr->next=prev_ptr;
        prev_ptr=curr_ptr;
        curr_ptr=next_ptr;
    }
    //when this loop ends, prev_ptr pointing to my last node which is new head
    Node* new_head=prev_ptr;
    return new_head;

}

Node* reverse_ll_Recursion(Node* &head){


    //base case
    if(head==NULL or head->next==NULL){
        return head;
    }
    //recursive case
    Node* new_head=reverse_ll_Recursion(head->next);
    head->next->next=head;
    head->next=NULL;
    return new_head;
}

int main(){
    Linkedlist ll;
    ll.insert_At_End(1);
    ll.insert_At_End(2);
    ll.insert_At_End(3);
    ll.insert_At_End(4);
    ll.insert_At_End(5);
    ll.display();

    ll.head=reverse_ll_Recursion(ll.head);
    ll.display();
 
    return 0;
}