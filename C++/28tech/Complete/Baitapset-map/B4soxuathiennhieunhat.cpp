#include<bits/stdc++.h>
using namespace std;
#define ll long long
//2 cach: set, map
//tim phan tu xuat hien nhieu nhat neu co nhieu phan tu xuat hien nhieu nhat thi in ra phan tu nho nhat
int main(){
    //map
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        ll a[n];
        for(int i=0;i<n;i++) cin>>a[i];
        map<ll,int> mp;
        for(int i=0;i<n;i++) mp[a[i]]++;
        //tim phan tu xuat hien nhieu nhat
        ll max_val = 0;
        int max_count = 0;
        for(auto x:mp){
            if(x.second > max_count || (x.second == max_count && x.first < max_val)){
                max_count = x.second;
                max_val = x.first;
            }
        }
        cout<<max_val<<" "<<max_count<<"\n";
    }
    //set
     cin>>t;
    while(t--){
        int n; cin>>n;
        ll a[n];
        for(int i=0;i<n;i++) cin>>a[i];
        set<ll> s;
        for(int i=0;i<n;i++) s.insert(a[i]);
        ll max_val = 0;
        int max_count = 0;
        for(auto x:s){
            int frequency = std::count(a, a+n, x);
            if(frequency > max_count || (frequency == max_count && x < max_val)){
                max_count = frequency;
                max_val = x;
            }
        }
        cout<<max_val<<" "<<max_count<<"\n";
    }   
}