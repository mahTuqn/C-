#include<bits/stdc++.h>
using namespace std;
int n,x[100],cot[100],cheo1[100],cheo2[100];
int a[100][100];
int sum=0,ans=INT_MIN;
void ktao() {
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
void Try(int i) {
	for(int j=1;j<=n;j++) {
		if(cot[j]==0 && cheo1[i-j+n]==0 && cheo2[i+j-1]==0) {
			x[i]=j;
			cot[j]=cheo1[i-j+n]=cheo2[i+j-1]=1;
			sum+=a[i][x[i]];
			if(i==n) {
				ans=max(ans,sum);
			}
			else {
				Try(i+1);
			}
			sum-=a[i][x[i]];
			cot[j]=cheo1[i-j+n]=cheo2[i+j-1]=0;
		}
	}
}
int main() {
	n=8;
	ktao();
	Try(1);
	cout<<ans<<endl;
}