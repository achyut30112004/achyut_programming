//space complexity:O(n);
//time complexity:O(n)

#include<iostream>
#include<string>
using namespace std;

string decodedString(string str){
     string result="";

      //traversing the decoded string
      for(int i=0;i<str.size();i++){
        if(str[i]!=']'){
          result.push_back(str[i]);
        }else{
          //extract str from result
          string s="";
          while(!result.empty() and result.back()!='['){
               s.push_back(result.back());
               result.pop_back();
          }
          //reverse the string
          reverse(s.begin(),s.end());

          //remove last character from the str1 which is [
          result.pop_back();

          //extract num from str1
          string num="";
          while (!result.empty() and isdigit(result.back())){
               num.push_back(result.back());
               result.pop_back();
          }
          //reversing the num string 
          reverse(num.begin(),num.end());

          //convert string to integer
          int int_num=stoi(num);

          //inserting str in result int_num times
          for(int j=0;j<int_num;j++){
            result+=s;
          } 
        }

      }
      return result;
}
int main(){
     string str;
     cout<<"Enter string:";cin>>str;

     cout<<decodedString(str)<<"\n";
     return 0;
}

