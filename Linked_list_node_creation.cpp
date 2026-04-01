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
int main(){
    Node* n=new Node(1);
    cout<<n->value<<" "<<n->next;
    cout<<endl;
    return 0;
}
