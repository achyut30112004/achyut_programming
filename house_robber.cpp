#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int maxProfit1=0;
    int maxProfit2=0;
    int maxProfit=INT_MIN;
    for(int i=0;i<n;i+=2){
        maxProfit1+=arr[i];
        for(int j=i+1;j<n;j+=2){
            maxProfit2+=arr[j];
            maxProfit=max(maxProfit1,maxProfit2);
        }
    }
    cout<<"Maxiumum Profit: "<<maxProfit<<endl;
    cout<<"\n";return 0;
}