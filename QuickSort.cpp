//Time complexity:
//-Average case:O(nlog n)
//-Worst case:O(n^2)
//Space complexity:O(log n)
#include<iostream>
using namespace std;

int partition(int arr[],int first,int last){
    int pivot=arr[last];
    int i= first-1;//for inserting elementys < pivot
    int j= first;//for finding elements < pivot

    for(;j<last;j++){
        if(arr[j]< pivot){
            i++;
            swap(arr[i],arr[j]);
        }
    }
    //now i is pointing to the last element of < pivot
    //correct position for pivoty will be -i+1
    swap(arr[i+1],arr[last]);
    return i+1;
} 
void quickSort(int arr[],int n,int first,int last){
    //base case
    if(first>=last){
        return ;
    }
    //recursive case
    int pi=partition(arr,first,last);
    quickSort(arr,n,first,pi-1);
    quickSort(arr,n,pi+1,last);
}
int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    quickSort(arr,n,0,n-1);
 
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n";return 0;

}