//Bubble sort: "Repeatedly swap two adjacent elements if in wrong order"
//Maximum no of swaps in worst case in Bubble sort:n(n-1)/2
//Time complexity in worst case:O(n^2)
//Space complexity in worst case:O(1)
//Stable sorting  algorithm
#include<iostream>
#include<vector>
using namespace std;
void bubbleSort(vector<int>&v){
    int n=v.size();

    for(int i=0;i<n-1;i++){
        bool flag=false;
        for(int j=0;j<n-1-i;j++){
            if(v[j]>v[j+1]){
                flag=true;
                swap(v[j],v[j+1]);
            }
        }
        if(!flag){
            break;
        }
    }
    return ;
}
int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;

    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    bubbleSort(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<"\n";return 0;
}