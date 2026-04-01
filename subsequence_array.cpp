#include<iostream>
using namespace std;
void subsequence(vector<int>&arr,int idx,int size,vector<vector<int>>&ans,vector<int>&temp){
   if(idx==size){
    ans.push_back(temp);
    return ;
   }
     
   //not included
   subsequence(arr,idx+1,size,ans,temp);
   //included
   temp.push_back(arr[idx]);
   subsequence(arr,idx+1,size,ans,temp);
   temp.pop_back();
}
int main(){
    

    vector<int>arr={1,2,3};
    vector<vector<int>>ans;
    vector<int>temp;

    subsequence(arr,0,3,ans,temp);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}