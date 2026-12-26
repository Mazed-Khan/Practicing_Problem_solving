#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n ; cin >> n ;
        string s ; cin >> s;

        int one_count = 0 , longest_zero = 1 ;  
        for(int i = 0; i < n; i++){
            if(s[i] =='1'){
                one_count++ ;
                longest_zero = 0 ;
            }else{
                longest_zero++ ;
                if(longest_zero == 3){
                    one_count++ ;                
                    longest_zero = 0 ;
                }
            }
        }

        longest_zero++ ;                         
        if(longest_zero == 3){
            one_count++ ;
        }

        cout << one_count << endl;
    }

    return 0;
}