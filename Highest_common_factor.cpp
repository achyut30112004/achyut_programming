#include<iostream>
using namespace std;
int hcf(int num1,int num2){
    if(num2>num1){
        return hcf(num2,num1);
    }if(num2==0){
        return num1;//base case
    }
    return hcf(num2,num1%num2);
}
int main(){
    int num1,num2;
    cout<<"Enter value of num1:";cin>>num1;
    cout<<"Enter vaue of num2:";cin>>num2;

    cout<<"Result is:"<<hcf(num1,num2);cout<<"\n";
    return 0;
}