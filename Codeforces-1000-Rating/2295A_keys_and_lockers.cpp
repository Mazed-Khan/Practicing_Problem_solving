#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());

        int ans = -1;
        for(int i = 0; i < n; i++){
            if(a[i] % 3 != 2){   
                ans = a[i];
                break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}