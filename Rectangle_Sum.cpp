#include<iostream>
using namespace std;


int rectangleSum(vector<vector<int> >&ans,int l1,int r1,int l2,int r2){ 
    int sum=0;
    for(int i=l1;i<=l2;i++){
        for(int j=r1;j<=r2;j++){
             sum+=ans[i][j];
        }
    }
    return sum;
}


int main(){
    int n;int m;
    cout<<"Enter value of n:";
    cin>>n;
    cout<<"Enter value of m:";
    cin>>m;
    
    vector<vector<int> >ans(n,vector<int>(m));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ans[i][j];

        }
    }
   
    int l1,l2,r1,r2;
    cout<<"Enter value of l1:";
    cin>>l1;
    cout<<"Enter value of r1:";
    cin>>r1;
    cout<<"Enter value of l2:";
    cin>>l2;
    cout<<"Enter value of r2:";
    cin>>r2;

    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<ans[i][j]<<" ";
            
        }cout<<endl;
    }



    int sum=rectangleSum(ans,l1,r1,l2,r2);
    cout<<sum<<endl;
    return 0;
}



