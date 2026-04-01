#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter n:";cin>>n;

    int row=1;
    /*while(row<=n){
        int col=1;
        while(col<=row){
            cout<<char('A'+row+col-2)<<" ";
            col++;
        }
        row++;
        cout<<endl;
    }*/while(row<=n){
        int col=1;
        char alp=('A'+n-row);
        while(col<=row){
           
            cout<<alp<<" ";
           alp++;
            col++;
        }
         cout<<endl;
         row++;

    }
    return 0;
}