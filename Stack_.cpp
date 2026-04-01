/*Stack:
stack<int>s;

-push,emplace
-top
-pop
-size
-empty
-swap

*/

#include<iostream>
#include<stack>
using namespace std;
int main(){
     stack<int>s;
     s.push(5);
     s.push(8);
     s.push(4);
     s.push(9);
      
     stack<int>s2;
     s2.swap(s);
     
     cout<<"s.size:"<<s.size()<<"\n";
     cout<<"s2.size:"<<s2.size()<<"\n";
     cout<<"\n";
     return 0;
}