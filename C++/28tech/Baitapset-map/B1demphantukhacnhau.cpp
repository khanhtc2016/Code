#include <bits/stdc++.h>
using namespace std;
int main() {
  //dung set
    int t; cin>>t;
  while (t--) {
    int n; cin>>n;
    set<int> s;
    for(int i=0;i<n;i++){
      int x; cin>>x;
      s.insert(x);
    }
    cout << s.size() << endl;
}
//dung map
  int t1; cin>>t1;
  while (t1--) {
    int n; cin>>n;
    map<int,int> mp;
    for(int i=0;i<n;i++){
      int x; cin>>x;
      mp[x]++;
    }
    cout << mp.size() << endl;
  }
    //done
    return 0;
}