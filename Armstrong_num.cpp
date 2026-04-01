#include<iostream>
#include<cmath>
using namespace std;
bool isArmStrong(int num){
    int originalNum=num;
    int sum=0;
    int digits=0;

     while(originalNum>0){
        originalNum/=10;
        digits++;
     }

     originalNum=num;
     while(originalNum>0){
        int lastDigit=originalNum%10;
        sum+=pow(lastDigit,digits);    
        originalNum/=10;

     }
     return sum==num;
}
int main(){
    int num;
    cout<<"Enter value of num:";
    cin>>num;

    if(isArmStrong(num)){
        cout<<"Armstrong num"<<endl;
    }
    else{
        cout<<"Not an amstrong num"<<endl;
    }
    return 0;
}


