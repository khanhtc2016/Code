#include<bits/stdc++.h>
using namespace std;
//xau goi la pangram neu xau do chua tat ca cac chu cai trong bang chu cai AcII tu a den z (khong phan biet chu hoa va chu thuong)
//chi dung set<char> de kiem tra cac chu cai da xuat hien hay chua
int main(){
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        set<char> se;
        for(int i=0; i<s.size(); i++){
            if(s[i] >= 'a' && s[i] <= 'z'){
                se.insert(tolower(s[i]));    
            }
        }
        if(se.size() == 26){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    //muon dung map doi lai cau lenh set<char> se; thanh map<char,int> dem; va thay doi cau lenh se.insert(tolower(s[i])); thanh dem[tolower(s[i])]++; va kiem tra dem.size() == 26
    //done
    return 0;
}