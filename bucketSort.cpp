//Time complexity:
//-Average case:O(n+k)
//-Worst case:O(n^2)
//Space complexity:O(n+k)
#include<iostream>
#include<vector>
using namespace std;
void bucketSort(vector<float>&v,int size){
    //size of a vector
    size=v.size();
    vector<vector<float> >bucket(size,vector<float>());//step 1

    //step 2:inserting element into bucket
    for(int i=0;i<size;i++){
        int index=v[i]*size;
        bucket[index].push_back(v[i]);
    }
    //step 3:sort individual vector
    for(int i=0;i<size;i++){
        if(!bucket[i].empty()){
            sort(bucket[i].begin(),bucket[i].end());
        }
    }
    //step 4:combining elements from bucket
    int k=0;
    for(int i=0;i<size;i++){
        for(int j=0;j<bucket[i].size();j++){
            v[k++]=bucket[i][j];
        }
    }
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    vector<float>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    bucketSort(v,n);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;return 0;
}