#include<iostream>
#include<vector>
using namespace std;
void elementsInGivenRange(vector<int>&v){

    int l;int r;
    cout<<"Enter value of l:";
    cin>>l;
    cout<<"Enter value of r:";
    cin>>r;

    int totalSum=0;
    for(int i=l-1;i<=r-1;i++){
        totalSum+=v[i];
    }
    cout<<totalSum<<endl;
        
}

int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    vector<int>v(n);
    for(int i=0;i<n;i++){
       cin>>v[i];
    }

    elementsInGivenRange(v);
    return 0;
}




