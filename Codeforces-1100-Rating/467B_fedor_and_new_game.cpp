#include <bits/stdc++.h>
using namespace std;

int main(){

    int n , m ,k ;
    cin >> n >> m >> k;

    vector<int> x(m);
    for(int i = 0; i < m; i++){
        cin >> x[i];
    }
    
    int fedor ; cin >> fedor ;

    int ans = 0 ;
    for(int i = 0; i < m; i++){
        int diff = x[i] ^ fedor;
        int count = 0 ;

        while(diff > 0 ){
            count += diff & 1;
            diff >>=1 ;
        }

        if(count <= k){
            ans++;
        }
    }
    cout << ans << endl;
    return 0;
}