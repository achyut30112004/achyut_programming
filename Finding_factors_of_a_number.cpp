#include<iostream>
using namespace std;
void factors_Of_Number(int n){
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }
        
    }
}
int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;
    
    cout<<"Factors are:";
    factors_Of_Number(n);
    cout<<endl;
    return 0;

}