#include<iostream>
using namespace std;
class CircularQueue{
    public:
    int* arr;

    int capacity;
    int curr_Size;

    int f,r;

    CircularQueue(int capacity){
        this->capacity=capacity;
        arr=new int[capacity];
        curr_Size=0;
        f=0;
        r=-1;
    }
    void push(int data){
        if(curr_Size==capacity){
            cout<<"Queue is full"<<endl;
            return ;
        }
        
        r=(r+1) % capacity;
        arr[r]=data;
        curr_Size++;
        
    }
    void pop(){
       if(empty()){
        cout<<"Queue is empty"<<endl;
       }
       
       f=(f+1) % capacity;
       curr_Size--;
       
    }
    int front(){
       if(empty()){
        cout<<"Queue is empty"<<endl;
        return -1;
       }
       return arr[f];
    }
    bool empty(){
        return curr_Size==0;
    }
    void printRear(){
        cout<<arr[r]<<endl;
        return ;
    }
    

};
int main(){
    CircularQueue cq(4);
    cq.push(6);
    cq.push(8);
    cq.push(9);
    cq.push(3);
    cq.push(5);

    cout<<cq.front()<<endl;
    cq.pop();
    cout<<cq.front()<<endl;
    cq.push(1);
    cout<<cq.front()<<endl;
    cq.printRear();
    return 0;

}