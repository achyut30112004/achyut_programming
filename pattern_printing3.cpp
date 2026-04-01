#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;
     int count =0;
    for(int i=1;i<n+1;i++){
        for(int j=1;j<n+1;j++){
            count++;
            cout<<count<<" ";
        }
        cout<<endl;
    }
    return 0;
}
