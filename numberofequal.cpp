#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,m;cin>>n>>m;
	int a[n],b[m];
	for(int&x:a) {
		cin>>x;
	}
	for(int&x:b) {
		cin>>x;
	}
	int i=0,j=0;
	int sum=0;
	while(i<n && j<m) {
		int cnt1=0,cnt2=0;
		if(a[i]<b[j]) {
			i++;
		}
		else if(a[i]>b[j]) {
			j++;
		}
		else {
			while(i<n&&a[i]==b[j]) {
				cnt1++;
				i++;
			}
			i--;
			while(j<m&&a[i]==b[j]) {
				cnt2++;
				j++;
			}
		}
		sum+=cnt1*cnt2;
	}
	cout<<sum<<endl;
}