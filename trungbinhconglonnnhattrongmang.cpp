#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int sum=0;
		for(int i=0;i<k;i++) {
			sum+=a[i];
		}
		int res=sum,tmp;
		for(int i=k;i<n;i++) {
			sum=sum-a[i-k]+a[i];
			if(sum>res) {
				tmp=i-k+1;
			}
		}
		//for(int i=tmp;i<tmp+k;i++) {
		//	cout<<a[i]<<" ";
		//}
		for(int i=0;i<k;i++) {
			cout<<a[i+tmp]<<" ";
		}
		cout<<endl;
	}
}