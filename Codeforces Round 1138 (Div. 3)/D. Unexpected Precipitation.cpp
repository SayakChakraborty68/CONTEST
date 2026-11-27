#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<int> a(n),b(n);
		for(int i=0;i<n;i++) cin >> a[i];
		for(int i=0;i<n;i++) cin >> b[i];
		vector<int> dif(n);
		for(int i=0;i<n;i++) dif[i] = a[i] - b[i];
		vector<vector<int>> dp(n+1,vector<int>(2,0));
		for(int i=n-1;i>=0;i--){
		    dp[i][0] = max(dif[i]+dp[i+1][0],dp[i+1][1]);
		    dp[i][1] = min(-dif[i]+dp[i+1][1],dp[i+1][0]);
		}
		if(dp[0][0]>0) cout << "Sunny" << endl;
		else if(dp[0][0] < 0 ) cout << "Aubrey" << endl;
		else cout << "Draw" << endl;
		
	}
}