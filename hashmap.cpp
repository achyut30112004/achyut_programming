#include<iostream>
#include<map>
using namespace std;

int main(){
     map<string,int,greater<string>>directory={{"Achyut",917988},{"Nitya",914535},{"Apala",9826676}};
     map<string,int>directory={{"Achyut",917988},{"Nitya",914535},{"Apala",9826676}};
     
     for(auto elem:directory){
     	cout<<"Name-"<<elem.first<<endl;
     	cout<<"Phone no-"<<elem.second<<endl;
     }
     return 0;
}