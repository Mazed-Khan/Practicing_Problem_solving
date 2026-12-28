#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> w(n);
        for(int i = 0; i < n; i++){
            cin >> w[i];
        }

        int left = 0, right = n - 1;
        int left_sum = 0, right_sum = 0, ans = 0;

        while(left <= right){
            if(left_sum <= right_sum){
                left_sum += w[left];
                left++;
            } else {
                right_sum += w[right];
                right--;
            }

            if(left_sum == right_sum){
                ans = left + (n - 1 - right);
            }
        }
        cout << ans << endl;
    }
    return 0;
}