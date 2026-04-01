/*Set:-
set<int>s;

-insert,emplace
-count-O(log n)
-erase-O(log n)
-find-O(log n)
-size,empty,erase-O(log n)

Other sets:-
-Multti Set:-
multiset<int>s;

-Unsorted set:-
-Time complexity:O(1)
unordered_set<int>s;
*/

#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int>s;

    s.insert(1);
    s.insert(9);
    s.insert(8);
    s.insert(2);
    s.insert(3);
    s.insert(1);

    for(auto elem:s){
        cout<<elem<<" "<<"\n";
    }
    cout<<"lower_bound:"<<(*s.lower_bound(7))<<" ";cout<<"\n";
    cout<<"upper_bound:"<<*(s.upper_bound(1))<<" ";cout<<"\n";

    return 0;
}