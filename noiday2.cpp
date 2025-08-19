#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	priority_queue<int>pq;
	for(int i=0;i<n;i++) {
		pq.push(a[i]);
	}
	ll sum=0;
	while(!pq.empty()) {
		int total=0;
		int top1=pq.top();
		pq.pop();
		int top2=pq.top();
		pq.pop();
		total=top1+top2;
		pq.push(total);	
		sum+=total;
		if(pq.size()==1) {
			break;
		}
	}
	cout<<sum<<endl;
	return 0;
}