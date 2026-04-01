#include<iostream>
 #include<vector>
 using namespace std;

  void sortSquareArray(vector <int> &v){
    vector<int>ans;
    int left_Ptr=0;
    int right_Ptr=v.size()-1;

    while(left_Ptr<=right_Ptr){
        if(abs(v[left_Ptr])< abs(v[right_Ptr])){
            ans.push_back(v[right_Ptr]*v[right_Ptr]);
            right_Ptr--;
        }else{
            ans.push_back(v[left_Ptr]*v[left_Ptr]);
            left_Ptr++;
            
        }
    }
    reverse(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
    

            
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
    sortSquareArray(v);

    
    return 0;
 }