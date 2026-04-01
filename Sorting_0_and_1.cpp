#include<iostream>
#include<vector>
using namespace std;
void sortZerosAndOnes(vector <int> &v){
    int zeroes_count=0;
    for(int elem:v){
        if(elem==0){
            zeroes_count++;
        }
    }
    for(int i=0;i<v.size();i++){
        if(i<zeroes_count){
            v[i]=0;
        }
        else{
            v[i]=1;
        }
    }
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
    sortZerosAndOnes(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }cout<<endl;
    return 0;
}



