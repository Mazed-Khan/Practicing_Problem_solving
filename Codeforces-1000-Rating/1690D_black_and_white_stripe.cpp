#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n , k;cin >> n >> k;
        string s ;cin >> s;

        int white = 0 ;
        for(int i = 0; i < k; i++){
            if(s[i] == 'W')white++;
        }
        int ans = white ; 
        for(int i = k; i < n; i++){
            if(s[i]=='W')white++;

            if(s[i-k]== 'W')white--;

            ans= min(ans, white);
        }
        cout << ans <<endl;
    }
    /*with prefix sum ;
    #include <bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while (t--)
	{
		long long n, k;
		cin >> n >> k;
		string s;
		cin >> s;

		vector<long long> prefix(n + 1, 0);
		for (int i = 0; i < n; i++)
			prefix[i + 1] = prefix[i] + (s[i] == 'W');

		long long minimum_cells = INT_MAX;
		for (int i = 0; i <= n - k; i++)
		{
			long long diff = prefix[i + k] - prefix[i];
			minimum_cells = min(minimum_cells, diff);
		}

		cout << minimum_cells << endl;
	}
	return 0;
}
 
    */

    return 0;
}