/*Queue:-
queue<int>q;

-push,emplace
-front
-pop
-size
-empty
-swap
*/
#include<iostream>
#include<queue>
using namespace std;

int main(){
  queue<int>q;
  q.push(6);
  q.push(3);
  q.push(5);
  q.push(9);
 
 while(!q.empty()){
    cout<<q.front()<<"\n";   
    q.pop();
 }
  cout<<"\n";return 0;
}


