#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int n,p,k;
		cin >> n >> k >> p;
		vector<int> a(n);
		for(int i=0;i<n;i++) cin >> a[i];
		sort(a.begin(),a.end());
		int cur_sum=0,cur_len=0,ans=0;
		for(int i=0;i<n;i++){
		    cur_sum+=a[i];
		    cur_len+=1;
		    if(cur_len==k){
		        if(cur_sum > p){
		            ans+=cur_sum;
		        }
		        else ans+=p;
		        cur_sum=0;
		        cur_len = 0; 
		    }
		}
		ans += cur_sum;
		cout << ans << endl;
	}
}