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

    int count=0;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(v[i]+v[j]==num){
                count++;
                cout<<"Yes"<<endl;
                cout<<"["<<i<<","<<j<<"]"<<endl;

            }
            else{
                
                break;
                
            }
            
            
        }
    }
        
    cout<<"No of pairs :"<<count<<endl;
    
    return 0;
}