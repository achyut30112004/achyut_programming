#include<iostream>
#include<set>
using namespace std;

void combinationSum(vector<int>&arr,int idx,vector<int>&comb,vector<vector<int>>&ans,set<vector<int>>&s,int target){
    if(idx==arr.size() or target<0) return;

    if(target==0 ){
        if(s.find(comb)==s.end()){
           ans.push_back(comb);
           s.insert(comb);
        }
        return;
    }

    comb.push_back(arr[idx]);
    //single 
    combinationSum(arr,idx+1,comb,ans,s,target-arr[idx]);
    //multiple
    combinationSum(arr,idx,comb,ans,s,target-arr[idx]);

    comb.pop_back();
    //exclude
    combinationSum(arr,idx+1,comb,ans,s,target);
}  
int main(){
   vector<int>arr={2,3,6,7};
   vector<int>comb;
  
   set<vector<int>>s;
   vector<vector<int>>ans(s.begin(),s.end());
   combinationSum(arr,0,comb,ans,s,7);
    for(int i=0;i<ans.size();i++){
      for(int j=0;j<ans[i].size();j++){
        cout<<ans[i][j]<<" ";
      }
      cout<<"\n";
    }
   return 0;
}