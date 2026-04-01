#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter num:";cin>>num;
    
    switch(num){
        case 1:
        cout<<"Pink";
        break;

        case 2:
        cout<<"Yelloew";
        break;

        case 3:
        cout<<"Red";
        break;

        case 4:
        cout<<"Green";
        break;

        default:
        cout<<"Black";

    }
    cout<<endl;
    return 0;
}