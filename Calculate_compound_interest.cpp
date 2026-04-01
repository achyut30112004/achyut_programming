#include<iostream>
using namespace std;
int main(){

    int p;float r,t;
    cout<<"Enter value of P:";
    cin>>p;
    cout<<"Enter value of R:";
    cin>>r;
    cout<<"Enter value of T:";
    cin>>t;

    int compoundInterest=p*(pow((1+r/100),t)-1);
    int amount=p*pow((1+r/100),t);
    cout<<"Compound Interest:"<<compoundInterest<<"  "<<"Amount:"<<amount;
    cout<<"\n";return 0;

}
