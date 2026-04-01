#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
bool isStringsEqual(vector<string>&v){
    int n=v.size();
    unordered_map<char,int>freq;
    for(auto str:v){
        for(auto ch:str){
            freq[ch]++;
        }
    }
    for(auto elem:freq){
        if(elem.second%n!=0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cout<<"Enter size of vector:";cin>>n;

    vector<string>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<(isStringsEqual(v)?"Strings are equal":"Strings are not equal")<<endl;
    return 0;
}