#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    for(int i=n+1;i>=1;i--){
        for(int j=i;j<=n;j++){
            cout<<n-i+1<<" ";
        }
        cout<<"\n";
    }
    return 0;
}