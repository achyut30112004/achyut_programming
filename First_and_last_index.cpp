#include<iostream>
using namespace std;
void findFirstAndLastIndex(string s,char ch,int *first_index,int *last_index){
    for(int i=0;i<s.size();i++){
        if(s[i]==ch){
            *first_index=i;
            break;
        }
    }
    for(int i=s.size();i>=0;i--){
        if(s[i]==ch){
            *last_index=i;
            break;
        }
    }

}
int main(){
    string s="asaaaaba";
    char ch='a';

    int first_index=-1;int last_index=-1;
    int *ptr1=&first_index;int *ptr2=&last_index;

    findFirstAndLastIndex(s,ch,ptr1,ptr2);
    cout<<first_index<<" "<<last_index<<"\n";

    return 0;
}



