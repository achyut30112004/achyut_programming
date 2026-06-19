#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
string left_rotate(string str,int k){
    k%=str.length();
    reverse(str.begin(),str.end());
    reverse(str.begin(),str.end()-k);
    reverse(str.end()-k,str.end());
    return str;
}
string right_rotate(string str,int k){
    k%=str.length();
    reverse(str.begin(),str.end());
    reverse(str.begin(),str.begin()+k);
    reverse(str.begin()+k,str.end());
    return str;
}
int main(){
    string str;
    cout<<"Enter str: ";cin>>str;

    int k;
    cout<<"Enter k: ";cin>>k;

    cout<<"Left rotated string: "<<left_rotate(str,k)<<"\n";
    cout<<"Right rotated string: "<<right_rotate(str,k)<<"\n";
    return 0;
}
