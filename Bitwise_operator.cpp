#include<iostream>
using namespace std;
int main(){

    int a,b;
    cout<<"Enter a:";cin>>a;
    cout<<"Enter b:";cin>>b;

    cout<<(a|b)<<" ";
    cout<<(a&b)<<" ";
    cout<<(~a)<<" ";
    cout<<(a^b)<<" ";

    cout<<endl;
    return 0;
}