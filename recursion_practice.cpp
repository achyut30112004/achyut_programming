#include<iostream>
using namespace std;

void birthdayWish(int n){
    if(n==0){
        cout<<"Happy birthday"<<"\n";
        return;
    }
    cout<<n<<" days left"<<"\n";
    birthdayWish(n-1);
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;

    birthdayWish(n);
    return 0;

}