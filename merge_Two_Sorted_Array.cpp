#include<iostream>
#include<vector>
using namespace std;
void merge(int arr1[],int n1,int arr2[],int n2,int arr3[]){
    int a=0;int b=0;int c=0;

    while(a<n1 and b<n2){
       if(arr1[a]<arr2[b]){
        arr3[c++]=arr1[a++];
       }
       else{
        arr3[c++]=arr2[b++];
       }
    }
    while(a<n1){
        arr3[c++]=arr1[a++];
    }
    while(b<n2){
        arr3[c++]=arr2[b++];
    }
}
int main(){
     int n1;
     cout<<"Enter n1:";cin>>n1;
    
     int arr1[n1];
    
     for(int i=0;i<n1;i++){
        cin>>arr1[i];
     }
     int n2;
     cout<<"Enter n2:";cin>>n2;

    int arr2[n2];
     for(int i=0;i<n2;i++){
        cin>>arr2[i];
     }
     int n3=n1+n2;
     int arr3[n3];
     merge(arr1,n1,arr2,n2,arr3);

   
     for(int i=0;i<n3;i++){
        cout<<arr3[i]<<" ";
     }
     cout<<"\n";return 0;

}