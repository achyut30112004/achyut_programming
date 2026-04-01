#include<iostream>
using namespace std;
int main(){

    int decimal_num;
    cout<<"Enter decimal_num:";cin>>decimal_num;

    int binary_num=0;
    int pow=1;
    while(decimal_num>0){
        int digit=(decimal_num%2);
        binary_num+=digit*pow;
        decimal_num/=2;
        pow*=10;
    }
   cout<<"binary_num:"<<binary_num<<endl;
   
    return 0;
}