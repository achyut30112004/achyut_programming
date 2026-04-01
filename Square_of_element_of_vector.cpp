#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    vector<int>v(n);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    
    for(int i=0;i<v.size();i++){
        cout<<v[i]*v[i]<<" ";
    }
    return 0;
}
