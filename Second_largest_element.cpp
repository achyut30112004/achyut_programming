#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    int array[n];
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    
    int first,second;
    first=second=INT_MIN;
    for(int i=0;i<n;i++){
        if(array[i]>first){
            second=first;
            first=array[i];
        }else if (array[i]>second && array[i]!=first){
            second=array[i];

        }

    }
    if(second==INT_MIN){
        cout<<"There is no second largest element"<<endl;
    }else{
        cout<<"The second largest is: "<<second<<endl;
    }
    return 0;
}