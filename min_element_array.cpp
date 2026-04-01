#include<iostream>
using namespace std;
int f(int arr[],int n,int i){
    int min=arr[0];
    for(int i=0;i<n;i++){
       if(arr[i]<min){
        min=arr[i];
       }
    }
    return min;
}

int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Result is:"<<f(arr,n,0);cout<<"\n";
    return 0;

}