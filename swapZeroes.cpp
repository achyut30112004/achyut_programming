#include<iostream>
#include<vector>
using namespace std;
void swapZeroes(vector<int>&v){
    int n=v.size();

    for(int i=n-1;i>=0;i--){
        int j=0;
        bool flag=false;

        while(j!=i){
            if(v[j]==0 and v[j+1]!=0){
                swap(v[j],v[j+1]);
                flag=true;
            }
            j++;
        }
        if(flag!=true){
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

    swapZeroes(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<"\n";return 0;
}