#include<iostream>
#include<vector>
using namespace std;
void subsequence(vector<int>&nums,int idx,int n,vector<vector<int>>&ans,vector<int>&temp){

   // base case
   if(idx==n){
    ans.push_back(temp);
    return ;
   }
    //not included
    subsequence(nums,idx+1,n,ans,temp);

    //included
    temp.push_back(nums[idx]);
    subsequence(nums,idx+1,n,ans,temp);
    temp.pop_back();
}
int main(){
    int n;
    cout<<"Enter size of an array: ";cin>>n;
    vector<int>nums(n);

    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    vector<vector<int>>ans;
    vector<int>temp;

    subsequence(nums,0,n,ans,temp);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}