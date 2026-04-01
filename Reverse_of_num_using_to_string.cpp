//to_string:To convert integer value to string
//ex:int num=8
//to_string(num)

#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter value of num:";cin>>num;
    
    string str=to_string(num);
    reverse(str.begin(),str.end());
    cout<<"New string is:"<<str<<"\n";
  
    return 0;

}