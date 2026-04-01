#include<iostream>
using namespace std;
class Customer{
      string name;
      int balance,account_num;
       
      public:
      Customer(string name,int balance,int account_num){
        this->name=name;
        this->balance=balance;
        this->account_num=account_num;

      }

      void credit(int amount){
        if(amount>0){
          balance+=amount;
          cout<<amount<<" rs is credited to your account successfully"<<endl;
        }
        else{
            throw "amount must be greater than 0";
        }
      }

      void debit(int amount){
        if(amount>0 and amount<=balance){
            balance-=amount;
            cout<<amount<<" is debited from your account successfully"<<endl;
        }
        else if(amount<0){
            throw "amount  must be greater than 0";
        }
        else{
            throw "your balance is low";
        }
        
      }
};
int main(){
    Customer C1("Ravi",10000,111);
    try{
      C1.credit(100);
      C1.debit(11000);
    }
    catch(const char* e){
        cout<<"Exception occured: "<<e<<endl;
    }
    return 0;

}