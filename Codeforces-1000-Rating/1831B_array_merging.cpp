#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n ; cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        vector<int> b(n);
        for(int i = 0; i < n; i++){
            cin >> b[i];
        }
        vector<long long > longest_sub_a(2 * n + 1, 0);
        vector<long long > longest_sub_b(2 * n + 1, 0);

        long long counter = 1 ;
        for(int i = 1; i < n; i++){  
            if(a[i] == a[i-1]){
                counter++;
            }else{
                longest_sub_a[a[i - 1]] = max(longest_sub_a[a[i - 1]], counter);
                counter  = 1 ; //reset the counter for the sequence 
            }
        }
        longest_sub_a[a[n-1]] = max(longest_sub_a[a[n-1]],counter);

        counter = 1 ; //reset for the b;
        for(int i = 1; i < n; i++){   
            if(b[i] == b[i-1]){
                counter++;
            }else{
                longest_sub_b[b[i - 1]] = max(longest_sub_b[b[i - 1]], counter);
                counter  = 1 ; //reset the counter for the sequence 
            }
        }
        longest_sub_b[b[n-1]] = max(longest_sub_b[b[n-1]],counter);

        long long max_frequency = 0 ;

        for(int i = 1; i <= 2* n; i++){
            max_frequency = max(max_frequency,longest_sub_a[i] + longest_sub_b[i]);
        }
        cout<< max_frequency <<endl;
    }

    return 0;
}