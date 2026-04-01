#include<iostream>
#include<queue>
using namespace std;
void FirstNonRepeat(string str){
    queue<char>q;
    int freq[26]={0};

    for(int i=0;i<str.length();i++){
        char ch=str[i];
        q.push(ch);
        freq[ch-'a']++;

        while(!q.empty() and freq[q.front()-'a']>1){
            q.pop();
        }
        if(q.empty()){
            cout<<"-1\n";
        }
        else{
            cout<<q.front()<<endl;
        }
    }
}
int main(){
   string str;
   cout<<"Enter string str:";
   cin>>str;

   FirstNonRepeat(str);
   return 0;
}