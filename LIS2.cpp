#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	vector<int>v;
	for(int i=1;i<=n;i++) {
		auto it=lower_bound(v.begin(),v.end(),a[i]);
		if(it==v.end()) {
			v.push_back(a[i]);
		}
		else {
			*it=a[i];
		}
	}
	cout<<v.size()<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	int n;cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		F[i]=1;
		for(int j=1;j<i;j++) {
			if(a[j]<a[i]) {
				F[i]=max(F[i],F[j]+1);
			}
		}
		ans=max(ans,F[i]);
	}
	cout<<ans<<endl;
}*/