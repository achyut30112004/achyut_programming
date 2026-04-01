#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int>&arr,int target,int start,int end){

    while(start<=end){
        int mid=end+(start-end)/2;
        if(arr[mid]==target){
            return mid;
        }
        if(arr[mid]<=target){
           return binarySearch(arr,target,mid+1,end);
        }
        else{
            return binarySearch(arr,target,start,mid-1);
        }
    }
    return -1;
}
int main(){
     vector<int>arr={1,2,5,6,7};
     int target=8;
     cout<<binarySearch(arr,target,0,arr.size()-1)<<endl;
     return 0;
}