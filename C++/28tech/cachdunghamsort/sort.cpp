#include<bits/stdc++.h>
using namespace std;   
//sort mang thuong la: sort(a,a+n)
//sort voi mang vector: sort(a.begin(),a.end())
//sort theo thu tu giam dan: sort(a.begin(),a.end(),greater<int>()) them greater<int>() vao sau 

int main(){
    int n; cin>>n;
    vector<int> a(n);
    for(int &x :a) cin>>x;
    sort(a.begin(),a.end(),greater<int>());
    for(int &x:a) cout << x << " ";
    
}