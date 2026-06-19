/*#include<iostream>
using namespace std;
int fib(int n){
	if(n==0){
		return 0;
	}
	if(n==1){
		return 1;
	}
	int fibNm1=fib(n-1);
	int fibNm2=fib(n-2);
	int fibN=fibNm1+fibNm2;
	return fibN;
}
	
int main()
{
	int n;
	cout<<"Enter value of n:";
	cin>>n;
	cout<<fib(n);cout<<"\n";
	
	return 0;
}*/


#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter value of n: ";
    cin >> n;

    if (n <= 0) {
        return 0;
    }
    vector<int> vec(n);

    vec[0] = 0;
    if (n > 1) {
        vec[1] = 1;
    }

    for (int i = 2; i < n; i++) {
        vec[i] = vec[i - 1] + vec[i - 2];
    }

    cout << "Fibonacci Series:\n";
    for (int i = 0; i < n; i++) {
        cout << vec[i] << " ";
    }

    return 0;
}