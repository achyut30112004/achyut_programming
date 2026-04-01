#include<iostream>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;

    int *ptr1=&x;
    int *ptr2=&y;

    int result;
    result=*ptr1+*ptr2;

    int *ptr=&result;
    cout<<result<<" "<<*ptr<<"\n";

    return 0;


}
