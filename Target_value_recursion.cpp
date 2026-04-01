#include<iostream>
using namespace std;
bool f(int *arr,int n,int i,int x){
    //base case
    if(i==n){
        return false;
    }
    return (arr[i]==x)|| f(arr,n,i+1,x);
}
int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"Enter value of x:";cin>>x;

    bool result=f(arr,n,0,x);
    if(result){
        cout<<"YES";cout<<endl;   
    }
    else{
        cout<<"NO"<<"\n";
    }
    return 0;
}




