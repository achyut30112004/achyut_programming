#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

     vector<int>arr(n);
     for(int i=0;i<n;i++){
        cin>>arr[i];
     }
     sort(arr.begin(),arr.end());
     int key;
     cout<<"Enter key:";cin>>key;
     if(binary_search(arr.begin(),arr.end(),key)){
        cout<<"True"<<endl;
     }
     else{
        cout<<"False"<<endl;
     }
     return 0;
}