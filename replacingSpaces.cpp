# include<iostream>
#include<string>
using namespace std;
  string replaceSpace(string s){
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        if(ch==' '){
            s.replace(i,1,"@40");
            i+=2;
        }
        
    }
    return s;
  }
int main(){
      string str;
      cout<<"Enter str:";getline(cin,str);

      cout<<replaceSpace(str)<<"\n";
      return 0;
}