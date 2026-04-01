/*Recursion:-
It is a method of solving computational problems where the solution depend on solutionbs to smaller instances of the same problem
*/

#include<iostream>
using namespace std;
void f(int m){
    if(m<1){
        return;
    }
    f(m-1);cout<<m<<" ";
}

int main(){
     int m;
     cout<<"Enter value of m:";cin>>m;
     
     f(m);
     cout<<endl;
     return 0;

}