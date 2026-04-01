#include<iostream>
using namespace std;
bool f(int num,int *temp){
    if(num<10){
        int lastDigitOfTemp=(*temp)%10;
        (*temp)/=10;
       return (num==lastDigitOfTemp) ;
    }
    bool result=(f(num/10,temp)and (num%10)==(*temp)%10);(*temp)/=10;
    return result;
}
int main(){
    int num;
    cout<<"Enter value of num:";cin>>num;
    int anotherNum=num;
    int *temp=&anotherNum;
    cout<<f(num,temp);

    cout<<endl;
    return 0;
}

