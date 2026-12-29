#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n , k; cin >> n >> k;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        vector<int> b(n);
        for(int i = 0; i < n; i++){
            cin >> b[i];
        }
         
        int sum = 0 , mx = 0 , ans = 0 ; 
        for(int i = 0 ; i < min(n , k) ; i++){
            sum += a[i];
            mx = max(mx, b[i]);
            ans = max(ans , sum + (k - i - 1) * mx);
        }
        cout << ans << endl;
    }

    return 0;
}