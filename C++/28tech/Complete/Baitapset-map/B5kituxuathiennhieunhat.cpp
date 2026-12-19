#include<bits/stdc++.h>
using namespace std;
// Bài tập: Kí tự xuất hiện nhiều nhất, neu có nhiều kí tự xuất hiện nhiều nhất thì in ra kí tự có mã ASCII nhỏ nhất
int main(){
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        int dem[256] = {0};
        for(int x : s){
            dem[x]++;
        }
        char res;
        int fre=0;
        for(int i=0; i<256; i++){
            if(dem[i] > fre){
                fre = dem[i];
                res = char(i);
            }
        }
        cout << (char)res << endl;

    }   //map thi co the doi dem int thanh map<char,int> dem; va thay doi cau lenh dem[x]++ thanh dem[x]++;
    //done
    return 0;
}