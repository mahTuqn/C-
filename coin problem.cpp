#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	int n,C;
	cin>>n>>C;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for(int i=1;i<=C;i++) {
		F[i]=1e9;
	}
	F[0]=0;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=C;j++) {
			if(j>=a[i]) {
				F[j]=min(F[j],F[j-a[i]]+1);
			}
		}
	}
	cout<<F[C]<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	int n,C;
	cin>>n>>C;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for(int i=1;i<=C;i++) {
		F[i]=1e9;
	}
	F[0]=0;
	for(int i=1;i<=C;i++) {
		for(int j=1;j<=n;j++) {
			if(i>=a[j]) {
				F[i]=min(F[i],F[i-a[j]]+1);
			}
		}
	}
	cout<<F[C]<<endl;
}*/