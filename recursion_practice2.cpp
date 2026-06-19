#include<iostream>
using namespace std;
void printEvenNum(int n){
    if(n==0) return;

    printEvenNum(n-2);
    cout<<n<<" ";
    
}
int main(){
    int n;
    cout<<"Enter n: ";cin>>n;

    printEvenNum(n);
    return 0;
    
}