#include<bits/stdc++.h>
using namespace std;
//tim tu xuat hien nhieu nhat trong xau --- IGNORE ---, neu co nhieu tu xuat hien nhieu nhat thi in ra tu nao nho nhat theo thu tu bang chu cai --- IGNORE ---
int main(){
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        map<string,int> dem;
        stringstream ss(s);
        string tmp;
        while(ss >> tmp){
            dem[tmp]++;
        }
        int maxx = 0;
        for(auto x : dem){
            maxx = max(maxx, x.second);
        }
        for(auto x : dem){
            if(x.second == maxx){
                cout << x.first << endl;
                break;
            }
        }
    }
    //done
    return 0;
}