#include<iostream>
using namespace std;
int main(){
    char alp;
    cin>>alp;
     
     bool isChecked=false;
    for(int i=97;i<(97+26);i++){
        if(int(alp)==i){
            cout<<"Lowercase"<<"\n";
        
        isChecked=true;
        break;}
    }
    for(int j=65;j<(65+26);j++){
        if(int(alp)==j){
            cout<<"Uppercase"<<"\n";
        
        isChecked=true;
        break;}
    }
  
    if(isChecked!=true){
        cout<<"Special character"<<"\n";
    }
    cout<<"\n";
    return 0;
    
}

