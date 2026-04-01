#include<iostream>
using namespace std;
int main(){

    int  n;
    cout<<"Enter n:";
    cin>>n;

    int count=1;
    for(int i=n+1;i>=1;i--){
        for(int j=i;j<n+1;j++){
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
    return  0;
}

