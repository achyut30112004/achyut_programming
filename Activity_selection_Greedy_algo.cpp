#include<iostream>
using namespace std;
int Activity_selection(vector<int>&start,vector<int>&end){
    int current_end_time=end[0];
    int count=1;
    for(int i=1;i<=start.size();i++){
        if(start[i]>=current_end_time){
            count++;
            current_end_time=start[i];
        }
    }
    return count;
}
int main(){
    int n;
    cout<<"Enter n:";cin>>n;
      vector<int>start(n);
      vector<int>end(n);
      for(int i=0;i<n;i++){
        cout<<"Element of start vector: ";
        cin>>start[i];
        cout<<"Element of end vector:";
        cin>>end[i];
      }
      cout<<Activity_selection(start,end)<<endl;
      return 0;
}