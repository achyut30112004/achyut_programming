#include<iostream>
#include<vector>
using namespace std;

void subset_sum(vector<int>&nums,int idx,int size,vector<int>&ans,int sum){
   
    if(idx==size){
        ans.push_back(sum);
        return ;
    }
    //include
    subset_sum(nums,idx+1,size,ans,sum+nums[idx]);

    //exclude
    subset_sum(nums,idx+1,size,ans,sum);
}
int main(){
     int n;
     cout<<"Enter n:";cin>>n;

     vector<int>nums(n);
     for(int i=0;i<n;i++){
        cin>>nums[i];
     }
     vector<int>ans;
     subset_sum(nums,0,n,ans,0);
     for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
     }
     
     return 0;
}