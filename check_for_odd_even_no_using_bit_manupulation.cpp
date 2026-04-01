#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the num:";
    cin>>n;
    if((n & 1)==0){
      cout<<"No is even."<<"\n";
    }
    else{
      cout<<"No is odd."<<"\n";
    }
    return 0;

}