#include<iostream>
using namespace std;
int f(int *arr,int idx,int m){
    if(idx==m-1){
        //we only have one element left,so it is the maximum
        return arr[idx];
    }
    return max(arr[idx],f(arr,idx+1,m));
    
}
int main(){
    int arr[]={3,9,8,10,12};
    int m=5;
    cout<<f(arr,0,m);
    return 0;
}



