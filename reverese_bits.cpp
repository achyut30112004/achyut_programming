#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter num:";cin>>num;

    string str=bitset<32>(num).to_string();
    reverse(str.begin(),str.end());
    cout<<"Reversed bits are:"<<str;
    cout<<"\n";
    return 0;
}