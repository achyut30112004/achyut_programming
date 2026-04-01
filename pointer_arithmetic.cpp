#include<iostream>
using namespace std;
int main(){
    int x=20;
    double dec=9.8;

    int *ptr=&x;
    double *ptr1=&dec;

    cout<<"Size of x:"<<sizeof(x)<<"\n";
    cout<<"Size of dec:"<<sizeof(dec)<<"\n";

    cout<<ptr<<" "<<(ptr+1)<<"\n";
    cout<<ptr1<<" "<<(ptr1+1)<<" "<<(ptr1+3)<<"\n";







    int arr[2]={4,9};
    int *ptr2=&arr[0];

    //cout<<(*ptr2)++<<"\n"; 
    cout<<*(++ptr2)<<"\n";
    cout<<++(*ptr2)<<"\n";
    
    cout<<arr[0]<<" "<<arr[1]<<endl;

    return 0;

}