#include<iostream>
#include<vector>
using namespace std;
void permutation(vector<int>&nums,vector<vector<int>>&ans,vector<int>&temp,vector<bool>&visited){
    int n=nums.size();
    if(nums.size()==temp.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<n;i++){
        if(visited[i]==0){
            visited[i]=1;
            temp.push_back(nums[i]);
            permutation(nums,ans,temp,visited);
            visited[i]=0;
            temp.pop_back();
        }
    }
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
    vector<bool>visited(n,false);

    permutation(nums,ans,temp,visited);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;


}