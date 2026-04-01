#include<iostream>
 #include<vector>
 using namespace std;
  void sortEvenAndOdd(vector <int> &v){
    int left_Ptr=0;
    int right_Ptr=v.size()-1;

    while(left_Ptr<right_Ptr){
        if(v[left_Ptr]%2==1 && v[right_Ptr]%2==0){
            swap(v[left_Ptr],v[right_Ptr]);
            left_Ptr++;
            right_Ptr--;
        }
        if(v[left_Ptr]%2==0){
            left_Ptr++;
        }if(v[right_Ptr]%2==1){
            right_Ptr--;
        }      
        
    }
    return ;
  }
int main(){
    int n;
    cout<<"Enter value of n:";
    cin>>n;

    vector<int> v;

    for(int i=0;i<n;i++){
        int elem;
        cin>>elem;
        v.push_back(elem);
    }
    sortEvenAndOdd(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }cout<<endl;
    return 0;
 }