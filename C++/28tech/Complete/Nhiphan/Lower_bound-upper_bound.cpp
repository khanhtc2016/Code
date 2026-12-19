#include <bits/stdc++.h>
using namespace std;
//lower_bound la ham tim vi tru dau tien co gia tri >=x (tra ve it)
// 7 9 
// 1 2 2 3 4 5 6
int main() {
    int n,x; cin>>n>>x;
  vector<int> a(n);
  for(int &x :a) cin>>x;
  auto it=lower_bound(a.begin(),a.end(),x);
  cout << *it<< endl;
  cout << it-a.begin()<< endl;
  
    return 0;
}