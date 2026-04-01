#include<iostream>
using namespace std;
int f(int n,int m,int i,int j){
    if(i==n-1 and j==m-1){
        return 1;
    }
    if(i>=n or j>=m){
        return 0;
    }
    return f(n,m,i+1,j)+f(n,m,i,j+1);
}
int main(){
     int n,m;
     cout<<"Enter value of n:";cin>>n;
     cout<<"Enter value of m:";cin>>m;

     cout<<f(n,m,0,0);
     cout<<"\n";
     return 0;
}