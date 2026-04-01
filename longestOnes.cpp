#include<iostream>
using namespace std;
int longestOnes(string str,int k){
    int edx=0;
    int sdx=0;
    int count_zero=0;
    int longest_string=0;

    for (;edx<str.size();edx++){
        if(str[edx]=='0'){
        count_zero++;
        }
        while(count_zero>k){
          if(str[sdx]=='0'){
            count_zero--;
          }
          sdx++;//contracting our window
        //count_zero>=k
        }
        longest_string=max(longest_string,edx-sdx+1);
    }
    return longest_string;
}

int main(){
       string str;
       cout<<"Enter string:";cin>>str;

       int k;
       cout<<"Enter k:";cin>>k;

       cout<<"longestOnes:"<<longestOnes(str,k);
       cout<<"\n";return 0;
}