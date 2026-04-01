/*List:-
list<int>l={2,8,6,9};
-push_back &push_front
-emplace_back &_front

size,erase,clear,begin,end,rbegin,rend,insert,front,back

Note:-
type 'list<int>' does not provide a subscript operator*/
#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int>l;

    l.push_back(1);
    l.push_back(2);
    l.push_back(6);
    l.push_back(4);

    l.push_front(5);
    l.push_front(7);

    l.pop_back();
    l.pop_front();

    for(int val:l){
        cout<<val<<" ";
    }
    cout<<"\n";return 0;
}