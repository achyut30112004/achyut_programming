#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter string str:";cin>>str;

    string str2;
    cout<<"Enter string str2:";cin>>str2;

    cout<<str.at(6)<<endl;
    cout<<str.find("agr")<<endl;
   // cout<<str.erase(2,4)<<endl;
    cout<<str.length()<<endl;
    cout<<str.capacity()<<endl;
    cout<<str.substr(2,4)<<endl;
    cout<<str.append(str2);
    cout<<str2.at(5)<<endl;
    cout<<str2.find("ach")<<endl;
   // cout<<str.erase(2,4)<<endl;
    cout<<str2.length()<<endl;
    cout<<str2.capacity()<<endl;
    cout<<str2.substr(2,2)<<endl;
    cout<<str2.append(str);

    cout<<endl;
    return 0;
}

