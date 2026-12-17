#include<bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr); cout.tie(0);
  int t; cin>>t;
  while(t--){
    int n,m; cin>>n>>m;
    vector<vector<int>> a(n,vector<int>(m));
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++) cin>>a[i][j];
    }
    for(int i=1;i<n;i++){
      for(int j=0;j<m;j++){
        if(j==0){
          a[i][j]+=max(a[i-1][j],a[i-1][j+1]);
        }
        else if(j==m-1){
          a[i][j]+= max(a[i-1][j],a[i-1][j-1]);
        }
        else{
          a[i][j]+=max(a[i-1][j],max(a[i-1][j-1],a[i-1][j+1]));
          
        }
      }
    }
    cout << *max_element(a[n-1].begin(),a[n-1].end()) << endl;
  }
}