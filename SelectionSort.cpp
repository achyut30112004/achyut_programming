//Selection sort:"Repeatedily find the min element in unsorted array and place it at beginning"
//Time complexity in worst case and best case:O(n^2)
//Space complexity in worst case and best case:O(1)
//Unstable sorting  algorithm

#include<iostream>
#include<vector>
using namespace std;
void selectionSort(vector<int>&v){
    int n=v.size();
    for(int i=0;i<n-1;i++){
        //finding minimum element in  unsorted array
        int min_idx=i;
        for(int j=i;j<n;j++){
            if(v[j]<v[min_idx]){
               min_idx=j;
            }
        }
        //placing minimum element in beginning
        if(i!=min_idx){
            swap(v[i],v[min_idx]);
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
    selectionSort(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<"\n";return 0;
}

