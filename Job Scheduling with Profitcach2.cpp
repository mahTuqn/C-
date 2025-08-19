#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int cnt[100000]={0};
struct Job{
	int id,deadline,profit;
};
bool cmp(Job a,Job b) {
	return a.deadline>b.deadline;
}
int main() {
	int n;cin>>n;
	Job a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i].id>>a[i].deadline>>a[i].profit;
	}
	ll res=0;
	sort(a,a+n,cmp);
	for(int i=a[0].deadline;i>=1;i--) {
		int max_value=INT_MIN,pos=-1;
		for(int j=0;j<n;j++) {
			if(a[j].deadline>=i && cnt[a[j].id]==0) {
				if(max_value<a[j].profit) {
					max_value=a[j].profit;
					pos=j;
				}
			}
		}
		if(max_value!=INT_MIN) {
			res+=1ll*max_value;
			cnt[a[pos].id]=1;
		}
	}
	cout<<res<<endl;
}