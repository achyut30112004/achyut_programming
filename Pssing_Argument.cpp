/*Pssing Arguments:-
Pass by value:-When parameter is a copy of actual variable in a memory.
Paa by reference(pass by address):-Whebn we pass the reference of argument to the function.
Using pointers or using reference variables
Reference Variable:-Reference variable is an alternate name (alias) of already existing variable.
int a=30;
int &b=a;
a & b refers to the same location in memory
*/

#include<iostream>
using namespace std;

/*void multipleBy2(int &a,int &b,int &c){
    a*=2;
    b*=2;
    c*=2;*/

int main(){
      /*int x=1;int y=2;int z=3;
      multipleBy2(x,y,z);
      cout<<x<<" "<<y<<" "<<z<<"\n";*/
      int a=32;
      int *ptr=&a;

      char ch='A';
      char &ch_ptr=ch;

      ch_ptr+=a;
      *ptr+=ch;

      cout<<a<<","<<ch<<"\n";
      return 0;
}

