#include<iostream>
#include<vector>
#include<string>
using namespace std;
void subsequence(string &str,int idx,vector<string>&ans,string &temp){

   // base case
   if(idx==str.length()){
    ans.push_back(temp);
    return ;
   }
    //not included
    subsequence(str,idx+1,ans,temp);

    //included
    temp.push_back(str[idx]);
    subsequence(str,idx+1,ans,temp);
    temp.pop_back();
}
int main(){
   string str;
   cout<<"Enter string str: ";cin>>str;

    vector<string>ans;
    string temp;

    subsequence(str,0,ans,temp);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}