//Geach given the head of a sorted linkedlist, delete all duplicates such that each element appears
//only once. Return the linked list sorted as well.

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

void delete_Duplicate_Node(Node* &head){
    Node* curr_node=head;
    while(curr_node!=NULL){
        while(curr_node->next!=NULL and curr_node->value==curr_node->next->value){
            //delete curr_node->next;
            Node* temp=curr_node->next;//node to be deleted
            curr_node->next=curr_node->next->next;
            free(temp);
        }
        //this loop ends when current node and next node values are different 
        //or linkedlist ends
        curr_node=curr_node->next;
    }
}
int main(){
    Linkedlist ll;

    ll.insert_At_End(1);
    ll.insert_At_End(2);
    ll.insert_At_End(2);
    ll.insert_At_End(3);
    ll.insert_At_End(3);
    ll.insert_At_End(3);
    ll.print();
    delete_Duplicate_Node(ll.head);
    ll.print();
    return 0;
 
}