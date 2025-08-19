/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		int ans=INT_MIN;
		for(int i=0;i<n;i++) {
			int sum=0;
			for(int j=0;j<m;j++) {
				sum+=a[j][i];
			}
			ans=max(ans,sum);
		}
		for(int i=0;i<n;i++) {
			int sum=0;
			for(int j=0;j<m;j++) {
				sum+=a[j][i];
			}
			if(ans==sum) {
				cout<<i<<" ";
			}
		}
		cout<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		int ans=0;
		vector<int>v;
		for(int i=0;i<n;i++) {
			int sum=0;
			for(int j=0;j<m;j++) {
				sum+=a[j][i];
			}
			if(sum>ans) {
				ans=sum;
				v.clear();
				v.push_back(i);
			}
			else if(sum==ans) {
				v.push_back(i);
			}
		}
		for(int x:v) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}