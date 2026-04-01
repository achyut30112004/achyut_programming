#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void printArray(vector<char>&array){
    int n=array.size();
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }
}
void reverseArray(vector<char>&array){
    int n=array.size();
    int left=0;int right=n-1;
    while(left<right){
        swap(array[left],array[right]);
        left++;right--;
    }
}
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    vector<char>array(n);
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    reverseArray(array);
    printArray(array);
    cout<<endl;
    return 0;
}
