#include<iostream>
using namespace std;
bool isAnagram(string s1,string s2){
    if (s1.length()!=s2.length()){
        return false;
    }
    unordered_map<char,int>freq;
    for(auto ch1:s1){
        freq[ch1]++;
    }
    for(auto ch2:s2){
        if(freq.find(ch2)==freq.end()){
            return false;
        }
        else{
          freq[ch2]--;
        }
    }
    for(auto elem:freq){
        if(elem.second!=0){
            return false;
        }
    }
    return true;
}
int main(){
    string s1, s2;
    cout<<"Enter string1:";cin>>s1;
    cout<<"Enter string2:";cin>>s2;

    cout<<(isAnagram(s1,s2)?"Anagram":"Not Anagram")<<endl;
    return 0;
}