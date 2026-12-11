#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        vector<pair<int,int>> v(n);
        for(int i = 0; i < n; i++){
            int x;
            cin >> x;
            v[i] = {x, i};
        }

        sort(v.rbegin(), v.rend());

        long long move = v[0].second;
        for(int i = 1; i < n; i++){
            move += abs(v[i].second - v[i-1].second);
        }
        cout << move << endl;
    }
    return 0;
}