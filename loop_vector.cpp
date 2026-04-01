#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int> v;
    //for loop
    for(int i=0;i<5;i++){
        int element;
        cin>>element;
        v.push_back(element);
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    //for eachloop
    for(int elem:v){
        cout<<elem<<" ";
    }
    cout<<endl;

    //while loop 
    int i=0;
    while(i<v.size()){
        cout<<v[i]<<" ";
        i++;
    }
    return 0;


    


}
