#include<iostream>
#include<vector>
using namespace std;

bool subset_target_sum(vector<int>&nums,int target,int idx,int size){
    if(idx==size){
        return target==0;
    }
    return subset_target_sum(nums,target,idx+1,size)||subset_target_sum(nums,target-nums[idx],idx+1,size);
}
int main(){
 int size;
 cout<<"Enter size of an array: ";cin>>size;

 vector<int>nums(size);
 for(int i=0;i<size;i++){
    cin>>nums[i];
 }
 int target;
 cout<<"Enter target: ";cin>>target;

 if(subset_target_sum(nums,target,0,size)){
    cout<<"Target sum found"<<endl;
 }
 else{
    cout<<"Target sum not found"<<endl;
 }
 cout<<"\n";
 return 0;
}