#include<iostream>
#include<stack>
using namespace std;
bool is_duplicte_parentheses(string str){
    stack<char>s;
    for(int i=0;i<str.length();++i){
        char ch=str[i];
        if(ch!=')'){  //non-closing
            s.push(ch);
        }
        
        else{   //closing
            if(!s.empty() and s.top()=='('){
                return true;
            }
            while(s.top()!='('){
                s.pop();
            }
            s.pop();
        }
    }
    return false;
}
int main(){
    string str1="((a+b))";
    string str2="((a+b)+c)";

    cout<<is_duplicte_parentheses(str1)<<endl;
    cout<<is_duplicte_parentheses(str2)<<endl;

    return 0;

}