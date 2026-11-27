
#include <bits/stdc++.h>
using namespace std;
#define int long long
bool check(int n,int a,int x,int k){
	int grp=min(n,k+1);
	int grp_sz=n/grp;
	int rem_round=n%grp;
	if(grp_sz>=32) return false;
	int distA=rem_round*((1LL<<(grp_sz+1))-1)+(grp-rem_round)*((1LL<<grp_sz)-1);
	int distS=a+x*n;
	return distA<distS;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int a,x,k;
		cin >> a>>x>>k;
		int low=1,high=30LL*(k+1),ans=1;
		while(low<=high){
			int mid=(high-low)/2+low;
			if(check(mid,a,x,k)){
				ans=mid;
				low=mid+1;
			}
			else high=mid-1;
		}
 
		cout << a+x*ans<<endl;
	}
}