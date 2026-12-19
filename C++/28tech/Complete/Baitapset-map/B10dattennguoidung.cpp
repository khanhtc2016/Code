#include<bits/stdc++.h>
using namespace std;
//dattennguoidung --- IGNORE ---, neu ten nguoi dung da ton tai thi in ra ten nguoi dung + so lan xuat hien cua ten nguoi dung do, neu chua ton tai thi in ra ten nguoi dung do --- IGNORE ---
int main(){
    int t; cin>>t;
    cin.ignore();
    map<string,int> mp;
    while(t--){
        string username;
        getline(cin, username);
        if(mp.find(username) == mp.end()){
            cout << username << endl;
        }
        else{
            cout<<username<<mp[username]<<endl;
            mp[username]++;
        }
        mp[username]++;
        
    }
    //done
    return 0;
}