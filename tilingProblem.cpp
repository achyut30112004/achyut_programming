#include<iostream>
using namespace std;
int tilingProblem(int n){
    if(n<=3){
        return 1;
    }
    //vertical
    tilingProblem(n-1);//4x(n-1)

    //horizontal
    tilingProblem(n-4);//4x(n-4)

    return tilingProblem(n-1)+tilingProblem(n-4);
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    cout<<tilingProblem(n);
    cout<<"\n";
    return 0;

}