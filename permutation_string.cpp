#include<iostream>
#include<vector>
#include<string>
using namespace std;
void permutation_string(string &str,vector<string>&ans,string &temp,vector<bool>&visited){
    int n=str.length();
    if(str.length()==temp.length()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<n;i++){
        if(visited[i]==0){
            visited[i]=1;
            temp.push_back(str[i]);
            permutation_string(str,ans,temp,visited);
            visited[i]=0;
            temp.pop_back();
        }
    }
}
int main(){
    string str;
    cout<<"Enter string str: ";cin>>str;

    int n=str.length();

    vector<string>ans;
    string temp;
    vector<bool>visited(n,false);

    permutation_string(str,ans,temp,visited);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;


}