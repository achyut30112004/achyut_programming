#include<iostream>
#include<vector>
using namespace std;
vector<vector<int> >createSpiralMatrix(int n){
    vector<vector<int> >ans(n,vector<int> (n));

    int left=0;int top=0;
    int right=n-1;int bottom=n-1;

    int direction=0;
    int value=1;

    while(top<=bottom && left<=right){
        //left->right
        if(direction==0){
           for(int i=left;i<=right;i++){
               ans[top][i]=value++;
           }
           top++;
        }
        //top->bottom
        else if(direction==1){
           for(int j=top;j<=bottom;j++){
               ans[j][right]=value++;
           }
           right--;
        }
        //right->left
        else if(direction==2){
           for(int i=right;i>=left;i--){
               ans[bottom][i]=value++;
           }
           bottom--;
        }//bottom->top
        else{
           for(int j=bottom;j>=top;j--){
               ans[j][left]=value++;
           }
           left++;
        }
        direction=(direction+1)%4;
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    vector<vector<int> >ans= createSpiralMatrix(n);
     
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;

}