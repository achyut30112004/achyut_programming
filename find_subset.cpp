#include<iostream>
#include<string>
#include<vector>
using namespace std;
void printSubsets(string str,string subset){
    //base case
    if(str.size()==0){
        cout<<subset<<endl;
        return;
    }
    char ch=str[0];
    //yes
    printSubsets(str.substr(1,str.size()-1),subset+ch);

    //no
    printSubsets(str.substr(1,str.size()-1),subset);
}
int main(){
      string str;
      cout<<"Enter string:";cin>>str;
      string subset="";
      printSubsets(str,subset);
      return 0;
}