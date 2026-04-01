#include<iostream>
#include<vector>
using namespace std;
void find_duplicate(int n,vector<int>&arr){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                cout<<"Duplicate element:"<<arr[i]<<endl;
                return;
            }
           
        }
    }
    cout<<"No Duplicates found"<<endl;
}
int duplicate_num(vector<int>&arr){
    unordered_map<int,int>freq;
    for(auto elem:arr){
        freq[elem]++;
    }
    for(auto elem:freq){
        if(elem.second>1){
            return elem.first;
        }
    }
}
int main(){

    int n;
    cout<<"Enter n:";
    cin>>n;

     vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    find_duplicate(n,arr);
    cout<<"Duplicate_num:"<<duplicate_num(arr)<<endl;;
    return 0;
}