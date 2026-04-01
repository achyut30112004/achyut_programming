#include<iostream>
using namespace std;
bool isSorted(vector<int>&arr,int n){
    if(n==0 or n==1){
        return true;
    }
    return arr[n-1]>=arr[n-2] and isSorted(arr,n-1);
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;
   vector<int>arr(n);

   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   cout<<"Result is:"<<isSorted(arr,n)<<endl;
   return 0;

}