//The "+" operator: concatenate strings
//ex:"College" + "Wallah" = "CollegeWallareverse(str.begin(),str.end());

     
#include<iostream>
using namespace std;
int main(){
       string str1;
       cout<<"Enter string1:";cin>>str1;
       string str2;
       cout<<"Enter string2:";cin>>str2;

       cout<<"String is:"<<" "<<str1+str2<<"\n";
       str1+=str2;
       cout<<"String is:"<<" "<<str1<<"\n";
       cout<<"\n";return 0;

}

