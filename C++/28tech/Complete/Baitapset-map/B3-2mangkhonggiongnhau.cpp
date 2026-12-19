#include<bits/stdc++.h>
using namespace std;
//2 cach: set, map
int main(){
    int t; cin>>t;
    while(t--){
        int n,m; cin>>n>>m;
        int a[n],b[m];
        for(int i=0;i<n;i++) cin>>a[i];
        set<int> s;
        for(int i=0;i<m;i++){
            cin>>b[i];
            s.insert(b[i]);
        }   
        //tim phan tu khong giong nhau
        bool ok=false;
        for(int x:a){
            if(s.find(x)==s.end()) {
                cout<<x<<" ";
                ok=true;
            }
        }
        if(!ok) cout<<"Not Found" << "\n";
        else cout<<"\n";
        //doi set thanh map la dc:>
        //done
    }
}