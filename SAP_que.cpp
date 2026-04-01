#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cout<<"Enter n:";cin>>n;
   vector<int>v(n);
   for(int i=0;i<n;i++){
    cin>>v[i];
   }
  int i=0;int j=n-1;
   while(i<=j){
    if(v[i]>v[j]){
        cout<<"1"<<" ";
        j--;
    }
    else if(v[i]<v[j]){
        cout<<"2"<<" ";
        i++;
    }
    else{
        cout<<"0"<<endl;
        i++;j--;
    }
   }
   return 0;
}