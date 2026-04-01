#include<iostream>
#include<vector>
using namespace std;

int maximumOnesRow(vector<vector<int> >&v){
    int maxOnes=INT_MIN;
    int maxOnesRow=-1;
    int column=v[0].size();

    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[i].size();j++){
            if(v[i][j]==1){
                int numberOfOnes=column-j;
                if(numberOfOnes>maxOnes){
                    maxOnes=numberOfOnes;
                    maxOnesRow=i;
                }
                break;
            }
        }
    }
    return maxOnesRow;
}
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;
    int m;
    cout<<"Enter value of m:";
    cin>>m;

    vector<vector<int> >vec(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>vec[i][j];
        }
    }
    cout<<"Row is:"<<maximumOnesRow(vec);
    return 0;

}