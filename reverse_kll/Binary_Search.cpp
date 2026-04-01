#include<iostream>
#include<vector>
using namespace std;
int binarySearch(int n,vector<int>arr,int key){
    int left=0;int right=arr.size()-1;
    while(left<=right){
        int mid=(left+right)/2;
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]<key){
            left=mid+1;
        }
        else{
            right=mid-1;
        }
    }
    return -1;
    
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    vector<int>arr(n);
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }

    int key;
    cout<<"Enter key:";cin>>key;

    cout<<binarySearch(n,arr,key);
    cout<<endl;
    return 0;
}