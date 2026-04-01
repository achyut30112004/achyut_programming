#include<iostream>
using namespace std;
int array_sum(int *arr,int idx,int n){
    if(idx==n-1){
        return arr[idx];
    }
    return arr[idx]+array_sum(arr,idx+1,n);
}
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter element:";cin>>arr[i];
    }
    cout<<"Sum="<<array_sum(arr,0,n);
    return 0;

}

