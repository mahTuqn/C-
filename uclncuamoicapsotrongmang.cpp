/*#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b) {
	if(a==0 || b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int res=INT_MIN;
		for(int i=0;i<n;i++) {
			for(int j=i+1;j<n;j++) {
				res=max(res,gcd(a[i],a[j]));
			}
		}
		cout<<res<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int a[1000];
map<int,int>mp;
void solve(int n) {
	for(int i=1;i<=sqrt(n);i++) {
		if(n%i==0) {
			mp[i]++;
		}
		if(i!=n/i) {
			mp[n/i]++;
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			solve(a[i]);
		}
		int res=INT_MIN;
		for(auto it:mp) {
			if(it.second>=2) {
				res=max(it.first,res);
			}
		}
		cout<<res<<endl;
		mp.clear();
	}
}