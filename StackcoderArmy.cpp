#include<iostream>
#include<stack>
using namespace std;
class Stack{
   int top;
   int size;
   int *arr ;
   public:
   bool flag;
   Stack(int n){
    top=-12;
    size=n;
    arr=new int[n];
    flag=true;
   }

   void push(int val){
    if(top==size-1){
        cout<<" Stack is full";
    }
    else{
        top++;
        arr[top]=val;
        cout<<"Pushed "<<val<<" into the stack"<<"\n";
        flag=false;
    }
   }
   void pop(){
    if(top==-1){
        cout<<" Stack is empty";
    }
    else{
        top--;
        cout<<"Popped "<<arr[top+1]<<" from the stack\n";
        flag=true;
    }
   }
   int peek(){
    if(top==-1){
        cout<<"Stack is empty\n";
        return -1;
    }
    return arr[top];
   }
   bool isEmpty(){
    return top==-1;
   }
   int isSize(){
    return top+1;
   }
   
};

int main(){
    Stack s(6);
    /*s.push(6);
    s.push(9);
    s.push(16);
    s.push(5);
    s.push(8);
    s.push(3);

    s.pop();
    s.pop();

    cout<<"peek elem: "<<s.peek();
    cout<<"\n";*/


    int val=s.peek();
    if(s.flag==false){
        cout<<val<<"\n";
    }
    return 0;

}