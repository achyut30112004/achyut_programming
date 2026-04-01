#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

void printArray(vector<int>&v){
    int n=v.size();
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}
void moveZeroes(vector<int>&v){
   int n=v.size();
   int k=0;
   for(int i=0;i<n;i++){
    if(v[i]!=0){
        swap(v[k],v[i]);
        k++;
    }
   }
}
int main(){
     
     int n;
     cout<<"Enter n:";cin>>n;
     
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    moveZeroes(v);
    printArray(v);
    return 0;
}