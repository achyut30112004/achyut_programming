#include<iostream>
#include<vector>
using namespace std;
bool isPresent(vector<vector<int>>&arr,int n,int m,int target){
    int ROW=arr.size(),COL=arr[0].size();
    int top=0;int bottom=ROW-1;

    while(top<=bottom){
        int rmid=bottom+(top-bottom)/2;
        if(arr[rmid][COL-1]<target){
            top=rmid+1;
        }
        else if(arr[rmid][0]>target){
            bottom=rmid-1;
        }
        else{
            int left=0,right=COL-1;
            while(left<=right){
               int cmid=right+(left-right)/2;
               if(arr[rmid][cmid]==target){
                  return true;
               }
               else if(arr[rmid][cmid]>target){
                 right=cmid-1;
               }
               else{
                  left=cmid+1;
               }
            }
            return false;
        }
    }
    return false;
}
int main(){
    int n,m;
    cout<<"Enter n: ";cin>>n;
    cout<<"Enter m: ";cin>>m;

      vector<vector<int>>arr(n,vector<int>(m));
      for(int i=0;i<n;i++){
           for(int j=0;j<m;j++){
             cin>>arr[i][j];
          }
      }
      int target;
      cout<<"Enter target: ";cin>>target;
      cout<<isPresent(arr,n,m,target)<<"\n";
      return 0;
}