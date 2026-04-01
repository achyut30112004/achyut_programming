#include<iostream>
using namespace std;
void f(int num,int k){
    //base case
    if(k==0){
        return ;
    }
    //asumption
    f(num,k-1);
    //self work
    cout<<(num*k)<<" ";
}
int main(){
    int n;int k;
    cout<<"Enter value of n:";
    cin>>n;
    cout<<"Enter value of k:";
    cin>>k;

    f(n,k);
    cout<<endl;
    return 0;

}