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
		string s;
		cin >> s;
		if(n&1){
		    cout << "NO" << endl;
		    continue; 
		}
		int f = false;
		for(int i=1;i<n;i++){
		    if(s[i] == s[i-1]){
		        f = true;
		        break;
		    }
		}
		if(!f) cout << "NO" << endl;
		else cout << "YES" << endl;
	}
}