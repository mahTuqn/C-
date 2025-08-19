#include<bits/stdc++.h>
using namespace std;
using ll=long long;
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
	sort(a,a+n,cmp);
	ll res=0;
	int date=a[0].deadline;
	int idx=0;
	priority_queue<int>pq;
	while(date>=1) {
		while(idx<n && a[idx].deadline>= date) {
			pq.push(a[idx].profit);
			idx++;
		}
		if(!pq.empty()) {
			res+=1ll*pq.top();
			pq.pop();
		}
		date--;
	}
	cout<<res<<endl;
}