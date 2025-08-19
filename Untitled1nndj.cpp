#include<bits/stdc++.h>
#include<set>
using namespace std;
set<long long>fibo;
void init() {
	long long f[93];
	f[0]=0;
	f[1]=1;
	for(int i=2;i<=92;i++) {
		f[i]=f[i-1]+f[i-2];
	}
	for(int i=0;i<=92;i++) {
		fibo.insert(f[i]);
	}	
}
int main() {
	int t;cin>>t;
	init();
	while(t--) {
		int n,m;cin>>n>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		int ans=-1,cot;
		long long sum=0;
		for(int i=0;i<n;i++) {
			long long tmp=0;
			int dem=0;
			for(int j=0;j<m;j++) {
				if(fibo.count(a[i][j])!=0) {
					dem++;
					tmp+=a[i][j];
				}
			}
			if(dem>ans) {
				cot=i;
				ans=dem;
				sum=tmp;
			}
			else if(ans==dem) {
				if(sum<tmp) {
					cot=i;
					sum=tmp;
				}
			}
		}
		cout<<cot+1<<endl;
		for(int i=0;i<n;i++) {
			cout<<a[i][cot]<<" ";
		}
	}
}