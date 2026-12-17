#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* code */
    //3 cach: bin search, set, map
    //bin search
    int t; cin>>t;
    while (t--) {
        int n; cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int q; cin>>q;
        while (q--) {
            int x; cin>>x;
            int l=0,r=n-1;
            bool ok=false;
            while (l<=r) {
                int mid=(l+r)/2;
                if(a[mid]==x){
                    ok=true;
                    break;
                }
                else if(a[mid]<x) l=mid+1;
                else r=mid-1;
            }
            if(ok) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
    //set
    int t; cin>>t;
    while (t--) {
        int n; cin>>n;
        set<int> s;
        for(int i=0;i<n;i++){
            int x; cin>>x;
            s.insert(x);
        }
        int q; cin>>q;
        while (q--) {
            int x; cin>>x;
            if(s.find(x)!=s.end()) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
    //map
    int t; cin>>t;
    while (t--) {
        int n; cin>>n;
        map<int,int> mp;
        for(int i=0;i<n;i++){
            int x; cin>>x;
            mp[x]++;
        }
        int q; cin>>q;
        while (q--) {
            int x; cin>>x;
            if(mp[x]>0) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }   //done
    return 0;
}
