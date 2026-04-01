#include<iostream>
#include<vector>
#include<string>
using namespace std; 

char maxOccuringChar(string s){
    vector<int>freq(26,0);

    for(int i=0;i<s.length();i++){
        char ch=s[i];

        if(ch>='a' and ch<='z'){
            freq[ch -'a']++;
        }
        else{
            freq[ch-'A']++;
        }
    }
    int maxi=-1,ans=0;
    for(int i=0;i<26;i++){
        if(maxi<freq[i]){
          ans=i;
          maxi=freq[i];
        }
    }
    char finalAns='a'+ans;
    return finalAns;
}

int main(){
    string s;
    cout<<"Enter s:";
    cin>>s;

    cout<<maxOccuringChar(s)<<"\n";
    return 0;
}