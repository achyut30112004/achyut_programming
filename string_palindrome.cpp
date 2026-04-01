#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

void Check_Palindrome_Array(vector<char>&array){
    int n=array.size();
    int left=0;int right=n-1;
    bool flag=true;
    while(left<right){
        if(array[left]!=array[right]){
            flag=false;
            break;
        }
        left++;right--;
    }
    if(flag){
        cout<<"Palindrome String";
    }
    else{
        cout<<"Not a Palindrome String";
    }
}
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    vector<char>array(n);
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    Check_Palindrome_Array(array);
    cout<<endl;
    return 0;
}