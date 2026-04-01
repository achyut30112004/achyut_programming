#include<iostream>
#include<vector>
using namespace std;
void permutation(vector<int>&nums,vector<vector<int>>&printPermutation,vector<int>&temp,vector<bool>&visited){
    if(visited.size()==temp.size()){
        printPermutation.push_back({temp});
        return ;
    }
    for(int i=0;i<nums.size();i++){
        if(visited[i]==0){
            visited[i]=1;
            //include;

            temp.push_back(nums[i]);
            permutation(nums,printPermutation,temp,visited);
            visited[i]=0;
            temp.pop_back();
        }
    }
}
int main(){

   vector<int>nums={1,2,3,4};
   vector<vector<int>>printPermutation;
   vector<int>temp;
   vector<bool>visited(4,0);
   
   permutation(nums,printPermutation,temp,visited);

   for(int i=0;i<printPermutation.size();i++){
    for(int j=0;j<printPermutation[i].size();j++){
        cout<<printPermutation[i][j]<<" ";
    }
    cout<<"\n";
   }
   return 0;
}