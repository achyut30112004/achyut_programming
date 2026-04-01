#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    int array[n];
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    int ans=-1;

    int num;
    cout<<"Enter value of num:";
    cin>>num;

    for(int i=0;i<n;i++){
        if(array[i]==num){
            ans=i;
        }
    }
    cout<<"Index is:"<<ans<<endl;
    return 0;
}