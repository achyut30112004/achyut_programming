//strcat(): concatenate character arrays
#include<iostream>
using namespace std;
int main(){
    char ch1[20]="Achyut";
    char ch2[20]="Agrawal";

    strcat(ch1,ch2);
    cout<<"String is:"<<" "<<ch1<<"\n";
    return 0;
}