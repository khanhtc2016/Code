#include<bits/stdc++.h>
using namespace std;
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
            se.insert(tmp); 

    }
    cout << se.size() << endl;
    }
    //dung map thay cho set thi doi cau lenh set<string> se; thanh map<string,int> dem; va thay doi cau lenh se.insert(tmp); thanh dem[tmp]++;
    //done
    return 0;
}