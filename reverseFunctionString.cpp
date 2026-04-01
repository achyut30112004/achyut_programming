//reverse():Reverse a string from starting ptr to end ptr
//reverse(ptr1,ptr2)

#include<iostream>
using namespace std;
int main(){
       string str;
       cout<<"Enter string:";cin>>str;
       cout<<"String is:"<<" "<<str<<"\n";

       reverse(str.begin(),str.end());
       cout<<"String is:"<<" "<<str<<"\n";

       cout<<"\n";return 0;
}