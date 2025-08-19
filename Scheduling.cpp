#include<bits/stdc++.h>
using namespace std;
struct Job{
	int st,ed;
	long long profit;
};
typedef struct Job Job;
bool cmp(Job a,Job b) {
	if(a.ed!=b.ed) {
		return a.ed<b.ed;
	}
	return a.st<b.st;
}
long long F[100001];
int tim(Job a[],int n,int x) {
	int l=1,r=n-1;
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m].ed<=x) {
			res=m;
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return res;
}
int main() {
	int n;
	cin>>n;
	Job a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i].st>>a[i].ed>>a[i].profit;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) {
		int t=tim(a,i,a[i].st-1);
		if(t==-1) {
			F[i]=max(a[i].profit,F[i-1]);
		}
		else {
			F[i]=max(F[t]+a[i].profit,F[i-1]);
		}
	}
	cout<<F[n]<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
struct Job{
	int st,ed;
	long long profit;
};
typedef struct Job Job;
bool cmp(Job a,Job b) {
	if(a.ed!=b.ed) {
		return a.ed<b.ed;
	}
	return a.st<b.st;
}
int tim(Job a[],int n,int x) {
	int l=1,r=n-1;
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m].ed<=x) {
			res=m;
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return res;
}
long long F[1000001];
long long tinh(Job a[],int n) {
	if(n==0) {
		return 0;
	}
	if(F[n]!=0) {
		return F[n];
	}
	int t=tim(a,n,a[n].st-1);
	long long res=INT_MIN;
	if(t==-1) {
		res=max(a[n].profit,tinh(a,n-1));
	}
	else {
		res=max(a[n].profit+tinh(a,t),tinh(a,n-1));
	}
	F[n]=res;
	return F[n];
}
int main() {
	int n;cin>>n;
	Job a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i].st>>a[i].ed>>a[i].profit;
	}
	sort(a+1,a+n+1,cmp);
	cout<<tinh(a,n)<<endl;
}*/