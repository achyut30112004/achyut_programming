#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int idx=0;int jdx=n-1;
    while(idx<=jdx){
        if(arr[idx]==0){
            swap(arr[idx],arr[jdx]);
            jdx--;
        }
        else{
            idx++;
        }
    }
    for(int i=0;i<n;i++){
        cout<<(arr[i]);
    }
    return 0;
}
//45019050