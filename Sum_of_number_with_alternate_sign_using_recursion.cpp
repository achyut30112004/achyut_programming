

#include<iostream>
using namespace std;
int f(int n){
    if(n==0){
        return 0 ;
    }
    return f(n-1)+ ((n%2==0)?(-n):n);
}
int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;
    cout<<"result is:"<<f(n);cout<<endl;

    return 0;

}