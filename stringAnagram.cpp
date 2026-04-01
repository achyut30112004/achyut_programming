#include<iostream>
using namespace std;

    bool isAnagram(string str1,string str2){
         vector <int> freq(26,0);//create frequency array

         if(str1.size()==str2.size()){
            return false;
         }
         for(int i=0;i<str1.size();i++){
             freq[str1[i]-'a']++;
             freq[str2[i]-'a']--;
         }
         for(int i=0;i<26;i++){
            if(freq[i]!=0){
                return false;
            }
         }
         return true;

    }
int main(){
    string str1;string str2;
    cout<<"Enter string 1:";cin>>str1;
    cout<<"Enter string 2:";cin>>str2;

    if(isAnagram(str1,str2)){
        cout<<"Strings are Anagram";cout<<"\n";
    }
    else{
        cout<<"Strings are Anagram";cout<<"\n";
    }
    return 0;
}