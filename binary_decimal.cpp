#include<iostream>
using namespace std;
int main(){

    int binary_num;
    cout<<"Enter binary_numn:";cin>>binary_num;

    int decimal_num=0;
    int pow=1;
    while(binary_num>0){
        int digit=(binary_num%10)*pow;
        decimal_num+=digit;
        binary_num/=10;
        pow*=2;
    }
   cout<<decimal_num<<endl;
   
    return 0;
}