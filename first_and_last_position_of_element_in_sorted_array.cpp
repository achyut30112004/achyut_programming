#include<iostream>
#include<vector>
using namespace std;
int first_pos(int left,int right,vector<int>&nums,int key){
    left=0;right=nums.size()-1;
    int ans=-1;

    while(left<=right){
        int mid=left+(right-left)/2;
        if(nums[mid]==key){
            ans=mid;
            right=mid-1;
        }
        else if(nums[mid]>key){
            right=mid-1;
        }
        else{
            left=mid+1;
        }
    }
    return ans;
}
int last_pos(int left,int right,vector<int>&nums,int key){
    left=0;right=nums.size()-1;
    int ans=-1;

    while(left<=right){
        int mid=left+(right-left)/2;
        if(nums[mid]==key){
            ans=mid;
            left=mid+1;
        }
        else if(nums[mid]>key){
            right=mid-1;
        }
        else{
            left=mid+1;
        }
    }
    return ans;
}
int main(){
    vector<int>nums = {5,7,7,8,8,10};
    int key=6;
    vector<int>result;
    result.push_back(first_pos(0,5,nums,key));
    result.push_back(last_pos(0,5,nums,key));

    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<"\n";
    return 0;
    
}