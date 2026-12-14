
#include <bits/stdc++.h>
using namespace std;

int main(){

    long long n, d;
    cin >> n >> d;

    vector<long long> a(n);

    for(long long i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    long long left = 0, right = n - 1;
    long long team_size = 1, teams = 0;

    while(left <= right){

        if(a[right] * team_size > d){
            teams++;
            right--;
            team_size = 1;
        }
        else if(left < right){
            left++;
            team_size++;
        }
        else{
            break;
        }
    }

    cout << teams << endl;

    return 0;
}
