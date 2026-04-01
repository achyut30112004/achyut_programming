#include<iostream>
   
using namespace std;
    bool checkPrifixSuffixSum(vector<int> &v){

        int totalSum=0;
        for(int i=0;i<v.size();i++){
            totalSum+=v[i];
        }
        
        int prefixSum=0;
        for(int i=0;i<v.size();i++){
            prefixSum+=v[i];
            int suffixSum=totalSum-prefixSum;

            if(suffixSum==prefixSum){
                return true;
            }
        }
        return false;
    }

int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    vector<int>v;
    for(int i=0;i<n;i++){
        int elem;cin>>elem;
        v.push_back(elem);
    }

    cout<<checkPrifixSuffixSum(v)<<endl;
    return 0;
}