#include<iostream>
using namespace std;
int first_Occurence(vector<int>&v,int n,int target,int i){
    n=v.size();
    if(i==n){
        return -1;
    }
    if(v[i]==target){
        return i;
    }
    return first_Occurence(v,n,target,i+1);
}
int last_Occurence(vector<int>&v,int n,int target,int i) {
    n=v.size();
    if(i==n){
        return -1;
    }
    int idx=last_Occurence(v,n,target,i+1);
    if(v[i]==target and idx == -1){
        return i;
    }
    return idx;
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int target;
    cout<<"Enter target:";cin>>target;
   // cout<<first_Occurence(v,n,target,0);cout<<"\n";
    cout<<last_Occurence(v,n,target,0);cout<<"\n";
    return 0;
}