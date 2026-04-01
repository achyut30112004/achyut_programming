#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"Enter string str: ";cin>>str;

    int i=0;int j=str.length()-1;
    while(i<j){
        char ch=str[i];
        str[i]=str[j];
        str[j]=ch;
    }
    i++;j--;
    cout<<"Reversed string: "<<str<<"\n";
    return 0;
}
