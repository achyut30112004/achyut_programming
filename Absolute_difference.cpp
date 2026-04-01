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
    int num;
    cout<<"Enter value of num:";
    cin>>num;
    
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(abs(v[i]-v[j])==num){
                cout<<"Yes"<<endl;
            }
            else{
                break;  
            }    
        }
    }
    return 0;
}