#include<iostream>
using namespace std;
void printArray(int *arr,int idx,int n){
    if(idx==n){
        return ;
    }
    cout<<arr[idx]<<" ";
    printArray(arr,idx+1,n);
}
int main(){
     int n;n=5;
     int arr[5]={2,7,5,9,1};
   
    printArray(arr,0,n);
     return 0;


}
