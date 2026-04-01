#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"Enter value of n:";
    cin>>n;
    cout<<"Enter value of m:";
    cin>>m;

    int array[n][m];

   

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>array[i][j];
        }
    }

    int key;
    cout<<"Enter value of key:";
    cin>>key;


    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(array[i][j]==key){
                cout<<"Index of matrix is: "<<i<<" "<<j<<endl;
            }
            else{
                break;
            }

        }

    }
    return 0;
}


    





