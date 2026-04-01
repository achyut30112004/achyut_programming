#include<iostream>
using namespace std;
void Spiral_matrix(vector<vector<int> >&ans){
    int left=0;int top=0;
    int right=ans[0].size()-1;int bottom=ans.size()-1;

    int direction=0;

    while(top<=bottom && left<=right){
        //left->right
        if(direction==0){
           for(int col=left;col<=right;col++){
               cout<<ans[top][col]<<" ";
           }
           top++;
        }
        //top->bottom
        else if(direction==1){
           for(int row=top;row<=bottom;row++){
               cout<<ans[row][right]<<" ";
           }
           right--;
        }
        //right->left
        else if(direction==2){
           for(int col=right;col>=left;col--){
               cout<<ans[bottom][col]<<" ";
           }
           bottom--;
        }//bottom->top
        else{
           for(int row=bottom;row>=top;row--){
               cout<<ans[row][left]<<" ";
           }
           left++;
        }
        direction=(direction+1)%4;

        
        
    }
    
}
int main(){
    int n,m;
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
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    Spiral_matrix(ans);
    return 0;

}