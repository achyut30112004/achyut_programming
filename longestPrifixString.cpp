#include<iostream>
#include<vector>
#include<string>

using namespace std;

string longestCommonPrefix(vector<string>&str){
   
    //sortig the array of strings
    sort(str.begin(),str.end());

    string s1=str[0];
    int i=0;
    string s2=str[str.size()-1];
    int j=0;

    string ans="";

    while(i<s1.size() and j<s2.size()){
        if(s1[i]==s2[j]){
            ans+=s1[i];
            i++; j++;
        }else{
            break;
        }
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;

    cout<<"Enter strings:";
    vector<string>str(n);

    for(int i=0;i<n;i++){
        cin>>str[i];
    }
    
    cout<<"Longest common prefix:"<<longestCommonPrefix(str);cout<<"\n";
    return 0;
}