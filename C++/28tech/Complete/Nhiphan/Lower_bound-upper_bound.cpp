#include <bits/stdc++.h>
using namespace std;
//lower_bound la ham tim vi tru dau tien co gia tri >=x (tra ve it)
// 7 9 
// 1 2 2 3 4 5 6
//upper_bound la ham tim vi tru dau tien co gia tri >x (tra ve it)  

int main() {
    int n,x; cin>>n>>x;
  vector<int> a(n);
  for(int &x :a) cin>>x;
  auto it=lower_bound(a.begin(),a.end(),x);
  cout << *it<< endl;
  cout << it-a.begin()<< endl;
  auto it2=upper_bound(a.begin(),a.end(),x);
  cout << it2-a.begin()<< endl;
if(it==a.end()) cout << "ko co phan tu nao >=x" << endl;
if(it2==a.end()) cout << "ko co phan tu nao >x" << endl;
//done
    return 0;
}