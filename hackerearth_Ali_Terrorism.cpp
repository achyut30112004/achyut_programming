#include<iostream>
using namespace std;
int main(){
    string s;
    cout<<"Enter string:";
    cin>>s;
    int n=s.size();

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int result=s[i]+s[j];
            if(result%2==0 && result !='A' || result!='E' || result!='I' || result!='O' || result!='U'){
                cout<<"Valid"<<endl;
            }
            else{
                cout<<"Invalid"<<endl;
            }
        }
    }
    return 0;
}