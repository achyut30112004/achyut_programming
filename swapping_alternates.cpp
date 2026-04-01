#include<iostream>
#include<vector>
using namespace std;
void printArray(int n,int arr[]){
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
}
void swapAlternates(int n,int arr[]){
  for(int i=0;i<n;i+=2){
    if(i+1<n){
        swap(arr[i],arr[i+1]);
    }
  }
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;
   
   int arr[n];
   for ( int i = 0;i<n; i++)
   {
    cin>>arr[i];
   }
   
    swapAlternates(n,arr);
    printArray(n,arr);

     cout<<"\n";
    return 0;

    
}