/*Given the head of a linked list, delete every alternate element from the list 
starting from the second element*/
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
        }cout<<"NULL"<<endl;
    }
};

void delete_At_Alternate_Nodes(Node* &head){
    Node* curr_node=head;
    while(curr_node!=NULL and curr_node->next!=NULL){
        Node* temp=curr_node->next;//thiss is the node to be deleted
        curr_node->next=curr_node->next->next;
        free(temp);
        curr_node=curr_node->next;
    }

}

int main(){
    Linkedlist ll; 
    ll.insert_At_End(1);
    ll.insert_At_End(2);
    ll.insert_At_End(3);
    ll.insert_At_End(4);
    ll.insert_At_End(5);
    ll.display();

    delete_At_Alternate_Nodes(ll.head);
    ll.display();

    return 0;
}