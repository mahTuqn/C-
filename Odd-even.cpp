#include<bits/stdc++.h>
using namespace std;
bool F[1001][1001]={false};
int main() {
	int n;cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for(int i=1;i<=n;i++) {
		F[i][i]=false;
	}
	for(int length=2;length<=n;length++) {
		for(int i=1;i<=n-length+1;i++) {
			int j=length+i-1;
			if(length==2) {
				if((a[i]+a[j])%2==1) {
					F[i][j]=true;
				}
			}
			else {
				if((a[i]+a[j])%2==1 && F[i+1][j-1])
					F[i][j]=true;
			}
		}
	}
	int cnt=0;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			if(F[i][j]==true) {
				cnt++;
			}
		}
	}
	cout<<cnt<<endl;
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
	map<int,int>mp;
	mp[0]=1;
	long long cnt=0;
	for(int i=1;i<=n;i++) {
		if(a[i]%2==1) {
			F[i]=F[i-1]+1;
		}
		else {
			F[i]=F[i-1]-1;
		}
		cnt+=mp[F[i]];
		mp[F[i]]++;
	}
	cout<<cnt<<endl;
}*/