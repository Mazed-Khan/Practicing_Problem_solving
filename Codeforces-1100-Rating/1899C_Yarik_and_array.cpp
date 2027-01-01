#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n ; cin >> n ;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        
        int cur = a[0],best = a[0];
        for(int i = 1; i < n; i++){
            if(abs(a[i] )% 2== abs(a[i-1]) % 2 ){
                cur = a[i];
            }else{
                cur = max(a[i], cur + a[i]);
            }
            best = max(best , cur );
        }
        cout << best << endl;
    }

    return 0;
}