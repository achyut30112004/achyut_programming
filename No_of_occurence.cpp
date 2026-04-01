#include<iostream>
#include<vector>
using namespace std;
int main(){
   

    vector<int> v(6);
    int occurence =0;
    
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    
    int num;
    cout<<"Enter value of num:";
    cin>>num;

    for(int i=0;i<6;i++){
        if(v[i]==num)
        {
            occurence++;
        }
    }
        
    cout<<occurence<<endl;
    return 0;
        
    
}
