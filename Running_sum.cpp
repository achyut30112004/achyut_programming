#include<iostream>
using namespace std;
void running_sum(vector <int>&v){
    for(int i=0;i<v.size();i++){
        v[i]+=v[i-1];
    }
    return ;
}
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    vector<int> v;

    for(int i=0;i<n;i++){
        int elem;
        cin>>elem;
        v.push_back(elem);
    }
    running_sum(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }cout<<endl;
    return 0;
 }



