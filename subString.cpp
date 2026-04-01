//substr():To find substring of a given string
//Str.substr(position,length)
#include<iostream>
using namespace std;
int main(){
       string str;
       cout<<"Enter string:";cin>>str;
       cout<<"String is:"<<" "<<str<<"\n";

       cout<<"String is:"<<" "<<str.substr(0,4);
       cout<<"\n";return 0;
}