 #include<iostream>
 #include<vector>
 using namespace std;
  void sortZerosAndOnes(vector <int> &v){
    int left_Ptr=0;
    int right_Ptr=v.size()-1;

    while(left_Ptr<right_Ptr){
        if(left_Ptr==1 && right_Ptr==0){
            v[left_Ptr++]=0;
            v[right_Ptr--]=1;
        }
        if(left_Ptr==0){
            left_Ptr++;
        }
        if(right_Ptr==1){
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
    sortZerosAndOnes(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }cout<<endl;
    return 0;
 }