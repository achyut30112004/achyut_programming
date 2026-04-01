#include<iostream>
using namespace std;

bool isPrime(int n){
    if(n<=1){
        return false;
    }
    for(int idx=2;idx*idx<=n;idx++){
        if(n%idx==0){
            return false;
        }
    }
    return true;
}
int main(){
  int n;
  cout<<"Enter n:";cin>>n;

  if(isPrime(n)){
    cout<<n<<" :is a prime number"<<endl;
  }
  else{
    cout<<n<<" :is not a prime number"<<endl;
  }
  return 0;
}