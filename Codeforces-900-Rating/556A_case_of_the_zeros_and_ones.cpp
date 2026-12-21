#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; string s; cin >> n >> s;

    int balance = 0;
    for(char c : s){
        balance += (c == '1') ? 1 : -1;
    }
    cout << abs(balance);
}