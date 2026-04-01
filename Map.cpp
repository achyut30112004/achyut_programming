/*Map:-(key,value) pair
map<string,int>m;
m[key]=value;

-insert,emplace
-count
-erase
-find
-size,empty,erase

-Multi map:-
multimap<string,int>m;

-Unordered map:-
unordered_map<string,int>m;
*/

#include<iostream>
#include<map>
using namespace std;
int main(){
   map<string,int> m;
   m["tv"]=100;
   m["headphone"]=25;
   m["mobile_phone"]=50;
   m["laptop"]=55;
   m["camera"]=60;
  // m.emplace("camera",60);
   for(auto elem:m){
    cout<<elem.first<<" "<<elem.second<<"\n";
   }
   if(m.find("camera")!=m.end()){
    cout<<"found"<<"\n";
   }else{
    cout<<"not found"<<"\n";
   }
   return 0;

}
