#include <iostream>
#include <vector>

using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr); cout.tie(0);
  int t; cin>>t;
  while (t--) {
    int n,m; cin>>n>>m;
    vector<vector<int>> a(n,vector<int>(m));
    vector<vector<int>> dp(n,vector<int>(m));
    for (int i = 0; i < n; i++) {
    for(int j=0;j<m;j++){
      cin >>a[i][j];
      
    }
}
    for (int i = 0; i < n; i++) {
    dp[i][0]=a[i][0];
}
    for (int j = 0; j<m; j++) {
    dp[0][j]=a[0][j];
}
    //xu li

  for(int i=1;i<n;i++){
    for(int j=1;j<m;j++){
      if(a[i][j]){
        dp[i][j]=(min(dp[i-1][j-1],min(dp[i-1][j],dp[i][j-1])))+1;
      }
      else
        dp[i][j]=0;
    }
  }
    int res=-1;
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        res=max(res,dp[i][j]);
      }
    }
    cout << res << endl;
}
  
}