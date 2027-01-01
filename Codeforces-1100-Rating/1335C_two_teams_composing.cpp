#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n ;cin >> n;

        vector<int> a(n);
        set<int> s;
        
        for(int i = 0; i < n; i++){
            cin >> a[i];
            s.insert(a[i]);
        }
        
        sort(a.begin(), a.end());
        
        int mx = 1 ;
        int cnt = 1 ;

        for(int i = 1; i < n; i++){
            if(a[i] == a[i -1]){
                cnt++;
            }else{
                cnt = 1 ;
            }
            mx = max(mx , cnt);
        }

        int distinct = s.size();
        int ans = min(distinct,  mx);

        if(distinct == mx) ans--;

        cout << ans <<endl;
    }

    return 0;
}