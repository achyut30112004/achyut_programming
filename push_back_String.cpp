//push_back: Insert char at the end of string
//str.push_back(char)

#include<iostream>
using namespace std;
int main(){
    string str;char ch;
    cout<<"String is:";cin>>str;
    cout<<"Character is:";cin>>ch;

    cout<<"Old string is:"<<" "<<str;cout<<"\n";
    cout<<str.size()<<endl;//calculates the size of a string.

    str.push_back(ch);
    cout<<"New string is:"<<" "<<str;cout<<"\n";

    cout<<str.size()<<endl;//calculates the size of a string.
    return 0;
}