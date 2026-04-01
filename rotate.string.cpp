#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"Enter string str: ";cin>>str;

    int k;
    cout<<"Enter k: ";cin>>k;
    k%=str.length();
    return 0;
}