
#include<bits/stdc++.h>
using namespace std;
bool F[10001][10001]={false};
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for(int i=1;i<=n;i++) {
		F[i][0]=true;
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=k;j++) {
			if(j>=a[i]) {
				F[i][j]=F[i-1][j-a[i]] || F[i-1][j];
			}
			else {
				F[i][j]=F[i-1][j];
			}
		}
	}
	cout<<F[n][k]<<endl;
}
/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	int sum=0;
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	bool F[101]={false};
	F[0]=true;
	for(int i=0;i<n;i++) {
		for(int j=k;j>=a[i];j--) {
			if(F[j-a[i]]==true) {
				F[j]=true;
			}
		}
	}
	if(F[k]) {
		cout<<"1"<<endl;
	}
	else {
		cout<<"0"<<endl;
	}
}*/
/*
#include<bits/stdc++.h>
using namespace std;
int n,k,a[1001],x[1001],ok=1;
int sum=0;
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
}
void Try(int i,int pos) {
	if(ok==1) {
		return;
	}
	for(int j=pos;j<=n;j++) {
		x[i]=a[j];
		sum+=x[i];
		if(sum==k) {
			ok=1;
		}
		else {
			Try(i+1,j+1);
		}
		sum-=a[j];
	}
}
int main() {
	cin>>n>>k;
	ktao();
	Try(1,1);
	if(ok==1) {
		cout<<"1"<<endl;
	}
	else {
		cout<<"0"<<endl;
	}
}
*/
