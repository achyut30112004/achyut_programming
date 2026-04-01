//Kadane's Algorithm:

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int maxSum=INT_MIN;int currSum=0;
    for(int val:arr){
        currSum+=val;
        maxSum=max(currSum,maxSum);

        if(currSum<0){
            currSum=0;
        }
    }
    cout<<"MaxSum:"<<maxSum<<endl;
    return 0;
}