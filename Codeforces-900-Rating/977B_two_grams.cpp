#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    string s;
    cin >> n >> s;

    string ans = "";
    int max_repeat = 0;

    for(int i = 0; i < n - 1; i++){
        int repeat = 0;
        for(int j = 0; j < n - 1; j++){
            if(s[i] == s[j] && s[i+1] == s[j+1]){
                repeat++;
            }
        }
        if(repeat > max_repeat){
            max_repeat = repeat;
            ans = s.substr(i, 2);
        }
    }
    cout << ans << endl;

    return 0;
}