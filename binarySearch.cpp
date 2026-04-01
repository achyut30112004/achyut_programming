//condition:array must be in a sorted order
//time complexity:O(log n)

#include<iostream>
using namespace std;
int binarySearch(int n,int arr[],int key){
    int left=0;
    int right=n-1;

    while(left<=right){
        int mid=left+(right-left)/2;

        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]>key){
            right=mid-1;
        }
        else{
            left=mid+1;
        }
        mid=left+(right-left)/2;
    }
    return -1;
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cout<<"Enter key:";cin>>key;
    
    cout<<binarySearch(n,arr,key)<<endl;
    return 0;
}