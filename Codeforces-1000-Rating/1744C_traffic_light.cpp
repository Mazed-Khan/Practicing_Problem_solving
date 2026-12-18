#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n ; cin >> n;
        char color ;cin >> color ;
        string s ; cin >> s;

        s+=s ;
        n *=2;

        long long last_green = -1;
        int ans = INT_MIN;

        for (int i = n- 1; i >= 0; i--)
        {
            if(s[i] == 'g'){
                last_green = i ;
            }

            if(s[i] == color){
                int diff = last_green - i ;
                ans = max(ans , diff);
            }
        }
        cout << ans <<endl;
        
    }

    return 0;
}