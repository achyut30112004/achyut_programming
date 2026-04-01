#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    vector<int>ans(n);
    for(int i=0;i<n;i++){
        cin>>ans[i];
    }
    map<int,int>freq;
    for(int i=0;i<n;i++){
        freq[ans[i]]++;
    }
    int sum=0;
    for(auto pair:freq){
        if(pair.second>1){
          sum+=pair.first;7
        }
    }
    cout<<"Sum:"<<sum<<endl;
    return 0;
}