#include<iostream>
using namespace std;

int power(int n,int i){
    return pow(n,i);
}
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;
    int i;
    cout<<"Enter i:";
    cin>>i;

    cout<<"Answer is:"<<power(n,i)<<endl;
    return 0;
}