#include<iostream>
#include<vector>
using namespace std;
void subsetSum(vector<int>&arr,int n,int idx,int sum,vector<int> &ans){
    if(idx==n){
        ans.push_back(sum);
        return ;
    }
    //included
    subsetSum(arr,n,idx+1,sum+arr[idx],ans);
    //not included
    subsetSum(arr,n,idx+1,sum,ans);
}
int main(){
     int n;
     cout<<"Enter n:";
     cin>>n;

     vector<int>arr(n);
     for(int i=0;i<n;i++){
        cin>>arr[i];
     }
     vector<int>ans;
     subsetSum(arr,n,0,0,ans);
     for(int i=0;i<ans.size();i++){
          cout<<ans[i];
          cout<<endl;
     }
     return 0;

}