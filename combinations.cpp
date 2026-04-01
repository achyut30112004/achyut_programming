#include<iostream>
using namespace std;
int factorial(int n){
    if(n==0){
        return 1;
    }
    return n*factorial(n-1);
}
int nCr(int n,int r){
   return factorial(n)/factorial(r)*factorial(n-r); 
}
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    int r;
    cout<<"Enter r:";
    cin>>r;

    cout<<"nCr is:"<<nCr(n,r)<<endl;
    return 0;
    
}