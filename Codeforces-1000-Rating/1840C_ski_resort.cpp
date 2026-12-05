#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        long long n , k , q ; cin >> n >> k >> q; 

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        long long ans = 0, len = 0;
        for(int i = 0; i < n; i++){
            if(a[i] <= q){
                len++;
                if(len >= k) ans += len - k + 1;
            } else {
                len = 0;
            }
        }
        cout << ans << endl;
    }

    return 0;
}