#include<bits/stdc++.h>
using namespace std;
int dau(vector<int> &a,int n,int x)
{
  int res=-1, l=0,r=n-1;
  while(l<=r){
    int m=(l+r)/2;
    if(a[m]==x){
      res=m;
      r=m-1;
    }
    else if(a[m]<x) l=m+1;
    else r=m-1;
  }
  return res;
}
int cuoi(vector<int> &a,int n,int x){
  int res=-1, l=0,r=n-1;
  while(l<=r){
    int m=(l+r)/2;
    if(a[m]==x){
      res=m;
      l=m+1;
    }
    else if(a[m]<x) l=m+1;
    else r=m-1;
  }
  return res;
}

bool bin_search(vector<int> &a,int l, int r,int x){
  
    if(l>r) return false;
    int m=(l+r)/2;
    if(a[m]==x) return true;
    else if(a[m]<x)
      return bin_search(a,m+1,r,x);
    else
      return bin_search(a,l,m-1,x);
  }
  



int main(){
  int n,x; cin>>n>>x;
  vector<int> a(n);
  for(int &x:a) cin>>x;
  cout << dau(a,n,x) << " "<<cuoi(a,n,x);
}