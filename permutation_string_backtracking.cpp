#include<iostream>
#include<vector>
#include<string>
using namespace std;
void permutations(string str,string substr){ 
    int n=str.size();
    if(n==0){
        cout<<substr<<"  ";
        return;
    }
     for(int i=0;i<str.size();i++){
        char ch=str[i];
        string nextStr=str.substr(0,i)+str.substr(i+1,n-i-1);
        permutations(nextStr,substr+ch);//ith char choice to add in per
     }
}
int main(){
    string str="abc";
    string substr="";
    permutations(str,substr);
    return 0;
}