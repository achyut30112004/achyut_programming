#include<iostream>
using namespace std;
int main(){

    int a;
    cout<<"Enter a:";
    cin>>a;

    int b;
    cout<<"Enter b:";
    cin>>b;

    char ops;
    cout<<"Enter ops:";
    cin>>ops;

    switch(ops){
      case 'a':
      cout<<(a+b)<<endl;
      break;

      case 's':
      cout<<(a-b)<<endl;
      break;

      case 'p':
      cout<<(a*b)<<endl;
      break;

      case 'd':
      cout<<(a/b)<<endl;

      default:
      cout<<(a%b)<<endl;
    }
    return 0;
}
