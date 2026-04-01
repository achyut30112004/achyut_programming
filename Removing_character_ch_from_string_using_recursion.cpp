#include<iostream>
using namespace std;
string removing_Ch(string &str,int idx,int n,char ch){
    if(idx==n){
        return "";
    }
    string curr;
    curr+=str[idx];
    return((str[idx]==ch)?"":curr)+removing_Ch(str,idx+1,n,ch);
}
int main(){
    string str;char ch;
    cout<<"Enter string:";
    cin>>str;
    
    int n=str.size();
    cout<<"New string is:";
    cout<<removing_Ch(str,0,n,'b');
    cout<<endl;
    
    return 0;

}