#include<iostream>
using namespace std;
int main(){
    int x,y,d;
    cout<<"Enter value of x:";
    cin>>x;
    cout<<"Enter value of y:";
    cin>>y;
    cout<<"Enter value of d:";
    cin>>d;

    float n=((y-x)/d)+1;
    int sum=(n/2)*(x+y);

    cout<<"Sum is:"<<sum<<endl;

   return 0;
}
    






