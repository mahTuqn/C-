#include<bits/stdc++.h>
using namespace std;
int F[1001][1001];
int main() {
	int n;cin>>n;
	int a[n+1];
	int sum=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum+=a[i];
	}
	F[0][0]=0;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=sum;j++) {
			if(i==1) {
				F[i][j]=a[i];
			}
			else if(i==2) {
				F[i][j]=max(a[i],a[i-1]);
			}
			else {
				if(j>=a[i]) {
					F[i][j]=max(a[i]+F[i-2][j-a[i]],F[i-1][j]);
				}
				else {
					F[i][j]=F[i-1][j];
				}
			}
		}
	}
	cout<<F[n][sum]<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	F[0]=0;
	for(int i=1;i<=n;i++) {
		if(i==1) {
			F[i]=a[i];
		}
		else {
			F[i]=max(a[i]+F[i-2],F[i-1]);
		}
	}
	cout<<F[n]<<endl;
}
*/