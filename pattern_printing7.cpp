#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";cin>>n;


    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
        char alp='A'+i;
            cout<<alp<<" ";
            alp++;
        }
        cout<<endl;
    }

  
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
        char alp='A'+i;
            cout<<alp<<" ";
            alp++;
        }
        cout<<endl;
    }


    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
        char alp='A'+i+j;
            cout<<alp<<" ";
            alp++;
        }
        cout<<endl;
    }
    return 0;
}