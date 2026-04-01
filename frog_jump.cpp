#include<iostream>
using namespace std;

int f(int *h,int n,int i){
    if(i==n-1){
        return 0;
    }
    if(i==n-2){
        return f(h,n,i+1) + abs(h[i]-h[i+1]);
    }
    return min(f(h,n,i+1) + abs(h[i] - h[i+1]),f(h,n,i+2) + abs(h[i] - h[i+1]));
}
int main(){
   int n;
   cout<<"Enter value of n:";cin>>n;

   int arr[n];

   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   cout<<"Result is:"<<f(arr,n,0);
   
   cout<<"\n";return 0;
}