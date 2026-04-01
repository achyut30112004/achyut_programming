#include<iostream>
using namespace std;
int main(){
    int array[]={2,7,9,5,0,1};
    int sum=0;
    int size=sizeof(array)/sizeof(array[0]);
    for(int i=0;i<size;i++){
        sum+=array[i];
    }
    cout<<sum<<endl;
    return 0;
}