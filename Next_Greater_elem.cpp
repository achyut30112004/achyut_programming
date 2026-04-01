#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void next_Greater_elem(vector<int>&nums,vector<int>&ans){
    stack<int>s;
    int idx=nums.size()-1;
    ans[idx]=-1;
    s.push(nums[idx]);

    for(idx-=1;idx>=0;idx--){
        int curr_elem=nums[idx];
        while(!s.empty() and curr_elem>=s.top()){
            s.pop();
        }
        if(s.empty()){
            ans[idx]=-1;
        }
        else{
            ans[idx]=s.top();
        }
        s.push(curr_elem);
    }
    for(int i=0;i<ans.size();++i){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

}
int main(){
    
    vector<int>nums={6,8,0,1,3};
    vector<int>ans={0,0,0,0,0};

    next_Greater_elem(nums,ans);
    return 0;
}