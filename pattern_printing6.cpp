#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter n:";cin>>n;


    for(int i=n+1;i>0;i--){
        for(int j=i;j<n+1;j++){
            cout<<n-j+1<<" ";
        }
        cout<<endl;
    }
    return 0;

}