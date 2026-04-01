#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>&v,int l,int r){
    int pivot=v[r];

    int i=l;
    for(int j=l;j<r;j++){
        if(v[j]<pivot){
            swap(v[i],v[j]);
            i++;
        }

    }
    swap(v[i],v[r]);
    return i;

}
int kth_Element(vector<int>&v,int l,int r,int k){
    if(k>0 and k<=r-l+1){
        int pos=partition(v,l,r);
        if(pos-l==k-1){
            return v[pos];
        }
        else if(pos-l>k-1){
            return kth_Element(v,l,pos-1,k);
        }
        else{
            return kth_Element(v,pos+1,r,k-(pos-l+1));
        }
    }
    return INT_MAX;
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;
    
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    int k;
    cout<<"Enter k:";cin>>k;

    cout<<"kth_Smallest_Element:"<<kth_Element(v,0,n-1,k)<<" ";
    
    cout<<"\n";return 0;
}