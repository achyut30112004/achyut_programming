#include<iostream>
using namespace std;

void minimum_number_of_coins(int amount){
    vector<int>denominations={2000,500,200,100,50,20,10,5,2,1};

    int coins=0,idx=0;
    while(amount){
        amount/=denominations[idx];
    }
}
int main(){

}