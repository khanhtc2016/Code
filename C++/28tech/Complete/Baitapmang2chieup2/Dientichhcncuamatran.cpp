#include <iostream>
#include <vector>
#include <algorithm>
#include<stack>
using namespace std;
 /* int n = x.size();
    stack<int> st;
    int ans = 0;

    for(int i = 0; i <= n; i++){
        int h = (i == n ? 0 : x[i]);

        while(!st.empty() && x[st.top()] >= h){
            int height = x[st.top()];
            st.pop();

            int width = st.empty() ? i : i - st.top() - 1;

            ans = max(ans, height * width);
        }

        if(i < n) st.push(i);
    }

    return ans;*/
  //cach1
  //cach2:
  int max_hcn(vector<int>& x)
  {
    int res = 0;
    int i = 0;
    int m = x.size();
    stack<int> st;

    while(i<m){
      if(st.empty() || x[i]>=x[st.top()])
        st.push(i++);
      else{
        int top=st.top();
        st.pop();
        if(st.empty()){
          res=max(res,i*x[top])
        }
        else
          res=max(res,x[top]*(i-st.top()-1));
      }

      
    }
    while(!st.empty()){
      int top=st.top();
      st.pop();
      if(st.empty()){
          res=max(res,i*x[top])
        }
        else
          res=max(res,x[top]*(i-st.top()-1));
    
    }
    return res;
  }
  


int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr); cout.tie(0);
  
  int t; cin>>t;
  while (t--) {
    //nhap
    int n,m; cin>>n>>m;
    vector<vector<int>> a(n,vector<int> (m));
    vector<vector<int>> tmp(n,vector<int> (m));
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        cin >>a[i][j];
      }
    }
    //xay histogram
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(i==0) tmp[i][j]=a[i][j];
      else if(a[i][j]){
        tmp[i][j]=tmp[i-1][j]+1;
      }
      else{
        tmp[i][j]=0;
      }
    }
    
  }
    //xuli
    int ans=0;
    for(int i=0;i<n;i++){
      ans=max(ans, max_hcn(tmp[i]));
    }
    cout << ans << "\n";
}
}