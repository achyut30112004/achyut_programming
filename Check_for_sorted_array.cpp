#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int> v(6);
    
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    
    bool sortFlag=true;
    for(int i=0;i<6;i++){
        for(int j=i+1;j<6;j++){
            if(v[i]>v[j]){
                sortFlag=false;
                break;
            }
        }
    }
    
    cout<<"Result is:"<<sortFlag<<endl;  

    return 0;
        
    
}
