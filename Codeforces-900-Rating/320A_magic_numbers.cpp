#include <bits/stdc++.h>
using namespace std;

int main(){

    string n;
    cin >> n;

    int fourcount = 0;
    bool check = (n[0] == '1');

    for(int i = 0; i < n.length(); i++){
        if(n[i] == '1'){
            fourcount = 0;
        }
        else if(n[i] == '4'){
            fourcount++;
        }
        else{
            check = false;
        }

        if(fourcount > 2){
            check = false;
        }
    }

    if(check){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}