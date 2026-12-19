#include<bits/stdc++.h>
using namespace std;
//tu thiet lap ham ko dung lower_bound va upper_bound
//tim vi tri dau tien co gia tri >x trong mang da sort
int upper_bound(vector<int> &a,int l,int r,int x){
    if(l>r) return l;
    int mid=(l+r)/2;
    if(a[mid]<=x) return upper_bound(a,mid+1,r,x);
    else return upper_bound(a,l,mid-1,x);
}
int main(){
    int n,x; cin>>n>>x;
    vector<int> a(n);
    for(int &x :a) cin>>x;
    sort(a.begin(),a.end());
}