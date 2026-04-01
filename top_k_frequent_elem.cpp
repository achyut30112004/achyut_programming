#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
vector topKFrequent(vector<int>&nums,int k){
    unordered_map<int,int>freq;
    for(auto elem:nums){
        freq[elem]++;
    }
    
}
int main(){
    int n;
    cout<<"Enter n: ";cin>>n;
    vector<int>nums(n);

    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int k;
    cout<<"Enter k: ";cin>>k;
    cout<<topKFrequent(nums,k);
    cout<<"\n";return 0;
}