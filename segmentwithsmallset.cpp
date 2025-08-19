#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int &x:a) {
		cin>>x;
	}
	int cnt[100001]={0};
	int ans=0,dem=0,l=0;
	for(int i=0;i<n;i++) {
		cnt[a[i]]++;
		if(cnt[a[i]]==1) {
			dem++;
		}
		while(dem>k) {
			if(cnt[a[l]]==1){
				dem--;
			} 
			cnt[a[l]]--;
			l++;
		}
		ans+=i-l+1;
	}
	cout<<ans<<endl;
}