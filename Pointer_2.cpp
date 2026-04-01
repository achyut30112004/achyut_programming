#include<iostream>
using namespace std;
int main(){
	
	int arr[2]={5,9};
	int *ptr=&arr[0];
	cout<<ptr<<"   "<<arr<<"   "<<*ptr<<"   "<<*arr;
	return 0;

}