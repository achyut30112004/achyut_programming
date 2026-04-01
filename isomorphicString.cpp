#include<iostream>
#include<vector>
#include<string>

using namespace std;

bool isIsomorphic(string str1,string str2){
    vector<int>v1(128,-1);
    vector<int>v2(128,-1);

    if(str1.size()!=str2.size()){
       return false;
    }
    for(int idx=0;idx<str1.size();idx++){
        if(v1[str1[idx]]!=v2[str2[idx]]){//checkinhg if value of character at idx i match in both vectors
            return false;
        }
        v1[str1[idx]]=v2[str2[idx]]=idx;//storing string position in vectors for characters at idx i.
    }
    return true;
}

int main(){
    string str1;string str2;
    cout<<"Enter string 1:";cin>>str1;
    cout<<"Enter string 2:";cin>>str2;


    if(isIsomorphic(str1,str2)){
        cout<<"String is isomorphic";cout<<"\n";
    }
    else{
        cout<<"String is not isomorphic";cout<<"\n";
    }
    return 0;
}