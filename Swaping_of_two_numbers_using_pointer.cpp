#include<iostream>
using namespace std;
void swap(int *x,int *y){
    //try to swap numbers
    int temp=*x;
    *x=*y;
    *y=temp;
}
int main(){
    int x;
    cout<<"Enter value of x:";
    cin>>x;
    int y;
    cout<<"Enter value of y:";
    cin>>y;

    int *p1=&x;
    int *p2=&y;

    swap(p1,p2);
    cout<<"new x="<<x<<" "<<"new y="<<y;
    return 0;

}