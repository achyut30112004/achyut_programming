#include<iostream>
using namespace std;

void remove_Duplicate_Ch(string str,string ans,int i,int map[26]){
     if(i==str.size()){
        cout<<"ans:"<<ans<<"\n";
        return ;
     }
     char ch=str[i];
     int mapIdx=(int)(ch -'a');

     if(map[mapIdx]==true){
        return remove_Duplicate_Ch( str, ans,i+1,map);
     }
     else{
        map[mapIdx]=true;
        return remove_Duplicate_Ch(str,ans+str[i], i+1,map);
     }
}
int main(){
     string str;
     cout<<"Enter string:";cin>>str;

     string ans="";
     int map[26]={false};

     remove_Duplicate_Ch(str,ans,0,map);
     cout<<"\n";return 0;
}