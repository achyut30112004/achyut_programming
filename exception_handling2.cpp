#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter a:";cin>>a;
    cout<<"Enter b:";cin>>b;

    try{
      if(b==0){
        throw "denominator cann't be zero";
      }
      int c=a/b;
      cout<<c<<endl;
    }
    catch(const char* e){
        cout<<"Exception occured: "<<e<<endl;
    }
    return 0;
}