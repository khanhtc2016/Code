#include<bits/stdc++.h>
using namespace std;
//tim tu dau tien duoc lap trong xau, neu co thi in ra luon roi break, return, neu khong co thi in ra -1 --- IGNORE ---
int main(){
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        set<string> se;
        stringstream ss(s);
        string tmp;
        while(ss >> tmp){
            if(se.find(tmp) != se.end()){
                cout << tmp << endl;
                break;
            }
            se.insert(tmp);
        }
        if(ss.eof() && se.find(tmp) == se.end()){
            cout << "-1" << endl;
        }
    }
    
    return 0;
}