#include<iostream>
using namespace std;

int power_f(int num,int q){
    //base case
    if(q==0){
        return 1;
    }
    //q is even
    if(q%2==0){
        int result=power_f(num,q/2);
        return pow(result,2);
    }
    //q is odd
    else{
        int result=power_f(num,(q-1)/2);
        return num*pow(result,2);
    }
}
int f(int num,int power){
    if(num==0){
        return 0;
    }
    return power_f(num%10,power)+f(num/10,power);
}
int main(){
    int num;
    cout<<"Enter value of num:";cin>>num;

    int digits=0;
    int temp=num;
    while(temp>0){
        temp/=10;
        digits++;
    }
    int result=f(num,digits);
    if(result==num){
        cout<<"Yes";cout<<endl;
    }
    else{
        cout<<"No";cout<<endl;
    }
    return 0;
}