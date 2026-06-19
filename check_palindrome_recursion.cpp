#include<iostream>
using namespace std;
bool isPalindrome(int left,string str,int right){
   if(left>=right){
    return 1;
   }
   if(str[left]!=str[right]){
    return 0;
   }
   return isPalindrome(left+1,str,right-1);
}
int main(){
    string str;
    cout<<"Enter str: ";cin>>str;
    
    cout<<isPalindrome(0,str,str.length()-1)<<"\n";
    
    return 0;
}