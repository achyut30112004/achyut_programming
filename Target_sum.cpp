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

    int num;
    cout<<"Enter value of num:";
    cin>>num;

    int count=0;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(array[i]+array[j]==num){
                count++;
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