#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	int sum=0;
	for(int&x:a) {
		cin>>x;
		sum+=k;
	}
	if(sum<k) {
		cout<<"-1"<<endl;
		return 0;
	}
	int res=0;
	for(int i=0;i<k;i++) {
		if(a[i]==0) {
			res++;
		}
	}
	int ans=res;
	for(int i=k;i<n;i++) {
		if(a[i-k]==0) {
			res--;
		}
		if(a[i]==0) {
			res++;
		}
		ans=min(ans,res);
	}
	cout<<ans<<endl;
}