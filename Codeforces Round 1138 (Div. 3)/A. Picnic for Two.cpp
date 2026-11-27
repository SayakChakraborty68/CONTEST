#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int l,a,b;
		cin >> l>>a>>b;
		vector<bool> va(l,false),vb(l,false);
		int v1=0,v2=0;
		while(!va[v1]){
			va[v1]=true;
			v1=(v1+a)%l;
		}
		while(!vb[v2]){
			vb[v2]=true;
			v2=(v2+b)%l;
		}
		int ans=0;
		for(int i=0;i<l;i++){
			if(va[i] && vb[i]) ans++;
		}
		cout << ans << endl;
	}
}