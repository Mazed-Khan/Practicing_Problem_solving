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
        
        map<int , int > freq ;
        for(int i = 0; i < n; i++){
            freq[a[i]]++;
        }

        int flag = 0 ;
        for (auto && i : freq)
        {
            if(i.second == 1){
                flag = 1 ;
                break;
            }
        }

        if(flag){
            cout << -1 << endl;
            continue;
        }
        vector<int> students(n);
        for(int i = 0; i < n; i++){
            students[i] = i + 1;
        }
        
        int l = 0 , r = 0;
        while (r < n)
        {
            if(a[l] == a[r]){
                r++;
            }else{
                rotate(students.begin() + l , students.begin() + l + 1 , students.begin() + r);
                l = r ;
            }
        }
        rotate(students.begin() + l , students.begin() + l + 1 , students.begin() + r);
        
        for (auto && i  : students)
        {
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}