/*Priority Queue:-
priority_queue<int>q;
priority_queue<int,vector<int>,greater<int>>q;

-push,emplace-O(log n)
-top-O(1)
-pop-O(log n)
-size-
-empty
*/
#include<iostream>
using namespace std;
int main(){
  priority_queue<int,vector<int>,greater<int> >q;
  q.push(6);
  q.push(3);
  q.push(5);
  q.push(9);
 
 while(!q.empty()){
    cout<<q.top()<<"\n";   
    q.pop();
 }
  cout<<"\n";return 0;
}
