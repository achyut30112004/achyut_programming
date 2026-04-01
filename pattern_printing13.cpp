#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter n:";cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j<=n-i){
                cout<<" ";
            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    }

    int count=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j<=n-i){
                cout<<" ";
            }
            else{
                cout<<count;
                count++;
            }
        }
        cout<<endl;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j<=n-i){
                cout<<" ";
            }
            
            else{
                cout<<i;
                //cout<<j;
            }
        }
        cout<<endl;
    }
    return 0;
}