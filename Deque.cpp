/*Deque:-Double Ended Queue
deque<int>d={1,6,4};

-push_back& push_front
-emplace_back & emplace front
-pop_back & pop_front

size,erase,clear,begin,end,rbegin,rend,insert,front,back
*/
#include<iostream>
#include<deque>

using namespace std;
int main(){
    deque<int> d;

    d.push_back(1);
    d.push_back(2);
    d.push_back(6);
    d.push_back(4);

    d.push_front(5);
    d.push_front(7);

    d.pop_back();
    d.pop_front();

    for(int val:d){
        cout<<val<<" ";
    }
    
    cout<<"\n";return 0;
}
