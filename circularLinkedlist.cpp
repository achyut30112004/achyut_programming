£#include<iostream>
using namespace std;


class Node{
    public:
    int data;
    Node* next;

    Node(int d){//construction
     this->data=d;
     this->next=NULL;
    }
    ~Node(){
        int val=this->data;
        cout<<"Memory free for node with data: "<<val<<endl;
    } 
};
void print(Node* tail){
    if(tail==NULL)return;//handle empty list case
    Node*temp=tail->next;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    while(temp!=tail->next);
    cout<<endl;
}
void insertNode(Node* &tail,int elem,int d){
//assuming elem is present in  the list

//empty list
    if(tail==NULL){
       Node* newNode =new Node(d);
       tail=newNode;
       newNode->next=newNode;
       return;
    }
    else{
        // non-empty list
        //assuming that the elem is present in the list

        Node* curr=tail;
        while(curr->data!=elem){
            curr=curr->next;
        }
        //elem found->curr is representing elem wala node
        Node* temp=new Node(d);
        temp->next=curr->next;
        curr->next=temp;
        if(elem==tail->data){
            tail=temp;//Update tail if the new node is inserted after the current tail
        }
    }
}
void deleteNode(Node* &tail,int val){
    //empty list
    if(tail==NULL){
        cout<<"List is empty,please check again"<<endl;
        return ;
    }
    else{
        //non-empty
        //assuming that "val" is present in the Linked list

        Node* prev=tail;
        Node* curr=prev->next;

        while(curr->data!=val){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        //1-Node linedlist
        if(curr==prev){
            tail=NULL;
        }
        //2-Node linedlist
        if(tail==curr){
            tail=prev;
        }
        curr->next=NULL;
        delete curr;
    }
}
int main(){
    Node* tail=NULL;

    insertNode(tail,5,3);
    print(tail);

    insertNode(tail,3,5);
    print(tail);

    insertNode(tail,5,7);
    print(tail);

    insertNode(tail,7,9);
    print(tail);

    insertNode(tail,5,6);
    print(tail);

    insertNode(tail,3,4);
    print(tail);

    insertNode(tail,9,10);
    print(tail);

    deleteNode(tail,3);
    print(tail);

    return 0;
}