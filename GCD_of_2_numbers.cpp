/*#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter a: ";cin>>a;
    cout<<"Enter b: ";cin>>b;

    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    cout<<"GCD of two number is: "<<a<<"\n";
    return 0;
}*/

/*#include<iostream>
using namespace std;
int GCD(int a,int b){
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}
int main(){
     int a,b;
     cout<<"Enter a: ";cin>>a;
     cout<<"Enter b: ";cin>>b;

     cout<<"GCD of two number: "<<GCD(a,b)<<"\n";
     return 0;
}*/

#include<iostream>
using namespace std;
int GCD(int a,int b){
    if(b==0){
        return a;
    }
    return GCD(b,a%b);
}
int main(){
 int a,b;
     cout<<"Enter a: ";cin>>a;
     cout<<"Enter b: ";cin>>b;

     cout<<"GCD of two number: "<<GCD(a,b)<<"\n";
     return 0;
}