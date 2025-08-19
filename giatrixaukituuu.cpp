#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int cnt[100000]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		string s;
		int k;
		cin>>k>>s;
		for(char x:s) {
			cnt[x]++;
		}
		priority_queue<int>pq;
		for(int i=0;i<100000;i++) {
			if(cnt[i]>0) {
				pq.push(cnt[i]);
			}
		}
		ll sum=0;
		while(k--) {
			int top=pq.top();
			pq.pop();
			top--;
			pq.push(top);
		}
		while(!pq.empty()) {
			int top=pq.top();
			pq.pop();
			sum+=1ll*top*top;
		}
		memset(cnt,0,sizeof(cnt));
		cout<<sum<<endl;
	}
}