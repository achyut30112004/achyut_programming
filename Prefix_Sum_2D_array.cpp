#include<iostream>
using namespace std;


int rectangleSum(vector<vector<int> >&ans,int l1,int r1,int l2,int r2){ 
    int sum=0;
    
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            ans[i][j]+=ans[i][j-1];
        }
    }
    

   for(int i=l1;i<=l2;i++){
    if(r1!=0){
        sum+=(ans[i][r2]-ans[i][r1-1]);
    }
    else{
        //ans[i][r1-1]=0
        sum+=ans[i][r2];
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
    cout<<"sum:"<<sum<<endl;
    return 0;
}



