#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n , x ; cin >> n >> x ;
        vector<long long> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
         
        long long mn = a[0];
        long long mx = a[0];
        int ans = 0 ;

        for(int i = 0; i < n; i++){
            long long newMn = min(mn, a[i]);
            long long newMx = max(mx , a[i]);
            
            if(newMx - newMn > 2 * x){
                ans++;
                mn = a[i];
                mx = a[i];
            }else{
                mn = newMn;
                mx = newMx;
            } 
        }
        cout<< ans << endl;
    }

    return 0;
}