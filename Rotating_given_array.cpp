#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int> v;

    v.push_back(4);
    v.push_back(8);
    v.push_back(9);
    v.push_back(11);
    v.push_back(7);
    v.push_back(3);

    int k;
    cout<<"Enter value of k:";
    cin>>k;

    k=k%v.size();

    reverse(v.begin(),v.end());
    reverse(v.begin(),v.begin()+k);
    reverse(v.begin()+k,v.end());

    for(int elem:v){
        cout<<elem<<" ";

    }cout<<endl;



}