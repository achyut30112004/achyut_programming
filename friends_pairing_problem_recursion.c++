#include<iostream>
using namespace std;
int friendsPairing_problem(int n){
    if(n==1 or n==2)
    {
        return n;
    }
    //single
    friendsPairing_problem(n-1);
    //pair
    friendsPairing_problem(n-2);

    return friendsPairing_problem(n-1) + friendsPairing_problem(n-2)*(n-1);
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    cout<<friendsPairing_problem(n)<<endl;
    return 0;
}