#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter n:";cin>>n;

    char alp='A';
    for(int i=n;i>=0;i--){
        for(int j=i;j<=n;j++){
            cout<<alp<<" ";
            alp++; 
        }
        cout<<endl;
    }
    return 0;
}