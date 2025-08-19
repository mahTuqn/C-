#include<bits/stdc++.h>
using namespace std;
int cnt[1000001]={0};
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int res=0,ans=0,l=0;
	for(int i=0;i<n;i++) {
		cnt[a[i]]++;
		if(cnt[a[i]]==1) {
			res++;
		}
		while(res>k) {
			if(cnt[a[l]]==1) {
				res--;
			}
			cnt[a[l]]--;
			l++;
		}
		ans+=i-l+1;
	}
	cout<<ans<<endl;
}