#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter value of n:";
    cin>>n;

    int array1[n];
    
    for(int i=0;i<n;i++){
        cin>>array1[i];
    }
    int m;
    cout<<"Enter value of m:";
    cin>>m;

    int array2[m];

    for(int j=0;j<m;j++){
        cin>>array2[j];
    }
    int result[n+m];
    int i=0;int j=0;int k=0;
    while(i<n and j<m ){
        if(array1[i]<array2[j]){
            result[k]=array1[i];
            k++;
            i++;
        }else{
            result[k]=array2[j];
            j++;
            k++;
        }

    }while(i<m ){
        
            result[k]=array1[i];
            k++;
            i++;
        
    }
    while( j<n ){
       
            result[k]=array2[j];
            k++;
            j++;
    }
    for(int i=0;i<(n+m);i++){
        cout<<result[i]<<" ";
    }
    
    return 0;
}
        
   


