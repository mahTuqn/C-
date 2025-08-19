#include<bits/stdc++.h>
using namespace std;
int cnt[256]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		string s;cin>>s;
		for(char x:s) {
			cnt[x]++;
		}
		priority_queue<int>pq;
		for(int i=0;i<256;i++) {
			if(cnt[i]!=0) {
				pq.push(cnt[i]);
			}
		}
		for(int i=0;i<n;i++) {
			int top=pq.top();
			pq.pop();
			top--;
			pq.push(top);
		}
		long long sum=0;
		while(!pq.empty()) {
			sum+=pq.top()*pq.top();
			pq.pop();
		}
		cout<<sum<<endl;
		memset(cnt,0,sizeof(cnt));
	}
}