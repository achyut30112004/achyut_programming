/*Recursion:We try to solve a bigger problem by finding out solutions to smaller problem 
.We represent there problems in the form of functions and these functions calls itself to solve smaller problem.
Syntax:
methodName(N parameters){
    if(haltCondition){
	   return result;
	}
	return methodName(N parametyers)

}*/

#include<iostream>
using namespace std;
int fact(int n){
    if(n==0){
	  return 1;
	}
	int factNm1=fact(n-1);
	int factN=factNm1*n;
	return factN;
}

int main()
{
	int n;
	cout<<("Enter value of n:");
	cin>>n;
	cout<<"factorial is:"<<fact(n);
	return 0;
}
	
