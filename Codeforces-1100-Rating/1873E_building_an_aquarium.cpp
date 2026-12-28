#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--){
        int n , x;cin >> n >> x ;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        
        long long low = 1 , high =  2000000000 , ans = 1;  
        while(low <= high){
            long long mid = low + (high - low) / 2;
            long long water = 0 ;
            for(int i = 0; i < n; i++){
                if(a[i] < mid){
                    water += mid - a[i];
                }
                if(water > x){
                    break;
                }
            }
            if(water <= x ){
                ans = mid ;
                low = mid + 1;
            }else{
                high = mid - 1 ;
            }
        }
        cout << ans << endl;
    }

    return 0;
}