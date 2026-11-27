#include <bits/stdc++.h>
using namespace std;
#define int long long
 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int m,k;
		cin >> m >> k;
		vector<int> a(m);
		for(int i=0;i<m;i++) cin >> a[i];
		sort(a.begin(),a.end());
		int ans=0;
		for(int n=2;n<=m;n*=2){
			vector<int> bracket={0};
			for(int sz=1;sz<n/2;sz*=2){
				vector<int> nxt;
				nxt.reserve(sz*2);
				for(int x:bracket){
					nxt.push_back(x);
					nxt.push_back(x+sz);
				}
				bracket=move(nxt);
			}
			vector<int> optimal_array;
			optimal_array.reserve(n);
			for(int rank:bracket){
				optimal_array.push_back(a[m-1-rank]);
				optimal_array.push_back(a[rank]);
			}
			int sum=0;
			vector<int> cur=move(optimal_array);
			while(cur.size()>1){
				vector<int> nxt;
				nxt.reserve(cur.size()/2);
				for(int i=0;i<(int)cur.size();i+=2){
					sum+=abs(cur[i]-cur[i+1]);
					nxt.push_back(max(cur[i],cur[i+1]));
				}
				cur=move(nxt);
			}
			ans=max(ans,sum-(n-1)*k);
		}
		cout << ans << endl;
	}


    