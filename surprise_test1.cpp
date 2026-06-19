#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter string: ";cin>>str;

    stack<char>st;

    for(int i=0;i<str.length();i++){
        if(str[i]=='(' or str[i]=='[' or str[i]=='{'){
            st.push(str[i]);
        }
    }
    for(int i=0;i<st.size();i++){
        char top=st[i];
        if((top=='(' and st[i]==')') or (top=='[' and st[i]==']') or (top=='{' and st[i]=='}')) {
            st.pop();
        }
        else{

        }
    }
}