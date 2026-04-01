#include<iostream>
using namespace std;
int main(){
	int n;int m;
	cout<<"Enter value of n:";
	cin>>n;
	cout<<"Enter value of m:";
	cin>>m;
	int array[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>array[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout<<array[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
	int transpose[m][n];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			transpose[i][j]=array[j][i];
		}
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cout<<transpose[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}