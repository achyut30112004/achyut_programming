#include<iostream>
using namespace std;

int pow(int x,int n){
    if(n==0){
        return 1;
    }
    int halfPower=pow(x,n/2);
    int halfPowerSquare=halfPower*halfPower;

    if(n%2==1){
        return x * halfPowerSquare;
    }
    else{
        return halfPowerSquare;
    }

}
int main(){
     int x;
     cout<<"Enter x:";cin>>x;

     int n;
     cout<<"Enter n:";cin>>n;

     cout<<pow(x,n)<<" ";
     cout<<endl;
     return 0;
}