#include<iostream>
using namespace std;

int main(){
    string str;char ch;
    cout<<"Enter string:";
    cin>>str;
    cout<<"Enter value of character:";
    cin>>ch;
    
    for(int i=0;i<str.size();i++){
        if(str[i]==ch){
           continue;
        }
        cout<<str[i];
    }
    cout<<endl;
    return 0;
}


