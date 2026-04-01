#include<iostream>
#include<algorithm>
#include<list>
using namespace std;
template<class T>
 
 class Node{
    public:
    T val;
    Node* next;

    Node(T data){
     val=data;
     next=NULL;
    }
 };
template<class T>
class Stack{
    Node<T>* head;
    public:
    void pushFront(T val){
        Node<T>* newNode=new Node<T>(val);
        if(head==NULL or head->next==NULL){
             head=newNode;;
        }
        else{
             newNode->next=head;
             head=newNode;
        }
    }
    void popFront(){
        Node<T>* temp=head;
        head=head->next;
        free(temp);
    }
    T top(){
        return head->val;
    }
    bool isEmpty(){
        return head==NULL;
    }

};
int main(){
    Stack<int> s;
    s.pushFront(7);
    s.pushFront(3);
    s.pushFront(5);
    while(!s.isEmpty()){
        cout<<s.top()<<" ";
        s.popFront();
    }
    cout<<endl;
    return 0;
}