#include<iostream>
using namespace std;
bool isSorted(int n,int arr[],int i){
     if(i==n-1){
        return true;
     }
     if(arr[i]>arr[i+1]){
        return false;
     }
     else{
        return isSorted(n,arr,i+1);
     }
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<isSorted(n,arr,0);
    cout<<"\n";return 0;

}