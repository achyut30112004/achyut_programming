//Insertion sort:"Repeatedily take elements from unsorted subarray & inser in sorted subarray"
//Time complexity in worst case:O(n^2)
//Time complexity in best case:O(n)
//Space complexity in worst case:O(1)
//Stable sorting  algorithm
#include<iostream>
using namespace std;
void insertionSort(vector<int>&v){
    int n=v.size();

    for(int i=1;i<n;i++){
        int curr_ele=v[i];

        //find the correct position for our current element
        int j=i-1;
        while(j>=0 and v[j]>curr_ele){
            v[j+1]=v[j];
            j--;
        }
        //insertion current element 
        v[j+1]=curr_ele;

    }
    return ;
}

int main(){
    int n;
    cout<<"Enter value ofd n:";cin>>n;

    vector<int>v(n);
    for(int i =0;i<v.size();i++){
        cin>>v[i];
    }

    insertionSort(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<"\n";return 0;
}